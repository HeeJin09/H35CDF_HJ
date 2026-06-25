/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c88_ECU_baseline_S.h"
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
#define c88_IN_MODE_REQ_PRO            (1U)
#define c88_IN_INIT                    (1U)
#define c88_IN_CONVER                  (1U)
#define c88_IN_ACTION_1                (1U)
#define c88_IN_ACTION_3                (2U)
#define c88_IN_DELAY                   (3U)
#define c88_IN_DELAY1                  (4U)
#define c88_IN_READY                   (5U)
#define c88_b_IN_DELAY                 (2U)
#define c88_b_IN_DELAY1                (3U)
#define c88_b_IN_READY                 (4U)
#define c88_IN_DELAY_0                 (1U)
#define c88_b_IN_INIT                  (2U)
#define c88_IN_PRO                     (3U)
#define c88_IN_ACTION                  (1U)
#define c88_c_IN_READY                 (2U)
#define c88_c_IN_DELAY                 (1U)
#define c88_b_IN_DELAY_0               (2U)
#define c88_c_IN_INIT                  (3U)
#define c88_b_IN_PRO                   (4U)
#define c88_IN_BACKUP_MODE             (1U)
#define c88_IN_START                   (1U)
#define c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO (2U)
#define c88_IN_DEALY1                  (1U)
#define c88_IN_DEALY2                  (2U)
#define c88_IN_DEALY3                  (3U)
#define c88_IN_SELECT                  (4U)
#define c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT (5U)
#define c88_IN_XFER_GAS_TO_DIESEL_BACKUP_BLK (1U)
#define c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT (2U)
#define c88_IN_XFER_GAS_TO_DIESEL_BACKUP (2U)
#define c88_IN_XFER_GAS_TO_DIESEL_BLK  (1U)
#define c88_IN_XFER_GAS_TO_DIESEL_INIT (2U)
#define c88_b_IN_DEALY2                (1U)
#define c88_IN_STATE1                  (2U)
#define c88_IN_STATE2                  (3U)
#define c88_IN_XFER_GAS_TO_DIESEL      (4U)
#define c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO (2U)
#define c88_IN_XFER_GAS_TO_DIESEL_FUEL (5U)
#define c88_IN_PT_BLK                  (1U)
#define c88_IN_PT_INIT                 (2U)
#define c88_IN_PT                      (1U)
#define c88_IN_PT_TEST                 (2U)
#define c88_IN_BACKUP_MODE1            (2U)
#define c88_IN_BACKUP_MODE2            (3U)
#define c88_IN_PILOT_FUEL_INJECTION    (4U)
#define c88_IN_PILOT_FUEL_PR           (5U)
#define CALL_EVENT                     (-1)
#define c88_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c88_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c88_set_sim_state_side_effects_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c88_update_jit_animation_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_do_animation_call_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_st);
static void c88_initialize_debuginfo_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c88_enter_internal_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_PT_PRO1(SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_BACKUP_BLK1
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_BACKUP_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_CK_BLK2(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c88_XFER_GAS_TO_DIESEL_FUEL_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c88_exit_internal_XFER_GAS_TO_DIESEL_FUEL_PRO
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_PT_PRO(SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_MODE_REQ_BLK1(SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_PT_BACKUP_PRO(SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_broadcast_Timer_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static boolean_T c88_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_PT_ACT_1, const char_T *c88_identifier);
static boolean_T c88_b_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static real_T c88_c_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_UiDIESEL_OVERLAP, const char_T
  *c88_identifier);
static real_T c88_d_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static uint8_T c88_e_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_is_active_c88_ECU_baseline_S, const
  char_T *c88_identifier);
static uint8_T c88_f_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static uint32_T c88_g_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO,
  const char_T *c88_identifier);
static uint32_T c88_h_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static const mxArray *c88_i_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_b_setSimStateSideEffectsInfo, const char_T
  *c88_identifier);
static const mxArray *c88_j_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static void c88_slStringInitializeDynamicBuffers
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance);
static void c88_init_sf_message_store_memory(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c88_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c88_inData);
static void c88_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData);
static const mxArray *c88_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c88_inData);
static void c88_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData);
static const mxArray *c88_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c88_inData);
static void c88_k_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId,
  real_T c88_y[5000]);
static void c88_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData);
static const mxArray *c88_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c88_inData);
static void c88_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData);
static const mxArray *c88_sf_marshallOut_uint16_T(void *chartInstanceVoid, void *
  c88_inData);
static uint16_T c88_l_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId);
static void c88_sf_marshallIn_uint16_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData);
static void c88_chart_data_browse_helper(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c88_ssIdNumber, const mxArray **c88_mxData, uint8_T
  *c88_isValueTooBig);
static void init_dsm_address_info(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c88_doSetSimStateSideEffects = 0U;
  chartInstance->c88_setSimStateSideEffectsInfo = NULL;
  chartInstance->c88_is_active_CONVER_GRU = 0U;
  chartInstance->c88_is_CONVER_GRU = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i2 = 0U;
  chartInstance->c88_is_active_GT_PRO = 0U;
  chartInstance->c88_is_GT_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i4 = 0U;
  chartInstance->c88_is_active_GT = 0U;
  chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_MODE_REQ_BLK1 = 0U;
  chartInstance->c88_is_MODE_REQ_BLK1 = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_MODE_REQ_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i1 = 0U;
  chartInstance->c88_is_active_PT_ACT_1_PRO = 0U;
  chartInstance->c88_is_PT_ACT_1_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i6 = 0U;
  chartInstance->c88_is_active_PT_ACT_2_PRO = 0U;
  chartInstance->c88_is_PT_ACT_2_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i10 = 0U;
  chartInstance->c88_is_active_PT_BACKUP_PRO = 0U;
  chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_PT_PRO = 0U;
  chartInstance->c88_is_PT_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_PT_PRO1 = 0U;
  chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i5 = 0U;
  chartInstance->c88_is_active_PT = 0U;
  chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
    c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i3 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
    c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
    c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i7 = 0U;
  chartInstance->c88_temporalCounter_i7 = 0U;
  chartInstance->c88_temporalCounter_i7 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_GRU = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i9 = 0U;
  chartInstance->c88_temporalCounter_i9 = 0U;
  chartInstance->c88_temporalCounter_i9 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO = 0U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
  chartInstance->c88_temporalCounter_i8 = 0U;
  chartInstance->c88_is_active_c88_ECU_baseline_S = 0U;
  chartInstance->c88_UiDIESEL_OVERLAP = 0.0;
  chartInstance->c88_iDIESEL_OVERLAP = 0.0;
  chartInstance->c88_PT_ACT_1 = false;
  chartInstance->c88_PT_ACT_2 = false;
  covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 653U,
                    chartInstance->c88_UiDIESEL_OVERLAP);
  covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 654U,
                    chartInstance->c88_iDIESEL_OVERLAP);
  covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 651U, (real_T)
                    chartInstance->c88_PT_ACT_1);
  covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 652U, (real_T)
                    chartInstance->c88_PT_ACT_2);
  c88_initialize_debuginfo_c88_ECU_baseline_S(chartInstance);
}

static void initialize_params_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c88_t_postfixPredicateTree[30] = { 0, 1, -3, 2, 3, -3, -3,
    4, 5, 6, -2, -3, 7, -3, -3, 8, 9, -3, -1, -3, 10, -3, 11, 12, -3, 13, -3, -3,
    14, -3 };

  static const int32_T c88_s_postfixPredicateTree[18] = { 0, 1, -1, -3, 2, 3, -2,
    -3, 4, -3, 5, 6, -3, 7, -3, -3, 8, -3 };

  static const int32_T c88_ab_postfixPredicateTree[17] = { 0, 1, -3, 2, 3, -2,
    -3, 4, 5, -2, 6, 7, -2, -2, -3, 8, -3 };

  static const int32_T c88_dd_postfixPredicateTree[12] = { 0, 1, 2, 3, -3, -3,
    -2, 4, 5, -2, -1, -3 };

  static const int32_T c88_jb_postfixPredicateTree[12] = { 0, 1, 2, -2, -1, -3,
    3, 4, 5, -3, -3, -2 };

  static const int32_T c88_o_relationalopEps[12] = { 0, -1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -1 };

  static const int32_T c88_o_relationalopType[12] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0 };

  static const int32_T c88_o_relopTxtEndIdx[12] = { 33, 80, 114, 148, 189, 227,
    264, 300, 390, 405, 420, 451 };

  static const int32_T c88_o_relopTxtStartIdx[12] = { 2, 43, 86, 118, 158, 194,
    231, 269, 380, 394, 409, 426 };

  static const int32_T c88_mb_postfixPredicateTree[10] = { 0, 1, 2, -3, -3, 3, 4,
    -2, -1, -3 };

  static const int32_T c88_kd_postfixPredicateTree[8] = { 0, 1, 2, 3, -3, -2, -3,
    -1 };

  static const int32_T c88_h_postfixPredicateTree[7] = { 0, 1, -3, 2, 3, -2, -3
  };

  static const int32_T c88_hd_postfixPredicateTree[7] = { 0, 1, 2, 3, -3, -2, -3
  };

  static const int32_T c88_s_relationalopEps[7] = { 0, 0, 0, 0, 0, 0, -1 };

  static const int32_T c88_s_relationalopType[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c88_s_relopTxtEndIdx[7] = { 11, 45, 99, 113, 145, 172,
    209 };

  static const int32_T c88_s_relopTxtStartIdx[7] = { 1, 14, 89, 103, 119, 149,
    184 };

  static const int32_T c88_e_postfixPredicateTree[6] = { 0, 1, -3, 2, -1, -3 };

  static const int32_T c88_hb_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c88_hc_postfixPredicateTree[5] = { 0, 1, 2, -2, -2 };

  static const int32_T c88_kb_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c88_n_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c88_n_relationalopEps[5] = { 0, 0, 0, 0, -1 };

  static const int32_T c88_n_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c88_n_relopTxtEndIdx[5] = { 33, 142, 157, 172, 203 };

  static const int32_T c88_n_relopTxtStartIdx[5] = { 2, 132, 146, 161, 178 };

  static const int32_T c88_o_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c88_u_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c88_v_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c88_ab_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c88_ab_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c88_ab_relopTxtEndIdx[4] = { 14, 72, 104, 137 };

  static const int32_T c88_ab_relopTxtStartIdx[4] = { 3, 61, 79, 110 };

  static const int32_T c88_g_relationalopEps[4] = { 0, -1, 0, -1 };

  static const int32_T c88_g_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c88_g_relopTxtEndIdx[4] = { 29, 70, 99, 146 };

  static const int32_T c88_g_relopTxtStartIdx[4] = { 1, 34, 76, 103 };

  static const int32_T c88_kc_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c88_kc_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c88_kc_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c88_kc_relopTxtEndIdx[4] = { 19, 56, 99, 138 };

  static const int32_T c88_kc_relopTxtStartIdx[4] = { 1, 25, 68, 102 };

  static const int32_T c88_lc_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c88_lc_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c88_lc_relopTxtEndIdx[4] = { 21, 58, 101, 140 };

  static const int32_T c88_lc_relopTxtStartIdx[4] = { 3, 27, 70, 104 };

  static const int32_T c88_pb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c88_rc_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c88_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_bd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_d_relationalopEps[3] = { 0, 0, -1 };

  static const int32_T c88_d_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c88_d_relopTxtEndIdx[3] = { 30, 64, 107 };

  static const int32_T c88_d_relopTxtStartIdx[3] = { 2, 36, 71 };

  static const int32_T c88_dc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_gb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_gd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_lb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_lc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_mc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_p_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_qb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_rb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c88_rb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c88_rb_relopTxtEndIdx[3] = { 11, 43, 70 };

  static const int32_T c88_rb_relopTxtStartIdx[3] = { 1, 17, 47 };

  static const int32_T c88_sc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_ub_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_w_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c88_wc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_xb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c88_bc_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_bc_relationalopType[2] = { 0, 0 };

  static const int32_T c88_bc_relopTxtEndIdx[2] = { 31, 56 };

  static const int32_T c88_bc_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c88_cc_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_cc_relationalopType[2] = { 0, 0 };

  static const int32_T c88_cc_relopTxtEndIdx[2] = { 30, 55 };

  static const int32_T c88_cc_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c88_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_e_relationalopType[2] = { 0, 0 };

  static const int32_T c88_e_relopTxtEndIdx[2] = { 30, 62 };

  static const int32_T c88_e_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c88_fb_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_fb_relationalopType[2] = { 0, 0 };

  static const int32_T c88_fb_relopTxtEndIdx[2] = { 31, 56 };

  static const int32_T c88_fb_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c88_gb_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_gb_relationalopType[2] = { 0, 0 };

  static const int32_T c88_gb_relopTxtEndIdx[2] = { 30, 55 };

  static const int32_T c88_gb_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c88_gc_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c88_gc_relopTxtEndIdx[2] = { 28, 61 };

  static const int32_T c88_gc_relopTxtStartIdx[2] = { 3, 34 };

  static const int32_T c88_i_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_i_relationalopType[2] = { 0, 0 };

  static const int32_T c88_i_relopTxtEndIdx[2] = { 30, 61 };

  static const int32_T c88_i_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c88_jc_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_jc_relationalopType[2] = { 0, 0 };

  static const int32_T c88_jc_relopTxtEndIdx[2] = { 11, 38 };

  static const int32_T c88_jc_relopTxtStartIdx[2] = { 1, 15 };

  static const int32_T c88_k_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c88_k_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_k_relationalopType[2] = { 0, 0 };

  static const int32_T c88_k_relopTxtEndIdx[2] = { 30, 62 };

  static const int32_T c88_k_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c88_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_l_relationalopType[2] = { 0, 0 };

  static const int32_T c88_l_relopTxtEndIdx[2] = { 25, 68 };

  static const int32_T c88_l_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c88_nb_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_nb_relationalopType[2] = { 0, 0 };

  static const int32_T c88_nb_relopTxtEndIdx[2] = { 29, 56 };

  static const int32_T c88_nb_relopTxtStartIdx[2] = { 3, 33 };

  static const int32_T c88_p_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_p_relationalopType[2] = { 0, 0 };

  static const int32_T c88_p_relopTxtEndIdx[2] = { 34, 71 };

  static const int32_T c88_p_relopTxtStartIdx[2] = { 1, 47 };

  static const int32_T c88_ub_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_ub_relationalopType[2] = { 0, 0 };

  static const int32_T c88_ub_relopTxtEndIdx[2] = { 31, 56 };

  static const int32_T c88_ub_relopTxtStartIdx[2] = { 3, 35 };

  static const int32_T c88_vb_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_vb_relationalopType[2] = { 0, 0 };

  static const int32_T c88_vb_relopTxtEndIdx[2] = { 30, 55 };

  static const int32_T c88_vb_relopTxtStartIdx[2] = { 2, 34 };

  static const int32_T c88_x_relationalopEps[2] = { 0, 0 };

  static const int32_T c88_x_relationalopType[2] = { 0, 0 };

  static const int32_T c88_x_relopTxtEndIdx[2] = { 15, 46 };

  static const int32_T c88_x_relopTxtStartIdx[2] = { 2, 35 };

  static const int32_T c88_ac_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ac_relationalopEps[1] = { 0 };

  static const int32_T c88_ac_relationalopType[1] = { 0 };

  static const int32_T c88_ac_relopTxtEndIdx[1] = { 33 };

  static const int32_T c88_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_b_relationalopEps[1] = { 0 };

  static const int32_T c88_b_relationalopType[1] = { 0 };

  static const int32_T c88_b_relopTxtEndIdx[1] = { 30 };

  static const int32_T c88_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c88_bb_relationalopEps[1] = { 0 };

  static const int32_T c88_bb_relationalopType[1] = { 0 };

  static const int32_T c88_bb_relopTxtEndIdx[1] = { 25 };

  static const int32_T c88_bb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c88_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_c_relationalopEps[1] = { 0 };

  static const int32_T c88_c_relationalopType[1] = { 0 };

  static const int32_T c88_c_relopTxtEndIdx[1] = { 13 };

  static const int32_T c88_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_cb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_cb_relationalopEps[1] = { 0 };

  static const int32_T c88_cb_relationalopType[1] = { 0 };

  static const int32_T c88_cb_relopTxtEndIdx[1] = { 13 };

  static const int32_T c88_cb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c88_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_db_relationalopEps[1] = { 0 };

  static const int32_T c88_db_relationalopType[1] = { 0 };

  static const int32_T c88_db_relopTxtEndIdx[1] = { 38 };

  static const int32_T c88_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_dc_relationalopEps[1] = { -1 };

  static const int32_T c88_dc_relationalopType[1] = { 0 };

  static const int32_T c88_dc_relopTxtEndIdx[1] = { 19 };

  static const int32_T c88_dc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_eb_relationalopEps[1] = { 0 };

  static const int32_T c88_eb_relationalopType[1] = { 0 };

  static const int32_T c88_eb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c88_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_ec_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ec_relationalopEps[1] = { -1 };

  static const int32_T c88_ec_relationalopType[1] = { 4 };

  static const int32_T c88_ec_relopTxtEndIdx[1] = { 18 };

  static const int32_T c88_ec_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_f_relationalopEps[1] = { 0 };

  static const int32_T c88_f_relationalopType[1] = { 0 };

  static const int32_T c88_f_relopTxtEndIdx[1] = { 13 };

  static const int32_T c88_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_fc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_fc_relationalopEps[1] = { -1 };

  static const int32_T c88_fc_relationalopType[1] = { 2 };

  static const int32_T c88_fc_relopTxtEndIdx[1] = { 18 };

  static const int32_T c88_fc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_fd_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_gc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_h_relationalopEps[1] = { 0 };

  static const int32_T c88_h_relationalopType[1] = { 0 };

  static const int32_T c88_h_relopTxtEndIdx[1] = { 28 };

  static const int32_T c88_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_hb_relationalopEps[1] = { -1 };

  static const int32_T c88_hb_relationalopType[1] = { 0 };

  static const int32_T c88_hb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c88_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_hc_relationalopEps[1] = { 0 };

  static const int32_T c88_hc_relationalopType[1] = { 0 };

  static const int32_T c88_hc_relopTxtEndIdx[1] = { 12 };

  static const int32_T c88_hc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ib_relationalopEps[1] = { -1 };

  static const int32_T c88_ib_relationalopType[1] = { 4 };

  static const int32_T c88_ib_relopTxtEndIdx[1] = { 18 };

  static const int32_T c88_ib_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_ic_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ic_relationalopEps[1] = { 0 };

  static const int32_T c88_ic_relationalopType[1] = { 0 };

  static const int32_T c88_ic_relopTxtEndIdx[1] = { 12 };

  static const int32_T c88_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_j_relationalopEps[1] = { 0 };

  static const int32_T c88_j_relationalopType[1] = { 0 };

  static const int32_T c88_j_relopTxtEndIdx[1] = { 30 };

  static const int32_T c88_j_relopTxtStartIdx[1] = { 3 };

  static const int32_T c88_jb_relationalopEps[1] = { -1 };

  static const int32_T c88_jb_relationalopType[1] = { 2 };

  static const int32_T c88_jb_relopTxtEndIdx[1] = { 18 };

  static const int32_T c88_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_kb_relationalopEps[1] = { 0 };

  static const int32_T c88_kb_relationalopType[1] = { 0 };

  static const int32_T c88_kb_relopTxtEndIdx[1] = { 36 };

  static const int32_T c88_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_lb_relationalopEps[1] = { 0 };

  static const int32_T c88_lb_relationalopType[1] = { 0 };

  static const int32_T c88_lb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c88_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_m_relationalopEps[1] = { 0 };

  static const int32_T c88_m_relationalopType[1] = { 0 };

  static const int32_T c88_m_relopTxtEndIdx[1] = { 25 };

  static const int32_T c88_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_mb_relationalopEps[1] = { 0 };

  static const int32_T c88_mb_relationalopType[1] = { 0 };

  static const int32_T c88_mb_relopTxtEndIdx[1] = { 11 };

  static const int32_T c88_mb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_nb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_nc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ob_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_ob_relationalopEps[1] = { 0 };

  static const int32_T c88_ob_relationalopType[1] = { 0 };

  static const int32_T c88_ob_relopTxtEndIdx[1] = { 11 };

  static const int32_T c88_ob_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_oc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_pb_relationalopEps[1] = { 0 };

  static const int32_T c88_pb_relationalopType[1] = { 0 };

  static const int32_T c88_pb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c88_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_pc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_q_relationalopEps[1] = { 0 };

  static const int32_T c88_q_relationalopType[1] = { 0 };

  static const int32_T c88_q_relopTxtEndIdx[1] = { 25 };

  static const int32_T c88_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_qb_relationalopEps[1] = { 0 };

  static const int32_T c88_qb_relationalopType[1] = { 0 };

  static const int32_T c88_qb_relopTxtEndIdx[1] = { 11 };

  static const int32_T c88_qb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_r_relationalopEps[1] = { 0 };

  static const int32_T c88_r_relationalopType[1] = { 0 };

  static const int32_T c88_r_relopTxtEndIdx[1] = { 25 };

  static const int32_T c88_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_rb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_relationalopEps[1] = { 0 };

  static const int32_T c88_relationalopType[1] = { 0 };

  static const int32_T c88_relopTxtEndIdx[1] = { 27 };

  static const int32_T c88_relopTxtStartIdx[1] = { 2 };

  static const int32_T c88_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_sb_relationalopEps[1] = { 0 };

  static const int32_T c88_sb_relationalopType[1] = { 0 };

  static const int32_T c88_sb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c88_sb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_t_relationalopEps[1] = { 0 };

  static const int32_T c88_t_relationalopType[1] = { 0 };

  static const int32_T c88_t_relopTxtEndIdx[1] = { 12 };

  static const int32_T c88_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_tb_relationalopEps[1] = { 0 };

  static const int32_T c88_tb_relationalopType[1] = { 0 };

  static const int32_T c88_tb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c88_tb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_tc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_u_relationalopEps[1] = { 0 };

  static const int32_T c88_u_relationalopType[1] = { 0 };

  static const int32_T c88_u_relopTxtEndIdx[1] = { 14 };

  static const int32_T c88_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_v_relationalopEps[1] = { 0 };

  static const int32_T c88_v_relationalopType[1] = { 4 };

  static const int32_T c88_v_relopTxtEndIdx[1] = { 14 };

  static const int32_T c88_v_relopTxtStartIdx[1] = { 2 };

  static const int32_T c88_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_vc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_w_relationalopEps[1] = { 0 };

  static const int32_T c88_w_relationalopType[1] = { 0 };

  static const int32_T c88_w_relopTxtEndIdx[1] = { 22 };

  static const int32_T c88_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_wb_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_wb_relationalopEps[1] = { 0 };

  static const int32_T c88_wb_relationalopType[1] = { 0 };

  static const int32_T c88_wb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c88_wb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_xb_relationalopEps[1] = { 0 };

  static const int32_T c88_xb_relationalopType[1] = { 0 };

  static const int32_T c88_xb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c88_xb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_xc_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c88_y_relationalopEps[1] = { 0 };

  static const int32_T c88_y_relationalopType[1] = { 4 };

  static const int32_T c88_y_relopTxtEndIdx[1] = { 13 };

  static const int32_T c88_y_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_yb_relationalopEps[1] = { 0 };

  static const int32_T c88_yb_relationalopType[1] = { 0 };

  static const int32_T c88_yb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c88_yb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c88_yc_postfixPredicateTree[1] = { 0 };

  static const uint32_T c88_t_transitionTxtEndIdx[15] = { 33U, 80U, 114U, 148U,
    189U, 227U, 264U, 300U, 329U, 347U, 372U, 390U, 405U, 420U, 451U };

  static const uint32_T c88_t_transitionTxtStartIdx[15] = { 2U, 43U, 86U, 118U,
    158U, 194U, 231U, 269U, 307U, 333U, 355U, 380U, 394U, 409U, 426U };

  static const uint32_T c88_ab_transitionTxtEndIdx[9] = { 11U, 45U, 68U, 80U,
    99U, 113U, 145U, 172U, 209U };

  static const uint32_T c88_ab_transitionTxtStartIdx[9] = { 1U, 14U, 54U, 71U,
    89U, 103U, 119U, 149U, 184U };

  static const uint32_T c88_s_transitionTxtEndIdx[9] = { 33U, 67U, 82U, 100U,
    123U, 142U, 157U, 172U, 203U };

  static const uint32_T c88_s_transitionTxtStartIdx[9] = { 2U, 45U, 73U, 86U,
    106U, 132U, 146U, 161U, 178U };

  static const uint32_T c88_dd_transitionTxtEndIdx[6] = { 28U, 61U, 79U, 98U,
    120U, 137U };

  static const uint32_T c88_dd_transitionTxtStartIdx[6] = { 3U, 34U, 67U, 83U,
    106U, 124U };

  static const uint32_T c88_jb_transitionTxtEndIdx[6] = { 14U, 34U, 53U, 72U,
    104U, 137U };

  static const uint32_T c88_jb_transitionTxtStartIdx[6] = { 3U, 21U, 38U, 61U,
    79U, 110U };

  static const uint32_T c88_mb_transitionTxtEndIdx[5] = { 13U, 30U, 49U, 71U,
    88U };

  static const uint32_T c88_mb_transitionTxtStartIdx[5] = { 2U, 18U, 34U, 57U,
    75U };

  static const uint32_T c88_h_transitionTxtEndIdx[4] = { 29U, 70U, 99U, 146U };

  static const uint32_T c88_h_transitionTxtStartIdx[4] = { 1U, 34U, 76U, 103U };

  static const uint32_T c88_hd_transitionTxtEndIdx[4] = { 19U, 56U, 99U, 138U };

  static const uint32_T c88_hd_transitionTxtStartIdx[4] = { 1U, 25U, 68U, 102U };

  static const uint32_T c88_kd_transitionTxtEndIdx[4] = { 21U, 58U, 101U, 140U };

  static const uint32_T c88_kd_transitionTxtStartIdx[4] = { 3U, 27U, 70U, 104U };

  static const uint32_T c88_e_transitionTxtEndIdx[3] = { 30U, 64U, 107U };

  static const uint32_T c88_e_transitionTxtStartIdx[3] = { 2U, 36U, 71U };

  static const uint32_T c88_hb_transitionTxtEndIdx[3] = { 15U, 31U, 46U };

  static const uint32_T c88_hb_transitionTxtStartIdx[3] = { 2U, 19U, 35U };

  static const uint32_T c88_hc_transitionTxtEndIdx[3] = { 11U, 43U, 70U };

  static const uint32_T c88_hc_transitionTxtStartIdx[3] = { 1U, 17U, 47U };

  static const uint32_T c88_kb_transitionTxtEndIdx[3] = { 25U, 44U, 63U };

  static const uint32_T c88_kb_transitionTxtStartIdx[3] = { 3U, 31U, 48U };

  static const uint32_T c88_n_transitionTxtEndIdx[3] = { 13U, 27U, 44U };

  static const uint32_T c88_n_transitionTxtStartIdx[3] = { 1U, 16U, 31U };

  static const uint32_T c88_o_transitionTxtEndIdx[3] = { 25U, 38U, 68U };

  static const uint32_T c88_o_transitionTxtStartIdx[3] = { 1U, 29U, 42U };

  static const uint32_T c88_u_transitionTxtEndIdx[3] = { 14U, 28U, 45U };

  static const uint32_T c88_u_transitionTxtStartIdx[3] = { 2U, 17U, 32U };

  static const uint32_T c88_v_transitionTxtEndIdx[3] = { 34U, 45U, 71U };

  static const uint32_T c88_v_transitionTxtStartIdx[3] = { 1U, 36U, 47U };

  static const uint32_T c88_ad_transitionTxtEndIdx[2] = { 36U, 37U };

  static const uint32_T c88_ad_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c88_b_saturationTxtEndIdx[2] = { 162U, 216U };

  static const uint32_T c88_b_saturationTxtStartIdx[2] = { 157U, 211U };

  static const uint32_T c88_bb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c88_bb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c88_bd_transitionTxtEndIdx[2] = { 36U, 37U };

  static const uint32_T c88_bd_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c88_cd_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_cd_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_dc_transitionTxtEndIdx[2] = { 29U, 56U };

  static const uint32_T c88_dc_transitionTxtStartIdx[2] = { 3U, 33U };

  static const uint32_T c88_f_transitionTxtEndIdx[2] = { 30U, 62U };

  static const uint32_T c88_f_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c88_gb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_gb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_gd_transitionTxtEndIdx[2] = { 11U, 38U };

  static const uint32_T c88_gd_transitionTxtStartIdx[2] = { 1U, 15U };

  static const uint32_T c88_j_transitionTxtEndIdx[2] = { 30U, 61U };

  static const uint32_T c88_j_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c88_kc_transitionTxtEndIdx[2] = { 31U, 56U };

  static const uint32_T c88_kc_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c88_l_transitionTxtEndIdx[2] = { 30U, 62U };

  static const uint32_T c88_l_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c88_lb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_lb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_lc_transitionTxtEndIdx[2] = { 30U, 55U };

  static const uint32_T c88_lc_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c88_m_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_m_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_mc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_mc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_p_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c88_p_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c88_pb_transitionTxtEndIdx[2] = { 31U, 56U };

  static const uint32_T c88_pb_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c88_q_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c88_q_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c88_qb_transitionTxtEndIdx[2] = { 30U, 55U };

  static const uint32_T c88_qb_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c88_rc_transitionTxtEndIdx[2] = { 31U, 56U };

  static const uint32_T c88_rc_transitionTxtStartIdx[2] = { 3U, 35U };

  static const uint32_T c88_sc_transitionTxtEndIdx[2] = { 30U, 55U };

  static const uint32_T c88_sc_transitionTxtStartIdx[2] = { 2U, 34U };

  static const uint32_T c88_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c88_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c88_ub_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c88_ub_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c88_w_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c88_w_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c88_wc_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c88_wc_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c88_xb_transitionTxtEndIdx[2] = { 36U, 37U };

  static const uint32_T c88_xb_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c88_yb_transitionTxtEndIdx[2] = { 36U, 37U };

  static const uint32_T c88_yb_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c88_ac_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c88_ac_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_b_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c88_b_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c88_bc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c88_bc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_c_saturationTxtEndIdx[1] = { 109U };

  static const uint32_T c88_c_saturationTxtStartIdx[1] = { 104U };

  static const uint32_T c88_c_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c88_c_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c88_cb_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c88_cb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_cc_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c88_cc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_d_saturationTxtEndIdx[1] = { 135U };

  static const uint32_T c88_d_saturationTxtStartIdx[1] = { 121U };

  static const uint32_T c88_d_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c88_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_db_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_e_saturationTxtEndIdx[1] = { 74U };

  static const uint32_T c88_e_saturationTxtStartIdx[1] = { 60U };

  static const uint32_T c88_eb_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c88_ec_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c88_ec_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_ed_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c88_ed_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_f_saturationTxtEndIdx[1] = { 74U };

  static const uint32_T c88_f_saturationTxtStartIdx[1] = { 60U };

  static const uint32_T c88_fb_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c88_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_fc_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c88_fc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_fd_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c88_fd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_g_saturationTxtEndIdx[1] = { 109U };

  static const uint32_T c88_g_saturationTxtStartIdx[1] = { 104U };

  static const uint32_T c88_g_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c88_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_gc_transitionTxtEndIdx[1] = { 11U };

  static const uint32_T c88_gc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_h_saturationTxtEndIdx[1] = { 172U };

  static const uint32_T c88_h_saturationTxtStartIdx[1] = { 158U };

  static const uint32_T c88_i_saturationTxtEndIdx[1] = { 111U };

  static const uint32_T c88_i_saturationTxtStartIdx[1] = { 97U };

  static const uint32_T c88_i_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c88_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_ib_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c88_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_ic_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c88_ic_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_id_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c88_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_j_saturationTxtEndIdx[1] = { 111U };

  static const uint32_T c88_j_saturationTxtStartIdx[1] = { 97U };

  static const uint32_T c88_jc_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c88_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_jd_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c88_jd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_k_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c88_k_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c88_nb_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c88_nb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_nc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c88_nc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_ob_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c88_ob_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_oc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c88_oc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_pc_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c88_pc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_qc_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c88_qc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_r_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c88_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_rb_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_rb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_saturationTxtEndIdx[1] = { 127U };

  static const uint32_T c88_saturationTxtStartIdx[1] = { 114U };

  static const uint32_T c88_sb_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_tb_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c88_tb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_tc_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_tc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_uc_transitionTxtEndIdx[1] = { 14U };

  static const uint32_T c88_uc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_vb_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c88_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_vc_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c88_vc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_wb_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c88_wb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_x_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c88_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_xc_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c88_xc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_y_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c88_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_yc_transitionTxtEndIdx[1] = { 18U };

  static const uint32_T c88_yc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c88_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c88_b_decisionTxtEndIdx = 0U;
  static const uint32_T c88_b_decisionTxtStartIdx = 0U;
  static const uint32_T c88_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c88_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c88_c_decisionTxtEndIdx = 0U;
  static const uint32_T c88_c_decisionTxtStartIdx = 0U;
  static const uint32_T c88_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c88_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c88_d_decisionTxtEndIdx = 0U;
  static const uint32_T c88_d_decisionTxtStartIdx = 0U;
  static const uint32_T c88_db_decisionTxtEndIdx = 0U;
  static const uint32_T c88_db_decisionTxtStartIdx = 0U;
  static const uint32_T c88_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c88_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c88_decisionTxtEndIdx = 0U;
  static const uint32_T c88_decisionTxtStartIdx = 0U;
  static const uint32_T c88_e_decisionTxtEndIdx = 0U;
  static const uint32_T c88_e_decisionTxtStartIdx = 0U;
  static const uint32_T c88_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c88_f_decisionTxtEndIdx = 0U;
  static const uint32_T c88_f_decisionTxtStartIdx = 0U;
  static const uint32_T c88_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c88_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c88_g_decisionTxtEndIdx = 0U;
  static const uint32_T c88_g_decisionTxtStartIdx = 0U;
  static const uint32_T c88_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c88_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c88_h_decisionTxtEndIdx = 0U;
  static const uint32_T c88_h_decisionTxtStartIdx = 0U;
  static const uint32_T c88_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_i_decisionTxtEndIdx = 0U;
  static const uint32_T c88_i_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c88_j_decisionTxtEndIdx = 0U;
  static const uint32_T c88_j_decisionTxtStartIdx = 0U;
  static const uint32_T c88_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_k_decisionTxtEndIdx = 0U;
  static const uint32_T c88_k_decisionTxtStartIdx = 0U;
  static const uint32_T c88_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_l_decisionTxtEndIdx = 0U;
  static const uint32_T c88_l_decisionTxtStartIdx = 0U;
  static const uint32_T c88_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_m_decisionTxtEndIdx = 0U;
  static const uint32_T c88_m_decisionTxtStartIdx = 0U;
  static const uint32_T c88_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_n_decisionTxtEndIdx = 0U;
  static const uint32_T c88_n_decisionTxtStartIdx = 0U;
  static const uint32_T c88_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_o_decisionTxtEndIdx = 0U;
  static const uint32_T c88_o_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c88_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_p_decisionTxtEndIdx = 0U;
  static const uint32_T c88_p_decisionTxtStartIdx = 0U;
  static const uint32_T c88_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_q_decisionTxtEndIdx = 0U;
  static const uint32_T c88_q_decisionTxtStartIdx = 0U;
  static const uint32_T c88_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_r_decisionTxtEndIdx = 0U;
  static const uint32_T c88_r_decisionTxtStartIdx = 0U;
  static const uint32_T c88_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_s_decisionTxtEndIdx = 0U;
  static const uint32_T c88_s_decisionTxtStartIdx = 0U;
  static const uint32_T c88_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_t_decisionTxtEndIdx = 0U;
  static const uint32_T c88_t_decisionTxtStartIdx = 0U;
  static const uint32_T c88_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_u_decisionTxtEndIdx = 0U;
  static const uint32_T c88_u_decisionTxtStartIdx = 0U;
  static const uint32_T c88_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c88_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c88_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_v_decisionTxtEndIdx = 0U;
  static const uint32_T c88_v_decisionTxtStartIdx = 0U;
  static const uint32_T c88_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_w_decisionTxtEndIdx = 0U;
  static const uint32_T c88_w_decisionTxtStartIdx = 0U;
  static const uint32_T c88_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_x_decisionTxtEndIdx = 0U;
  static const uint32_T c88_x_decisionTxtStartIdx = 0U;
  static const uint32_T c88_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c88_y_decisionTxtEndIdx = 0U;
  static const uint32_T c88_y_decisionTxtStartIdx = 0U;
  static const uint32_T c88_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c88_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c88_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c88_yc_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c88_chart_data_browse_helper);
  chartInstance->c88_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c88_RuntimeVar,
    &chartInstance->c88_IsDebuggerActive,
    &chartInstance->c88_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c88_mlFcnLineNumber, &chartInstance->c88_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c88_covrtInstance, 82U, 1U,
    202U, 1936U);
  covrtChartInitFcn(chartInstance->c88_covrtInstance, 13U, false, false, false);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c88_decisionTxtStartIdx, &c88_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c88_b_decisionTxtStartIdx,
                    &c88_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 2U, 3U, true, false, false,
                    0U, &c88_c_decisionTxtStartIdx, &c88_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c88_d_decisionTxtStartIdx,
                    &c88_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c88_e_decisionTxtStartIdx,
                    &c88_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c88_f_decisionTxtStartIdx,
                    &c88_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 6U, 2U, true, true, false,
                    0U, &c88_g_decisionTxtStartIdx, &c88_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c88_h_decisionTxtStartIdx,
                    &c88_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c88_i_decisionTxtStartIdx,
                    &c88_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 9U, 1U, false, false,
                    false, 0U, &c88_j_decisionTxtStartIdx,
                    &c88_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c88_k_decisionTxtStartIdx,
                    &c88_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c88_l_decisionTxtStartIdx,
                    &c88_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 12U, 1U, false, false,
                    false, 0U, &c88_m_decisionTxtStartIdx,
                    &c88_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c88_n_decisionTxtStartIdx,
                    &c88_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 14U, 1U, false, false,
                    false, 0U, &c88_o_decisionTxtStartIdx,
                    &c88_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c88_p_decisionTxtStartIdx,
                    &c88_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 16U, 3U, true, false,
                    false, 0U, &c88_q_decisionTxtStartIdx,
                    &c88_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c88_r_decisionTxtStartIdx,
                    &c88_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c88_s_decisionTxtStartIdx,
                    &c88_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c88_t_decisionTxtStartIdx,
                    &c88_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 20U, 2U, true, false,
                    false, 0U, &c88_u_decisionTxtStartIdx,
                    &c88_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 21U, 2U, true, true, false,
                    0U, &c88_v_decisionTxtStartIdx, &c88_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c88_w_decisionTxtStartIdx,
                    &c88_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 23U, 5U, true, true, false,
                    0U, &c88_x_decisionTxtStartIdx, &c88_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c88_y_decisionTxtStartIdx,
                    &c88_y_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 4U, 24U, 1U,
    c88_saturationTxtStartIdx, c88_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c88_ab_decisionTxtStartIdx,
                    &c88_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c88_bb_decisionTxtStartIdx,
                    &c88_bb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 4U, 26U, 2U,
    c88_b_saturationTxtStartIdx, c88_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c88_cb_decisionTxtStartIdx,
                    &c88_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c88_db_decisionTxtStartIdx,
                    &c88_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c88_eb_decisionTxtStartIdx,
                    &c88_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 30U, 4U, true, false,
                    false, 0U, &c88_fb_decisionTxtStartIdx,
                    &c88_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c88_gb_decisionTxtStartIdx,
                    &c88_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c88_hb_decisionTxtStartIdx,
                    &c88_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c88_ib_decisionTxtStartIdx,
                    &c88_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 34U, 1U, false, false,
                    false, 0U, &c88_jb_decisionTxtStartIdx,
                    &c88_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 35U, 2U, true, true, false,
                    0U, &c88_kb_decisionTxtStartIdx, &c88_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c88_lb_decisionTxtStartIdx,
                    &c88_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c88_mb_decisionTxtStartIdx,
                    &c88_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c88_nb_decisionTxtStartIdx,
                    &c88_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 39U, 4U, true, false,
                    false, 0U, &c88_ob_decisionTxtStartIdx,
                    &c88_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c88_pb_decisionTxtStartIdx,
                    &c88_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c88_qb_decisionTxtStartIdx,
                    &c88_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c88_rb_decisionTxtStartIdx,
                    &c88_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c88_sb_decisionTxtStartIdx,
                    &c88_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 44U, 2U, true, false,
                    false, 0U, &c88_tb_decisionTxtStartIdx,
                    &c88_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 45U, 1U, false, false,
                    false, 0U, &c88_ub_decisionTxtStartIdx,
                    &c88_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 46U, 2U, true, true, false,
                    0U, &c88_vb_decisionTxtStartIdx, &c88_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c88_wb_decisionTxtStartIdx,
                    &c88_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c88_xb_decisionTxtStartIdx,
                    &c88_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c88_yb_decisionTxtStartIdx,
                    &c88_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 50U, 1U, false, false,
                    false, 0U, &c88_ac_decisionTxtStartIdx,
                    &c88_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 51U, 5U, true, false,
                    false, 0U, &c88_bc_decisionTxtStartIdx,
                    &c88_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c88_cc_decisionTxtStartIdx,
                    &c88_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c88_dc_decisionTxtStartIdx,
                    &c88_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c88_ec_decisionTxtStartIdx,
                    &c88_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c88_fc_decisionTxtStartIdx,
                    &c88_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c88_gc_decisionTxtStartIdx,
                    &c88_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 57U, 2U, true, false,
                    false, 0U, &c88_hc_decisionTxtStartIdx,
                    &c88_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c88_ic_decisionTxtStartIdx,
                    &c88_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 59U, 5U, true, true, false,
                    0U, &c88_jc_decisionTxtStartIdx, &c88_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c88_kc_decisionTxtStartIdx,
                    &c88_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c88_lc_decisionTxtStartIdx,
                    &c88_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c88_mc_decisionTxtStartIdx,
                    &c88_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c88_nc_decisionTxtStartIdx,
                    &c88_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c88_oc_decisionTxtStartIdx,
                    &c88_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 65U, 2U, true, false,
                    false, 0U, &c88_pc_decisionTxtStartIdx,
                    &c88_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 66U, 2U, false, false,
                    false, 0U, &c88_qc_decisionTxtStartIdx,
                    &c88_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 67U, 2U, true, true, false,
                    0U, &c88_rc_decisionTxtStartIdx, &c88_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c88_sc_decisionTxtStartIdx,
                    &c88_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 69U, 5U, true, true, false,
                    0U, &c88_tc_decisionTxtStartIdx, &c88_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c88_uc_decisionTxtStartIdx,
                    &c88_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c88_vc_decisionTxtStartIdx,
                    &c88_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 72U, 0U, false, false,
                    false, 0U, &c88_wc_decisionTxtStartIdx,
                    &c88_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c88_xc_decisionTxtStartIdx,
                    &c88_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c88_yc_decisionTxtStartIdx,
                    &c88_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 75U, 4U, true, true, false,
                    0U, &c88_ad_decisionTxtStartIdx, &c88_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c88_bd_decisionTxtStartIdx,
                    &c88_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c88_cd_decisionTxtStartIdx,
                    &c88_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c88_dd_decisionTxtStartIdx,
                    &c88_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c88_ed_decisionTxtStartIdx,
                    &c88_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c88_fd_decisionTxtStartIdx,
                    &c88_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c88_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c88_gd_decisionTxtStartIdx,
                    &c88_gd_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 129U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 130U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 131U, 2,
                    c88_transitionTxtStartIdx, c88_transitionTxtEndIdx, 3U,
                    c88_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 132U, 1,
                    c88_b_transitionTxtStartIdx, c88_b_transitionTxtEndIdx, 1U,
                    c88_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 132U, 1,
    c88_relopTxtStartIdx, c88_relopTxtEndIdx, c88_relationalopEps,
    c88_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 133U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 135U, 1,
                    c88_c_transitionTxtStartIdx, c88_c_transitionTxtEndIdx, 1U,
                    c88_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 135U, 1,
    c88_b_relopTxtStartIdx, c88_b_relopTxtEndIdx, c88_b_relationalopEps,
    c88_b_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 136U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 137U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 138U, 1,
                    c88_d_transitionTxtStartIdx, c88_d_transitionTxtEndIdx, 1U,
                    c88_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 138U, 1,
    c88_c_relopTxtStartIdx, c88_c_relopTxtEndIdx, c88_c_relationalopEps,
    c88_c_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 139U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 141U, 3,
                    c88_e_transitionTxtStartIdx, c88_e_transitionTxtEndIdx, 6U,
                    c88_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 141U, 3,
    c88_d_relopTxtStartIdx, c88_d_relopTxtEndIdx, c88_d_relationalopEps,
    c88_d_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 142U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 143U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 144U, 2,
                    c88_f_transitionTxtStartIdx, c88_f_transitionTxtEndIdx, 3U,
                    c88_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 144U, 2,
    c88_e_relopTxtStartIdx, c88_e_relopTxtEndIdx, c88_e_relationalopEps,
    c88_e_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 145U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 146U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 147U, 1,
                    c88_g_transitionTxtStartIdx, c88_g_transitionTxtEndIdx, 1U,
                    c88_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 147U, 1,
    c88_f_relopTxtStartIdx, c88_f_relopTxtEndIdx, c88_f_relationalopEps,
    c88_f_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 148U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 149U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 150U, 4,
                    c88_h_transitionTxtStartIdx, c88_h_transitionTxtEndIdx, 7U,
                    c88_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 150U, 4,
    c88_g_relopTxtStartIdx, c88_g_relopTxtEndIdx, c88_g_relationalopEps,
    c88_g_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 151U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 152U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 153U, 1,
                    c88_i_transitionTxtStartIdx, c88_i_transitionTxtEndIdx, 1U,
                    c88_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 153U, 1,
    c88_h_relopTxtStartIdx, c88_h_relopTxtEndIdx, c88_h_relationalopEps,
    c88_h_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 154U, 2,
                    c88_j_transitionTxtStartIdx, c88_j_transitionTxtEndIdx, 3U,
                    c88_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 154U, 2,
    c88_i_relopTxtStartIdx, c88_i_relopTxtEndIdx, c88_i_relationalopEps,
    c88_i_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 155U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 156U, 1,
                    c88_k_transitionTxtStartIdx, c88_k_transitionTxtEndIdx, 2U,
                    c88_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 156U, 1,
    c88_j_relopTxtStartIdx, c88_j_relopTxtEndIdx, c88_j_relationalopEps,
    c88_j_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 157U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 158U, 2,
                    c88_l_transitionTxtStartIdx, c88_l_transitionTxtEndIdx, 3U,
                    c88_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 158U, 2,
    c88_k_relopTxtStartIdx, c88_k_relopTxtEndIdx, c88_k_relationalopEps,
    c88_k_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 159U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 160U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 161U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 162U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 165U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 166U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 167U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 37U, 2,
                    c88_m_transitionTxtStartIdx, c88_m_transitionTxtEndIdx, 3U,
                    c88_m_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 71U, 3,
                    c88_n_transitionTxtStartIdx, c88_n_transitionTxtEndIdx, 5U,
                    c88_n_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 72U, 3,
                    c88_o_transitionTxtStartIdx, c88_o_transitionTxtEndIdx, 5U,
                    c88_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 72U, 2,
    c88_l_relopTxtStartIdx, c88_l_relopTxtEndIdx, c88_l_relationalopEps,
    c88_l_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 73U, 2,
                    c88_p_transitionTxtStartIdx, c88_p_transitionTxtEndIdx, 3U,
                    c88_p_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 78U, 2,
                    c88_q_transitionTxtStartIdx, c88_q_transitionTxtEndIdx, 3U,
                    c88_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 80U, 1,
                    c88_r_transitionTxtStartIdx, c88_r_transitionTxtEndIdx, 1U,
                    c88_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 80U, 1,
    c88_m_relopTxtStartIdx, c88_m_relopTxtEndIdx, c88_m_relationalopEps,
    c88_m_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 83U, 9,
                    c88_s_transitionTxtStartIdx, c88_s_transitionTxtEndIdx, 18U,
                    c88_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 83U, 5,
    c88_n_relopTxtStartIdx, c88_n_relopTxtEndIdx, c88_n_relationalopEps,
    c88_n_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 84U, 15,
                    c88_t_transitionTxtStartIdx, c88_t_transitionTxtEndIdx, 30U,
                    c88_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 84U, 12,
    c88_o_relopTxtStartIdx, c88_o_relopTxtEndIdx, c88_o_relationalopEps,
    c88_o_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 2U, 3,
                    c88_u_transitionTxtStartIdx, c88_u_transitionTxtEndIdx, 5U,
                    c88_u_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 3U, 3,
                    c88_v_transitionTxtStartIdx, c88_v_transitionTxtEndIdx, 5U,
                    c88_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 3U, 2,
    c88_p_relopTxtStartIdx, c88_p_relopTxtEndIdx, c88_p_relationalopEps,
    c88_p_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 1U, 2,
                    c88_w_transitionTxtStartIdx, c88_w_transitionTxtEndIdx, 3U,
                    c88_w_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 168U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 169U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 6U, 1,
                    c88_x_transitionTxtStartIdx, c88_x_transitionTxtEndIdx, 1U,
                    c88_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 6U, 1,
    c88_q_relopTxtStartIdx, c88_q_relopTxtEndIdx, c88_q_relationalopEps,
    c88_q_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 65U, 1,
                    c88_y_transitionTxtStartIdx, c88_y_transitionTxtEndIdx, 1U,
                    c88_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 65U, 1,
    c88_r_relopTxtStartIdx, c88_r_relopTxtEndIdx, c88_r_relationalopEps,
    c88_r_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 4U, 9,
                    c88_ab_transitionTxtStartIdx, c88_ab_transitionTxtEndIdx,
                    17U, c88_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 4U, 7,
    c88_s_relopTxtStartIdx, c88_s_relopTxtEndIdx, c88_s_relationalopEps,
    c88_s_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 18U, 2,
                    c88_bb_transitionTxtStartIdx, c88_bb_transitionTxtEndIdx, 3U,
                    c88_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 19U, 1,
                    c88_cb_transitionTxtStartIdx, c88_cb_transitionTxtEndIdx, 1U,
                    c88_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 19U, 1,
    c88_t_relopTxtStartIdx, c88_t_relopTxtEndIdx, c88_t_relationalopEps,
    c88_t_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 20U, 1,
                    c88_db_transitionTxtStartIdx, c88_db_transitionTxtEndIdx, 1U,
                    c88_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 20U, 1,
    c88_u_relopTxtStartIdx, c88_u_relopTxtEndIdx, c88_u_relationalopEps,
    c88_u_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 21U, 1,
                    c88_eb_transitionTxtStartIdx, c88_eb_transitionTxtEndIdx, 1U,
                    c88_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 21U, 1,
    c88_v_relopTxtStartIdx, c88_v_relopTxtEndIdx, c88_v_relationalopEps,
    c88_v_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 10U, 1,
                    c88_fb_transitionTxtStartIdx, c88_fb_transitionTxtEndIdx, 1U,
                    c88_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 10U, 1,
    c88_w_relopTxtStartIdx, c88_w_relopTxtEndIdx, c88_w_relationalopEps,
    c88_w_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 12U, 2,
                    c88_gb_transitionTxtStartIdx, c88_gb_transitionTxtEndIdx, 3U,
                    c88_gb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 13U, 3,
                    c88_hb_transitionTxtStartIdx, c88_hb_transitionTxtEndIdx, 5U,
                    c88_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 13U, 2,
    c88_x_relopTxtStartIdx, c88_x_relopTxtEndIdx, c88_x_relationalopEps,
    c88_x_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 14U, 1,
                    c88_ib_transitionTxtStartIdx, c88_ib_transitionTxtEndIdx, 1U,
                    c88_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 14U, 1,
    c88_y_relopTxtStartIdx, c88_y_relopTxtEndIdx, c88_y_relationalopEps,
    c88_y_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 69U, 6,
                    c88_jb_transitionTxtStartIdx, c88_jb_transitionTxtEndIdx,
                    12U, c88_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 69U, 4,
    c88_ab_relopTxtStartIdx, c88_ab_relopTxtEndIdx, c88_ab_relationalopEps,
    c88_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 70U, 3,
                    c88_kb_transitionTxtStartIdx, c88_kb_transitionTxtEndIdx, 5U,
                    c88_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 70U, 1,
    c88_bb_relopTxtStartIdx, c88_bb_relopTxtEndIdx, c88_bb_relationalopEps,
    c88_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 38U, 2,
                    c88_lb_transitionTxtStartIdx, c88_lb_transitionTxtEndIdx, 3U,
                    c88_lb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 41U, 5,
                    c88_mb_transitionTxtStartIdx, c88_mb_transitionTxtEndIdx,
                    10U, c88_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 41U, 1,
    c88_cb_relopTxtStartIdx, c88_cb_relopTxtEndIdx, c88_cb_relationalopEps,
    c88_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 170U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 171U, 1,
                    c88_nb_transitionTxtStartIdx, c88_nb_transitionTxtEndIdx, 1U,
                    c88_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 171U, 1,
    c88_db_relopTxtStartIdx, c88_db_relopTxtEndIdx, c88_db_relationalopEps,
    c88_db_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 172U, 1,
                    c88_ob_transitionTxtStartIdx, c88_ob_transitionTxtEndIdx, 1U,
                    c88_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 172U, 1,
    c88_eb_relopTxtStartIdx, c88_eb_relopTxtEndIdx, c88_eb_relationalopEps,
    c88_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 173U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 174U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 175U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 176U, 2,
                    c88_pb_transitionTxtStartIdx, c88_pb_transitionTxtEndIdx, 4U,
                    c88_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 176U, 2,
    c88_fb_relopTxtStartIdx, c88_fb_relopTxtEndIdx, c88_fb_relationalopEps,
    c88_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 177U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 178U, 2,
                    c88_qb_transitionTxtStartIdx, c88_qb_transitionTxtEndIdx, 3U,
                    c88_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 178U, 2,
    c88_gb_relopTxtStartIdx, c88_gb_relopTxtEndIdx, c88_gb_relationalopEps,
    c88_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 179U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 194U, 1,
                    c88_rb_transitionTxtStartIdx, c88_rb_transitionTxtEndIdx, 1U,
                    c88_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 201U, 1,
                    c88_sb_transitionTxtStartIdx, c88_sb_transitionTxtEndIdx, 1U,
                    c88_sb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 195U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 195U, 1U,
    c88_c_saturationTxtStartIdx, c88_c_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 193U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 200U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 180U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 180U, 1U,
    c88_d_saturationTxtStartIdx, c88_d_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 181U, 1,
                    c88_tb_transitionTxtStartIdx, c88_tb_transitionTxtEndIdx, 1U,
                    c88_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 181U, 1,
    c88_hb_relopTxtStartIdx, c88_hb_relopTxtEndIdx, c88_hb_relationalopEps,
    c88_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 182U, 2,
                    c88_ub_transitionTxtStartIdx, c88_ub_transitionTxtEndIdx, 3U,
                    c88_ub_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 183U, 1,
                    c88_vb_transitionTxtStartIdx, c88_vb_transitionTxtEndIdx, 1U,
                    c88_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 183U, 1,
    c88_ib_relopTxtStartIdx, c88_ib_relopTxtEndIdx, c88_ib_relationalopEps,
    c88_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 184U, 1,
                    c88_wb_transitionTxtStartIdx, c88_wb_transitionTxtEndIdx, 1U,
                    c88_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 184U, 1,
    c88_jb_relopTxtStartIdx, c88_jb_relopTxtEndIdx, c88_jb_relationalopEps,
    c88_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 185U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 186U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 187U, 2,
                    c88_xb_transitionTxtStartIdx, c88_xb_transitionTxtEndIdx, 3U,
                    c88_xb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 188U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 188U, 1U,
    c88_e_saturationTxtStartIdx, c88_e_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 189U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 190U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 190U, 1U,
    c88_f_saturationTxtStartIdx, c88_f_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 191U, 2,
                    c88_yb_transitionTxtStartIdx, c88_yb_transitionTxtEndIdx, 3U,
                    c88_yb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 192U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 47U, 1,
                    c88_ac_transitionTxtStartIdx, c88_ac_transitionTxtEndIdx, 1U,
                    c88_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 47U, 1,
    c88_kb_relopTxtStartIdx, c88_kb_relopTxtEndIdx, c88_kb_relationalopEps,
    c88_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 48U, 1,
                    c88_bc_transitionTxtStartIdx, c88_bc_transitionTxtEndIdx, 1U,
                    c88_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 48U, 1,
    c88_lb_relopTxtStartIdx, c88_lb_relopTxtEndIdx, c88_lb_relationalopEps,
    c88_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 52U, 1,
                    c88_cc_transitionTxtStartIdx, c88_cc_transitionTxtEndIdx, 1U,
                    c88_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 52U, 1,
    c88_mb_relopTxtStartIdx, c88_mb_relopTxtEndIdx, c88_mb_relationalopEps,
    c88_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 53U, 2,
                    c88_dc_transitionTxtStartIdx, c88_dc_transitionTxtEndIdx, 3U,
                    c88_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 53U, 2,
    c88_nb_relopTxtStartIdx, c88_nb_relopTxtEndIdx, c88_nb_relationalopEps,
    c88_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 56U, 1,
                    c88_ec_transitionTxtStartIdx, c88_ec_transitionTxtEndIdx, 1U,
                    c88_ec_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 56U, 1,
    c88_ob_relopTxtStartIdx, c88_ob_relopTxtEndIdx, c88_ob_relationalopEps,
    c88_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 58U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 59U, 1,
                    c88_fc_transitionTxtStartIdx, c88_fc_transitionTxtEndIdx, 1U,
                    c88_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 59U, 1,
    c88_pb_relopTxtStartIdx, c88_pb_relopTxtEndIdx, c88_pb_relationalopEps,
    c88_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 60U, 1,
                    c88_gc_transitionTxtStartIdx, c88_gc_transitionTxtEndIdx, 1U,
                    c88_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 60U, 1,
    c88_qb_relopTxtStartIdx, c88_qb_relopTxtEndIdx, c88_qb_relationalopEps,
    c88_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 61U, 3,
                    c88_hc_transitionTxtStartIdx, c88_hc_transitionTxtEndIdx, 5U,
                    c88_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 61U, 3,
    c88_rb_relopTxtStartIdx, c88_rb_relopTxtEndIdx, c88_rb_relationalopEps,
    c88_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 87U, 1,
                    c88_ic_transitionTxtStartIdx, c88_ic_transitionTxtEndIdx, 1U,
                    c88_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 87U, 1,
    c88_sb_relopTxtStartIdx, c88_sb_relopTxtEndIdx, c88_sb_relationalopEps,
    c88_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 88U, 1,
                    c88_jc_transitionTxtStartIdx, c88_jc_transitionTxtEndIdx, 1U,
                    c88_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 88U, 1,
    c88_tb_relopTxtStartIdx, c88_tb_relopTxtEndIdx, c88_tb_relationalopEps,
    c88_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 92U, 2,
                    c88_kc_transitionTxtStartIdx, c88_kc_transitionTxtEndIdx, 4U,
                    c88_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 92U, 2,
    c88_ub_relopTxtStartIdx, c88_ub_relopTxtEndIdx, c88_ub_relationalopEps,
    c88_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 94U, 2,
                    c88_lc_transitionTxtStartIdx, c88_lc_transitionTxtEndIdx, 3U,
                    c88_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 94U, 2,
    c88_vb_relopTxtStartIdx, c88_vb_relopTxtEndIdx, c88_vb_relationalopEps,
    c88_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 97U, 2,
                    c88_mc_transitionTxtStartIdx, c88_mc_transitionTxtEndIdx, 3U,
                    c88_mc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 98U, 1,
                    c88_nc_transitionTxtStartIdx, c88_nc_transitionTxtEndIdx, 1U,
                    c88_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 98U, 1,
    c88_wb_relopTxtStartIdx, c88_wb_relopTxtEndIdx, c88_wb_relationalopEps,
    c88_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 101U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 102U, 1,
                    c88_oc_transitionTxtStartIdx, c88_oc_transitionTxtEndIdx, 1U,
                    c88_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 102U, 1,
    c88_xb_relopTxtStartIdx, c88_xb_relopTxtEndIdx, c88_xb_relationalopEps,
    c88_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 103U, 1,
                    c88_pc_transitionTxtStartIdx, c88_pc_transitionTxtEndIdx, 1U,
                    c88_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 103U, 1,
    c88_yb_relopTxtStartIdx, c88_yb_relopTxtEndIdx, c88_yb_relationalopEps,
    c88_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 104U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 105U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 106U, 1,
                    c88_qc_transitionTxtStartIdx, c88_qc_transitionTxtEndIdx, 1U,
                    c88_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 106U, 1,
    c88_ac_relopTxtStartIdx, c88_ac_relopTxtEndIdx, c88_ac_relationalopEps,
    c88_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 107U, 2,
                    c88_rc_transitionTxtStartIdx, c88_rc_transitionTxtEndIdx, 4U,
                    c88_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 107U, 2,
    c88_bc_relopTxtStartIdx, c88_bc_relopTxtEndIdx, c88_bc_relationalopEps,
    c88_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 109U, 2,
                    c88_sc_transitionTxtStartIdx, c88_sc_transitionTxtEndIdx, 3U,
                    c88_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 109U, 2,
    c88_cc_relopTxtStartIdx, c88_cc_relopTxtEndIdx, c88_cc_relationalopEps,
    c88_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 110U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 111U, 1,
                    c88_tc_transitionTxtStartIdx, c88_tc_transitionTxtEndIdx, 1U,
                    c88_tc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 199U, 1,
                    c88_uc_transitionTxtStartIdx, c88_uc_transitionTxtEndIdx, 1U,
                    c88_uc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 112U, 1U,
    c88_g_saturationTxtStartIdx, c88_g_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 113U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 198U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 114U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 114U, 1U,
    c88_h_saturationTxtStartIdx, c88_h_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 115U, 1,
                    c88_vc_transitionTxtStartIdx, c88_vc_transitionTxtEndIdx, 1U,
                    c88_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 115U, 1,
    c88_dc_relopTxtStartIdx, c88_dc_relopTxtEndIdx, c88_dc_relationalopEps,
    c88_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 116U, 2,
                    c88_wc_transitionTxtStartIdx, c88_wc_transitionTxtEndIdx, 3U,
                    c88_wc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 117U, 1,
                    c88_xc_transitionTxtStartIdx, c88_xc_transitionTxtEndIdx, 1U,
                    c88_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 117U, 1,
    c88_ec_relopTxtStartIdx, c88_ec_relopTxtEndIdx, c88_ec_relationalopEps,
    c88_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 118U, 1,
                    c88_yc_transitionTxtStartIdx, c88_yc_transitionTxtEndIdx, 1U,
                    c88_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 118U, 1,
    c88_fc_relopTxtStartIdx, c88_fc_relopTxtEndIdx, c88_fc_relationalopEps,
    c88_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 119U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 121U, 2,
                    c88_ad_transitionTxtStartIdx, c88_ad_transitionTxtEndIdx, 3U,
                    c88_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 122U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 122U, 1U,
    c88_i_saturationTxtStartIdx, c88_i_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 123U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c88_covrtInstance, 5U, 124U, 1U,
    c88_j_saturationTxtStartIdx, c88_j_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 125U, 2,
                    c88_bd_transitionTxtStartIdx, c88_bd_transitionTxtEndIdx, 3U,
                    c88_bd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 126U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 45U, 2,
                    c88_cd_transitionTxtStartIdx, c88_cd_transitionTxtEndIdx, 3U,
                    c88_cd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 44U, 6,
                    c88_dd_transitionTxtStartIdx, c88_dd_transitionTxtEndIdx,
                    12U, c88_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 44U, 2,
    c88_gc_relopTxtStartIdx, c88_gc_relopTxtEndIdx, c88_gc_relationalopEps,
    c88_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 24U, 1,
                    c88_ed_transitionTxtStartIdx, c88_ed_transitionTxtEndIdx, 1U,
                    c88_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 24U, 1,
    c88_hc_relopTxtStartIdx, c88_hc_relopTxtEndIdx, c88_hc_relationalopEps,
    c88_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 25U, 1,
                    c88_fd_transitionTxtStartIdx, c88_fd_transitionTxtEndIdx, 1U,
                    c88_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 25U, 1,
    c88_ic_relopTxtStartIdx, c88_ic_relopTxtEndIdx, c88_ic_relationalopEps,
    c88_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 26U, 2,
                    c88_gd_transitionTxtStartIdx, c88_gd_transitionTxtEndIdx, 3U,
                    c88_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 26U, 2,
    c88_jc_relopTxtStartIdx, c88_jc_relopTxtEndIdx, c88_jc_relationalopEps,
    c88_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 197U, 4,
                    c88_hd_transitionTxtStartIdx, c88_hd_transitionTxtEndIdx, 7U,
                    c88_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 197U, 4,
    c88_kc_relopTxtStartIdx, c88_kc_relopTxtEndIdx, c88_kc_relationalopEps,
    c88_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 32U, 1,
                    c88_id_transitionTxtStartIdx, c88_id_transitionTxtEndIdx, 1U,
                    c88_id_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 33U, 1,
                    c88_jd_transitionTxtStartIdx, c88_jd_transitionTxtEndIdx, 1U,
                    c88_jd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 196U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 34U, 4,
                    c88_kd_transitionTxtStartIdx, c88_kd_transitionTxtEndIdx, 8U,
                    c88_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c88_covrtInstance, 34U, 4,
    c88_lc_relopTxtStartIdx, c88_lc_relopTxtEndIdx, c88_lc_relationalopEps,
    c88_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 127U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c88_covrtInstance, 128U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c88_RuntimeVar);
  sf_mex_destroy(&chartInstance->c88_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c88_covrtInstance);
}

static void enable_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c88_set_sim_state_side_effects_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c88_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c88_is_CONVER_GRU == c88_IN_CONVER) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c88_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c88_is_GT_PRO == c88_IN_DELAY_0) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c88_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c88_is_PT_PRO1 == c88_b_IN_DELAY_0) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 13) == 0.0)) {
      chartInstance->c88_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c88_is_PT_ACT_1_PRO == c88_IN_START) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 20) == 0.0)) {
      chartInstance->c88_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c88_is_PT_ACT_2_PRO == c88_IN_START) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c88_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO ==
         c88_IN_DEALY1) && (sf_mex_sub
                            (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 32) == 0.0)) {
      chartInstance->c88_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO ==
         c88_IN_DEALY2) && (sf_mex_sub
                            (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 33) == 0.0)) {
      chartInstance->c88_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO ==
         c88_IN_DEALY3) && (sf_mex_sub
                            (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 34) == 0.0)) {
      chartInstance->c88_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_ACTION_3) &&
        (sf_mex_sub(chartInstance->c88_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 46) == 0.0)) {
      chartInstance->c88_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO == c88_b_IN_DEALY2) &&
        (sf_mex_sub(chartInstance->c88_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 53) == 0.0)) {
      chartInstance->c88_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY1) &&
        (sf_mex_sub(chartInstance->c88_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c88_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY2) &&
        (sf_mex_sub(chartInstance->c88_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 61) == 0.0)) {
      chartInstance->c88_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY3) &&
        (sf_mex_sub(chartInstance->c88_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 62) == 0.0)) {
      chartInstance->c88_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c88_is_MODE_REQ_PRO == c88_IN_INIT) && (sf_mex_sub
         (chartInstance->c88_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 78) == 0.0)) {
      chartInstance->c88_temporalCounter_i1 = 0U;
    }

    chartInstance->c88_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c88_set_sim_state_side_effects_c88_ECU_baseline_S(chartInstance);
  chartInstance->c88_JITTransitionAnimation[0] = 0U;
  chartInstance->c88_JITTransitionAnimation[1] = 0U;
  chartInstance->c88_JITTransitionAnimation[2] = 0U;
  chartInstance->c88_JITTransitionAnimation[3] = 0U;
  chartInstance->c88_JITTransitionAnimation[4] = 0U;
  chartInstance->c88_JITTransitionAnimation[5] = 0U;
  chartInstance->c88_JITTransitionAnimation[6] = 0U;
  chartInstance->c88_JITTransitionAnimation[7] = 0U;
  chartInstance->c88_JITTransitionAnimation[8] = 0U;
  chartInstance->c88_JITTransitionAnimation[9] = 0U;
  chartInstance->c88_JITTransitionAnimation[10] = 0U;
  chartInstance->c88_JITTransitionAnimation[11] = 0U;
  chartInstance->c88_JITTransitionAnimation[12] = 0U;
  chartInstance->c88_JITTransitionAnimation[13] = 0U;
  chartInstance->c88_JITTransitionAnimation[14] = 0U;
  chartInstance->c88_JITTransitionAnimation[15] = 0U;
  chartInstance->c88_JITTransitionAnimation[16] = 0U;
  chartInstance->c88_JITTransitionAnimation[17] = 0U;
  chartInstance->c88_JITTransitionAnimation[18] = 0U;
  chartInstance->c88_JITTransitionAnimation[19] = 0U;
  chartInstance->c88_JITTransitionAnimation[20] = 0U;
  chartInstance->c88_JITTransitionAnimation[21] = 0U;
  chartInstance->c88_JITTransitionAnimation[22] = 0U;
  chartInstance->c88_JITTransitionAnimation[23] = 0U;
  chartInstance->c88_JITTransitionAnimation[24] = 0U;
  chartInstance->c88_JITTransitionAnimation[25] = 0U;
  chartInstance->c88_JITTransitionAnimation[26] = 0U;
  chartInstance->c88_JITTransitionAnimation[27] = 0U;
  chartInstance->c88_JITTransitionAnimation[28] = 0U;
  chartInstance->c88_JITTransitionAnimation[29] = 0U;
  chartInstance->c88_JITTransitionAnimation[30] = 0U;
  chartInstance->c88_JITTransitionAnimation[31] = 0U;
  chartInstance->c88_JITTransitionAnimation[32] = 0U;
  chartInstance->c88_JITTransitionAnimation[33] = 0U;
  chartInstance->c88_JITTransitionAnimation[34] = 0U;
  chartInstance->c88_JITTransitionAnimation[35] = 0U;
  chartInstance->c88_JITTransitionAnimation[36] = 0U;
  chartInstance->c88_JITTransitionAnimation[37] = 0U;
  chartInstance->c88_JITTransitionAnimation[38] = 0U;
  chartInstance->c88_JITTransitionAnimation[39] = 0U;
  chartInstance->c88_JITTransitionAnimation[40] = 0U;
  chartInstance->c88_JITTransitionAnimation[41] = 0U;
  chartInstance->c88_JITTransitionAnimation[42] = 0U;
  chartInstance->c88_JITTransitionAnimation[43] = 0U;
  chartInstance->c88_JITTransitionAnimation[44] = 0U;
  chartInstance->c88_JITTransitionAnimation[45] = 0U;
  chartInstance->c88_JITTransitionAnimation[46] = 0U;
  chartInstance->c88_JITTransitionAnimation[47] = 0U;
  chartInstance->c88_JITTransitionAnimation[48] = 0U;
  chartInstance->c88_JITTransitionAnimation[49] = 0U;
  chartInstance->c88_JITTransitionAnimation[50] = 0U;
  chartInstance->c88_JITTransitionAnimation[51] = 0U;
  chartInstance->c88_JITTransitionAnimation[52] = 0U;
  chartInstance->c88_JITTransitionAnimation[53] = 0U;
  chartInstance->c88_JITTransitionAnimation[54] = 0U;
  chartInstance->c88_JITTransitionAnimation[55] = 0U;
  chartInstance->c88_JITTransitionAnimation[56] = 0U;
  chartInstance->c88_JITTransitionAnimation[57] = 0U;
  chartInstance->c88_JITTransitionAnimation[58] = 0U;
  chartInstance->c88_JITTransitionAnimation[59] = 0U;
  chartInstance->c88_JITTransitionAnimation[60] = 0U;
  chartInstance->c88_JITTransitionAnimation[61] = 0U;
  chartInstance->c88_JITTransitionAnimation[62] = 0U;
  chartInstance->c88_JITTransitionAnimation[63] = 0U;
  chartInstance->c88_JITTransitionAnimation[64] = 0U;
  chartInstance->c88_JITTransitionAnimation[65] = 0U;
  chartInstance->c88_JITTransitionAnimation[66] = 0U;
  chartInstance->c88_JITTransitionAnimation[67] = 0U;
  chartInstance->c88_JITTransitionAnimation[68] = 0U;
  chartInstance->c88_JITTransitionAnimation[69] = 0U;
  chartInstance->c88_JITTransitionAnimation[70] = 0U;
  chartInstance->c88_JITTransitionAnimation[71] = 0U;
  chartInstance->c88_JITTransitionAnimation[72] = 0U;
  chartInstance->c88_JITTransitionAnimation[73] = 0U;
  chartInstance->c88_JITTransitionAnimation[74] = 0U;
  chartInstance->c88_JITTransitionAnimation[75] = 0U;
  chartInstance->c88_JITTransitionAnimation[76] = 0U;
  chartInstance->c88_JITTransitionAnimation[77] = 0U;
  chartInstance->c88_JITTransitionAnimation[78] = 0U;
  chartInstance->c88_JITTransitionAnimation[79] = 0U;
  chartInstance->c88_JITTransitionAnimation[80] = 0U;
  chartInstance->c88_JITTransitionAnimation[81] = 0U;
  chartInstance->c88_JITTransitionAnimation[82] = 0U;
  chartInstance->c88_JITTransitionAnimation[83] = 0U;
  chartInstance->c88_JITTransitionAnimation[84] = 0U;
  chartInstance->c88_JITTransitionAnimation[85] = 0U;
  chartInstance->c88_JITTransitionAnimation[86] = 0U;
  chartInstance->c88_JITTransitionAnimation[87] = 0U;
  chartInstance->c88_JITTransitionAnimation[88] = 0U;
  chartInstance->c88_JITTransitionAnimation[89] = 0U;
  chartInstance->c88_JITTransitionAnimation[90] = 0U;
  chartInstance->c88_JITTransitionAnimation[91] = 0U;
  chartInstance->c88_JITTransitionAnimation[92] = 0U;
  chartInstance->c88_JITTransitionAnimation[93] = 0U;
  chartInstance->c88_JITTransitionAnimation[94] = 0U;
  chartInstance->c88_JITTransitionAnimation[95] = 0U;
  chartInstance->c88_JITTransitionAnimation[96] = 0U;
  chartInstance->c88_JITTransitionAnimation[97] = 0U;
  chartInstance->c88_JITTransitionAnimation[98] = 0U;
  chartInstance->c88_JITTransitionAnimation[99] = 0U;
  chartInstance->c88_JITTransitionAnimation[100] = 0U;
  chartInstance->c88_JITTransitionAnimation[101] = 0U;
  chartInstance->c88_JITTransitionAnimation[102] = 0U;
  chartInstance->c88_JITTransitionAnimation[103] = 0U;
  chartInstance->c88_JITTransitionAnimation[104] = 0U;
  chartInstance->c88_JITTransitionAnimation[105] = 0U;
  chartInstance->c88_JITTransitionAnimation[106] = 0U;
  chartInstance->c88_JITTransitionAnimation[107] = 0U;
  chartInstance->c88_JITTransitionAnimation[108] = 0U;
  chartInstance->c88_JITTransitionAnimation[109] = 0U;
  chartInstance->c88_JITTransitionAnimation[110] = 0U;
  chartInstance->c88_JITTransitionAnimation[111] = 0U;
  chartInstance->c88_JITTransitionAnimation[112] = 0U;
  chartInstance->c88_JITTransitionAnimation[113] = 0U;
  chartInstance->c88_JITTransitionAnimation[114] = 0U;
  chartInstance->c88_JITTransitionAnimation[115] = 0U;
  chartInstance->c88_JITTransitionAnimation[116] = 0U;
  chartInstance->c88_JITTransitionAnimation[117] = 0U;
  chartInstance->c88_JITTransitionAnimation[118] = 0U;
  chartInstance->c88_JITTransitionAnimation[119] = 0U;
  chartInstance->c88_JITTransitionAnimation[120] = 0U;
  chartInstance->c88_JITTransitionAnimation[121] = 0U;
  chartInstance->c88_JITTransitionAnimation[122] = 0U;
  chartInstance->c88_JITTransitionAnimation[123] = 0U;
  chartInstance->c88_JITTransitionAnimation[124] = 0U;
  chartInstance->c88_JITTransitionAnimation[125] = 0U;
  chartInstance->c88_JITTransitionAnimation[126] = 0U;
  chartInstance->c88_JITTransitionAnimation[127] = 0U;
  chartInstance->c88_JITTransitionAnimation[128] = 0U;
  chartInstance->c88_JITTransitionAnimation[129] = 0U;
  chartInstance->c88_JITTransitionAnimation[130] = 0U;
  chartInstance->c88_JITTransitionAnimation[131] = 0U;
  chartInstance->c88_JITTransitionAnimation[132] = 0U;
  chartInstance->c88_JITTransitionAnimation[133] = 0U;
  chartInstance->c88_JITTransitionAnimation[134] = 0U;
  chartInstance->c88_JITTransitionAnimation[135] = 0U;
  chartInstance->c88_JITTransitionAnimation[136] = 0U;
  chartInstance->c88_JITTransitionAnimation[137] = 0U;
  chartInstance->c88_JITTransitionAnimation[138] = 0U;
  chartInstance->c88_JITTransitionAnimation[139] = 0U;
  chartInstance->c88_JITTransitionAnimation[140] = 0U;
  chartInstance->c88_JITTransitionAnimation[141] = 0U;
  chartInstance->c88_JITTransitionAnimation[142] = 0U;
  chartInstance->c88_JITTransitionAnimation[143] = 0U;
  chartInstance->c88_JITTransitionAnimation[144] = 0U;
  chartInstance->c88_JITTransitionAnimation[145] = 0U;
  chartInstance->c88_JITTransitionAnimation[146] = 0U;
  chartInstance->c88_JITTransitionAnimation[147] = 0U;
  chartInstance->c88_JITTransitionAnimation[148] = 0U;
  chartInstance->c88_JITTransitionAnimation[149] = 0U;
  chartInstance->c88_JITTransitionAnimation[150] = 0U;
  chartInstance->c88_JITTransitionAnimation[151] = 0U;
  chartInstance->c88_JITTransitionAnimation[152] = 0U;
  chartInstance->c88_JITTransitionAnimation[153] = 0U;
  chartInstance->c88_JITTransitionAnimation[154] = 0U;
  chartInstance->c88_JITTransitionAnimation[155] = 0U;
  chartInstance->c88_JITTransitionAnimation[156] = 0U;
  chartInstance->c88_JITTransitionAnimation[157] = 0U;
  chartInstance->c88_JITTransitionAnimation[158] = 0U;
  chartInstance->c88_JITTransitionAnimation[159] = 0U;
  chartInstance->c88_JITTransitionAnimation[160] = 0U;
  chartInstance->c88_JITTransitionAnimation[161] = 0U;
  chartInstance->c88_JITTransitionAnimation[162] = 0U;
  chartInstance->c88_JITTransitionAnimation[163] = 0U;
  chartInstance->c88_JITTransitionAnimation[164] = 0U;
  chartInstance->c88_JITTransitionAnimation[165] = 0U;
  chartInstance->c88_JITTransitionAnimation[166] = 0U;
  chartInstance->c88_JITTransitionAnimation[167] = 0U;
  chartInstance->c88_JITTransitionAnimation[168] = 0U;
  chartInstance->c88_JITTransitionAnimation[169] = 0U;
  chartInstance->c88_JITTransitionAnimation[170] = 0U;
  chartInstance->c88_JITTransitionAnimation[171] = 0U;
  chartInstance->c88_JITTransitionAnimation[172] = 0U;
  chartInstance->c88_JITTransitionAnimation[173] = 0U;
  chartInstance->c88_JITTransitionAnimation[174] = 0U;
  chartInstance->c88_JITTransitionAnimation[175] = 0U;
  chartInstance->c88_JITTransitionAnimation[176] = 0U;
  chartInstance->c88_JITTransitionAnimation[177] = 0U;
  chartInstance->c88_JITTransitionAnimation[178] = 0U;
  chartInstance->c88_JITTransitionAnimation[179] = 0U;
  chartInstance->c88_JITTransitionAnimation[180] = 0U;
  chartInstance->c88_JITTransitionAnimation[181] = 0U;
  chartInstance->c88_JITTransitionAnimation[182] = 0U;
  chartInstance->c88_JITTransitionAnimation[183] = 0U;
  chartInstance->c88_JITTransitionAnimation[184] = 0U;
  chartInstance->c88_JITTransitionAnimation[185] = 0U;
  chartInstance->c88_JITTransitionAnimation[186] = 0U;
  chartInstance->c88_JITTransitionAnimation[187] = 0U;
  chartInstance->c88_JITTransitionAnimation[188] = 0U;
  chartInstance->c88_JITTransitionAnimation[189] = 0U;
  chartInstance->c88_JITTransitionAnimation[190] = 0U;
  chartInstance->c88_JITTransitionAnimation[191] = 0U;
  chartInstance->c88_JITTransitionAnimation[192] = 0U;
  chartInstance->c88_JITTransitionAnimation[193] = 0U;
  chartInstance->c88_JITTransitionAnimation[194] = 0U;
  chartInstance->c88_JITTransitionAnimation[195] = 0U;
  chartInstance->c88_JITTransitionAnimation[196] = 0U;
  chartInstance->c88_JITTransitionAnimation[197] = 0U;
  chartInstance->c88_JITTransitionAnimation[198] = 0U;
  chartInstance->c88_JITTransitionAnimation[199] = 0U;
  chartInstance->c88_JITTransitionAnimation[200] = 0U;
  chartInstance->c88_JITTransitionAnimation[201] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c88_temporalCounter_i1 < 1U) {
    chartInstance->c88_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i2 < 1U) {
    chartInstance->c88_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i3 < 1U) {
    chartInstance->c88_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i4 < 31U) {
    chartInstance->c88_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i5 < 7U) {
    chartInstance->c88_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i6 < 1U) {
    chartInstance->c88_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i6 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c88_temporalCounter_i7++;
  }

  if (chartInstance->c88_temporalCounter_i8 < 1U) {
    chartInstance->c88_temporalCounter_i8 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i8 + 1U);
  }

  if (chartInstance->c88_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c88_temporalCounter_i9++;
  }

  if (chartInstance->c88_temporalCounter_i10 < 1U) {
    chartInstance->c88_temporalCounter_i10 = (uint8_T)((uint32_T)
      chartInstance->c88_temporalCounter_i10 + 1U);
  }

  c88_broadcast_Timer_c88_ECU_baseline_S(chartInstance);
  c88_update_jit_animation_c88_ECU_baseline_S(chartInstance);
  c88_do_animation_call_c88_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c88_update_jit_animation_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c88_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO == c88_b_IN_READY);
  chartInstance->c88_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO == c88_b_IN_DELAY);
  chartInstance->c88_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO == 1U);
  chartInstance->c88_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO == c88_IN_ACTION_1);
  chartInstance->c88_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1 == 1U);
  chartInstance->c88_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c88_is_active_PT_PRO1 == 1U);
  chartInstance->c88_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO1 == c88_c_IN_INIT);
  chartInstance->c88_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO1 == c88_c_IN_DELAY);
  chartInstance->c88_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO1 == c88_b_IN_DELAY_0);
  chartInstance->c88_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO1 == c88_b_IN_PRO);
  chartInstance->c88_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c88_is_active_PT == 1U);
  chartInstance->c88_JITStateAnimation[11U] = (uint8_T)(chartInstance->c88_is_PT
    == c88_IN_ACTION);
  chartInstance->c88_JITStateAnimation[12U] = (uint8_T)(chartInstance->c88_is_PT
    == c88_c_IN_READY);
  chartInstance->c88_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c88_is_active_GT_PRO == 1U);
  chartInstance->c88_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c88_is_GT_PRO == c88_b_IN_INIT);
  chartInstance->c88_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c88_is_GT_PRO == c88_IN_DELAY_0);
  chartInstance->c88_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c88_is_GT_PRO == c88_IN_PRO);
  chartInstance->c88_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c88_is_active_GT == 1U);
  chartInstance->c88_JITStateAnimation[18U] = (uint8_T)(chartInstance->c88_is_GT
    == c88_IN_ACTION);
  chartInstance->c88_JITStateAnimation[19U] = (uint8_T)(chartInstance->c88_is_GT
    == c88_c_IN_READY);
  chartInstance->c88_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c88_is_active_PT_PRO == 1U);
  chartInstance->c88_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO == c88_IN_PT_INIT);
  chartInstance->c88_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c88_is_PT_PRO == c88_IN_PT_BLK);
  chartInstance->c88_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c88_is_PT_BLK == c88_IN_PT);
  chartInstance->c88_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c88_is_PT_BLK == c88_IN_PT_TEST);
  chartInstance->c88_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c88_is_PT_TEST == c88_IN_PILOT_FUEL_INJECTION);
  chartInstance->c88_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c88_is_PT_TEST == c88_IN_PILOT_FUEL_PR);
  chartInstance->c88_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c88_is_PT_TEST == c88_IN_BACKUP_MODE);
  chartInstance->c88_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c88_is_PT_TEST == c88_IN_BACKUP_MODE1);
  chartInstance->c88_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c88_is_active_CONVER_GRU == 1U);
  chartInstance->c88_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c88_is_CONVER_GRU == c88_IN_CONVER);
  chartInstance->c88_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c88_is_active_PT_ACT_1_PRO == 1U);
  chartInstance->c88_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c88_is_PT_ACT_1_PRO == c88_IN_START);
  chartInstance->c88_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c88_is_active_PT_ACT_2_PRO == 1U);
  chartInstance->c88_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c88_is_PT_ACT_2_PRO == c88_IN_START);
  chartInstance->c88_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU == 1U);
  chartInstance->c88_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU ==
     c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT);
  chartInstance->c88_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU ==
     c88_IN_XFER_GAS_TO_DIESEL_BACKUP_BLK);
  chartInstance->c88_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO == 1U);
  chartInstance->c88_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO ==
     c88_IN_XFER_GAS_TO_DIESEL_BACKUP);
  chartInstance->c88_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO == c88_IN_DEALY1);
  chartInstance->c88_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO == c88_b_IN_DELAY1);
  chartInstance->c88_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c88_is_active_PT_BACKUP_PRO == 1U);
  chartInstance->c88_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c88_is_PT_BACKUP_PRO == c88_b_IN_INIT);
  chartInstance->c88_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c88_is_PT_BACKUP_PRO == c88_IN_BACKUP_MODE);
  chartInstance->c88_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c88_is_PT_BACKUP_PRO == c88_IN_PRO);
  chartInstance->c88_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2 == 1U);
  chartInstance->c88_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO == 1U);
  chartInstance->c88_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_ACTION_1);
  chartInstance->c88_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_DELAY);
  chartInstance->c88_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_ACTION_3);
  chartInstance->c88_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_DELAY1);
  chartInstance->c88_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO == c88_IN_READY);
  chartInstance->c88_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_GRU == 1U);
  chartInstance->c88_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU ==
     c88_IN_XFER_GAS_TO_DIESEL_INIT);
  chartInstance->c88_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU ==
     c88_IN_XFER_GAS_TO_DIESEL_BLK);
  chartInstance->c88_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO == 1U);
  chartInstance->c88_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO == c88_IN_XFER_GAS_TO_DIESEL);
  chartInstance->c88_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO == c88_IN_STATE1);
  chartInstance->c88_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO == c88_IN_STATE2);
  chartInstance->c88_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO == c88_b_IN_DEALY2);
  chartInstance->c88_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU == 1U);
  chartInstance->c88_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU == c88_IN_INIT);
  chartInstance->c88_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU ==
     c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO);
  chartInstance->c88_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO ==
     c88_IN_XFER_GAS_TO_DIESEL_FUEL);
  chartInstance->c88_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY1);
  chartInstance->c88_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY2);
  chartInstance->c88_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_DEALY3);
  chartInstance->c88_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c88_is_active_MODE_REQ_BLK1 == 1U);
  chartInstance->c88_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c88_is_MODE_REQ_BLK1 == c88_IN_MODE_REQ_PRO);
  chartInstance->c88_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c88_is_MODE_REQ_PRO == c88_IN_INIT);
  chartInstance->c88_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 == 1U);
  chartInstance->c88_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 == c88_IN_INIT);
  chartInstance->c88_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 ==
     c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO);
  chartInstance->c88_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO ==
     c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT);
  chartInstance->c88_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO == c88_IN_DEALY1);
  chartInstance->c88_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO == c88_IN_DEALY2);
  chartInstance->c88_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO == c88_IN_DEALY3);
  chartInstance->c88_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c88_is_PT_TEST == c88_IN_BACKUP_MODE2);
  chartInstance->c88_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO == c88_IN_SELECT);
  chartInstance->c88_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO == c88_IN_SELECT);
}

static void c88_do_animation_call_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c88_ab_y = NULL;
  const mxArray *c88_ac_y = NULL;
  const mxArray *c88_b_y = NULL;
  const mxArray *c88_bb_y = NULL;
  const mxArray *c88_bc_y = NULL;
  const mxArray *c88_c_y = NULL;
  const mxArray *c88_cb_y = NULL;
  const mxArray *c88_cc_y = NULL;
  const mxArray *c88_d_y = NULL;
  const mxArray *c88_db_y = NULL;
  const mxArray *c88_dc_y = NULL;
  const mxArray *c88_e_y = NULL;
  const mxArray *c88_eb_y = NULL;
  const mxArray *c88_ec_y = NULL;
  const mxArray *c88_f_y = NULL;
  const mxArray *c88_fb_y = NULL;
  const mxArray *c88_fc_y = NULL;
  const mxArray *c88_g_y = NULL;
  const mxArray *c88_gb_y = NULL;
  const mxArray *c88_gc_y = NULL;
  const mxArray *c88_h_y = NULL;
  const mxArray *c88_hb_y = NULL;
  const mxArray *c88_hc_y = NULL;
  const mxArray *c88_i_y = NULL;
  const mxArray *c88_ib_y = NULL;
  const mxArray *c88_ic_y = NULL;
  const mxArray *c88_j_y = NULL;
  const mxArray *c88_jb_y = NULL;
  const mxArray *c88_k_y = NULL;
  const mxArray *c88_kb_y = NULL;
  const mxArray *c88_l_y = NULL;
  const mxArray *c88_lb_y = NULL;
  const mxArray *c88_m_y = NULL;
  const mxArray *c88_mb_y = NULL;
  const mxArray *c88_n_y = NULL;
  const mxArray *c88_nb_y = NULL;
  const mxArray *c88_o_y = NULL;
  const mxArray *c88_ob_y = NULL;
  const mxArray *c88_p_y = NULL;
  const mxArray *c88_pb_y = NULL;
  const mxArray *c88_q_y = NULL;
  const mxArray *c88_qb_y = NULL;
  const mxArray *c88_r_y = NULL;
  const mxArray *c88_rb_y = NULL;
  const mxArray *c88_s_y = NULL;
  const mxArray *c88_sb_y = NULL;
  const mxArray *c88_st;
  const mxArray *c88_t_y = NULL;
  const mxArray *c88_tb_y = NULL;
  const mxArray *c88_u_y = NULL;
  const mxArray *c88_ub_y = NULL;
  const mxArray *c88_v_y = NULL;
  const mxArray *c88_vb_y = NULL;
  const mxArray *c88_w_y = NULL;
  const mxArray *c88_wb_y = NULL;
  const mxArray *c88_x_y = NULL;
  const mxArray *c88_xb_y = NULL;
  const mxArray *c88_y = NULL;
  const mxArray *c88_y_y = NULL;
  const mxArray *c88_yb_y = NULL;
  c88_st = NULL;
  c88_st = NULL;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_createcellmatrix(58, 1), false);
  c88_b_y = NULL;
  sf_mex_assign(&c88_b_y, sf_mex_create("y", &chartInstance->c88_PT_ACT_1, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 0, c88_b_y);
  c88_c_y = NULL;
  sf_mex_assign(&c88_c_y, sf_mex_create("y", &chartInstance->c88_PT_ACT_2, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 1, c88_c_y);
  c88_d_y = NULL;
  sf_mex_assign(&c88_d_y, sf_mex_create("y",
    &chartInstance->c88_UiDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 2, c88_d_y);
  c88_e_y = NULL;
  sf_mex_assign(&c88_e_y, sf_mex_create("y", &chartInstance->c88_iDIESEL_OVERLAP,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 3, c88_e_y);
  c88_f_y = NULL;
  sf_mex_assign(&c88_f_y, sf_mex_create("y",
    &chartInstance->c88_is_active_c88_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 4, c88_f_y);
  c88_g_y = NULL;
  sf_mex_assign(&c88_g_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c88_y, 5, c88_g_y);
  c88_h_y = NULL;
  sf_mex_assign(&c88_h_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c88_y, 6, c88_h_y);
  c88_i_y = NULL;
  sf_mex_assign(&c88_i_y, sf_mex_create("y",
    &chartInstance->c88_is_active_PT_PRO1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 7, c88_i_y);
  c88_j_y = NULL;
  sf_mex_assign(&c88_j_y, sf_mex_create("y", &chartInstance->c88_is_active_PT, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 8, c88_j_y);
  c88_k_y = NULL;
  sf_mex_assign(&c88_k_y, sf_mex_create("y",
    &chartInstance->c88_is_active_GT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 9, c88_k_y);
  c88_l_y = NULL;
  sf_mex_assign(&c88_l_y, sf_mex_create("y", &chartInstance->c88_is_active_GT, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 10, c88_l_y);
  c88_m_y = NULL;
  sf_mex_assign(&c88_m_y, sf_mex_create("y",
    &chartInstance->c88_is_active_PT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 11, c88_m_y);
  c88_n_y = NULL;
  sf_mex_assign(&c88_n_y, sf_mex_create("y",
    &chartInstance->c88_is_active_CONVER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 12, c88_n_y);
  c88_o_y = NULL;
  sf_mex_assign(&c88_o_y, sf_mex_create("y",
    &chartInstance->c88_is_active_PT_ACT_1_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 13, c88_o_y);
  c88_p_y = NULL;
  sf_mex_assign(&c88_p_y, sf_mex_create("y",
    &chartInstance->c88_is_active_PT_ACT_2_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 14, c88_p_y);
  c88_q_y = NULL;
  sf_mex_assign(&c88_q_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c88_y, 15, c88_q_y);
  c88_r_y = NULL;
  sf_mex_assign(&c88_r_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c88_y, 16, c88_r_y);
  c88_s_y = NULL;
  sf_mex_assign(&c88_s_y, sf_mex_create("y",
    &chartInstance->c88_is_active_PT_BACKUP_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 17, c88_s_y);
  c88_t_y = NULL;
  sf_mex_assign(&c88_t_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 18, c88_t_y);
  c88_u_y = NULL;
  sf_mex_assign(&c88_u_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 19, c88_u_y);
  c88_v_y = NULL;
  sf_mex_assign(&c88_v_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 20, c88_v_y);
  c88_w_y = NULL;
  sf_mex_assign(&c88_w_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 21, c88_w_y);
  c88_x_y = NULL;
  sf_mex_assign(&c88_x_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 22, c88_x_y);
  c88_y_y = NULL;
  sf_mex_assign(&c88_y_y, sf_mex_create("y",
    &chartInstance->c88_is_active_MODE_REQ_BLK1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 23, c88_y_y);
  c88_ab_y = NULL;
  sf_mex_assign(&c88_ab_y, sf_mex_create("y",
    &chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c88_y, 24, c88_ab_y);
  c88_bb_y = NULL;
  sf_mex_assign(&c88_bb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 25, c88_bb_y);
  c88_cb_y = NULL;
  sf_mex_assign(&c88_cb_y, sf_mex_create("y", &chartInstance->c88_is_PT_PRO1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 26, c88_cb_y);
  c88_db_y = NULL;
  sf_mex_assign(&c88_db_y, sf_mex_create("y", &chartInstance->c88_is_PT, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 27, c88_db_y);
  c88_eb_y = NULL;
  sf_mex_assign(&c88_eb_y, sf_mex_create("y", &chartInstance->c88_is_GT_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 28, c88_eb_y);
  c88_fb_y = NULL;
  sf_mex_assign(&c88_fb_y, sf_mex_create("y", &chartInstance->c88_is_GT, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 29, c88_fb_y);
  c88_gb_y = NULL;
  sf_mex_assign(&c88_gb_y, sf_mex_create("y", &chartInstance->c88_is_PT_PRO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 30, c88_gb_y);
  c88_hb_y = NULL;
  sf_mex_assign(&c88_hb_y, sf_mex_create("y", &chartInstance->c88_is_PT_BLK, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 31, c88_hb_y);
  c88_ib_y = NULL;
  sf_mex_assign(&c88_ib_y, sf_mex_create("y", &chartInstance->c88_is_PT_TEST, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 32, c88_ib_y);
  c88_jb_y = NULL;
  sf_mex_assign(&c88_jb_y, sf_mex_create("y", &chartInstance->c88_is_CONVER_GRU,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 33, c88_jb_y);
  c88_kb_y = NULL;
  sf_mex_assign(&c88_kb_y, sf_mex_create("y",
    &chartInstance->c88_is_PT_ACT_1_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 34, c88_kb_y);
  c88_lb_y = NULL;
  sf_mex_assign(&c88_lb_y, sf_mex_create("y",
    &chartInstance->c88_is_PT_ACT_2_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 35, c88_lb_y);
  c88_mb_y = NULL;
  sf_mex_assign(&c88_mb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 36, c88_mb_y);
  c88_nb_y = NULL;
  sf_mex_assign(&c88_nb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 37, c88_nb_y);
  c88_ob_y = NULL;
  sf_mex_assign(&c88_ob_y, sf_mex_create("y",
    &chartInstance->c88_is_PT_BACKUP_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 38, c88_ob_y);
  c88_pb_y = NULL;
  sf_mex_assign(&c88_pb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 39, c88_pb_y);
  c88_qb_y = NULL;
  sf_mex_assign(&c88_qb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 40, c88_qb_y);
  c88_rb_y = NULL;
  sf_mex_assign(&c88_rb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 41, c88_rb_y);
  c88_sb_y = NULL;
  sf_mex_assign(&c88_sb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 42, c88_sb_y);
  c88_tb_y = NULL;
  sf_mex_assign(&c88_tb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 43, c88_tb_y);
  c88_ub_y = NULL;
  sf_mex_assign(&c88_ub_y, sf_mex_create("y",
    &chartInstance->c88_is_MODE_REQ_BLK1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 44, c88_ub_y);
  c88_vb_y = NULL;
  sf_mex_assign(&c88_vb_y, sf_mex_create("y",
    &chartInstance->c88_is_MODE_REQ_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 45, c88_vb_y);
  c88_wb_y = NULL;
  sf_mex_assign(&c88_wb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 46, c88_wb_y);
  c88_xb_y = NULL;
  sf_mex_assign(&c88_xb_y, sf_mex_create("y",
    &chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c88_y, 47, c88_xb_y);
  c88_yb_y = NULL;
  sf_mex_assign(&c88_yb_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 48, c88_yb_y);
  c88_ac_y = NULL;
  sf_mex_assign(&c88_ac_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 49, c88_ac_y);
  c88_bc_y = NULL;
  sf_mex_assign(&c88_bc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 50, c88_bc_y);
  c88_cc_y = NULL;
  sf_mex_assign(&c88_cc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 51, c88_cc_y);
  c88_dc_y = NULL;
  sf_mex_assign(&c88_dc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i10, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 52, c88_dc_y);
  c88_ec_y = NULL;
  sf_mex_assign(&c88_ec_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 53, c88_ec_y);
  c88_fc_y = NULL;
  sf_mex_assign(&c88_fc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i8, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 54, c88_fc_y);
  c88_gc_y = NULL;
  sf_mex_assign(&c88_gc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 55, c88_gc_y);
  c88_hc_y = NULL;
  sf_mex_assign(&c88_hc_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 56, c88_hc_y);
  c88_ic_y = NULL;
  sf_mex_assign(&c88_ic_y, sf_mex_create("y",
    &chartInstance->c88_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c88_y, 57, c88_ic_y);
  sf_mex_assign(&c88_st, c88_y, false);
  return c88_st;
}

static void set_sim_state_c88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_st)
{
  const mxArray *c88_u;
  c88_u = sf_mex_dup(c88_st);
  chartInstance->c88_PT_ACT_1 = c88_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c88_u, 0)), "PT_ACT_1");
  chartInstance->c88_PT_ACT_2 = c88_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c88_u, 1)), "PT_ACT_2");
  chartInstance->c88_UiDIESEL_OVERLAP = c88_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 2)), "UiDIESEL_OVERLAP");
  chartInstance->c88_iDIESEL_OVERLAP = c88_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 3)), "iDIESEL_OVERLAP");
  chartInstance->c88_is_active_c88_ECU_baseline_S = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 4)),
     "is_active_c88_ECU_baseline_S");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 5)),
    "is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1 =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 6)),
    "is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1");
  chartInstance->c88_is_active_PT_PRO1 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 7)), "is_active_PT_PRO1");
  chartInstance->c88_is_active_PT = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 8)), "is_active_PT");
  chartInstance->c88_is_active_GT_PRO = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 9)), "is_active_GT_PRO");
  chartInstance->c88_is_active_GT = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 10)), "is_active_GT");
  chartInstance->c88_is_active_PT_PRO = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 11)), "is_active_PT_PRO");
  chartInstance->c88_is_active_CONVER_GRU = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 12)), "is_active_CONVER_GRU");
  chartInstance->c88_is_active_PT_ACT_1_PRO = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 13)),
     "is_active_PT_ACT_1_PRO");
  chartInstance->c88_is_active_PT_ACT_2_PRO = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 14)),
     "is_active_PT_ACT_2_PRO");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 15)),
    "is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 16)),
    "is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO");
  chartInstance->c88_is_active_PT_BACKUP_PRO = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 17)),
     "is_active_PT_BACKUP_PRO");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2 =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 18)),
    "is_active_XFER_GAS_TO_DIESEL_CK_BLK2");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 19)),
    "is_active_XFER_GAS_TO_DIESEL_CK_PRO");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_GRU = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 20)),
     "is_active_XFER_GAS_TO_DIESEL_GRU");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 21)),
     "is_active_XFER_GAS_TO_DIESEL_PRO");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 22)),
    "is_active_XFER_GAS_TO_DIESEL_FUEL_GRU");
  chartInstance->c88_is_active_MODE_REQ_BLK1 = c88_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 23)),
     "is_active_MODE_REQ_BLK1");
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
    c88_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 24)),
    "is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
    c88_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 25)),
    "is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO");
  chartInstance->c88_is_PT_PRO1 = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 26)), "is_PT_PRO1");
  chartInstance->c88_is_PT = c88_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c88_u, 27)), "is_PT");
  chartInstance->c88_is_GT_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 28)), "is_GT_PRO");
  chartInstance->c88_is_GT = c88_g_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c88_u, 29)), "is_GT");
  chartInstance->c88_is_PT_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 30)), "is_PT_PRO");
  chartInstance->c88_is_PT_BLK = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 31)), "is_PT_BLK");
  chartInstance->c88_is_PT_TEST = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 32)), "is_PT_TEST");
  chartInstance->c88_is_CONVER_GRU = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 33)), "is_CONVER_GRU");
  chartInstance->c88_is_PT_ACT_1_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 34)), "is_PT_ACT_1_PRO");
  chartInstance->c88_is_PT_ACT_2_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 35)), "is_PT_ACT_2_PRO");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 36)),
     "is_XFER_GAS_TO_DIESEL_BACKUP_GRU");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 37)),
     "is_XFER_GAS_TO_DIESEL_BACKUP_PRO");
  chartInstance->c88_is_PT_BACKUP_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 38)), "is_PT_BACKUP_PRO");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 39)),
     "is_XFER_GAS_TO_DIESEL_CK_PRO");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 40)),
     "is_XFER_GAS_TO_DIESEL_GRU");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 41)),
     "is_XFER_GAS_TO_DIESEL_PRO");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 42)),
     "is_XFER_GAS_TO_DIESEL_FUEL_GRU");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 43)),
     "is_XFER_GAS_TO_DIESEL_FUEL_PRO");
  chartInstance->c88_is_MODE_REQ_BLK1 = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 44)), "is_MODE_REQ_BLK1");
  chartInstance->c88_is_MODE_REQ_PRO = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 45)), "is_MODE_REQ_PRO");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
    c88_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 46)),
    "is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3");
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
    c88_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c88_u, 47)),
    "is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO");
  chartInstance->c88_temporalCounter_i5 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 48)), "temporalCounter_i5");
  chartInstance->c88_temporalCounter_i4 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 49)), "temporalCounter_i4");
  chartInstance->c88_temporalCounter_i2 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 50)), "temporalCounter_i2");
  chartInstance->c88_temporalCounter_i6 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 51)), "temporalCounter_i6");
  chartInstance->c88_temporalCounter_i10 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 52)), "temporalCounter_i10");
  chartInstance->c88_temporalCounter_i3 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 53)), "temporalCounter_i3");
  chartInstance->c88_temporalCounter_i8 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 54)), "temporalCounter_i8");
  chartInstance->c88_temporalCounter_i1 = c88_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 55)), "temporalCounter_i1");
  chartInstance->c88_temporalCounter_i9 = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 56)), "temporalCounter_i9");
  chartInstance->c88_temporalCounter_i7 = c88_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c88_u, 57)), "temporalCounter_i7");
  sf_mex_assign(&chartInstance->c88_setSimStateSideEffectsInfo,
                c88_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c88_u, 58)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c88_u);
  chartInstance->c88_doSetSimStateSideEffects = 1U;
  c88_update_jit_animation_c88_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c88_st);
}

static void c88_initialize_debuginfo_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c88_sv[6] = { "MEM_MODE_REQ", "CPT_CODE", "CGT_CODE",
    "CPARA", "FSM_MODE", "C_DIESEL_START_FLAG_2" };

  int32_T c88_i;
  int32_T c88_i1;
  uint32_T c88_uv[6];
  uint32_T c88_uv1[6];
  void *c88_rv[6];
  void *c88_rv1[6];
  void *c88_rv2[6];
  c88_rv[0] = (void *)&c88_sf_marshallIn_uint8_T;
  c88_rv[1] = (void *)&c88_sf_marshallIn_uint32_T;
  c88_rv[2] = (void *)&c88_sf_marshallIn_uint32_T;
  c88_rv[3] = (void *)&c88_sf_marshallIn_matrix5000_real_T;
  c88_rv[4] = (void *)&c88_sf_marshallIn_real_T;
  c88_rv[5] = (void *)&c88_sf_marshallIn_uint16_T;
  c88_rv1[0] = (void *)&c88_sf_marshallOut_uint8_T;
  c88_rv1[1] = (void *)&c88_sf_marshallOut_uint32_T;
  c88_rv1[2] = (void *)&c88_sf_marshallOut_uint32_T;
  c88_rv1[3] = (void *)&c88_sf_marshallOut_matrix5000_real_T;
  c88_rv1[4] = (void *)&c88_sf_marshallOut_real_T;
  c88_rv1[5] = (void *)&c88_sf_marshallOut_uint16_T;
  c88_rv2[0] = (void *)chartInstance->c88_MEM_MODE_REQ;
  c88_rv2[1] = (void *)chartInstance->c88_CPT_CODE;
  c88_rv2[2] = (void *)chartInstance->c88_CGT_CODE;
  c88_rv2[3] = (void *)chartInstance->c88_CPARA;
  c88_rv2[4] = (void *)chartInstance->c88_FSM_MODE;
  c88_rv2[5] = (void *)chartInstance->c88_C_DIESEL_START_FLAG_2;
  for (c88_i = 0; c88_i < 6; c88_i++) {
    c88_uv[c88_i] = 0U;
  }

  for (c88_i1 = 0; c88_i1 < 6; c88_i1++) {
    c88_uv1[c88_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c88_RuntimeVar, 0U, 6U,
    c88_sv, c88_uv, &c88_rv2[0U], &c88_rv1[0U], &c88_rv[0U], c88_uv1);
}

static void initSimStructsc88_ECU_baseline_S(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c88_enter_internal_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c88_is_active_CONVER_GRU = 1U;
  chartInstance->c88_JITTransitionAnimation[35U] = 1U;
  chartInstance->c88_is_CONVER_GRU = c88_IN_CONVER;
  chartInstance->c88_temporalCounter_i2 = 0U;
  *chartInstance->c88_CPT_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(130U,
    &sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[0]);
  *chartInstance->c88_CGT_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(500U,
    &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0]);
  chartInstance->c88_is_active_GT_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[16U] = 1U;
  chartInstance->c88_is_GT_PRO = c88_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_GT_MODE = false;
  chartInstance->c88_is_active_PT_PRO1 = 1U;
  chartInstance->c88_JITTransitionAnimation[8U] = 1U;
  chartInstance->c88_is_PT_PRO1 = c88_c_IN_INIT;
  chartInstance->c88_is_active_PT_ACT_1_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[39U] = 1U;
  chartInstance->c88_is_PT_ACT_1_PRO = c88_IN_START;
  chartInstance->c88_temporalCounter_i6 = 0U;
  chartInstance->c88_is_active_PT_ACT_2_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[42U] = 1U;
  chartInstance->c88_is_PT_ACT_2_PRO = c88_IN_START;
  chartInstance->c88_temporalCounter_i10 = 0U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1 = 1U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[7U] = 1U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_b_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP[93] = false;
  sECU_baseline_SLocalData.m_m_LIF_DEBUG[2] = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 = 1U;
  chartInstance->c88_JITTransitionAnimation[170U] = 1U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 = c88_IN_INIT;
  sECU_baseline_SLocalData.m_m_STEP[30] = false;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU = 1U;
  chartInstance->c88_JITTransitionAnimation[46U] = 1U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU =
    c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2 = 1U;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[85U] = 1U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP[92] = false;
  sECU_baseline_SLocalData.m_m_LIF_DEBUG[1] = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_GRU = 1U;
  chartInstance->c88_JITTransitionAnimation[86U] = 1U;
  chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_IN_XFER_GAS_TO_DIESEL_INIT;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
  sECU_baseline_SLocalData.m_m_STEP[29] = false;
  sECU_baseline_SLocalData.m_m_STEP[30] = false;
  chartInstance->c88_is_active_PT_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[23U] = 1U;
  chartInstance->c88_is_PT_PRO = c88_IN_PT_INIT;
  chartInstance->c88_is_active_MODE_REQ_BLK1 = 1U;
  chartInstance->c88_is_MODE_REQ_BLK1 = c88_IN_MODE_REQ_PRO;
  chartInstance->c88_JITTransitionAnimation[129U] = 1U;
  chartInstance->c88_is_MODE_REQ_PRO = c88_IN_INIT;
  chartInstance->c88_temporalCounter_i1 = 0U;
  *chartInstance->c88_MEM_MODE_REQ = sECU_baseline_SLocalData.m_m_LMODE_REQ;
  if ((chartInstance->c88_is_active_MODE_REQ_BLK1 == 1U) &&
      (!(chartInstance->c88_is_MODE_REQ_BLK1 == c88_IN_MODE_REQ_PRO))) {
    sf_state_inconsistency_error(chartInstance->S, 6427);
  }

  chartInstance->c88_is_active_PT_BACKUP_PRO = 1U;
  chartInstance->c88_JITTransitionAnimation[66U] = 1U;
  chartInstance->c88_is_PT_BACKUP_PRO = c88_b_IN_INIT;
}

static void c88_PT_PRO1(SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  switch (chartInstance->c88_is_PT_PRO1) {
   case c88_c_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 30, 0,
                      c88_c_IN_DELAY);
    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      10U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 10U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      10U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP) != 0U) != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[10U] = 1U;
      chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_RESET_PT = true;
      chartInstance->c88_is_PT_PRO1 = c88_c_IN_INIT;
    }
    break;

   case c88_b_IN_DELAY_0:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 30, 0,
                      c88_b_IN_DELAY_0);
    sf_temporal_value_range_check_min(chartInstance->S, 5641U, 4.0, 0.0);
    c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 12U, 0,
      (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
    if (c88_b_temp) {
      c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 12U,
        1, (chartInstance->c88_temporalCounter_i5 >= 4) != 0U);
    }

    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      12U, 0U, c88_b_temp != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[12U] = 1U;
      chartInstance->c88_JITTransitionAnimation[11U] = 1U;
      sECU_baseline_SLocalData.m_m_PT_MODE = false;
      chartInstance->c88_PT_ACT_1 = false;
      covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 651U, (real_T)
                        chartInstance->c88_PT_ACT_1);
      chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_PT_PRO1 = c88_c_IN_DELAY;
    }
    break;

   case c88_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 30, 0, c88_c_IN_INIT);
    chartInstance->c88_JITTransitionAnimation[9U] = 1U;
    chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_PT_PRO1 = c88_b_IN_PRO;
    chartInstance->c88_is_active_PT = 1U;
    chartInstance->c88_JITTransitionAnimation[15U] = 1U;
    chartInstance->c88_is_PT = c88_c_IN_READY;
    break;

   case c88_b_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 30, 0, c88_b_IN_PRO);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      13U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U);
    if (c88_temp) {
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 13U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
    }

    c88_c_temp = c88_temp;
    if (c88_c_temp) {
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 13U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 13U, 1U, (real_T)
         *chartInstance->c88_CPT_CODE, 0.0, 0, 0U, *chartInstance->c88_CPT_CODE ==
         0U) != 0U);
    }

    c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      13U, 0U, c88_c_temp != 0U);
    if (c88_c_out) {
      chartInstance->c88_JITTransitionAnimation[13U] = 1U;
      switch (chartInstance->c88_is_PT) {
       case c88_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 1,
                          c88_IN_ACTION);
        chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_c_IN_READY:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 1,
                          c88_c_IN_READY);
        chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 1, 0);
        chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c88_is_active_PT = 0U;
      chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_PT_PRO1 = c88_b_IN_DELAY_0;
      chartInstance->c88_temporalCounter_i5 = 0U;
    } else {
      switch (chartInstance->c88_is_PT) {
       case c88_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 0,
                          c88_IN_ACTION);
        break;

       case c88_c_IN_READY:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 0,
                          c88_c_IN_READY);
        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 14U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          14U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 14U, 0U, (real_T)
           *chartInstance->c88_CPT_CODE, 0.0, 0, 4U,
           *chartInstance->c88_CPT_CODE > 0U) != 0U) != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[14U] = 1U;
          chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_PT = c88_IN_ACTION;
          sECU_baseline_SLocalData.m_m_PT_MODE = true;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 35, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_PT = c88_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 30, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_PT_PRO1 = c88_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c88_XFER_GAS_TO_DIESEL_BACKUP_BLK1
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c88_i;
  int16_T c88_i1;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_f_temp;
  boolean_T c88_g_temp;
  boolean_T c88_guard1;
  boolean_T c88_h_temp;
  boolean_T c88_i_temp;
  boolean_T c88_j_temp;
  boolean_T c88_k_temp;
  boolean_T c88_l_temp;
  boolean_T c88_m_temp;
  boolean_T c88_out;
  boolean_T c88_temp;
  c88_guard1 = false;
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO) {
   case c88_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 39, 0,
                      c88_IN_ACTION_1);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 2U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c88_temp) {
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 2U, 1,
        (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c88_c_temp = c88_temp;
    if (!c88_c_temp) {
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 2U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      2U, 0U, c88_c_temp != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[2U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_b_IN_DELAY;
    } else {
      c88_g_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 3U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 3U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP) != 0U);
      if (c88_g_temp) {
        c88_g_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 3U,
          1, (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U);
      }

      c88_j_temp = c88_g_temp;
      if (c88_j_temp) {
        c88_j_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 3U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 3U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      }

      c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 3U, 0U, c88_j_temp != 0U);
      if (c88_c_out) {
        chartInstance->c88_JITTransitionAnimation[3U] = 1U;
        c88_guard1 = true;
      } else {
        c88_m_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 1U,
          0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c88_m_temp) {
          c88_m_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            1U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 1U, 0U, c88_m_temp != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[1U] = 1U;
          c88_guard1 = true;
        }
      }
    }
    break;

   case c88_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 39, 0,
                      c88_b_IN_DELAY);
    chartInstance->c88_JITTransitionAnimation[0U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] = 0U;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
      c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_b_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG = false;
    sECU_baseline_SLocalData.m_m_STEP[93] = false;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[2] = 0.0;
    sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
    break;

   case c88_b_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 39, 0,
                      c88_b_IN_DELAY1);
    chartInstance->c88_JITTransitionAnimation[168U] = 1U;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
      c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_IN_ACTION_1;
    break;

   case c88_b_IN_READY:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 39, 0,
                      c88_b_IN_READY);
    c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      4U, 0U, (real_T)sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
      sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    if (c88_b_temp) {
      c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 4U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) != 0U);
    }

    c88_d_temp = c88_b_temp;
    if (c88_d_temp) {
      c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
        2, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
      if (!c88_e_temp) {
        c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
          3, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c88_d_temp = c88_e_temp;
    }

    c88_f_temp = c88_d_temp;
    if (c88_f_temp) {
      c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 4U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      if (!c88_h_temp) {
        c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
          5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 4U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c88_k_temp = c88_h_temp;
      if (!c88_k_temp) {
        c88_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5314U, 119, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ, 0,
           139)];
        c88_l_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
          6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 4U, 4U, (real_T)c88_i, 1.0, 0,
           0U, c88_i == 1) != 0U);
        if (!c88_l_temp) {
          c88_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5314U, 149, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c88_l_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            4U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 4U, 5U, (real_T)c88_i1, 1.0,
             0, 0U, c88_i1 == 1) != 0U);
        }

        c88_k_temp = c88_l_temp;
      }

      c88_f_temp = c88_k_temp;
    }

    c88_i_temp = c88_f_temp;
    if (c88_i_temp) {
      c88_i_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 4U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 4U, 6U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
    }

    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      4U, 0U, c88_i_temp != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[4U] = 1U;
      chartInstance->c88_JITTransitionAnimation[5U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG = true;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = true;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = true;
      sECU_baseline_SLocalData.m_m_STEP[93] = true;
      *chartInstance->c88_FSM_MODE = 0.0;
      sECU_baseline_SLocalData.m_m_LIF_DEBUG[2] = 1.0;
      c88_e_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 65U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        65U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 65U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U) != 0U);
      if (c88_e_out) {
        chartInstance->c88_JITTransitionAnimation[65U] = 1U;
        chartInstance->c88_JITTransitionAnimation[169U] = 1U;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_IN_ACTION_1;
      } else {
        c88_f_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 6U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          6U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 6U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U)
          != 0U);
        if (c88_f_out) {
          chartInstance->c88_JITTransitionAnimation[6U] = 1U;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
            c88_b_IN_DELAY1;
          sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING = false;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6134U, 32, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6134U, 59, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 39, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
      c88_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c88_guard1) {
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO =
      c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = c88_b_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG = false;
    sECU_baseline_SLocalData.m_m_STEP[93] = false;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[2] = 0.0;
    sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  }
}

static void c88_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c88_d;
  real_T c88_d1;
  real_T c88_d2;
  real_T c88_d3;
  uint32_T c88_u;
  uint32_T c88_u1;
  uint32_T c88_u2;
  uint32_T c88_u3;
  boolean_T c88_b_covSaturation;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_covSaturation;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_covSaturation;
  boolean_T c88_d_covSaturation;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_g_out;
  boolean_T c88_guard1;
  boolean_T c88_guard2;
  boolean_T c88_h_out;
  boolean_T c88_i_out;
  boolean_T c88_j_out;
  boolean_T c88_k_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
    172U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 172U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
    172U, 0U, (real_T)
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT, 0.0, 0, 0U,
    !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT) != 0U) !=
    0U);
  if (c88_out) {
    chartInstance->c88_JITTransitionAnimation[172U] = 1U;
    switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO) {
     case c88_IN_DEALY1:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1,
                        c88_IN_DEALY1);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;

     case c88_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1,
                        c88_IN_DEALY2);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;

     case c88_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1,
                        c88_IN_DEALY3);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;

     case c88_IN_SELECT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1,
                        c88_IN_SELECT);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;

     case c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1,
                        c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 1, 0);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
      c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 = c88_IN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[30] = false;
  } else {
    c88_guard1 = false;
    c88_guard2 = false;
    switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO) {
     case c88_IN_DEALY1:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0,
                        c88_IN_DEALY1);
      sf_temporal_value_range_check_min(chartInstance->S, 6598U, 10.0, 0.0);
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 182U,
        0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
      if (c88_temp) {
        c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 182U,
          1, (chartInstance->c88_temporalCounter_i7 >= 10U) != 0U);
      }

      c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 182U, 0U, c88_temp != 0U);
      if (c88_d_out) {
        chartInstance->c88_JITTransitionAnimation[182U] = 1U;
        chartInstance->c88_JITTransitionAnimation[177U] = 1U;
        chartInstance->c88_JITTransitionAnimation[174U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
        sECU_baseline_SLocalData.m_m_STEP[30] = false;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
      }
      break;

     case c88_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0,
                        c88_IN_DEALY2);
      sf_temporal_value_range_check_min(chartInstance->S, 6603U, (real_T)
        (uint32_T)(chartInstance->c88_UiDIESEL_OVERLAP * TICK_10), 0.0);
      c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 187U,
        0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
      if (c88_b_temp) {
        c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          187U, 1, (chartInstance->c88_temporalCounter_i7 >= (uint32_T)
                    (chartInstance->c88_UiDIESEL_OVERLAP * TICK_10)) != 0U);
      }

      c88_e_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 187U, 0U, c88_b_temp != 0U);
      if (c88_e_out) {
        chartInstance->c88_JITTransitionAnimation[187U] = 1U;
        chartInstance->c88_JITTransitionAnimation[186U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        chartInstance->c88_JITTransitionAnimation[127U] = 1U;
        chartInstance->c88_JITTransitionAnimation[128U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 55, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 86, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 116, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 147, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 178, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 209, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] =
          (boolean_T)OPEN;
        chartInstance->c88_JITTransitionAnimation[185U] = 1U;
        chartInstance->c88_JITTransitionAnimation[177U] = 1U;
        chartInstance->c88_JITTransitionAnimation[174U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
        sECU_baseline_SLocalData.m_m_STEP[30] = false;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
      }
      break;

     case c88_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0,
                        c88_IN_DEALY3);
      sf_temporal_value_range_check_min(chartInstance->S, 6607U, (real_T)
        (uint32_T)(chartInstance->c88_UiDIESEL_OVERLAP * TICK_10), 0.0);
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 191U,
        0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
      if (c88_c_temp) {
        c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          191U, 1, (chartInstance->c88_temporalCounter_i7 >= (uint32_T)
                    (chartInstance->c88_UiDIESEL_OVERLAP * TICK_10)) != 0U);
      }

      c88_f_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 191U, 0U, c88_c_temp != 0U);
      if (c88_f_out) {
        chartInstance->c88_JITTransitionAnimation[191U] = 1U;
        chartInstance->c88_JITTransitionAnimation[190U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] =
          1U;
        c88_d2 = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
        c88_c_covSaturation = false;
        if (c88_d2 < 4.294967296E+9) {
          if (c88_d2 >= 0.0) {
            c88_u2 = (uint32_T)c88_d2;
          } else {
            c88_c_covSaturation = true;
            c88_u2 = 0U;
            sf_data_saturate_error(chartInstance->S, 6606U, 60, 14);
          }
        } else if (c88_d2 >= 4.294967296E+9) {
          c88_c_covSaturation = true;
          c88_u2 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 6606U, 60, 14);
        } else {
          c88_u2 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 190, 0, 0,
          c88_c_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
          c88_u2;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 1U;
        chartInstance->c88_JITTransitionAnimation[189U] = 1U;
        chartInstance->c88_JITTransitionAnimation[185U] = 1U;
        chartInstance->c88_JITTransitionAnimation[177U] = 1U;
        chartInstance->c88_JITTransitionAnimation[174U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
        sECU_baseline_SLocalData.m_m_STEP[30] = false;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
      }
      break;

     case c88_IN_SELECT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0,
                        c88_IN_SELECT);
      chartInstance->c88_JITTransitionAnimation[200U] = 1U;
      c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 181U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        181U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 181U, 0U,
         chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 0U,
         chartInstance->c88_iDIESEL_OVERLAP == 0.0) != 0U) != 0U);
      if (c88_b_out) {
        chartInstance->c88_JITTransitionAnimation[181U] = 1U;
        chartInstance->c88_JITTransitionAnimation[180U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] =
          1U;
        c88_d1 = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
        c88_b_covSaturation = false;
        if (c88_d1 < 4.294967296E+9) {
          if (c88_d1 >= 0.0) {
            c88_u1 = (uint32_T)c88_d1;
          } else {
            c88_b_covSaturation = true;
            c88_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 6596U, 121, 14);
          }
        } else if (c88_d1 >= 4.294967296E+9) {
          c88_b_covSaturation = true;
          c88_u1 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 6596U, 121, 14);
        } else {
          c88_u1 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 180, 0, 0,
          c88_b_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
          c88_u1;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 1U;
        chartInstance->c88_JITTransitionAnimation[127U] = 1U;
        chartInstance->c88_JITTransitionAnimation[128U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 55, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 86, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 116, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 147, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 178, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6400U, 209, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] =
          (boolean_T)OPEN;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO = c88_IN_DEALY1;
        chartInstance->c88_temporalCounter_i7 = 0U;
      } else {
        c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 183U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          183U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 183U, 0U,
           chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 4U,
           chartInstance->c88_iDIESEL_OVERLAP > 0.0) != 0U) != 0U);
        if (c88_c_out) {
          chartInstance->c88_JITTransitionAnimation[183U] = 1U;
          chartInstance->c88_JITTransitionAnimation[188U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] =
            1U;
          c88_d = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
          c88_covSaturation = false;
          if (c88_d < 4.294967296E+9) {
            if (c88_d >= 0.0) {
              c88_u = (uint32_T)c88_d;
            } else {
              c88_covSaturation = true;
              c88_u = 0U;
              sf_data_saturate_error(chartInstance->S, 6604U, 60, 14);
            }
          } else if (c88_d >= 4.294967296E+9) {
            c88_covSaturation = true;
            c88_u = MAX_uint32_T;
            sf_data_saturate_error(chartInstance->S, 6604U, 60, 14);
          } else {
            c88_u = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 188, 0,
            0, c88_covSaturation);
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
            c88_u;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
            = 1U;
          chartInstance->c88_UiDIESEL_OVERLAP =
            chartInstance->c88_iDIESEL_OVERLAP;
          covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 653U,
                            chartInstance->c88_UiDIESEL_OVERLAP);
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
            c88_IN_DEALY2;
          chartInstance->c88_temporalCounter_i7 = 0U;
        } else {
          c88_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 184U, 0U, covrtCondUpdateFcn
             (chartInstance->c88_covrtInstance, 5U, 184U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
               184U, 0U, chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 2U,
               chartInstance->c88_iDIESEL_OVERLAP < 0.0) != 0U) != 0U);
          if (c88_h_out) {
            chartInstance->c88_JITTransitionAnimation[184U] = 1U;
            chartInstance->c88_JITTransitionAnimation[192U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] =
              0U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL]
              = 0U;
            chartInstance->c88_UiDIESEL_OVERLAP =
              -chartInstance->c88_iDIESEL_OVERLAP;
            covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 653U,
                              chartInstance->c88_UiDIESEL_OVERLAP);
            chartInstance->c88_JITTransitionAnimation[127U] = 1U;
            chartInstance->c88_JITTransitionAnimation[128U] = 1U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0,
               89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0,
               89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 55, 3, 143U, (int32_T)DO_VENTING_VALVE_1,
               0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 86, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
               0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 116, 3, 143U, (int32_T)
               DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 147, 3, 143U, (int32_T)
               DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 178, 3, 143U, (int32_T)
               DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 6400U, 209, 3, 143U, (int32_T)
               DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
              c88_IN_NO_ACTIVE_CHILD;
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
              c88_IN_DEALY3;
            chartInstance->c88_temporalCounter_i7 = 0U;
          }
        }
      }
      break;

     case c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0,
                        c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT);
      chartInstance->c88_JITTransitionAnimation[175U] = 1U;
      c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 178U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 178U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL], 1.0,
         0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
         1U) != 0U);
      if (!c88_d_temp) {
        c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          178U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 178U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
      }

      c88_g_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 178U, 0U, c88_d_temp != 0U);
      if (c88_g_out) {
        chartInstance->c88_JITTransitionAnimation[178U] = 1U;
        chartInstance->c88_JITTransitionAnimation[179U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[30] = true;
        *chartInstance->c88_C_DIESEL_START_FLAG_2 = 1U;
        chartInstance->c88_iDIESEL_OVERLAP =
          FUNC_DIESEL_OVERLAP_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LAI_LOAD);
        covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 654U,
                          chartInstance->c88_iDIESEL_OVERLAP);
        c88_j_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 194U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          194U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE != RUN) != 0U) != 0U);
        if (c88_j_out) {
          chartInstance->c88_JITTransitionAnimation[194U] = 1U;
          chartInstance->c88_JITTransitionAnimation[195U] = 1U;
          sECU_baseline_SLocalData.m_m_LREF_SPEED_SET =
            (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 6617U, 17, 5, 0U, (int32_T)DEF_RATED_SPEED, 0,
             4999)];
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 2U;
          c88_d3 = trunc((*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 6617U, 104, 5, 0U, (int32_T)
                          DEF_IDLE_SPEED_RATE, 0, 4999)]);
          c88_d_covSaturation = false;
          if (c88_d3 < 4.294967296E+9) {
            if (c88_d3 >= 0.0) {
              c88_u3 = (uint32_T)c88_d3;
            } else {
              c88_d_covSaturation = true;
              c88_u3 = 0U;
              sf_data_saturate_error(chartInstance->S, 6617U, 104, 5);
            }
          } else if (c88_d3 >= 4.294967296E+9) {
            c88_d_covSaturation = true;
            c88_u3 = MAX_uint32_T;
            sf_data_saturate_error(chartInstance->S, 6617U, 104, 5);
          } else {
            c88_u3 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 195, 0,
            0, c88_d_covSaturation);
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_RATE] =
            c88_u3;
          c88_guard2 = true;
        } else {
          c88_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 201U, 0U, covrtCondUpdateFcn
             (chartInstance->c88_covrtInstance, 5U, 201U, 0,
              (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U) != 0U);
          if (c88_k_out) {
            chartInstance->c88_JITTransitionAnimation[201U] = 1U;
            chartInstance->c88_JITTransitionAnimation[193U] = 1U;
            sECU_baseline_SLocalData.m_m_LREF_SPEED_SET =
              sECU_baseline_SLocalData.m_m_REF_SPEED_SET;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
              = 4U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_RATE]
              = 0U;
            c88_guard2 = true;
          } else {
            c88_guard1 = true;
          }
        }
      } else {
        c88_guard1 = true;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 59, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c88_guard2) {
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
        c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO = c88_IN_SELECT;
    }

    if (c88_guard1) {
      c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 176U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 176U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL], 1.0,
         0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
         1U) != 0U);
      if (!c88_e_temp) {
        c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          176U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 176U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
      }

      c88_i_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 176U, 0U, (!c88_e_temp) != 0U);
      if (c88_i_out) {
        chartInstance->c88_JITTransitionAnimation[176U] = 1U;
        chartInstance->c88_JITTransitionAnimation[174U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
        sECU_baseline_SLocalData.m_m_STEP[30] = false;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
      }
    }
  }
}

static void c88_XFER_GAS_TO_DIESEL_BACKUP_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c88_i;
  int16_T c88_i1;
  int16_T c88_i2;
  int16_T c88_i3;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_e_out;
  boolean_T c88_f_out;
  boolean_T c88_g_out;
  boolean_T c88_guard1;
  boolean_T c88_guard2;
  boolean_T c88_h_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  c88_guard1 = false;
  c88_guard2 = false;
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU) {
   case c88_IN_XFER_GAS_TO_DIESEL_BACKUP_BLK:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 44, 0,
                      c88_IN_XFER_GAS_TO_DIESEL_BACKUP_BLK);
    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      48U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 48U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      48U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP) != 0U) != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[48U] = 1U;
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO) {
       case c88_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 1,
                          c88_IN_DEALY1);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_XFER_GAS_TO_DIESEL_BACKUP:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 1,
                          c88_IN_XFER_GAS_TO_DIESEL_BACKUP);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 1, 0);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO = 0U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU =
        c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU =
        c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
    } else {
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO) {
       case c88_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 0,
                          c88_IN_DEALY1);
        c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          59U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 59U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT, 0.0,
           0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT) !=
          0U) != 0U);
        if (c88_c_out) {
          chartInstance->c88_JITTransitionAnimation[59U] = 1U;
          c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            61U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 61U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
          if (!c88_b_temp) {
            c88_i2 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 5914U, 17, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ,
               0, 139)];
            c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              61U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 61U, 1U, (real_T)c88_i2,
               1.0, 0, 0U, c88_i2 == 1) != 0U);
            if (!c88_c_temp) {
              c88_i3 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 5914U, 47, 3, 137U, (int32_T)DI_BLACKOUT_REQ,
                 0, 139)];
              c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                5U, 61U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 61U, 2U, (real_T)c88_i3,
                 1.0, 0, 0U, c88_i3 == 1) != 0U);
            }

            c88_b_temp = c88_c_temp;
          }

          c88_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 61U, 0U, c88_b_temp != 0U);
          if (c88_e_out) {
            chartInstance->c88_JITTransitionAnimation[61U] = 1U;
            chartInstance->c88_JITTransitionAnimation[64U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_PILOT_INJECTION_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_PILOT_PR_CTRL] =
              0U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5917U, 64, 3, 143U, (int32_T)
               DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
            sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
            sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
            c88_guard1 = true;
          } else {
            c88_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 60U, 0U, covrtCondUpdateFcn
               (chartInstance->c88_covrtInstance, 5U, 60U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
                 60U, 0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0,
                 0U, (int32_T)sECU_baseline_SLocalData.m_m_GT_MODE) != 0U) != 0U);
            if (c88_g_out) {
              chartInstance->c88_JITTransitionAnimation[60U] = 1U;
              c88_guard1 = true;
            }
          }
        }
        break;

       case c88_IN_XFER_GAS_TO_DIESEL_BACKUP:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 0,
                          c88_IN_XFER_GAS_TO_DIESEL_BACKUP);
        chartInstance->c88_JITTransitionAnimation[51U] = 1U;
        c88_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5905U, 3, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ, 0,
           139)];
        c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 53U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 53U, 0U, (real_T)c88_i, 1.0, 0,
           0U, c88_i == 1) != 0U);
        if (!c88_temp) {
          c88_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5905U, 33, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            53U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 53U, 1U, (real_T)c88_i1, 1.0,
             0, 0U, c88_i1 == 1) != 0U);
        }

        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 53U, 0U, c88_temp != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[53U] = 1U;
          chartInstance->c88_JITTransitionAnimation[55U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[88] = true;
          c88_guard2 = true;
        } else {
          c88_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 56U, 0U, covrtCondUpdateFcn
             (chartInstance->c88_covrtInstance, 5U, 56U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
               56U, 0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_PT_MODE) != 0U) != 0U);
          if (c88_f_out) {
            chartInstance->c88_JITTransitionAnimation[56U] = 1U;
            chartInstance->c88_JITTransitionAnimation[57U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP[55] = true;
            c88_guard2 = true;
          } else {
            c88_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 52U, 0U, covrtCondUpdateFcn
               (chartInstance->c88_covrtInstance, 5U, 52U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
                 52U, 0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0,
                 0U, (int32_T)sECU_baseline_SLocalData.m_m_GT_MODE) != 0U) != 0U);
            if (c88_h_out) {
              chartInstance->c88_JITTransitionAnimation[52U] = 1U;
              chartInstance->c88_JITTransitionAnimation[54U] = 1U;
              sECU_baseline_SLocalData.m_m_STEP[54] = true;
              c88_guard2 = true;
            }
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 46, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 44, 0,
                      c88_IN_XFER_GAS_TO_DIESEL_BACKUP_INIT);
    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      47U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 47U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      47U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP) !=
      0U) != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[47U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU =
        c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU =
        c88_IN_XFER_GAS_TO_DIESEL_BACKUP_BLK;
      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO = 1U;
      chartInstance->c88_JITTransitionAnimation[49U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
        c88_IN_XFER_GAS_TO_DIESEL_BACKUP;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 44, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU = c88_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c88_guard2) {
    chartInstance->c88_JITTransitionAnimation[58U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = true;
    sECU_baseline_SLocalData.m_m_STEP[56] = true;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO = c88_IN_DEALY1;
  }

  if (c88_guard1) {
    chartInstance->c88_JITTransitionAnimation[63U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = true;
    chartInstance->c88_JITTransitionAnimation[62U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G = true;
    chartInstance->c88_JITTransitionAnimation[50U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
    sECU_baseline_SLocalData.m_m_STEP[54] = false;
    sECU_baseline_SLocalData.m_m_STEP[55] = false;
    sECU_baseline_SLocalData.m_m_STEP[56] = false;
    sECU_baseline_SLocalData.m_m_STEP[88] = false;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO =
      c88_IN_XFER_GAS_TO_DIESEL_BACKUP;
  }
}

static void c88_XFER_GAS_TO_DIESEL_CK_BLK2(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c88_d;
  boolean_T c88_ab_temp;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_bb_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_cb_temp;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_f_temp;
  boolean_T c88_g_out;
  boolean_T c88_g_temp;
  boolean_T c88_guard1;
  boolean_T c88_h_temp;
  boolean_T c88_i_temp;
  boolean_T c88_j_temp;
  boolean_T c88_k_temp;
  boolean_T c88_l_temp;
  boolean_T c88_m_temp;
  boolean_T c88_n_temp;
  boolean_T c88_o_temp;
  boolean_T c88_out;
  boolean_T c88_p_temp;
  boolean_T c88_q_temp;
  boolean_T c88_r_temp;
  boolean_T c88_s_temp;
  boolean_T c88_t_temp;
  boolean_T c88_temp;
  boolean_T c88_u_temp;
  boolean_T c88_v_temp;
  boolean_T c88_w_temp;
  boolean_T c88_x_temp;
  boolean_T c88_y_temp;
  c88_guard1 = false;
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO) {
   case c88_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0,
                      c88_IN_ACTION_1);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 71U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c88_temp) {
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 71U, 1,
        (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c88_d_temp = c88_temp;
    if (!c88_d_temp) {
      c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 71U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      71U, 0U, c88_d_temp != 0U);
    if (c88_c_out) {
      chartInstance->c88_JITTransitionAnimation[71U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_DELAY;
    } else {
      c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 72U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 72U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      if (c88_h_temp) {
        c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          72U, 1, (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U);
      }

      c88_j_temp = c88_h_temp;
      if (c88_j_temp) {
        c88_j_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          72U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 72U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL) != 0U);
      }

      c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 72U, 0U, c88_j_temp != 0U);
      if (c88_d_out) {
        chartInstance->c88_JITTransitionAnimation[72U] = 1U;
        c88_guard1 = true;
      } else {
        c88_n_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          73U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c88_n_temp) {
          c88_n_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            73U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c88_f_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 73U, 0U, c88_n_temp != 0U);
        if (c88_f_out) {
          chartInstance->c88_JITTransitionAnimation[73U] = 1U;
          c88_guard1 = true;
        }
      }
    }
    break;

   case c88_IN_ACTION_3:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0,
                      c88_IN_ACTION_3);
    sf_temporal_value_range_check_min(chartInstance->S, 6290U, 1.0, 0.0);
    c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 78U, 0,
      (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
    if (c88_c_temp) {
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 78U,
        1, (chartInstance->c88_temporalCounter_i3 >= 1) != 0U);
    }

    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      78U, 0U, c88_c_temp != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[78U] = 1U;
      chartInstance->c88_JITTransitionAnimation[76U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        6288U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        6288U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      chartInstance->c88_JITTransitionAnimation[74U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = true;
    }
    break;

   case c88_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0, c88_IN_DELAY);
    chartInstance->c88_JITTransitionAnimation[79U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] = 0U;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG = false;
    sECU_baseline_SLocalData.m_m_STEP[92] = false;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[1] = 0.0;
    sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
    break;

   case c88_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0, c88_IN_DELAY1);
    chartInstance->c88_JITTransitionAnimation[82U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG = true;
    sECU_baseline_SLocalData.m_m_STEP[92] = true;
    *chartInstance->c88_FSM_MODE = 0.0;
    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      80U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 80U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      80U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U)
      != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[80U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_ACTION_3;
      chartInstance->c88_temporalCounter_i3 = 0U;
      sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING = false;
    } else {
      chartInstance->c88_JITTransitionAnimation[81U] = 1U;
      chartInstance->c88_JITTransitionAnimation[77U] = 1U;
      chartInstance->c88_JITTransitionAnimation[75U] = 1U;
      chartInstance->c88_JITTransitionAnimation[74U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = true;
    }
    break;

   case c88_IN_READY:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0, c88_IN_READY);
    c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      83U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
      0U);
    if (c88_b_temp) {
      c88_b_temp = !covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U,
        1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
    }

    c88_e_temp = c88_b_temp;
    if (c88_e_temp) {
      c88_f_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c88_f_temp) {
        c88_f_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          83U, 3, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
      }

      c88_e_temp = c88_f_temp;
    }

    c88_g_temp = c88_e_temp;
    if (c88_g_temp) {
      c88_g_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U,
        4, (sECU_baseline_SLocalData.m_m_LMODE_REQ == DIESEL) != 0U);
    }

    c88_i_temp = c88_g_temp;
    if (c88_i_temp) {
      c88_k_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 83U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
      if (c88_k_temp) {
        c88_k_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          83U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 83U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c88_m_temp = c88_k_temp;
      if (c88_m_temp) {
        c88_m_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          83U, 7, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 83U, 3U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c88_i_temp = c88_m_temp;
    }

    c88_l_temp = c88_i_temp;
    if (c88_l_temp) {
      c88_l_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 83U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 83U, 4U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
    }

    c88_e_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      83U, 0U, c88_l_temp != 0U);
    if (c88_e_out) {
      chartInstance->c88_JITTransitionAnimation[83U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_LIF_DEBUG[1] = 1.0;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_DELAY1;
    } else {
      c88_o_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 84U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 84U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) != 0U);
      if (c88_o_temp) {
        c88_d = (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 6297U, 43, 5, 0U, (int32_T)
           DEF_EN_SMOOTH_GAS_TO_DIESEL, 0, 4999)];
        c88_o_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 84U, 1U, c88_d, 0.0, -1, 0U,
           c88_d == 0.0) != 0U);
      }

      c88_p_temp = c88_o_temp;
      if (c88_p_temp) {
        c88_q_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 84U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
           1U) != 0U);
        if (c88_q_temp) {
          c88_q_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 84U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL],
             1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL]
             == 1U) != 0U);
        }

        c88_p_temp = c88_q_temp;
      }

      c88_r_temp = c88_p_temp;
      if (c88_r_temp) {
        c88_s_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 84U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
           == 1U) != 0U);
        if (c88_s_temp) {
          c88_u_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 84U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL],
             2.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
             == 2U) != 0U);
          if (!c88_u_temp) {
            c88_u_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              84U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 84U, 6U, (real_T)
               sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL],
               4.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
               == 4U) != 0U);
          }

          c88_s_temp = c88_u_temp;
        }

        c88_w_temp = c88_s_temp;
        if (c88_w_temp) {
          c88_w_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 84U, 7U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0,
             0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) !=
            0U);
        }

        c88_r_temp = c88_w_temp;
      }

      c88_t_temp = c88_r_temp;
      if (c88_t_temp) {
        c88_v_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 8, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
        if (c88_v_temp) {
          c88_v_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 9, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c88_t_temp = !c88_v_temp;
      }

      c88_x_temp = c88_t_temp;
      if (c88_x_temp) {
        c88_x_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 10, (sECU_baseline_SLocalData.m_m_LMODE_REQ == DIESEL) != 0U);
      }

      c88_y_temp = c88_x_temp;
      if (c88_y_temp) {
        c88_ab_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 11, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 84U, 8U, (real_T)
           sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
        if (c88_ab_temp) {
          c88_ab_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 84U, 9U, (real_T)
             sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
        }

        c88_cb_temp = c88_ab_temp;
        if (c88_cb_temp) {
          c88_cb_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            84U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 84U, 10U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
        }

        c88_y_temp = c88_cb_temp;
      }

      c88_bb_temp = c88_y_temp;
      if (c88_bb_temp) {
        c88_bb_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          84U, 14, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 84U, 11U,
           sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
      }

      c88_g_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 84U, 0U, c88_bb_temp != 0U);
      if (c88_g_out) {
        chartInstance->c88_JITTransitionAnimation[84U] = 1U;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_LIF_DEBUG[1] = 2.0;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_DELAY1;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 51, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c88_guard1) {
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_CK_PRO = c88_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG = false;
    sECU_baseline_SLocalData.m_m_STEP[92] = false;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[1] = 0.0;
    sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  }
}

static void c88_XFER_GAS_TO_DIESEL_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_e_out;
  boolean_T c88_f_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU) {
   case c88_IN_XFER_GAS_TO_DIESEL_BLK:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 65, 0,
                      c88_IN_XFER_GAS_TO_DIESEL_BLK);
    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      88U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 88U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      88U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL) != 0U) != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[88U] = 1U;
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU) {
       case c88_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 1,
                          c88_IN_INIT);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU =
          c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 1,
                          c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO);
        c88_exit_internal_XFER_GAS_TO_DIESEL_FUEL_PRO(chartInstance);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU =
          c88_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 1, 0);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU =
          c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU = 0U;
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO) {
       case c88_b_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 1,
                          c88_b_IN_DEALY2);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 1,
                          c88_IN_STATE1);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 1,
                          c88_IN_STATE2);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_XFER_GAS_TO_DIESEL:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 1,
                          c88_IN_XFER_GAS_TO_DIESEL);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 1, 0);
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO = 0U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU =
        c88_IN_XFER_GAS_TO_DIESEL_INIT;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
      sECU_baseline_SLocalData.m_m_STEP[29] = false;
      sECU_baseline_SLocalData.m_m_STEP[30] = false;
    } else {
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO) {
       case c88_b_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 0,
                          c88_b_IN_DEALY2);
        sf_temporal_value_range_check_min(chartInstance->S, 6325U, 1.0, 0.0);
        c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          97U, 0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
        if (c88_b_temp) {
          c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            97U, 1, (chartInstance->c88_temporalCounter_i8 >= 1) != 0U);
        }

        c88_e_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 97U, 0U, c88_b_temp != 0U);
        if (c88_e_out) {
          chartInstance->c88_JITTransitionAnimation[97U] = 1U;
          chartInstance->c88_JITTransitionAnimation[95U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6323U, 1, 3, 143U, (int32_T)
             DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
          chartInstance->c88_JITTransitionAnimation[90U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = false;
          sECU_baseline_SLocalData.m_m_STEP[29] = false;
          sECU_baseline_SLocalData.m_m_STEP[30] = false;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO =
            c88_IN_XFER_GAS_TO_DIESEL;
        }
        break;

       case c88_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 0,
                          c88_IN_STATE1);
        c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 92U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 92U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
           1U) != 0U);
        if (!c88_temp) {
          c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            92U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 92U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
        }

        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 92U, 0U, (!c88_temp) != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[92U] = 1U;
          chartInstance->c88_JITTransitionAnimation[93U] = 1U;
          chartInstance->c88_JITTransitionAnimation[100U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = true;
          chartInstance->c88_JITTransitionAnimation[99U] = 1U;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_b_IN_DEALY2;
          chartInstance->c88_temporalCounter_i8 = 0U;
        } else {
          c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            94U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 94U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL],
             1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
             1U) != 0U);
          if (!c88_c_temp) {
            c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              94U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 94U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
          }

          c88_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 94U, 0U, c88_c_temp != 0U);
          if (c88_f_out) {
            chartInstance->c88_JITTransitionAnimation[94U] = 1U;
            chartInstance->c88_JITTransitionAnimation[96U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = true;
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO =
              c88_IN_NO_ACTIVE_CHILD;
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_STATE2;
          }
        }
        break;

       case c88_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 0,
                          c88_IN_STATE2);
        c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 98U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          98U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 98U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL) != 0U) !=
          0U);
        if (c88_c_out) {
          chartInstance->c88_JITTransitionAnimation[98U] = 1U;
          chartInstance->c88_JITTransitionAnimation[100U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = true;
          chartInstance->c88_JITTransitionAnimation[99U] = 1U;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_b_IN_DEALY2;
          chartInstance->c88_temporalCounter_i8 = 0U;
        }
        break;

       case c88_IN_XFER_GAS_TO_DIESEL:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 0,
                          c88_IN_XFER_GAS_TO_DIESEL);
        chartInstance->c88_JITTransitionAnimation[91U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[29] = true;
        sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
        sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = true;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_STATE1;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 75, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      c88_XFER_GAS_TO_DIESEL_FUEL_GRU(chartInstance);
    }
    break;

   case c88_IN_XFER_GAS_TO_DIESEL_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 65, 0,
                      c88_IN_XFER_GAS_TO_DIESEL_INIT);
    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      87U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 87U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      87U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL) !=
      0U) != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[87U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU =
        c88_IN_XFER_GAS_TO_DIESEL_BLK;
      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_PRO = 1U;
      chartInstance->c88_JITTransitionAnimation[89U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_PRO = c88_IN_XFER_GAS_TO_DIESEL;
      chartInstance->c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU = 1U;
      chartInstance->c88_JITTransitionAnimation[101U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_INIT;
      sECU_baseline_SLocalData.m_m_STEP[30] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 65, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_GRU = c88_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c88_XFER_GAS_TO_DIESEL_FUEL_GRU(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c88_d;
  real_T c88_d1;
  real_T c88_d2;
  real_T c88_d3;
  uint32_T c88_u;
  uint32_T c88_u1;
  uint32_T c88_u2;
  uint32_T c88_u3;
  boolean_T c88_b_covSaturation;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_covSaturation;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_covSaturation;
  boolean_T c88_d_covSaturation;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_g_out;
  boolean_T c88_guard1;
  boolean_T c88_guard2;
  boolean_T c88_h_out;
  boolean_T c88_i_out;
  boolean_T c88_j_out;
  boolean_T c88_k_out;
  boolean_T c88_l_out;
  boolean_T c88_m_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  c88_guard1 = false;
  c88_guard2 = false;
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU) {
   case c88_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 0, c88_IN_INIT);
    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      102U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 102U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      102U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL) != 0U)
      != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[102U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU =
        c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO;
      chartInstance->c88_JITTransitionAnimation[104U] = 1U;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
        c88_IN_XFER_GAS_TO_DIESEL_FUEL;
    }
    break;

   case c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 0,
                      c88_IN_XFER_GAS_TO_DIESEL_FUEL_PRO);
    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      103U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 103U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      103U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL) != 0U) != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[103U] = 1U;
      c88_exit_internal_XFER_GAS_TO_DIESEL_FUEL_PRO(chartInstance);
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_INIT;
      sECU_baseline_SLocalData.m_m_STEP[30] = false;
    } else {
      switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO) {
       case c88_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0,
                          c88_IN_DEALY1);
        sf_temporal_value_range_check_min(chartInstance->S, 6365U, 10.0, 0.0);
        c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 116U,
          0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
        if (c88_temp) {
          c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            116U, 1, (chartInstance->c88_temporalCounter_i9 >= 10U) != 0U);
        }

        c88_f_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 116U, 0U, c88_temp != 0U);
        if (c88_f_out) {
          chartInstance->c88_JITTransitionAnimation[116U] = 1U;
          chartInstance->c88_JITTransitionAnimation[108U] = 1U;
          chartInstance->c88_JITTransitionAnimation[105U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
          sECU_baseline_SLocalData.m_m_STEP[30] = false;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_XFER_GAS_TO_DIESEL_FUEL;
        }
        break;

       case c88_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0,
                          c88_IN_DEALY2);
        sf_temporal_value_range_check_min(chartInstance->S, 6370U, (real_T)
          (uint32_T)(chartInstance->c88_UiDIESEL_OVERLAP * TICK_10), 0.0);
        c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          121U, 0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
        if (c88_b_temp) {
          c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            121U, 1, (chartInstance->c88_temporalCounter_i9 >= (uint32_T)
                      (chartInstance->c88_UiDIESEL_OVERLAP * TICK_10)) != 0U);
        }

        c88_g_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 121U, 0U, c88_b_temp != 0U);
        if (c88_g_out) {
          chartInstance->c88_JITTransitionAnimation[121U] = 1U;
          chartInstance->c88_JITTransitionAnimation[120U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          chartInstance->c88_JITTransitionAnimation[127U] = 1U;
          chartInstance->c88_JITTransitionAnimation[128U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)]
            = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 55, 3, 143U, (int32_T)DO_VENTING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 86, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 116, 3, 143U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 147, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 178, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 209, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
          chartInstance->c88_JITTransitionAnimation[119U] = 1U;
          chartInstance->c88_JITTransitionAnimation[108U] = 1U;
          chartInstance->c88_JITTransitionAnimation[105U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
          sECU_baseline_SLocalData.m_m_STEP[30] = false;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_XFER_GAS_TO_DIESEL_FUEL;
        }
        break;

       case c88_IN_DEALY3:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0,
                          c88_IN_DEALY3);
        sf_temporal_value_range_check_min(chartInstance->S, 6374U, (real_T)
          (uint32_T)(chartInstance->c88_UiDIESEL_OVERLAP * TICK_10), 0.0);
        c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          125U, 0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
        if (c88_c_temp) {
          c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            125U, 1, (chartInstance->c88_temporalCounter_i9 >= (uint32_T)
                      (chartInstance->c88_UiDIESEL_OVERLAP * TICK_10)) != 0U);
        }

        c88_h_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 125U, 0U, c88_c_temp != 0U);
        if (c88_h_out) {
          chartInstance->c88_JITTransitionAnimation[125U] = 1U;
          chartInstance->c88_JITTransitionAnimation[124U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL] =
            1U;
          c88_d1 = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
          c88_b_covSaturation = false;
          if (c88_d1 < 4.294967296E+9) {
            if (c88_d1 >= 0.0) {
              c88_u1 = (uint32_T)c88_d1;
            } else {
              c88_b_covSaturation = true;
              c88_u1 = 0U;
              sf_data_saturate_error(chartInstance->S, 6373U, 97, 14);
            }
          } else if (c88_d1 >= 4.294967296E+9) {
            c88_b_covSaturation = true;
            c88_u1 = MAX_uint32_T;
            sf_data_saturate_error(chartInstance->S, 6373U, 97, 14);
          } else {
            c88_u1 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 124, 0,
            0, c88_b_covSaturation);
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
            c88_u1;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
            = 1U;
          chartInstance->c88_JITTransitionAnimation[123U] = 1U;
          chartInstance->c88_JITTransitionAnimation[119U] = 1U;
          chartInstance->c88_JITTransitionAnimation[108U] = 1U;
          chartInstance->c88_JITTransitionAnimation[105U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
          sECU_baseline_SLocalData.m_m_STEP[30] = false;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_XFER_GAS_TO_DIESEL_FUEL;
        }
        break;

       case c88_IN_SELECT:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0,
                          c88_IN_SELECT);
        chartInstance->c88_JITTransitionAnimation[198U] = 1U;
        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 118U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          118U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 118U, 0U,
           chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 2U,
           chartInstance->c88_iDIESEL_OVERLAP < 0.0) != 0U) != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[118U] = 1U;
          chartInstance->c88_JITTransitionAnimation[126U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          chartInstance->c88_UiDIESEL_OVERLAP =
            -chartInstance->c88_iDIESEL_OVERLAP;
          covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 653U,
                            chartInstance->c88_UiDIESEL_OVERLAP);
          chartInstance->c88_JITTransitionAnimation[127U] = 1U;
          chartInstance->c88_JITTransitionAnimation[128U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)]
            = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 55, 3, 143U, (int32_T)DO_VENTING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 86, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 116, 3, 143U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 147, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 178, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 6400U, 209, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
            c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_DEALY3;
          chartInstance->c88_temporalCounter_i9 = 0U;
        } else {
          c88_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 117U, 0U, covrtCondUpdateFcn
             (chartInstance->c88_covrtInstance, 5U, 117U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
               117U, 0U, chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 4U,
               chartInstance->c88_iDIESEL_OVERLAP > 0.0) != 0U) != 0U);
          if (c88_e_out) {
            chartInstance->c88_JITTransitionAnimation[117U] = 1U;
            chartInstance->c88_JITTransitionAnimation[122U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
              = 1U;
            c88_d = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
            c88_covSaturation = false;
            if (c88_d < 4.294967296E+9) {
              if (c88_d >= 0.0) {
                c88_u = (uint32_T)c88_d;
              } else {
                c88_covSaturation = true;
                c88_u = 0U;
                sf_data_saturate_error(chartInstance->S, 6371U, 97, 14);
              }
            } else if (c88_d >= 4.294967296E+9) {
              c88_covSaturation = true;
              c88_u = MAX_uint32_T;
              sf_data_saturate_error(chartInstance->S, 6371U, 97, 14);
            } else {
              c88_u = 0U;
            }

            covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 122, 0,
              0, c88_covSaturation);
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
              c88_u;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
              = 1U;
            chartInstance->c88_UiDIESEL_OVERLAP =
              chartInstance->c88_iDIESEL_OVERLAP;
            covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 653U,
                              chartInstance->c88_UiDIESEL_OVERLAP);
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
              c88_IN_NO_ACTIVE_CHILD;
            chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_DEALY2;
            chartInstance->c88_temporalCounter_i9 = 0U;
          } else {
            c88_j_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 115U, 0U,
               covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 115U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c88_covrtInstance, 5U, 115U,
                 0U, chartInstance->c88_iDIESEL_OVERLAP, 0.0, -1, 0U,
                 chartInstance->c88_iDIESEL_OVERLAP == 0.0) != 0U) != 0U);
            if (c88_j_out) {
              chartInstance->c88_JITTransitionAnimation[115U] = 1U;
              chartInstance->c88_JITTransitionAnimation[114U] = 1U;
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                = 1U;
              c88_d2 = trunc(sECU_baseline_SLocalData.m_m_LREF_SPEED_SET);
              c88_c_covSaturation = false;
              if (c88_d2 < 4.294967296E+9) {
                if (c88_d2 >= 0.0) {
                  c88_u2 = (uint32_T)c88_d2;
                } else {
                  c88_c_covSaturation = true;
                  c88_u2 = 0U;
                  sf_data_saturate_error(chartInstance->S, 6363U, 158, 14);
                }
              } else if (c88_d2 >= 4.294967296E+9) {
                c88_c_covSaturation = true;
                c88_u2 = MAX_uint32_T;
                sf_data_saturate_error(chartInstance->S, 6363U, 158, 14);
              } else {
                c88_u2 = 0U;
              }

              covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 114,
                0, 0, c88_c_covSaturation);
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET]
                = c88_u2;
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
                = 1U;
              chartInstance->c88_JITTransitionAnimation[127U] = 1U;
              chartInstance->c88_JITTransitionAnimation[128U] = 1U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0,
                 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2,
                 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 55, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 86, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 116, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 147, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 178, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 6400U, 209, 3, 143U, (int32_T)
                 DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
              chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
                c88_IN_NO_ACTIVE_CHILD;
              chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_DEALY1;
              chartInstance->c88_temporalCounter_i9 = 0U;
            }
          }
        }
        break;

       case c88_IN_XFER_GAS_TO_DIESEL_FUEL:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0,
                          c88_IN_XFER_GAS_TO_DIESEL_FUEL);
        c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 106U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          106U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 106U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL)
          != 0U) != 0U);
        if (c88_c_out) {
          chartInstance->c88_JITTransitionAnimation[106U] = 1U;
          c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            109U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 109U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL],
             1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
             1U) != 0U);
          if (!c88_e_temp) {
            c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              109U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 109U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
          }

          c88_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 109U, 0U, c88_e_temp != 0U);
          if (c88_k_out) {
            chartInstance->c88_JITTransitionAnimation[109U] = 1U;
            chartInstance->c88_JITTransitionAnimation[110U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP[30] = true;
            *chartInstance->c88_C_DIESEL_START_FLAG_2 = 1U;
            chartInstance->c88_iDIESEL_OVERLAP =
              FUNC_DIESEL_OVERLAP_QAl7lwekdsjF7siSPUjnnC
              (sECU_baseline_SLocalData.m_m_LAI_LOAD);
            covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 654U,
                              chartInstance->c88_iDIESEL_OVERLAP);
            c88_l_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 111U, 0U,
               covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 111U, 0,
                                  (sECU_baseline_SLocalData.m_m_OP_MODE != RUN)
                                  != 0U) != 0U);
            if (c88_l_out) {
              chartInstance->c88_JITTransitionAnimation[111U] = 1U;
              chartInstance->c88_JITTransitionAnimation[112U] = 1U;
              sECU_baseline_SLocalData.m_m_LREF_SPEED_SET =
                (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
                (chartInstance->S, 6361U, 17, 5, 0U, (int32_T)DEF_RATED_SPEED, 0,
                 4999)];
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
                = 2U;
              c88_d3 = trunc((*chartInstance->c88_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 6361U,
                104, 5, 0U, (int32_T)DEF_IDLE_SPEED_RATE, 0, 4999)]);
              c88_d_covSaturation = false;
              if (c88_d3 < 4.294967296E+9) {
                if (c88_d3 >= 0.0) {
                  c88_u3 = (uint32_T)c88_d3;
                } else {
                  c88_d_covSaturation = true;
                  c88_u3 = 0U;
                  sf_data_saturate_error(chartInstance->S, 6361U, 104, 5);
                }
              } else if (c88_d3 >= 4.294967296E+9) {
                c88_d_covSaturation = true;
                c88_u3 = MAX_uint32_T;
                sf_data_saturate_error(chartInstance->S, 6361U, 104, 5);
              } else {
                c88_u3 = 0U;
              }

              covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 5, 112,
                0, 0, c88_d_covSaturation);
              sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_RATE]
                = c88_u3;
              c88_guard2 = true;
            } else {
              c88_m_out = covrtTransitionDecUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 199U, 0U,
                 covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 199U,
                                    0, (sECU_baseline_SLocalData.m_m_OP_MODE ==
                   RUN) != 0U) != 0U);
              if (c88_m_out) {
                chartInstance->c88_JITTransitionAnimation[199U] = 1U;
                chartInstance->c88_JITTransitionAnimation[113U] = 1U;
                sECU_baseline_SLocalData.m_m_LREF_SPEED_SET =
                  sECU_baseline_SLocalData.m_m_REF_SPEED_SET;
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
                  = 4U;
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_RATE]
                  = 0U;
                c88_guard2 = true;
              } else {
                c88_guard1 = true;
              }
            }
          } else {
            c88_guard1 = true;
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
          c88_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 67, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU = c88_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c88_guard2) {
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_SELECT;
  }

  if (c88_guard1) {
    c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 107U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
      5U, 107U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL], 1.0, 0,
      0U, sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] ==
      1U) != 0U);
    if (!c88_d_temp) {
      c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 107U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 107U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
    }

    c88_i_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      107U, 0U, (!c88_d_temp) != 0U);
    if (c88_i_out) {
      chartInstance->c88_JITTransitionAnimation[107U] = 1U;
      chartInstance->c88_JITTransitionAnimation[105U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
      sECU_baseline_SLocalData.m_m_STEP[30] = false;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO =
        c88_IN_XFER_GAS_TO_DIESEL_FUEL;
    }
  }
}

static void c88_exit_internal_XFER_GAS_TO_DIESEL_FUEL_PRO
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO) {
   case c88_IN_DEALY1:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1, c88_IN_DEALY1);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;

   case c88_IN_DEALY2:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1, c88_IN_DEALY2);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;

   case c88_IN_DEALY3:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1, c88_IN_DEALY3);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;

   case c88_IN_SELECT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1, c88_IN_SELECT);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;

   case c88_IN_XFER_GAS_TO_DIESEL_FUEL:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1,
                      c88_IN_XFER_GAS_TO_DIESEL_FUEL);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 69, 1, 0);
    chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c88_PT_PRO(SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c88_d;
  real_T c88_d1;
  real_T c88_d2;
  uint32_T c88_u;
  uint32_T c88_u1;
  uint32_T c88_u2;
  boolean_T c88_b_covSaturation;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_covSaturation;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_covSaturation;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_f_temp;
  boolean_T c88_g_out;
  boolean_T c88_g_temp;
  boolean_T c88_guard1;
  boolean_T c88_out;
  boolean_T c88_temp;
  c88_guard1 = false;
  switch (chartInstance->c88_is_PT_PRO) {
   case c88_IN_PT_BLK:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 20, 0, c88_IN_PT_BLK);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      26U, 0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    if (c88_temp) {
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 26U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 26U, 1U, (real_T)sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP,
        0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP) != 0U);
    }

    c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      26U, 0U, c88_temp != 0U);
    if (c88_c_out) {
      chartInstance->c88_JITTransitionAnimation[26U] = 1U;
      switch (chartInstance->c88_is_PT_BLK) {
       case c88_IN_PT:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 1, c88_IN_PT);
        chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
        break;

       case c88_IN_PT_TEST:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 1,
                          c88_IN_PT_TEST);
        switch (chartInstance->c88_is_PT_TEST) {
         case c88_IN_BACKUP_MODE:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1,
                            c88_IN_BACKUP_MODE);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;

         case c88_IN_BACKUP_MODE1:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1,
                            c88_IN_BACKUP_MODE1);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;

         case c88_IN_BACKUP_MODE2:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1,
                            c88_IN_BACKUP_MODE2);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;

         case c88_IN_PILOT_FUEL_INJECTION:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1,
                            c88_IN_PILOT_FUEL_INJECTION);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;

         case c88_IN_PILOT_FUEL_PR:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1,
                            c88_IN_PILOT_FUEL_PR);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 1, 0);
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 1, 0);
        chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c88_is_PT_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_PT_PRO = c88_IN_PT_INIT;
    } else {
      switch (chartInstance->c88_is_PT_BLK) {
       case c88_IN_PT:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 0, c88_IN_PT);
        chartInstance->c88_JITTransitionAnimation[28U] = 1U;
        chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_PT_BLK = c88_IN_PT_TEST;
        chartInstance->c88_JITTransitionAnimation[29U] = 1U;
        chartInstance->c88_is_PT_TEST = c88_IN_PILOT_FUEL_INJECTION;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          5686U, 28, 3, 143U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        break;

       case c88_IN_PT_TEST:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 0,
                          c88_IN_PT_TEST);
        switch (chartInstance->c88_is_PT_TEST) {
         case c88_IN_BACKUP_MODE:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0,
                            c88_IN_BACKUP_MODE);
          break;

         case c88_IN_BACKUP_MODE1:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0,
                            c88_IN_BACKUP_MODE1);
          break;

         case c88_IN_BACKUP_MODE2:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0,
                            c88_IN_BACKUP_MODE2);
          break;

         case c88_IN_PILOT_FUEL_INJECTION:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0,
                            c88_IN_PILOT_FUEL_INJECTION);
          chartInstance->c88_JITTransitionAnimation[30U] = 1U;
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_PT_TEST = c88_IN_PILOT_FUEL_PR;
          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_PILOT_PR_CTRL] = 0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5687U, 48, 3, 143U, (int32_T)
             DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
          break;

         case c88_IN_PILOT_FUEL_PR:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0,
                            c88_IN_PILOT_FUEL_PR);
          chartInstance->c88_JITTransitionAnimation[31U] = 1U;
          c88_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 33U, 0U, covrtCondUpdateFcn
             (chartInstance->c88_covrtInstance, 5U, 33U, 0,
              (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U) != 0U);
          if (c88_d_out) {
            chartInstance->c88_JITTransitionAnimation[33U] = 1U;
            chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
            chartInstance->c88_is_PT_TEST = c88_IN_BACKUP_MODE;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
              = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
              = 2U;
            c88_d = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
            c88_covSaturation = false;
            if (c88_d < 4.294967296E+9) {
              if (c88_d >= 0.0) {
                c88_u = (uint32_T)c88_d;
              } else {
                c88_covSaturation = true;
                c88_u = 0U;
                sf_data_saturate_error(chartInstance->S, 5688U, 114, 13);
              }
            } else if (c88_d >= 4.294967296E+9) {
              c88_covSaturation = true;
              c88_u = MAX_uint32_T;
              sf_data_saturate_error(chartInstance->S, 5688U, 114, 13);
            } else {
              c88_u = 0U;
            }

            covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 4, 24, 0,
              0, c88_covSaturation);
            sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET] =
              c88_u;
          } else {
            c88_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 32U, 0U, covrtCondUpdateFcn
               (chartInstance->c88_covrtInstance, 5U, 32U, 0,
                (sECU_baseline_SLocalData.m_m_OP_MODE != RUN) != 0U) != 0U);
            if (c88_e_out) {
              chartInstance->c88_JITTransitionAnimation[32U] = 1U;
              c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                5U, 197U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 197U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED, 1.0, 0, 0U,
                 (int32_T)sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED) != 0U);
              if (c88_b_temp) {
                c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                  5U, 197U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c88_covrtInstance, 5U, 197U, 1U, (real_T)
                   sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL],
                   0.0, 0, 0U,
                   sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                   == 0U) != 0U);
                if (!c88_c_temp) {
                  c88_d_temp = covrtCondUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 197U, 2, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
                      5U, 197U, 2U, (real_T)
                      sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL],
                      1.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                      == 1U) != 0U);
                  if (c88_d_temp) {
                    c88_d_temp = covrtCondUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 197U, 3, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c88_covrtInstance, 5U, 197U, 3U, (real_T)
                        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL],
                        10.0, 0, 0U,
                        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
                        == 10U) != 0U);
                  }

                  c88_c_temp = c88_d_temp;
                }

                c88_b_temp = c88_c_temp;
              }

              c88_f_out = covrtTransitionDecUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 197U, 0U, c88_b_temp !=
                 0U);
              if (c88_f_out) {
                chartInstance->c88_JITTransitionAnimation[197U] = 1U;
                chartInstance->c88_JITTransitionAnimation[196U] = 1U;
                chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
                chartInstance->c88_is_PT_TEST = c88_IN_BACKUP_MODE2;
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                  = 1U;
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
                  = 2U;
                sECU_baseline_SLocalData.m_m_LSTART_REF_SPEED =
                  (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
                  (chartInstance->S, 6629U, 105, 5, 0U, (int32_T)DEF_IDLE_SPEED,
                   0, 4999)];
                c88_d1 = trunc((*chartInstance->c88_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
                  6629U, 157, 5, 0U, (int32_T)DEF_IDLE_SPEED, 0, 4999)]);
                c88_b_covSaturation = false;
                if (c88_d1 < 4.294967296E+9) {
                  if (c88_d1 >= 0.0) {
                    c88_u1 = (uint32_T)c88_d1;
                  } else {
                    c88_b_covSaturation = true;
                    c88_u1 = 0U;
                    sf_data_saturate_error(chartInstance->S, 6629U, 157, 5);
                  }
                } else if (c88_d1 >= 4.294967296E+9) {
                  c88_b_covSaturation = true;
                  c88_u1 = MAX_uint32_T;
                  sf_data_saturate_error(chartInstance->S, 6629U, 157, 5);
                } else {
                  c88_u1 = 0U;
                }

                covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 4, 26,
                  0, 0, c88_b_covSaturation);
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_SET]
                  = c88_u1;
                c88_d2 = trunc((*chartInstance->c88_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
                  6629U, 211, 5, 0U, (int32_T)DEF_IDLE_SPEED_RATE, 0, 4999)]);
                c88_c_covSaturation = false;
                if (c88_d2 < 4.294967296E+9) {
                  if (c88_d2 >= 0.0) {
                    c88_u2 = (uint32_T)c88_d2;
                  } else {
                    c88_c_covSaturation = true;
                    c88_u2 = 0U;
                    sf_data_saturate_error(chartInstance->S, 6629U, 211, 5);
                  }
                } else if (c88_d2 >= 4.294967296E+9) {
                  c88_c_covSaturation = true;
                  c88_u2 = MAX_uint32_T;
                  sf_data_saturate_error(chartInstance->S, 6629U, 211, 5);
                } else {
                  c88_u2 = 0U;
                }

                covrtSaturationUpdateFcn(chartInstance->c88_covrtInstance, 4, 26,
                  1, 0, c88_c_covSaturation);
                sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_PID_DIESEL_SPEED_RATE]
                  = c88_u2;
              } else {
                c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                  5U, 34U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c88_covrtInstance, 5U, 34U, 0U, (real_T)
                   sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED, 1.0, 0, 0U,
                   (int32_T)sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED) != 0U);
                if (c88_e_temp) {
                  c88_f_temp = covrtCondUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 34U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
                      5U, 34U, 1U, (real_T)
                      sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL],
                      0.0, 0, 0U,
                      sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                      == 0U) != 0U);
                  if (!c88_f_temp) {
                    c88_g_temp = covrtCondUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 34U, 2, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c88_covrtInstance, 5U, 34U, 2U, (real_T)
                        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL],
                        1.0, 0, 0U,
                        sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_STEP_DIESEL_SPEED_CTRL]
                        == 1U) != 0U);
                    if (c88_g_temp) {
                      c88_g_temp = covrtCondUpdateFcn
                        (chartInstance->c88_covrtInstance, 5U, 34U, 3,
                         (boolean_T)covrtRelationalopUpdateFcn
                         (chartInstance->c88_covrtInstance, 5U, 34U, 3U, (real_T)
                          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL],
                          10.0, 0, 0U,
                          sECU_baseline_SLocalData.m_m_CTRL[c88_m_const_SELECT_DIESEL_SPEED_CTRL]
                          == 10U) != 0U);
                    }

                    c88_f_temp = c88_g_temp;
                  }

                  c88_e_temp = c88_f_temp;
                }

                c88_g_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c88_covrtInstance, 5U, 34U, 0U, (!c88_e_temp)
                   != 0U);
                if (c88_g_out) {
                  chartInstance->c88_JITTransitionAnimation[34U] = 1U;
                  chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
                  chartInstance->c88_is_PT_TEST = c88_IN_BACKUP_MODE1;
                }
              }
            }
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 23, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c88_is_PT_TEST = c88_IN_NO_ACTIVE_CHILD;
          break;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 21, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_PT_BLK = c88_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c88_IN_PT_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 20, 0,
                      c88_IN_PT_INIT);
    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      25U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 25U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      25U, 0U, (real_T)chartInstance->c88_PT_ACT_2, 1.0, 0, 0U, (int32_T)
      chartInstance->c88_PT_ACT_2) != 0U) != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[25U] = 1U;
      c88_guard1 = true;
    } else {
      c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 24U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        24U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 24U, 0U, (real_T)
         chartInstance->c88_PT_ACT_1, 1.0, 0, 0U, (int32_T)
         chartInstance->c88_PT_ACT_1) != 0U) != 0U);
      if (c88_b_out) {
        chartInstance->c88_JITTransitionAnimation[24U] = 1U;
        c88_guard1 = true;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 20, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_PT_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c88_guard1) {
    chartInstance->c88_is_PT_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_PT_PRO = c88_IN_PT_BLK;
    chartInstance->c88_JITTransitionAnimation[27U] = 1U;
    chartInstance->c88_is_PT_BLK = c88_IN_PT;
  }
}

static void c88_MODE_REQ_BLK1(SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c88_d;
  real_T c88_d1;
  real_T c88_d2;
  int16_T c88_i;
  int16_T c88_i1;
  int16_T c88_i10;
  int16_T c88_i11;
  int16_T c88_i12;
  int16_T c88_i13;
  int16_T c88_i2;
  int16_T c88_i3;
  int16_T c88_i4;
  int16_T c88_i5;
  int16_T c88_i6;
  int16_T c88_i7;
  int16_T c88_i8;
  int16_T c88_i9;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_f_temp;
  boolean_T c88_g_out;
  boolean_T c88_g_temp;
  boolean_T c88_guard1;
  boolean_T c88_guard2;
  boolean_T c88_guard3;
  boolean_T c88_guard4;
  boolean_T c88_guard5;
  boolean_T c88_h_out;
  boolean_T c88_h_temp;
  boolean_T c88_i_out;
  boolean_T c88_i_temp;
  boolean_T c88_j_out;
  boolean_T c88_k_out;
  boolean_T c88_l_out;
  boolean_T c88_out;
  boolean_T c88_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 6458U, 1.0, 0.0);
  c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 131U, 0,
    (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
  if (c88_temp) {
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 131U, 1,
      (chartInstance->c88_temporalCounter_i1 >= 1) != 0U);
  }

  c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
    131U, 0U, c88_temp != 0U);
  if (c88_out) {
    chartInstance->c88_JITTransitionAnimation[131U] = 1U;
    c88_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 6459U, 2, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0, 139)];
    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      132U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 132U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      132U, 0U, (real_T)c88_i, 1.0, 0, 0U, c88_i == 1) != 0U) != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[132U] = 1U;
      chartInstance->c88_JITTransitionAnimation[133U] = 1U;
      sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)BLACKOUT;
    } else {
      chartInstance->c88_JITTransitionAnimation[134U] = 1U;
      c88_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 6462U, 2, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ, 0,
         139)];
      c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 135U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        135U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 135U, 0U, (real_T)c88_i1, 1.0, 0,
         0U, c88_i1 == 1) != 0U) != 0U);
      c88_guard1 = false;
      if (c88_c_out) {
        chartInstance->c88_JITTransitionAnimation[135U] = 1U;
        chartInstance->c88_JITTransitionAnimation[136U] = 1U;
        c88_guard1 = true;
      } else {
        chartInstance->c88_JITTransitionAnimation[137U] = 1U;
        c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 138U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          138U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 138U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_PT_MODE) != 0U) != 0U);
        if (c88_d_out) {
          chartInstance->c88_JITTransitionAnimation[138U] = 1U;
          c88_guard1 = true;
        } else {
          chartInstance->c88_JITTransitionAnimation[140U] = 1U;
          c88_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 6468U, 2, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
             139)];
          c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            141U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 141U, 0U, (real_T)c88_i2, 0.0,
             0, 0U, c88_i2 == 0) != 0U);
          if (c88_b_temp) {
            c88_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 6468U, 36, 3, 137U, (int32_T)DI_DIESEL_MODE_REQ,
               0, 139)];
            c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              141U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 141U, 1U, (real_T)c88_i3,
               1.0, 0, 0U, c88_i3 == 1) != 0U);
          }

          c88_c_temp = c88_b_temp;
          if (c88_c_temp) {
            c88_d = (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 6468U, 71, 5, 0U, (int32_T)
               DEF_EN_FUEL_SHARING_MODE, 0, 4999)];
            c88_c_temp = !covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
              5U, 141U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 141U, 2U, c88_d, 1.0, -1,
               0U, c88_d == 1.0) != 0U);
          }

          c88_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 141U, 0U, c88_c_temp != 0U);
          c88_guard2 = false;
          c88_guard3 = false;
          if (c88_e_out) {
            chartInstance->c88_JITTransitionAnimation[141U] = 1U;
            chartInstance->c88_JITTransitionAnimation[142U] = 1U;
            c88_guard3 = true;
          } else {
            chartInstance->c88_JITTransitionAnimation[143U] = 1U;
            c88_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 6471U, 2, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
               0, 139)];
            c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              144U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 144U, 0U, (real_T)c88_i4,
               1.0, 0, 0U, c88_i4 == 1) != 0U);
            if (c88_d_temp) {
              c88_i5 = (int16_T)
                sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                (chartInstance->S, 6471U, 36, 3, 137U, (int32_T)DI_DIESEL_GAS_SW,
                 0, 139)];
              c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                5U, 144U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 144U, 1U, (real_T)c88_i5,
                 0.0, 0, 0U, c88_i5 == 0) != 0U);
            }

            c88_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c88_covrtInstance, 5U, 144U, 0U, c88_d_temp != 0U);
            if (c88_f_out) {
              chartInstance->c88_JITTransitionAnimation[144U] = 1U;
              c88_guard3 = true;
            } else {
              chartInstance->c88_JITTransitionAnimation[146U] = 1U;
              c88_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c88_covrtInstance, 5U, 147U, 0U,
                 covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 147U,
                                    0, (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c88_covrtInstance, 5U, 147U,
                   0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U,
                   (int32_T)sECU_baseline_SLocalData.m_m_GT_MODE) != 0U) != 0U);
              if (c88_g_out) {
                chartInstance->c88_JITTransitionAnimation[147U] = 1U;
                c88_guard2 = true;
              } else {
                chartInstance->c88_JITTransitionAnimation[149U] = 1U;
                c88_i6 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                  (chartInstance->S, 6477U, 1, 3, 137U, (int32_T)
                   DI_LOCAL_REMOTE_SW, 0, 139)];
                c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance,
                  5U, 150U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c88_covrtInstance, 5U, 150U, 0U, (real_T)
                   c88_i6, 0.0, 0, 0U, c88_i6 == 0) != 0U);
                if (c88_e_temp) {
                  c88_d1 = (*chartInstance->c88_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 6477U, 34, 5, 0U, (int32_T)
                     DEF_EN_FUEL_SHARING_MODE, 0, 4999)];
                  c88_e_temp = covrtCondUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 150U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
                      5U, 150U, 1U, c88_d1, 1.0, -1, 0U, c88_d1 == 1.0) != 0U);
                }

                c88_f_temp = c88_e_temp;
                if (c88_f_temp) {
                  c88_i7 = (int16_T)
                    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                    (chartInstance->S, 6477U, 76, 3, 137U, (int32_T)
                     DI_FSM_ACTIVE, 0, 139)];
                  c88_g_temp = covrtCondUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 150U, 2, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
                      5U, 150U, 2U, (real_T)c88_i7, 1.0, 0, 0U, c88_i7 == 1) !=
                     0U);
                  if (!c88_g_temp) {
                    c88_d2 = (*chartInstance->c88_CPARA)
                      [sf_eml_array_bounds_check(chartInstance->S, 6477U, 103, 5,
                      0U, (int32_T)DEF_EN_FUEL_SHARING_RATION_MANUAL, 0, 4999)];
                    c88_g_temp = covrtCondUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 150U, 3, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c88_covrtInstance, 5U, 150U, 3U, c88_d2,
                        1.0, -1, 0U, c88_d2 == 1.0) != 0U);
                  }

                  c88_f_temp = c88_g_temp;
                }

                c88_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c88_covrtInstance, 5U, 150U, 0U, c88_f_temp !=
                   0U);
                if (c88_h_out) {
                  chartInstance->c88_JITTransitionAnimation[150U] = 1U;
                  chartInstance->c88_JITTransitionAnimation[151U] = 1U;
                  sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)FUELSHARING;
                } else {
                  chartInstance->c88_JITTransitionAnimation[152U] = 1U;
                  c88_i8 = (int16_T)
                    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                    (chartInstance->S, 6481U, 2, 3, 137U, (int32_T)
                     DI_LOCAL_REMOTE_SW, 0, 139)];
                  c88_h_temp = covrtCondUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 154U, 0, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance,
                      5U, 154U, 0U, (real_T)c88_i8, 0.0, 0, 0U, c88_i8 == 0) !=
                     0U);
                  if (c88_h_temp) {
                    c88_i9 = (int16_T)
                      sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                      (chartInstance->S, 6481U, 36, 3, 137U, (int32_T)
                       DI_GAS_MODE_REQ, 0, 139)];
                    c88_h_temp = covrtCondUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 154U, 1, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c88_covrtInstance, 5U, 154U, 1U, (real_T)
                        c88_i9, 1.0, 0, 0U, c88_i9 == 1) != 0U);
                  }

                  c88_i_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c88_covrtInstance, 5U, 154U, 0U, c88_h_temp
                     != 0U);
                  c88_guard4 = false;
                  c88_guard5 = false;
                  if (c88_i_out) {
                    chartInstance->c88_JITTransitionAnimation[154U] = 1U;
                    c88_i10 = (int16_T)
                      sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                      (chartInstance->S, 6483U, 3, 3, 137U, (int32_T)
                       DI_MSS_MODE_REQUEST, 0, 139)];
                    c88_j_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 156U, 0U,
                       (!covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
                         156U, 0, (boolean_T)covrtRelationalopUpdateFcn
                         (chartInstance->c88_covrtInstance, 5U, 156U, 0U,
                          (real_T)c88_i10, 1.0, 0, 0U, c88_i10 == 1) != 0U)) !=
                       0U);
                    if (c88_j_out) {
                      chartInstance->c88_JITTransitionAnimation[156U] = 1U;
                      c88_guard4 = true;
                    } else {
                      c88_i12 = (int16_T)
                        sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                        (chartInstance->S, 6480U, 1, 3, 137U, (int32_T)
                         DI_MSS_MODE_REQUEST, 0, 139)];
                      c88_k_out = covrtTransitionDecUpdateFcn
                        (chartInstance->c88_covrtInstance, 5U, 153U, 0U,
                         covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
                                            153U, 0, (boolean_T)
                                            covrtRelationalopUpdateFcn
                                            (chartInstance->c88_covrtInstance,
                           5U, 153U, 0U, (real_T)c88_i12, 1.0, 0, 0U, c88_i12 ==
                           1) != 0U) != 0U);
                      if (c88_k_out) {
                        chartInstance->c88_JITTransitionAnimation[153U] = 1U;
                        chartInstance->c88_JITTransitionAnimation[155U] = 1U;
                        sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)MSS;
                      } else {
                        c88_guard5 = true;
                      }
                    }
                  } else {
                    c88_guard5 = true;
                  }

                  if (c88_guard5) {
                    chartInstance->c88_JITTransitionAnimation[157U] = 1U;
                    c88_i11 = (int16_T)
                      sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                      (chartInstance->S, 6485U, 2, 3, 137U, (int32_T)
                       DI_LOCAL_REMOTE_SW, 0, 139)];
                    c88_i_temp = covrtCondUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 158U, 0, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c88_covrtInstance, 5U, 158U, 0U, (real_T)
                        c88_i11, 1.0, 0, 0U, c88_i11 == 1) != 0U);
                    if (c88_i_temp) {
                      c88_i13 = (int16_T)
                        sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                        (chartInstance->S, 6485U, 36, 3, 137U, (int32_T)
                         DI_DIESEL_GAS_SW, 0, 139)];
                      c88_i_temp = covrtCondUpdateFcn
                        (chartInstance->c88_covrtInstance, 5U, 158U, 1,
                         (boolean_T)covrtRelationalopUpdateFcn
                         (chartInstance->c88_covrtInstance, 5U, 158U, 1U,
                          (real_T)c88_i13, 1.0, 0, 0U, c88_i13 == 1) != 0U);
                    }

                    c88_l_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c88_covrtInstance, 5U, 158U, 0U,
                       c88_i_temp != 0U);
                    if (c88_l_out) {
                      chartInstance->c88_JITTransitionAnimation[158U] = 1U;
                      c88_guard4 = true;
                    } else {
                      chartInstance->c88_JITTransitionAnimation[160U] = 1U;
                      chartInstance->c88_JITTransitionAnimation[167U] = 1U;
                      sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)DIESEL;
                      chartInstance->c88_JITTransitionAnimation[166U] = 1U;
                    }
                  }

                  if (c88_guard4) {
                    chartInstance->c88_JITTransitionAnimation[159U] = 1U;
                    sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)GAS;
                    chartInstance->c88_JITTransitionAnimation[166U] = 1U;
                  }

                  chartInstance->c88_JITTransitionAnimation[165U] = 1U;
                }

                chartInstance->c88_JITTransitionAnimation[164U] = 1U;
              }
            }
          }

          if (c88_guard3) {
            chartInstance->c88_JITTransitionAnimation[145U] = 1U;
            c88_guard2 = true;
          }

          if (c88_guard2) {
            chartInstance->c88_JITTransitionAnimation[148U] = 1U;
            sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)DIESEL;
          }

          chartInstance->c88_JITTransitionAnimation[163U] = 1U;
        }
      }

      if (c88_guard1) {
        chartInstance->c88_JITTransitionAnimation[139U] = 1U;
        sECU_baseline_SLocalData.m_m_LMODE_REQ = (uint8_T)BACKUP;
      }

      chartInstance->c88_JITTransitionAnimation[162U] = 1U;
    }

    chartInstance->c88_JITTransitionAnimation[161U] = 1U;
    chartInstance->c88_JITTransitionAnimation[130U] = 1U;
    chartInstance->c88_is_MODE_REQ_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_MODE_REQ_PRO = c88_IN_INIT;
    chartInstance->c88_temporalCounter_i1 = 0U;
    *chartInstance->c88_MEM_MODE_REQ = sECU_baseline_SLocalData.m_m_LMODE_REQ;
  } else {
    *chartInstance->c88_MEM_MODE_REQ = sECU_baseline_SLocalData.m_m_LMODE_REQ;
  }
}

static void c88_PT_BACKUP_PRO(SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c88_i;
  int16_T c88_i1;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_temp;
  boolean_T c88_d_temp;
  boolean_T c88_e_temp;
  boolean_T c88_f_temp;
  boolean_T c88_g_temp;
  boolean_T c88_out;
  boolean_T c88_temp;
  switch (chartInstance->c88_is_PT_BACKUP_PRO) {
   case c88_IN_BACKUP_MODE:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 16, 0,
                      c88_IN_BACKUP_MODE);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 69U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      69U, 0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    if (c88_temp) {
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 69U,
        1, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      if (!c88_c_temp) {
        c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          69U, 2, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
      }

      c88_temp = !c88_c_temp;
    }

    c88_e_temp = c88_temp;
    if (!c88_e_temp) {
      c88_f_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 69U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 69U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      if (c88_f_temp) {
        c88_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 6271U, 79, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
           139)];
        c88_g_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          69U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 69U, 2U, (real_T)c88_i, 0.0, 0,
           0U, c88_i == 0) != 0U);
        if (c88_g_temp) {
          c88_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 6271U, 110, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ,
             0, 139)];
          c88_g_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            69U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c88_covrtInstance, 5U, 69U, 3U, (real_T)c88_i1, 0.0,
             0, 0U, c88_i1 == 0) != 0U);
        }

        c88_f_temp = c88_g_temp;
      }

      c88_e_temp = c88_f_temp;
    }

    c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      69U, 0U, c88_e_temp != 0U);
    if (c88_b_out) {
      chartInstance->c88_JITTransitionAnimation[69U] = 1U;
      chartInstance->c88_JITTransitionAnimation[68U] = 1U;
      sECU_baseline_SLocalData.m_m_RESET_PT = true;
      chartInstance->c88_PT_ACT_2 = false;
      covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 652U, (real_T)
                        chartInstance->c88_PT_ACT_2);
      sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP = false;
      sECU_baseline_SLocalData.m_m_STEP[78] = false;
      chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_PT_BACKUP_PRO = c88_b_IN_INIT;
    }
    break;

   case c88_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 16, 0, c88_b_IN_INIT);
    chartInstance->c88_JITTransitionAnimation[67U] = 1U;
    chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
    chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_PRO;
    break;

   case c88_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 16, 0, c88_IN_PRO);
    c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 70U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      70U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP) != 0U);
    if (c88_b_temp) {
      c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 70U,
        1, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      if (!c88_d_temp) {
        c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          70U, 2, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
      }

      c88_b_temp = c88_d_temp;
    }

    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      70U, 0U, c88_b_temp != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[70U] = 1U;
      chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_BACKUP_MODE;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 16, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c88_is_PT_BACKUP_PRO = c88_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c88_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c88_nameCaptureInfo = NULL;
  c88_nameCaptureInfo = NULL;
  sf_mex_assign(&c88_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c88_nameCaptureInfo;
}

static void c88_broadcast_Timer_c88_ECU_baseline_S
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c88_i;
  int16_T c88_i1;
  boolean_T c88_b_out;
  boolean_T c88_b_temp;
  boolean_T c88_c_out;
  boolean_T c88_c_temp;
  boolean_T c88_d_out;
  boolean_T c88_d_temp;
  boolean_T c88_e_out;
  boolean_T c88_e_temp;
  boolean_T c88_f_out;
  boolean_T c88_f_temp;
  boolean_T c88_g_out;
  boolean_T c88_g_temp;
  boolean_T c88_guard1;
  boolean_T c88_h_out;
  boolean_T c88_h_temp;
  boolean_T c88_i_out;
  boolean_T c88_i_temp;
  boolean_T c88_j_out;
  boolean_T c88_j_temp;
  boolean_T c88_k_temp;
  boolean_T c88_l_temp;
  boolean_T c88_m_temp;
  boolean_T c88_out;
  boolean_T c88_temp;
  chartInstance->c88_sfEvent = c88_event_Timer;
  if (chartInstance->c88_is_active_c88_ECU_baseline_S == 0U) {
    chartInstance->c88_is_active_c88_ECU_baseline_S = 1U;
    c88_enter_internal_c88_ECU_baseline_S(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 5694U, 1.0, 0.0);
    c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 37U, 0,
      (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
    if (c88_temp) {
      c88_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 37U, 1,
        (chartInstance->c88_temporalCounter_i2 >= 1) != 0U);
    }

    c88_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      37U, 0U, c88_temp != 0U);
    if (c88_out) {
      chartInstance->c88_JITTransitionAnimation[37U] = 1U;
      chartInstance->c88_JITTransitionAnimation[36U] = 1U;
      chartInstance->c88_is_CONVER_GRU = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_CONVER_GRU = c88_IN_CONVER;
      chartInstance->c88_temporalCounter_i2 = 0U;
      *chartInstance->c88_CPT_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(130U,
        &sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[0]);
      *chartInstance->c88_CGT_CODE = FUNC_ALM_CNT_QAl7lwekdsjF7siSPUjnnC(500U,
        &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0]);
    }

    c88_guard1 = false;
    switch (chartInstance->c88_is_GT_PRO) {
     case c88_IN_DELAY_0:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 2, 0,
                        c88_IN_DELAY_0);
      sf_temporal_value_range_check_min(chartInstance->S, 5656U, 20.0, 0.0);
      c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 18U,
        0, (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
      if (c88_b_temp) {
        c88_b_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          18U, 1, (chartInstance->c88_temporalCounter_i4 >= 20) != 0U);
      }

      c88_d_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 18U, 0U, c88_b_temp != 0U);
      if (c88_d_out) {
        chartInstance->c88_JITTransitionAnimation[18U] = 1U;
        chartInstance->c88_is_GT_PRO = c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_GT_PRO = c88_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_GT_MODE = false;
      }
      break;

     case c88_b_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 2, 0,
                        c88_b_IN_INIT);
      chartInstance->c88_JITTransitionAnimation[17U] = 1U;
      chartInstance->c88_is_GT_PRO = c88_IN_NO_ACTIVE_CHILD;
      chartInstance->c88_is_GT_PRO = c88_IN_PRO;
      chartInstance->c88_is_active_GT = 1U;
      chartInstance->c88_JITTransitionAnimation[22U] = 1U;
      chartInstance->c88_is_GT = c88_c_IN_READY;
      break;

     case c88_IN_PRO:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 2, 0, c88_IN_PRO);
      c88_b_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 20U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        20U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 20U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LMEM_RESET, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_LMEM_RESET) != 0U) != 0U);
      if (c88_b_out) {
        chartInstance->c88_JITTransitionAnimation[20U] = 1U;
        c88_c_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          19U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 19U, 0U, (real_T)
           *chartInstance->c88_CGT_CODE, 0.0, 0, 0U,
           *chartInstance->c88_CGT_CODE == 0U) != 0U) != 0U);
        if (c88_c_out) {
          chartInstance->c88_JITTransitionAnimation[19U] = 1U;
          switch (chartInstance->c88_is_GT) {
           case c88_IN_ACTION:
            covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 1,
                              c88_IN_ACTION);
            chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
            break;

           case c88_c_IN_READY:
            covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 1,
                              c88_c_IN_READY);
            chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 1, 0);
            chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c88_is_active_GT = 0U;
          chartInstance->c88_is_GT_PRO = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_GT_PRO = c88_IN_DELAY_0;
          chartInstance->c88_temporalCounter_i4 = 0U;
        } else {
          c88_guard1 = true;
        }
      } else {
        c88_guard1 = true;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 2, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c88_is_GT_PRO = c88_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c88_guard1) {
      switch (chartInstance->c88_is_GT) {
       case c88_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 0,
                          c88_IN_ACTION);
        break;

       case c88_c_IN_READY:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 0,
                          c88_c_IN_READY);
        c88_e_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
          5U, 21U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          21U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 21U, 0U, (real_T)
           *chartInstance->c88_CGT_CODE, 0.0, 0, 4U,
           *chartInstance->c88_CGT_CODE > 0U) != 0U) != 0U);
        if (c88_e_out) {
          chartInstance->c88_JITTransitionAnimation[21U] = 1U;
          chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
          chartInstance->c88_is_GT = c88_IN_ACTION;
          sECU_baseline_SLocalData.m_m_GT_MODE = true;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 6, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c88_is_GT = c88_IN_NO_ACTIVE_CHILD;
        break;
      }
    }

    c88_PT_PRO1(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 5697U, 1.0, 0.0);
    c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 38U, 0,
      (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
    if (c88_c_temp) {
      c88_c_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 38U,
        1, (chartInstance->c88_temporalCounter_i6 >= 1) != 0U);
    }

    c88_f_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      38U, 0U, c88_c_temp != 0U);
    if (c88_f_out) {
      chartInstance->c88_JITTransitionAnimation[38U] = 1U;
      c88_d_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 41U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 41U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      if (c88_d_temp) {
        c88_f_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          41U, 1, (sECU_baseline_SLocalData.m_m_MODE != BACKUP) != 0U);
        if (c88_f_temp) {
          c88_f_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            41U, 2, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
        }

        c88_d_temp = c88_f_temp;
      }

      c88_g_temp = c88_d_temp;
      if (c88_g_temp) {
        c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          41U, 3, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
        if (!c88_h_temp) {
          c88_h_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            41U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
        }

        c88_g_temp = !c88_h_temp;
      }

      c88_h_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 41U, 0U, c88_g_temp != 0U);
      if (c88_h_out) {
        chartInstance->c88_JITTransitionAnimation[41U] = 1U;
        chartInstance->c88_JITTransitionAnimation[40U] = 1U;
        chartInstance->c88_PT_ACT_1 = true;
        covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 651U, (real_T)
                          chartInstance->c88_PT_ACT_1);
        chartInstance->c88_is_PT_ACT_1_PRO = c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_PT_ACT_1_PRO = c88_IN_START;
        chartInstance->c88_temporalCounter_i6 = 0U;
      }
    }

    sf_temporal_value_range_check_min(chartInstance->S, 5711U, 1.0, 0.0);
    c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 45U, 0,
      (chartInstance->c88_sfEvent == c88_event_Timer) != 0U);
    if (c88_e_temp) {
      c88_e_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 45U,
        1, (chartInstance->c88_temporalCounter_i10 >= 1) != 0U);
    }

    c88_g_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance, 5U,
      45U, 0U, c88_e_temp != 0U);
    if (c88_g_out) {
      chartInstance->c88_JITTransitionAnimation[45U] = 1U;
      c88_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 5709U, 3, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0, 139)];
      c88_i_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U, 44U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 44U, 0U, (real_T)c88_i, 1.0, 0,
         0U, c88_i == 1) != 0U);
      if (!c88_i_temp) {
        c88_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5709U, 34, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ, 0,
           139)];
        c88_k_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          44U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c88_covrtInstance, 5U, 44U, 1U, (real_T)c88_i1, 1.0, 0,
           0U, c88_i1 == 1) != 0U);
        if (c88_k_temp) {
          c88_m_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            44U, 2, (sECU_baseline_SLocalData.m_m_MODE != BACKUP) != 0U);
          if (c88_m_temp) {
            c88_m_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
              44U, 3, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
          }

          c88_k_temp = c88_m_temp;
        }

        c88_i_temp = c88_k_temp;
      }

      c88_j_temp = c88_i_temp;
      if (c88_j_temp) {
        c88_l_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
          44U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
        if (!c88_l_temp) {
          c88_l_temp = covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
            44U, 5, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
        }

        c88_j_temp = !c88_l_temp;
      }

      c88_j_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 44U, 0U, c88_j_temp != 0U);
      if (c88_j_out) {
        chartInstance->c88_JITTransitionAnimation[44U] = 1U;
        chartInstance->c88_JITTransitionAnimation[43U] = 1U;
        chartInstance->c88_PT_ACT_2 = true;
        covrtSigUpdateFcn(chartInstance->c88_covrtInstance, 652U, (real_T)
                          chartInstance->c88_PT_ACT_2);
        sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP = true;
        sECU_baseline_SLocalData.m_m_STEP[78] = true;
        chartInstance->c88_is_PT_ACT_2_PRO = c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_PT_ACT_2_PRO = c88_IN_START;
        chartInstance->c88_temporalCounter_i10 = 0U;
      }
    }

    c88_XFER_GAS_TO_DIESEL_BACKUP_BLK1(chartInstance);
    switch (chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3) {
     case c88_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 57, 0, c88_IN_INIT);
      c88_i_out = covrtTransitionDecUpdateFcn(chartInstance->c88_covrtInstance,
        5U, 171U, 0U, covrtCondUpdateFcn(chartInstance->c88_covrtInstance, 5U,
        171U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c88_covrtInstance, 5U, 171U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT, 1.0, 0,
         0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT) != 0U)
        != 0U);
      if (c88_i_out) {
        chartInstance->c88_JITTransitionAnimation[171U] = 1U;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
          c88_IN_NO_ACTIVE_CHILD;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO;
        chartInstance->c88_JITTransitionAnimation[173U] = 1U;
        chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO =
          c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
      }
      break;

     case c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 57, 0,
                        c88_IN_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO);
      c88_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO(chartInstance);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c88_covrtInstance, 4U, 57, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3 =
        c88_IN_NO_ACTIVE_CHILD;
      break;
    }

    c88_XFER_GAS_TO_DIESEL_BACKUP_GRU(chartInstance);
    c88_XFER_GAS_TO_DIESEL_CK_BLK2(chartInstance);
    c88_XFER_GAS_TO_DIESEL_GRU(chartInstance);
    c88_PT_PRO(chartInstance);
    c88_MODE_REQ_BLK1(chartInstance);
    c88_PT_BACKUP_PRO(chartInstance);
  }
}

static boolean_T c88_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_PT_ACT_1, const char_T *c88_identifier)
{
  emlrtMsgIdentifier c88_thisId;
  boolean_T c88_y;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c88_b_PT_ACT_1),
    &c88_thisId);
  sf_mex_destroy(&c88_b_PT_ACT_1);
  return c88_y;
}

static boolean_T c88_b_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  boolean_T c88_b;
  boolean_T c88_y;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), &c88_b, 1, 11, 0U, 0, 0U, 0);
  c88_y = c88_b;
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static real_T c88_c_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_UiDIESEL_OVERLAP, const char_T
  *c88_identifier)
{
  emlrtMsgIdentifier c88_thisId;
  real_T c88_y;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_UiDIESEL_OVERLAP), &c88_thisId);
  sf_mex_destroy(&c88_b_UiDIESEL_OVERLAP);
  return c88_y;
}

static real_T c88_d_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  real_T c88_d;
  real_T c88_y;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), &c88_d, 1, 0, 0U, 0, 0U, 0);
  c88_y = c88_d;
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static uint8_T c88_e_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_is_active_c88_ECU_baseline_S, const
  char_T *c88_identifier)
{
  emlrtMsgIdentifier c88_thisId;
  uint8_T c88_y;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_is_active_c88_ECU_baseline_S), &c88_thisId);
  sf_mex_destroy(&c88_b_is_active_c88_ECU_baseline_S);
  return c88_y;
}

static uint8_T c88_f_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  uint8_T c88_b_u;
  uint8_T c88_y;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), &c88_b_u, 1, 3, 0U, 0, 0U, 0);
  c88_y = c88_b_u;
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static uint32_T c88_g_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO,
  const char_T *c88_identifier)
{
  emlrtMsgIdentifier c88_thisId;
  uint32_T c88_y;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO), &c88_thisId);
  sf_mex_destroy(&c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO);
  return c88_y;
}

static uint32_T c88_h_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  uint32_T c88_b_u;
  uint32_T c88_y;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), &c88_b_u, 1, 7, 0U, 0, 0U, 0);
  c88_y = c88_b_u;
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static const mxArray *c88_i_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_b_setSimStateSideEffectsInfo, const char_T
  *c88_identifier)
{
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_y = NULL;
  c88_y = NULL;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  sf_mex_assign(&c88_y, c88_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_setSimStateSideEffectsInfo), &c88_thisId), true);
  sf_mex_destroy(&c88_b_setSimStateSideEffectsInfo);
  return c88_y;
}

static const mxArray *c88_j_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  const mxArray *c88_y = NULL;
  (void)chartInstance;
  (void)c88_parentId;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_duplicatearraysafe(&c88_u), true);
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static void c88_slStringInitializeDynamicBuffers
  (SFc88_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c88_init_sf_message_store_memory(SFc88_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c88_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c88_inData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c88_mxArrayOutData;
  const mxArray *c88_y = NULL;
  uint8_T c88_u;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_mxArrayOutData = NULL;
  c88_mxArrayOutData = NULL;
  c88_u = *(uint8_T *)c88_inData;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_create("y", &c88_u, 3, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c88_mxArrayOutData, c88_y, false);
  return c88_mxArrayOutData;
}

static void c88_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_b_is_active_c88_ECU_baseline_S;
  const char_T *c88_identifier;
  uint8_T c88_y;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_b_is_active_c88_ECU_baseline_S = sf_mex_dup(c88_mxArrayInData);
  c88_identifier = c88_varName;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_is_active_c88_ECU_baseline_S), &c88_thisId);
  sf_mex_destroy(&c88_b_is_active_c88_ECU_baseline_S);
  *(uint8_T *)c88_outData = c88_y;
  sf_mex_destroy(&c88_mxArrayInData);
}

static const mxArray *c88_sf_marshallOut_uint32_T(void *chartInstanceVoid, void *
  c88_inData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c88_mxArrayOutData;
  const mxArray *c88_y = NULL;
  uint32_T c88_u;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_mxArrayOutData = NULL;
  c88_mxArrayOutData = NULL;
  c88_u = *(uint32_T *)c88_inData;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_create("y", &c88_u, 7, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c88_mxArrayOutData, c88_y, false);
  return c88_mxArrayOutData;
}

static void c88_sf_marshallIn_uint32_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO;
  uint32_T c88_y;
  const char_T *c88_identifier;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO = sf_mex_dup(c88_mxArrayInData);
  c88_identifier = c88_varName;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO), &c88_thisId);
  sf_mex_destroy(&c88_b_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO);
  *(uint32_T *)c88_outData = c88_y;
  sf_mex_destroy(&c88_mxArrayInData);
}

static const mxArray *c88_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c88_inData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c88_mxArrayOutData;
  const mxArray *c88_y = NULL;
  real_T c88_u[5000];
  int32_T c88_i;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_mxArrayOutData = NULL;
  c88_mxArrayOutData = NULL;
  for (c88_i = 0; c88_i < 5000; c88_i++) {
    c88_u[c88_i] = (*(real_T (*)[5000])c88_inData)[c88_i];
  }

  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_create("y", c88_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c88_mxArrayOutData, c88_y, false);
  return c88_mxArrayOutData;
}

static void c88_k_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId,
  real_T c88_y[5000])
{
  real_T c88_dv[5000];
  int32_T c88_i;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), c88_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c88_i = 0; c88_i < 5000; c88_i++) {
    c88_y[c88_i] = c88_dv[c88_i];
  }

  sf_mex_destroy(&c88_u);
}

static void c88_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_b_CPARA;
  real_T c88_y[5000];
  int32_T c88_i;
  const char_T *c88_identifier;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_b_CPARA = sf_mex_dup(c88_mxArrayInData);
  c88_identifier = c88_varName;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c88_b_CPARA), &c88_thisId,
    c88_y);
  sf_mex_destroy(&c88_b_CPARA);
  for (c88_i = 0; c88_i < 5000; c88_i++) {
    (*(real_T (*)[5000])c88_outData)[c88_i] = c88_y[c88_i];
  }

  sf_mex_destroy(&c88_mxArrayInData);
}

static const mxArray *c88_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c88_inData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c88_mxArrayOutData;
  const mxArray *c88_y = NULL;
  real_T c88_u;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_mxArrayOutData = NULL;
  c88_mxArrayOutData = NULL;
  c88_u = *(real_T *)c88_inData;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_create("y", &c88_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c88_mxArrayOutData, c88_y, false);
  return c88_mxArrayOutData;
}

static void c88_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_b_UiDIESEL_OVERLAP;
  real_T c88_y;
  const char_T *c88_identifier;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_b_UiDIESEL_OVERLAP = sf_mex_dup(c88_mxArrayInData);
  c88_identifier = c88_varName;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_UiDIESEL_OVERLAP), &c88_thisId);
  sf_mex_destroy(&c88_b_UiDIESEL_OVERLAP);
  *(real_T *)c88_outData = c88_y;
  sf_mex_destroy(&c88_mxArrayInData);
}

static const mxArray *c88_sf_marshallOut_uint16_T(void *chartInstanceVoid, void *
  c88_inData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c88_mxArrayOutData;
  const mxArray *c88_y = NULL;
  uint16_T c88_u;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_mxArrayOutData = NULL;
  c88_mxArrayOutData = NULL;
  c88_u = *(uint16_T *)c88_inData;
  c88_y = NULL;
  sf_mex_assign(&c88_y, sf_mex_create("y", &c88_u, 5, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c88_mxArrayOutData, c88_y, false);
  return c88_mxArrayOutData;
}

static uint16_T c88_l_emlrt_marshallIn(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c88_u, const emlrtMsgIdentifier *c88_parentId)
{
  uint16_T c88_b_u;
  uint16_T c88_y;
  (void)chartInstance;
  sf_mex_import(c88_parentId, sf_mex_dup(c88_u), &c88_b_u, 1, 5, 0U, 0, 0U, 0);
  c88_y = c88_b_u;
  sf_mex_destroy(&c88_u);
  return c88_y;
}

static void c88_sf_marshallIn_uint16_T(void *chartInstanceVoid, const mxArray
  *c88_mxArrayInData, const char_T *c88_varName, void *c88_outData)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c88_thisId;
  const mxArray *c88_b_C_DIESEL_START_FLAG_2;
  uint16_T c88_y;
  const char_T *c88_identifier;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c88_b_C_DIESEL_START_FLAG_2 = sf_mex_dup(c88_mxArrayInData);
  c88_identifier = c88_varName;
  c88_thisId.fIdentifier = (const char_T *)c88_identifier;
  c88_thisId.fParent = NULL;
  c88_thisId.bParentIsCell = false;
  c88_y = c88_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c88_b_C_DIESEL_START_FLAG_2), &c88_thisId);
  sf_mex_destroy(&c88_b_C_DIESEL_START_FLAG_2);
  *(uint16_T *)c88_outData = c88_y;
  sf_mex_destroy(&c88_mxArrayInData);
}

static void c88_chart_data_browse_helper(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c88_ssIdNumber, const mxArray **c88_mxData, uint8_T
  *c88_isValueTooBig)
{
  *c88_mxData = NULL;
  *c88_mxData = NULL;
  *c88_isValueTooBig = 0U;
  switch (c88_ssIdNumber) {
   case 2751U:
    sf_mex_assign(c88_mxData, sf_mex_create("mxData",
      &chartInstance->c88_UiDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2752U:
    sf_mex_assign(c88_mxData, sf_mex_create("mxData",
      &chartInstance->c88_iDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 5714U:
    sf_mex_assign(c88_mxData, sf_mex_create("mxData",
      &chartInstance->c88_PT_ACT_1, 11, 0U, 0U, 0U, 0), false);
    break;

   case 5715U:
    sf_mex_assign(c88_mxData, sf_mex_create("mxData",
      &chartInstance->c88_PT_ACT_2, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void init_dsm_address_info(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc88_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c88_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c88_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c88_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  get_MEM_MODE_REQ_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c88_MEM_MODE_REQ);
  get_CPT_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c88_CPT_CODE);
  get_CGT_CODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c88_CGT_CODE);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c88_CPARA);
  get_FSM_MODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c88_FSM_MODE);
  get_C_DIESEL_START_FLAG_2_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c88_C_DIESEL_START_FLAG_2);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c88_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3423702923U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2374589309U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3265886715U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3397109710U);
}

mxArray *sf_c88_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c88_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LMODE_REQ");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c88_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c88_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtmktPE1EYhqctGCBchYBE0jQUBAkmtHipuIAyHUpDobUXwu5Y65g0gZbQQtSFcSH/wK2JG9m"
    "4YWFqm8jGpUv1T4gbf4AL59bLfELnpHMIX8ZOMpmcSWbaZ56Z75zzznC20DonLb3SevyA465I2w"
    "5ptXPq0q61bdK6oG3V/W3V/S5pLTzfFeX9+b106Im0zaZ2lHZq/1ko+zSnnN/H1c5/5Yzz2+rO3"
    "6ntV5eOJVPHx4r/HN92xvEddcf3a+1ogvj5BPH0avsvlSNumsOLguPle+X4JQOOfsAhr8lMICTE"
    "hTCJbAqxsD+KgucVHU8f4JHbAIdjw+Myx6P9ftSAZwzwyO1MnqTShcyBSNI+HxH4JHmcyovbmax"
    "I4pXzXjrf14/K8Y8M+GYA34yOb2tFiJGgP04SEaJJXPbza8ko4ddINBapcV4676nKu2XAOw14py"
    "l5l8NrHhScDrU+rhpwDgDOAR2nVCklex4Okb++IlV96QZc3YALDc9Qsen6X+MJKp5Q8DhZ+Ani8"
    "eNm4SeKx88CXV0YAjxDOh4+srEpV8BYEo0nno5rGHANQ0/KCFfts1BwhRlyeRFx/SlS9cNTgGuK"
    "sh+Wb00UnPZPF8opC0XB+aJEdZ+OAM4ReJ9i43pdovI3AbgmjPxJA2NprOhFUz8P6TjdgNNNwVm"
    "ZAKDgfKdyGs3nXIDTZcQpFRwUfEcXxIdl/HJCd59OAr5JI76VpCoRy316vcygnq5HAgKJCQ+VaS"
    "kOrg9lqrxhFnDN0vlLyF2IZHGeXb0ZZ5KvNFlXqYIVFJwOunlSF+DsUjl1QQMKnj66fLkd8LRXe"
    "LBwUOYLnYCjU+VQgwUOkRenKS9BNF7cprxE0Xm5aZZH6qIw8dwyW88SQjyBiGeBjqcH8PSoPLrA"
    "BwUPX2z+PVNeH/Sg4Amz4PHi4dHynSbnIQ2DHRR8Wq7DnI/ZPGucSZ7TZO6tC3JQ8BzSzYvPeY/"
    "bMNhAwUeZa4wCvtFz+bRwHwvfEWs+ZOOnEzo+J+BznstXCzRQ8H25ED6G7zPGmeQ1TdZLXVCDgm"
    "esbGY8UuVBMx7Rcqcmc0OqwAkF53HZzPuKxpxM+7sb5jgDb6jy0auAU24XxJ3d3F5qm8/tZwviH"
    "sncqesHbI2/+7SB7z4ddfNascDl8ly6UP/d2JzB/7Pr/p+dEw9MXteeosnv3X4vWsbrbQt5HWt5"
    "rXr1WsjrYstr1etdC3kN/B9eB4HXwbO8euas43Wj9bxWvc5b6Hl9W2p5rXj1Wcjr55bXWh22kFd"
    "SbnmteL1f89CPxOuqwXVxgOtyrfKjP0tLyvZU2/5qPb9Vz/cs5PlbWfX7Xdv+MP88/wVWGdkh"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c88_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sffkjtW8QcLioDpg9q51aIE";
}

static void sf_opaque_initialize_c88_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c88_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c88_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c88_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c88_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c88_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c88_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc88_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c88_ECU_baseline_S
      ((SFc88_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c88_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c88_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c88_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc88_ECU_baseline_S((SFc88_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c88_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [67] = {
    "eNrtXWtsHNUVvl4/SAIhASJwlDRd8mgSRILXr9huCl7vrsOStb14x8GtkJbx7rV38O7MMjPrR1S",
    "1qK0lqqpSWvUHqlQpEm1UCYQiCKndhjaxAAPqS7RBVEJVf/CjBVXiV8UPfvTceexjvN557nrizF",
    "rr2XmcOfc759xz7j135l7UFB1B8LkbvpOXEGqD7Tb4+pD8aVX2m8q+8vEWdFrZ//adCKW4NJ7Bb",
    "KIwPc0sIHMftpCL0zydE5D5D0vn8DgWuGxBZDg2yk5zxmkZdhrzmE3BDfIcL5riKzC5QpZhZ4cL",
    "bIpwFp7KMKlMIsMVsukhuCGdHmOzixvxzRfEOHAMMzxOicMYp8UMzxVmMsNZeqa2FHhxPpTBqVm",
    "hkDMtKwGLiUKeQBVGClmRyWdxZAGnoqwg0iAFQQdvQqRFHBIXzAmZ4BUSKjWXy2cZmjUu6wwtJH",
    "AerEPEE/k0/B8riCA9Q7SpDM2LQzhDz2EhxsxK3DkWG+LOCHD1FMPSIsczdDaSy4bI3QzijWcB4",
    "whUiaxZHQHeIR7Ts3mOYUWTFSIxDHKOsPRUFofxVGHGJN8Efq5AasM5Bs9j3px+p0PcHObpGTzG",
    "miuzpKPIgmSUxbpkkFZkcvgczQdTYLsCTpvzG1DphAQN5ogpuI0pWiyJOCpQPDMHtmHW10VJ9bf",
    "k6wo52foFS7QS38gcNm1XRb7DKTZEZ7OCOVqKy8fwHM5K/MO0SFuglfmbIBYEJk1xYB3E25j0WA",
    "WWgZqg0IY4Ns0Yt8o5DZUU2EYhSBkgZ3KkGuA0iLlY9OKN9OpRQRC5XAhcTjgWM8hvPW2UFTE/T",
    "aew4RjD04yAocCSXZnkm2YEUpGAGqQkSigN30Gug5ZIkTBdYMPzHD8LMjYbzEqyIjXBHDVOz4Bj",
    "FrHk5CJg3efobMFgmXPCDNQfMI8JAbysOb5AS+qPJeIUncrgNImcTBaPgJ+FGxhVsUBCfhDQzjH",
    "iYhgLKZ7JG61JBXDoEHSJlKjFPJ5gZ1lunh3muVxCaXnVsCuMwWvQPMuwM0MQwvnFYSi8sVLz+D",
    "lK8u5mGzlEzrSYpaeIbZzBLERDgpW0GugU1KoIC01kKJAd2gRzHhoxrMAIIgTqRTnUy3GPtN8fR",
    "6X2e0uV9vu9Ze333cp+qq8vGQlNJKdoAYNUcTKBivfrKLvfXQb6A0bo0Dq6Ej91e6yMvqkKX1S2",
    "1fLb7qtdTh/8alLoBsvodmr4tGjo2hSZ/bP1pVe/d+F/f/nRZz/9fuu1l5as8FfL/cxpc/2tu5X",
    "9/Wq7qeil59Y5MiP28IDGHh6QfOP07LPiU31PpmIMF87P9D/XE6CjEel+l79eu7wDmvKqx/2krQ",
    "aVWPIJfCqaVvptZJ8uyP0Jcv++svK26chje5k9wa9BW/TjV9fRV5PXNo28yH6cSgZDVDJQbr+bh",
    "iNhG0enK3B851eD2vpZDcduDQ7ynWDC0UgiEkuOnYuMx4JxV+B53hieXRo8ZF8DBzmDx28Pj8I/",
    "roNnvwbPfqmvmKRJiwAnq0ceV+B7/4pE/4wOvoc0+B6qwDc5HBlPngkmktRYUlHiUDB0diKeDJ1",
    "NxsfH1se9TcP7qYx3UgfvMQ3eYwbxDsXOBlyBs1n2j3px8R4NznsqcIKnBO0FkIv0t+uqIf9ylw",
    "bXXRpcrsGz56pl/1/Cc0bSkyvwHHBCP2fco59DTugn7h79DBjzC3s0ePZU4AmNjZ4jHnB8wjV6C",
    "hnDdb8G1/1aPUktXDlmuQJXzEFcnS7C9eVVQ3H4qAbXUYNxmJimK3D6flNXnEShrsB5fnnQaj+8",
    "wk7dhusHy4b0d1iD67Ce/qBhDG3FTtf4zyVjOA9pcB4ygFPtALgC50UZp15/zq/B6dfDCQ7HFfg",
    "u1QmfW9ovbxqz0yMafEf08A1PyEp0i53uW3HAn46MhSPJ8ciTUrfUHbheXjGUb3hYg+thY/qjSA",
    "gBLXY5528OOpJfsehXDSVWXIGz2Vg/aYcG5w4ZZ0WiwRV4dhnLL7dq8LSqeNyCw2B+YbsGx3YZh",
    "5xYQC7SywFbejnjGr0csqWXuOv0ctwuHghRbsJzwq4/oyIJykV4Bozh2anBs1PGU5HwcQWe0FXr",
    "40xCZaLHFXhiTuDpdA8eJb9jsR9SM7HjCnxKXsdxfI71sw46ks+xmPeuSOS4As+SsX7xBuO4NRM",
    "brsBnMK+xV4Nv74b4lOS+W/Bdchqfy9pPbxrDd0CD78CG+EoJDVfgW60LPgfHMw46kq+x6C8rEj",
    "WuwLN/xU57pIjHNe0RJe9kMW9oKOHkCpyXV+yMV9TG6Wi8+5o9nOGfDVp9DljE5OUDOhviCuQdg",
    "CTTUxYHmsw9p9pc1q/FIuIElBLRBs/rViufr6J8PoTnbMp151Wbz7t9/tiW0Wv3FtLrfk+vRb12",
    "biG9PubptajX3i2k1/Dtodf7NHq9r5peAx1bR6+jXn0t6rVrC9XXXyx7elX12reF9HrN02vJD28",
    "hvSZXPL2qeu0v6WG3S/T6uI5cmjVyaVeZ/md5UNp+qmw/8+pvUc+ntpCeP1iR9fs3Zft3Z+qz1f",
    "ejrb7X7NFtLl3TbYjPqfkJnKS7Vcqp0pmdd+FWv76Wf0ea63e7GIe6/eKAufinPqdF3mMrzb0lT",
    "Tw0pc6XQu6br3Hftir3VZ+X6i67L5mdB0mTIWEI2+TeiWi4JOZR7dRWVt+XHJ4YDSWDsZFkaLT4",
    "vmRHy8blb65SfnU8kozLnmXYionFKGUeC/VDpvGLsmmsznkYZiqnMSxCTog8mf3F6vwMY2IG86A",
    "aq/QFhhUDvUnKZnviD063R8zUOz17uFtDR/ZDxfmaIgt53l69d7PcmlBpzhq53C0o0NUx0Qh7a9",
    "PQk/0pjssmqU2W2+Azg3b0/aIObqyhI/uVM1oMdHd19Z4a6O7v6eke6Ont7xno7DrR07lD5yqd8",
    "x327fExz796/tXzr/b8a0/H7e5fv+v51xr2ZGWcUPKvmjmfiu1738Z+1rcF/Ww1u+cxvfl2b9PP",
    "enKzJrcFHdwRDV2ktr/o7QF/0dN9oq+mv+jt7ej3/IHnDzx/4Dq5Odx+6O3q6TfgD7pO9dY+39X",
    "n9c+8/pnXP/PyX7d4/mtZB/eShm6pQf0zLz/m+V/P/3r5sa2eH7vd/W+tcXCkobez7kS9x+cvtt",
    "a+Xosj32puHF+d5/Tn8OWmnsUpMZGIVkQNRlCWbgmyEZ7nlMW9cvIxCi+Ur2umHJ0Yj6H1RzXhR",
    "zka41LSgiUJUVoiTXM0htkZMbOBnnbq4Gvb4LkWM88XledJqtWjVFOJjsz1/Q5c/+MbgRt+dBRt",
    "+1PHq9SHfvTxqh8d++PyB370yeoPbx5Db723tHYczotrfhT+/dMfBm5QH7ZfufK2H72wdnrt+u+",
    "eXvajpbUj8F9c++U1Qnca0ciPMoiHfug0+gY6iHJwRERZ+D+FBpAAR/NwlkFz0nEMdnZUOjoGxz",
    "FiYTuFnoVfKTg7hBZRAkVRGq55GL5H4NciXEPDXRm44gh8M7DHw7UC/DFw/ghwIX8B1In60SmgO",
    "g6leBS2FJzPwZ15+H0aPQJ0j6K/ApbJNfGmHy1/8MpK/hX/FT+KvaFKwQ1oSuWvdb18FEvXq9jE",
    "NajDrxwHBLJ+269cf8+Pnng7DNpsXyU6fGP13dc+ee0kIjJ46/XJP5Ozg3D2H6//ZI1cdfza9fc",
    "mbx5eFn+rLwv/BtLAUtmm4DqMkvBdkKSRlK5IwrUsfEVJIn7QGdFaj4KYWB2xUFIS2fYmb/539e",
    "PVw++oCE+iHdLzPZI/0Ykj/Zo4Qval5Rqns9z8QCrND1A8MzODeZyWFkGMCqOcSFaOLIg4HYTmJ",
    "yMydJY5T5etU2Z1PjLSUuI36fm3hUfM+d2vKvuPInW9uVCGyaarrHilnI5herraWYX/uydrx4mT",
    "NeKdET/6/h5l3SGfOZz3lj2PnSIIo+kFiiNPdI3Q+bLybPPVLv82m+VvspEvDYao6NiovE6PWb4",
    "+G/YcjsSC37SIt9kg32rtX4lvwBrfFht4xyPBsGW89yvrytTJPr9ocod9Om0nRu3zDg3fO1S+yQ",
    "5b9mm2XxgdjVJ27FKPX3MFv2akzrdilt8uxR7zTfWxx3Yde2xpkD1W8x+yv6yvPTrtP/Yo+vqoT",
    "vp6XkdfbQ3Sl9P12Nfgetzc4Hp8wKvHt1Q9PnQb60ud9LfR7QDgS6qzJb7HFX1l6qSv3Q3Sl9n3",
    "PePUpuhJmkTZCt8Tip62NddHT5d1+n87HNKT3jjMnRq5kX1l5lUyB59l/j5k/b2kMv4Bq/ybneH",
    "faZW/2v62sk5aPBobo+R586KjT0SUqGStHK0G5VBt3u6ycsTHLfIfUOrRF6g+9eiizviCbxPjkz",
    "zpuTW+odtEbtXaQwkqOE5Z5Bvz5GaJ75eK3C7WqV3yeIPaJXrzA39FIzeyX3M1Xpvxz8p8xRuXR",
    "2p2WivPAzLdC3XSb4eL+wnhSDBmNb9rVI/V5g3fUI825HC+Xab7V530+EKD8jab3S7dqvmbJcU+",
    "PqrTuMDzDeq3uHXcqgbfrnqOWzk9DtKCNme8rHWT8mQXlXpxoU5+s69B8c/KOs7V4pDdvJmVdSW",
    "rlMNyHu2Sos98nfxcu0vG5zdsz3TWN59WjS/0L6hIoPHj8xLfzvrmYarNn7feXq3r+8329eNiTt",
    "rrMZfkfZ1qNxltd+/T6G1fdT9TWuzFIv5VRX//rpO/ueCSdlW9+k+N9nPNdvl2Nb5dBYYaCVH22",
    "lUOxWVSXyyVY99ea/MDG60nv25Q/s3KuEHFokUW+e9X5Pd5nfKXLzZIfo2KEy/v3Rp5rUbHVb31",
    "nR7U2PeDNeJqxeJOFuVwWbX7OsXXF7346sVXB+KrQ+MLpXqD3DlPqtnxM7VdQTKzQiGf53hR+FZ",
    "XkKWziwIjv2WrHo7z3Bzmi6d4TAtkLtX1n82YXxnZyE/PM2yamxdO9Hf3Wy4H+f1/XE2aTQ==",
    ""
  };

  static char newstr [4949] = "";
  newstr[0] = '\0';
  for (i = 0; i < 67; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c88_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c88_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2929919454U));
  ssSetChecksum1(S,(3489042562U));
  ssSetChecksum2(S,(2207443851U));
  ssSetChecksum3(S,(2242100229U));
}

static void mdlRTW_c88_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c88_ECU_baseline_S(SimStruct *S)
{
  SFc88_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc88_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc88_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc88_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c88_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c88_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c88_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c88_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c88_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c88_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c88_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c88_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c88_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c88_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c88_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c88_ECU_baseline_S;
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
    chartInstance->c88_JITStateAnimation,
    chartInstance->c88_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c88_ECU_baseline_S(chartInstance);
}

void c88_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c88_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c88_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c88_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c88_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

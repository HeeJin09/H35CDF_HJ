/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c80_ECU_baseline_S.h"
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
#define c80_IN_CHECK                   (1U)
#define c80_IN_DELAY_SET               (2U)
#define c80_IN_INIT                    (3U)
#define c80_IN_DELAY                   (1U)
#define c80_b_IN_DELAY                 (2U)
#define c80_b_IN_DELAY_SET             (3U)
#define c80_b_IN_INIT                  (4U)
#define c80_IN_MISFIRE_DETECT_NUM_PRO  (1U)
#define c80_IN_DELAY_SET1              (1U)
#define c80_IN_MISFIRE_DETECT_NUM_SEQ  (2U)
#define c80_c_IN_INIT                  (1U)
#define c80_IN_PRO                     (2U)
#define c80_IN_ACTION_1                (1U)
#define c80_IN_READY                   (2U)
#define c80_IN_STABLE_CHECK            (3U)
#define c80_IN_ACTION_2                (1U)
#define c80_b_IN_READY                 (3U)
#define c80_IN_IMEP                    (1U)
#define c80_IN_STATISTICAL_IMEP_RESET  (1U)
#define c80_IN_STATISTICAL_IMEP_SAVED  (2U)
#define CALL_EVENT                     (-1)
#define c80_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c80_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_set_sim_state_side_effects_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c80_update_jit_animation_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_do_animation_call_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_st);
static void c80_initialize_debuginfo_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c80_enter_internal_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_GT_PMAX_H2_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_AL_PMAX_H1_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_GT_PMAX_H5_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_AL_PMAX_H3_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_LR_PMAX_H4_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_GT_MISFIRE_L1_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_GT_MISFIRE_L3_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_MISFIRE_GT_CYCLE_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_STABLE_CA_BLK(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_broadcast_Timer_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c80_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_OUT_INST_AVR_IMEP, const char_T
  *c80_identifier);
static real_T c80_b_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId);
static void c80_c_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_SimHR, const char_T *c80_identifier,
  real_T c80_y[10]);
static void c80_d_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[10]);
static int16_T c80_e_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_MEM_AL_PMAX_H1, const char_T
  *c80_identifier);
static int16_T c80_f_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId);
static uint8_T c80_g_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_is_active_c80_ECU_baseline_S, const
  char_T *c80_identifier);
static uint8_T c80_h_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId);
static uint32_T c80_i_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_is_GT_MISFIRE_L1_CK, const char_T
  *c80_identifier);
static uint32_T c80_j_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId);
static const mxArray *c80_k_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_b_setSimStateSideEffectsInfo, const char_T
  *c80_identifier);
static const mxArray *c80_l_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId);
static void c80_slStringInitializeDynamicBuffers
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_init_sf_message_store_memory(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c80_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c80_inData);
static void c80_m_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[600]);
static void c80_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData);
static const mxArray *c80_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c80_inData);
static void c80_n_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[5000]);
static void c80_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData);
static const mxArray *c80_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c80_inData);
static void c80_o_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  boolean_T c80_y[600]);
static void c80_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData);
static void c80_chart_data_browse_helper(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c80_ssIdNumber, const mxArray **c80_mxData, uint8_T
  *c80_isValueTooBig);
static void c80_get_IMEP_MODIFIED(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_set_IMEP_MODIFIED_legacy(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_set_IMEP_MODIFIED(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_get_IMEP_MODIFIED_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex);
static void c80_set_IMEP_MODIFIED_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex);
static void c80_get_bSimMode(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_set_bSimMode_legacy(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c80_set_bSimMode(SFc80_ECU_baseline_SInstanceStruct *chartInstance);
static void c80_get_bSimMode_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex);
static void c80_set_bSimMode_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex);
static void init_dsm_address_info(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c80_i;
  int32_T c80_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c80_doSetSimStateSideEffects = 0U;
  chartInstance->c80_setSimStateSideEffectsInfo = NULL;
  chartInstance->c80_is_active_AL_PMAX_H1_PRO = 0U;
  chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_b_is_active_PRO_1 = 0U;
  chartInstance->c80_f_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i6 = 0U;
  chartInstance->c80_temporalCounter_i6 = 0U;
  chartInstance->c80_is_active_AL_PMAX_H3_PRO = 0U;
  chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_d_is_active_PRO_1 = 0U;
  chartInstance->c80_e_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i5 = 0U;
  chartInstance->c80_temporalCounter_i5 = 0U;
  chartInstance->c80_is_active_GT_MISFIRE_L1_CK = 0U;
  chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_f_is_active_PRO_1 = 0U;
  chartInstance->c80_c_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i3 = 0U;
  chartInstance->c80_temporalCounter_i3 = 0U;
  chartInstance->c80_temporalCounter_i3 = 0U;
  chartInstance->c80_is_active_GT_MISFIRE_L3_CK = 0U;
  chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_g_is_active_PRO_1 = 0U;
  chartInstance->c80_g_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i7 = 0U;
  chartInstance->c80_temporalCounter_i7 = 0U;
  chartInstance->c80_temporalCounter_i7 = 0U;
  chartInstance->c80_is_active_GT_PMAX_H2_PRO = 0U;
  chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_is_active_PRO_1 = 0U;
  chartInstance->c80_b_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i2 = 0U;
  chartInstance->c80_temporalCounter_i2 = 0U;
  chartInstance->c80_is_active_GT_PMAX_H5_PRO = 0U;
  chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_c_is_active_PRO_1 = 0U;
  chartInstance->c80_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i1 = 0U;
  chartInstance->c80_temporalCounter_i1 = 0U;
  chartInstance->c80_is_active_LOOP_RPO = 0U;
  chartInstance->c80_is_LOOP_RPO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i11 = 0U;
  chartInstance->c80_is_active_LR_PMAX_H4_PRO = 0U;
  chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_e_is_active_PRO_1 = 0U;
  chartInstance->c80_h_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i9 = 0U;
  chartInstance->c80_temporalCounter_i9 = 0U;
  chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION = 0U;
  chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i8 = 0U;
  chartInstance->c80_is_active_MISFIRE_GT_CYCLE_CK = 0U;
  chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_h_is_active_PRO_1 = 0U;
  chartInstance->c80_d_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i4 = 0U;
  chartInstance->c80_temporalCounter_i4 = 0U;
  chartInstance->c80_temporalCounter_i4 = 0U;
  chartInstance->c80_is_active_STABLE_CA_BLK = 0U;
  chartInstance->c80_is_STABLE_CA_BLK = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_temporalCounter_i10 = 0U;
  chartInstance->c80_is_active_STATISTICAL_IMEP = 0U;
  chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_NO_ACTIVE_CHILD;
  chartInstance->c80_is_active_c80_ECU_baseline_S = 0U;
  chartInstance->c80_MEM_GT_PMAX_H5 = 0;
  chartInstance->c80_MEM_GT_PMAX_H2 = 0;
  chartInstance->c80_DETECT_NUM_ALL = 0.0;
  chartInstance->c80_DETECT_NUM_EACH = 0.0;
  chartInstance->c80_MEM_GT_MISFIRE_L1 = 0;
  chartInstance->c80_MEM_GT_MISFIRE_L3 = 0;
  chartInstance->c80_fHR = 0.0;
  chartInstance->c80_MEM_AL_PMAX_H1 = 0;
  chartInstance->c80_MEM_AL_PMAX_H3 = 0;
  chartInstance->c80_MEM_LR_PMAX_H4 = 0;
  chartInstance->c80_STABLE_CHECK = 0.0;
  chartInstance->c80_LOAD_TEMP = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c80_i = 0; c80_i < 10; c80_i++) {
      (*chartInstance->c80_SimHR)[c80_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c80_STATISTICAL_IMEP_SIG = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c80_OUT_INST_AVR_IMEP = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                    chartInstance->c80_MEM_GT_PMAX_H5);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                    chartInstance->c80_MEM_GT_PMAX_H2);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 650U,
                    chartInstance->c80_DETECT_NUM_ALL);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 651U,
                    chartInstance->c80_DETECT_NUM_EACH);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                    chartInstance->c80_MEM_GT_MISFIRE_L1);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                    chartInstance->c80_MEM_GT_MISFIRE_L3);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 661U,
                    chartInstance->c80_fHR);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                    chartInstance->c80_MEM_AL_PMAX_H1);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                    chartInstance->c80_MEM_AL_PMAX_H3);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                    chartInstance->c80_MEM_LR_PMAX_H4);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                    chartInstance->c80_STABLE_CHECK);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 652U,
                    chartInstance->c80_LOAD_TEMP);
  for (c80_i1 = 0; c80_i1 < 10; c80_i1++) {
    covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 664U,
                      (*chartInstance->c80_SimHR)[c80_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 665U,
                    *chartInstance->c80_STATISTICAL_IMEP_SIG);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 666U,
                    *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG);
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 667U,
                    *chartInstance->c80_OUT_INST_AVR_IMEP);
  c80_initialize_debuginfo_c80_ECU_baseline_S(chartInstance);
}

static void initialize_params_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c80_r_postfixPredicateTree[21] = { 0, 1, -2, 2, 3, -3, -3,
    4, 5, -3, 6, -3, 7, 8, -2, -3, 9, -3, -3, 10, -3 };

  static const int32_T c80_jb_postfixPredicateTree[17] = { 0, 1, -3, 2, -3, 3, 4,
    -3, 5, 6, -2, -3, 7, -3, -3, 8, -3 };

  static const int32_T c80_k_postfixPredicateTree[17] = { 0, 1, -3, 2, -3, 3, 4,
    -3, 5, 6, -2, -3, 7, -3, -3, 8, -3 };

  static const int32_T c80_cb_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c80_hb_postfixPredicateTree[12] = { 0, 1, 2, -2, 3, 4, -2,
    -3, 5, -3, -1, -3 };

  static const int32_T c80_mb_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, 4, -3,
    -3, 5, -3, -1, -3 };

  static const int32_T c80_n_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, 4, -3,
    -3, 5, -3, -1, -3 };

  static const int32_T c80_xb_postfixPredicateTree[12] = { 0, 1, 2, 3, -2, -3, 4,
    -3, 5, -3, -1, -3 };

  static const int32_T c80_eb_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, 5, -3 };

  static const int32_T c80_f_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, 5, -3 };

  static const int32_T c80_postfixPredicateTree[11] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, 5, -3 };

  static const int32_T c80_s_postfixPredicateTree[11] = { 0, 1, -2, -1, 2, -2, 3,
    4, -3, -1, -2 };

  static const int32_T c80_ub_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, 5, -3 };

  static const int32_T c80_y_postfixPredicateTree[11] = { 0, 1, -3, 2, 3, -2, -3,
    4, -3, 5, -3 };

  static const int32_T c80_ab_postfixPredicateTree[10] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, -1 };

  static const int32_T c80_b_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, -1 };

  static const int32_T c80_d_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, 4, -2,
    -3, -1, -3 };

  static const int32_T c80_fb_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, -1 };

  static const int32_T c80_g_postfixPredicateTree[10] = { 0, 1, 2, -2, -3, 3, 4,
    -2, -3, -1 };

  static const int32_T c80_i_postfixPredicateTree[10] = { 0, 1, 2, -2, 3, 4, -2,
    -3, -1, -3 };

  static const int32_T c80_u_postfixPredicateTree[10] = { 0, 1, 2, 3, -2, -3, 4,
    -3, -1, -3 };

  static const int32_T c80_vb_postfixPredicateTree[10] = { 0, 1, -3, 2, 3, -2,
    -3, 4, -3, -1 };

  static const int32_T c80_k_relationalopEps[9] = { -1, -1, 0, -1, 0, 0, -1, 0,
    0 };

  static const int32_T c80_k_relationalopType[9] = { 0, 0, 0, 4, 0, 0, 5, 0, 4 };

  static const int32_T c80_k_relopTxtEndIdx[9] = { 37, 75, 113, 139, 162, 189,
    247, 297, 530 };

  static const int32_T c80_k_relopTxtStartIdx[9] = { 2, 41, 86, 117, 146, 166,
    198, 269, 324 };

  static const int32_T c80_ac_postfixPredicateTree[8] = { 0, 1, 2, 3, -3, -3, -3,
    -1 };

  static const int32_T c80_ob_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -3, -1,
    -3 };

  static const int32_T c80_p_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -3, -1,
    -3 };

  static const int32_T c80_w_postfixPredicateTree[8] = { 0, 1, 2, -2, 3, -3, -1,
    -3 };

  static const int32_T c80_bc_postfixPredicateTree[7] = { 0, 1, 2, 3, -3, -3, -3
  };

  static const int32_T c80_g_relationalopEps[7] = { 0, -1, -1, 0, 0, 0, -1 };

  static const int32_T c80_g_relationalopType[7] = { 0, 4, 0, 0, 0, 0, 5 };

  static const int32_T c80_g_relopTxtEndIdx[7] = { 28, 54, 94, 120, 147, 194,
    271 };

  static const int32_T c80_g_relopTxtStartIdx[7] = { 1, 32, 58, 104, 124, 166,
    222 };

  static const int32_T c80_u_relationalopEps[7] = { 0, -1, -1, 0, 0, 0, -1 };

  static const int32_T c80_u_relationalopType[7] = { 0, 5, 0, 0, 0, 0, 5 };

  static const int32_T c80_u_relopTxtEndIdx[7] = { 28, 53, 91, 118, 145, 192,
    269 };

  static const int32_T c80_u_relopTxtStartIdx[7] = { 1, 32, 57, 102, 122, 164,
    220 };

  static const int32_T c80_kb_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -2 };

  static const int32_T c80_l_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -2 };

  static const int32_T c80_l_relationalopEps[5] = { -1, -1, 0, 0, 0 };

  static const int32_T c80_l_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c80_l_relopTxtEndIdx[5] = { 38, 81, 118, 146, 173 };

  static const int32_T c80_l_relopTxtStartIdx[5] = { 3, 47, 92, 130, 150 };

  static const int32_T c80_dc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c80_gc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c80_i_relationalopEps[4] = { 0, -1, 0, -1 };

  static const int32_T c80_i_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c80_i_relopTxtEndIdx[4] = { 22, 65, 116, 193 };

  static const int32_T c80_i_relopTxtStartIdx[4] = { 2, 29, 88, 144 };

  static const int32_T c80_w_relationalopEps[4] = { 0, -1, 0, -1 };

  static const int32_T c80_w_relationalopType[4] = { 0, 0, 0, 5 };

  static const int32_T c80_w_relopTxtEndIdx[4] = { 22, 63, 116, 193 };

  static const int32_T c80_w_relopTxtStartIdx[4] = { 2, 29, 88, 144 };

  static const int32_T c80_bb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_bb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_bb_relationalopType[3] = { 0, 0, 4 };

  static const int32_T c80_bb_relopTxtEndIdx[3] = { 26, 60, 242 };

  static const int32_T c80_bb_relopTxtStartIdx[3] = { 3, 32, 123 };

  static const int32_T c80_c_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_d_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_d_relationalopType[3] = { 0, 0, 4 };

  static const int32_T c80_d_relopTxtEndIdx[3] = { 26, 73, 234 };

  static const int32_T c80_d_relopTxtStartIdx[3] = { 3, 45, 115 };

  static const int32_T c80_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_db_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_db_relationalopType[3] = { 4, 0, 4 };

  static const int32_T c80_db_relopTxtEndIdx[3] = { 19, 55, 237 };

  static const int32_T c80_db_relopTxtStartIdx[3] = { 1, 27, 118 };

  static const int32_T c80_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_fc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_gb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_h_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c80_h_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c80_h_relopTxtEndIdx[3] = { 28, 54, 81 };

  static const int32_T c80_h_relopTxtStartIdx[3] = { 1, 38, 58 };

  static const int32_T c80_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_ib_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_lb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_m_relationalopEps[3] = { 0, -1, 0 };

  static const int32_T c80_m_relationalopType[3] = { 0, 5, 0 };

  static const int32_T c80_m_relopTxtEndIdx[3] = { 79, 140, 190 };

  static const int32_T c80_m_relopTxtStartIdx[3] = { 2, 91, 162 };

  static const int32_T c80_nb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_o_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_o_relationalopType[3] = { 0, 0, 4 };

  static const int32_T c80_o_relopTxtEndIdx[3] = { 26, 60, 242 };

  static const int32_T c80_o_relopTxtStartIdx[3] = { 3, 32, 123 };

  static const int32_T c80_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_q_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_q_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_q_relationalopType[3] = { 4, 0, 4 };

  static const int32_T c80_q_relopTxtEndIdx[3] = { 19, 55, 236 };

  static const int32_T c80_q_relopTxtStartIdx[3] = { 1, 27, 118 };

  static const int32_T c80_qb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_r_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_r_relationalopType[3] = { 0, 0, 4 };

  static const int32_T c80_r_relopTxtEndIdx[3] = { 26, 73, 234 };

  static const int32_T c80_r_relopTxtStartIdx[3] = { 3, 45, 115 };

  static const int32_T c80_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_relationalopType[3] = { 0, 0, 4 };

  static const int32_T c80_relopTxtEndIdx[3] = { 26, 73, 234 };

  static const int32_T c80_relopTxtStartIdx[3] = { 3, 45, 115 };

  static const int32_T c80_t_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_t_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c80_t_relationalopType[3] = { 4, 0, 4 };

  static const int32_T c80_t_relopTxtEndIdx[3] = { 19, 68, 229 };

  static const int32_T c80_t_relopTxtStartIdx[3] = { 1, 40, 110 };

  static const int32_T c80_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_v_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c80_v_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c80_v_relopTxtEndIdx[3] = { 28, 53, 80 };

  static const int32_T c80_v_relopTxtStartIdx[3] = { 1, 37, 57 };

  static const int32_T c80_wb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_x_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_yb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c80_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_b_relationalopType[2] = { 0, 0 };

  static const int32_T c80_b_relopTxtEndIdx[2] = { 27, 74 };

  static const int32_T c80_b_relopTxtStartIdx[2] = { 4, 46 };

  static const int32_T c80_c_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_c_relationalopType[2] = { 4, 0 };

  static const int32_T c80_c_relopTxtEndIdx[2] = { 19, 68 };

  static const int32_T c80_c_relopTxtStartIdx[2] = { 1, 40 };

  static const int32_T c80_cb_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c80_cb_relopTxtEndIdx[2] = { 27, 61 };

  static const int32_T c80_cb_relopTxtStartIdx[2] = { 4, 33 };

  static const int32_T c80_e_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_e_relationalopType[2] = { 0, 0 };

  static const int32_T c80_e_relopTxtEndIdx[2] = { 27, 74 };

  static const int32_T c80_e_relopTxtStartIdx[2] = { 4, 46 };

  static const int32_T c80_eb_relationalopEps[2] = { -1, 0 };

  static const int32_T c80_eb_relationalopType[2] = { 0, 0 };

  static const int32_T c80_eb_relopTxtEndIdx[2] = { 38, 101 };

  static const int32_T c80_eb_relopTxtStartIdx[2] = { 4, 73 };

  static const int32_T c80_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_f_relationalopType[2] = { 4, 0 };

  static const int32_T c80_f_relopTxtEndIdx[2] = { 19, 68 };

  static const int32_T c80_f_relopTxtStartIdx[2] = { 1, 40 };

  static const int32_T c80_fb_relationalopEps[2] = { -1, 0 };

  static const int32_T c80_fb_relationalopType[2] = { 0, 0 };

  static const int32_T c80_fb_relopTxtEndIdx[2] = { 37, 99 };

  static const int32_T c80_fb_relopTxtStartIdx[2] = { 3, 71 };

  static const int32_T c80_hb_relationalopEps[2] = { -1, -1 };

  static const int32_T c80_hb_relationalopType[2] = { 2, 2 };

  static const int32_T c80_hb_relopTxtEndIdx[2] = { 29, 69 };

  static const int32_T c80_hb_relopTxtStartIdx[2] = { 3, 31 };

  static const int32_T c80_ib_relationalopEps[2] = { -1, -1 };

  static const int32_T c80_ib_relationalopType[2] = { 2, 2 };

  static const int32_T c80_ib_relopTxtEndIdx[2] = { 29, 69 };

  static const int32_T c80_ib_relopTxtStartIdx[2] = { 3, 31 };

  static const int32_T c80_j_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_j_relationalopType[2] = { 4, 0 };

  static const int32_T c80_j_relopTxtEndIdx[2] = { 23, 72 };

  static const int32_T c80_j_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c80_jb_relationalopEps[2] = { -1, -1 };

  static const int32_T c80_jb_relationalopType[2] = { 2, 2 };

  static const int32_T c80_jb_relopTxtEndIdx[2] = { 28, 68 };

  static const int32_T c80_jb_relopTxtStartIdx[2] = { 2, 30 };

  static const int32_T c80_n_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_n_relationalopType[2] = { 4, 0 };

  static const int32_T c80_n_relopTxtEndIdx[2] = { 78, 131 };

  static const int32_T c80_n_relopTxtStartIdx[2] = { 2, 103 };

  static const int32_T c80_p_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_p_relationalopType[2] = { 0, 0 };

  static const int32_T c80_p_relopTxtEndIdx[2] = { 27, 61 };

  static const int32_T c80_p_relopTxtStartIdx[2] = { 4, 33 };

  static const int32_T c80_s_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_s_relationalopType[2] = { 0, 0 };

  static const int32_T c80_s_relopTxtEndIdx[2] = { 27, 74 };

  static const int32_T c80_s_relopTxtStartIdx[2] = { 4, 46 };

  static const int32_T c80_x_relationalopEps[2] = { 0, 0 };

  static const int32_T c80_x_relationalopType[2] = { 4, 0 };

  static const int32_T c80_x_relopTxtEndIdx[2] = { 23, 72 };

  static const int32_T c80_x_relopTxtStartIdx[2] = { 2, 44 };

  static const int32_T c80_ab_relationalopEps[1] = { -1 };

  static const int32_T c80_ab_relationalopType[1] = { 0 };

  static const int32_T c80_ab_relopTxtEndIdx[1] = { 17 };

  static const int32_T c80_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c80_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_ec_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_gb_relationalopEps[1] = { -1 };

  static const int32_T c80_gb_relationalopType[1] = { 0 };

  static const int32_T c80_gb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c80_gb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c80_jc_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_kb_relationalopEps[1] = { -1 };

  static const int32_T c80_kb_relationalopType[1] = { 0 };

  static const int32_T c80_kb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c80_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c80_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_lb_relationalopEps[1] = { -1 };

  static const int32_T c80_lb_relationalopType[1] = { 0 };

  static const int32_T c80_lb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c80_lb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c80_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c80_y_relationalopEps[1] = { -1 };

  static const int32_T c80_y_relationalopType[1] = { 4 };

  static const int32_T c80_y_relopTxtEndIdx[1] = { 16 };

  static const int32_T c80_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c80_r_transitionTxtEndIdx[11] = { 37U, 75U, 113U, 139U,
    162U, 189U, 247U, 265U, 297U, 314U, 530U };

  static const uint32_T c80_r_transitionTxtStartIdx[11] = { 2U, 41U, 86U, 117U,
    146U, 166U, 198U, 256U, 269U, 302U, 324U };

  static const uint32_T c80_jb_transitionTxtEndIdx[9] = { 28U, 53U, 91U, 118U,
    145U, 160U, 192U, 214U, 269U };

  static const uint32_T c80_jb_transitionTxtStartIdx[9] = { 1U, 32U, 57U, 102U,
    122U, 151U, 164U, 202U, 220U };

  static const uint32_T c80_k_transitionTxtEndIdx[9] = { 28U, 54U, 94U, 120U,
    147U, 162U, 194U, 216U, 271U };

  static const uint32_T c80_k_transitionTxtStartIdx[9] = { 1U, 32U, 58U, 104U,
    124U, 153U, 166U, 204U, 222U };

  static const uint32_T c80_cb_transitionTxtEndIdx[6] = { 19U, 55U, 76U, 94U,
    113U, 236U };

  static const uint32_T c80_cb_transitionTxtStartIdx[6] = { 1U, 27U, 61U, 80U,
    99U, 118U };

  static const uint32_T c80_eb_transitionTxtEndIdx[6] = { 26U, 41U, 73U, 91U,
    109U, 234U };

  static const uint32_T c80_eb_transitionTxtStartIdx[6] = { 3U, 32U, 45U, 79U,
    95U, 115U };

  static const uint32_T c80_f_transitionTxtEndIdx[6] = { 26U, 41U, 73U, 91U,
    109U, 234U };

  static const uint32_T c80_f_transitionTxtStartIdx[6] = { 3U, 32U, 45U, 79U,
    95U, 115U };

  static const uint32_T c80_hb_transitionTxtEndIdx[6] = { 19U, 36U, 68U, 86U,
    104U, 229U };

  static const uint32_T c80_hb_transitionTxtStartIdx[6] = { 1U, 27U, 40U, 74U,
    90U, 110U };

  static const uint32_T c80_mb_transitionTxtEndIdx[6] = { 22U, 63U, 84U, 116U,
    133U, 193U };

  static const uint32_T c80_mb_transitionTxtStartIdx[6] = { 2U, 29U, 75U, 88U,
    121U, 144U };

  static const uint32_T c80_n_transitionTxtEndIdx[6] = { 22U, 65U, 84U, 116U,
    138U, 193U };

  static const uint32_T c80_n_transitionTxtStartIdx[6] = { 2U, 29U, 75U, 88U,
    126U, 144U };

  static const uint32_T c80_transitionTxtEndIdx[6] = { 26U, 41U, 73U, 91U, 109U,
    234U };

  static const uint32_T c80_transitionTxtStartIdx[6] = { 3U, 32U, 45U, 79U, 95U,
    115U };

  static const uint32_T c80_ub_transitionTxtEndIdx[6] = { 26U, 60U, 81U, 99U,
    118U, 242U };

  static const uint32_T c80_ub_transitionTxtStartIdx[6] = { 3U, 32U, 66U, 85U,
    104U, 123U };

  static const uint32_T c80_xb_transitionTxtEndIdx[6] = { 19U, 55U, 76U, 94U,
    113U, 237U };

  static const uint32_T c80_xb_transitionTxtStartIdx[6] = { 1U, 27U, 61U, 80U,
    99U, 118U };

  static const uint32_T c80_y_transitionTxtEndIdx[6] = { 26U, 60U, 81U, 99U,
    118U, 242U };

  static const uint32_T c80_y_transitionTxtStartIdx[6] = { 3U, 32U, 66U, 85U,
    104U, 123U };

  static const uint32_T c80_ab_transitionTxtEndIdx[5] = { 27U, 61U, 82U, 100U,
    119U };

  static const uint32_T c80_ab_transitionTxtStartIdx[5] = { 4U, 33U, 67U, 86U,
    105U };

  static const uint32_T c80_b_transitionTxtEndIdx[5] = { 27U, 42U, 74U, 92U,
    110U };

  static const uint32_T c80_b_transitionTxtStartIdx[5] = { 4U, 33U, 46U, 80U,
    96U };

  static const uint32_T c80_d_transitionTxtEndIdx[5] = { 19U, 36U, 68U, 86U,
    104U };

  static const uint32_T c80_d_transitionTxtStartIdx[5] = { 1U, 27U, 40U, 74U,
    90U };

  static const uint32_T c80_fb_transitionTxtEndIdx[5] = { 27U, 42U, 74U, 92U,
    110U };

  static const uint32_T c80_fb_transitionTxtStartIdx[5] = { 4U, 33U, 46U, 80U,
    96U };

  static const uint32_T c80_g_transitionTxtEndIdx[5] = { 27U, 42U, 74U, 92U,
    110U };

  static const uint32_T c80_g_transitionTxtStartIdx[5] = { 4U, 33U, 46U, 80U,
    96U };

  static const uint32_T c80_i_transitionTxtEndIdx[5] = { 19U, 36U, 68U, 86U,
    104U };

  static const uint32_T c80_i_transitionTxtStartIdx[5] = { 1U, 27U, 40U, 74U,
    90U };

  static const uint32_T c80_s_transitionTxtEndIdx[5] = { 38U, 81U, 118U, 146U,
    173U };

  static const uint32_T c80_s_transitionTxtStartIdx[5] = { 3U, 47U, 92U, 130U,
    150U };

  static const uint32_T c80_u_transitionTxtEndIdx[5] = { 79U, 140U, 158U, 190U,
    207U };

  static const uint32_T c80_u_transitionTxtStartIdx[5] = { 2U, 91U, 149U, 162U,
    195U };

  static const uint32_T c80_vb_transitionTxtEndIdx[5] = { 27U, 61U, 82U, 100U,
    119U };

  static const uint32_T c80_vb_transitionTxtStartIdx[5] = { 4U, 33U, 67U, 86U,
    105U };

  static const uint32_T c80_ac_transitionTxtEndIdx[4] = { 38U, 54U, 69U, 101U };

  static const uint32_T c80_ac_transitionTxtStartIdx[4] = { 4U, 42U, 57U, 73U };

  static const uint32_T c80_bc_transitionTxtEndIdx[4] = { 37U, 53U, 68U, 99U };

  static const uint32_T c80_bc_transitionTxtStartIdx[4] = { 3U, 41U, 56U, 71U };

  static const uint32_T c80_ob_transitionTxtEndIdx[4] = { 23U, 40U, 72U, 95U };

  static const uint32_T c80_ob_transitionTxtStartIdx[4] = { 2U, 31U, 44U, 83U };

  static const uint32_T c80_p_transitionTxtEndIdx[4] = { 23U, 40U, 72U, 94U };

  static const uint32_T c80_p_transitionTxtStartIdx[4] = { 2U, 31U, 44U, 82U };

  static const uint32_T c80_w_transitionTxtEndIdx[4] = { 78U, 99U, 131U, 148U };

  static const uint32_T c80_w_transitionTxtStartIdx[4] = { 2U, 90U, 103U, 136U };

  static const uint32_T c80_kb_transitionTxtEndIdx[3] = { 28U, 53U, 80U };

  static const uint32_T c80_kb_transitionTxtStartIdx[3] = { 1U, 37U, 57U };

  static const uint32_T c80_l_transitionTxtEndIdx[3] = { 28U, 54U, 81U };

  static const uint32_T c80_l_transitionTxtStartIdx[3] = { 1U, 38U, 58U };

  static const uint32_T c80_b_saturationTxtEndIdx[2] = { 133U, 194U };

  static const uint32_T c80_b_saturationTxtStartIdx[2] = { 128U, 34U };

  static const uint32_T c80_bb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_bb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_c_saturationTxtEndIdx[2] = { 110U, 81U };

  static const uint32_T c80_c_saturationTxtStartIdx[2] = { 37U, 66U };

  static const uint32_T c80_c_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_c_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_d_saturationTxtEndIdx[2] = { 130U, 78U };

  static const uint32_T c80_d_saturationTxtStartIdx[2] = { 35U, 64U };

  static const uint32_T c80_db_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_db_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_dc_transitionTxtEndIdx[2] = { 29U, 69U };

  static const uint32_T c80_dc_transitionTxtStartIdx[2] = { 3U, 31U };

  static const uint32_T c80_e_saturationTxtEndIdx[2] = { 133U, 194U };

  static const uint32_T c80_e_saturationTxtStartIdx[2] = { 128U, 34U };

  static const uint32_T c80_e_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_e_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_f_saturationTxtEndIdx[2] = { 129U, 186U };

  static const uint32_T c80_f_saturationTxtStartIdx[2] = { 124U, 30U };

  static const uint32_T c80_fc_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c80_fc_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c80_g_saturationTxtEndIdx[2] = { 133U, 194U };

  static const uint32_T c80_g_saturationTxtStartIdx[2] = { 128U, 34U };

  static const uint32_T c80_gb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_gb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_gc_transitionTxtEndIdx[2] = { 29U, 69U };

  static const uint32_T c80_gc_transitionTxtStartIdx[2] = { 3U, 31U };

  static const uint32_T c80_h_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_h_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_hc_transitionTxtEndIdx[2] = { 28U, 68U };

  static const uint32_T c80_hc_transitionTxtStartIdx[2] = { 2U, 30U };

  static const uint32_T c80_ib_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_ib_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_ic_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c80_ic_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c80_j_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_j_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_lb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_lb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_m_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_m_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_nb_transitionTxtEndIdx[2] = { 15U, 16U };

  static const uint32_T c80_nb_transitionTxtStartIdx[2] = { 10U, 0U };

  static const uint32_T c80_o_transitionTxtEndIdx[2] = { 15U, 16U };

  static const uint32_T c80_o_transitionTxtStartIdx[2] = { 10U, 0U };

  static const uint32_T c80_pb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_pb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_q_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_q_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_qb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_qb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_rb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c80_rb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c80_saturationTxtEndIdx[2] = { 133U, 194U };

  static const uint32_T c80_saturationTxtStartIdx[2] = { 128U, 34U };

  static const uint32_T c80_t_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_t_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_v_transitionTxtEndIdx[2] = { 15U, 16U };

  static const uint32_T c80_v_transitionTxtStartIdx[2] = { 10U, 0U };

  static const uint32_T c80_wb_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c80_wb_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c80_x_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_x_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_yb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c80_yb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c80_cc_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c80_cc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c80_ec_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c80_ec_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c80_jc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c80_jc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c80_kc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c80_kc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c80_sb_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c80_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c80_tb_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c80_tb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c80_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c80_b_decisionTxtEndIdx = 0U;
  static const uint32_T c80_b_decisionTxtStartIdx = 0U;
  static const uint32_T c80_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_c_decisionTxtEndIdx = 0U;
  static const uint32_T c80_c_decisionTxtStartIdx = 0U;
  static const uint32_T c80_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_d_decisionTxtEndIdx = 0U;
  static const uint32_T c80_d_decisionTxtStartIdx = 0U;
  static const uint32_T c80_db_decisionTxtEndIdx = 0U;
  static const uint32_T c80_db_decisionTxtStartIdx = 0U;
  static const uint32_T c80_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_decisionTxtEndIdx = 0U;
  static const uint32_T c80_decisionTxtStartIdx = 0U;
  static const uint32_T c80_e_decisionTxtEndIdx = 0U;
  static const uint32_T c80_e_decisionTxtStartIdx = 0U;
  static const uint32_T c80_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c80_f_decisionTxtEndIdx = 0U;
  static const uint32_T c80_f_decisionTxtStartIdx = 0U;
  static const uint32_T c80_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_g_decisionTxtEndIdx = 0U;
  static const uint32_T c80_g_decisionTxtStartIdx = 0U;
  static const uint32_T c80_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_h_decisionTxtEndIdx = 0U;
  static const uint32_T c80_h_decisionTxtStartIdx = 0U;
  static const uint32_T c80_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_i_decisionTxtEndIdx = 0U;
  static const uint32_T c80_i_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c80_j_decisionTxtEndIdx = 0U;
  static const uint32_T c80_j_decisionTxtStartIdx = 0U;
  static const uint32_T c80_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_k_decisionTxtEndIdx = 0U;
  static const uint32_T c80_k_decisionTxtStartIdx = 0U;
  static const uint32_T c80_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_l_decisionTxtEndIdx = 0U;
  static const uint32_T c80_l_decisionTxtStartIdx = 0U;
  static const uint32_T c80_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_m_decisionTxtEndIdx = 0U;
  static const uint32_T c80_m_decisionTxtStartIdx = 0U;
  static const uint32_T c80_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_n_decisionTxtEndIdx = 0U;
  static const uint32_T c80_n_decisionTxtStartIdx = 0U;
  static const uint32_T c80_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_o_decisionTxtEndIdx = 0U;
  static const uint32_T c80_o_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c80_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_p_decisionTxtEndIdx = 0U;
  static const uint32_T c80_p_decisionTxtStartIdx = 0U;
  static const uint32_T c80_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_q_decisionTxtEndIdx = 0U;
  static const uint32_T c80_q_decisionTxtStartIdx = 0U;
  static const uint32_T c80_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_r_decisionTxtEndIdx = 0U;
  static const uint32_T c80_r_decisionTxtStartIdx = 0U;
  static const uint32_T c80_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_s_decisionTxtEndIdx = 0U;
  static const uint32_T c80_s_decisionTxtStartIdx = 0U;
  static const uint32_T c80_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c80_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c80_t_decisionTxtEndIdx = 0U;
  static const uint32_T c80_t_decisionTxtStartIdx = 0U;
  static const uint32_T c80_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_u_decisionTxtEndIdx = 0U;
  static const uint32_T c80_u_decisionTxtStartIdx = 0U;
  static const uint32_T c80_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c80_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c80_v_decisionTxtEndIdx = 0U;
  static const uint32_T c80_v_decisionTxtStartIdx = 0U;
  static const uint32_T c80_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_w_decisionTxtEndIdx = 0U;
  static const uint32_T c80_w_decisionTxtStartIdx = 0U;
  static const uint32_T c80_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_x_decisionTxtEndIdx = 0U;
  static const uint32_T c80_x_decisionTxtStartIdx = 0U;
  static const uint32_T c80_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c80_y_decisionTxtEndIdx = 0U;
  static const uint32_T c80_y_decisionTxtStartIdx = 0U;
  static const uint32_T c80_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c80_yb_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c80_chart_data_browse_helper);
  chartInstance->c80_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c80_RuntimeVar,
    &chartInstance->c80_IsDebuggerActive,
    &chartInstance->c80_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c80_mlFcnLineNumber, &chartInstance->c80_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c80_covrtInstance, 69U, 1U,
    96U, 1950U);
  covrtChartInitFcn(chartInstance->c80_covrtInstance, 12U, false, false, false);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c80_decisionTxtStartIdx, &c80_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c80_b_decisionTxtStartIdx,
                    &c80_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c80_c_decisionTxtStartIdx,
                    &c80_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c80_d_decisionTxtStartIdx,
                    &c80_d_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 3U, 2U,
    c80_saturationTxtStartIdx, c80_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c80_e_decisionTxtStartIdx,
                    &c80_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c80_f_decisionTxtStartIdx,
                    &c80_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 6U, 3U, true, false, false,
                    0U, &c80_g_decisionTxtStartIdx, &c80_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 7U, 1U, false, false,
                    false, 0U, &c80_h_decisionTxtStartIdx,
                    &c80_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 8U, 1U, false, false,
                    false, 0U, &c80_i_decisionTxtStartIdx,
                    &c80_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c80_j_decisionTxtStartIdx,
                    &c80_j_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 9U, 2U,
    c80_b_saturationTxtStartIdx, c80_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c80_k_decisionTxtStartIdx,
                    &c80_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c80_l_decisionTxtStartIdx,
                    &c80_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 12U, 4U, true, false,
                    false, 0U, &c80_m_decisionTxtStartIdx,
                    &c80_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 13U, 1U, false, false,
                    false, 0U, &c80_n_decisionTxtStartIdx,
                    &c80_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 14U, 1U, false, false,
                    false, 0U, &c80_o_decisionTxtStartIdx,
                    &c80_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c80_p_decisionTxtStartIdx,
                    &c80_p_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 15U, 2U,
    c80_c_saturationTxtStartIdx, c80_c_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c80_q_decisionTxtStartIdx,
                    &c80_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c80_r_decisionTxtStartIdx,
                    &c80_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c80_s_decisionTxtStartIdx,
                    &c80_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 19U, 4U, true, false,
                    false, 0U, &c80_t_decisionTxtStartIdx,
                    &c80_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 20U, 1U, false, false,
                    false, 0U, &c80_u_decisionTxtStartIdx,
                    &c80_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 21U, 1U, false, false,
                    false, 0U, &c80_v_decisionTxtStartIdx,
                    &c80_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c80_w_decisionTxtStartIdx,
                    &c80_w_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 22U, 2U,
    c80_d_saturationTxtStartIdx, c80_d_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c80_x_decisionTxtStartIdx,
                    &c80_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c80_y_decisionTxtStartIdx,
                    &c80_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c80_ab_decisionTxtStartIdx,
                    &c80_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 26U, 3U, true, false,
                    false, 0U, &c80_bb_decisionTxtStartIdx,
                    &c80_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 27U, 1U, false, false,
                    false, 0U, &c80_cb_decisionTxtStartIdx,
                    &c80_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 28U, 1U, false, false,
                    false, 0U, &c80_db_decisionTxtStartIdx,
                    &c80_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c80_eb_decisionTxtStartIdx,
                    &c80_eb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 29U, 2U,
    c80_e_saturationTxtStartIdx, c80_e_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c80_fb_decisionTxtStartIdx,
                    &c80_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c80_gb_decisionTxtStartIdx,
                    &c80_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 32U, 3U, true, false,
                    false, 0U, &c80_hb_decisionTxtStartIdx,
                    &c80_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 33U, 1U, false, false,
                    false, 0U, &c80_ib_decisionTxtStartIdx,
                    &c80_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 34U, 1U, false, false,
                    false, 0U, &c80_jb_decisionTxtStartIdx,
                    &c80_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c80_kb_decisionTxtStartIdx,
                    &c80_kb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 35U, 2U,
    c80_f_saturationTxtStartIdx, c80_f_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c80_lb_decisionTxtStartIdx,
                    &c80_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c80_mb_decisionTxtStartIdx,
                    &c80_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c80_nb_decisionTxtStartIdx,
                    &c80_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c80_ob_decisionTxtStartIdx,
                    &c80_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 40U, 3U, true, false,
                    false, 0U, &c80_pb_decisionTxtStartIdx,
                    &c80_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 41U, 1U, false, false,
                    false, 0U, &c80_qb_decisionTxtStartIdx,
                    &c80_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 42U, 1U, false, false,
                    false, 0U, &c80_rb_decisionTxtStartIdx,
                    &c80_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c80_sb_decisionTxtStartIdx,
                    &c80_sb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c80_covrtInstance, 4U, 43U, 2U,
    c80_g_saturationTxtStartIdx, c80_g_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c80_tb_decisionTxtStartIdx,
                    &c80_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c80_ub_decisionTxtStartIdx,
                    &c80_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 46U, 1U, false, false,
                    false, 0U, &c80_vb_decisionTxtStartIdx,
                    &c80_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 47U, 2U, true, false,
                    false, 0U, &c80_wb_decisionTxtStartIdx,
                    &c80_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 48U, 0U, false, false,
                    false, 0U, &c80_xb_decisionTxtStartIdx,
                    &c80_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c80_yb_decisionTxtStartIdx,
                    &c80_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 50U, 4U, true, false,
                    false, 0U, &c80_ac_decisionTxtStartIdx,
                    &c80_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 51U, 1U, false, false,
                    false, 0U, &c80_bc_decisionTxtStartIdx,
                    &c80_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 52U, 1U, false, false,
                    false, 0U, &c80_cc_decisionTxtStartIdx,
                    &c80_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c80_dc_decisionTxtStartIdx,
                    &c80_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c80_ec_decisionTxtStartIdx,
                    &c80_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c80_fc_decisionTxtStartIdx,
                    &c80_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c80_gc_decisionTxtStartIdx,
                    &c80_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 57U, 2U, true, false,
                    false, 0U, &c80_hc_decisionTxtStartIdx,
                    &c80_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c80_ic_decisionTxtStartIdx,
                    &c80_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 59U, 3U, true, true, false,
                    0U, &c80_jc_decisionTxtStartIdx, &c80_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c80_kc_decisionTxtStartIdx,
                    &c80_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c80_lc_decisionTxtStartIdx,
                    &c80_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 62U, 3U, true, true, false,
                    0U, &c80_mc_decisionTxtStartIdx, &c80_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c80_nc_decisionTxtStartIdx,
                    &c80_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c80_oc_decisionTxtStartIdx,
                    &c80_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c80_pc_decisionTxtStartIdx,
                    &c80_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 66U, 2U, true, false,
                    false, 0U, &c80_qc_decisionTxtStartIdx,
                    &c80_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c80_rc_decisionTxtStartIdx,
                    &c80_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c80_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c80_sc_decisionTxtStartIdx,
                    &c80_sc_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 42U, 6,
                    c80_transitionTxtStartIdx, c80_transitionTxtEndIdx, 11U,
                    c80_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 42U, 3,
    c80_relopTxtStartIdx, c80_relopTxtEndIdx, c80_relationalopEps,
    c80_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 54U, 5,
                    c80_b_transitionTxtStartIdx, c80_b_transitionTxtEndIdx, 10U,
                    c80_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 54U, 2,
    c80_b_relopTxtStartIdx, c80_b_relopTxtEndIdx, c80_b_relationalopEps,
    c80_b_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 45U, 2,
                    c80_c_transitionTxtStartIdx, c80_c_transitionTxtEndIdx, 3U,
                    c80_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 38U, 5,
                    c80_d_transitionTxtStartIdx, c80_d_transitionTxtEndIdx, 10U,
                    c80_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 38U, 2,
    c80_c_relopTxtStartIdx, c80_c_relopTxtEndIdx, c80_c_relationalopEps,
    c80_c_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 41U, 2,
                    c80_e_transitionTxtStartIdx, c80_e_transitionTxtEndIdx, 3U,
                    c80_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 37U, 6,
                    c80_f_transitionTxtStartIdx, c80_f_transitionTxtEndIdx, 11U,
                    c80_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 37U, 3,
    c80_d_relopTxtStartIdx, c80_d_relopTxtEndIdx, c80_d_relationalopEps,
    c80_d_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 56U, 5,
                    c80_g_transitionTxtStartIdx, c80_g_transitionTxtEndIdx, 10U,
                    c80_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 56U, 2,
    c80_e_relopTxtStartIdx, c80_e_relopTxtEndIdx, c80_e_relationalopEps,
    c80_e_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 53U, 2,
                    c80_h_transitionTxtStartIdx, c80_h_transitionTxtEndIdx, 3U,
                    c80_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 58U, 5,
                    c80_i_transitionTxtStartIdx, c80_i_transitionTxtEndIdx, 10U,
                    c80_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 58U, 2,
    c80_f_relopTxtStartIdx, c80_f_relopTxtEndIdx, c80_f_relationalopEps,
    c80_f_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 48U, 2,
                    c80_j_transitionTxtStartIdx, c80_j_transitionTxtEndIdx, 3U,
                    c80_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 19U, 9,
                    c80_k_transitionTxtStartIdx, c80_k_transitionTxtEndIdx, 17U,
                    c80_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 19U, 7,
    c80_g_relopTxtStartIdx, c80_g_relopTxtEndIdx, c80_g_relationalopEps,
    c80_g_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 18U, 3,
                    c80_l_transitionTxtStartIdx, c80_l_transitionTxtEndIdx, 6U,
                    c80_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 18U, 3,
    c80_h_relopTxtStartIdx, c80_h_relopTxtEndIdx, c80_h_relationalopEps,
    c80_h_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 8U, 2,
                    c80_m_transitionTxtStartIdx, c80_m_transitionTxtEndIdx, 3U,
                    c80_m_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 14U, 6,
                    c80_n_transitionTxtStartIdx, c80_n_transitionTxtEndIdx, 12U,
                    c80_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 14U, 4,
    c80_i_relopTxtStartIdx, c80_i_relopTxtEndIdx, c80_i_relationalopEps,
    c80_i_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 10U, 2,
                    c80_o_transitionTxtStartIdx, c80_o_transitionTxtEndIdx, 3U,
                    c80_o_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 11U, 4,
                    c80_p_transitionTxtStartIdx, c80_p_transitionTxtEndIdx, 8U,
                    c80_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 11U, 2,
    c80_j_relopTxtStartIdx, c80_j_relopTxtEndIdx, c80_j_relationalopEps,
    c80_j_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 16U, 2,
                    c80_q_transitionTxtStartIdx, c80_q_transitionTxtEndIdx, 3U,
                    c80_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 15U, 11,
                    c80_r_transitionTxtStartIdx, c80_r_transitionTxtEndIdx, 21U,
                    c80_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 15U, 9,
    c80_k_relopTxtStartIdx, c80_k_relopTxtEndIdx, c80_k_relationalopEps,
    c80_k_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 5U, 5,
                    c80_s_transitionTxtStartIdx, c80_s_transitionTxtEndIdx, 11U,
                    c80_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 5U, 5,
    c80_l_relopTxtStartIdx, c80_l_relopTxtEndIdx, c80_l_relationalopEps,
    c80_l_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 9U, 2,
                    c80_t_transitionTxtStartIdx, c80_t_transitionTxtEndIdx, 3U,
                    c80_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 2U, 5,
                    c80_u_transitionTxtStartIdx, c80_u_transitionTxtEndIdx, 10U,
                    c80_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 2U, 3,
    c80_m_relopTxtStartIdx, c80_m_relopTxtEndIdx, c80_m_relationalopEps,
    c80_m_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 1U, 2,
                    c80_v_transitionTxtStartIdx, c80_v_transitionTxtEndIdx, 3U,
                    c80_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 7U, 4,
                    c80_w_transitionTxtStartIdx, c80_w_transitionTxtEndIdx, 8U,
                    c80_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 7U, 2,
    c80_n_relopTxtStartIdx, c80_n_relopTxtEndIdx, c80_n_relationalopEps,
    c80_n_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 12U, 2,
                    c80_x_transitionTxtStartIdx, c80_x_transitionTxtEndIdx, 3U,
                    c80_x_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 67U, 6,
                    c80_y_transitionTxtStartIdx, c80_y_transitionTxtEndIdx, 11U,
                    c80_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 67U, 3,
    c80_o_relopTxtStartIdx, c80_o_relopTxtEndIdx, c80_o_relationalopEps,
    c80_o_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 61U, 5,
                    c80_ab_transitionTxtStartIdx, c80_ab_transitionTxtEndIdx,
                    10U, c80_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 61U, 2,
    c80_p_relopTxtStartIdx, c80_p_relopTxtEndIdx, c80_p_relationalopEps,
    c80_p_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 62U, 2,
                    c80_bb_transitionTxtStartIdx, c80_bb_transitionTxtEndIdx, 3U,
                    c80_bb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 59U, 6,
                    c80_cb_transitionTxtStartIdx, c80_cb_transitionTxtEndIdx,
                    12U, c80_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 59U, 3,
    c80_q_relopTxtStartIdx, c80_q_relopTxtEndIdx, c80_q_relationalopEps,
    c80_q_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 64U, 2,
                    c80_db_transitionTxtStartIdx, c80_db_transitionTxtEndIdx, 3U,
                    c80_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 57U, 6,
                    c80_eb_transitionTxtStartIdx, c80_eb_transitionTxtEndIdx,
                    11U, c80_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 57U, 3,
    c80_r_relopTxtStartIdx, c80_r_relopTxtEndIdx, c80_r_relationalopEps,
    c80_r_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 65U, 5,
                    c80_fb_transitionTxtStartIdx, c80_fb_transitionTxtEndIdx,
                    10U, c80_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 65U, 2,
    c80_s_relopTxtStartIdx, c80_s_relopTxtEndIdx, c80_s_relationalopEps,
    c80_s_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 52U, 2,
                    c80_gb_transitionTxtStartIdx, c80_gb_transitionTxtEndIdx, 3U,
                    c80_gb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 63U, 6,
                    c80_hb_transitionTxtStartIdx, c80_hb_transitionTxtEndIdx,
                    12U, c80_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 63U, 3,
    c80_t_relopTxtStartIdx, c80_t_relopTxtEndIdx, c80_t_relationalopEps,
    c80_t_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 60U, 2,
                    c80_ib_transitionTxtStartIdx, c80_ib_transitionTxtEndIdx, 3U,
                    c80_ib_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 26U, 9,
                    c80_jb_transitionTxtStartIdx, c80_jb_transitionTxtEndIdx,
                    17U, c80_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 26U, 7,
    c80_u_relopTxtStartIdx, c80_u_relopTxtEndIdx, c80_u_relationalopEps,
    c80_u_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 27U, 3,
                    c80_kb_transitionTxtStartIdx, c80_kb_transitionTxtEndIdx, 6U,
                    c80_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 27U, 3,
    c80_v_relopTxtStartIdx, c80_v_relopTxtEndIdx, c80_v_relationalopEps,
    c80_v_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 23U, 2,
                    c80_lb_transitionTxtStartIdx, c80_lb_transitionTxtEndIdx, 3U,
                    c80_lb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 24U, 6,
                    c80_mb_transitionTxtStartIdx, c80_mb_transitionTxtEndIdx,
                    12U, c80_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 24U, 4,
    c80_w_relopTxtStartIdx, c80_w_relopTxtEndIdx, c80_w_relationalopEps,
    c80_w_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 25U, 2,
                    c80_nb_transitionTxtStartIdx, c80_nb_transitionTxtEndIdx, 3U,
                    c80_nb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 28U, 4,
                    c80_ob_transitionTxtStartIdx, c80_ob_transitionTxtEndIdx, 8U,
                    c80_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 28U, 2,
    c80_x_relopTxtStartIdx, c80_x_relopTxtEndIdx, c80_x_relationalopEps,
    c80_x_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 29U, 2,
                    c80_pb_transitionTxtStartIdx, c80_pb_transitionTxtEndIdx, 3U,
                    c80_pb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 36U, 2,
                    c80_qb_transitionTxtStartIdx, c80_qb_transitionTxtEndIdx, 3U,
                    c80_qb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 32U, 2,
                    c80_rb_transitionTxtStartIdx, c80_rb_transitionTxtEndIdx, 3U,
                    c80_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 33U, 1,
                    c80_sb_transitionTxtStartIdx, c80_sb_transitionTxtEndIdx, 1U,
                    c80_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 33U, 1,
    c80_y_relopTxtStartIdx, c80_y_relopTxtEndIdx, c80_y_relationalopEps,
    c80_y_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 35U, 1,
                    c80_tb_transitionTxtStartIdx, c80_tb_transitionTxtEndIdx, 1U,
                    c80_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 35U, 1,
    c80_ab_relopTxtStartIdx, c80_ab_relopTxtEndIdx, c80_ab_relationalopEps,
    c80_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 68U, 6,
                    c80_ub_transitionTxtStartIdx, c80_ub_transitionTxtEndIdx,
                    11U, c80_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 68U, 3,
    c80_bb_relopTxtStartIdx, c80_bb_relopTxtEndIdx, c80_bb_relationalopEps,
    c80_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 76U, 5,
                    c80_vb_transitionTxtStartIdx, c80_vb_transitionTxtEndIdx,
                    10U, c80_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 76U, 2,
    c80_cb_relopTxtStartIdx, c80_cb_relopTxtEndIdx, c80_cb_relationalopEps,
    c80_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 71U, 2,
                    c80_wb_transitionTxtStartIdx, c80_wb_transitionTxtEndIdx, 3U,
                    c80_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 74U, 6,
                    c80_xb_transitionTxtStartIdx, c80_xb_transitionTxtEndIdx,
                    12U, c80_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 74U, 3,
    c80_db_relopTxtStartIdx, c80_db_relopTxtEndIdx, c80_db_relationalopEps,
    c80_db_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 75U, 2,
                    c80_yb_transitionTxtStartIdx, c80_yb_transitionTxtEndIdx, 3U,
                    c80_yb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 83U, 4,
                    c80_ac_transitionTxtStartIdx, c80_ac_transitionTxtEndIdx, 8U,
                    c80_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 83U, 2,
    c80_eb_relopTxtStartIdx, c80_eb_relopTxtEndIdx, c80_eb_relationalopEps,
    c80_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 89U, 4,
                    c80_bc_transitionTxtStartIdx, c80_bc_transitionTxtEndIdx, 7U,
                    c80_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 89U, 2,
    c80_fb_relopTxtStartIdx, c80_fb_relopTxtEndIdx, c80_fb_relationalopEps,
    c80_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 90U, 1,
                    c80_cc_transitionTxtStartIdx, c80_cc_transitionTxtEndIdx, 1U,
                    c80_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 90U, 1,
    c80_gb_relopTxtStartIdx, c80_gb_relopTxtEndIdx, c80_gb_relationalopEps,
    c80_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 80U, 2,
                    c80_dc_transitionTxtStartIdx, c80_dc_transitionTxtEndIdx, 4U,
                    c80_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 80U, 2,
    c80_hb_relopTxtStartIdx, c80_hb_relopTxtEndIdx, c80_hb_relationalopEps,
    c80_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 91U, 1,
                    c80_ec_transitionTxtStartIdx, c80_ec_transitionTxtEndIdx, 1U,
                    c80_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 77U, 2,
                    c80_fc_transitionTxtStartIdx, c80_fc_transitionTxtEndIdx, 3U,
                    c80_fc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 78U, 2,
                    c80_gc_transitionTxtStartIdx, c80_gc_transitionTxtEndIdx, 4U,
                    c80_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 78U, 2,
    c80_ib_relopTxtStartIdx, c80_ib_relopTxtEndIdx, c80_ib_relationalopEps,
    c80_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 81U, 2,
                    c80_hc_transitionTxtStartIdx, c80_hc_transitionTxtEndIdx, 3U,
                    c80_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 81U, 2,
    c80_jb_relopTxtStartIdx, c80_jb_relopTxtEndIdx, c80_jb_relationalopEps,
    c80_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 95U, 2,
                    c80_ic_transitionTxtStartIdx, c80_ic_transitionTxtEndIdx, 3U,
                    c80_ic_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 88U, 1,
                    c80_jc_transitionTxtStartIdx, c80_jc_transitionTxtEndIdx, 1U,
                    c80_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 88U, 1,
    c80_kb_relopTxtStartIdx, c80_kb_relopTxtEndIdx, c80_kb_relationalopEps,
    c80_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c80_covrtInstance, 87U, 1,
                    c80_kc_transitionTxtStartIdx, c80_kc_transitionTxtEndIdx, 1U,
                    c80_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c80_covrtInstance, 87U, 1,
    c80_lb_relopTxtStartIdx, c80_lb_relopTxtEndIdx, c80_lb_relationalopEps,
    c80_lb_relationalopType);
}

static void mdl_cleanup_runtime_resources_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c80_RuntimeVar);
  sf_mex_destroy(&chartInstance->c80_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c80_covrtInstance);
}

static void enable_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c80_set_sim_state_side_effects_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c80_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c80_b_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c80_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c80_is_GT_PMAX_H2_PRO == c80_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c80_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c80_f_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c80_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c80_is_AL_PMAX_H1_PRO == c80_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 12) == 0.0)) {
      chartInstance->c80_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c80_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c80_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c80_is_GT_PMAX_H5_PRO == c80_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 18) == 0.0)) {
      chartInstance->c80_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c80_e_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 23) == 0.0)) {
      chartInstance->c80_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c80_is_AL_PMAX_H3_PRO == c80_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c80_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c80_h_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 29) == 0.0)) {
      chartInstance->c80_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c80_is_LR_PMAX_H4_PRO == c80_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 30) == 0.0)) {
      chartInstance->c80_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO ==
         c80_IN_MISFIRE_DETECT_NUM_SEQ) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 35) == 0.0)) {
      chartInstance->c80_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c80_c_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c80_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_b_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c80_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_b_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 41) == 0.0)) {
      chartInstance->c80_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c80_g_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 46) == 0.0)) {
      chartInstance->c80_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_b_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 47) == 0.0)) {
      chartInstance->c80_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_b_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c80_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c80_d_is_PRO_1 == c80_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 53) == 0.0)) {
      chartInstance->c80_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_b_IN_DELAY) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 54) == 0.0)) {
      chartInstance->c80_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_b_IN_DELAY_SET) &&
        (sf_mex_sub(chartInstance->c80_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 55) == 0.0)) {
      chartInstance->c80_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c80_is_STABLE_CHECK == c80_b_IN_DELAY) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 64) == 0.0)) {
      chartInstance->c80_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c80_is_LOOP_RPO == c80_IN_IMEP) && (sf_mex_sub
         (chartInstance->c80_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 70) == 0.0)) {
      chartInstance->c80_temporalCounter_i11 = 0U;
    }

    chartInstance->c80_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c80_i;
  c80_set_sim_state_side_effects_c80_ECU_baseline_S(chartInstance);
  chartInstance->c80_JITTransitionAnimation[0] = 0U;
  chartInstance->c80_JITTransitionAnimation[1] = 0U;
  chartInstance->c80_JITTransitionAnimation[2] = 0U;
  chartInstance->c80_JITTransitionAnimation[3] = 0U;
  chartInstance->c80_JITTransitionAnimation[4] = 0U;
  chartInstance->c80_JITTransitionAnimation[5] = 0U;
  chartInstance->c80_JITTransitionAnimation[6] = 0U;
  chartInstance->c80_JITTransitionAnimation[7] = 0U;
  chartInstance->c80_JITTransitionAnimation[8] = 0U;
  chartInstance->c80_JITTransitionAnimation[9] = 0U;
  chartInstance->c80_JITTransitionAnimation[10] = 0U;
  chartInstance->c80_JITTransitionAnimation[11] = 0U;
  chartInstance->c80_JITTransitionAnimation[12] = 0U;
  chartInstance->c80_JITTransitionAnimation[13] = 0U;
  chartInstance->c80_JITTransitionAnimation[14] = 0U;
  chartInstance->c80_JITTransitionAnimation[15] = 0U;
  chartInstance->c80_JITTransitionAnimation[16] = 0U;
  chartInstance->c80_JITTransitionAnimation[17] = 0U;
  chartInstance->c80_JITTransitionAnimation[18] = 0U;
  chartInstance->c80_JITTransitionAnimation[19] = 0U;
  chartInstance->c80_JITTransitionAnimation[20] = 0U;
  chartInstance->c80_JITTransitionAnimation[21] = 0U;
  chartInstance->c80_JITTransitionAnimation[22] = 0U;
  chartInstance->c80_JITTransitionAnimation[23] = 0U;
  chartInstance->c80_JITTransitionAnimation[24] = 0U;
  chartInstance->c80_JITTransitionAnimation[25] = 0U;
  chartInstance->c80_JITTransitionAnimation[26] = 0U;
  chartInstance->c80_JITTransitionAnimation[27] = 0U;
  chartInstance->c80_JITTransitionAnimation[28] = 0U;
  chartInstance->c80_JITTransitionAnimation[29] = 0U;
  chartInstance->c80_JITTransitionAnimation[30] = 0U;
  chartInstance->c80_JITTransitionAnimation[31] = 0U;
  chartInstance->c80_JITTransitionAnimation[32] = 0U;
  chartInstance->c80_JITTransitionAnimation[33] = 0U;
  chartInstance->c80_JITTransitionAnimation[34] = 0U;
  chartInstance->c80_JITTransitionAnimation[35] = 0U;
  chartInstance->c80_JITTransitionAnimation[36] = 0U;
  chartInstance->c80_JITTransitionAnimation[37] = 0U;
  chartInstance->c80_JITTransitionAnimation[38] = 0U;
  chartInstance->c80_JITTransitionAnimation[39] = 0U;
  chartInstance->c80_JITTransitionAnimation[40] = 0U;
  chartInstance->c80_JITTransitionAnimation[41] = 0U;
  chartInstance->c80_JITTransitionAnimation[42] = 0U;
  chartInstance->c80_JITTransitionAnimation[43] = 0U;
  chartInstance->c80_JITTransitionAnimation[44] = 0U;
  chartInstance->c80_JITTransitionAnimation[45] = 0U;
  chartInstance->c80_JITTransitionAnimation[46] = 0U;
  chartInstance->c80_JITTransitionAnimation[47] = 0U;
  chartInstance->c80_JITTransitionAnimation[48] = 0U;
  chartInstance->c80_JITTransitionAnimation[49] = 0U;
  chartInstance->c80_JITTransitionAnimation[50] = 0U;
  chartInstance->c80_JITTransitionAnimation[51] = 0U;
  chartInstance->c80_JITTransitionAnimation[52] = 0U;
  chartInstance->c80_JITTransitionAnimation[53] = 0U;
  chartInstance->c80_JITTransitionAnimation[54] = 0U;
  chartInstance->c80_JITTransitionAnimation[55] = 0U;
  chartInstance->c80_JITTransitionAnimation[56] = 0U;
  chartInstance->c80_JITTransitionAnimation[57] = 0U;
  chartInstance->c80_JITTransitionAnimation[58] = 0U;
  chartInstance->c80_JITTransitionAnimation[59] = 0U;
  chartInstance->c80_JITTransitionAnimation[60] = 0U;
  chartInstance->c80_JITTransitionAnimation[61] = 0U;
  chartInstance->c80_JITTransitionAnimation[62] = 0U;
  chartInstance->c80_JITTransitionAnimation[63] = 0U;
  chartInstance->c80_JITTransitionAnimation[64] = 0U;
  chartInstance->c80_JITTransitionAnimation[65] = 0U;
  chartInstance->c80_JITTransitionAnimation[66] = 0U;
  chartInstance->c80_JITTransitionAnimation[67] = 0U;
  chartInstance->c80_JITTransitionAnimation[68] = 0U;
  chartInstance->c80_JITTransitionAnimation[69] = 0U;
  chartInstance->c80_JITTransitionAnimation[70] = 0U;
  chartInstance->c80_JITTransitionAnimation[71] = 0U;
  chartInstance->c80_JITTransitionAnimation[72] = 0U;
  chartInstance->c80_JITTransitionAnimation[73] = 0U;
  chartInstance->c80_JITTransitionAnimation[74] = 0U;
  chartInstance->c80_JITTransitionAnimation[75] = 0U;
  chartInstance->c80_JITTransitionAnimation[76] = 0U;
  chartInstance->c80_JITTransitionAnimation[77] = 0U;
  chartInstance->c80_JITTransitionAnimation[78] = 0U;
  chartInstance->c80_JITTransitionAnimation[79] = 0U;
  chartInstance->c80_JITTransitionAnimation[80] = 0U;
  chartInstance->c80_JITTransitionAnimation[81] = 0U;
  chartInstance->c80_JITTransitionAnimation[82] = 0U;
  chartInstance->c80_JITTransitionAnimation[83] = 0U;
  chartInstance->c80_JITTransitionAnimation[84] = 0U;
  chartInstance->c80_JITTransitionAnimation[85] = 0U;
  chartInstance->c80_JITTransitionAnimation[86] = 0U;
  chartInstance->c80_JITTransitionAnimation[87] = 0U;
  chartInstance->c80_JITTransitionAnimation[88] = 0U;
  chartInstance->c80_JITTransitionAnimation[89] = 0U;
  chartInstance->c80_JITTransitionAnimation[90] = 0U;
  chartInstance->c80_JITTransitionAnimation[91] = 0U;
  chartInstance->c80_JITTransitionAnimation[92] = 0U;
  chartInstance->c80_JITTransitionAnimation[93] = 0U;
  chartInstance->c80_JITTransitionAnimation[94] = 0U;
  chartInstance->c80_JITTransitionAnimation[95] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c80_i = 0; c80_i < 20; c80_i++) {
    covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 663U, (real_T)
                      (*chartInstance->c80_SM2_AI_PMAX_SF)[c80_i]);
  }

  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 662U,
                    *chartInstance->c80_ICP_AO_GAS_IN_DU);
  if (chartInstance->c80_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i1++;
  }

  if (chartInstance->c80_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i2++;
  }

  if (chartInstance->c80_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i3++;
  }

  if (chartInstance->c80_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i4++;
  }

  if (chartInstance->c80_temporalCounter_i5 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i5++;
  }

  if (chartInstance->c80_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i6++;
  }

  if (chartInstance->c80_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i7++;
  }

  if (chartInstance->c80_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i8++;
  }

  if (chartInstance->c80_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i9++;
  }

  if (chartInstance->c80_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c80_temporalCounter_i10++;
  }

  if (chartInstance->c80_temporalCounter_i11 < 1U) {
    chartInstance->c80_temporalCounter_i11 = (uint8_T)((uint32_T)
      chartInstance->c80_temporalCounter_i11 + 1U);
  }

  c80_broadcast_Timer_c80_ECU_baseline_S(chartInstance);
  c80_update_jit_animation_c80_ECU_baseline_S(chartInstance);
  c80_do_animation_call_c80_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c80_update_jit_animation_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c80_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c80_is_active_GT_MISFIRE_L1_CK == 1U);
  chartInstance->c80_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c80_is_active_MISFIRE_GT_CYCLE_CK == 1U);
  chartInstance->c80_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_b_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_b_IN_INIT);
  chartInstance->c80_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c80_h_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c80_f_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_b_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L1_CK == c80_b_IN_DELAY);
  chartInstance->c80_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c80_c_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_b_IN_DELAY);
  chartInstance->c80_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_GT_CYCLE_CK == c80_b_IN_INIT);
  chartInstance->c80_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c80_d_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION == 1U);
  chartInstance->c80_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c80_is_active_GT_MISFIRE_L3_CK == 1U);
  chartInstance->c80_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_b_IN_INIT);
  chartInstance->c80_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_b_IN_DELAY);
  chartInstance->c80_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c80_g_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c80_g_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c80_is_GT_MISFIRE_L3_CK == c80_b_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO == c80_IN_DELAY_SET1);
  chartInstance->c80_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO ==
     c80_IN_MISFIRE_DETECT_NUM_SEQ);
  chartInstance->c80_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION ==
     c80_IN_MISFIRE_DETECT_NUM_PRO);
  chartInstance->c80_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c80_c_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c80_is_active_GT_PMAX_H5_PRO == 1U);
  chartInstance->c80_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H2_PRO == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c80_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c80_b_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c80_is_active_GT_PMAX_H2_PRO == 1U);
  chartInstance->c80_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H2_PRO == c80_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H5_PRO == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H5_PRO == c80_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H2_PRO == c80_IN_INIT);
  chartInstance->c80_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c80_is_GT_PMAX_H5_PRO == c80_IN_INIT);
  chartInstance->c80_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H3_PRO == c80_IN_INIT);
  chartInstance->c80_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c80_f_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c80_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c80_is_active_LR_PMAX_H4_PRO == 1U);
  chartInstance->c80_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H3_PRO == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c80_e_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c80_is_active_AL_PMAX_H1_PRO == 1U);
  chartInstance->c80_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H1_PRO == c80_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c80_is_active_AL_PMAX_H3_PRO == 1U);
  chartInstance->c80_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c80_d_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H1_PRO == c80_IN_INIT);
  chartInstance->c80_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H3_PRO == c80_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c80_b_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c80_is_AL_PMAX_H1_PRO == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c80_h_is_PRO_1 == c80_IN_DELAY);
  chartInstance->c80_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c80_is_LR_PMAX_H4_PRO == c80_IN_CHECK);
  chartInstance->c80_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c80_e_is_active_PRO_1 == 1U);
  chartInstance->c80_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c80_is_LR_PMAX_H4_PRO == c80_IN_DELAY_SET);
  chartInstance->c80_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c80_is_LR_PMAX_H4_PRO == c80_IN_INIT);
  chartInstance->c80_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c80_is_STABLE_CA_BLK == c80_c_IN_INIT);
  chartInstance->c80_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c80_is_PRO == c80_IN_ACTION_1);
  chartInstance->c80_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c80_is_PRO == c80_IN_READY);
  chartInstance->c80_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c80_is_active_STABLE_CA_BLK == 1U);
  chartInstance->c80_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c80_is_STABLE_CHECK == c80_IN_ACTION_2);
  chartInstance->c80_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c80_is_STABLE_CHECK == c80_b_IN_DELAY);
  chartInstance->c80_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c80_is_PRO == c80_IN_STABLE_CHECK);
  chartInstance->c80_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c80_is_STABLE_CHECK == c80_b_IN_READY);
  chartInstance->c80_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c80_is_STABLE_CA_BLK == c80_IN_PRO);
  chartInstance->c80_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c80_is_STATISTICAL_IMEP == c80_IN_STATISTICAL_IMEP_SAVED);
  chartInstance->c80_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c80_is_STATISTICAL_IMEP == c80_IN_STATISTICAL_IMEP_RESET);
  chartInstance->c80_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c80_is_active_STATISTICAL_IMEP == 1U);
  chartInstance->c80_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c80_is_active_LOOP_RPO == 1U);
  chartInstance->c80_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c80_is_LOOP_RPO == c80_IN_IMEP);
}

static void c80_do_animation_call_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c80_ab_y = NULL;
  const mxArray *c80_ac_y = NULL;
  const mxArray *c80_b_y = NULL;
  const mxArray *c80_bb_y = NULL;
  const mxArray *c80_bc_y = NULL;
  const mxArray *c80_c_y = NULL;
  const mxArray *c80_cb_y = NULL;
  const mxArray *c80_cc_y = NULL;
  const mxArray *c80_d_y = NULL;
  const mxArray *c80_db_y = NULL;
  const mxArray *c80_dc_y = NULL;
  const mxArray *c80_e_y = NULL;
  const mxArray *c80_eb_y = NULL;
  const mxArray *c80_ec_y = NULL;
  const mxArray *c80_f_y = NULL;
  const mxArray *c80_fb_y = NULL;
  const mxArray *c80_fc_y = NULL;
  const mxArray *c80_g_y = NULL;
  const mxArray *c80_gb_y = NULL;
  const mxArray *c80_gc_y = NULL;
  const mxArray *c80_h_y = NULL;
  const mxArray *c80_hb_y = NULL;
  const mxArray *c80_hc_y = NULL;
  const mxArray *c80_i_y = NULL;
  const mxArray *c80_ib_y = NULL;
  const mxArray *c80_ic_y = NULL;
  const mxArray *c80_j_y = NULL;
  const mxArray *c80_jb_y = NULL;
  const mxArray *c80_jc_y = NULL;
  const mxArray *c80_k_y = NULL;
  const mxArray *c80_kb_y = NULL;
  const mxArray *c80_kc_y = NULL;
  const mxArray *c80_l_y = NULL;
  const mxArray *c80_lb_y = NULL;
  const mxArray *c80_lc_y = NULL;
  const mxArray *c80_m_y = NULL;
  const mxArray *c80_mb_y = NULL;
  const mxArray *c80_mc_y = NULL;
  const mxArray *c80_n_y = NULL;
  const mxArray *c80_nb_y = NULL;
  const mxArray *c80_nc_y = NULL;
  const mxArray *c80_o_y = NULL;
  const mxArray *c80_ob_y = NULL;
  const mxArray *c80_oc_y = NULL;
  const mxArray *c80_p_y = NULL;
  const mxArray *c80_pb_y = NULL;
  const mxArray *c80_pc_y = NULL;
  const mxArray *c80_q_y = NULL;
  const mxArray *c80_qb_y = NULL;
  const mxArray *c80_qc_y = NULL;
  const mxArray *c80_r_y = NULL;
  const mxArray *c80_rb_y = NULL;
  const mxArray *c80_rc_y = NULL;
  const mxArray *c80_s_y = NULL;
  const mxArray *c80_sb_y = NULL;
  const mxArray *c80_sc_y = NULL;
  const mxArray *c80_st;
  const mxArray *c80_t_y = NULL;
  const mxArray *c80_tb_y = NULL;
  const mxArray *c80_tc_y = NULL;
  const mxArray *c80_u_y = NULL;
  const mxArray *c80_ub_y = NULL;
  const mxArray *c80_uc_y = NULL;
  const mxArray *c80_v_y = NULL;
  const mxArray *c80_vb_y = NULL;
  const mxArray *c80_vc_y = NULL;
  const mxArray *c80_w_y = NULL;
  const mxArray *c80_wb_y = NULL;
  const mxArray *c80_x_y = NULL;
  const mxArray *c80_xb_y = NULL;
  const mxArray *c80_y = NULL;
  const mxArray *c80_y_y = NULL;
  const mxArray *c80_yb_y = NULL;
  c80_st = NULL;
  c80_st = NULL;
  c80_y = NULL;
  sf_mex_assign(&c80_y, sf_mex_createcellmatrix(71, 1), false);
  c80_b_y = NULL;
  sf_mex_assign(&c80_b_y, sf_mex_create("y",
    chartInstance->c80_OUT_INST_AVR_IMEP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 0, c80_b_y);
  c80_c_y = NULL;
  sf_mex_assign(&c80_c_y, sf_mex_create("y",
    chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 1, c80_c_y);
  c80_d_y = NULL;
  sf_mex_assign(&c80_d_y, sf_mex_create("y",
    chartInstance->c80_STATISTICAL_IMEP_SIG, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 2, c80_d_y);
  c80_e_y = NULL;
  sf_mex_assign(&c80_e_y, sf_mex_create("y", *chartInstance->c80_SimHR, 0, 0U,
    1U, 0U, 1, 10), false);
  sf_mex_setcell(c80_y, 3, c80_e_y);
  c80_f_y = NULL;
  sf_mex_assign(&c80_f_y, sf_mex_create("y", &chartInstance->c80_DETECT_NUM_ALL,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 4, c80_f_y);
  c80_g_y = NULL;
  sf_mex_assign(&c80_g_y, sf_mex_create("y", &chartInstance->c80_DETECT_NUM_EACH,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 5, c80_g_y);
  c80_h_y = NULL;
  sf_mex_assign(&c80_h_y, sf_mex_create("y", &chartInstance->c80_LOAD_TEMP, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 6, c80_h_y);
  c80_i_y = NULL;
  sf_mex_assign(&c80_i_y, sf_mex_create("y", &chartInstance->c80_MEM_AL_PMAX_H1,
    4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 7, c80_i_y);
  c80_j_y = NULL;
  sf_mex_assign(&c80_j_y, sf_mex_create("y", &chartInstance->c80_MEM_AL_PMAX_H3,
    4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 8, c80_j_y);
  c80_k_y = NULL;
  sf_mex_assign(&c80_k_y, sf_mex_create("y",
    &chartInstance->c80_MEM_GT_MISFIRE_L1, 4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 9, c80_k_y);
  c80_l_y = NULL;
  sf_mex_assign(&c80_l_y, sf_mex_create("y",
    &chartInstance->c80_MEM_GT_MISFIRE_L3, 4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 10, c80_l_y);
  c80_m_y = NULL;
  sf_mex_assign(&c80_m_y, sf_mex_create("y", &chartInstance->c80_MEM_GT_PMAX_H2,
    4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 11, c80_m_y);
  c80_n_y = NULL;
  sf_mex_assign(&c80_n_y, sf_mex_create("y", &chartInstance->c80_MEM_GT_PMAX_H5,
    4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 12, c80_n_y);
  c80_o_y = NULL;
  sf_mex_assign(&c80_o_y, sf_mex_create("y", &chartInstance->c80_MEM_LR_PMAX_H4,
    4, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 13, c80_o_y);
  c80_p_y = NULL;
  sf_mex_assign(&c80_p_y, sf_mex_create("y", &chartInstance->c80_STABLE_CHECK, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 14, c80_p_y);
  c80_q_y = NULL;
  sf_mex_assign(&c80_q_y, sf_mex_create("y", &chartInstance->c80_fHR, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c80_y, 15, c80_q_y);
  c80_r_y = NULL;
  sf_mex_assign(&c80_r_y, sf_mex_create("y",
    &chartInstance->c80_is_active_c80_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 16, c80_r_y);
  c80_s_y = NULL;
  sf_mex_assign(&c80_s_y, sf_mex_create("y",
    &chartInstance->c80_is_active_GT_MISFIRE_L1_CK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 17, c80_s_y);
  c80_t_y = NULL;
  sf_mex_assign(&c80_t_y, sf_mex_create("y",
    &chartInstance->c80_is_active_MISFIRE_GT_CYCLE_CK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 18, c80_t_y);
  c80_u_y = NULL;
  sf_mex_assign(&c80_u_y, sf_mex_create("y",
    &chartInstance->c80_h_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 19, c80_u_y);
  c80_v_y = NULL;
  sf_mex_assign(&c80_v_y, sf_mex_create("y",
    &chartInstance->c80_f_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 20, c80_v_y);
  c80_w_y = NULL;
  sf_mex_assign(&c80_w_y, sf_mex_create("y",
    &chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c80_y, 21, c80_w_y);
  c80_x_y = NULL;
  sf_mex_assign(&c80_x_y, sf_mex_create("y",
    &chartInstance->c80_is_active_GT_MISFIRE_L3_CK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 22, c80_x_y);
  c80_y_y = NULL;
  sf_mex_assign(&c80_y_y, sf_mex_create("y",
    &chartInstance->c80_g_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 23, c80_y_y);
  c80_ab_y = NULL;
  sf_mex_assign(&c80_ab_y, sf_mex_create("y",
    &chartInstance->c80_c_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 24, c80_ab_y);
  c80_bb_y = NULL;
  sf_mex_assign(&c80_bb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_GT_PMAX_H5_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 25, c80_bb_y);
  c80_cb_y = NULL;
  sf_mex_assign(&c80_cb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 26, c80_cb_y);
  c80_db_y = NULL;
  sf_mex_assign(&c80_db_y, sf_mex_create("y",
    &chartInstance->c80_is_active_GT_PMAX_H2_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 27, c80_db_y);
  c80_eb_y = NULL;
  sf_mex_assign(&c80_eb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_LR_PMAX_H4_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 28, c80_eb_y);
  c80_fb_y = NULL;
  sf_mex_assign(&c80_fb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_AL_PMAX_H1_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 29, c80_fb_y);
  c80_gb_y = NULL;
  sf_mex_assign(&c80_gb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_AL_PMAX_H3_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 30, c80_gb_y);
  c80_hb_y = NULL;
  sf_mex_assign(&c80_hb_y, sf_mex_create("y",
    &chartInstance->c80_d_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 31, c80_hb_y);
  c80_ib_y = NULL;
  sf_mex_assign(&c80_ib_y, sf_mex_create("y",
    &chartInstance->c80_b_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 32, c80_ib_y);
  c80_jb_y = NULL;
  sf_mex_assign(&c80_jb_y, sf_mex_create("y",
    &chartInstance->c80_e_is_active_PRO_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 33, c80_jb_y);
  c80_kb_y = NULL;
  sf_mex_assign(&c80_kb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_STABLE_CA_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 34, c80_kb_y);
  c80_lb_y = NULL;
  sf_mex_assign(&c80_lb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_STATISTICAL_IMEP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 35, c80_lb_y);
  c80_mb_y = NULL;
  sf_mex_assign(&c80_mb_y, sf_mex_create("y",
    &chartInstance->c80_is_active_LOOP_RPO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 36, c80_mb_y);
  c80_nb_y = NULL;
  sf_mex_assign(&c80_nb_y, sf_mex_create("y",
    &chartInstance->c80_is_GT_MISFIRE_L1_CK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 37, c80_nb_y);
  c80_ob_y = NULL;
  sf_mex_assign(&c80_ob_y, sf_mex_create("y",
    &chartInstance->c80_is_MISFIRE_GT_CYCLE_CK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 38, c80_ob_y);
  c80_pb_y = NULL;
  sf_mex_assign(&c80_pb_y, sf_mex_create("y", &chartInstance->c80_d_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 39, c80_pb_y);
  c80_qb_y = NULL;
  sf_mex_assign(&c80_qb_y, sf_mex_create("y", &chartInstance->c80_c_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 40, c80_qb_y);
  c80_rb_y = NULL;
  sf_mex_assign(&c80_rb_y, sf_mex_create("y",
    &chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c80_y, 41, c80_rb_y);
  c80_sb_y = NULL;
  sf_mex_assign(&c80_sb_y, sf_mex_create("y",
    &chartInstance->c80_is_GT_MISFIRE_L3_CK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 42, c80_sb_y);
  c80_tb_y = NULL;
  sf_mex_assign(&c80_tb_y, sf_mex_create("y", &chartInstance->c80_g_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 43, c80_tb_y);
  c80_ub_y = NULL;
  sf_mex_assign(&c80_ub_y, sf_mex_create("y",
    &chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 44, c80_ub_y);
  c80_vb_y = NULL;
  sf_mex_assign(&c80_vb_y, sf_mex_create("y", &chartInstance->c80_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 45, c80_vb_y);
  c80_wb_y = NULL;
  sf_mex_assign(&c80_wb_y, sf_mex_create("y",
    &chartInstance->c80_is_GT_PMAX_H5_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 46, c80_wb_y);
  c80_xb_y = NULL;
  sf_mex_assign(&c80_xb_y, sf_mex_create("y", &chartInstance->c80_b_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 47, c80_xb_y);
  c80_yb_y = NULL;
  sf_mex_assign(&c80_yb_y, sf_mex_create("y",
    &chartInstance->c80_is_GT_PMAX_H2_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 48, c80_yb_y);
  c80_ac_y = NULL;
  sf_mex_assign(&c80_ac_y, sf_mex_create("y",
    &chartInstance->c80_is_LR_PMAX_H4_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 49, c80_ac_y);
  c80_bc_y = NULL;
  sf_mex_assign(&c80_bc_y, sf_mex_create("y",
    &chartInstance->c80_is_AL_PMAX_H1_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 50, c80_bc_y);
  c80_cc_y = NULL;
  sf_mex_assign(&c80_cc_y, sf_mex_create("y",
    &chartInstance->c80_is_AL_PMAX_H3_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 51, c80_cc_y);
  c80_dc_y = NULL;
  sf_mex_assign(&c80_dc_y, sf_mex_create("y", &chartInstance->c80_e_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 52, c80_dc_y);
  c80_ec_y = NULL;
  sf_mex_assign(&c80_ec_y, sf_mex_create("y", &chartInstance->c80_f_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 53, c80_ec_y);
  c80_fc_y = NULL;
  sf_mex_assign(&c80_fc_y, sf_mex_create("y", &chartInstance->c80_h_is_PRO_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 54, c80_fc_y);
  c80_gc_y = NULL;
  sf_mex_assign(&c80_gc_y, sf_mex_create("y",
    &chartInstance->c80_is_STABLE_CA_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 55, c80_gc_y);
  c80_hc_y = NULL;
  sf_mex_assign(&c80_hc_y, sf_mex_create("y",
    &chartInstance->c80_is_STABLE_CHECK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 56, c80_hc_y);
  c80_ic_y = NULL;
  sf_mex_assign(&c80_ic_y, sf_mex_create("y", &chartInstance->c80_is_PRO, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 57, c80_ic_y);
  c80_jc_y = NULL;
  sf_mex_assign(&c80_jc_y, sf_mex_create("y",
    &chartInstance->c80_is_STATISTICAL_IMEP, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 58, c80_jc_y);
  c80_kc_y = NULL;
  sf_mex_assign(&c80_kc_y, sf_mex_create("y", &chartInstance->c80_is_LOOP_RPO, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 59, c80_kc_y);
  c80_lc_y = NULL;
  sf_mex_assign(&c80_lc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 60, c80_lc_y);
  c80_mc_y = NULL;
  sf_mex_assign(&c80_mc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 61, c80_mc_y);
  c80_nc_y = NULL;
  sf_mex_assign(&c80_nc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i11, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 62, c80_nc_y);
  c80_oc_y = NULL;
  sf_mex_assign(&c80_oc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 63, c80_oc_y);
  c80_pc_y = NULL;
  sf_mex_assign(&c80_pc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 64, c80_pc_y);
  c80_qc_y = NULL;
  sf_mex_assign(&c80_qc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 65, c80_qc_y);
  c80_rc_y = NULL;
  sf_mex_assign(&c80_rc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i5, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 66, c80_rc_y);
  c80_sc_y = NULL;
  sf_mex_assign(&c80_sc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 67, c80_sc_y);
  c80_tc_y = NULL;
  sf_mex_assign(&c80_tc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 68, c80_tc_y);
  c80_uc_y = NULL;
  sf_mex_assign(&c80_uc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 69, c80_uc_y);
  c80_vc_y = NULL;
  sf_mex_assign(&c80_vc_y, sf_mex_create("y",
    &chartInstance->c80_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c80_y, 70, c80_vc_y);
  sf_mex_assign(&c80_st, c80_y, false);
  return c80_st;
}

static void set_sim_state_c80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_st)
{
  const mxArray *c80_u;
  real_T c80_dv[10];
  int32_T c80_i;
  chartInstance->c80_doneDoubleBufferReInit = true;
  c80_u = sf_mex_dup(c80_st);
  *chartInstance->c80_OUT_INST_AVR_IMEP = c80_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 0)), "OUT_INST_AVR_IMEP");
  *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = c80_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 1)),
     "STATISTICAL_IMEP_SAVE_SIG");
  *chartInstance->c80_STATISTICAL_IMEP_SIG = c80_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 2)), "STATISTICAL_IMEP_SIG");
  c80_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 3)),
    "SimHR", c80_dv);
  for (c80_i = 0; c80_i < 10; c80_i++) {
    (*chartInstance->c80_SimHR)[c80_i] = c80_dv[c80_i];
  }

  chartInstance->c80_DETECT_NUM_ALL = c80_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 4)), "DETECT_NUM_ALL");
  chartInstance->c80_DETECT_NUM_EACH = c80_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 5)), "DETECT_NUM_EACH");
  chartInstance->c80_LOAD_TEMP = c80_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c80_u, 6)), "LOAD_TEMP");
  chartInstance->c80_MEM_AL_PMAX_H1 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 7)), "MEM_AL_PMAX_H1");
  chartInstance->c80_MEM_AL_PMAX_H3 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 8)), "MEM_AL_PMAX_H3");
  chartInstance->c80_MEM_GT_MISFIRE_L1 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 9)), "MEM_GT_MISFIRE_L1");
  chartInstance->c80_MEM_GT_MISFIRE_L3 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 10)), "MEM_GT_MISFIRE_L3");
  chartInstance->c80_MEM_GT_PMAX_H2 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 11)), "MEM_GT_PMAX_H2");
  chartInstance->c80_MEM_GT_PMAX_H5 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 12)), "MEM_GT_PMAX_H5");
  chartInstance->c80_MEM_LR_PMAX_H4 = c80_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 13)), "MEM_LR_PMAX_H4");
  chartInstance->c80_STABLE_CHECK = c80_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 14)), "STABLE_CHECK");
  chartInstance->c80_fHR = c80_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c80_u, 15)), "fHR");
  chartInstance->c80_is_active_c80_ECU_baseline_S = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 16)),
     "is_active_c80_ECU_baseline_S");
  chartInstance->c80_is_active_GT_MISFIRE_L1_CK = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 17)),
     "is_active_GT_MISFIRE_L1_CK");
  chartInstance->c80_is_active_MISFIRE_GT_CYCLE_CK = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 18)),
     "is_active_MISFIRE_GT_CYCLE_CK");
  chartInstance->c80_h_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 19)), "is_active_PRO_1");
  chartInstance->c80_f_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 20)), "is_active_PRO_1");
  chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION =
    c80_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 21)),
    "is_active_MISFIRE_DETECT_NUM_DETECTION");
  chartInstance->c80_is_active_GT_MISFIRE_L3_CK = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 22)),
     "is_active_GT_MISFIRE_L3_CK");
  chartInstance->c80_g_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 23)), "is_active_PRO_1");
  chartInstance->c80_c_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 24)), "is_active_PRO_1");
  chartInstance->c80_is_active_GT_PMAX_H5_PRO = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 25)),
     "is_active_GT_PMAX_H5_PRO");
  chartInstance->c80_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 26)), "is_active_PRO_1");
  chartInstance->c80_is_active_GT_PMAX_H2_PRO = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 27)),
     "is_active_GT_PMAX_H2_PRO");
  chartInstance->c80_is_active_LR_PMAX_H4_PRO = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 28)),
     "is_active_LR_PMAX_H4_PRO");
  chartInstance->c80_is_active_AL_PMAX_H1_PRO = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 29)),
     "is_active_AL_PMAX_H1_PRO");
  chartInstance->c80_is_active_AL_PMAX_H3_PRO = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 30)),
     "is_active_AL_PMAX_H3_PRO");
  chartInstance->c80_d_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 31)), "is_active_PRO_1");
  chartInstance->c80_b_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 32)), "is_active_PRO_1");
  chartInstance->c80_e_is_active_PRO_1 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 33)), "is_active_PRO_1");
  chartInstance->c80_is_active_STABLE_CA_BLK = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 34)),
     "is_active_STABLE_CA_BLK");
  chartInstance->c80_is_active_STATISTICAL_IMEP = c80_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 35)),
     "is_active_STATISTICAL_IMEP");
  chartInstance->c80_is_active_LOOP_RPO = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 36)), "is_active_LOOP_RPO");
  chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 37)), "is_GT_MISFIRE_L1_CK");
  chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 38)),
     "is_MISFIRE_GT_CYCLE_CK");
  chartInstance->c80_d_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 39)), "is_PRO_1");
  chartInstance->c80_c_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 40)), "is_PRO_1");
  chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION = c80_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 41)),
     "is_MISFIRE_DETECT_NUM_DETECTION");
  chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 42)), "is_GT_MISFIRE_L3_CK");
  chartInstance->c80_g_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 43)), "is_PRO_1");
  chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c80_u, 44)),
     "is_MISFIRE_DETECT_NUM_PRO");
  chartInstance->c80_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c80_u, 45)), "is_PRO_1");
  chartInstance->c80_is_GT_PMAX_H5_PRO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 46)), "is_GT_PMAX_H5_PRO");
  chartInstance->c80_b_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 47)), "is_PRO_1");
  chartInstance->c80_is_GT_PMAX_H2_PRO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 48)), "is_GT_PMAX_H2_PRO");
  chartInstance->c80_is_LR_PMAX_H4_PRO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 49)), "is_LR_PMAX_H4_PRO");
  chartInstance->c80_is_AL_PMAX_H1_PRO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 50)), "is_AL_PMAX_H1_PRO");
  chartInstance->c80_is_AL_PMAX_H3_PRO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 51)), "is_AL_PMAX_H3_PRO");
  chartInstance->c80_e_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 52)), "is_PRO_1");
  chartInstance->c80_f_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 53)), "is_PRO_1");
  chartInstance->c80_h_is_PRO_1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 54)), "is_PRO_1");
  chartInstance->c80_is_STABLE_CA_BLK = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 55)), "is_STABLE_CA_BLK");
  chartInstance->c80_is_STABLE_CHECK = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 56)), "is_STABLE_CHECK");
  chartInstance->c80_is_PRO = c80_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c80_u, 57)), "is_PRO");
  chartInstance->c80_is_STATISTICAL_IMEP = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 58)), "is_STATISTICAL_IMEP");
  chartInstance->c80_is_LOOP_RPO = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 59)), "is_LOOP_RPO");
  chartInstance->c80_temporalCounter_i8 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 60)), "temporalCounter_i8");
  chartInstance->c80_temporalCounter_i10 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 61)), "temporalCounter_i10");
  chartInstance->c80_temporalCounter_i11 = c80_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 62)), "temporalCounter_i11");
  chartInstance->c80_temporalCounter_i2 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 63)), "temporalCounter_i2");
  chartInstance->c80_temporalCounter_i1 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 64)), "temporalCounter_i1");
  chartInstance->c80_temporalCounter_i6 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 65)), "temporalCounter_i6");
  chartInstance->c80_temporalCounter_i5 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 66)), "temporalCounter_i5");
  chartInstance->c80_temporalCounter_i9 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 67)), "temporalCounter_i9");
  chartInstance->c80_temporalCounter_i3 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 68)), "temporalCounter_i3");
  chartInstance->c80_temporalCounter_i4 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 69)), "temporalCounter_i4");
  chartInstance->c80_temporalCounter_i7 = c80_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c80_u, 70)), "temporalCounter_i7");
  sf_mex_assign(&chartInstance->c80_setSimStateSideEffectsInfo,
                c80_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c80_u, 71)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c80_u);
  chartInstance->c80_doSetSimStateSideEffects = 1U;
  c80_update_jit_animation_c80_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c80_st);
}

static void c80_initialize_debuginfo_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c80_sv[4] = { "CREF", "CSF_T", "CPARA", "CSF_EN" };

  int32_T c80_i;
  int32_T c80_i1;
  uint32_T c80_uv[4];
  uint32_T c80_uv1[4];
  void *c80_rv[4];
  void *c80_rv1[4];
  void *c80_rv2[4];
  c80_rv[0] = (void *)&c80_sf_marshallIn_matrix600_real_T;
  c80_rv[1] = (void *)&c80_sf_marshallIn_matrix600_real_T;
  c80_rv[2] = (void *)&c80_sf_marshallIn_matrix5000_real_T;
  c80_rv[3] = (void *)&c80_sf_marshallIn_matrix600_boolean_T;
  c80_rv1[0] = (void *)&c80_sf_marshallOut_matrix600_real_T;
  c80_rv1[1] = (void *)&c80_sf_marshallOut_matrix600_real_T;
  c80_rv1[2] = (void *)&c80_sf_marshallOut_matrix5000_real_T;
  c80_rv1[3] = (void *)&c80_sf_marshallOut_matrix600_boolean_T;
  c80_rv2[0] = (void *)chartInstance->c80_CREF;
  c80_rv2[1] = (void *)chartInstance->c80_CSF_T;
  c80_rv2[2] = (void *)chartInstance->c80_CPARA;
  c80_rv2[3] = (void *)chartInstance->c80_CSF_EN;
  for (c80_i = 0; c80_i < 4; c80_i++) {
    c80_uv[c80_i] = 0U;
  }

  for (c80_i1 = 0; c80_i1 < 4; c80_i1++) {
    c80_uv1[c80_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c80_RuntimeVar, 0U, 4U,
    c80_sv, c80_uv, &c80_rv2[0U], &c80_rv1[0U], &c80_rv[0U], c80_uv1);
}

static void initSimStructsc80_ECU_baseline_S(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c80_enter_internal_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c80_is_active_GT_PMAX_H2_PRO = 1U;
  chartInstance->c80_JITTransitionAnimation[55U] = 1U;
  chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_INIT;
  PMAX_H2_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
  chartInstance->c80_MEM_GT_PMAX_H2 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                    chartInstance->c80_MEM_GT_PMAX_H2);
  chartInstance->c80_is_active_AL_PMAX_H1_PRO = 1U;
  chartInstance->c80_JITTransitionAnimation[50U] = 1U;
  chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_INIT;
  PMAX_H1_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1);
  chartInstance->c80_MEM_AL_PMAX_H1 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                    chartInstance->c80_MEM_AL_PMAX_H1);
  chartInstance->c80_is_active_GT_PMAX_H5_PRO = 1U;
  chartInstance->c80_JITTransitionAnimation[43U] = 1U;
  chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_INIT;
  PMAX_H5_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
  chartInstance->c80_MEM_GT_PMAX_H5 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                    chartInstance->c80_MEM_GT_PMAX_H5);
  chartInstance->c80_is_active_AL_PMAX_H3_PRO = 1U;
  chartInstance->c80_JITTransitionAnimation[47U] = 1U;
  chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_INIT;
  PMAX_H3_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3);
  chartInstance->c80_MEM_AL_PMAX_H3 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                    chartInstance->c80_MEM_AL_PMAX_H3);
  chartInstance->c80_is_active_LR_PMAX_H4_PRO = 1U;
  chartInstance->c80_JITTransitionAnimation[70U] = 1U;
  chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_INIT;
  PMAX_H4_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4);
  chartInstance->c80_MEM_LR_PMAX_H4 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                    chartInstance->c80_MEM_LR_PMAX_H4);
  chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION = 1U;
  chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION =
    c80_IN_MISFIRE_DETECT_NUM_PRO;
  chartInstance->c80_JITTransitionAnimation[31U] = 1U;
  chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_MISFIRE_DETECT_NUM_SEQ;
  chartInstance->c80_temporalCounter_i8 = 0U;
  if ((chartInstance->c80_is_active_MISFIRE_DETECT_NUM_DETECTION == 1U) &&
      (!(chartInstance->c80_is_MISFIRE_DETECT_NUM_DETECTION ==
         c80_IN_MISFIRE_DETECT_NUM_PRO))) {
    sf_state_inconsistency_error(chartInstance->S, 52888);
  }

  chartInstance->c80_is_active_GT_MISFIRE_L1_CK = 1U;
  chartInstance->c80_JITTransitionAnimation[6U] = 1U;
  chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_b_IN_INIT;
  MISFIRE_GT_L1_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1);
  chartInstance->c80_MEM_GT_MISFIRE_L1 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                    chartInstance->c80_MEM_GT_MISFIRE_L1);
  chartInstance->c80_is_active_GT_MISFIRE_L3_CK = 1U;
  chartInstance->c80_JITTransitionAnimation[21U] = 1U;
  chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_b_IN_INIT;
  MISFIRE_GT_L3_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
     &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_L3);
  chartInstance->c80_MEM_GT_MISFIRE_L3 = 0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                    chartInstance->c80_MEM_GT_MISFIRE_L3);
  chartInstance->c80_is_active_MISFIRE_GT_CYCLE_CK = 1U;
  chartInstance->c80_JITTransitionAnimation[0U] = 1U;
  chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_b_IN_INIT;
  MISFIRE_GT_CYCLE_MEMSET_QAl7lwekdsjF7siSPUjnnC
    (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
  chartInstance->c80_is_active_STABLE_CA_BLK = 1U;
  chartInstance->c80_JITTransitionAnimation[79U] = 1U;
  chartInstance->c80_is_STABLE_CA_BLK = c80_c_IN_INIT;
  *chartInstance->c80_STATISTICAL_IMEP_SIG = 0.0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 665U,
                    *chartInstance->c80_STATISTICAL_IMEP_SIG);
  chartInstance->c80_STABLE_CHECK = 0.0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                    chartInstance->c80_STABLE_CHECK);
  chartInstance->c80_is_active_STATISTICAL_IMEP = 1U;
  chartInstance->c80_JITTransitionAnimation[85U] = 1U;
  chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_STATISTICAL_IMEP_SAVED;
  *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = 1.0;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 666U,
                    *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG);
  chartInstance->c80_is_active_LOOP_RPO = 1U;
  chartInstance->c80_JITTransitionAnimation[93U] = 1U;
  chartInstance->c80_is_LOOP_RPO = c80_IN_IMEP;
  chartInstance->c80_temporalCounter_i11 = 0U;
  *chartInstance->c80_OUT_INST_AVR_IMEP =
    sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP;
  covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 667U,
                    *chartInstance->c80_OUT_INST_AVR_IMEP);
}

static void c80_GT_PMAX_H2_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  int32_T c80_i2;
  int16_T c80_i;
  int16_T c80_i1;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_temp;
  boolean_T c80_g_temp;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_GT_PMAX_H2_PRO) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 26, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 58U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      58U, 0U, (real_T)chartInstance->c80_MEM_GT_PMAX_H2, 0.0, 0, 4U,
      chartInstance->c80_MEM_GT_PMAX_H2 > 0) != 0U);
    if (c80_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 58U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_d_temp) {
        c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          58U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 58U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_g_temp = c80_d_temp;
      if (c80_g_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          58U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_j_temp) {
          c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            58U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_g_temp = c80_j_temp;
      }

      c80_temp = !c80_g_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      58U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[58U] = 1U;
      chartInstance->c80_b_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_active_PRO_1 = 0U;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i2 = 0U;
    } else {
      c80_i1 = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 53032U, 4, 6, 0U, (int32_T)P_GT_PMAX_H2, 0, 599)];
      c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 56U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 56U, 0U, (real_T)c80_i1, 1.0, 0,
         0U, c80_i1 == 1) != 0U);
      if (c80_h_temp) {
        c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          56U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_l_temp) {
          c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            56U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 56U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_h_temp = c80_l_temp;
      }

      c80_m_temp = c80_h_temp;
      if (c80_m_temp) {
        c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          56U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_n_temp) {
          c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            56U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_m_temp = c80_n_temp;
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 56U, 0U, (!c80_m_temp) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[56U] = 1U;
        chartInstance->c80_b_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_active_PRO_1 = 0U;
        chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_INIT;
        PMAX_H2_MEMSET_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
        chartInstance->c80_MEM_GT_PMAX_H2 = 0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                          chartInstance->c80_MEM_GT_PMAX_H2);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 53021U, 1.0, 0.0);
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          48U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
        if (c80_o_temp) {
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            48U, 1, (chartInstance->c80_temporalCounter_i2 >= 1U) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 48U, 0U, c80_o_temp != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[48U] = 1U;
          chartInstance->c80_JITTransitionAnimation[46U] = 1U;
          chartInstance->c80_b_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_b_is_PRO_1 = c80_IN_DELAY;
          chartInstance->c80_temporalCounter_i2 = 0U;
          c80_get_bSimMode(chartInstance);
          c80_d1 = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 53006U, 128, 5, 0U, (int32_T)
                          P_GT_PMAX_H2, 0, 599)]);
          c80_covSaturation = false;
          if (c80_d1 < 256.0) {
            if (c80_d1 >= 0.0) {
              c80_u2 = (uint8_T)c80_d1;
            } else {
              c80_covSaturation = true;
              c80_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 53006U, 128, 5);
            }
          } else if (c80_d1 >= 256.0) {
            c80_covSaturation = true;
            c80_u2 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 53006U, 128, 5);
          } else {
            c80_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 29, 0, 0,
            c80_covSaturation);
          c80_u3 = PMAX_H2_CQBUFF_QAl7lwekdsjF7siSPUjnnC
            (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
             &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
             &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
             &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
             (*chartInstance->c80_CREF)[sf_eml_array_bounds_check
             (chartInstance->S, 53006U, 108, 4, 0U, (int32_T)P_GT_PMAX_H2, 0,
              599)], c80_u2, &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0],
             (uint16_T)GT_PMAX_1_H2, (uint16_T)
             *chartInstance->c80_bSimMode_address);
          if (c80_u3 > 32767) {
            c80_u3 = 32767U;
            sf_data_saturate_error(chartInstance->S, 53006U, 34, 160);
          }

          chartInstance->c80_MEM_GT_PMAX_H2 = (int16_T)c80_u3;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                            chartInstance->c80_MEM_GT_PMAX_H2);
        }
      }
    }
    break;

   case c80_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 26, 0,
                      c80_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 53029U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 53U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 53U,
        1, (chartInstance->c80_temporalCounter_i2 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      53U, 0U, c80_b_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[53U] = 1U;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_INIT;
      PMAX_H2_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
      chartInstance->c80_MEM_GT_PMAX_H2 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                        chartInstance->c80_MEM_GT_PMAX_H2);
    }
    break;

   case c80_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 26, 0, c80_IN_INIT);
    c80_i = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 53000U, 3, 6, 0U, (int32_T)P_GT_PMAX_H2, 0, 599)];
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 37U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      37U, 0U, (real_T)c80_i, 1.0, 0, 0U, c80_i == 1) != 0U);
    if (c80_c_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 37U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_e_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          37U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 37U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_c_temp = c80_e_temp;
    }

    c80_f_temp = c80_c_temp;
    if (c80_f_temp) {
      c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 37U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c80_i_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          37U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      }

      c80_f_temp = c80_i_temp;
    }

    c80_k_temp = c80_f_temp;
    if (c80_k_temp) {
      c80_i2 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53000U, 181, 4, 0U, (int32_T)P_GT_PMAX_H2, 0, 599)],
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2,
         0U);
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 37U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 37U, 2U, (real_T)c80_i2, 0.0, 0,
         4U, c80_i2 > 0) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      37U, 0U, c80_k_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[37U] = 1U;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_CHECK;
      chartInstance->c80_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[40U] = 1U;
      chartInstance->c80_b_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i2 = 0U;
      c80_get_bSimMode(chartInstance);
      c80_d = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 53006U, 128, 5, 0U, (int32_T)P_GT_PMAX_H2,
                     0, 599)]);
      if (c80_d < 256.0) {
        if (c80_d >= 0.0) {
          c80_u = (uint8_T)c80_d;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 53006U, 128, 5);
        }
      } else if (c80_d >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 53006U, 128, 5);
      } else {
        c80_u = 0U;
      }

      c80_u1 = PMAX_H2_CQBUFF_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53006U, 108, 4, 0U, (int32_T)P_GT_PMAX_H2, 0, 599)], c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2,
         (uint16_T)*chartInstance->c80_bSimMode_address);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 53006U, 34, 160);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 29, 1, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_GT_PMAX_H2 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 657U, (real_T)
                        chartInstance->c80_MEM_GT_PMAX_H2);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 26, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_GT_PMAX_H2_PRO = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c80_AL_PMAX_H1_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  int32_T c80_i2;
  int32_T c80_i3;
  int16_T c80_i;
  int16_T c80_i1;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_temp;
  boolean_T c80_g_temp;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_AL_PMAX_H1_PRO) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 0, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 63U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      63U, 0U, (real_T)chartInstance->c80_MEM_AL_PMAX_H1, 0.0, 0, 4U,
      chartInstance->c80_MEM_AL_PMAX_H1 > 0) != 0U);
    if (c80_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 63U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_d_temp) {
        c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          63U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 63U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_g_temp = c80_d_temp;
      if (c80_g_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          63U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_j_temp) {
          c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            63U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_g_temp = c80_j_temp;
      }

      c80_m_temp = c80_g_temp;
      if (c80_m_temp) {
        c80_i3 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
           &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
           &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
           (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
            53045U, 176, 4, 0U, (int32_T)P_AL_PMAX_H1, 0, 599)],
           &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1,
           1U);
        c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          63U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 63U, 2U, (real_T)c80_i3, 0.0, 0,
           4U, c80_i3 > 0) != 0U);
      }

      c80_temp = !c80_m_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      63U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[63U] = 1U;
      chartInstance->c80_f_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_b_is_active_PRO_1 = 0U;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i6 = 0U;
    } else {
      c80_i1 = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 53050U, 4, 6, 0U, (int32_T)P_AL_PMAX_H1, 0, 599)];
      c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 65U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 65U, 0U, (real_T)c80_i1, 1.0, 0,
         0U, c80_i1 == 1) != 0U);
      if (c80_h_temp) {
        c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          65U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_l_temp) {
          c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            65U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 65U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_h_temp = c80_l_temp;
      }

      c80_n_temp = c80_h_temp;
      if (c80_n_temp) {
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          65U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_o_temp) {
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            65U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_n_temp = c80_o_temp;
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 65U, 0U, (!c80_n_temp) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[65U] = 1U;
        chartInstance->c80_f_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_b_is_active_PRO_1 = 0U;
        chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_INIT;
        PMAX_H1_MEMSET_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1);
        chartInstance->c80_MEM_AL_PMAX_H1 = 0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                          chartInstance->c80_MEM_AL_PMAX_H1);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 53039U, 1.0, 0.0);
        c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          60U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
        if (c80_p_temp) {
          c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            60U, 1, (chartInstance->c80_temporalCounter_i6 >= 1U) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 60U, 0U, c80_p_temp != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[60U] = 1U;
          chartInstance->c80_JITTransitionAnimation[51U] = 1U;
          chartInstance->c80_f_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_f_is_PRO_1 = c80_IN_DELAY;
          chartInstance->c80_temporalCounter_i6 = 0U;
          c80_get_bSimMode(chartInstance);
          c80_d1 = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 53023U, 128, 5, 0U, (int32_T)
                          P_AL_PMAX_H1, 0, 599)]);
          c80_covSaturation = false;
          if (c80_d1 < 256.0) {
            if (c80_d1 >= 0.0) {
              c80_u2 = (uint8_T)c80_d1;
            } else {
              c80_covSaturation = true;
              c80_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 53023U, 128, 5);
            }
          } else if (c80_d1 >= 256.0) {
            c80_covSaturation = true;
            c80_u2 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 53023U, 128, 5);
          } else {
            c80_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 3, 0, 0,
            c80_covSaturation);
          c80_u3 = PMAX_H1_CQBUFF_QAl7lwekdsjF7siSPUjnnC
            (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
             &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
             &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
             &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
             (*chartInstance->c80_CREF)[sf_eml_array_bounds_check
             (chartInstance->S, 53023U, 108, 4, 0U, (int32_T)P_AL_PMAX_H1, 0,
              599)], c80_u2, &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0],
             (uint16_T)AL_PMAX_1_H1, (uint16_T)
             *chartInstance->c80_bSimMode_address);
          if (c80_u3 > 32767) {
            c80_u3 = 32767U;
            sf_data_saturate_error(chartInstance->S, 53023U, 34, 160);
          }

          chartInstance->c80_MEM_AL_PMAX_H1 = (int16_T)c80_u3;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                            chartInstance->c80_MEM_AL_PMAX_H1);
        }
      }
    }
    break;

   case c80_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 0, 0,
                      c80_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 53026U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 52U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 52U,
        1, (chartInstance->c80_temporalCounter_i6 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      52U, 0U, c80_b_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[52U] = 1U;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_INIT;
      PMAX_H1_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1);
      chartInstance->c80_MEM_AL_PMAX_H1 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                        chartInstance->c80_MEM_AL_PMAX_H1);
    }
    break;

   case c80_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 0, 0, c80_IN_INIT);
    c80_i = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 53033U, 3, 6, 0U, (int32_T)P_AL_PMAX_H1, 0, 599)];
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 57U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      57U, 0U, (real_T)c80_i, 1.0, 0, 0U, c80_i == 1) != 0U);
    if (c80_c_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 57U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_e_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          57U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 57U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_c_temp = c80_e_temp;
    }

    c80_f_temp = c80_c_temp;
    if (c80_f_temp) {
      c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 57U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c80_i_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          57U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      }

      c80_f_temp = c80_i_temp;
    }

    c80_k_temp = c80_f_temp;
    if (c80_k_temp) {
      c80_i2 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53033U, 181, 4, 0U, (int32_T)P_AL_PMAX_H1, 0, 599)],
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1,
         0U);
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 57U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 57U, 2U, (real_T)c80_i2, 0.0, 0,
         4U, c80_i2 > 0) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      57U, 0U, c80_k_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[57U] = 1U;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_CHECK;
      chartInstance->c80_b_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[49U] = 1U;
      chartInstance->c80_f_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i6 = 0U;
      c80_get_bSimMode(chartInstance);
      c80_d = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 53023U, 128, 5, 0U, (int32_T)P_AL_PMAX_H1,
                     0, 599)]);
      if (c80_d < 256.0) {
        if (c80_d >= 0.0) {
          c80_u = (uint8_T)c80_d;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 53023U, 128, 5);
        }
      } else if (c80_d >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 53023U, 128, 5);
      } else {
        c80_u = 0U;
      }

      c80_u1 = PMAX_H1_CQBUFF_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53023U, 108, 4, 0U, (int32_T)P_AL_PMAX_H1, 0, 599)], c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H1,
         (uint16_T)*chartInstance->c80_bSimMode_address);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 53023U, 34, 160);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 3, 1, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_AL_PMAX_H1 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 653U, (real_T)
                        chartInstance->c80_MEM_AL_PMAX_H1);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_AL_PMAX_H1_PRO = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c80_GT_PMAX_H5_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  int32_T c80_i2;
  int16_T c80_i;
  int16_T c80_i1;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_temp;
  boolean_T c80_g_temp;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_GT_PMAX_H5_PRO) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 32, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 38U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      38U, 0U, (real_T)chartInstance->c80_MEM_GT_PMAX_H5, 0.0, 0, 4U,
      chartInstance->c80_MEM_GT_PMAX_H5 > 0) != 0U);
    if (c80_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 38U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_d_temp) {
        c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          38U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 38U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_g_temp = c80_d_temp;
      if (c80_g_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          38U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_j_temp) {
          c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            38U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_g_temp = c80_j_temp;
      }

      c80_temp = !c80_g_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      38U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[38U] = 1U;
      chartInstance->c80_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_c_is_active_PRO_1 = 0U;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i1 = 0U;
    } else {
      c80_i1 = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 53030U, 4, 6, 0U, (int32_T)P_GT_PMAX_H5, 0, 599)];
      c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 54U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 54U, 0U, (real_T)c80_i1, 1.0, 0,
         0U, c80_i1 == 1) != 0U);
      if (c80_h_temp) {
        c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          54U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_l_temp) {
          c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            54U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 54U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_h_temp = c80_l_temp;
      }

      c80_m_temp = c80_h_temp;
      if (c80_m_temp) {
        c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          54U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (!c80_n_temp) {
          c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            54U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
        }

        c80_m_temp = c80_n_temp;
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 54U, 0U, (!c80_m_temp) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[54U] = 1U;
        chartInstance->c80_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_c_is_active_PRO_1 = 0U;
        chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_INIT;
        PMAX_H5_MEMSET_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
        chartInstance->c80_MEM_GT_PMAX_H5 = 0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                          chartInstance->c80_MEM_GT_PMAX_H5);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 53004U, 1.0, 0.0);
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          41U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
        if (c80_o_temp) {
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            41U, 1, (chartInstance->c80_temporalCounter_i1 >= 1U) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 41U, 0U, c80_o_temp != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[41U] = 1U;
          chartInstance->c80_JITTransitionAnimation[39U] = 1U;
          chartInstance->c80_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_is_PRO_1 = c80_IN_DELAY;
          chartInstance->c80_temporalCounter_i1 = 0U;
          c80_get_bSimMode(chartInstance);
          c80_d1 = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 53027U, 124, 5, 0U, (int32_T)
                          P_GT_PMAX_H5, 0, 599)]);
          c80_covSaturation = false;
          if (c80_d1 < 256.0) {
            if (c80_d1 >= 0.0) {
              c80_u2 = (uint8_T)c80_d1;
            } else {
              c80_covSaturation = true;
              c80_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 53027U, 124, 5);
            }
          } else if (c80_d1 >= 256.0) {
            c80_covSaturation = true;
            c80_u2 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 53027U, 124, 5);
          } else {
            c80_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 35, 0, 0,
            c80_covSaturation);
          c80_u3 = PMAX_H5_CQBUFF_QAl7lwekdsjF7siSPUjnnC
            (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
             &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
             &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
             &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
             (*chartInstance->c80_CREF)[sf_eml_array_bounds_check
             (chartInstance->S, 53027U, 104, 4, 0U, (int32_T)P_GT_PMAX_H5, 0,
              599)], c80_u2, &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0],
             (uint16_T)GT_PMAX_1_H2, (uint16_T)
             *chartInstance->c80_bSimMode_address);
          if (c80_u3 > 32767) {
            c80_u3 = 32767U;
            sf_data_saturate_error(chartInstance->S, 53027U, 30, 156);
          }

          chartInstance->c80_MEM_GT_PMAX_H5 = (int16_T)c80_u3;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                            chartInstance->c80_MEM_GT_PMAX_H5);
        }
      }
    }
    break;

   case c80_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 32, 0,
                      c80_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 53017U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 45U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 45U,
        1, (chartInstance->c80_temporalCounter_i1 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      45U, 0U, c80_b_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[45U] = 1U;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_INIT;
      PMAX_H5_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2);
      chartInstance->c80_MEM_GT_PMAX_H5 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                        chartInstance->c80_MEM_GT_PMAX_H5);
    }
    break;

   case c80_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 32, 0, c80_IN_INIT);
    c80_i = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 53005U, 3, 6, 0U, (int32_T)P_GT_PMAX_H5, 0, 599)];
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 42U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      42U, 0U, (real_T)c80_i, 1.0, 0, 0U, c80_i == 1) != 0U);
    if (c80_c_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 42U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (!c80_e_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          42U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 42U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
          0U);
      }

      c80_c_temp = c80_e_temp;
    }

    c80_f_temp = c80_c_temp;
    if (c80_f_temp) {
      c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 42U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (!c80_i_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          42U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
      }

      c80_f_temp = c80_i_temp;
    }

    c80_k_temp = c80_f_temp;
    if (c80_k_temp) {
      c80_i2 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53005U, 181, 4, 0U, (int32_T)P_GT_PMAX_H5, 0, 599)],
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2,
         0U);
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 42U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 42U, 2U, (real_T)c80_i2, 0.0, 0,
         4U, c80_i2 > 0) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      42U, 0U, c80_k_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[42U] = 1U;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_CHECK;
      chartInstance->c80_c_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[44U] = 1U;
      chartInstance->c80_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i1 = 0U;
      c80_get_bSimMode(chartInstance);
      c80_d = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 53027U, 124, 5, 0U, (int32_T)P_GT_PMAX_H5,
                     0, 599)]);
      if (c80_d < 256.0) {
        if (c80_d >= 0.0) {
          c80_u = (uint8_T)c80_d;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 53027U, 124, 5);
        }
      } else if (c80_d >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 53027U, 124, 5);
      } else {
        c80_u = 0U;
      }

      c80_u1 = PMAX_H5_CQBUFF_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53027U, 104, 4, 0U, (int32_T)P_GT_PMAX_H5, 0, 599)], c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_PMAX_1_H2,
         (uint16_T)*chartInstance->c80_bSimMode_address);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 53027U, 30, 156);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 35, 1, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_GT_PMAX_H5 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 658U, (real_T)
                        chartInstance->c80_MEM_GT_PMAX_H5);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 32, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_GT_PMAX_H5_PRO = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c80_AL_PMAX_H3_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  int32_T c80_i2;
  int32_T c80_i3;
  int16_T c80_i;
  int16_T c80_i1;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_temp;
  boolean_T c80_g_temp;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_AL_PMAX_H3_PRO) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 6, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 59U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      59U, 0U, (real_T)chartInstance->c80_MEM_AL_PMAX_H3, 0.0, 0, 4U,
      chartInstance->c80_MEM_AL_PMAX_H3 > 0) != 0U);
    if (c80_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 59U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 59U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      if (c80_d_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          59U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c80_e_temp) {
          c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            59U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c80_d_temp = c80_e_temp;
      }

      c80_g_temp = c80_d_temp;
      if (c80_g_temp) {
        c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          59U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_k_temp = c80_g_temp;
      if (c80_k_temp) {
        c80_i2 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
           &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
           &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
           (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
            53037U, 184, 4, 0U, (int32_T)P_AL_PMAX_H3, 0, 599)],
           &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3,
           1U);
        c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          59U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 59U, 2U, (real_T)c80_i2, 0.0, 0,
           4U, c80_i2 > 0) != 0U);
      }

      c80_temp = !c80_k_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      59U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[59U] = 1U;
      chartInstance->c80_e_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_d_is_active_PRO_1 = 0U;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i5 = 0U;
    } else {
      c80_i1 = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 53040U, 4, 6, 0U, (int32_T)P_AL_PMAX_H3, 0, 599)];
      c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 61U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 61U, 0U, (real_T)c80_i1, 1.0, 0,
         0U, c80_i1 == 1) != 0U);
      if (c80_h_temp) {
        c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          61U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 61U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      }

      c80_l_temp = c80_h_temp;
      if (c80_l_temp) {
        c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          61U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c80_n_temp) {
          c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            61U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c80_l_temp = c80_n_temp;
      }

      c80_o_temp = c80_l_temp;
      if (c80_o_temp) {
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          61U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 61U, 0U, (!c80_o_temp) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[61U] = 1U;
        chartInstance->c80_e_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_d_is_active_PRO_1 = 0U;
        chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_INIT;
        PMAX_H3_MEMSET_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3);
        chartInstance->c80_MEM_AL_PMAX_H3 = 0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                          chartInstance->c80_MEM_AL_PMAX_H3);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 53049U, 1.0, 0.0);
        c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          64U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
        if (c80_p_temp) {
          c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            64U, 1, (chartInstance->c80_temporalCounter_i5 >= 1U) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 64U, 0U, c80_p_temp != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[64U] = 1U;
          chartInstance->c80_JITTransitionAnimation[69U] = 1U;
          chartInstance->c80_e_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_e_is_PRO_1 = c80_IN_DELAY;
          chartInstance->c80_temporalCounter_i5 = 0U;
          c80_get_bSimMode(chartInstance);
          c80_d1 = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 53035U, 128, 5, 0U, (int32_T)
                          P_AL_PMAX_H3, 0, 599)]);
          c80_covSaturation = false;
          if (c80_d1 < 256.0) {
            if (c80_d1 >= 0.0) {
              c80_u2 = (uint8_T)c80_d1;
            } else {
              c80_covSaturation = true;
              c80_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 53035U, 128, 5);
            }
          } else if (c80_d1 >= 256.0) {
            c80_covSaturation = true;
            c80_u2 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 53035U, 128, 5);
          } else {
            c80_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 9, 0, 0,
            c80_covSaturation);
          c80_u3 = PMAX_H3_CQBUFF_QAl7lwekdsjF7siSPUjnnC
            (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
             &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
             &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
             &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
             (*chartInstance->c80_CREF)[sf_eml_array_bounds_check
             (chartInstance->S, 53035U, 108, 4, 0U, (int32_T)P_AL_PMAX_H3, 0,
              599)], c80_u2, &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0],
             (uint16_T)AL_PMAX_1_H3, (uint16_T)
             *chartInstance->c80_bSimMode_address);
          if (c80_u3 > 32767) {
            c80_u3 = 32767U;
            sf_data_saturate_error(chartInstance->S, 53035U, 34, 160);
          }

          chartInstance->c80_MEM_AL_PMAX_H3 = (int16_T)c80_u3;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                            chartInstance->c80_MEM_AL_PMAX_H3);
        }
      }
    }
    break;

   case c80_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 6, 0,
                      c80_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 53043U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 62U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 62U,
        1, (chartInstance->c80_temporalCounter_i5 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      62U, 0U, c80_b_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[62U] = 1U;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_INIT;
      PMAX_H3_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3);
      chartInstance->c80_MEM_AL_PMAX_H3 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                        chartInstance->c80_MEM_AL_PMAX_H3);
    }
    break;

   case c80_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 6, 0, c80_IN_INIT);
    c80_i = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 53053U, 3, 6, 0U, (int32_T)P_AL_PMAX_H3, 0, 599)];
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      67U, 0U, (real_T)c80_i, 1.0, 0, 0U, c80_i == 1) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 67U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 67U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
    }

    c80_f_temp = c80_c_temp;
    if (c80_f_temp) {
      c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 67U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c80_i_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          67U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c80_f_temp = c80_i_temp;
    }

    c80_j_temp = c80_f_temp;
    if (c80_j_temp) {
      c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 67U,
        4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c80_m_temp = c80_j_temp;
    if (c80_m_temp) {
      c80_i3 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53053U, 189, 4, 0U, (int32_T)P_AL_PMAX_H3, 0, 599)],
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3,
         0U);
      c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 67U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 67U, 2U, (real_T)c80_i3, 0.0, 0,
         4U, c80_i3 > 0) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      67U, 0U, c80_m_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[67U] = 1U;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_CHECK;
      chartInstance->c80_d_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[66U] = 1U;
      chartInstance->c80_e_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i5 = 0U;
      c80_get_bSimMode(chartInstance);
      c80_d = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 53035U, 128, 5, 0U, (int32_T)P_AL_PMAX_H3,
                     0, 599)]);
      if (c80_d < 256.0) {
        if (c80_d >= 0.0) {
          c80_u = (uint8_T)c80_d;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 53035U, 128, 5);
        }
      } else if (c80_d >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 53035U, 128, 5);
      } else {
        c80_u = 0U;
      }

      c80_u1 = PMAX_H3_CQBUFF_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53035U, 108, 4, 0U, (int32_T)P_AL_PMAX_H3, 0, 599)], c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[0], (uint16_T)AL_PMAX_1_H3,
         (uint16_T)*chartInstance->c80_bSimMode_address);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 53035U, 34, 160);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 9, 1, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_AL_PMAX_H3 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 654U, (real_T)
                        chartInstance->c80_MEM_AL_PMAX_H3);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 6, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_AL_PMAX_H3_PRO = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c80_LR_PMAX_H4_PRO(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  int32_T c80_i2;
  int32_T c80_i3;
  int16_T c80_i;
  int16_T c80_i1;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_temp;
  boolean_T c80_g_temp;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_LR_PMAX_H4_PRO) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 40, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 74U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      74U, 0U, (real_T)chartInstance->c80_MEM_LR_PMAX_H4, 0.0, 0, 4U,
      chartInstance->c80_MEM_LR_PMAX_H4 > 0) != 0U);
    if (c80_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 74U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 74U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      if (c80_d_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          74U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c80_e_temp) {
          c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            74U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c80_d_temp = c80_e_temp;
      }

      c80_g_temp = c80_d_temp;
      if (c80_g_temp) {
        c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          74U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_k_temp = c80_g_temp;
      if (c80_k_temp) {
        c80_i2 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
           &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
           &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
           (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
            53062U, 184, 4, 0U, (int32_T)P_LR_PMAX_H4, 0, 599)],
           &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4,
           1U);
        c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          74U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 74U, 2U, (real_T)c80_i2, 0.0, 0,
           4U, c80_i2 > 0) != 0U);
      }

      c80_temp = !c80_k_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      74U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[74U] = 1U;
      chartInstance->c80_h_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_e_is_active_PRO_1 = 0U;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i9 = 0U;
    } else {
      c80_i1 = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
        (chartInstance->S, 53070U, 4, 6, 0U, (int32_T)P_LR_PMAX_H4, 0, 599)];
      c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 76U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 76U, 0U, (real_T)c80_i1, 1.0, 0,
         0U, c80_i1 == 1) != 0U);
      if (c80_h_temp) {
        c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          76U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 76U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      }

      c80_l_temp = c80_h_temp;
      if (c80_l_temp) {
        c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          76U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (!c80_n_temp) {
          c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            76U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c80_l_temp = c80_n_temp;
      }

      c80_o_temp = c80_l_temp;
      if (c80_o_temp) {
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          76U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 76U, 0U, (!c80_o_temp) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[76U] = 1U;
        chartInstance->c80_h_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_e_is_active_PRO_1 = 0U;
        chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_INIT;
        PMAX_H4_MEMSET_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4);
        chartInstance->c80_MEM_LR_PMAX_H4 = 0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                          chartInstance->c80_MEM_LR_PMAX_H4);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 53069U, 1.0, 0.0);
        c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          75U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
        if (c80_p_temp) {
          c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            75U, 1, (chartInstance->c80_temporalCounter_i9 >= 1U) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 75U, 0U, c80_p_temp != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[75U] = 1U;
          chartInstance->c80_JITTransitionAnimation[72U] = 1U;
          chartInstance->c80_h_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_h_is_PRO_1 = c80_IN_DELAY;
          chartInstance->c80_temporalCounter_i9 = 0U;
          c80_get_bSimMode(chartInstance);
          c80_d1 = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                         (chartInstance->S, 53063U, 128, 5, 0U, (int32_T)
                          P_LR_PMAX_H4, 0, 599)]);
          c80_covSaturation = false;
          if (c80_d1 < 256.0) {
            if (c80_d1 >= 0.0) {
              c80_u2 = (uint8_T)c80_d1;
            } else {
              c80_covSaturation = true;
              c80_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 53063U, 128, 5);
            }
          } else if (c80_d1 >= 256.0) {
            c80_covSaturation = true;
            c80_u2 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 53063U, 128, 5);
          } else {
            c80_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 43, 0, 0,
            c80_covSaturation);
          c80_u3 = PMAX_H4_CQBUFF_QAl7lwekdsjF7siSPUjnnC
            (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
             &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
             &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
             &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
             (*chartInstance->c80_CREF)[sf_eml_array_bounds_check
             (chartInstance->S, 53063U, 108, 4, 0U, (int32_T)P_LR_PMAX_H4, 0,
              599)], c80_u2, &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0],
             (uint16_T)LR_PMAX_1_H4, (uint16_T)
             *chartInstance->c80_bSimMode_address);
          if (c80_u3 > 32767) {
            c80_u3 = 32767U;
            sf_data_saturate_error(chartInstance->S, 53063U, 34, 160);
          }

          chartInstance->c80_MEM_LR_PMAX_H4 = (int16_T)c80_u3;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                            chartInstance->c80_MEM_LR_PMAX_H4);
        }
      }
    }
    break;

   case c80_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 40, 0,
                      c80_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 53059U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 71U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 71U,
        1, (chartInstance->c80_temporalCounter_i9 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      71U, 0U, c80_b_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[71U] = 1U;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_INIT;
      PMAX_H4_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4);
      chartInstance->c80_MEM_LR_PMAX_H4 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                        chartInstance->c80_MEM_LR_PMAX_H4);
    }
    break;

   case c80_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 40, 0, c80_IN_INIT);
    c80_i = (int16_T)(*chartInstance->c80_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 53056U, 3, 6, 0U, (int32_T)P_LR_PMAX_H4, 0, 599)];
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      68U, 0U, (real_T)c80_i, 1.0, 0, 0U, c80_i == 1) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 68U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 68U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
    }

    c80_f_temp = c80_c_temp;
    if (c80_f_temp) {
      c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 68U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c80_i_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          68U, 3, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c80_f_temp = c80_i_temp;
    }

    c80_j_temp = c80_f_temp;
    if (c80_j_temp) {
      c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 68U,
        4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c80_m_temp = c80_j_temp;
    if (c80_m_temp) {
      c80_i3 = PMAX_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53056U, 189, 4, 0U, (int32_T)P_LR_PMAX_H4, 0, 599)],
         &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4,
         0U);
      c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 68U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 68U, 2U, (real_T)c80_i3, 0.0, 0,
         4U, c80_i3 > 0) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      68U, 0U, c80_m_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[68U] = 1U;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_CHECK;
      chartInstance->c80_e_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[73U] = 1U;
      chartInstance->c80_h_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i9 = 0U;
      c80_get_bSimMode(chartInstance);
      c80_d = trunc((*chartInstance->c80_CSF_T)[sf_eml_array_bounds_check
                    (chartInstance->S, 53063U, 128, 5, 0U, (int32_T)P_LR_PMAX_H4,
                     0, 599)]);
      if (c80_d < 256.0) {
        if (c80_d >= 0.0) {
          c80_u = (uint8_T)c80_d;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 53063U, 128, 5);
        }
      } else if (c80_d >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 53063U, 128, 5);
      } else {
        c80_u = 0U;
      }

      c80_u1 = PMAX_H4_CQBUFF_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[0],
         (*chartInstance->c80_CREF)[sf_eml_array_bounds_check(chartInstance->S,
          53063U, 108, 4, 0U, (int32_T)P_LR_PMAX_H4, 0, 599)], c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[0], (uint16_T)LR_PMAX_1_H4,
         (uint16_T)*chartInstance->c80_bSimMode_address);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 53063U, 34, 160);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 43, 1, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_LR_PMAX_H4 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 659U, (real_T)
                        chartInstance->c80_MEM_LR_PMAX_H4);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 40, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_LR_PMAX_H4_PRO = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c80_GT_MISFIRE_L1_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  real_T c80_d2;
  real_T c80_d3;
  real_T c80_d4;
  real_T c80_d5;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_out;
  boolean_T c80_f_temp;
  boolean_T c80_g_out;
  boolean_T c80_g_temp;
  boolean_T c80_guard1;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_q_temp;
  boolean_T c80_r_temp;
  boolean_T c80_s_temp;
  boolean_T c80_t_temp;
  boolean_T c80_temp;
  boolean_T c80_u_temp;
  c80_guard1 = false;
  switch (chartInstance->c80_is_GT_MISFIRE_L1_CK) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 12, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 18U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      18U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.,
      -1, 0U, (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) !=
      0U);
    if (!c80_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 18U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 18U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_e_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          18U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 18U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_temp = !c80_e_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      18U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[18U] = 1U;
      c80_guard1 = true;
    } else {
      c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 11U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 11U, 0U, (real_T)
         chartInstance->c80_MEM_GT_MISFIRE_L1, 0.0, 0, 4U,
         chartInstance->c80_MEM_GT_MISFIRE_L1 > 0) != 0U);
      if (c80_g_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          11U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_i_temp) {
          c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            11U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 11U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_m_temp = c80_i_temp;
        if (c80_m_temp) {
          c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            11U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c80_g_temp = !c80_m_temp;
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 11U, 0U, c80_g_temp != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[11U] = 1U;
        chartInstance->c80_c_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_f_is_active_PRO_1 = 0U;
        chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_b_IN_DELAY;
        chartInstance->c80_temporalCounter_i3 = 0U;
      } else {
        c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          14U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 14U, 0U, (real_T)
           chartInstance->c80_MEM_GT_MISFIRE_L1, 0.0, 0, 0U,
           chartInstance->c80_MEM_GT_MISFIRE_L1 == 0) != 0U);
        if (c80_l_temp) {
          c80_d2 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 52878U, 29, 5, 0U, (int32_T)
             DEF_EN_MISFIRE_DETEC_EACH, 0, 4999)];
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            14U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 14U, 1U, c80_d2, 1., -1, 0U,
             c80_d2 == 1.) != 0U);
          if (c80_o_temp) {
            c80_r_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              14U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c80_r_temp) {
              c80_r_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 14U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 14U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
            }

            c80_u_temp = c80_r_temp;
            if (c80_u_temp) {
              c80_u_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 14U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c80_o_temp = c80_u_temp;
          }

          c80_t_temp = c80_o_temp;
          if (c80_t_temp) {
            c80_d3 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 52878U, 166, 5, 0U, (int32_T)
               DEF_MISFIRE_MIN_LOAD, 0, 4999)];
            c80_t_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              14U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 14U, 3U,
               sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d3, -1, 5U,
               sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d3) !=
              0U);
          }

          c80_l_temp = !c80_t_temp;
        }

        c80_f_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 14U, 0U, c80_l_temp != 0U);
        if (c80_f_out) {
          chartInstance->c80_JITTransitionAnimation[14U] = 1U;
          c80_guard1 = true;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 52880U, 1.0, 0.0);
          c80_s_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            16U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
          if (c80_s_temp) {
            c80_s_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              16U, 1, (chartInstance->c80_temporalCounter_i3 >= 1U) != 0U);
          }

          c80_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 16U, 0U, c80_s_temp != 0U);
          if (c80_g_out) {
            chartInstance->c80_JITTransitionAnimation[16U] = 1U;
            chartInstance->c80_JITTransitionAnimation[17U] = 1U;
            chartInstance->c80_c_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
            chartInstance->c80_c_is_PRO_1 = c80_IN_DELAY;
            chartInstance->c80_temporalCounter_i3 = 0U;
            c80_d5 = trunc(chartInstance->c80_DETECT_NUM_EACH);
            c80_covSaturation = false;
            if (c80_d5 < 256.0) {
              if (c80_d5 >= 0.0) {
                c80_u2 = (uint8_T)c80_d5;
              } else {
                c80_covSaturation = true;
                c80_u2 = 0U;
                sf_data_saturate_error(chartInstance->S, 52877U, 66, 15);
              }
            } else if (c80_d5 >= 256.0) {
              c80_covSaturation = true;
              c80_u2 = MAX_uint8_T;
              sf_data_saturate_error(chartInstance->S, 52877U, 66, 15);
            } else {
              c80_u2 = 0U;
            }

            covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 15, 1,
              0, c80_covSaturation);
            c80_u3 = MISFIRE_GT_L1_QAl7lwekdsjF7siSPUjnnC
              (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, c80_u2,
               &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
               GT_MISFIRE_1);
            if (c80_u3 > 32767) {
              c80_u3 = 32767U;
              sf_data_saturate_error(chartInstance->S, 52877U, 37, 73);
            }

            chartInstance->c80_MEM_GT_MISFIRE_L1 = (int16_T)c80_u3;
            covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                              chartInstance->c80_MEM_GT_MISFIRE_L1);
          }
        }
      }
    }
    break;

   case c80_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 12, 0,
                      c80_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 52873U, 20.0, 0.0);
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 10U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 10U,
        1, (chartInstance->c80_temporalCounter_i3 >= 20U) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      10U, 0U, c80_c_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[10U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_b_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i3 = 0U;
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 12, 0,
                      c80_b_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 52871U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 8U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_d_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 8U,
        1, (chartInstance->c80_temporalCounter_i3 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      8U, 0U, c80_d_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[8U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_b_IN_INIT;
      MISFIRE_GT_L1_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1);
      chartInstance->c80_MEM_GT_MISFIRE_L1 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                        chartInstance->c80_MEM_GT_MISFIRE_L1);
    } else {
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 12, 0, c80_b_IN_INIT);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 19U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      19U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 19U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 19U, 1U,
         *chartInstance->c80_ICP_AO_GAS_IN_DU, 0.1, -1, 4U,
         *chartInstance->c80_ICP_AO_GAS_IN_DU > 0.1) != 0U);
    }

    c80_f_temp = c80_b_temp;
    if (c80_f_temp) {
      c80_d = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52885U, 58, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_EACH,
         0, 4999)];
      c80_f_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 19U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 19U, 2U, c80_d, 1., -1, 0U, c80_d
         == 1.) != 0U);
    }

    c80_h_temp = c80_f_temp;
    if (c80_h_temp) {
      c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 19U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 19U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_j_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          19U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 19U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_n_temp = c80_j_temp;
      if (c80_n_temp) {
        c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          19U, 5, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_p_temp) {
          c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            19U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 19U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_n_temp = c80_p_temp;
      }

      c80_q_temp = c80_n_temp;
      if (c80_q_temp) {
        c80_q_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          19U, 7, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_h_temp = c80_q_temp;
    }

    c80_k_temp = c80_h_temp;
    if (c80_k_temp) {
      c80_d1 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52885U, 244, 5, 0U, (int32_T)DEF_MISFIRE_MIN_LOAD, 0,
         4999)];
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 19U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 19U, 6U,
         sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d1) != 0U);
    }

    c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      19U, 0U, c80_k_temp != 0U);
    if (c80_e_out) {
      chartInstance->c80_JITTransitionAnimation[19U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_CHECK;
      chartInstance->c80_f_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[3U] = 1U;
      chartInstance->c80_c_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i3 = 0U;
      c80_d4 = trunc(chartInstance->c80_DETECT_NUM_EACH);
      if (c80_d4 < 256.0) {
        if (c80_d4 >= 0.0) {
          c80_u = (uint8_T)c80_d4;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 52877U, 66, 15);
        }
      } else if (c80_d4 >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 52877U, 66, 15);
      } else {
        c80_u = 0U;
      }

      c80_u1 = MISFIRE_GT_L1_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, c80_u,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 52877U, 37, 73);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 15, 0, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_GT_MISFIRE_L1 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                        chartInstance->c80_MEM_GT_MISFIRE_L1);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 12, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c80_guard1) {
    chartInstance->c80_c_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_f_is_active_PRO_1 = 0U;
    chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_is_GT_MISFIRE_L1_CK = c80_b_IN_INIT;
    MISFIRE_GT_L1_MEMSET_QAl7lwekdsjF7siSPUjnnC
      (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
       &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1);
    chartInstance->c80_MEM_GT_MISFIRE_L1 = 0;
    covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 655U, (real_T)
                      chartInstance->c80_MEM_GT_MISFIRE_L1);
  }
}

static void c80_GT_MISFIRE_L3_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  real_T c80_d2;
  real_T c80_d3;
  real_T c80_d4;
  real_T c80_d5;
  uint16_T c80_u1;
  uint16_T c80_u3;
  uint8_T c80_u;
  uint8_T c80_u2;
  boolean_T c80_b_covSaturation;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_covSaturation;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_out;
  boolean_T c80_f_temp;
  boolean_T c80_g_out;
  boolean_T c80_g_temp;
  boolean_T c80_guard1;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_q_temp;
  boolean_T c80_r_temp;
  boolean_T c80_s_temp;
  boolean_T c80_t_temp;
  boolean_T c80_temp;
  boolean_T c80_u_temp;
  c80_guard1 = false;
  switch (chartInstance->c80_is_GT_MISFIRE_L3_CK) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 19, 0, c80_IN_CHECK);
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      27U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.,
      -1, 0U, (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) !=
      0U);
    if (!c80_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 27U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 27U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_e_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          27U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 27U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_temp = !c80_e_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      27U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[27U] = 1U;
      c80_guard1 = true;
    } else {
      c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 28U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 28U, 0U, (real_T)
         chartInstance->c80_MEM_GT_MISFIRE_L3, 0.0, 0, 4U,
         chartInstance->c80_MEM_GT_MISFIRE_L3 > 0) != 0U);
      if (c80_g_temp) {
        c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          28U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_i_temp) {
          c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            28U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 28U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_m_temp = c80_i_temp;
        if (c80_m_temp) {
          c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            28U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c80_g_temp = !c80_m_temp;
      }

      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 28U, 0U, c80_g_temp != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[28U] = 1U;
        chartInstance->c80_g_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_g_is_active_PRO_1 = 0U;
        chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_b_IN_DELAY;
        chartInstance->c80_temporalCounter_i7 = 0U;
      } else {
        c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          24U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 24U, 0U, (real_T)
           chartInstance->c80_MEM_GT_MISFIRE_L3, 0.0, 0, 0U,
           chartInstance->c80_MEM_GT_MISFIRE_L3 == 0) != 0U);
        if (c80_l_temp) {
          c80_d2 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 52898U, 29, 5, 0U, (int32_T)
             DEF_EN_MISFIRE_DETEC_ALL, 0, 4999)];
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            24U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 24U, 1U, c80_d2, 1.0, -1, 0U,
             c80_d2 == 1.0) != 0U);
          if (c80_o_temp) {
            c80_r_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              24U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c80_r_temp) {
              c80_r_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 24U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 24U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
            }

            c80_u_temp = c80_r_temp;
            if (c80_u_temp) {
              c80_u_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 24U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c80_o_temp = c80_u_temp;
          }

          c80_t_temp = c80_o_temp;
          if (c80_t_temp) {
            c80_d3 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 52898U, 166, 5, 0U, (int32_T)
               DEF_MISFIRE_MIN_LOAD, 0, 4999)];
            c80_t_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              24U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 24U, 3U,
               sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d3, -1, 5U,
               sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d3) !=
              0U);
          }

          c80_l_temp = !c80_t_temp;
        }

        c80_f_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 24U, 0U, c80_l_temp != 0U);
        if (c80_f_out) {
          chartInstance->c80_JITTransitionAnimation[24U] = 1U;
          c80_guard1 = true;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 52907U, 1.0, 0.0);
          c80_s_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            29U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
          if (c80_s_temp) {
            c80_s_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              29U, 1, (chartInstance->c80_temporalCounter_i7 >= 1U) != 0U);
          }

          c80_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 29U, 0U, c80_s_temp != 0U);
          if (c80_g_out) {
            chartInstance->c80_JITTransitionAnimation[29U] = 1U;
            chartInstance->c80_JITTransitionAnimation[22U] = 1U;
            chartInstance->c80_g_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
            chartInstance->c80_g_is_PRO_1 = c80_IN_DELAY;
            chartInstance->c80_temporalCounter_i7 = 0U;
            c80_d5 = trunc(chartInstance->c80_DETECT_NUM_ALL);
            c80_covSaturation = false;
            if (c80_d5 < 256.0) {
              if (c80_d5 >= 0.0) {
                c80_u2 = (uint8_T)c80_d5;
              } else {
                c80_covSaturation = true;
                c80_u2 = 0U;
                sf_data_saturate_error(chartInstance->S, 52904U, 64, 14);
              }
            } else if (c80_d5 >= 256.0) {
              c80_covSaturation = true;
              c80_u2 = MAX_uint8_T;
              sf_data_saturate_error(chartInstance->S, 52904U, 64, 14);
            } else {
              c80_u2 = 0U;
            }

            covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 22, 1,
              0, c80_covSaturation);
            c80_u3 = MISFIRE_GT_L3_QAl7lwekdsjF7siSPUjnnC
              (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, c80_u2,
               sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD,
               &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
               GT_MISFIRE_L3);
            if (c80_u3 > 32767) {
              c80_u3 = 32767U;
              sf_data_saturate_error(chartInstance->S, 52904U, 35, 95);
            }

            chartInstance->c80_MEM_GT_MISFIRE_L3 = (int16_T)c80_u3;
            covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                              chartInstance->c80_MEM_GT_MISFIRE_L3);
          }
        }
      }
    }
    break;

   case c80_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 19, 0,
                      c80_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 52899U, 20.0, 0.0);
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 25U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 25U,
        1, (chartInstance->c80_temporalCounter_i7 >= 20U) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      25U, 0U, c80_c_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[25U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_b_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i7 = 0U;
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 19, 0,
                      c80_b_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 52897U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 23U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_d_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 23U,
        1, (chartInstance->c80_temporalCounter_i7 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      23U, 0U, c80_d_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[23U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_b_IN_INIT;
      MISFIRE_GT_L3_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_L3);
      chartInstance->c80_MEM_GT_MISFIRE_L3 = 0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                        chartInstance->c80_MEM_GT_MISFIRE_L3);
    } else {
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 19, 0, c80_b_IN_INIT);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      26U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 26U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 26U, 1U,
         *chartInstance->c80_ICP_AO_GAS_IN_DU, 3.0, -1, 5U,
         *chartInstance->c80_ICP_AO_GAS_IN_DU >= 3.0) != 0U);
    }

    c80_f_temp = c80_b_temp;
    if (c80_f_temp) {
      c80_d = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52900U, 57, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_ALL,
         0, 4999)];
      c80_f_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 26U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 26U, 2U, c80_d, 1.0, -1, 0U,
         c80_d == 1.0) != 0U);
    }

    c80_h_temp = c80_f_temp;
    if (c80_h_temp) {
      c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 26U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 26U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_j_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          26U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 26U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_n_temp = c80_j_temp;
      if (c80_n_temp) {
        c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          26U, 5, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_p_temp) {
          c80_p_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            26U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 26U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_n_temp = c80_p_temp;
      }

      c80_q_temp = c80_n_temp;
      if (c80_q_temp) {
        c80_q_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          26U, 7, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_h_temp = c80_q_temp;
    }

    c80_k_temp = c80_h_temp;
    if (c80_k_temp) {
      c80_d1 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52900U, 242, 5, 0U, (int32_T)DEF_MISFIRE_MIN_LOAD, 0,
         4999)];
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 26U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 26U, 6U,
         sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d1, -1, 5U,
         sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d1) != 0U);
    }

    c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      26U, 0U, c80_k_temp != 0U);
    if (c80_e_out) {
      chartInstance->c80_JITTransitionAnimation[26U] = 1U;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_CHECK;
      chartInstance->c80_g_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[20U] = 1U;
      chartInstance->c80_g_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i7 = 0U;
      c80_d4 = trunc(chartInstance->c80_DETECT_NUM_ALL);
      if (c80_d4 < 256.0) {
        if (c80_d4 >= 0.0) {
          c80_u = (uint8_T)c80_d4;
        } else {
          c80_u = 0U;
          sf_data_saturate_error(chartInstance->S, 52904U, 64, 14);
        }
      } else if (c80_d4 >= 256.0) {
        c80_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 52904U, 64, 14);
      } else {
        c80_u = 0U;
      }

      c80_u1 = MISFIRE_GT_L3_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL, c80_u,
         sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_L3);
      if (c80_u1 > 32767) {
        c80_b_covSaturation = true;
        c80_u1 = 32767U;
        sf_data_saturate_error(chartInstance->S, 52904U, 35, 95);
      }

      covrtSaturationUpdateFcn(chartInstance->c80_covrtInstance, 4, 22, 0, 0,
        c80_b_covSaturation);
      chartInstance->c80_MEM_GT_MISFIRE_L3 = (int16_T)c80_u1;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                        chartInstance->c80_MEM_GT_MISFIRE_L3);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 19, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c80_guard1) {
    chartInstance->c80_g_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_g_is_active_PRO_1 = 0U;
    chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_is_GT_MISFIRE_L3_CK = c80_b_IN_INIT;
    MISFIRE_GT_L3_MEMSET_QAl7lwekdsjF7siSPUjnnC
      (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
       &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_L3);
    chartInstance->c80_MEM_GT_MISFIRE_L3 = 0;
    covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 656U, (real_T)
                      chartInstance->c80_MEM_GT_MISFIRE_L3);
  }
}

static void c80_MISFIRE_GT_CYCLE_CK(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  real_T c80_d2;
  real_T c80_d3;
  real_T c80_d4;
  real_T c80_d5;
  int32_T c80_i;
  int32_T c80_i1;
  int32_T c80_i2;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_out;
  boolean_T c80_f_temp;
  boolean_T c80_g_out;
  boolean_T c80_g_temp;
  boolean_T c80_guard1;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_k_temp;
  boolean_T c80_l_temp;
  boolean_T c80_m_temp;
  boolean_T c80_n_temp;
  boolean_T c80_o_temp;
  boolean_T c80_out;
  boolean_T c80_p_temp;
  boolean_T c80_q_temp;
  boolean_T c80_r_temp;
  boolean_T c80_s_temp;
  boolean_T c80_t_temp;
  boolean_T c80_temp;
  boolean_T c80_u_temp;
  boolean_T c80_v_temp;
  boolean_T c80_w_temp;
  boolean_T c80_x_temp;
  c80_guard1 = false;
  switch (chartInstance->c80_is_MISFIRE_GT_CYCLE_CK) {
   case c80_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 50, 0, c80_IN_CHECK);
    c80_d = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 52865U, 3, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_EACH, 0,
       4999)];
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 5U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      5U, 0U, c80_d, 1.0, -1, 0U, c80_d == 1.0) != 0U);
    if (!c80_temp) {
      c80_d2 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52865U, 47, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_ALL,
         0, 4999)];
      c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 5U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 5U, 1U, c80_d2, 1.0, -1, 0U, c80_d2 == 1.0) != 0U);
    }

    c80_e_temp = !c80_temp;
    if (!c80_e_temp) {
      c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 5U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 5U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
    }

    c80_h_temp = c80_e_temp;
    if (!c80_h_temp) {
      c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 5U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 5U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_j_temp) {
        c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 5U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 5U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_h_temp = !c80_j_temp;
    }

    c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      5U, 0U, c80_h_temp != 0U);
    if (c80_c_out) {
      chartInstance->c80_JITTransitionAnimation[5U] = 1U;
      c80_guard1 = true;
    } else {
      c80_i = MISFIRE_GT_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1,
         (uint16_T)GT_MISFIRE_L3);
      c80_n_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 7U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 7U, 0U, (real_T)c80_i, 0.0, 0, 4U,
         c80_i > 0) != 0U);
      if (c80_n_temp) {
        c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 7U,
          1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_o_temp) {
          c80_o_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            7U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 7U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_r_temp = c80_o_temp;
        if (c80_r_temp) {
          c80_r_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            7U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c80_n_temp = !c80_r_temp;
      }

      c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 7U, 0U, c80_n_temp != 0U);
      if (c80_e_out) {
        chartInstance->c80_JITTransitionAnimation[7U] = 1U;
        chartInstance->c80_d_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_h_is_active_PRO_1 = 0U;
        chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_b_IN_DELAY;
        chartInstance->c80_temporalCounter_i4 = 0U;
      } else {
        c80_i2 = MISFIRE_GT_CK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
           &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1,
           (uint16_T)GT_MISFIRE_L3);
        c80_t_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 2U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 2U, 0U, (real_T)c80_i2, 0.0, 0,
           0U, c80_i2 == 0) != 0U);
        if (c80_t_temp) {
          c80_d5 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 52859U, 113, 5, 0U, (int32_T)DEF_MISFIRE_MIN_LOAD,
             0, 4999)];
          c80_u_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            2U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 2U, 1U,
             sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d5, -1, 5U,
             sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d5) != 0U);
          if (c80_u_temp) {
            c80_v_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              2U, 2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
            if (!c80_v_temp) {
              c80_v_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 2U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 2U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
            }

            c80_u_temp = c80_v_temp;
          }

          c80_x_temp = c80_u_temp;
          if (c80_x_temp) {
            c80_x_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              2U, 4, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c80_t_temp = !c80_x_temp;
        }

        c80_f_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 2U, 0U, c80_t_temp != 0U);
        if (c80_f_out) {
          chartInstance->c80_JITTransitionAnimation[2U] = 1U;
          c80_guard1 = true;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 52875U, 1.0, 0.0);
          c80_w_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            12U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
          if (c80_w_temp) {
            c80_w_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              12U, 1, (chartInstance->c80_temporalCounter_i4 >= 1U) != 0U);
          }

          c80_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 12U, 0U, c80_w_temp != 0U);
          if (c80_g_out) {
            chartInstance->c80_JITTransitionAnimation[12U] = 1U;
            chartInstance->c80_JITTransitionAnimation[13U] = 1U;
            chartInstance->c80_d_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
            chartInstance->c80_d_is_PRO_1 = c80_IN_DELAY;
            chartInstance->c80_temporalCounter_i4 = 0U;
            c80_get_IMEP_MODIFIED(chartInstance);
            MISFIRE_GT_CYCLE_QAl7lwekdsjF7siSPUjnnC
              (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
               &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
               &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
               *chartInstance->c80_ICP_AO_GAS_IN_DU,
               sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP,
               (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
               (chartInstance->S, 52887U, 110, 5, 0U, (int32_T)DEF_MISFIRE_DEV,
                0, 4999)], &sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0], 10U,
               *chartInstance->c80_IMEP_MODIFIED_address,
               (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
               (chartInstance->S, 52887U, 171, 5, 0U, (int32_T)
                DEF_MISFIRE_DEV_ALL, 0, 4999)],
               &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)
               GT_MISFIRE_1, (uint16_T)GT_MISFIRE_L3);
          }
        }
      }
    }
    break;

   case c80_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 50, 0,
                      c80_b_IN_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 52858U, 20.0, 0.0);
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 1U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_b_temp) {
      c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 1U,
        1, (chartInstance->c80_temporalCounter_i4 >= 20U) != 0U);
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      1U, 0U, c80_b_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[1U] = 1U;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_b_IN_DELAY_SET;
      chartInstance->c80_temporalCounter_i4 = 0U;
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 50, 0,
                      c80_b_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 52872U, (real_T)
      (uint32_T)(sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 9U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 9U,
        1, (chartInstance->c80_temporalCounter_i4 >= (uint32_T)
            (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      9U, 0U, c80_c_temp != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[9U] = 1U;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_b_IN_INIT;
      MISFIRE_GT_CYCLE_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    } else {
      MISFIRE_GT_CNT_MEMSET_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
    }
    break;

   case c80_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 50, 0, c80_b_IN_INIT);
    c80_d1 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 52879U, 2, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_EACH, 0,
       4999)];
    c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 15U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      15U, 0U, c80_d1, 1.0, -1, 0U, c80_d1 == 1.0) != 0U);
    if (!c80_d_temp) {
      c80_d3 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 52879U, 41, 5, 0U, (int32_T)DEF_EN_MISFIRE_DETEC_ALL,
         0, 4999)];
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 15U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 15U, 1U, c80_d3, 1.0, -1, 0U,
         c80_d3 == 1.0) != 0U);
    }

    c80_f_temp = c80_d_temp;
    if (c80_f_temp) {
      c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 15U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 15U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON) != 0U);
      if (c80_g_temp) {
        c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          15U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 15U, 3U,
           *chartInstance->c80_ICP_AO_GAS_IN_DU, 0.1, -1, 4U,
           *chartInstance->c80_ICP_AO_GAS_IN_DU > 0.1) != 0U);
      }

      c80_f_temp = c80_g_temp;
    }

    c80_i_temp = c80_f_temp;
    if (c80_i_temp) {
      c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 15U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 15U, 4U, (real_T)
         sECU_baseline_SLocalData.m_m_LICP_A_1_CF, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_LICP_A_1_CF) != 0U);
      if (c80_k_temp) {
        c80_k_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          15U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 15U, 5U, (real_T)
           sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF) != 0U);
      }

      c80_m_temp = c80_k_temp;
      if (c80_m_temp) {
        c80_d4 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 52879U, 220, 5, 0U, (int32_T)DEF_MISFIRE_MIN_LOAD,
           0, 4999)];
        c80_m_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          15U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 15U, 6U,
           sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD, c80_d4, -1, 5U,
           sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD >= c80_d4) != 0U);
      }

      c80_p_temp = c80_m_temp;
      if (c80_p_temp) {
        c80_q_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          15U, 7, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
        if (!c80_q_temp) {
          c80_q_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            15U, 8, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 15U, 7U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U,
             (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) !=
            0U);
        }

        c80_p_temp = c80_q_temp;
      }

      c80_s_temp = c80_p_temp;
      if (c80_s_temp) {
        c80_s_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          15U, 9, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c80_i_temp = c80_s_temp;
    }

    c80_l_temp = c80_i_temp;
    if (c80_l_temp) {
      c80_get_IMEP_MODIFIED(chartInstance);
      c80_i1 = MISFIRE_CK_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP,
         (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          52879U, 404, 5, 0U, (int32_T)DEF_MISFIRE_DEV, 0, 4999)],
         *chartInstance->c80_IMEP_MODIFIED_address, (*chartInstance->c80_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 52879U, 444, 5, 0U,
          (int32_T)DEF_MISFIRE_DEV_ALL, 0, 4999)],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0],
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1,
         (uint16_T)GT_MISFIRE_L3);
      c80_l_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 15U,
        10, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 15U, 8U, (real_T)c80_i1, 0.0, 0,
         4U, c80_i1 > 0) != 0U);
    }

    c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      15U, 0U, c80_l_temp != 0U);
    if (c80_d_out) {
      chartInstance->c80_JITTransitionAnimation[15U] = 1U;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_CHECK;
      chartInstance->c80_h_is_active_PRO_1 = 1U;
      chartInstance->c80_JITTransitionAnimation[4U] = 1U;
      chartInstance->c80_d_is_PRO_1 = c80_IN_DELAY;
      chartInstance->c80_temporalCounter_i4 = 0U;
      c80_get_IMEP_MODIFIED(chartInstance);
      MISFIRE_GT_CYCLE_QAl7lwekdsjF7siSPUjnnC
        (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL,
         &sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[0],
         &(*chartInstance->c80_SM2_AI_PMAX_SF)[0],
         *chartInstance->c80_ICP_AO_GAS_IN_DU,
         sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP,
         (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          52887U, 110, 5, 0U, (int32_T)DEF_MISFIRE_DEV, 0, 4999)],
         &sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[0], 10U,
         *chartInstance->c80_IMEP_MODIFIED_address, (*chartInstance->c80_CPARA)
         [sf_eml_array_bounds_check(chartInstance->S, 52887U, 171, 5, 0U,
          (int32_T)DEF_MISFIRE_DEV_ALL, 0, 4999)],
         &sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[0], (uint16_T)GT_MISFIRE_1,
         (uint16_T)GT_MISFIRE_L3);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 50, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c80_guard1) {
    chartInstance->c80_d_is_PRO_1 = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_h_is_active_PRO_1 = 0U;
    chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_IN_NO_ACTIVE_CHILD;
    chartInstance->c80_is_MISFIRE_GT_CYCLE_CK = c80_b_IN_INIT;
    MISFIRE_GT_CYCLE_MEMSET_QAl7lwekdsjF7siSPUjnnC
      (sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL);
  }
}

static void c80_STABLE_CA_BLK(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_d_out;
  boolean_T c80_d_temp;
  boolean_T c80_e_out;
  boolean_T c80_e_temp;
  boolean_T c80_f_out;
  boolean_T c80_f_temp;
  boolean_T c80_g_out;
  boolean_T c80_g_temp;
  boolean_T c80_h_out;
  boolean_T c80_h_temp;
  boolean_T c80_i_temp;
  boolean_T c80_j_temp;
  boolean_T c80_out;
  boolean_T c80_temp;
  switch (chartInstance->c80_is_STABLE_CA_BLK) {
   case c80_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 57, 0, c80_c_IN_INIT);
    c80_d = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 53096U, 3, 5, 0U, (int32_T)DEF_EN_STATISTICAL_IMEP, 0,
       4999)];
    c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 89U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      89U, 0U, c80_d, 1.0, -1, 0U, c80_d == 1.0) != 0U);
    if (c80_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 89U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c80_c_temp) {
        c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          89U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (c80_e_temp) {
          c80_e_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            89U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 89U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
        }

        c80_c_temp = c80_e_temp;
      }

      c80_temp = c80_c_temp;
    }

    c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      89U, 0U, c80_temp != 0U);
    if (c80_out) {
      chartInstance->c80_JITTransitionAnimation[89U] = 1U;
      chartInstance->c80_is_STABLE_CA_BLK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_STABLE_CA_BLK = c80_IN_PRO;
      chartInstance->c80_JITTransitionAnimation[86U] = 1U;
      chartInstance->c80_is_PRO = c80_IN_READY;
    }
    break;

   case c80_IN_PRO:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 57, 0, c80_IN_PRO);
    c80_d1 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 53090U, 4, 5, 0U, (int32_T)DEF_EN_STATISTICAL_IMEP, 0,
       4999)];
    c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 83U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      83U, 0U, c80_d1, 1.0, -1, 0U, c80_d1 == 1.0) != 0U);
    if (c80_b_temp) {
      c80_d_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 83U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c80_d_temp) {
        c80_f_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          83U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        if (c80_f_temp) {
          c80_f_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            83U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 83U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
        }

        c80_d_temp = c80_f_temp;
      }

      c80_b_temp = c80_d_temp;
    }

    c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      83U, 0U, (!c80_b_temp) != 0U);
    if (c80_b_out) {
      chartInstance->c80_JITTransitionAnimation[83U] = 1U;
      switch (chartInstance->c80_is_PRO) {
       case c80_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 1,
                          c80_IN_ACTION_1);
        chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
        break;

       case c80_IN_READY:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 1,
                          c80_IN_READY);
        chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
        break;

       case c80_IN_STABLE_CHECK:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 1,
                          c80_IN_STABLE_CHECK);
        switch (chartInstance->c80_is_STABLE_CHECK) {
         case c80_IN_ACTION_2:
          covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                            c80_IN_ACTION_2);
          chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
          break;

         case c80_b_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                            c80_b_IN_DELAY);
          chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
          break;

         case c80_b_IN_READY:
          covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                            c80_b_IN_READY);
          chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1, 0);
          chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 1, 0);
        chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c80_is_STABLE_CA_BLK = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_STABLE_CA_BLK = c80_c_IN_INIT;
      *chartInstance->c80_STATISTICAL_IMEP_SIG = 0.0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 665U,
                        *chartInstance->c80_STATISTICAL_IMEP_SIG);
      chartInstance->c80_STABLE_CHECK = 0.0;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                        chartInstance->c80_STABLE_CHECK);
    } else {
      switch (chartInstance->c80_is_PRO) {
       case c80_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 0,
                          c80_IN_ACTION_1);
        c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          80U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 80U, 0U, muDoubleScalarAbs
           (sECU_baseline_SLocalData.m_m_LAI_LOAD - chartInstance->c80_LOAD_TEMP),
           1.0, -1, 2U, muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_LOAD
          - chartInstance->c80_LOAD_TEMP) < 1.0) != 0U);
        if (c80_g_temp) {
          c80_g_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            80U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 80U, 1U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
              sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED), 2.0, -1, 2U,
             muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                               sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) <
             2.0) != 0U);
        }

        c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 80U, 0U, (!c80_g_temp) != 0U);
        if (c80_e_out) {
          chartInstance->c80_JITTransitionAnimation[80U] = 1U;
          chartInstance->c80_JITTransitionAnimation[92U] = 1U;
          *chartInstance->c80_STATISTICAL_IMEP_SIG = 0.0;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 665U,
                            *chartInstance->c80_STATISTICAL_IMEP_SIG);
          chartInstance->c80_STABLE_CHECK = 0.0;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                            chartInstance->c80_STABLE_CHECK);
          chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_is_PRO = c80_IN_READY;
        }
        break;

       case c80_IN_READY:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 0,
                          c80_IN_READY);
        c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 91U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          91U, 0, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U) != 0U);
        if (c80_c_out) {
          chartInstance->c80_JITTransitionAnimation[91U] = 1U;
          chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_is_PRO = c80_IN_STABLE_CHECK;
          chartInstance->c80_JITTransitionAnimation[84U] = 1U;
          chartInstance->c80_is_STABLE_CHECK = c80_b_IN_READY;
          chartInstance->c80_LOAD_TEMP = sECU_baseline_SLocalData.m_m_LAI_LOAD;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 652U,
                            chartInstance->c80_LOAD_TEMP);
          chartInstance->c80_STABLE_CHECK = 0.0;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                            chartInstance->c80_STABLE_CHECK);
        }
        break;

       case c80_IN_STABLE_CHECK:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 0,
                          c80_IN_STABLE_CHECK);
        c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 90U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          90U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 90U, 0U,
           chartInstance->c80_STABLE_CHECK, 1.0, -1, 0U,
           chartInstance->c80_STABLE_CHECK == 1.0) != 0U) != 0U);
        if (c80_d_out) {
          chartInstance->c80_JITTransitionAnimation[90U] = 1U;
          chartInstance->c80_JITTransitionAnimation[82U] = 1U;
          switch (chartInstance->c80_is_STABLE_CHECK) {
           case c80_IN_ACTION_2:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                              c80_IN_ACTION_2);
            chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
            break;

           case c80_b_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                              c80_b_IN_DELAY);
            chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
            break;

           case c80_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1,
                              c80_b_IN_READY);
            chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 1, 0);
            chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
          chartInstance->c80_is_PRO = c80_IN_ACTION_1;
          *chartInstance->c80_STATISTICAL_IMEP_SIG = 1.0;
          covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 665U,
                            *chartInstance->c80_STATISTICAL_IMEP_SIG);
        } else {
          switch (chartInstance->c80_is_STABLE_CHECK) {
           case c80_IN_ACTION_2:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 0,
                              c80_IN_ACTION_2);
            break;

           case c80_b_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 0,
                              c80_b_IN_DELAY);
            c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              78U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 78U, 0U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_LOAD -
                chartInstance->c80_LOAD_TEMP), 1.0, -1, 2U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_LOAD -
                chartInstance->c80_LOAD_TEMP) < 1.0) != 0U);
            if (c80_h_temp) {
              c80_h_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 78U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 78U, 1U,
                 muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                                   sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED),
                 2.0, -1, 2U, muDoubleScalarAbs
                 (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                  sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) < 2.0) != 0U);
            }

            c80_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 78U, 0U, (!c80_h_temp) !=
               0U);
            if (c80_f_out) {
              chartInstance->c80_JITTransitionAnimation[78U] = 1U;
              chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
              chartInstance->c80_is_STABLE_CHECK = c80_b_IN_READY;
              chartInstance->c80_LOAD_TEMP =
                sECU_baseline_SLocalData.m_m_LAI_LOAD;
              covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 652U,
                                chartInstance->c80_LOAD_TEMP);
              chartInstance->c80_STABLE_CHECK = 0.0;
              covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                                chartInstance->c80_STABLE_CHECK);
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 53075U,
                (real_T)(uint32_T)(10 * TICK_10), 0.0);
              c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 77U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) !=
                0U);
              if (c80_j_temp) {
                c80_j_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                  5U, 77U, 1, (chartInstance->c80_temporalCounter_i10 >=
                               (uint32_T)(10 * TICK_10)) != 0U);
              }

              c80_h_out = covrtTransitionDecUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 77U, 0U, c80_j_temp != 0U);
              if (c80_h_out) {
                chartInstance->c80_JITTransitionAnimation[77U] = 1U;
                chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
                chartInstance->c80_is_STABLE_CHECK = c80_IN_ACTION_2;
                chartInstance->c80_STABLE_CHECK = 1.0;
                covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                                  chartInstance->c80_STABLE_CHECK);
              }
            }
            break;

           case c80_b_IN_READY:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 0,
                              c80_b_IN_READY);
            c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              81U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 81U, 0U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_LOAD -
                chartInstance->c80_LOAD_TEMP), 1.0, -1, 2U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_LAI_LOAD -
                chartInstance->c80_LOAD_TEMP) < 1.0) != 0U);
            if (c80_i_temp) {
              c80_i_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance,
                5U, 81U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c80_covrtInstance, 5U, 81U, 1U,
                 muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                                   sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED),
                 2.0, -1, 2U, muDoubleScalarAbs
                 (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                  sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) < 2.0) != 0U);
            }

            c80_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c80_covrtInstance, 5U, 81U, 0U, c80_i_temp != 0U);
            if (c80_g_out) {
              chartInstance->c80_JITTransitionAnimation[81U] = 1U;
              chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
              chartInstance->c80_is_STABLE_CHECK = c80_b_IN_DELAY;
              chartInstance->c80_temporalCounter_i10 = 0U;
            } else {
              chartInstance->c80_LOAD_TEMP =
                sECU_baseline_SLocalData.m_m_LAI_LOAD;
              covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 652U,
                                chartInstance->c80_LOAD_TEMP);
              chartInstance->c80_STABLE_CHECK = 0.0;
              covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 660U,
                                chartInstance->c80_STABLE_CHECK);
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 62, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c80_is_STABLE_CHECK = c80_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 59, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c80_is_PRO = c80_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 57, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c80_is_STABLE_CA_BLK = c80_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c80_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c80_nameCaptureInfo = NULL;
  c80_nameCaptureInfo = NULL;
  sf_mex_assign(&c80_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c80_nameCaptureInfo;
}

static void c80_broadcast_Timer_c80_ECU_baseline_S
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c80_d;
  real_T c80_d1;
  boolean_T c80_b_out;
  boolean_T c80_b_temp;
  boolean_T c80_c_out;
  boolean_T c80_c_temp;
  boolean_T c80_d_out;
  boolean_T c80_e_out;
  boolean_T c80_f_out;
  boolean_T c80_g_out;
  boolean_T c80_guard1;
  boolean_T c80_out;
  boolean_T c80_temp;
  chartInstance->c80_sfEvent = c80_event_Timer;
  if (chartInstance->c80_is_active_c80_ECU_baseline_S == 0U) {
    chartInstance->c80_is_active_c80_ECU_baseline_S = 1U;
    c80_enter_internal_c80_ECU_baseline_S(chartInstance);
  } else {
    c80_GT_PMAX_H2_PRO(chartInstance);
    c80_AL_PMAX_H1_PRO(chartInstance);
    c80_GT_PMAX_H5_PRO(chartInstance);
    c80_AL_PMAX_H3_PRO(chartInstance);
    c80_LR_PMAX_H4_PRO(chartInstance);
    c80_guard1 = false;
    switch (chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO) {
     case c80_IN_DELAY_SET1:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 47, 0,
                        c80_IN_DELAY_SET1);
      chartInstance->c80_JITTransitionAnimation[34U] = 1U;
      chartInstance->c80_DETECT_NUM_EACH = (*chartInstance->c80_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 52915U, 19, 5, 0U, (int32_T)
        DEF_NUM_MISFIRE_DETEC_EACH, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 651U,
                        chartInstance->c80_DETECT_NUM_EACH);
      chartInstance->c80_DETECT_NUM_ALL = (*chartInstance->c80_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 52915U, 71, 5, 0U, (int32_T)
        DEF_NUM_MISFIRE_DETEC_ALL, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 650U,
                        chartInstance->c80_DETECT_NUM_ALL);
      chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO =
        c80_IN_MISFIRE_DETECT_NUM_SEQ;
      chartInstance->c80_temporalCounter_i8 = 0U;
      break;

     case c80_IN_MISFIRE_DETECT_NUM_SEQ:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 47, 0,
                        c80_IN_MISFIRE_DETECT_NUM_SEQ);
      sf_temporal_value_range_check_min(chartInstance->S, 52919U, 1.0, 0.0);
      c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 36U, 0,
        (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
      if (c80_temp) {
        c80_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 36U,
          1, (chartInstance->c80_temporalCounter_i8 >= 1U) != 0U);
      }

      c80_b_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 36U, 0U, c80_temp != 0U);
      if (c80_b_out) {
        chartInstance->c80_JITTransitionAnimation[36U] = 1U;
        c80_c_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
          5U, 35U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
          35U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c80_covrtInstance, 5U, 35U, 0U,
           sECU_baseline_SLocalData.m_m_Current_CCO_N, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_Current_CCO_N == 0.0) != 0U) != 0U);
        if (c80_c_out) {
          chartInstance->c80_JITTransitionAnimation[35U] = 1U;
          sf_temporal_value_range_check_min(chartInstance->S, 52913U, (real_T)
            (uint32_T)(5 * TICK_10), 0.0);
          c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
            32U, 0, (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
          if (c80_b_temp) {
            c80_b_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
              32U, 1, (chartInstance->c80_temporalCounter_i8 >= (uint32_T)(5 *
              TICK_10)) != 0U);
          }

          c80_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c80_covrtInstance, 5U, 32U, 0U, c80_b_temp != 0U);
          if (c80_f_out) {
            chartInstance->c80_JITTransitionAnimation[32U] = 1U;
            chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO =
              c80_IN_NO_ACTIVE_CHILD;
            chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_DELAY_SET1;
          } else {
            c80_guard1 = true;
          }
        } else {
          c80_guard1 = true;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 47, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c80_guard1) {
      c80_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
        33U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 33U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 33U, 0U, sECU_baseline_SLocalData.m_m_Current_CCO_N, 0.0, -1, 4U,
        sECU_baseline_SLocalData.m_m_Current_CCO_N > 0.0) != 0U) != 0U);
      if (c80_out) {
        chartInstance->c80_JITTransitionAnimation[33U] = 1U;
        chartInstance->c80_JITTransitionAnimation[30U] = 1U;
        chartInstance->c80_DETECT_NUM_EACH = muDoubleScalarCeil(10.0 /
          sECU_baseline_SLocalData.m_m_Current_CCO_N) +
          (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          52908U, 42, 5, 0U, (int32_T)DEF_NUM_MISFIRE_DETEC_EACH, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 651U,
                          chartInstance->c80_DETECT_NUM_EACH);
        chartInstance->c80_DETECT_NUM_ALL = muDoubleScalarCeil(10.0 /
          sECU_baseline_SLocalData.m_m_Current_CCO_N) *
          sECU_baseline_SLocalData.m_m_ENG_NUM_CYN + (*chartInstance->c80_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 52908U, 130, 5, 0U,
          (int32_T)DEF_NUM_MISFIRE_DETEC_ALL, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 650U,
                          chartInstance->c80_DETECT_NUM_ALL);
        chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_MISFIRE_DETECT_NUM_PRO =
          c80_IN_MISFIRE_DETECT_NUM_SEQ;
        chartInstance->c80_temporalCounter_i8 = 0U;
      }
    }

    c80_GT_MISFIRE_L1_CK(chartInstance);
    c80_GT_MISFIRE_L3_CK(chartInstance);
    c80_MISFIRE_GT_CYCLE_CK(chartInstance);
    c80_STABLE_CA_BLK(chartInstance);
    switch (chartInstance->c80_is_STATISTICAL_IMEP) {
     case c80_IN_STATISTICAL_IMEP_RESET:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 66, 0,
                        c80_IN_STATISTICAL_IMEP_RESET);
      c80_d = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 53094U, 2, 5, 0U, (int32_T)DEF_EN_STATISTICAL_IMEP, 0,
         4999)];
      c80_d_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 87U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
        87U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 87U, 0U, c80_d, 1.0, -1, 0U,
         c80_d == 1.0) != 0U) != 0U);
      if (c80_d_out) {
        chartInstance->c80_JITTransitionAnimation[87U] = 1U;
        chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_STATISTICAL_IMEP_SAVED;
        *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = 1.0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 666U,
                          *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG);
      }
      break;

     case c80_IN_STATISTICAL_IMEP_SAVED:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 66, 0,
                        c80_IN_STATISTICAL_IMEP_SAVED);
      c80_d1 = (*chartInstance->c80_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 53095U, 1, 5, 0U, (int32_T)DEF_EN_STATISTICAL_IMEP, 0,
         4999)];
      c80_e_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance,
        5U, 88U, 0U, covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U,
        88U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c80_covrtInstance, 5U, 88U, 0U, c80_d1, 0.0, -1, 0U,
         c80_d1 == 0.0) != 0U) != 0U);
      if (c80_e_out) {
        chartInstance->c80_JITTransitionAnimation[88U] = 1U;
        chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_NO_ACTIVE_CHILD;
        chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_STATISTICAL_IMEP_RESET;
        *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = 0.0;
        covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 666U,
                          *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c80_covrtInstance, 4U, 66, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c80_is_STATISTICAL_IMEP = c80_IN_NO_ACTIVE_CHILD;
      break;
    }

    sf_temporal_value_range_check_min(chartInstance->S, 53108U, 1.0, 0.0);
    c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 95U, 0,
      (chartInstance->c80_sfEvent == c80_event_Timer) != 0U);
    if (c80_c_temp) {
      c80_c_temp = covrtCondUpdateFcn(chartInstance->c80_covrtInstance, 5U, 95U,
        1, (chartInstance->c80_temporalCounter_i11 >= 1) != 0U);
    }

    c80_g_out = covrtTransitionDecUpdateFcn(chartInstance->c80_covrtInstance, 5U,
      95U, 0U, c80_c_temp != 0U);
    if (c80_g_out) {
      chartInstance->c80_JITTransitionAnimation[95U] = 1U;
      chartInstance->c80_JITTransitionAnimation[94U] = 1U;
      chartInstance->c80_is_LOOP_RPO = c80_IN_NO_ACTIVE_CHILD;
      chartInstance->c80_is_LOOP_RPO = c80_IN_IMEP;
      chartInstance->c80_temporalCounter_i11 = 0U;
      *chartInstance->c80_OUT_INST_AVR_IMEP =
        sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP;
      covrtSigUpdateFcn(chartInstance->c80_covrtInstance, 667U,
                        *chartInstance->c80_OUT_INST_AVR_IMEP);
    }
  }
}

static real_T c80_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_OUT_INST_AVR_IMEP, const char_T
  *c80_identifier)
{
  emlrtMsgIdentifier c80_thisId;
  real_T c80_y;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_y = c80_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c80_b_OUT_INST_AVR_IMEP), &c80_thisId);
  sf_mex_destroy(&c80_b_OUT_INST_AVR_IMEP);
  return c80_y;
}

static real_T c80_b_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId)
{
  real_T c80_d;
  real_T c80_y;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), &c80_d, 1, 0, 0U, 0, 0U, 0);
  c80_y = c80_d;
  sf_mex_destroy(&c80_u);
  return c80_y;
}

static void c80_c_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_SimHR, const char_T *c80_identifier,
  real_T c80_y[10])
{
  emlrtMsgIdentifier c80_thisId;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c80_b_SimHR), &c80_thisId,
    c80_y);
  sf_mex_destroy(&c80_b_SimHR);
}

static void c80_d_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[10])
{
  real_T c80_dv[10];
  int32_T c80_i;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), c80_dv, 1, 0, 0U, 1, 0U, 1, 10);
  for (c80_i = 0; c80_i < 10; c80_i++) {
    c80_y[c80_i] = c80_dv[c80_i];
  }

  sf_mex_destroy(&c80_u);
}

static int16_T c80_e_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_MEM_AL_PMAX_H1, const char_T
  *c80_identifier)
{
  emlrtMsgIdentifier c80_thisId;
  int16_T c80_y;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_y = c80_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c80_b_MEM_AL_PMAX_H1),
    &c80_thisId);
  sf_mex_destroy(&c80_b_MEM_AL_PMAX_H1);
  return c80_y;
}

static int16_T c80_f_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId)
{
  int16_T c80_i;
  int16_T c80_y;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), &c80_i, 1, 4, 0U, 0, 0U, 0);
  c80_y = c80_i;
  sf_mex_destroy(&c80_u);
  return c80_y;
}

static uint8_T c80_g_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_is_active_c80_ECU_baseline_S, const
  char_T *c80_identifier)
{
  emlrtMsgIdentifier c80_thisId;
  uint8_T c80_y;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_y = c80_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c80_b_is_active_c80_ECU_baseline_S), &c80_thisId);
  sf_mex_destroy(&c80_b_is_active_c80_ECU_baseline_S);
  return c80_y;
}

static uint8_T c80_h_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId)
{
  uint8_T c80_b_u;
  uint8_T c80_y;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), &c80_b_u, 1, 3, 0U, 0, 0U, 0);
  c80_y = c80_b_u;
  sf_mex_destroy(&c80_u);
  return c80_y;
}

static uint32_T c80_i_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_b_is_GT_MISFIRE_L1_CK, const char_T
  *c80_identifier)
{
  emlrtMsgIdentifier c80_thisId;
  uint32_T c80_y;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_y = c80_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c80_b_is_GT_MISFIRE_L1_CK), &c80_thisId);
  sf_mex_destroy(&c80_b_is_GT_MISFIRE_L1_CK);
  return c80_y;
}

static uint32_T c80_j_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId)
{
  uint32_T c80_b_u;
  uint32_T c80_y;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), &c80_b_u, 1, 7, 0U, 0, 0U, 0);
  c80_y = c80_b_u;
  sf_mex_destroy(&c80_u);
  return c80_y;
}

static const mxArray *c80_k_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_b_setSimStateSideEffectsInfo, const char_T
  *c80_identifier)
{
  emlrtMsgIdentifier c80_thisId;
  const mxArray *c80_y = NULL;
  c80_y = NULL;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  sf_mex_assign(&c80_y, c80_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c80_b_setSimStateSideEffectsInfo), &c80_thisId), true);
  sf_mex_destroy(&c80_b_setSimStateSideEffectsInfo);
  return c80_y;
}

static const mxArray *c80_l_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId)
{
  const mxArray *c80_y = NULL;
  (void)chartInstance;
  (void)c80_parentId;
  c80_y = NULL;
  sf_mex_assign(&c80_y, sf_mex_duplicatearraysafe(&c80_u), true);
  sf_mex_destroy(&c80_u);
  return c80_y;
}

static void c80_slStringInitializeDynamicBuffers
  (SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c80_init_sf_message_store_memory(SFc80_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c80_sf_marshallOut_matrix600_real_T(void
  *chartInstanceVoid, void *c80_inData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c80_mxArrayOutData;
  const mxArray *c80_y = NULL;
  real_T c80_u[600];
  int32_T c80_i;
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_mxArrayOutData = NULL;
  c80_mxArrayOutData = NULL;
  for (c80_i = 0; c80_i < 600; c80_i++) {
    c80_u[c80_i] = (*(real_T (*)[600])c80_inData)[c80_i];
  }

  c80_y = NULL;
  sf_mex_assign(&c80_y, sf_mex_create("y", c80_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c80_mxArrayOutData, c80_y, false);
  return c80_mxArrayOutData;
}

static void c80_m_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[600])
{
  real_T c80_dv[600];
  int32_T c80_i;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), c80_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c80_i = 0; c80_i < 600; c80_i++) {
    c80_y[c80_i] = c80_dv[c80_i];
  }

  sf_mex_destroy(&c80_u);
}

static void c80_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c80_thisId;
  const mxArray *c80_b_CREF;
  real_T c80_y[600];
  int32_T c80_i;
  const char_T *c80_identifier;
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_b_CREF = sf_mex_dup(c80_mxArrayInData);
  c80_identifier = c80_varName;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c80_b_CREF), &c80_thisId,
    c80_y);
  sf_mex_destroy(&c80_b_CREF);
  for (c80_i = 0; c80_i < 600; c80_i++) {
    (*(real_T (*)[600])c80_outData)[c80_i] = c80_y[c80_i];
  }

  sf_mex_destroy(&c80_mxArrayInData);
}

static const mxArray *c80_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c80_inData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c80_mxArrayOutData;
  const mxArray *c80_y = NULL;
  real_T c80_u[5000];
  int32_T c80_i;
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_mxArrayOutData = NULL;
  c80_mxArrayOutData = NULL;
  for (c80_i = 0; c80_i < 5000; c80_i++) {
    c80_u[c80_i] = (*(real_T (*)[5000])c80_inData)[c80_i];
  }

  c80_y = NULL;
  sf_mex_assign(&c80_y, sf_mex_create("y", c80_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c80_mxArrayOutData, c80_y, false);
  return c80_mxArrayOutData;
}

static void c80_n_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  real_T c80_y[5000])
{
  real_T c80_dv[5000];
  int32_T c80_i;
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), c80_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c80_i = 0; c80_i < 5000; c80_i++) {
    c80_y[c80_i] = c80_dv[c80_i];
  }

  sf_mex_destroy(&c80_u);
}

static void c80_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c80_thisId;
  const mxArray *c80_b_CPARA;
  real_T c80_y[5000];
  int32_T c80_i;
  const char_T *c80_identifier;
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_b_CPARA = sf_mex_dup(c80_mxArrayInData);
  c80_identifier = c80_varName;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c80_b_CPARA), &c80_thisId,
    c80_y);
  sf_mex_destroy(&c80_b_CPARA);
  for (c80_i = 0; c80_i < 5000; c80_i++) {
    (*(real_T (*)[5000])c80_outData)[c80_i] = c80_y[c80_i];
  }

  sf_mex_destroy(&c80_mxArrayInData);
}

static const mxArray *c80_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c80_inData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c80_mxArrayOutData;
  const mxArray *c80_y = NULL;
  int32_T c80_i;
  boolean_T c80_u[600];
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_mxArrayOutData = NULL;
  c80_mxArrayOutData = NULL;
  for (c80_i = 0; c80_i < 600; c80_i++) {
    c80_u[c80_i] = (*(boolean_T (*)[600])c80_inData)[c80_i];
  }

  c80_y = NULL;
  sf_mex_assign(&c80_y, sf_mex_create("y", c80_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c80_mxArrayOutData, c80_y, false);
  return c80_mxArrayOutData;
}

static void c80_o_emlrt_marshallIn(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c80_u, const emlrtMsgIdentifier *c80_parentId,
  boolean_T c80_y[600])
{
  int32_T c80_i;
  boolean_T c80_bv[600];
  (void)chartInstance;
  sf_mex_import(c80_parentId, sf_mex_dup(c80_u), c80_bv, 1, 11, 0U, 1, 0U, 1,
                600);
  for (c80_i = 0; c80_i < 600; c80_i++) {
    c80_y[c80_i] = c80_bv[c80_i];
  }

  sf_mex_destroy(&c80_u);
}

static void c80_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c80_mxArrayInData, const char_T *c80_varName, void *c80_outData)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c80_thisId;
  const mxArray *c80_b_CSF_EN;
  int32_T c80_i;
  const char_T *c80_identifier;
  boolean_T c80_y[600];
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c80_b_CSF_EN = sf_mex_dup(c80_mxArrayInData);
  c80_identifier = c80_varName;
  c80_thisId.fIdentifier = (const char_T *)c80_identifier;
  c80_thisId.fParent = NULL;
  c80_thisId.bParentIsCell = false;
  c80_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c80_b_CSF_EN), &c80_thisId,
    c80_y);
  sf_mex_destroy(&c80_b_CSF_EN);
  for (c80_i = 0; c80_i < 600; c80_i++) {
    (*(boolean_T (*)[600])c80_outData)[c80_i] = c80_y[c80_i];
  }

  sf_mex_destroy(&c80_mxArrayInData);
}

static void c80_chart_data_browse_helper(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c80_ssIdNumber, const mxArray **c80_mxData, uint8_T
  *c80_isValueTooBig)
{
  real_T c80_d;
  real_T c80_d1;
  real_T c80_d2;
  real_T c80_d3;
  int32_T c80_i;
  boolean_T c80_bv[20];
  *c80_mxData = NULL;
  *c80_mxData = NULL;
  *c80_isValueTooBig = 0U;
  switch (c80_ssIdNumber) {
   case 42279U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_GT_PMAX_H5, 4, 0U, 0U, 0U, 0), false);
    break;

   case 46265U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_GT_PMAX_H2, 4, 0U, 0U, 0U, 0), false);
    break;

   case 52131U:
    c80_d = *chartInstance->c80_ICP_AO_GAS_IN_DU;
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", &c80_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 15432U:
    for (c80_i = 0; c80_i < 20; c80_i++) {
      c80_bv[c80_i] = (*chartInstance->c80_SM2_AI_PMAX_SF)[c80_i];
    }

    sf_mex_assign(c80_mxData, sf_mex_create("mxData", c80_bv, 11, 0U, 1U, 0U, 1,
      20), false);
    break;

   case 52134U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_DETECT_NUM_ALL, 0, 0U, 0U, 0U, 0), false);
    break;

   case 52135U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_DETECT_NUM_EACH, 0, 0U, 0U, 0U, 0), false);
    break;

   case 52137U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_GT_MISFIRE_L1, 4, 0U, 0U, 0U, 0), false);
    break;

   case 52139U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_GT_MISFIRE_L3, 4, 0U, 0U, 0U, 0), false);
    break;

   case 52173U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      chartInstance->c80_bSimMode_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 52180U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", *chartInstance->c80_SimHR,
      0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 52181U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", &chartInstance->c80_fHR, 0,
      0U, 0U, 0U, 0), false);
    break;

   case 52845U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_AL_PMAX_H1, 4, 0U, 0U, 0U, 0), false);
    break;

   case 52846U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_AL_PMAX_H3, 4, 0U, 0U, 0U, 0), false);
    break;

   case 52847U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_MEM_LR_PMAX_H4, 4, 0U, 0U, 0U, 0), false);
    break;

   case 53101U:
    c80_d1 = *chartInstance->c80_STATISTICAL_IMEP_SIG;
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", &c80_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 53102U:
    c80_d2 = *chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG;
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", &c80_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 53103U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_STABLE_CHECK, 0, 0U, 0U, 0U, 0), false);
    break;

   case 53110U:
    c80_d3 = *chartInstance->c80_OUT_INST_AVR_IMEP;
    sf_mex_assign(c80_mxData, sf_mex_create("mxData", &c80_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 53111U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      &chartInstance->c80_LOAD_TEMP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 53112U:
    sf_mex_assign(c80_mxData, sf_mex_create("mxData",
      chartInstance->c80_IMEP_MODIFIED_address, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c80_get_IMEP_MODIFIED(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c80_dsmdiag_IMEP_MODIFIED) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "IMEP_MODIFIED");
  }
}

static void c80_set_IMEP_MODIFIED_legacy(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c80_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "IMEP_MODIFIED");
  }
}

static void c80_set_IMEP_MODIFIED(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c80_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "IMEP_MODIFIED");
  }
}

static void c80_get_IMEP_MODIFIED_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex)
{
  if (chartInstance->c80_dsmdiag_IMEP_MODIFIED) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "IMEP_MODIFIED",
      c80_elementIndex);
  }
}

static void c80_set_IMEP_MODIFIED_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex)
{
  if (chartInstance->c80_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "IMEP_MODIFIED",
      c80_elementIndex);
  }
}

static void c80_get_bSimMode(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c80_dsmdiag_bSimMode) {
    ssReadFromDataStore_wrapper(chartInstance->S, 1, "bSimMode");
  }
}

static void c80_set_bSimMode_legacy(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c80_dsmdiag_bSimMode) {
    ssWriteToDataStore_wrapper(chartInstance->S, 1, "bSimMode");
  }
}

static void c80_set_bSimMode(SFc80_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c80_dsmdiag_bSimMode) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 1, "bSimMode");
  }
}

static void c80_get_bSimMode_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex)
{
  if (chartInstance->c80_dsmdiag_bSimMode) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 1, "bSimMode",
      c80_elementIndex);
  }
}

static void c80_set_bSimMode_element(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c80_elementIndex)
{
  if (chartInstance->c80_dsmdiag_bSimMode) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 1, "bSimMode",
      c80_elementIndex);
  }
}

static void init_dsm_address_info(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IMEP_MODIFIED", (void **)&chartInstance->c80_IMEP_MODIFIED_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "bSimMode",
    (void **)&chartInstance->c80_bSimMode_address);
}

static void init_simulink_io_address(SFc80_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c80_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 2))[0U];
  chartInstance->c80_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c80_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c80_ICP_AO_GAS_IN_DU = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c80_SM2_AI_PMAX_SF = (boolean_T (*)[20])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c80_SimHR = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c80_STATISTICAL_IMEP_SIG = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c80_STATISTICAL_IMEP_SAVE_SIG = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c80_OUT_INST_AVR_IMEP = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c80_dsmdiag_IMEP_MODIFIED = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "IMEP_MODIFIED");
  chartInstance->c80_dsmdiag_bSimMode = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 1, "bSimMode");
  get_CREF_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c80_CREF);
  get_CSF_T_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c80_CSF_T);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c80_CPARA);
  get_CSF_EN_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c80_CSF_EN);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c80_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1687619522U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2225520548U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(512314703U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4174133840U);
}

mxArray *sf_c80_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c80_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_LSM2_INST_AVR_IMEP");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c80_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c80_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtm+9P00AYx8sPyQwEJxhForHxBa/ZhoqvbCmFNWxs2YrRV7eJM1nCDwPDqK/20pe+840veOE"
    "fwj8gIkR9OxWGw4z4J9ju2q09i72sF3k416QpV3JdP/0+99zdt1ehS0sKxjZo7K9nBKHPOIaMvV"
    "vA2zmr3GXss9YRn+9tnheNvfTiacE8v762qD02jiv55UY5v/FcW3my2rj+pNC6fp/H9bsc1z9vn"
    "cfbr3tB6m8d1ySzftxRv9ej/kVH/bBVTi3oSJvP6ki+n0FaUk1b/x90HE+Nq4650j5cVwkus5zV"
    "ZV3L6poiJxpYKCvfV1FWmwXEt1mn0+0SwXfJkw+jQeAqv8Rckz5c5wgus5wtLsczzDhCUqD4K2E"
    "OyYdjkOAwy9Oqrio6ml9IIjmRgMFToeS5QPBccPOoshKHwXNMx3Oe4DHLiZQ8jXQ1yTbfBePZfN"
    "9+vCVVM9BQOik/QPEIkPbDiicGg0fcaL+fNXlmdZTUsjNaRkWJCKC4yzHkigHiEt9UA8WfwYXjL"
    "wokf7/bZ8NzCwhPwPyQyFg8E0B46nQ8AwTPAB7PTSVUpMRVZQ5Mf2SN48Z9eHpcPD3CE2MEx+b+"
    "RSlYffz7fvOHa4QeZrm4jvKLpeKzAlqcHEeqsoAe5dcLS8WVAsqy0ycYX26bbn40SvCNuvhcvRL"
    "C0QeDr0zJd53gu+7is+EMTuWhYraxOSB8wof2x+MtvnQmhSIgeKQdvniEPczzwIdnjOAZ84w/xw"
    "wK/6ml5mHEobjHOo/EQOWRrT2+4jJX4YunXKGbf4wQPCNk/FmjWxMNAleFM50qX5nqFIWiU3mfB"
    "VdrNgKFa+uABVfLVYLCJVWZcsXA6FXlLK8f8sUj1jgbrx/RtaMrBM8VF4/tXMhoKjEHQ6c6i/Es"
    "+YYNznhWoHzfO0TwDbn7q1QqjTLpFEuum0z8DD+uYYJrGHN5GhkQuMqUXJcJrsuYy9PAgMBl+xd"
    "+73lDBFcIczUSIQQO27c46xwC5Tz+BsFxwx1nnkYFBD7bp2CQH2KQ8oPtT5z5+PvS/nod7/gz0A"
    "RA/VOFD51o/Rav9724HTmMFkD6VDjRh9Zn8dMnCkwfWp/lBC63wQKIi9ZnOYHLbbAA4qL1Wfy4Y"
    "tD0qnKSxw/54LB9lTM/jzii84fCBEcYc7iMFBDjuZ+B/C7XkhYQ+vyki7M+gqevGWcw8pdYDzQP"
    "8jS2QMQb5XrefoKr3xofOA0tNjxjwXhevW3bpysVlp+uruWXlNWNlVJhDRUnHf1n19+/Y3Hej/k"
    "di70+y7y3QklYXRcWS871UX7ru7pd99ctFJ4Fe67lzzXpNL9P+Fe6erW/P3SNjHOj69ZRR9eWrh"
    "FudN08/j90pcrD0ZYOISC6Sj7PpZt4LmH7R7/VpEa7/drRt9Vu+dE3Z+mb2+/o29T3Nj/6ilWsb"
    "+V7R9+mvrc4ys+HVvs96Ojb1PcuP/pKNav9/ujo29Q31tIjDETfuM9z6SGey4g9bt7G+pZ38HHz"
    "Y0fnps4T/Oics/QVd632vNvRuanzHX50lj5Z/fEePgqfguv8Gx2YWYw="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c80_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "syprh0NDwzH4hbTz9BCNd1F";
}

static void sf_opaque_initialize_c80_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c80_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c80_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c80_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c80_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c80_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c80_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc80_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c80_ECU_baseline_S
      ((SFc80_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c80_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c80_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c80_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc80_ECU_baseline_S((SFc80_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c80_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [97] = {
    "eNrtXV1sG9eVvpRsR3bsRG1Tx1s4a6JIUhtYe0VRki3Dm4giKYtr6qci5XWKAPSIvJKmpmaYmaE",
    "sGQVqLJBF+rBA9mndRbHwAn1ZwF0UqQu4P9hVvEllA2niTeDsD/rg7LpOnMJBgX3p02LvnRn+jS",
    "hyZkhRQ/qTQZMznDv3nnPP/c75zp17SXyxCcL+nmKvkde6yC723sNeXcT422ke+8pexvkd5JR5/",
    "J0nCUnLGbpApUR+fl5cIc7+pPzStKAISypx/icJS3SGqnI2r4myFJPmZftlRWmeKlRKsxvkZEVz",
    "VK8qLuWzonRhLC+lec3qXyyK6cXEopzPZkbZDYXMlJRd3azeXF6bZjVGRIWmtTFKM9qiIucXFse",
    "ywkJtLSjaxfAiTV9Q80uOdaVSLZHPcVHViXxWE3NZGl2h6ZikagLTglpH3oQmaDSsrThTMpdXTR",
    "RKy0u5rChI9nW9KKgJmmPWodHZXIb9P5XXmPZslU0vCoo2SheFZarGxQt67bJEbdUuquzqOVESN",
    "FkRhWx0KRvmd7Mp73SWyTjBhkTWaR8xeUcVKlzIyaKkORwQiTGm56gkzGVphM7lFxzWm6Cv5flo",
    "OCvSi1Rx1r/zYXmZKsICnZKctVnvo+iKbpTFsWSzrCYu0bOCEkoz21VpxhlusEGnJgRmjjTJbuO",
    "oLNVVHFOTirjMbMMp1sX48HeFdfklw/pVV2X1eqPL1LFdFesdS0thIZtVnZVNyrk4XaZZvf6IoA",
    "kuyhr1OyisqmImKTPr4GjjELHykshGglk2LEsZ0b5VLltK6Y5tkjkpG8XFJT4MaIapudj04o3qj",
    "aO8qslLYQY5kXjcZn0by8YkjSrzQpra9jGKIKqUNVi3K4f1ZkSVDyRWmmlJ06W0fQdjDLoqStT5",
    "vBS5KCsXmI6dOrOSrvhIcFaaZhYYMGtUB7kos+6zQjZvs81L6gIbP8w8ZlWGss7qZWX5+HFVOC2",
    "kF2mGe04xSycYzrIb2O1ilbv8EJN2WdRWI1RNK2LO7kjKM0BnTpdrKbmao7PSBUm+KI0p8lLCjL",
    "xq2BWlDDUERRKlhVHmwpXVMdZ4e61W6GtJHd2dBjlcz4KWFea4bZymEvOGXFYeNQhpNqqiEguRW",
    "YMaKZsQL7EgRlJFVWOOetVw9Ybf4/H7OHsV4vcdVeL3L5fF773mcfpEXyoank3NCSplWqWpBCne",
    "r6/sfntt8AE75ciGcqX6Cu+Hy8r7qtRLyt6t9e3uqry+21JfFzvj8/kMvlNWbp+lnh2WcrtMnX1",
    "v/jPxH0796//971+d/eMnPrl8pV79vg31+4rtHjlNHPGtp8zjg4W4qYjSyxuAzI49PGuxB36sru",
    "aUxb7JyMVL4wOLc8lLw6PhyUxgTL/fm2O123va0t7CeT+P1dgg1jFBSccyJm/jx0Le4BP8/ifK2",
    "rurjj52l9kTIb9/uZHya188HLGjry9Z9MWPp2aTqdhkIpkKnZ1JxSai01XsedvkemTINV1Hrj+y",
    "yMWPE8lQMpZIxsKhuC5WKhE6G00lYqc9JN/VR/b67RmLfM9Ulc8QzQtyXb5kyHWijlw7LXLxY+Y",
    "dx2eaJkfPSEP2pxlyjNSR4ymLHPw4Ek1Gw8nU5OxEKhSPe0Oeezbledoiz9OV8kRD4XFvyPOFPX",
    "l2W+Thx/GpUCSVjE40F+8ak+fqr93b20SUG1pqeiJ0LjUe8Mj4aZY8QW/I48+797NcntPJ1EQsM",
    "RabiabiAQ/Z3fkmyhX0kFz+v33QkP0xuQz76/cIfv/wfnPkGfSIPA3iQ3zGlGfAI/I8sifPXos8",
    "e414bjQeTYXHo+EznvFHZhzXV0ee7gp5usk8i+Ca037/SGPljfrr8YeDlv44qM8JpASe+aGp6hk",
    "GL8h3/n17/OhrFvm+ViFfhVdKGdbnDfku25TvOYt8z1XIVxCOyRl+JczH2BmPyEc+cB+Pl+Sbnp",
    "lKBTwhz8idzpKHfGTIc66OPC9a5Hmxqv2VMSjjY2xq0ht26P+o2TgS9BSOrH3UWXZ5/l5nyXP5n",
    "j3+ccAizwGr/ZnRLRfNC3Ld67B+uvdJU/up3yv9dPl+M+QqsRGvyLX222bIVcoqeUWukQdNlSvo",
    "mf560GG4/mlnyeN/2GHx+uf2xlG1edaSPIXMRSg1Gj/jjX561Ix41jrD5p14ltic7632vESZv5q",
    "amk7NTE81U66vNyWfUU+ur1jk+oohV9VEhhfkumxTrv0WufYbclVNYHhBrkL+ot48b49Frh5DLh",
    "0IvSBHIW/R7nIQmzz+kEWOQ5V2VjVR4QX5CnmKJuBD0Ev4UMhPtL39/bv753Wq2x8TjXjIP93rj",
    "H6ym2+pNt9rjKOyRIuH+udeh/SP3TxLvf7p91j/2M2zbCJXZYLFQ3LZzbNsIldlgsVDctnNs9ST",
    "K+i1/nrQITj+aWfIUcirtD2P+NxefqjXIkevIUdFIsUT8dzvGsp3VTzS4on++Z09O9tlkWdX0c6",
    "8gV/+Rw3xoKqJLU/Ym83neZ+0yPWkGR+UJ7SaI8+Ljcnzxg9c5+k0yhdTCtmwnOdrGlPiiTL/6X",
    "O27qbwfBZvG9WIrJK0Vv58VL3nu7oq2tdF6HJjer388cOR7Vyf0Kp+rTb+NvRroK9j+nXtc/Rrq",
    "V8DHdOvV794PPrVFg73l/qhxyP9OlJHL10WvfQWKv3vhyP6uP0E/Vsat53Tv+fN/j1/H/1b7N+h",
    "zulf/wOjf+/9D/q32L+DHYTPn5rj97fo32L/DndO/448NMfvZ+jfYv8GS/3R65H+Ha+jl26LXg4",
    "U4ub3jf69fMd4v/pv6OdiPw90Tj+fN/vX/6E5nj9EPxf7+Xjn9PPIXdMff2S8k7vN6Wen++/4SP",
    "19g2rt24Ny21vO9xjKZ2f/rS6X5Xa4LOe2nWSb5HO6r1i7X18L34nl+l4Py1F4v/NfPkf+bw8p7",
    "f9U2ltW31hzrrAfoO7Patx3uMp995nHA2X35btPEn2zT8rcNr93IhYpqXnSunWr230bCk8mTUQn",
    "EtGk2c87No8Luqu0vzB/zmcuz4hSxca5SXOftsIf36Y6JmVoYU/viFi5TXdR5ISm8N0N3T6HMKU",
    "tUoV1jZ3yT1jK8+O8KGknUslG9+36l2bHI07G3Vbrrdq8/JwsZ1NJsr16G/nuSCN6czPfPSupxl",
    "boZftnNqPf2sne3qyjt1ct5fhx5U4eJweODw73nwyeHAz2BYInA4GjQ8f31Lqkxpd9xxvXZ6O4G",
    "gCuAlc7B1fvvQ5cBa56AFcHgavAVcSrwFXgalNxNQhcBa4iXgWuAlebiqsDwFXgaufgKhGBq8DV",
    "puGqm99bKduEJ17KsgJfga/IBwBfga/NxNcg8BX4CnwFvgJfXeFrtf1aN2wiaUIsv9+aw+eyga+",
    "w91bau5v+1PNg5r4zl5/c3L53d6B9VyvP7TswlEoifkDc9fjkDZ8fgd7clB9oO70pVPCA3vqgN+",
    "AbeGWH80o387LhvKrJS2E5Q6MrOaVz9VZt3W3frNHulTrlQhZ5QzX5SV8f4ydDR/uDfTUZSnP09",
    "jLWOyGuht+B39lOe2tf/MR6UeAn8BP4CfzcLvwMf3N0dmzMOHdj7+b4uQf5cOAn/A7y4dAb8uHI",
    "hwPf4BfAR8BH2tLeOjXufZznEcDjwOPgr8HjoDfwOPA48Dj4BeAbeBx4HHhc63kc1qXAjuGn4af",
    "B38DfwN/A3zBOzT/sg4h1KR7TW7V1KYEtWZcyMMh4SOBof/9gDR4yOAAeAh4CHgI/DR4CHgIeAr",
    "0B38BDwEOwPr6NeYj759rwu3WIq+F34He8NJ/cSvzE734CP4GfwE/g53bhJ9ZVIB8Ov4N8OPSGf",
    "Djy4ciHwy8A38BHsK4CPK695hHA48Dj4K/B46A38DjwOPA4+AXgG3gceBx4HNalgL/BT0Nv4G/g",
    "b+Ah4G/AN+zThXUpWJfS8t9tHLSzT9egJ+aTBvFcNeJq+B34HS/tc9hC/Gz0uWrgJ/AT+An8BH6",
    "6xU88z4R8OPwO8uHQG/LhyIcjHw6/AHwDH8HzTOBx7TWPAB4HHgd/DR4HvYHHgceBx8EvAN/A48",
    "DjwONaz+OwLgV2DD8NPw3+Bv4G/gb+hnFq/mF9PNaleExvrfvdxuBxxkOGGQ/pr8FDglgfDx4CH",
    "gI/DR4CHgIeAr0B38BDwEOwPr6deYj759qCWN+JuBp+B37HQ/PJrcTPRtd3Aj+Bn8BP4Cfw0y1+",
    "Yl0F8uHwO8iHQ2/IhyMfjnw4/ALwDXwE6yrA49prHgE8DjwO/ho8DnoDjwOPA4+DXwC+gceBx4H",
    "HYV0K+Bv8NPQG/gb+Bh4C/gZ82z69ieAhBOtSvKS31q2PH+o3eUiwBg8ZAg8BDwEPgZ8GDwEPAQ",
    "+B3oBv4CHgIVgf3848xP1zbQNY34m4Gn4HfsdD88mtxM9G13cCP4GfwE/gJ/DTLX5iXQXy4fA7y",
    "IdDb8iHIx+OfDj8AvANfATrKsDj2mseATwOPA7+GjwOegOPA48Dj4NfAL6Bx4HHgce1nseN12n/",
    "Vy3t58cTscRYbCaaOp1MhSeTxcca9Pas+Tbncz4819A2dp2rI/fLlnIv17Dr/hODQWbXRweG9tS",
    "6pCnzy/Xs+RlLu5+ptOd4oGTOeE4H8VT7x1Mj30U8BfwEfgI/gZ/AT+DnNuMn+BT4VDvZcz382m",
    "dp9z5rPGDe5+quze14J+Z5EQcgfoLeEHci7oSf3pLnseCn4afhb6A3+Gn4afjp7fPTyA8BP7fcn",
    "of7hurZM7vEE/NFQcwXIR5APIB4APgJ/AR+Aj+Bn8BPzLcDPx9Te240jx807/MfT2xux7uQx0cc",
    "gPgJevNI3Il1rojXEa93enzTnOcUEN8gvoGfht4Q3yC+QXyD+KbD4pvwGTyHifgGfhr+Bv7GU7+",
    "HB72589MvWcq9VPM5zON9J4NHjw/UegxzkMBPw0/DT8NPw0/DT0NvHe6n8XwP/E5n2LM9/Npjaf",
    "eeMnvWg07zPoef3tyO9yLuRPyEuBO/mwC94XcTMN8KvUFv0Bv01jG/C4P8F/Jf0BvyX7zcs5Z2P",
    "2vJf70SjkcLGTDkv5D/2u78F/K5sOfHyZ6Bz7DnTpqf6LW0u7eKPfP7nO/d3I73wY6RF0CeHXl2",
    "5KGQv4PeoLfHKF9cL756ylKOH4fzqiYvheUMja7klM7N3/Fy3RXt7iaBvlmMU4xTxL2Y18G8DvS",
    "GPAvyLMizIM8CvSHPgngaeoPekGdBngV5FoxT6A15FuQLoDfkWSryLIfLyvuqyFte3qqfvXWu32",
    "mzHp9Fr26uJ721r++2XJ/b6ew5sv3m8d+xlzz3bZrWEolYRXZIVCeoqgoLNCRFFUVWjLNLxrkkX",
    "dHKrjXPzs7EycazljSTeTYupwVNlKWEJijahrNxKi1oi5v007468u0yLdZabndX7XJd5ide7g9d",
    "te0/4yuV+xJ73WLX//Xbgbf95Buk59d9/5T82E9+c9NPDr9340M/uX/ze3cPk3duv75+hH2vrft",
    "J5J9f/TjwdvLjA9evv+snb6yfWl/7xas3/OT19RfY/9r6D3/Jy50iAvGTRaIQSubJn5GvkyV2Ri",
    "NZ9v8cOUlUdjbHvhXJsn6eMjv7hn52ip2nRGLvc+Tb7FOafTtKVkmCxEiGXfMn7PUC+7TKrhHYX",
    "UV2xQvstciOFHatyv6J7PsXWC38X4CNzH4yxEodYa14ib0n2fdL7M4K+3yK/Ckr9xK5w2Q5t67d",
    "9ZMbH177We6a/7qfxH9a0IIXpCm1v9b1xlmqX1+QTVtnY/jaESaB0b8Hrq/d9pM/fzfCevPATd6",
    "HP7156637bx0jXAfv/OTc+/zbEfbtf/7kb9b5VUd+uXb73N3nb2g/r68L/ybaoHrb5th1lKTYa0",
    "XXRkq/IsWuldhL0zXiJ0HWYyfIIBk2ZeZ2x22Ut8WwvnN3H938zc3nf1WQ8RjZw/7Zwf9hC/7zY",
    "zaUNTqflS+eTGeUk0lFXFigCs2EF9kIj6mTshZdoek886ohLSaJmihkxUv6aHcQH+601MuPOYNT",
    "bOB5NRwkDZY7DNxtKu7eqYO70xbcvcqu9w5KDrIRx5GyrwxnEjpOjpOZqljy1Vvn1g9cv/Xu2u3",
    "3fuZn12pmC+dZ62VykRjYeefdg8yzXFv7x18VUKeENVbp/VWwhOOCpmM1lyPLxrm6oaZjTA5R/1",
    "YmC+z7Y2SWXZ1nnyj7plxDEfbO8ce44zF2jtdt3K3yu8MN649j1nPXrr/3HaadH60dvFXQ4Lm7u",
    "WtXfmxP+ur9L5t9H2afJHaFyKSe1tvFW6qyvhhj0nCNLLDvZV1jvP2qbhe8nUYL37n92VscUbM/",
    "Crxdap2BqyU8na6Da4csuHZoA57OSnmVZiKCJkwp0WUqacBL4GVdvJy04OUPPImXgTK8nAdWutR",
    "dJ2Blwa6Bl+Z6syPO8PJQWX5GVcVMUg4vitlMKK2Jy6K2GqFqWhFzetBtfB2nwny1b836rxyunY",
    "c4ViOfYgf/1PeNcue7nMn5ZfOYv6e5hLHMSlKeFJbohJAra09PV+329zTYfl8jvGU8WtxX2Gm9X",
    "Q3UG4nGQ6+4rLfbZl51t6Xe3YV6U+aPV7usf4eNfKzPPFeqfweJTcaSburTYJ+wTw/b54ppn38g",
    "W2OfV+vkrbu20T4bsZO/hN5c1XvF1FuPb2v09uMW6a3eOv79Fr3tL3seNxJNRsPJ1OTsRGp6Zsp",
    "dO74PvwK/4mG/8vfAR1f13jD19sYW4WOfr7bedjRJb/XsvNq+1UU7D7ivv6u5+JyIftPleP8A9u",
    "8Kp0y9fbZF9v9mHfvf1eZ+bbv8S3eL/csTGF+u6n0a4wvjy0Z9z8NOYCc26jsGO4Gd2KivH3YCO",
    "7FR3xDiOlf1noLeXNUbg95c1Ttj6u38FuF5T4vyVK3CtS6b9VnXWfIJAjf1nXtM/G219X6hcDI2",
    "NZnqb8f5ATf1zkRDEbf1fsu0k99vkZ1c8b6dBFptJ430l915pL2WevlxIhkajUdThXDUVf3iBxv",
    "HfzPt5USLcN/N/ADTXzKWSMbCoXgqNhGdTs1E9eC61fMUG9qRCJ2NRty1I1cY/1sU/1xpUfzj2I",
    "8zvbViHabT653GoYXfC4jy5zWNVcfqt4IhSciuqqKx+1bh9LQiL1Ol+JVCBVWWKjbo2qQfnDxP7",
    "rYcIe7XW18UpYx8UT06PDDsuh388/8D4c7dsQ==",
    ""
  };

  static char newstr [7165] = "";
  newstr[0] = '\0';
  for (i = 0; i < 97; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c80_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c80_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1776838281U));
  ssSetChecksum1(S,(4274207905U));
  ssSetChecksum2(S,(508987123U));
  ssSetChecksum3(S,(2558583047U));
}

static void mdlRTW_c80_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c80_ECU_baseline_S(SimStruct *S)
{
  SFc80_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc80_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc80_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc80_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c80_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c80_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c80_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c80_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c80_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c80_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c80_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c80_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c80_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c80_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c80_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c80_ECU_baseline_S;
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
    chartInstance->c80_JITStateAnimation,
    chartInstance->c80_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c80_ECU_baseline_S(chartInstance);
}

void c80_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c80_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c80_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c80_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c80_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "Cylinder_val_run_mode_sfun.h"
#include "c21_Cylinder_val_run_mode.h"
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
#define c21_IN_INIT                    (1U)
#define c21_IN_PILOT_GLO_BAL_PRO       (2U)
#define c21_IN_LOAD_GAS                (1U)
#define c21_IN_PILOT_GLO_BAL_START     (2U)
#define c21_IN_GAS                     (1U)
#define c21_b_IN_INIT                  (2U)
#define c21_IN_END                     (1U)
#define c21_IN_START                   (2U)
#define c21_IN_ACT_1                   (1U)
#define c21_IN_ACT_1_1                 (2U)
#define c21_IN_ACT_2                   (3U)
#define c21_IN_ACT_2_1                 (4U)
#define c21_IN_DELAY1                  (5U)
#define c21_IN_DELAY1_1                (6U)
#define c21_IN_DELAY2                  (7U)
#define c21_IN_DELAY2_2                (8U)
#define c21_IN_DELAY3_2                (9U)
#define c21_IN_DELAY3_3                (10U)
#define c21_IN_DELAY3_4                (11U)
#define c21_IN_DELAY3_5                (12U)
#define c21_IN_DELAY4_2                (13U)
#define c21_IN_DELAY4_3                (14U)
#define c21_IN_M0                      (15U)
#define c21_IN_M1                      (16U)
#define c21_IN_M2                      (17U)
#define c21_IN_M3                      (18U)
#define c21_IN_M4                      (19U)
#define c21_IN_def                     (1U)
#define c21_IN_def1                    (2U)
#define c21_IN_def2                    (3U)
#define c21_IN_def3                    (4U)
#define c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL (1U)
#define c21_IN_START_GAS_PILOT_GLO_BAL_CTRL (2U)
#define c21_const_PID_KI               ((uint16_T)3U)
#define c21_const_PID_KP               ((uint16_T)2U)
#define c21_const_PID_CYL_BAL_SET      ((uint16_T)1U)
#define c21_const_NUM_CYL_BAL          ((uint16_T)4U)
#define c21_const_CORRECTION           ((uint16_T)0U)
#define CALL_EVENT                     (-1)
#define c21_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c21_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void initialize_params_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void mdl_start_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void mdl_terminate_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void mdl_setup_runtime_resources_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void enable_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void disable_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_set_sim_state_side_effects_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void sf_gateway_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void ext_mode_exec_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_update_jit_animation_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_do_animation_call_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void set_sim_state_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_st);
static void c21_initialize_debuginfo_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void initSimStructsc21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_parameter(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);
static void c21_PILOT_GLO_BAL_PRO(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);
static void c21_exit_internal_LOAD_GAS(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);
static void c21_GAS(SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_DELAY3_5(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);
static void c21_broadcast_Timer_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static real_T c21_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_b_GAS_PILOT_GLO_BAL_OFFSET, const char_T
  *c21_identifier);
static real_T c21_b_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId);
static void c21_c_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_c_GAS_PILOT_GLO_BAL_TARGET_LOW, const
  char_T *c21_identifier, real_T c21_y[2]);
static void c21_d_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId,
  real_T c21_y[2]);
static boolean_T c21_e_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_b_STEP_GAS_PILOT_GLO_BAL_CTRL, const char_T *c21_identifier);
static boolean_T c21_f_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_u, const emlrtMsgIdentifier *c21_parentId);
static uint8_T c21_g_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct *
  chartInstance, const mxArray *c21_b_is_active_c21_Cylinder_val_run_mode, const
  char_T *c21_identifier);
static uint8_T c21_h_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct *
  chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId);
static uint32_T c21_i_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_b_is_GAS_PILOT_GLO_BAL_CTRL_1, const char_T
  *c21_identifier);
static uint32_T c21_j_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId);
static const mxArray *c21_k_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_b_setSimStateSideEffectsInfo, const char_T *c21_identifier);
static const mxArray *c21_l_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_u, const emlrtMsgIdentifier *c21_parentId);
static void c21_slStringInitializeDynamicBuffers
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static void c21_init_sf_message_store_memory
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance);
static const mxArray *c21_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c21_inData);
static void c21_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c21_mxArrayInData, const char_T *c21_varName, void *c21_outData);
static void c21_chart_data_browse_helper
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, int32_T
   c21_ssIdNumber, const mxArray **c21_mxData, uint8_T *c21_isValueTooBig);
static void init_dsm_address_info(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c21_doSetSimStateSideEffects = 0U;
  chartInstance->c21_setSimStateSideEffectsInfo = NULL;
  chartInstance->c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1 = 0U;
  chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_temporalCounter_i1 = 0U;
  chartInstance->c21_is_active_PILOT_GLO_BAL = 0U;
  chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_active_parameter = 0U;
  chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
  chartInstance->c21_is_active_c21_Cylinder_val_run_mode = 0U;
  chartInstance->c21_STEP = 0.0;
  chartInstance->c21_CTRL = 0.0;
  chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I = 0.0;
  chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P = 0.0;
  chartInstance->c21_CYL_BAL_AY_num = 0.0;
  chartInstance->c21_PILOT_GLO_STRATEGY = 0.0;
  chartInstance->c21_GAS_PILOT_GLO_BAL_Measured = 0.0;
  chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET = 0.0;
  chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
  chartInstance->c21_PID_KI = 3U;
  chartInstance->c21_PID_KP = 2U;
  chartInstance->c21_PID_CYL_BAL_SET = 1U;
  chartInstance->c21_NUM_CYL_BAL = 4U;
  chartInstance->c21_CORRECTION = 0U;
  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c21_out = 0.0;
  }

  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 7U,
                    chartInstance->c21_STEP);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 0U,
                    chartInstance->c21_CTRL);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 3U,
                    chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 4U,
                    chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 1U,
                    chartInstance->c21_CYL_BAL_AY_num);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                    chartInstance->c21_PILOT_GLO_STRATEGY);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 2U,
                    chartInstance->c21_GAS_PILOT_GLO_BAL_Measured);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 5U,
                    chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                    chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 35U, (real_T)
                    chartInstance->c21_PID_KI);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 36U, (real_T)
                    chartInstance->c21_PID_KP);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 34U, (real_T)
                    chartInstance->c21_PID_CYL_BAL_SET);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 33U, (real_T)
                    chartInstance->c21_NUM_CYL_BAL);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 32U, (real_T)
                    chartInstance->c21_CORRECTION);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 30U,
                    *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 31U,
                    *chartInstance->c21_out);
  c21_initialize_debuginfo_c21_Cylinder_val_run_mode(chartInstance);
}

static void initialize_params_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  static const int32_T c21_e_postfixPredicateTree[8] = { 0, 1, -3, 2, -2, 3, -3,
    -1 };

  static const int32_T c21_f_postfixPredicateTree[7] = { 0, 1, -3, 2, -2, 3, -3
  };

  static const int32_T c21_b_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c21_e_relationalopEps[4] = { 0, 0, -1, 0 };

  static const int32_T c21_e_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c21_e_relopTxtEndIdx[4] = { 32, 65, 84, 108 };

  static const int32_T c21_e_relopTxtStartIdx[4] = { 5, 36, 75, 89 };

  static const int32_T c21_f_relationalopEps[4] = { 0, 0, -1, 0 };

  static const int32_T c21_f_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c21_f_relopTxtEndIdx[4] = { 30, 63, 81, 106 };

  static const int32_T c21_f_relopTxtStartIdx[4] = { 3, 34, 72, 87 };

  static const int32_T c21_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c21_ib_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_lb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c21_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c21_b_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_b_relationalopType[2] = { 0, 0 };

  static const int32_T c21_b_relopTxtEndIdx[2] = { 17, 33 };

  static const int32_T c21_b_relopTxtStartIdx[2] = { 3, 21 };

  static const int32_T c21_bb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_db_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_gb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_h_relationalopEps[2] = { 0, -1 };

  static const int32_T c21_h_relationalopType[2] = { 0, 0 };

  static const int32_T c21_h_relopTxtEndIdx[2] = { 28, 40 };

  static const int32_T c21_h_relopTxtStartIdx[2] = { 1, 31 };

  static const int32_T c21_hb_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_hb_relationalopType[2] = { 5, 2 };

  static const int32_T c21_hb_relopTxtEndIdx[2] = { 26, 54 };

  static const int32_T c21_hb_relopTxtStartIdx[2] = { 1, 30 };

  static const int32_T c21_i_relationalopEps[2] = { -1, 0 };

  static const int32_T c21_i_relationalopType[2] = { 1, 1 };

  static const int32_T c21_i_relopTxtEndIdx[2] = { 10, 31 };

  static const int32_T c21_i_relopTxtStartIdx[2] = { 1, 12 };

  static const int32_T c21_ib_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_ib_relationalopType[2] = { 5, 2 };

  static const int32_T c21_ib_relopTxtEndIdx[2] = { 26, 54 };

  static const int32_T c21_ib_relopTxtStartIdx[2] = { 1, 30 };

  static const int32_T c21_k_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_k_relationalopType[2] = { 5, 2 };

  static const int32_T c21_k_relopTxtEndIdx[2] = { 28, 63 };

  static const int32_T c21_k_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c21_l_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_l_relationalopType[2] = { 5, 2 };

  static const int32_T c21_l_relopTxtEndIdx[2] = { 28, 63 };

  static const int32_T c21_l_relopTxtStartIdx[2] = { 2, 39 };

  static const int32_T c21_q_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_relationalopEps[2] = { -1, -1 };

  static const int32_T c21_relationalopType[2] = { 0, 0 };

  static const int32_T c21_relopTxtEndIdx[2] = { 15, 31 };

  static const int32_T c21_relopTxtStartIdx[2] = { 1, 19 };

  static const int32_T c21_t_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_v_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c21_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_ab_relationalopEps[1] = { -1 };

  static const int32_T c21_ab_relationalopType[1] = { 4 };

  static const int32_T c21_ab_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_bb_relationalopEps[1] = { -1 };

  static const int32_T c21_bb_relationalopType[1] = { 5 };

  static const int32_T c21_bb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c21_bb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_c_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_c_relationalopEps[1] = { -1 };

  static const int32_T c21_c_relationalopType[1] = { 0 };

  static const int32_T c21_c_relopTxtEndIdx[1] = { 22 };

  static const int32_T c21_c_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_cb_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_cb_relationalopEps[1] = { -1 };

  static const int32_T c21_cb_relationalopType[1] = { 2 };

  static const int32_T c21_cb_relopTxtEndIdx[1] = { 26 };

  static const int32_T c21_cb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_d_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_d_relationalopEps[1] = { -1 };

  static const int32_T c21_d_relationalopType[1] = { 1 };

  static const int32_T c21_d_relopTxtEndIdx[1] = { 23 };

  static const int32_T c21_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_db_relationalopEps[1] = { -1 };

  static const int32_T c21_db_relationalopType[1] = { 3 };

  static const int32_T c21_db_relopTxtEndIdx[1] = { 41 };

  static const int32_T c21_db_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_eb_relationalopEps[1] = { -1 };

  static const int32_T c21_eb_relationalopType[1] = { 3 };

  static const int32_T c21_eb_relopTxtEndIdx[1] = { 40 };

  static const int32_T c21_eb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_fb_relationalopEps[1] = { -1 };

  static const int32_T c21_fb_relationalopType[1] = { 5 };

  static const int32_T c21_fb_relopTxtEndIdx[1] = { 28 };

  static const int32_T c21_fb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_g_relationalopEps[1] = { 0 };

  static const int32_T c21_g_relationalopType[1] = { 0 };

  static const int32_T c21_g_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_gb_relationalopEps[1] = { -1 };

  static const int32_T c21_gb_relationalopType[1] = { 5 };

  static const int32_T c21_gb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c21_gb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_j_relationalopEps[1] = { -1 };

  static const int32_T c21_j_relationalopType[1] = { 3 };

  static const int32_T c21_j_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_j_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_jb_relationalopEps[1] = { 0 };

  static const int32_T c21_jb_relationalopType[1] = { 0 };

  static const int32_T c21_jb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c21_jb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_kb_relationalopEps[1] = { 0 };

  static const int32_T c21_kb_relationalopType[1] = { 0 };

  static const int32_T c21_kb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c21_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_m_relationalopEps[1] = { -1 };

  static const int32_T c21_m_relationalopType[1] = { 4 };

  static const int32_T c21_m_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_m_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_n_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_n_relationalopEps[1] = { -1 };

  static const int32_T c21_n_relationalopType[1] = { 0 };

  static const int32_T c21_n_relopTxtEndIdx[1] = { 10 };

  static const int32_T c21_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_o_relationalopEps[1] = { -1 };

  static const int32_T c21_o_relationalopType[1] = { 4 };

  static const int32_T c21_o_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_o_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_p_relationalopEps[1] = { -1 };

  static const int32_T c21_p_relationalopType[1] = { 1 };

  static const int32_T c21_p_relopTxtEndIdx[1] = { 10 };

  static const int32_T c21_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c21_q_relationalopEps[1] = { -1 };

  static const int32_T c21_q_relationalopType[1] = { 3 };

  static const int32_T c21_q_relopTxtEndIdx[1] = { 40 };

  static const int32_T c21_q_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_r_relationalopEps[1] = { -1 };

  static const int32_T c21_r_relationalopType[1] = { 3 };

  static const int32_T c21_r_relopTxtEndIdx[1] = { 39 };

  static const int32_T c21_r_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_s_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_s_relationalopEps[1] = { -1 };

  static const int32_T c21_s_relationalopType[1] = { 5 };

  static const int32_T c21_s_relopTxtEndIdx[1] = { 28 };

  static const int32_T c21_s_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_t_relationalopEps[1] = { -1 };

  static const int32_T c21_t_relationalopType[1] = { 5 };

  static const int32_T c21_t_relopTxtEndIdx[1] = { 29 };

  static const int32_T c21_t_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_u_relationalopEps[1] = { -1 };

  static const int32_T c21_u_relationalopType[1] = { 4 };

  static const int32_T c21_u_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_u_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_v_relationalopEps[1] = { -1 };

  static const int32_T c21_v_relationalopType[1] = { 3 };

  static const int32_T c21_v_relopTxtEndIdx[1] = { 41 };

  static const int32_T c21_v_relopTxtStartIdx[1] = { 3 };

  static const int32_T c21_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_w_relationalopEps[1] = { -1 };

  static const int32_T c21_w_relationalopType[1] = { 2 };

  static const int32_T c21_w_relopTxtEndIdx[1] = { 26 };

  static const int32_T c21_w_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_x_relationalopEps[1] = { -1 };

  static const int32_T c21_x_relationalopType[1] = { 3 };

  static const int32_T c21_x_relopTxtEndIdx[1] = { 40 };

  static const int32_T c21_x_relopTxtStartIdx[1] = { 2 };

  static const int32_T c21_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c21_y_relationalopEps[1] = { -1 };

  static const int32_T c21_y_relationalopType[1] = { 5 };

  static const int32_T c21_y_relopTxtEndIdx[1] = { 27 };

  static const int32_T c21_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c21_e_transitionTxtEndIdx[4] = { 32U, 65U, 84U, 108U };

  static const uint32_T c21_e_transitionTxtStartIdx[4] = { 5U, 36U, 75U, 89U };

  static const uint32_T c21_f_transitionTxtEndIdx[4] = { 30U, 63U, 81U, 106U };

  static const uint32_T c21_f_transitionTxtStartIdx[4] = { 3U, 34U, 72U, 87U };

  static const uint32_T c21_b_transitionTxtEndIdx[2] = { 17U, 33U };

  static const uint32_T c21_b_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c21_h_transitionTxtEndIdx[2] = { 28U, 40U };

  static const uint32_T c21_h_transitionTxtStartIdx[2] = { 1U, 31U };

  static const uint32_T c21_hb_transitionTxtEndIdx[2] = { 26U, 54U };

  static const uint32_T c21_hb_transitionTxtStartIdx[2] = { 1U, 30U };

  static const uint32_T c21_i_transitionTxtEndIdx[2] = { 10U, 31U };

  static const uint32_T c21_i_transitionTxtStartIdx[2] = { 1U, 12U };

  static const uint32_T c21_ib_transitionTxtEndIdx[2] = { 26U, 54U };

  static const uint32_T c21_ib_transitionTxtStartIdx[2] = { 1U, 30U };

  static const uint32_T c21_k_transitionTxtEndIdx[2] = { 28U, 63U };

  static const uint32_T c21_k_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c21_l_transitionTxtEndIdx[2] = { 28U, 63U };

  static const uint32_T c21_l_transitionTxtStartIdx[2] = { 2U, 39U };

  static const uint32_T c21_lb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c21_lb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c21_transitionTxtEndIdx[2] = { 15U, 31U };

  static const uint32_T c21_transitionTxtStartIdx[2] = { 1U, 19U };

  static const uint32_T c21_ab_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_ab_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_bb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c21_bb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_c_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c21_c_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_cb_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c21_cb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_d_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c21_d_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_db_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c21_db_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_eb_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c21_eb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_fb_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c21_fb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_g_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_gb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c21_gb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_j_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_j_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_jb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c21_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_kb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c21_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_m_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_m_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_n_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c21_n_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_o_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_o_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_p_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c21_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_q_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c21_q_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_r_transitionTxtEndIdx[1] = { 39U };

  static const uint32_T c21_r_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_s_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c21_s_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_saturationTxtEndIdx[1] = { 140U };

  static const uint32_T c21_saturationTxtStartIdx[1] = { 126U };

  static const uint32_T c21_t_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c21_t_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_u_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_u_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_v_transitionTxtEndIdx[1] = { 41U };

  static const uint32_T c21_v_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c21_w_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c21_w_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_x_transitionTxtEndIdx[1] = { 40U };

  static const uint32_T c21_x_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c21_y_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c21_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c21_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c21_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c21_b_decisionTxtEndIdx = 0U;
  static const uint32_T c21_b_decisionTxtStartIdx = 0U;
  static const uint32_T c21_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_c_decisionTxtEndIdx = 0U;
  static const uint32_T c21_c_decisionTxtStartIdx = 0U;
  static const uint32_T c21_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_d_decisionTxtEndIdx = 0U;
  static const uint32_T c21_d_decisionTxtStartIdx = 0U;
  static const uint32_T c21_db_decisionTxtEndIdx = 0U;
  static const uint32_T c21_db_decisionTxtStartIdx = 0U;
  static const uint32_T c21_decisionTxtEndIdx = 0U;
  static const uint32_T c21_decisionTxtStartIdx = 0U;
  static const uint32_T c21_e_decisionTxtEndIdx = 0U;
  static const uint32_T c21_e_decisionTxtStartIdx = 0U;
  static const uint32_T c21_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_f_decisionTxtEndIdx = 0U;
  static const uint32_T c21_f_decisionTxtStartIdx = 0U;
  static const uint32_T c21_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_g_decisionTxtEndIdx = 0U;
  static const uint32_T c21_g_decisionTxtStartIdx = 0U;
  static const uint32_T c21_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_h_decisionTxtEndIdx = 0U;
  static const uint32_T c21_h_decisionTxtStartIdx = 0U;
  static const uint32_T c21_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_i_decisionTxtEndIdx = 0U;
  static const uint32_T c21_i_decisionTxtStartIdx = 0U;
  static const uint32_T c21_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c21_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c21_j_decisionTxtEndIdx = 0U;
  static const uint32_T c21_j_decisionTxtStartIdx = 0U;
  static const uint32_T c21_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_k_decisionTxtEndIdx = 0U;
  static const uint32_T c21_k_decisionTxtStartIdx = 0U;
  static const uint32_T c21_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c21_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c21_l_decisionTxtEndIdx = 0U;
  static const uint32_T c21_l_decisionTxtStartIdx = 0U;
  static const uint32_T c21_m_decisionTxtEndIdx = 0U;
  static const uint32_T c21_m_decisionTxtStartIdx = 0U;
  static const uint32_T c21_n_decisionTxtEndIdx = 0U;
  static const uint32_T c21_n_decisionTxtStartIdx = 0U;
  static const uint32_T c21_o_decisionTxtEndIdx = 0U;
  static const uint32_T c21_o_decisionTxtStartIdx = 0U;
  static const uint32_T c21_p_decisionTxtEndIdx = 0U;
  static const uint32_T c21_p_decisionTxtStartIdx = 0U;
  static const uint32_T c21_q_decisionTxtEndIdx = 0U;
  static const uint32_T c21_q_decisionTxtStartIdx = 0U;
  static const uint32_T c21_r_decisionTxtEndIdx = 0U;
  static const uint32_T c21_r_decisionTxtStartIdx = 0U;
  static const uint32_T c21_s_decisionTxtEndIdx = 0U;
  static const uint32_T c21_s_decisionTxtStartIdx = 0U;
  static const uint32_T c21_t_decisionTxtEndIdx = 0U;
  static const uint32_T c21_t_decisionTxtStartIdx = 0U;
  static const uint32_T c21_u_decisionTxtEndIdx = 0U;
  static const uint32_T c21_u_decisionTxtStartIdx = 0U;
  static const uint32_T c21_v_decisionTxtEndIdx = 0U;
  static const uint32_T c21_v_decisionTxtStartIdx = 0U;
  static const uint32_T c21_w_decisionTxtEndIdx = 0U;
  static const uint32_T c21_w_decisionTxtStartIdx = 0U;
  static const uint32_T c21_x_decisionTxtEndIdx = 0U;
  static const uint32_T c21_x_decisionTxtStartIdx = 0U;
  static const uint32_T c21_y_decisionTxtEndIdx = 0U;
  static const uint32_T c21_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c21_chart_data_browse_helper);
  chartInstance->c21_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c21_RuntimeVar,
    &chartInstance->c21_IsDebuggerActive,
    &chartInstance->c21_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c21_mlFcnLineNumber, &chartInstance->c21_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c21_covrtInstance, 36U, 1U,
    91U, 74U);
  covrtChartInitFcn(chartInstance->c21_covrtInstance, 3U, false, false, false);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c21_decisionTxtStartIdx, &c21_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c21_b_decisionTxtStartIdx,
                    &c21_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c21_c_decisionTxtStartIdx,
                    &c21_c_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c21_covrtInstance, 4U, 2U, 1U,
    c21_saturationTxtStartIdx, c21_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 3U, 2U, true, false, false,
                    0U, &c21_d_decisionTxtStartIdx, &c21_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c21_e_decisionTxtStartIdx,
                    &c21_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 5U, 2U, true, true, false,
                    0U, &c21_f_decisionTxtStartIdx, &c21_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 6U, 2U, true, true, false,
                    0U, &c21_g_decisionTxtStartIdx, &c21_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 7U, 19U, true, true, false,
                    0U, &c21_h_decisionTxtStartIdx, &c21_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c21_i_decisionTxtStartIdx,
                    &c21_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c21_j_decisionTxtStartIdx,
                    &c21_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c21_k_decisionTxtStartIdx,
                    &c21_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c21_l_decisionTxtStartIdx,
                    &c21_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c21_m_decisionTxtStartIdx,
                    &c21_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c21_n_decisionTxtStartIdx,
                    &c21_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c21_o_decisionTxtStartIdx,
                    &c21_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c21_p_decisionTxtStartIdx,
                    &c21_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c21_q_decisionTxtStartIdx,
                    &c21_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c21_r_decisionTxtStartIdx,
                    &c21_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c21_s_decisionTxtStartIdx,
                    &c21_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c21_t_decisionTxtStartIdx,
                    &c21_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c21_u_decisionTxtStartIdx,
                    &c21_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c21_v_decisionTxtStartIdx,
                    &c21_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c21_w_decisionTxtStartIdx,
                    &c21_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c21_x_decisionTxtStartIdx,
                    &c21_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c21_y_decisionTxtStartIdx,
                    &c21_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c21_ab_decisionTxtStartIdx,
                    &c21_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c21_bb_decisionTxtStartIdx,
                    &c21_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 27U, 2U, true, true, false,
                    0U, &c21_cb_decisionTxtStartIdx, &c21_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c21_db_decisionTxtStartIdx,
                    &c21_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c21_eb_decisionTxtStartIdx,
                    &c21_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c21_fb_decisionTxtStartIdx,
                    &c21_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 31U, 4U, true, false,
                    false, 0U, &c21_gb_decisionTxtStartIdx,
                    &c21_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c21_hb_decisionTxtStartIdx,
                    &c21_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c21_ib_decisionTxtStartIdx,
                    &c21_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c21_jb_decisionTxtStartIdx,
                    &c21_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c21_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c21_kb_decisionTxtStartIdx,
                    &c21_kb_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 67U, 2,
                    c21_transitionTxtStartIdx, c21_transitionTxtEndIdx, 3U,
                    c21_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 67U, 2,
    c21_relopTxtStartIdx, c21_relopTxtEndIdx, c21_relationalopEps,
    c21_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 72U, 2,
                    c21_b_transitionTxtStartIdx, c21_b_transitionTxtEndIdx, 4U,
                    c21_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 72U, 2,
    c21_b_relopTxtStartIdx, c21_b_relopTxtEndIdx, c21_b_relationalopEps,
    c21_b_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 61U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 63U, 1,
                    c21_c_transitionTxtStartIdx, c21_c_transitionTxtEndIdx, 1U,
                    c21_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 63U, 1,
    c21_c_relopTxtStartIdx, c21_c_relopTxtEndIdx, c21_c_relationalopEps,
    c21_c_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 69U, 1,
                    c21_d_transitionTxtStartIdx, c21_d_transitionTxtEndIdx, 1U,
                    c21_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 69U, 1,
    c21_d_relopTxtStartIdx, c21_d_relopTxtEndIdx, c21_d_relationalopEps,
    c21_d_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 70U, 4,
                    c21_e_transitionTxtStartIdx, c21_e_transitionTxtEndIdx, 8U,
                    c21_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 70U, 4,
    c21_e_relopTxtStartIdx, c21_e_relopTxtEndIdx, c21_e_relationalopEps,
    c21_e_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 71U, 4,
                    c21_f_transitionTxtStartIdx, c21_f_transitionTxtEndIdx, 7U,
                    c21_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 71U, 4,
    c21_f_relopTxtStartIdx, c21_f_relopTxtEndIdx, c21_f_relationalopEps,
    c21_f_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 74U, 1,
                    c21_g_transitionTxtStartIdx, c21_g_transitionTxtEndIdx, 1U,
                    c21_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 74U, 1,
    c21_g_relopTxtStartIdx, c21_g_relopTxtEndIdx, c21_g_relationalopEps,
    c21_g_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 81U, 2,
                    c21_h_transitionTxtStartIdx, c21_h_transitionTxtEndIdx, 3U,
                    c21_h_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 81U, 2,
    c21_h_relopTxtStartIdx, c21_h_relopTxtEndIdx, c21_h_relationalopEps,
    c21_h_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 62U, 2,
                    c21_i_transitionTxtStartIdx, c21_i_transitionTxtEndIdx, 3U,
                    c21_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 62U, 2,
    c21_i_relopTxtStartIdx, c21_i_relopTxtEndIdx, c21_i_relationalopEps,
    c21_i_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 5U, 1,
                    c21_j_transitionTxtStartIdx, c21_j_transitionTxtEndIdx, 1U,
                    c21_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 5U, 1,
    c21_j_relopTxtStartIdx, c21_j_relopTxtEndIdx, c21_j_relationalopEps,
    c21_j_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 6U, 2,
                    c21_k_transitionTxtStartIdx, c21_k_transitionTxtEndIdx, 3U,
                    c21_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 6U, 2,
    c21_k_relopTxtStartIdx, c21_k_relopTxtEndIdx, c21_k_relationalopEps,
    c21_k_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 8U, 2,
                    c21_l_transitionTxtStartIdx, c21_l_transitionTxtEndIdx, 3U,
                    c21_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 8U, 2,
    c21_l_relopTxtStartIdx, c21_l_relopTxtEndIdx, c21_l_relationalopEps,
    c21_l_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 7U, 1,
                    c21_m_transitionTxtStartIdx, c21_m_transitionTxtEndIdx, 1U,
                    c21_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 7U, 1,
    c21_m_relopTxtStartIdx, c21_m_relopTxtEndIdx, c21_m_relationalopEps,
    c21_m_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 58U, 1,
                    c21_n_transitionTxtStartIdx, c21_n_transitionTxtEndIdx, 1U,
                    c21_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 58U, 1,
    c21_n_relopTxtStartIdx, c21_n_relopTxtEndIdx, c21_n_relationalopEps,
    c21_n_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 57U, 1,
                    c21_o_transitionTxtStartIdx, c21_o_transitionTxtEndIdx, 1U,
                    c21_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 57U, 1,
    c21_o_relopTxtStartIdx, c21_o_relopTxtEndIdx, c21_o_relationalopEps,
    c21_o_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 16U, 1,
                    c21_p_transitionTxtStartIdx, c21_p_transitionTxtEndIdx, 1U,
                    c21_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 16U, 1,
    c21_p_relopTxtStartIdx, c21_p_relopTxtEndIdx, c21_p_relationalopEps,
    c21_p_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 53U, 1,
                    c21_q_transitionTxtStartIdx, c21_q_transitionTxtEndIdx, 2U,
                    c21_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 53U, 1,
    c21_q_relopTxtStartIdx, c21_q_relopTxtEndIdx, c21_q_relationalopEps,
    c21_q_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 18U, 1,
                    c21_r_transitionTxtStartIdx, c21_r_transitionTxtEndIdx, 1U,
                    c21_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 18U, 1,
    c21_r_relopTxtStartIdx, c21_r_relopTxtEndIdx, c21_r_relationalopEps,
    c21_r_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 60U, 1,
                    c21_s_transitionTxtStartIdx, c21_s_transitionTxtEndIdx, 1U,
                    c21_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 60U, 1,
    c21_s_relopTxtStartIdx, c21_s_relopTxtEndIdx, c21_s_relationalopEps,
    c21_s_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 19U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 21U, 1,
                    c21_t_transitionTxtStartIdx, c21_t_transitionTxtEndIdx, 2U,
                    c21_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 21U, 1,
    c21_t_relopTxtStartIdx, c21_t_relopTxtEndIdx, c21_t_relationalopEps,
    c21_t_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 59U, 1,
                    c21_u_transitionTxtStartIdx, c21_u_transitionTxtEndIdx, 1U,
                    c21_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 59U, 1,
    c21_u_relopTxtStartIdx, c21_u_relopTxtEndIdx, c21_u_relationalopEps,
    c21_u_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 56U, 1,
                    c21_v_transitionTxtStartIdx, c21_v_transitionTxtEndIdx, 2U,
                    c21_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 56U, 1,
    c21_v_relopTxtStartIdx, c21_v_relopTxtEndIdx, c21_v_relationalopEps,
    c21_v_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 39U, 1,
                    c21_w_transitionTxtStartIdx, c21_w_transitionTxtEndIdx, 1U,
                    c21_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 39U, 1,
    c21_w_relopTxtStartIdx, c21_w_relopTxtEndIdx, c21_w_relationalopEps,
    c21_w_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 24U, 1,
                    c21_x_transitionTxtStartIdx, c21_x_transitionTxtEndIdx, 1U,
                    c21_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 24U, 1,
    c21_x_relopTxtStartIdx, c21_x_relopTxtEndIdx, c21_x_relationalopEps,
    c21_x_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 50U, 1,
                    c21_y_transitionTxtStartIdx, c21_y_transitionTxtEndIdx, 1U,
                    c21_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 50U, 1,
    c21_y_relopTxtStartIdx, c21_y_relopTxtEndIdx, c21_y_relationalopEps,
    c21_y_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 28U, 1,
                    c21_ab_transitionTxtStartIdx, c21_ab_transitionTxtEndIdx, 1U,
                    c21_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 28U, 1,
    c21_ab_relopTxtStartIdx, c21_ab_relopTxtEndIdx, c21_ab_relationalopEps,
    c21_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 29U, 1,
                    c21_bb_transitionTxtStartIdx, c21_bb_transitionTxtEndIdx, 2U,
                    c21_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 29U, 1,
    c21_bb_relopTxtStartIdx, c21_bb_relopTxtEndIdx, c21_bb_relationalopEps,
    c21_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 31U, 1,
                    c21_cb_transitionTxtStartIdx, c21_cb_transitionTxtEndIdx, 1U,
                    c21_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 31U, 1,
    c21_cb_relopTxtStartIdx, c21_cb_relopTxtEndIdx, c21_cb_relationalopEps,
    c21_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 32U, 1,
                    c21_db_transitionTxtStartIdx, c21_db_transitionTxtEndIdx, 2U,
                    c21_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 32U, 1,
    c21_db_relopTxtStartIdx, c21_db_relopTxtEndIdx, c21_db_relationalopEps,
    c21_db_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 33U, 1,
                    c21_eb_transitionTxtStartIdx, c21_eb_transitionTxtEndIdx, 1U,
                    c21_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 33U, 1,
    c21_eb_relopTxtStartIdx, c21_eb_relopTxtEndIdx, c21_eb_relationalopEps,
    c21_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 51U, 1,
                    c21_fb_transitionTxtStartIdx, c21_fb_transitionTxtEndIdx, 1U,
                    c21_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 51U, 1,
    c21_fb_relopTxtStartIdx, c21_fb_relopTxtEndIdx, c21_fb_relationalopEps,
    c21_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 36U, 1,
                    c21_gb_transitionTxtStartIdx, c21_gb_transitionTxtEndIdx, 2U,
                    c21_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 36U, 1,
    c21_gb_relopTxtStartIdx, c21_gb_relopTxtEndIdx, c21_gb_relationalopEps,
    c21_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 88U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 87U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 82U, 2,
                    c21_hb_transitionTxtStartIdx, c21_hb_transitionTxtEndIdx, 3U,
                    c21_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 82U, 2,
    c21_hb_relopTxtStartIdx, c21_hb_relopTxtEndIdx, c21_hb_relationalopEps,
    c21_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 86U, 2,
                    c21_ib_transitionTxtStartIdx, c21_ib_transitionTxtEndIdx, 3U,
                    c21_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 86U, 2,
    c21_ib_relopTxtStartIdx, c21_ib_relopTxtEndIdx, c21_ib_relationalopEps,
    c21_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 4U, 1,
                    c21_jb_transitionTxtStartIdx, c21_jb_transitionTxtEndIdx, 1U,
                    c21_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 4U, 1,
    c21_jb_relopTxtStartIdx, c21_jb_relopTxtEndIdx, c21_jb_relationalopEps,
    c21_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 0U, 1,
                    c21_kb_transitionTxtStartIdx, c21_kb_transitionTxtEndIdx, 1U,
                    c21_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c21_covrtInstance, 0U, 1,
    c21_kb_relopTxtStartIdx, c21_kb_relopTxtEndIdx, c21_kb_relationalopEps,
    c21_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 1U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c21_covrtInstance, 3U, 2,
                    c21_lb_transitionTxtStartIdx, c21_lb_transitionTxtEndIdx, 3U,
                    c21_lb_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c21_RuntimeVar);
  sf_mex_destroy(&chartInstance->c21_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c21_covrtInstance);
}

static void enable_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c21_set_sim_state_side_effects_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  if (chartInstance->c21_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 ==
         c21_IN_START_GAS_PILOT_GLO_BAL_CTRL) && (sf_mex_sub
         (chartInstance->c21_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 4) == 0.0)) {
      chartInstance->c21_temporalCounter_i1 = 0U;
    }

    chartInstance->c21_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  int32_T c21_i;
  int32_T c21_i1;
  int32_T c21_i10;
  int32_T c21_i2;
  int32_T c21_i3;
  int32_T c21_i4;
  int32_T c21_i5;
  int32_T c21_i6;
  int32_T c21_i7;
  int32_T c21_i8;
  int32_T c21_i9;
  c21_set_sim_state_side_effects_c21_Cylinder_val_run_mode(chartInstance);
  for (c21_i = 0; c21_i < 2; c21_i++) {
    (*chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[c21_i] =
      (*chartInstance->c21_b_GAS_PILOT_GLO_BAL_TARGET_LOW)[c21_i];
  }

  for (c21_i1 = 0; c21_i1 < 2; c21_i1++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 29U,
                      (*chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[c21_i1]);
  }

  chartInstance->c21_JITTransitionAnimation[0] = 0U;
  chartInstance->c21_JITTransitionAnimation[1] = 0U;
  chartInstance->c21_JITTransitionAnimation[2] = 0U;
  chartInstance->c21_JITTransitionAnimation[3] = 0U;
  chartInstance->c21_JITTransitionAnimation[4] = 0U;
  chartInstance->c21_JITTransitionAnimation[5] = 0U;
  chartInstance->c21_JITTransitionAnimation[6] = 0U;
  chartInstance->c21_JITTransitionAnimation[7] = 0U;
  chartInstance->c21_JITTransitionAnimation[8] = 0U;
  chartInstance->c21_JITTransitionAnimation[9] = 0U;
  chartInstance->c21_JITTransitionAnimation[10] = 0U;
  chartInstance->c21_JITTransitionAnimation[11] = 0U;
  chartInstance->c21_JITTransitionAnimation[12] = 0U;
  chartInstance->c21_JITTransitionAnimation[13] = 0U;
  chartInstance->c21_JITTransitionAnimation[14] = 0U;
  chartInstance->c21_JITTransitionAnimation[15] = 0U;
  chartInstance->c21_JITTransitionAnimation[16] = 0U;
  chartInstance->c21_JITTransitionAnimation[17] = 0U;
  chartInstance->c21_JITTransitionAnimation[18] = 0U;
  chartInstance->c21_JITTransitionAnimation[19] = 0U;
  chartInstance->c21_JITTransitionAnimation[20] = 0U;
  chartInstance->c21_JITTransitionAnimation[21] = 0U;
  chartInstance->c21_JITTransitionAnimation[22] = 0U;
  chartInstance->c21_JITTransitionAnimation[23] = 0U;
  chartInstance->c21_JITTransitionAnimation[24] = 0U;
  chartInstance->c21_JITTransitionAnimation[25] = 0U;
  chartInstance->c21_JITTransitionAnimation[26] = 0U;
  chartInstance->c21_JITTransitionAnimation[27] = 0U;
  chartInstance->c21_JITTransitionAnimation[28] = 0U;
  chartInstance->c21_JITTransitionAnimation[29] = 0U;
  chartInstance->c21_JITTransitionAnimation[30] = 0U;
  chartInstance->c21_JITTransitionAnimation[31] = 0U;
  chartInstance->c21_JITTransitionAnimation[32] = 0U;
  chartInstance->c21_JITTransitionAnimation[33] = 0U;
  chartInstance->c21_JITTransitionAnimation[34] = 0U;
  chartInstance->c21_JITTransitionAnimation[35] = 0U;
  chartInstance->c21_JITTransitionAnimation[36] = 0U;
  chartInstance->c21_JITTransitionAnimation[37] = 0U;
  chartInstance->c21_JITTransitionAnimation[38] = 0U;
  chartInstance->c21_JITTransitionAnimation[39] = 0U;
  chartInstance->c21_JITTransitionAnimation[40] = 0U;
  chartInstance->c21_JITTransitionAnimation[41] = 0U;
  chartInstance->c21_JITTransitionAnimation[42] = 0U;
  chartInstance->c21_JITTransitionAnimation[43] = 0U;
  chartInstance->c21_JITTransitionAnimation[44] = 0U;
  chartInstance->c21_JITTransitionAnimation[45] = 0U;
  chartInstance->c21_JITTransitionAnimation[46] = 0U;
  chartInstance->c21_JITTransitionAnimation[47] = 0U;
  chartInstance->c21_JITTransitionAnimation[48] = 0U;
  chartInstance->c21_JITTransitionAnimation[49] = 0U;
  chartInstance->c21_JITTransitionAnimation[50] = 0U;
  chartInstance->c21_JITTransitionAnimation[51] = 0U;
  chartInstance->c21_JITTransitionAnimation[52] = 0U;
  chartInstance->c21_JITTransitionAnimation[53] = 0U;
  chartInstance->c21_JITTransitionAnimation[54] = 0U;
  chartInstance->c21_JITTransitionAnimation[55] = 0U;
  chartInstance->c21_JITTransitionAnimation[56] = 0U;
  chartInstance->c21_JITTransitionAnimation[57] = 0U;
  chartInstance->c21_JITTransitionAnimation[58] = 0U;
  chartInstance->c21_JITTransitionAnimation[59] = 0U;
  chartInstance->c21_JITTransitionAnimation[60] = 0U;
  chartInstance->c21_JITTransitionAnimation[61] = 0U;
  chartInstance->c21_JITTransitionAnimation[62] = 0U;
  chartInstance->c21_JITTransitionAnimation[63] = 0U;
  chartInstance->c21_JITTransitionAnimation[64] = 0U;
  chartInstance->c21_JITTransitionAnimation[65] = 0U;
  chartInstance->c21_JITTransitionAnimation[66] = 0U;
  chartInstance->c21_JITTransitionAnimation[67] = 0U;
  chartInstance->c21_JITTransitionAnimation[68] = 0U;
  chartInstance->c21_JITTransitionAnimation[69] = 0U;
  chartInstance->c21_JITTransitionAnimation[70] = 0U;
  chartInstance->c21_JITTransitionAnimation[71] = 0U;
  chartInstance->c21_JITTransitionAnimation[72] = 0U;
  chartInstance->c21_JITTransitionAnimation[73] = 0U;
  chartInstance->c21_JITTransitionAnimation[74] = 0U;
  chartInstance->c21_JITTransitionAnimation[75] = 0U;
  chartInstance->c21_JITTransitionAnimation[76] = 0U;
  chartInstance->c21_JITTransitionAnimation[77] = 0U;
  chartInstance->c21_JITTransitionAnimation[78] = 0U;
  chartInstance->c21_JITTransitionAnimation[79] = 0U;
  chartInstance->c21_JITTransitionAnimation[80] = 0U;
  chartInstance->c21_JITTransitionAnimation[81] = 0U;
  chartInstance->c21_JITTransitionAnimation[82] = 0U;
  chartInstance->c21_JITTransitionAnimation[83] = 0U;
  chartInstance->c21_JITTransitionAnimation[84] = 0U;
  chartInstance->c21_JITTransitionAnimation[85] = 0U;
  chartInstance->c21_JITTransitionAnimation[86] = 0U;
  chartInstance->c21_JITTransitionAnimation[87] = 0U;
  chartInstance->c21_JITTransitionAnimation[88] = 0U;
  chartInstance->c21_JITTransitionAnimation[89] = 0U;
  chartInstance->c21_JITTransitionAnimation[90] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 28U,
                    *chartInstance->c21_MODE);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 27U,
                    *chartInstance->c21_LOAD_HYS);
  for (c21_i2 = 0; c21_i2 < 3; c21_i2++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 26U,
                      (*chartInstance->c21_LOAD_POINT)[c21_i2]);
  }

  for (c21_i3 = 0; c21_i3 < 5; c21_i3++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 25U,
                      (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[c21_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 24U, (real_T)
                    *chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 23U, (real_T)
                    *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 22U, (real_T)
                    *chartInstance->c21_PILOT_GLO_BAL_OP);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 21U,
                    *chartInstance->c21_LFUEL_MODE_APPLIED);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 20U,
                    *chartInstance->c21_OP_MODE);
  for (c21_i4 = 0; c21_i4 < 10; c21_i4++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 19U,
                      (*chartInstance->c21_ICP_AO_KNOCK_GAS_DU_OFFSET)[c21_i4]);
  }

  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 18U, (real_T)
                    *chartInstance->c21_LAI_LOAD);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 17U, (real_T)
                    *chartInstance->c21_STEP_PID_CYL_BAL);
  for (c21_i5 = 0; c21_i5 < 3; c21_i5++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 16U, (real_T)
                      (*chartInstance->c21_LICP_DI_EX_TEMP_SF)[c21_i5]);
  }

  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 15U, (real_T)
                    *chartInstance->c21_LICP_A_AI_SPEED_1_SF);
  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 14U, (real_T)
                    *chartInstance->c21_LICP_A_1_CF);
  for (c21_i6 = 0; c21_i6 < 2; c21_i6++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 13U,
                      (*chartInstance->c21_b_GAS_PILOT_GLO_BAL_TARGET_LOW)
                      [c21_i6]);
  }

  for (c21_i7 = 0; c21_i7 < 2; c21_i7++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 12U,
                      (*chartInstance->c21_GAS_PILOT_GLO_BAL_Measured_LOW)
                      [c21_i7]);
  }

  for (c21_i8 = 0; c21_i8 < 10; c21_i8++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 11U,
                      (*chartInstance->c21_SM2_AI_CYL_BAL)[c21_i8]);
  }

  for (c21_i9 = 0; c21_i9 < 10; c21_i9++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 10U, (real_T)
                      (*chartInstance->c21_DI_CYL_BAL_SF)[c21_i9]);
  }

  for (c21_i10 = 0; c21_i10 < 7; c21_i10++) {
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 9U,
                      (*chartInstance->c21_CYL_BAL_AY)[c21_i10]);
  }

  if (chartInstance->c21_temporalCounter_i1 < 3U) {
    chartInstance->c21_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c21_temporalCounter_i1 + 1U);
  }

  c21_broadcast_Timer_c21_Cylinder_val_run_mode(chartInstance);
  c21_update_jit_animation_c21_Cylinder_val_run_mode(chartInstance);
  c21_do_animation_call_c21_Cylinder_val_run_mode(chartInstance);
}

static void ext_mode_exec_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c21_update_jit_animation_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  chartInstance->c21_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1 == 1U);
  chartInstance->c21_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 ==
     c21_IN_START_GAS_PILOT_GLO_BAL_CTRL);
  chartInstance->c21_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 ==
     c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL);
  chartInstance->c21_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c21_is_active_parameter == 1U);
  chartInstance->c21_JITStateAnimation[4U] = (uint8_T)(chartInstance->c21_is_GAS
    == c21_IN_DELAY3_4);
  chartInstance->c21_JITStateAnimation[5U] = (uint8_T)(chartInstance->c21_is_GAS
    == c21_IN_DELAY4_2);
  chartInstance->c21_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c21_is_PILOT_GLO_BAL == c21_IN_PILOT_GLO_BAL_PRO);
  chartInstance->c21_JITStateAnimation[7U] = (uint8_T)(chartInstance->c21_is_GAS
    == c21_IN_DELAY3_2);
  chartInstance->c21_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c21_is_active_PILOT_GLO_BAL == 1U);
  chartInstance->c21_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c21_is_PILOT_GLO_BAL == c21_IN_INIT);
  chartInstance->c21_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY2);
  chartInstance->c21_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY3_3);
  chartInstance->c21_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c21_is_PILOT_GLO_BAL_PRO == c21_IN_PILOT_GLO_BAL_START);
  chartInstance->c21_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY1_1);
  chartInstance->c21_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_M3);
  chartInstance->c21_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY1);
  chartInstance->c21_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_M2);
  chartInstance->c21_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_ACT_2);
  chartInstance->c21_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY4_3);
  chartInstance->c21_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_M4);
  chartInstance->c21_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY2_2);
  chartInstance->c21_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_M0);
  chartInstance->c21_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_M1);
  chartInstance->c21_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c21_is_LOAD_GAS == c21_b_IN_INIT);
  chartInstance->c21_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c21_is_INIT == c21_IN_END);
  chartInstance->c21_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_ACT_1);
  chartInstance->c21_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c21_is_LOAD_GAS == c21_IN_GAS);
  chartInstance->c21_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_ACT_1_1);
  chartInstance->c21_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c21_is_PILOT_GLO_BAL_PRO == c21_IN_LOAD_GAS);
  chartInstance->c21_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_DELAY3_5);
  chartInstance->c21_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c21_is_INIT == c21_IN_START);
  chartInstance->c21_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c21_is_GAS == c21_IN_ACT_2_1);
  chartInstance->c21_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c21_is_parameter == c21_IN_def1);
  chartInstance->c21_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c21_is_parameter == c21_IN_def);
  chartInstance->c21_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c21_is_parameter == c21_IN_def3);
  chartInstance->c21_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c21_is_parameter == c21_IN_def2);
}

static void c21_do_animation_call_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  const mxArray *c21_b_y = NULL;
  const mxArray *c21_c_y = NULL;
  const mxArray *c21_d_y = NULL;
  const mxArray *c21_e_y = NULL;
  const mxArray *c21_f_y = NULL;
  const mxArray *c21_g_y = NULL;
  const mxArray *c21_h_y = NULL;
  const mxArray *c21_i_y = NULL;
  const mxArray *c21_j_y = NULL;
  const mxArray *c21_k_y = NULL;
  const mxArray *c21_l_y = NULL;
  const mxArray *c21_m_y = NULL;
  const mxArray *c21_n_y = NULL;
  const mxArray *c21_o_y = NULL;
  const mxArray *c21_p_y = NULL;
  const mxArray *c21_q_y = NULL;
  const mxArray *c21_r_y = NULL;
  const mxArray *c21_s_y = NULL;
  const mxArray *c21_st;
  const mxArray *c21_t_y = NULL;
  const mxArray *c21_u_y = NULL;
  const mxArray *c21_v_y = NULL;
  const mxArray *c21_w_y = NULL;
  const mxArray *c21_x_y = NULL;
  const mxArray *c21_y = NULL;
  const mxArray *c21_y_y = NULL;
  c21_st = NULL;
  c21_st = NULL;
  c21_y = NULL;
  sf_mex_assign(&c21_y, sf_mex_createcellmatrix(24, 1), false);
  c21_b_y = NULL;
  sf_mex_assign(&c21_b_y, sf_mex_create("y",
    chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 0, c21_b_y);
  c21_c_y = NULL;
  sf_mex_assign(&c21_c_y, sf_mex_create("y",
    *chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW, 0, 0U, 1U, 0U, 1, 2),
                false);
  sf_mex_setcell(c21_y, 1, c21_c_y);
  c21_d_y = NULL;
  sf_mex_assign(&c21_d_y, sf_mex_create("y", chartInstance->c21_out, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c21_y, 2, c21_d_y);
  c21_e_y = NULL;
  sf_mex_assign(&c21_e_y, sf_mex_create("y", &chartInstance->c21_CTRL, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c21_y, 3, c21_e_y);
  c21_f_y = NULL;
  sf_mex_assign(&c21_f_y, sf_mex_create("y", &chartInstance->c21_CYL_BAL_AY_num,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 4, c21_f_y);
  c21_g_y = NULL;
  sf_mex_assign(&c21_g_y, sf_mex_create("y",
    &chartInstance->c21_GAS_PILOT_GLO_BAL_Measured, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 5, c21_g_y);
  c21_h_y = NULL;
  sf_mex_assign(&c21_h_y, sf_mex_create("y",
    &chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 6, c21_h_y);
  c21_i_y = NULL;
  sf_mex_assign(&c21_i_y, sf_mex_create("y",
    &chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 7, c21_i_y);
  c21_j_y = NULL;
  sf_mex_assign(&c21_j_y, sf_mex_create("y",
    &chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 8, c21_j_y);
  c21_k_y = NULL;
  sf_mex_assign(&c21_k_y, sf_mex_create("y",
    &chartInstance->c21_PILOT_GLO_STRATEGY, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 9, c21_k_y);
  c21_l_y = NULL;
  sf_mex_assign(&c21_l_y, sf_mex_create("y", &chartInstance->c21_STEP, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c21_y, 10, c21_l_y);
  c21_m_y = NULL;
  sf_mex_assign(&c21_m_y, sf_mex_create("y",
    &chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 11, c21_m_y);
  c21_n_y = NULL;
  sf_mex_assign(&c21_n_y, sf_mex_create("y",
    &chartInstance->c21_is_active_c21_Cylinder_val_run_mode, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c21_y, 12, c21_n_y);
  c21_o_y = NULL;
  sf_mex_assign(&c21_o_y, sf_mex_create("y",
    &chartInstance->c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c21_y, 13, c21_o_y);
  c21_p_y = NULL;
  sf_mex_assign(&c21_p_y, sf_mex_create("y",
    &chartInstance->c21_is_active_parameter, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 14, c21_p_y);
  c21_q_y = NULL;
  sf_mex_assign(&c21_q_y, sf_mex_create("y",
    &chartInstance->c21_is_active_PILOT_GLO_BAL, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 15, c21_q_y);
  c21_r_y = NULL;
  sf_mex_assign(&c21_r_y, sf_mex_create("y",
    &chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 16, c21_r_y);
  c21_s_y = NULL;
  sf_mex_assign(&c21_s_y, sf_mex_create("y", &chartInstance->c21_is_parameter, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 17, c21_s_y);
  c21_t_y = NULL;
  sf_mex_assign(&c21_t_y, sf_mex_create("y",
    &chartInstance->c21_is_PILOT_GLO_BAL_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 18, c21_t_y);
  c21_u_y = NULL;
  sf_mex_assign(&c21_u_y, sf_mex_create("y",
    &chartInstance->c21_is_PILOT_GLO_BAL, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 19, c21_u_y);
  c21_v_y = NULL;
  sf_mex_assign(&c21_v_y, sf_mex_create("y", &chartInstance->c21_is_INIT, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 20, c21_v_y);
  c21_w_y = NULL;
  sf_mex_assign(&c21_w_y, sf_mex_create("y", &chartInstance->c21_is_GAS, 7, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 21, c21_w_y);
  c21_x_y = NULL;
  sf_mex_assign(&c21_x_y, sf_mex_create("y", &chartInstance->c21_is_LOAD_GAS, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 22, c21_x_y);
  c21_y_y = NULL;
  sf_mex_assign(&c21_y_y, sf_mex_create("y",
    &chartInstance->c21_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c21_y, 23, c21_y_y);
  sf_mex_assign(&c21_st, c21_y, false);
  return c21_st;
}

static void set_sim_state_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_st)
{
  const mxArray *c21_u;
  real_T c21_dv[2];
  int32_T c21_i;
  chartInstance->c21_doneDoubleBufferReInit = true;
  c21_u = sf_mex_dup(c21_st);
  *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET = c21_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 0)),
     "GAS_PILOT_GLO_BAL_OFFSET");
  c21_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 1)),
    "GAS_PILOT_GLO_BAL_TARGET_LOW", c21_dv);
  for (c21_i = 0; c21_i < 2; c21_i++) {
    (*chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[c21_i] = c21_dv[c21_i];
  }

  *chartInstance->c21_out = c21_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c21_u, 2)), "out");
  chartInstance->c21_CTRL = c21_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c21_u, 3)), "CTRL");
  chartInstance->c21_CYL_BAL_AY_num = c21_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 4)), "CYL_BAL_AY_num");
  chartInstance->c21_GAS_PILOT_GLO_BAL_Measured = c21_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 5)),
     "GAS_PILOT_GLO_BAL_Measured");
  chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I = c21_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 6)), "GAS_PILOT_GLO_BAL_PI_I");
  chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P = c21_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 7)), "GAS_PILOT_GLO_BAL_PI_P");
  chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET = c21_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 8)),
     "GAS_PILOT_GLO_BAL_TARGET");
  chartInstance->c21_PILOT_GLO_STRATEGY = c21_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 9)), "PILOT_GLO_STRATEGY");
  chartInstance->c21_STEP = c21_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c21_u, 10)), "STEP");
  chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = c21_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 11)),
     "STEP_GAS_PILOT_GLO_BAL_CTRL");
  chartInstance->c21_is_active_c21_Cylinder_val_run_mode =
    c21_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 12)),
    "is_active_c21_Cylinder_val_run_mode");
  chartInstance->c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1 = c21_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 13)),
     "is_active_GAS_PILOT_GLO_BAL_CTRL_1");
  chartInstance->c21_is_active_parameter = c21_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 14)), "is_active_parameter");
  chartInstance->c21_is_active_PILOT_GLO_BAL = c21_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 15)),
     "is_active_PILOT_GLO_BAL");
  chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 = c21_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c21_u, 16)),
     "is_GAS_PILOT_GLO_BAL_CTRL_1");
  chartInstance->c21_is_parameter = c21_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 17)), "is_parameter");
  chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 18)), "is_PILOT_GLO_BAL_PRO");
  chartInstance->c21_is_PILOT_GLO_BAL = c21_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 19)), "is_PILOT_GLO_BAL");
  chartInstance->c21_is_INIT = c21_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c21_u, 20)), "is_INIT");
  chartInstance->c21_is_GAS = c21_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c21_u, 21)), "is_GAS");
  chartInstance->c21_is_LOAD_GAS = c21_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 22)), "is_LOAD_GAS");
  chartInstance->c21_temporalCounter_i1 = c21_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c21_u, 23)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c21_setSimStateSideEffectsInfo,
                c21_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c21_u, 24)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c21_u);
  chartInstance->c21_doSetSimStateSideEffects = 1U;
  c21_update_jit_animation_c21_Cylinder_val_run_mode(chartInstance);
  sf_mex_destroy(&c21_st);
}

static void c21_initialize_debuginfo_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  static const char_T *c21_sv[1] = { "H_debug" };

  uint32_T c21_uv[1];
  uint32_T c21_uv1[1];
  void *c21_rv[1];
  void *c21_rv1[1];
  void *c21_rv2[1];
  c21_rv[0] = (void *)&c21_sf_marshallIn_real_T;
  c21_rv1[0] = (void *)&c21_sf_marshallOut_real_T;
  c21_rv2[0] = (void *)chartInstance->c21_H_debug;
  c21_uv[0] = 0U;
  c21_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c21_RuntimeVar, 0U, 1U,
    c21_sv, c21_uv, &c21_rv2[0U], &c21_rv1[0U], &c21_rv[0U], c21_uv1);
}

static void initSimStructsc21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c21_parameter(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  boolean_T c21_b_out;
  boolean_T c21_b_temp;
  boolean_T c21_c_out;
  boolean_T c21_temp;
  switch (chartInstance->c21_is_parameter) {
   case c21_IN_def:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 31, 0, c21_IN_def);
    chartInstance->c21_JITTransitionAnimation[87U] = 1U;
    c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      86U, 0U, chartInstance->c21_PILOT_GLO_STRATEGY, 0.5, -1, 5U,
      chartInstance->c21_PILOT_GLO_STRATEGY >= 0.5) != 0U);
    if (c21_temp) {
      c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 86U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 86U, 1U, chartInstance->c21_PILOT_GLO_STRATEGY, 1.5, -1, 2U,
        chartInstance->c21_PILOT_GLO_STRATEGY < 1.5) != 0U);
    }

    c21_b_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      86U, 0U, c21_temp != 0U);
    if (c21_b_out) {
      chartInstance->c21_JITTransitionAnimation[86U] = 1U;
      chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_parameter = c21_IN_def1;
      chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = true;
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
      chartInstance->c21_GAS_PILOT_GLO_BAL_Measured =
        (*chartInstance->c21_GAS_PILOT_GLO_BAL_Measured_LOW)[1];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 2U,
                        chartInstance->c21_GAS_PILOT_GLO_BAL_Measured);
      chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET =
        (*chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[1];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 5U,
                        chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET);
      chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P =
        (*chartInstance->c21_CYL_BAL_AY)[5];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 4U,
                        chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P);
      chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I =
        (*chartInstance->c21_CYL_BAL_AY)[6];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 3U,
                        chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I);
    } else {
      c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 82U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 82U, 0U,
         chartInstance->c21_PILOT_GLO_STRATEGY, 1.5, -1, 5U,
         chartInstance->c21_PILOT_GLO_STRATEGY >= 1.5) != 0U);
      if (c21_b_temp) {
        c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          82U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 82U, 1U,
           chartInstance->c21_PILOT_GLO_STRATEGY, 2.5, -1, 2U,
           chartInstance->c21_PILOT_GLO_STRATEGY < 2.5) != 0U);
      }

      c21_c_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 82U, 0U, c21_b_temp != 0U);
      if (c21_c_out) {
        chartInstance->c21_JITTransitionAnimation[82U] = 1U;
        chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_parameter = c21_IN_def2;
        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = true;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                          chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
        chartInstance->c21_GAS_PILOT_GLO_BAL_Measured =
          (*chartInstance->c21_GAS_PILOT_GLO_BAL_Measured_LOW)[0];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 2U,
                          chartInstance->c21_GAS_PILOT_GLO_BAL_Measured);
        chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET =
          (*chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[0];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 5U,
                          chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET);
        chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P =
          (*chartInstance->c21_CYL_BAL_AY)[2];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 4U,
                          chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P);
        chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I =
          (*chartInstance->c21_CYL_BAL_AY)[3];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 3U,
                          chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I);
      } else {
        chartInstance->c21_JITTransitionAnimation[83U] = 1U;
        chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_parameter = c21_IN_def3;
        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                          chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
      }
    }
    break;

   case c21_IN_def1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 31, 0, c21_IN_def1);
    chartInstance->c21_JITTransitionAnimation[90U] = 1U;
    chartInstance->c21_JITTransitionAnimation[88U] = 1U;
    chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_parameter = c21_IN_def;
    chartInstance->c21_CYL_BAL_AY_num = (*chartInstance->c21_CYL_BAL_AY)[4];
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 1U,
                      chartInstance->c21_CYL_BAL_AY_num);
    break;

   case c21_IN_def2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 31, 0, c21_IN_def2);
    chartInstance->c21_JITTransitionAnimation[89U] = 1U;
    chartInstance->c21_JITTransitionAnimation[88U] = 1U;
    chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_parameter = c21_IN_def;
    chartInstance->c21_CYL_BAL_AY_num = (*chartInstance->c21_CYL_BAL_AY)[4];
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 1U,
                      chartInstance->c21_CYL_BAL_AY_num);
    break;

   case c21_IN_def3:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 31, 0, c21_IN_def3);
    chartInstance->c21_JITTransitionAnimation[84U] = 1U;
    chartInstance->c21_JITTransitionAnimation[88U] = 1U;
    chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_parameter = c21_IN_def;
    chartInstance->c21_CYL_BAL_AY_num = (*chartInstance->c21_CYL_BAL_AY)[4];
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 1U,
                      chartInstance->c21_CYL_BAL_AY_num);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 31, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c21_is_parameter = c21_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c21_PILOT_GLO_BAL_PRO(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  boolean_T c21_b_out;
  boolean_T c21_b_temp;
  boolean_T c21_c_out;
  boolean_T c21_c_temp;
  boolean_T c21_d_out;
  boolean_T c21_d_temp;
  boolean_T c21_e_out;
  boolean_T c21_e_temp;
  boolean_T c21_f_out;
  boolean_T c21_f_temp;
  boolean_T c21_g_out;
  boolean_T c21_g_temp;
  boolean_T c21_guard1;
  boolean_T c21_guard2;
  boolean_T c21_guard3;
  boolean_T c21_guard4;
  boolean_T c21_guard5;
  boolean_T c21_h_out;
  boolean_T c21_h_temp;
  boolean_T c21_i_out;
  boolean_T c21_i_temp;
  boolean_T c21_j_out;
  boolean_T c21_j_temp;
  boolean_T c21_k_out;
  boolean_T c21_k_temp;
  boolean_T c21_l_out;
  boolean_T c21_m_out;
  boolean_T c21_temp;
  c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 72U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
    72U, 0U, *chartInstance->c21_OP_MODE, (real_T)START, -1, 0U,
    *chartInstance->c21_OP_MODE == (real_T)START) != 0U);
  if (!c21_temp) {
    c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 72U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      72U, 1U, *chartInstance->c21_OP_MODE, (real_T)RUN, -1, 0U,
      *chartInstance->c21_OP_MODE == (real_T)RUN) != 0U);
  }

  c21_b_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
    72U, 0U, (!c21_temp) != 0U);
  if (c21_b_out) {
    chartInstance->c21_JITTransitionAnimation[72U] = 1U;
    switch (chartInstance->c21_is_PILOT_GLO_BAL_PRO) {
     case c21_IN_LOAD_GAS:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 1,
                        c21_IN_LOAD_GAS);
      c21_exit_internal_LOAD_GAS(chartInstance);
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_PILOT_GLO_BAL_START:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 1,
                        c21_IN_PILOT_GLO_BAL_START);
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 1, 0);
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_INIT;
    chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                      chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
    chartInstance->c21_PILOT_GLO_STRATEGY = 0.0;
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                      chartInstance->c21_PILOT_GLO_STRATEGY);
  } else {
    c21_guard1 = false;
    c21_guard2 = false;
    c21_guard3 = false;
    c21_guard4 = false;
    c21_guard5 = false;
    switch (chartInstance->c21_is_PILOT_GLO_BAL_PRO) {
     case c21_IN_LOAD_GAS:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 0,
                        c21_IN_LOAD_GAS);
      c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 62U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 62U, 0U, *chartInstance->c21_MODE,
         (real_T)GAS, -1, 1U, *chartInstance->c21_MODE != (real_T)GAS) != 0U);
      if (!c21_b_temp) {
        c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          62U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 62U, 1U, (real_T)
           *chartInstance->c21_PILOT_GLO_BAL_OP, 1.0, 0, 1U,
           !*chartInstance->c21_PILOT_GLO_BAL_OP) != 0U);
      }

      c21_d_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 62U, 0U, c21_b_temp != 0U);
      if (c21_d_out) {
        chartInstance->c21_JITTransitionAnimation[62U] = 1U;
        chartInstance->c21_JITTransitionAnimation[68U] = 1U;
        chartInstance->c21_JITTransitionAnimation[66U] = 1U;
        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                          chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                          chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
        chartInstance->c21_JITTransitionAnimation[78U] = 1U;
        c21_exit_internal_LOAD_GAS(chartInstance);
        chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_PILOT_GLO_BAL_START;
      } else {
        switch (chartInstance->c21_is_LOAD_GAS) {
         case c21_IN_GAS:
          covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 0,
                            c21_IN_GAS);
          c21_GAS(chartInstance);
          break;

         case c21_b_IN_INIT:
          covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 0,
                            c21_b_IN_INIT);
          switch (chartInstance->c21_is_INIT) {
           case c21_IN_END:
            covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 0,
                              c21_IN_END);
            chartInstance->c21_JITTransitionAnimation[77U] = 1U;
            chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
            chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
            chartInstance->c21_is_LOAD_GAS = c21_IN_GAS;
            chartInstance->c21_JITTransitionAnimation[25U] = 1U;
            chartInstance->c21_is_GAS = c21_IN_M0;
            break;

           case c21_IN_START:
            covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 0,
                              c21_IN_START);
            c21_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c21_covrtInstance, 5U, 5U, 0U, covrtCondUpdateFcn
               (chartInstance->c21_covrtInstance, 5U, 5U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
                 5U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
                 (*chartInstance->c21_LOAD_POINT)[0], -1, 3U, (real_T)
                 *chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)
                 [0]) != 0U) != 0U);
            if (c21_f_out) {
              chartInstance->c21_JITTransitionAnimation[5U] = 1U;
              chartInstance->c21_JITTransitionAnimation[13U] = 1U;
              chartInstance->c21_PILOT_GLO_STRATEGY =
                (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[0];
              covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                                chartInstance->c21_PILOT_GLO_STRATEGY);
              c21_guard1 = true;
            } else {
              c21_i_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance,
                5U, 6U, 0, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c21_covrtInstance, 5U, 6U, 0U, (real_T)
                 *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)
                 [0], -1, 5U, (real_T)*chartInstance->c21_LAI_LOAD >=
                 (*chartInstance->c21_LOAD_POINT)[0]) != 0U);
              if (c21_i_temp) {
                c21_i_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance,
                  5U, 6U, 1, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c21_covrtInstance, 5U, 6U, 1U, (real_T)
                   *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)
                   [1], -1, 2U, (real_T)*chartInstance->c21_LAI_LOAD <
                   (*chartInstance->c21_LOAD_POINT)[1]) != 0U);
              }

              c21_i_out = covrtTransitionDecUpdateFcn
                (chartInstance->c21_covrtInstance, 5U, 6U, 0U, c21_i_temp != 0U);
              if (c21_i_out) {
                chartInstance->c21_JITTransitionAnimation[6U] = 1U;
                chartInstance->c21_JITTransitionAnimation[14U] = 1U;
                chartInstance->c21_PILOT_GLO_STRATEGY =
                  (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[1];
                covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                                  chartInstance->c21_PILOT_GLO_STRATEGY);
                c21_guard1 = true;
              } else {
                c21_j_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance,
                  5U, 8U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c21_covrtInstance, 5U, 8U, 0U, (real_T)
                   *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)
                   [1], -1, 5U, (real_T)*chartInstance->c21_LAI_LOAD >=
                   (*chartInstance->c21_LOAD_POINT)[1]) != 0U);
                if (c21_j_temp) {
                  c21_j_temp = covrtCondUpdateFcn
                    (chartInstance->c21_covrtInstance, 5U, 8U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance,
                      5U, 8U, 1U, (real_T)*chartInstance->c21_LAI_LOAD,
                      (*chartInstance->c21_LOAD_POINT)[2], -1, 2U, (real_T)
                      *chartInstance->c21_LAI_LOAD <
                      (*chartInstance->c21_LOAD_POINT)[2]) != 0U);
                }

                c21_j_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c21_covrtInstance, 5U, 8U, 0U, c21_j_temp !=
                   0U);
                if (c21_j_out) {
                  chartInstance->c21_JITTransitionAnimation[8U] = 1U;
                  chartInstance->c21_JITTransitionAnimation[9U] = 1U;
                  chartInstance->c21_PILOT_GLO_STRATEGY =
                    (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[2];
                  covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                                    chartInstance->c21_PILOT_GLO_STRATEGY);
                  c21_guard1 = true;
                } else {
                  c21_l_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c21_covrtInstance, 5U, 7U, 0U,
                     covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 7U,
                                        0, (boolean_T)covrtRelationalopUpdateFcn
                                        (chartInstance->c21_covrtInstance, 5U,
                       7U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
                       (*chartInstance->c21_LOAD_POINT)[2], -1, 4U, (real_T)
                       *chartInstance->c21_LAI_LOAD >
                       (*chartInstance->c21_LOAD_POINT)[2]) != 0U) != 0U);
                  if (c21_l_out) {
                    chartInstance->c21_JITTransitionAnimation[7U] = 1U;
                    chartInstance->c21_JITTransitionAnimation[10U] = 1U;
                    chartInstance->c21_PILOT_GLO_STRATEGY =
                      (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[3];
                    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                                      chartInstance->c21_PILOT_GLO_STRATEGY);
                    c21_guard1 = true;
                  }
                }
              }
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
            break;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     case c21_IN_PILOT_GLO_BAL_START:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 0,
                        c21_IN_PILOT_GLO_BAL_START);
      chartInstance->c21_JITTransitionAnimation[61U] = 1U;
      c21_c_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 69U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        69U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 69U, 0U,
         *chartInstance->c21_LFUEL_MODE_APPLIED, 4.0, -1, 1U,
         *chartInstance->c21_LFUEL_MODE_APPLIED != 4.0) != 0U) != 0U);
      if (c21_c_out) {
        chartInstance->c21_JITTransitionAnimation[69U] = 1U;
        c21_d_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 71U, 0U, (real_T)
           *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U, (int32_T)
           *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS) != 0U);
        if (c21_d_temp) {
          c21_d_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
            71U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c21_covrtInstance, 5U, 71U, 1U, (real_T)
             *chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U, (int32_T)*
             chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
        }

        c21_f_temp = c21_d_temp;
        if (!c21_f_temp) {
          c21_f_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
            71U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c21_covrtInstance, 5U, 71U, 2U,
             *chartInstance->c21_MODE, (real_T)GAS, -1, 0U,
             *chartInstance->c21_MODE == (real_T)GAS) != 0U);
        }

        c21_h_temp = c21_f_temp;
        if (c21_h_temp) {
          c21_h_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
            71U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c21_covrtInstance, 5U, 71U, 3U, (real_T)
             *chartInstance->c21_PILOT_GLO_BAL_OP, 1.0, 0, 0U, (int32_T)
             *chartInstance->c21_PILOT_GLO_BAL_OP) != 0U);
        }

        c21_h_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
          5U, 71U, 0U, c21_h_temp != 0U);
        if (c21_h_out) {
          chartInstance->c21_JITTransitionAnimation[71U] = 1U;
          c21_k_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
            81U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c21_covrtInstance, 5U, 81U, 0U, (real_T)
             *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS, 0.0, 0, 0U,
             !*chartInstance->c21_XFER_MODE_DIESEL_TO_GAS) != 0U);
          if (c21_k_temp) {
            c21_k_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
              81U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c21_covrtInstance, 5U, 81U, 1U,
               *chartInstance->c21_MODE, (real_T)GAS, -1, 0U,
               *chartInstance->c21_MODE == (real_T)GAS) != 0U);
          }

          c21_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c21_covrtInstance, 5U, 81U, 0U, c21_k_temp != 0U);
          if (c21_k_out) {
            chartInstance->c21_JITTransitionAnimation[81U] = 1U;
            chartInstance->c21_JITTransitionAnimation[76U] = 1U;
            chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = true;
            covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                              chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
            chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
            chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_LOAD_GAS;
            chartInstance->c21_JITTransitionAnimation[11U] = 1U;
            chartInstance->c21_is_LOAD_GAS = c21_b_IN_INIT;
            chartInstance->c21_JITTransitionAnimation[15U] = 1U;
            chartInstance->c21_is_INIT = c21_IN_START;
          } else {
            c21_m_out = covrtTransitionDecUpdateFcn
              (chartInstance->c21_covrtInstance, 5U, 74U, 0U, covrtCondUpdateFcn
               (chartInstance->c21_covrtInstance, 5U, 74U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
                 74U, 0U, (real_T)*chartInstance->c21_XFER_MODE_DIESEL_TO_GAS,
                 1.0, 0, 0U, (int32_T)
                 *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS) != 0U) != 0U);
            if (c21_m_out) {
              chartInstance->c21_JITTransitionAnimation[74U] = 1U;
              chartInstance->c21_JITTransitionAnimation[75U] = 1U;
              chartInstance->c21_PILOT_GLO_STRATEGY =
                (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[4];
              covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                                chartInstance->c21_PILOT_GLO_STRATEGY);
              chartInstance->c21_JITTransitionAnimation[78U] = 1U;
              c21_guard2 = true;
            } else {
              c21_guard5 = true;
            }
          }
        } else {
          c21_guard5 = true;
        }
      } else {
        c21_guard4 = true;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 5, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c21_guard5) {
      c21_c_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 70U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 70U, 0U, (real_T)
         *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS, 1.0, 0, 0U, (int32_T)
         *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS) != 0U);
      if (c21_c_temp) {
        c21_c_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          70U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 70U, 1U, (real_T)
           *chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1, 1.0, 0, 0U, (int32_T)
           *chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      }

      c21_e_temp = c21_c_temp;
      if (!c21_e_temp) {
        c21_e_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          70U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 70U, 2U,
           *chartInstance->c21_MODE, (real_T)GAS, -1, 0U,
           *chartInstance->c21_MODE == (real_T)GAS) != 0U);
      }

      c21_g_temp = c21_e_temp;
      if (c21_g_temp) {
        c21_g_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          70U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 70U, 3U, (real_T)
           *chartInstance->c21_PILOT_GLO_BAL_OP, 1.0, 0, 0U, (int32_T)
           *chartInstance->c21_PILOT_GLO_BAL_OP) != 0U);
      }

      c21_g_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 70U, 0U, (!c21_g_temp) != 0U);
      if (c21_g_out) {
        chartInstance->c21_JITTransitionAnimation[70U] = 1U;
        chartInstance->c21_JITTransitionAnimation[65U] = 1U;
        c21_guard3 = true;
      } else {
        c21_guard4 = true;
      }
    }

    if (c21_guard4) {
      c21_e_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 63U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        63U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 63U, 0U,
         *chartInstance->c21_LFUEL_MODE_APPLIED, 4.0, -1, 0U,
         *chartInstance->c21_LFUEL_MODE_APPLIED == 4.0) != 0U) != 0U);
      if (c21_e_out) {
        chartInstance->c21_JITTransitionAnimation[63U] = 1U;
        c21_guard3 = true;
      }
    }

    if (c21_guard3) {
      chartInstance->c21_JITTransitionAnimation[79U] = 1U;
      chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                        chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
      chartInstance->c21_PILOT_GLO_STRATEGY = 0.0;
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                        chartInstance->c21_PILOT_GLO_STRATEGY);
      c21_guard2 = true;
    }

    if (c21_guard2) {
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_PILOT_GLO_BAL_START;
    }

    if (c21_guard1) {
      chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_INIT = c21_IN_END;
    }
  }
}

static void c21_exit_internal_LOAD_GAS(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c21_is_LOAD_GAS) {
   case c21_IN_GAS:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 1, c21_IN_GAS);
    switch (chartInstance->c21_is_GAS) {
     case c21_IN_ACT_1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_ACT_1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_ACT_1_1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_ACT_1_1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_ACT_2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_ACT_2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_ACT_2_1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_ACT_2_1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY1_1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY1_1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY2_2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY2_2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY3_2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY3_2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY3_3:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY3_3);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY3_4:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY3_4);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY3_5:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY3_5);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY4_2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY4_2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_DELAY4_3:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1,
                        c21_IN_DELAY4_3);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_M0:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_M0);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_M1:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_M1);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_M2:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_M2);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_M3:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_M3);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_M4:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, c21_IN_M4);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 1, 0);
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
    break;

   case c21_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 1, c21_b_IN_INIT);
    switch (chartInstance->c21_is_INIT) {
     case c21_IN_END:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 1, c21_IN_END);
      chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
      break;

     case c21_IN_START:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 1,
                        c21_IN_START);
      chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 27, 1, 0);
      chartInstance->c21_is_INIT = c21_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 6, 1, 0);
    chartInstance->c21_is_LOAD_GAS = c21_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c21_GAS(SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  boolean_T c21_b_out;
  boolean_T c21_c_out;
  boolean_T c21_d_out;
  boolean_T c21_e_out;
  boolean_T c21_f_out;
  boolean_T c21_g_out;
  boolean_T c21_h_out;
  boolean_T c21_i_out;
  boolean_T c21_j_out;
  boolean_T c21_k_out;
  boolean_T c21_l_out;
  boolean_T c21_m_out;
  boolean_T c21_n_out;
  boolean_T c21_o_out;
  boolean_T c21_p_out;
  boolean_T c21_q_out;
  boolean_T c21_r_out;
  switch (chartInstance->c21_is_GAS) {
   case c21_IN_ACT_1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_ACT_1);
    chartInstance->c21_JITTransitionAnimation[52U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M0;
    break;

   case c21_IN_ACT_1_1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_ACT_1_1);
    chartInstance->c21_JITTransitionAnimation[23U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M1;
    break;

   case c21_IN_ACT_2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_ACT_2);
    chartInstance->c21_JITTransitionAnimation[47U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M1;
    break;

   case c21_IN_ACT_2_1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_ACT_2_1);
    chartInstance->c21_JITTransitionAnimation[26U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M2;
    break;

   case c21_IN_DELAY1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_DELAY1);
    c21_b_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      53U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 53U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      53U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[0] - *chartInstance->c21_LOAD_HYS, -1, 3U,
      (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[0]
      - *chartInstance->c21_LOAD_HYS) != 0U)) != 0U);
    if (c21_b_out) {
      chartInstance->c21_JITTransitionAnimation[53U] = 1U;
      chartInstance->c21_JITTransitionAnimation[41U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M1;
    } else {
      chartInstance->c21_JITTransitionAnimation[40U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_ACT_1;
      chartInstance->c21_PILOT_GLO_STRATEGY =
        (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[0];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                        chartInstance->c21_PILOT_GLO_STRATEGY);
    }
    break;

   case c21_IN_DELAY1_1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY1_1);
    c21_c_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      16U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 16U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      16U, 0U, *chartInstance->c21_MODE, (real_T)GAS, -1, 1U,
      *chartInstance->c21_MODE != (real_T)GAS) != 0U) != 0U);
    if (c21_c_out) {
      chartInstance->c21_JITTransitionAnimation[16U] = 1U;
      chartInstance->c21_JITTransitionAnimation[20U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M0;
    } else {
      c21_l_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 57U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        57U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 57U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[0], -1,
         4U, (real_T)*chartInstance->c21_LAI_LOAD >
         (*chartInstance->c21_LOAD_POINT)[0]) != 0U) != 0U);
      if (c21_l_out) {
        chartInstance->c21_JITTransitionAnimation[57U] = 1U;
        chartInstance->c21_JITTransitionAnimation[55U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_M1;
      } else {
        chartInstance->c21_JITTransitionAnimation[17U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_ACT_1_1;
        chartInstance->c21_PILOT_GLO_STRATEGY =
          (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[0];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                          chartInstance->c21_PILOT_GLO_STRATEGY);
      }
    }
    break;

   case c21_IN_DELAY2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_DELAY2);
    c21_d_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      56U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 56U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      56U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[1] - *chartInstance->c21_LOAD_HYS, -1, 3U,
      (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[1]
      - *chartInstance->c21_LOAD_HYS) != 0U)) != 0U);
    if (c21_d_out) {
      chartInstance->c21_JITTransitionAnimation[56U] = 1U;
      chartInstance->c21_JITTransitionAnimation[37U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M2;
    } else {
      c21_m_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 39U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        39U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 39U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[0], -1,
         2U, (real_T)*chartInstance->c21_LAI_LOAD <
         (*chartInstance->c21_LOAD_POINT)[0]) != 0U) != 0U);
      if (c21_m_out) {
        chartInstance->c21_JITTransitionAnimation[39U] = 1U;
        chartInstance->c21_JITTransitionAnimation[38U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_M1;
      } else {
        chartInstance->c21_JITTransitionAnimation[54U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_ACT_2;
        chartInstance->c21_PILOT_GLO_STRATEGY =
          (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[1];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                          chartInstance->c21_PILOT_GLO_STRATEGY);
      }
    }
    break;

   case c21_IN_DELAY2_2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY2_2);
    c21_e_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      21U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 21U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      21U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[0], -1, 5U, (real_T)
      *chartInstance->c21_LAI_LOAD >= (*chartInstance->c21_LOAD_POINT)[0]) != 0U))
      != 0U);
    if (c21_e_out) {
      chartInstance->c21_JITTransitionAnimation[21U] = 1U;
      chartInstance->c21_JITTransitionAnimation[19U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M1;
    } else {
      c21_n_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        59U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 59U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[1], -1,
         4U, (real_T)*chartInstance->c21_LAI_LOAD >
         (*chartInstance->c21_LOAD_POINT)[1]) != 0U) != 0U);
      if (c21_n_out) {
        chartInstance->c21_JITTransitionAnimation[59U] = 1U;
        chartInstance->c21_JITTransitionAnimation[22U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_M2;
      } else {
        chartInstance->c21_JITTransitionAnimation[42U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_ACT_2_1;
        chartInstance->c21_PILOT_GLO_STRATEGY =
          (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[1];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                          chartInstance->c21_PILOT_GLO_STRATEGY);
      }
    }
    break;

   case c21_IN_DELAY3_2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY3_2);
    c21_f_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      29U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      29U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[1], -1, 5U, (real_T)
      *chartInstance->c21_LAI_LOAD >= (*chartInstance->c21_LOAD_POINT)[1]) != 0U))
      != 0U);
    if (c21_f_out) {
      chartInstance->c21_JITTransitionAnimation[29U] = 1U;
      chartInstance->c21_JITTransitionAnimation[44U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M2;
    } else {
      c21_o_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 28U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        28U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 28U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[2], -1,
         4U, (real_T)*chartInstance->c21_LAI_LOAD >
         (*chartInstance->c21_LOAD_POINT)[2]) != 0U) != 0U);
      if (c21_o_out) {
        chartInstance->c21_JITTransitionAnimation[28U] = 1U;
        chartInstance->c21_JITTransitionAnimation[30U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_M3;
      } else {
        chartInstance->c21_JITTransitionAnimation[46U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_DELAY3_3;
        chartInstance->c21_PILOT_GLO_STRATEGY =
          (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[2];
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                          chartInstance->c21_PILOT_GLO_STRATEGY);
      }
    }
    break;

   case c21_IN_DELAY3_3:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY3_3);
    chartInstance->c21_JITTransitionAnimation[34U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M3;
    break;

   case c21_IN_DELAY3_4:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY3_4);
    chartInstance->c21_JITTransitionAnimation[43U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M2;
    break;

   case c21_IN_DELAY3_5:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY3_5);
    c21_DELAY3_5(chartInstance);
    break;

   case c21_IN_DELAY4_2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY4_2);
    c21_g_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      36U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 36U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      36U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[2], -1, 5U, (real_T)
      *chartInstance->c21_LAI_LOAD >= (*chartInstance->c21_LOAD_POINT)[2]) != 0U))
      != 0U);
    if (c21_g_out) {
      chartInstance->c21_JITTransitionAnimation[36U] = 1U;
      chartInstance->c21_JITTransitionAnimation[35U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M3;
    } else {
      chartInstance->c21_JITTransitionAnimation[64U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY4_3;
      chartInstance->c21_PILOT_GLO_STRATEGY =
        (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[3];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                        chartInstance->c21_PILOT_GLO_STRATEGY);
    }
    break;

   case c21_IN_DELAY4_3:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0,
                      c21_IN_DELAY4_3);
    chartInstance->c21_JITTransitionAnimation[80U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M4;
    break;

   case c21_IN_M0:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_M0);
    c21_h_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      58U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 58U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      58U, 0U, *chartInstance->c21_MODE, (real_T)GAS, -1, 0U,
      *chartInstance->c21_MODE == (real_T)GAS) != 0U) != 0U);
    if (c21_h_out) {
      chartInstance->c21_JITTransitionAnimation[58U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY1_1;
    }
    break;

   case c21_IN_M1:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_M1);
    c21_i_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      18U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 18U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      18U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[0] - *chartInstance->c21_LOAD_HYS, -1, 3U,
      (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[0]
      - *chartInstance->c21_LOAD_HYS) != 0U) != 0U);
    if (c21_i_out) {
      chartInstance->c21_JITTransitionAnimation[18U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY1;
    } else {
      c21_p_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 60U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        60U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 60U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[0], -1,
         5U, (real_T)*chartInstance->c21_LAI_LOAD >=
         (*chartInstance->c21_LOAD_POINT)[0]) != 0U) != 0U);
      if (c21_p_out) {
        chartInstance->c21_JITTransitionAnimation[60U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_DELAY2_2;
      }
    }
    break;

   case c21_IN_M2:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_M2);
    c21_j_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      24U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 24U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      24U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[1] - *chartInstance->c21_LOAD_HYS, -1, 3U,
      (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[1]
      - *chartInstance->c21_LOAD_HYS) != 0U) != 0U);
    if (c21_j_out) {
      chartInstance->c21_JITTransitionAnimation[24U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY2;
    } else {
      c21_q_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 50U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        50U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 50U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[1], -1,
         5U, (real_T)*chartInstance->c21_LAI_LOAD >=
         (*chartInstance->c21_LOAD_POINT)[1]) != 0U) != 0U);
      if (c21_q_out) {
        chartInstance->c21_JITTransitionAnimation[50U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_DELAY3_2;
      }
    }
    break;

   case c21_IN_M3:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_M3);
    c21_k_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      33U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 33U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      33U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[2] - *chartInstance->c21_LOAD_HYS, -1, 3U,
      (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[2]
      - *chartInstance->c21_LOAD_HYS) != 0U) != 0U);
    if (c21_k_out) {
      chartInstance->c21_JITTransitionAnimation[33U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY3_5;
    } else {
      c21_r_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 51U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
        51U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 51U, 0U, (real_T)
         *chartInstance->c21_LAI_LOAD, (*chartInstance->c21_LOAD_POINT)[2], -1,
         5U, (real_T)*chartInstance->c21_LAI_LOAD >=
         (*chartInstance->c21_LOAD_POINT)[2]) != 0U) != 0U);
      if (c21_r_out) {
        chartInstance->c21_JITTransitionAnimation[51U] = 1U;
        chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS = c21_IN_DELAY4_2;
      }
    }
    break;

   case c21_IN_M4:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, c21_IN_M4);
    chartInstance->c21_JITTransitionAnimation[49U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M3;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 7, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c21_DELAY3_5(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  boolean_T c21_b_out;
  boolean_T c21_c_out;
  c21_b_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
    32U, 0U, (!covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 32U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
    32U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
    (*chartInstance->c21_LOAD_POINT)[2] - *chartInstance->c21_LOAD_HYS, -1, 3U,
    (real_T)*chartInstance->c21_LAI_LOAD <= (*chartInstance->c21_LOAD_POINT)[2]
    - *chartInstance->c21_LOAD_HYS) != 0U)) != 0U);
  if (c21_b_out) {
    chartInstance->c21_JITTransitionAnimation[32U] = 1U;
    chartInstance->c21_JITTransitionAnimation[48U] = 1U;
    chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
    chartInstance->c21_is_GAS = c21_IN_M3;
  } else {
    c21_c_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      31U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 31U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c21_covrtInstance, 5U,
      31U, 0U, (real_T)*chartInstance->c21_LAI_LOAD,
      (*chartInstance->c21_LOAD_POINT)[1], -1, 2U, (real_T)
      *chartInstance->c21_LAI_LOAD < (*chartInstance->c21_LOAD_POINT)[1]) != 0U)
      != 0U);
    if (c21_c_out) {
      chartInstance->c21_JITTransitionAnimation[31U] = 1U;
      chartInstance->c21_JITTransitionAnimation[27U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_M2;
    } else {
      chartInstance->c21_JITTransitionAnimation[45U] = 1U;
      chartInstance->c21_is_GAS = c21_IN_NO_ACTIVE_CHILD;
      chartInstance->c21_is_GAS = c21_IN_DELAY3_4;
      chartInstance->c21_PILOT_GLO_STRATEGY =
        (*chartInstance->c21_PILOT_GLO_STRATEGY_LOW)[2];
      covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                        chartInstance->c21_PILOT_GLO_STRATEGY);
    }
  }
}

const mxArray *sf_c21_Cylinder_val_run_mode_get_eml_resolved_functions_info(void)
{
  const mxArray *c21_nameCaptureInfo = NULL;
  c21_nameCaptureInfo = NULL;
  sf_mex_assign(&c21_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c21_nameCaptureInfo;
}

static void c21_broadcast_Timer_c21_Cylinder_val_run_mode
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  real_T c21_d;
  real_T c21_d1;
  uint8_T c21_u;
  uint8_T c21_u1;
  boolean_T c21_b_out;
  boolean_T c21_b_temp;
  boolean_T c21_c_out;
  boolean_T c21_covSaturation;
  boolean_T c21_d_out;
  boolean_T c21_e_out;
  boolean_T c21_temp;
  chartInstance->c21_sfEvent = c21_event_Timer;
  if (chartInstance->c21_is_active_c21_Cylinder_val_run_mode == 0U) {
    chartInstance->c21_is_active_c21_Cylinder_val_run_mode = 1U;
    chartInstance->c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1 = 1U;
    chartInstance->c21_JITTransitionAnimation[2U] = 1U;
    chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 =
      c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL;
    INIT_PID_EOflaodV8ZeCjzuQKQzxFH((uint8_T)GAS_PILOT_GLO_DU_BAL);
    *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET = 0.0;
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 30U,
                      *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET);
    chartInstance->c21_is_active_parameter = 1U;
    chartInstance->c21_JITTransitionAnimation[85U] = 1U;
    chartInstance->c21_is_parameter = c21_IN_def;
    chartInstance->c21_CYL_BAL_AY_num = (*chartInstance->c21_CYL_BAL_AY)[4];
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 1U,
                      chartInstance->c21_CYL_BAL_AY_num);
    chartInstance->c21_is_active_PILOT_GLO_BAL = 1U;
    chartInstance->c21_JITTransitionAnimation[12U] = 1U;
    chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_INIT;
    chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL = false;
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 8U, (real_T)
                      chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL);
    chartInstance->c21_PILOT_GLO_STRATEGY = 0.0;
    covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 6U,
                      chartInstance->c21_PILOT_GLO_STRATEGY);
  } else {
    switch (chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1) {
     case c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 0, 0,
                        c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL);
      c21_b_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 4U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 4U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 4U, 0U, (real_T)
         chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL, 1.0, 0, 0U, (int32_T)
         chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL) != 0U) != 0U);
      if (c21_b_out) {
        chartInstance->c21_JITTransitionAnimation[4U] = 1U;
        chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 =
          c21_IN_START_GAS_PILOT_GLO_BAL_CTRL;
        chartInstance->c21_temporalCounter_i1 = 0U;
        c21_d = trunc(chartInstance->c21_CYL_BAL_AY_num);
        c21_covSaturation = false;
        if (c21_d < 256.0) {
          if (c21_d >= 0.0) {
            c21_u = (uint8_T)c21_d;
          } else {
            c21_covSaturation = true;
            c21_u = 0U;
            sf_data_saturate_error(chartInstance->S, 14719U, 126, 14);
          }
        } else if (c21_d >= 256.0) {
          c21_covSaturation = true;
          c21_u = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 14719U, 126, 14);
        } else {
          c21_u = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c21_covrtInstance, 4, 2, 0, 0,
          c21_covSaturation);
        *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET =
          GAS_PILOT_GLO_BAL_CTRL_EOflaodV8ZeCjzuQKQzxFH((uint8_T *)
          &(*chartInstance->c21_DI_CYL_BAL_SF)[0],
          &(*chartInstance->c21_ICP_AO_KNOCK_GAS_DU_OFFSET)[0], c21_u,
          chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P,
          chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I,
          chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET,
          chartInstance->c21_GAS_PILOT_GLO_BAL_Measured);
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 30U,
                          *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET);
        *chartInstance->c21_out = *chartInstance->c21_H_debug;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 31U,
                          *chartInstance->c21_out);
      }
      break;

     case c21_IN_START_GAS_PILOT_GLO_BAL_CTRL:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 0, 0,
                        c21_IN_START_GAS_PILOT_GLO_BAL_CTRL);
      c21_c_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 0U, 0U, covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 0U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 0U, 0U, (real_T)
         chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL, 0.0, 0, 0U,
         !chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL) != 0U) != 0U);
      if (c21_c_out) {
        chartInstance->c21_JITTransitionAnimation[0U] = 1U;
        chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 =
          c21_IN_INIT_GAS_PILOT_GLO_BAL_CTRL;
        INIT_PID_EOflaodV8ZeCjzuQKQzxFH((uint8_T)GAS_PILOT_GLO_DU_BAL);
        *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET = 0.0;
        covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 30U,
                          *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 14718U, 2.0, 0.0);
        c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 3U,
          0, (chartInstance->c21_sfEvent == c21_event_Timer) != 0U);
        if (c21_temp) {
          c21_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 3U,
            1, (chartInstance->c21_temporalCounter_i1 >= 2) != 0U);
        }

        c21_d_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
          5U, 3U, 0U, c21_temp != 0U);
        if (c21_d_out) {
          chartInstance->c21_JITTransitionAnimation[3U] = 1U;
          chartInstance->c21_JITTransitionAnimation[1U] = 1U;
          chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 =
            c21_IN_NO_ACTIVE_CHILD;
          chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 =
            c21_IN_START_GAS_PILOT_GLO_BAL_CTRL;
          chartInstance->c21_temporalCounter_i1 = 0U;
          c21_d1 = trunc(chartInstance->c21_CYL_BAL_AY_num);
          if (c21_d1 < 256.0) {
            if (c21_d1 >= 0.0) {
              c21_u1 = (uint8_T)c21_d1;
            } else {
              c21_u1 = 0U;
              sf_data_saturate_error(chartInstance->S, 14719U, 126, 14);
            }
          } else if (c21_d1 >= 256.0) {
            c21_u1 = MAX_uint8_T;
            sf_data_saturate_error(chartInstance->S, 14719U, 126, 14);
          } else {
            c21_u1 = 0U;
          }

          *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET =
            GAS_PILOT_GLO_BAL_CTRL_EOflaodV8ZeCjzuQKQzxFH((uint8_T *)
            &(*chartInstance->c21_DI_CYL_BAL_SF)[0],
            &(*chartInstance->c21_ICP_AO_KNOCK_GAS_DU_OFFSET)[0], c21_u1,
            chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P,
            chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I,
            chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET,
            chartInstance->c21_GAS_PILOT_GLO_BAL_Measured);
          covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 30U,
                            *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET);
          *chartInstance->c21_out = *chartInstance->c21_H_debug;
          covrtSigUpdateFcn(chartInstance->c21_covrtInstance, 31U,
                            *chartInstance->c21_out);
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c21_is_GAS_PILOT_GLO_BAL_CTRL_1 = c21_IN_NO_ACTIVE_CHILD;
      break;
    }

    c21_parameter(chartInstance);
    switch (chartInstance->c21_is_PILOT_GLO_BAL) {
     case c21_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 3, 0, c21_IN_INIT);
      c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U, 67U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c21_covrtInstance, 5U, 67U, 0U,
         *chartInstance->c21_OP_MODE, (real_T)START, -1, 0U,
         *chartInstance->c21_OP_MODE == (real_T)START) != 0U);
      if (!c21_b_temp) {
        c21_b_temp = covrtCondUpdateFcn(chartInstance->c21_covrtInstance, 5U,
          67U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c21_covrtInstance, 5U, 67U, 1U,
           *chartInstance->c21_OP_MODE, (real_T)RUN, -1, 0U,
           *chartInstance->c21_OP_MODE == (real_T)RUN) != 0U);
      }

      c21_e_out = covrtTransitionDecUpdateFcn(chartInstance->c21_covrtInstance,
        5U, 67U, 0U, c21_b_temp != 0U);
      if (c21_e_out) {
        chartInstance->c21_JITTransitionAnimation[67U] = 1U;
        chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_NO_ACTIVE_CHILD;
        chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_PILOT_GLO_BAL_PRO;
        chartInstance->c21_JITTransitionAnimation[73U] = 1U;
        chartInstance->c21_is_PILOT_GLO_BAL_PRO = c21_IN_PILOT_GLO_BAL_START;
      }
      break;

     case c21_IN_PILOT_GLO_BAL_PRO:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 3, 0,
                        c21_IN_PILOT_GLO_BAL_PRO);
      c21_PILOT_GLO_BAL_PRO(chartInstance);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c21_covrtInstance, 4U, 3, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c21_is_PILOT_GLO_BAL = c21_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static real_T c21_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_b_GAS_PILOT_GLO_BAL_OFFSET, const char_T
  *c21_identifier)
{
  emlrtMsgIdentifier c21_thisId;
  real_T c21_y;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_y = c21_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_GAS_PILOT_GLO_BAL_OFFSET), &c21_thisId);
  sf_mex_destroy(&c21_b_GAS_PILOT_GLO_BAL_OFFSET);
  return c21_y;
}

static real_T c21_b_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId)
{
  real_T c21_d;
  real_T c21_y;
  (void)chartInstance;
  sf_mex_import(c21_parentId, sf_mex_dup(c21_u), &c21_d, 1, 0, 0U, 0, 0U, 0);
  c21_y = c21_d;
  sf_mex_destroy(&c21_u);
  return c21_y;
}

static void c21_c_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_c_GAS_PILOT_GLO_BAL_TARGET_LOW, const
  char_T *c21_identifier, real_T c21_y[2])
{
  emlrtMsgIdentifier c21_thisId;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_c_GAS_PILOT_GLO_BAL_TARGET_LOW), &c21_thisId, c21_y);
  sf_mex_destroy(&c21_c_GAS_PILOT_GLO_BAL_TARGET_LOW);
}

static void c21_d_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId,
  real_T c21_y[2])
{
  real_T c21_dv[2];
  int32_T c21_i;
  (void)chartInstance;
  sf_mex_import(c21_parentId, sf_mex_dup(c21_u), c21_dv, 1, 0, 0U, 1, 0U, 1, 2);
  for (c21_i = 0; c21_i < 2; c21_i++) {
    c21_y[c21_i] = c21_dv[c21_i];
  }

  sf_mex_destroy(&c21_u);
}

static boolean_T c21_e_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_b_STEP_GAS_PILOT_GLO_BAL_CTRL, const char_T *c21_identifier)
{
  emlrtMsgIdentifier c21_thisId;
  boolean_T c21_y;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_y = c21_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_STEP_GAS_PILOT_GLO_BAL_CTRL), &c21_thisId);
  sf_mex_destroy(&c21_b_STEP_GAS_PILOT_GLO_BAL_CTRL);
  return c21_y;
}

static boolean_T c21_f_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_u, const emlrtMsgIdentifier *c21_parentId)
{
  boolean_T c21_b;
  boolean_T c21_y;
  (void)chartInstance;
  sf_mex_import(c21_parentId, sf_mex_dup(c21_u), &c21_b, 1, 11, 0U, 0, 0U, 0);
  c21_y = c21_b;
  sf_mex_destroy(&c21_u);
  return c21_y;
}

static uint8_T c21_g_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct *
  chartInstance, const mxArray *c21_b_is_active_c21_Cylinder_val_run_mode, const
  char_T *c21_identifier)
{
  emlrtMsgIdentifier c21_thisId;
  uint8_T c21_y;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_y = c21_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_is_active_c21_Cylinder_val_run_mode), &c21_thisId);
  sf_mex_destroy(&c21_b_is_active_c21_Cylinder_val_run_mode);
  return c21_y;
}

static uint8_T c21_h_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct *
  chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId)
{
  uint8_T c21_b_u;
  uint8_T c21_y;
  (void)chartInstance;
  sf_mex_import(c21_parentId, sf_mex_dup(c21_u), &c21_b_u, 1, 3, 0U, 0, 0U, 0);
  c21_y = c21_b_u;
  sf_mex_destroy(&c21_u);
  return c21_y;
}

static uint32_T c21_i_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_b_is_GAS_PILOT_GLO_BAL_CTRL_1, const char_T
  *c21_identifier)
{
  emlrtMsgIdentifier c21_thisId;
  uint32_T c21_y;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_y = c21_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_is_GAS_PILOT_GLO_BAL_CTRL_1), &c21_thisId);
  sf_mex_destroy(&c21_b_is_GAS_PILOT_GLO_BAL_CTRL_1);
  return c21_y;
}

static uint32_T c21_j_emlrt_marshallIn(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance, const mxArray *c21_u, const emlrtMsgIdentifier *c21_parentId)
{
  uint32_T c21_b_u;
  uint32_T c21_y;
  (void)chartInstance;
  sf_mex_import(c21_parentId, sf_mex_dup(c21_u), &c21_b_u, 1, 7, 0U, 0, 0U, 0);
  c21_y = c21_b_u;
  sf_mex_destroy(&c21_u);
  return c21_y;
}

static const mxArray *c21_k_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_b_setSimStateSideEffectsInfo, const char_T *c21_identifier)
{
  emlrtMsgIdentifier c21_thisId;
  const mxArray *c21_y = NULL;
  c21_y = NULL;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  sf_mex_assign(&c21_y, c21_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_setSimStateSideEffectsInfo), &c21_thisId), true);
  sf_mex_destroy(&c21_b_setSimStateSideEffectsInfo);
  return c21_y;
}

static const mxArray *c21_l_emlrt_marshallIn
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, const mxArray
   *c21_u, const emlrtMsgIdentifier *c21_parentId)
{
  const mxArray *c21_y = NULL;
  (void)chartInstance;
  (void)c21_parentId;
  c21_y = NULL;
  sf_mex_assign(&c21_y, sf_mex_duplicatearraysafe(&c21_u), true);
  sf_mex_destroy(&c21_u);
  return c21_y;
}

static void c21_slStringInitializeDynamicBuffers
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c21_init_sf_message_store_memory
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c21_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c21_inData)
{
  SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance;
  const mxArray *c21_mxArrayOutData;
  const mxArray *c21_y = NULL;
  real_T c21_u;
  chartInstance = (SFc21_Cylinder_val_run_modeInstanceStruct *)chartInstanceVoid;
  c21_mxArrayOutData = NULL;
  c21_mxArrayOutData = NULL;
  c21_u = *(real_T *)c21_inData;
  c21_y = NULL;
  sf_mex_assign(&c21_y, sf_mex_create("y", &c21_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c21_mxArrayOutData, c21_y, false);
  return c21_mxArrayOutData;
}

static void c21_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c21_mxArrayInData, const char_T *c21_varName, void *c21_outData)
{
  SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance;
  emlrtMsgIdentifier c21_thisId;
  const mxArray *c21_b_GAS_PILOT_GLO_BAL_OFFSET;
  real_T c21_y;
  const char_T *c21_identifier;
  chartInstance = (SFc21_Cylinder_val_run_modeInstanceStruct *)chartInstanceVoid;
  c21_b_GAS_PILOT_GLO_BAL_OFFSET = sf_mex_dup(c21_mxArrayInData);
  c21_identifier = c21_varName;
  c21_thisId.fIdentifier = (const char_T *)c21_identifier;
  c21_thisId.fParent = NULL;
  c21_thisId.bParentIsCell = false;
  c21_y = c21_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c21_b_GAS_PILOT_GLO_BAL_OFFSET), &c21_thisId);
  sf_mex_destroy(&c21_b_GAS_PILOT_GLO_BAL_OFFSET);
  *(real_T *)c21_outData = c21_y;
  sf_mex_destroy(&c21_mxArrayInData);
}

static void c21_chart_data_browse_helper
  (SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance, int32_T
   c21_ssIdNumber, const mxArray **c21_mxData, uint8_T *c21_isValueTooBig)
{
  real_T c21_dv[10];
  real_T c21_d;
  real_T c21_d1;
  real_T c21_d2;
  real_T c21_d3;
  real_T c21_d4;
  real_T c21_d5;
  int32_T c21_i;
  int32_T c21_i2;
  int16_T c21_i1;
  boolean_T c21_bv[10];
  boolean_T c21_b;
  boolean_T c21_b1;
  boolean_T c21_b2;
  boolean_T c21_b3;
  boolean_T c21_b4;
  boolean_T c21_b5;
  *c21_mxData = NULL;
  *c21_mxData = NULL;
  *c21_isValueTooBig = 0U;
  switch (c21_ssIdNumber) {
   case 2915U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW, 0, 0U, 1U, 0U, 1, 2),
                  false);
    break;

   case 2873U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_CYL_BAL_AY, 0, 0U, 1U, 0U, 1, 7), false);
    break;

   case 2893U:
    for (c21_i = 0; c21_i < 10; c21_i++) {
      c21_bv[c21_i] = (*chartInstance->c21_DI_CYL_BAL_SF)[c21_i];
    }

    sf_mex_assign(c21_mxData, sf_mex_create("mxData", c21_bv, 11, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 2912U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_SM2_AI_CYL_BAL, 0, 0U, 1U, 0U, 1, 10), false);
    break;

   case 4409U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &chartInstance->c21_PID_KI,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 4410U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &chartInstance->c21_PID_KP,
      5, 0U, 0U, 0U, 0), false);
    break;

   case 4412U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_PID_CYL_BAL_SET, 5, 0U, 0U, 0U, 0), false);
    break;

   case 14704U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_GAS_PILOT_GLO_BAL_Measured_LOW, 0, 0U, 1U, 0U, 1, 2),
                  false);
    break;

   case 14705U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW, 0, 0U, 1U, 0U, 1, 2),
                  false);
    break;

   case 14706U:
    c21_b = *chartInstance->c21_LICP_A_1_CF;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14707U:
    c21_b1 = *chartInstance->c21_LICP_A_AI_SPEED_1_SF;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14708U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_LICP_DI_EX_TEMP_SF, 11, 0U, 1U, 0U, 1, 3), false);
    break;

   case 14709U:
    c21_b2 = *chartInstance->c21_STEP_PID_CYL_BAL;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14710U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &chartInstance->c21_STEP,
      0, 0U, 0U, 0U, 0), false);
    break;

   case 14713U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &chartInstance->c21_CTRL,
      0, 0U, 0U, 0U, 0), false);
    break;

   case 14703U:
    c21_i1 = *chartInstance->c21_LAI_LOAD;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_i1, 4, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2924U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_NUM_CYL_BAL, 5, 0U, 0U, 0U, 0), false);
    break;

   case 2892U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_CORRECTION, 5, 0U, 0U, 0U, 0), false);
    break;

   case 14728U:
    for (c21_i2 = 0; c21_i2 < 10; c21_i2++) {
      c21_dv[c21_i2] = (*chartInstance->c21_ICP_AO_KNOCK_GAS_DU_OFFSET)[c21_i2];
    }

    sf_mex_assign(c21_mxData, sf_mex_create("mxData", c21_dv, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 14729U:
    c21_d = *chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14732U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_GAS_PILOT_GLO_BAL_PI_I, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14733U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_GAS_PILOT_GLO_BAL_PI_P, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14738U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_CYL_BAL_AY_num, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14740U:
    c21_d1 = *chartInstance->c21_out;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14874U:
    c21_d2 = *chartInstance->c21_OP_MODE;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14876U:
    c21_d3 = *chartInstance->c21_LFUEL_MODE_APPLIED;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14877U:
    c21_b3 = *chartInstance->c21_PILOT_GLO_BAL_OP;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14878U:
    c21_b4 = *chartInstance->c21_XFER_MODE_DIESEL_TO_GAS;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b4, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14879U:
    c21_b5 = *chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_b5, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14881U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_PILOT_GLO_STRATEGY_LOW, 0, 0U, 1U, 0U, 1, 5), false);
    break;

   case 14882U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_PILOT_GLO_STRATEGY, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14942U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      *chartInstance->c21_LOAD_POINT, 0, 0U, 1U, 0U, 1, 3), false);
    break;

   case 14943U:
    c21_d4 = *chartInstance->c21_LOAD_HYS;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14944U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_GAS_PILOT_GLO_BAL_Measured, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14945U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 14946U:
    c21_d5 = *chartInstance->c21_MODE;
    sf_mex_assign(c21_mxData, sf_mex_create("mxData", &c21_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2909U:
    sf_mex_assign(c21_mxData, sf_mex_create("mxData",
      &chartInstance->c21_STEP_GAS_PILOT_GLO_BAL_CTRL, 11, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void init_dsm_address_info(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc21_Cylinder_val_run_modeInstanceStruct
  *chartInstance)
{
  chartInstance->c21_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 20))[0U];
  chartInstance->c21_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c21_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c21_GAS_PILOT_GLO_BAL_TARGET_LOW = (real_T (*)[2])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c21_CYL_BAL_AY = (real_T (*)[7])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c21_DI_CYL_BAL_SF = (boolean_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c21_SM2_AI_CYL_BAL = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c21_GAS_PILOT_GLO_BAL_Measured_LOW = (real_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c21_b_GAS_PILOT_GLO_BAL_TARGET_LOW = (real_T (*)[2])
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c21_LICP_A_1_CF = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c21_LICP_A_AI_SPEED_1_SF = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c21_LICP_DI_EX_TEMP_SF = (boolean_T (*)[3])
    ssGetInputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c21_STEP_PID_CYL_BAL = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c21_LAI_LOAD = (int16_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c21_ICP_AO_KNOCK_GAS_DU_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 10);
  chartInstance->c21_GAS_PILOT_GLO_BAL_OFFSET = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c21_out = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c21_OP_MODE = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c21_LFUEL_MODE_APPLIED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c21_PILOT_GLO_BAL_OP = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 13);
  chartInstance->c21_XFER_MODE_DIESEL_TO_GAS = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 14);
  chartInstance->c21_STEP_XFER_DIESEL_TO_GAS_1 = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 15);
  chartInstance->c21_PILOT_GLO_STRATEGY_LOW = (real_T (*)[5])
    ssGetInputPortSignal_wrapper(chartInstance->S, 16);
  chartInstance->c21_LOAD_POINT = (real_T (*)[3])ssGetInputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c21_LOAD_HYS = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 18);
  chartInstance->c21_MODE = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 19);
  get_H_debug_addr_EOflaodV8ZeCjzuQKQzxFH(&chartInstance->c21_H_debug);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c21_Cylinder_val_run_mode_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2935674074U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(584967289U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1524579704U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2660749250U);
}

mxArray *sf_c21_Cylinder_val_run_mode_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c21_Cylinder_val_run_mode_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("early");
  mxArray *fallbackReason = mxCreateString("custom_code");
  mxArray *hiddenFallbackType = mxCreateString("");
  mxArray *hiddenFallbackReason = mxCreateString("");
  mxArray *incompatibleSymbol = mxCreateString("START");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c21_Cylinder_val_run_mode_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c21_Cylinder_val_run_mode(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrN2M9q2zAYAHA5zdKWlpCtXTu6HkoGO7c97ba4WZoa3Nkkgi0nYRINAokdHDusNz9FH6EPsT/"
    "sMgotyQP0sD3DHmFS5DaxamoRGyKDMBKx8v2iT7IioGjngFxFUsyXABTIfY2UHGDXs7CukPIqvL"
    "P2/EP7ASnexQDT9qHb1jrkblv9ad3yv2r2F2fa/zsw678Q078y1/962M6uf+/TPB/8Hlfo82dzz"
    "+cTfKWwXlebyNR0A6K6bqATVUfG6WmzBovh55bpAtdXU5eZ4NrnXPuxLqg26jWIdOPTvWvpvls2"
    "bocJvpWIbwU4vpdR/GuVVHn3Qyz+fCT+PKjChi5D/OCGxV9JiL/I5RetV1v6NKvUFrL9PpBiPMD"
    "hRGi+7HGevdj5co6toe/izsy1dN+12Dq3w/l2Yn2mhjQ5XEHWLlMSV5iP2byX2PotRR4+F3O94F"
    "y0PjM1YUOFtXpLovn1fbH1vAlrphTxfxPbL7zmxoXWqQE9Tjr6qspwfA7S+cLv/5zge8P5aL07R"
    "Fbb644wah8foepFr2t3sItGVg+5vo36TgfL4/zJ8jDJWeac5YgzfjDREZDGGdyIrftbnHMr4hxY"
    "Lvkv4mFXHtdEzLXLuXYjrsjYZeQqZ5KXi6wvxPVkQsrgCwT3w5ucb5P5IokohWcslofbnGebebh"
    "tVcOQxjURG6cS5yrFuKTw3I0fPR/nWeU8q8yjfdSgHOPyR8xR4ByFh/VBkvz6K5ZfG5xjgzl0Q/"
    "3AMJnNl7fp1u3Lq4X36x7uDxzX6lUd3yZLG+rO7x+Up88TFe488f4ch8aGPeAMQdub39cl7btzk"
    "fhyAI/S/a7Br3El7fnXf+lcCKU="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c21_Cylinder_val_run_mode_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sBBLP51DFpvLjSjRLLBzLM";
}

static void sf_opaque_initialize_c21_Cylinder_val_run_mode(void
  *chartInstanceVar)
{
  initialize_params_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
  initialize_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_enable_c21_Cylinder_val_run_mode(void *chartInstanceVar)
{
  enable_c21_Cylinder_val_run_mode((SFc21_Cylinder_val_run_modeInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c21_Cylinder_val_run_mode(void *chartInstanceVar)
{
  disable_c21_Cylinder_val_run_mode((SFc21_Cylinder_val_run_modeInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c21_Cylinder_val_run_mode(void *chartInstanceVar)
{
  sf_gateway_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c21_Cylinder_val_run_mode
  (SimStruct* S)
{
  return get_sim_state_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct *)sf_get_chart_instance_ptr(S));/* raw sim ctx */
}

static void sf_opaque_set_sim_state_c21_Cylinder_val_run_mode(SimStruct* S,
  const mxArray *st)
{
  set_sim_state_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*)sf_get_chart_instance_ptr(S),
     st);
}

static void sf_opaque_cleanup_runtime_resources_c21_Cylinder_val_run_mode(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc21_Cylinder_val_run_modeInstanceStruct*)
                    chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_Cylinder_val_run_mode_optimization_info();
    }

    mdl_cleanup_runtime_resources_c21_Cylinder_val_run_mode
      ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c21_Cylinder_val_run_mode(void *chartInstanceVar)
{
  mdl_start_c21_Cylinder_val_run_mode((SFc21_Cylinder_val_run_modeInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c21_Cylinder_val_run_mode(void
  *chartInstanceVar)
{
  mdl_terminate_c21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc21_Cylinder_val_run_mode
    ((SFc21_Cylinder_val_run_modeInstanceStruct*) chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c21_Cylinder_val_run_mode(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c21_Cylinder_val_run_mode
      ((SFc21_Cylinder_val_run_modeInstanceStruct*)sf_get_chart_instance_ptr(S));
    initSimStructsc21_Cylinder_val_run_mode
      ((SFc21_Cylinder_val_run_modeInstanceStruct*)sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c21_Cylinder_val_run_mode_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [66] = {
    "eNrtXUtsG8cZHj2syM/aiZ24qYMSTpzYQOOKkmJbhpOKIimbDSWx4sqW06CbFTki117uMvvQw8j",
    "BlwDtoUCLAkUflx6CAAWUoLCVwkmcRjZsy2rlIkjhoAHSoocc3EOBoKcceug/+5DIFUXuDilpow",
    "wJcjm7M/P/3z//fPPP7nIHNSUGELx2wefEGwi1wbYdPs3Iem2x000lH2t/Kzplp1/bjlBGyeIcl",
    "tPG+Lg4hfy9ZKOQElShoCH/L1ko4GGsKZKhi4qckMcV72VFeRyrWM5ABUVF1X3J1cSCIYnyxX5D",
    "zhDJ2rm8mMmn84ohZfugQiE7JEvTq8ktGnoKJMZEFWf0foyzel5VjFy+XxJy1a2g6pPRPM5c1Iy",
    "Cb1tpWE8bRQJVGzAkXSxKOD6FMwlZ0wWwglYDb1oXdBzVp/wZmeDV0k5ppVCUREH2buu8oKVxEb",
    "xDxyPFLHwPGTpYz1PZTF5Q9T6cFyawlhQvmtIVGXuSLmqQe0yUBV1RRUGKF6Qoqc0j3pQEGAegS",
    "0h+2wjw9qlYuFhURFn32SHS/WDnuCyMSTiGx4ycT7lp/KpBesNZEU9i1V/7jkeVCawKOTwk+9PZ",
    "bKP4lOmUS33JY1ldLOCzghrJgO9qOOuPN6DTaWkB3BFzUI2vstg0cULjVHECfMMv1yVI96fiOqN",
    "geb9GVdaUG5/Avv1qSW5/Ro4KkqT5K8spxSSewJIpPyboAkVZS76PwpomZjkFvIOwjU/GMmQReo",
    "JdNqrIWdG7V064SpkD2yAMUh6KiwXSDXAWzLyk+lJFtfqRoelKIQqUE0smPcpbWTYh61gdFzLY8",
    "xijCqKGQWHTr3zKzYoa6UhQGqykmyg912D1QaqiSBs35Nikol4EG/sdzJZtRXqCv9I4mwNi1rFJ",
    "cnHw7rOCZHjUuaDloP+Ae4xowLL+5EJZ0n+oCmeETB5nycgpSngAeBYq8NrEGhnyI4B2QtSnY1j",
    "LqGLRa08ygNBh0CVW4qaLeES+KCuTcr+qFNJ25FXFrzAG1hBUWZRzfTCEq9P9oLw3rVX8Kmeyu9",
    "8gh9hZ0CVhjPjGaSzDaEiwkqhByECvissQIoNC9ZRNi5cgiJE1UdNhoJ62hnpr3CPxewotx++tF",
    "eL3b5bE77vtdKYzzEenwZ5ZrPITgsSrhswXQA07H6m3o6TeHR7mBV7KoRXlluU528Ml5ZsqyEUl",
    "W5L/TEn+rc3l+fe55DU7+yq97Pp6S+rb6ZLf6qqvzbap2BIJ/eV/V4/94Nzz+N///dtxtx3cejW",
    "t0KsJOfLRo/7mY7vs9AEnrlpi8YkVROe2VyV/edTlLySt9fUlU8+FY/3FieSF9IXhZLLvUnLA9r",
    "991fXd79LX2R8isRx0cpMz1Ewia8/rSFowrPmGOT8t0bethj22lvgZQl98r57yl28t9nqx136Xv",
    "Uj6dCTNpxLJIY4/nRzi+yJJfqi/Px3nSv18o3ChO2/2euGNAy5cByri4iLDp+Mcnxw65+7HG4bv",
    "z1a7ddTA11KGrwUpML9sjP7tvXX53XVv+reW6d+KotxwMgj6owVL/94a+u9y+RdJR88nTa+KnOd",
    "lEoYGAk/HPU/95XEXnscr9pcBLGiG6kxbA4HvjjeeqzQurMSXSvCJYOC63GhcqYDgsv2xMeOSxd",
    "+B8MM93nA97MJF0suY0txwhIufPh+g/vU+HZ+nuXgqEPq/5y1e+JarXUiaYOBXOh0ZqhrYPqH68",
    "NnyR2vge9KF70nzHCgvkJku5qvPqAKB8wPLD2vhPOjCebAMZ+XG5MMoMDgvL3jj/UdcOB8pw0ku",
    "PhSwbp8RDwSue95wPebC9VgZrrK2axCugw3xSxp+AVxVHTII+C57jId3uPDtsPCVOWIg8Cx688O",
    "9Ljx7LTyusGp4KDC47nlrp90uXLsr4AoEnk8XV5SvhOchF56HLDyJwQQXjHb5hzccbS4cbUv8EB",
    "D/+qc3/9ruwrHdwpEcisQsMA3rL0/Xx9u/fJM6XtcxueglSFHFINeeeLE0fmjyd/7TOY9DdMM6U",
    "jSU0dEq57Er6ddcpl8zwhP12fXyh4u9jTj/RXv+2G85xMoFolzT1xCfl+tKeynLtVCWo9UTbRA+",
    "v9fLvur5q/E5cuXfHWAczvbBE/7Gu20l8fXyvVPmjSNjzvVuUm+oSr2tFerdaae7S+old1eglDM",
    "DIXWnE7FlMw+6b03yEqe1u9qHpEmwCRF0jJSf8zn+O/E4mT++KMplN4Rx9vVF50Vuv0zIWezcqx",
    "oTy28/XYKa1lVy1Z42XhuRNeuWy5Lr9LR+W0cc8WGj4xA/ev+sht14VzmSrngG7WTPyXD38c7wy",
    "a7uZ491bauap9rRcDdqxHlC5t/Mvzezfzfmepl1it+sb9vq/t6+Af5O03+H9DxWYYilPQ+hYmgt",
    "7qvt72ttt0rnoQxR1k/w3Abb7aneINstuP4WbLsF19+C3U8ZvzG7Mbsxu7G4u1Fxt2UPFnczf2d",
    "xEIu7WdzN+injN2Y3ZjdmNxZ3r33cna9x3bbJdd2WZnw7w2fNR3PU8//Ytb4e/VGsev6drvzFLf",
    "6uYznzl9/ARxm7gDN6Op0om2WImv1X84gcV1XFfhhJwdrH4anS57DYe0fsPxKU73VNV+y9SSVj/",
    "sE6rZuPdHHtTWI5p+dXuc9gZw18bavc/+Hnfpovm6v7VbZpudwe+NyF/D+9Eb4RQs+g9nsdb3Of",
    "hNBnN0Po8OK1j0Po85s/uX8Y3Vp4ff4IHNfnQyj2p5c/Cd/gPtk/O3s7hH48f2p+7v2Xr4XQ6/O",
    "H4Fuff+M6KXcKCSgEfUJFGI2j59FBVIA9OpLgewydRBrsLcJREU2Y+zH42TPm3iHYj5EM2zF0AX",
    "5l4GgfmkZplEBZyPMd+ByCX9OQR4BaRchxCD55SKmQV4O3CMcPgRTy7oSe1oPCUOoIaPECbDk4X",
    "oCaVfh9Cn0Xyr2APgIso/P6/RC69vHMu8WZ0GwIJd9xrBAENMv6V8tv7cVmfgebPg99eOYIILDa",
    "d//s3EIIff92DFpz/03Shu/cvHvl8ytHEbHBraujfyVHe+Hop1d/Pk9yHbk+tzB6/6lr+nu1bRF",
    "axRrY1G0M8mHgdIymTGvwZg4e8srw0U2LhNBxaLFO1IWO2ZiJ3xEfJbpY3jd6/z83P7v51B0H41",
    "G0Dd4mn9Tg1R4Xr5K0+XipcUmZPJnJqic5VczlsIqz5kObEtqgopMnXRk6zkb0hCzqoiCJl4SS5",
    "6p44fMtLrkkTZ7YoK7zfWJOuV7Guw3l3Qc1ePclF+/OQv4gsSThyM4SlkmjAUjzKAI18iiKzqMk",
    "bPsgnazILfvujs7vn717e25h8d0QlNZtjccBjYImkcWlH90+ACPNzNzv7zgstMw9bmuEKnAL4Qn",
    "d5G6CS4J+r62QdBRwieZRBeXg+FE0ArkN+IXhSKnFYrAlfGTVeBT2EdlWbeXHDtdpT8JgT8zMLr",
    "4Gtnlr7sBdx36j94szv/qDN+yVvUGxPSEKv2TIIQLmlKkV0VODlugHLMQeOTiumPYi2mumlzhM2",
    "23reWvhwRXCstJb4RvLOlpca3Gs4++1/mf1bRfffXsFz47I5Dk95LFcQ6r5BKivJI92MB5tKI/+",
    "vQaPDrt49I1A8Wg3vDugTy3zaApqigFzvghbxpt+7cd4k/Em482vB2+GAXsl3kwx3vRtP8abm5U",
    "32bx9feftP3Tx5h8DyJudFXizfMbOg4Q44hiT+rboZmJSxqOMRzeKR8+7ePRKoHg0DP3oOGA/Vs",
    "KkSagrCv2FnAPlIQfh1H7GoBS23FzRKOPR0nIpxqPrev1+zMWjtwLJo8dX5VHrelIa0nF4x2xmT",
    "TNmpbIum+dvVl49w3i1obz6RQ1efcXFq3OB5NUTFXk1ZnJqHI3CNwfbAXMv41Q6y24eTmV8yvh0",
    "o/j0Ry4+vR5IPu0pu+OJcCdhzsrnUBmX+rcqi0/Z9XvGp5v/+r3V88uv4Dt8ynjTv/UYbzLeZLz",
    "59eHNrhLejAJvDrN4k8p6jDc3K2+eYLzZUN78Vw3ePOfizbcD93+lTuhNy6w5CPwzwObsVP9UKr",
    "Uku9+J8Sfjz/r586yLP2cCxp8nzP5UGnUOQdQ5DDN2En8mIDXI2NO3HVn8uVn5c2qfP/507PICf",
    "DRNzHJKNC9K2QhZP1HUp2NYy6hi0XyIgHU4iYXxSkdt+Xf3Vn+uyi60+vomXvjwUo9V7nc+1xVw",
    "1uUi2wxBmMhOcQpZ8WNAKJboc6apuv6tderf5NFfK63/aK6rUGN9Wb/6NHvU54BLH5JOc5Hhagr",
    "R6PMLu317m9emfR/UaN/2BrVvrXXYWsrs2YKyeLyu9vO73jLIC9PIa6GX10kjr5VeXheNvF/b/n",
    "d5jfjl8DrxC81z35xFF+vxQ5p1iMvZw2QVavy/tdtvao3aL7RO7efX38nYsJbttsfVbntWtJu9u",
    "C0l7qt2u+XXqN12B6Td3LwfH4zVxfs08anTw2jkvu+Mz1vXaHxur95OT68TP1ayWyTKmSttr2V7",
    "VXqeoikXJNczXtPi7aTE21on3k5KvFs8yq303NJYPBk5H6bD21bHuGvJ5anisYfqxdtJh7e9Xry",
    "dPFU8uLVeuV10crfVL5cqHt1ev9xuGrk76pf7HI3cnfXK7aZr3131y6Vq328gunW7Bzro+u1uWn",
    "mUvLiHVh4lLz1MK6+LTt4jtPK66eR9YMdfr6xRnNwe0DgZpqXren7EmU8FbR3lL5G/dn/MTsfJ+",
    "V1rFVPtpa6ILEjTmmitYuPsTqnKBFaXDqlY0MhayytfG7H++tLzEJD/9VsnRTmrTGrP9nT3UOtB",
    "fv8fYW8miA==",
    ""
  };

  static char newstr [4813] = "";
  newstr[0] = '\0';
  for (i = 0; i < 66; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c21_Cylinder_val_run_mode(SimStruct *S)
{
  const char* newstr = sf_c21_Cylinder_val_run_mode_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(541131625U));
  ssSetChecksum1(S,(917765323U));
  ssSetChecksum2(S,(1698518865U));
  ssSetChecksum3(S,(936637161U));
}

static void mdlRTW_c21_Cylinder_val_run_mode(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c21_Cylinder_val_run_mode(SimStruct *S)
{
  SFc21_Cylinder_val_run_modeInstanceStruct *chartInstance;
  chartInstance = (SFc21_Cylinder_val_run_modeInstanceStruct *)utMalloc(sizeof
    (SFc21_Cylinder_val_run_modeInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc21_Cylinder_val_run_modeInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.mdlStart =
    sf_opaque_mdl_start_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.enableChart =
    sf_opaque_enable_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.disableChart =
    sf_opaque_disable_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c21_Cylinder_val_run_mode;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c21_Cylinder_val_run_mode;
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
    chartInstance->c21_JITStateAnimation,
    chartInstance->c21_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c21_Cylinder_val_run_mode(chartInstance);
}

void c21_Cylinder_val_run_mode_method_dispatcher(SimStruct *S, int_T method,
  void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c21_Cylinder_val_run_mode(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c21_Cylinder_val_run_mode(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c21_Cylinder_val_run_mode(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c21_Cylinder_val_run_mode_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

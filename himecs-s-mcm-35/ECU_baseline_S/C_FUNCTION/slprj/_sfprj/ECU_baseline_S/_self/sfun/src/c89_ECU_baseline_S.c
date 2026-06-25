/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c89_ECU_baseline_S.h"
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
#define CALL_EVENT                     (-1)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void sf_gateway_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c89_update_jit_animation_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void c89_do_animation_call_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c89_st);
static void initSimStructsc89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance);
static real_T c89_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_c_derivative1, const char_T *c89_identifier);
static real_T c89_b_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_u, const emlrtMsgIdentifier *c89_parentId);
static uint8_T c89_c_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_b_is_active_c89_ECU_baseline_S, const
  char_T *c89_identifier);
static uint8_T c89_d_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_u, const emlrtMsgIdentifier *c89_parentId);
static void c89_slStringInitializeDynamicBuffers
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance);
static void c89_chart_data_browse_helper(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c89_ssIdNumber, const mxArray **c89_mxData, uint8_T
  *c89_isValueTooBig);
static void init_dsm_address_info(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c89_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c89_is_active_c89_ECU_baseline_S = 0U;
}

static void initialize_params_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c89_b_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c89_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c89_b_condTxtEndIdx[2] = { 2312, 2336 };

  static const int32_T c89_b_condTxtStartIdx[2] = { 2293, 2318 };

  static const int32_T c89_condTxtEndIdx[2] = { 2240, 2264 };

  static const int32_T c89_condTxtStartIdx[2] = { 2221, 2246 };

  static const uint32_T c89_decisionTxtEndIdx = 0U;
  static const uint32_T c89_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c89_chart_data_browse_helper);
  chartInstance->c89_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c89_RuntimeVar,
    &chartInstance->c89_IsDebuggerActive,
    &chartInstance->c89_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c89_mlFcnLineNumber, &chartInstance->c89_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c89_covrtInstance, 1U, 0U, 1U,
    1967U);
  covrtChartInitFcn(chartInstance->c89_covrtInstance, 0U, false, false, false);
  covrtStateInitFcn(chartInstance->c89_covrtInstance, 0U, 0U, false, false,
                    false, 0U, &c89_decisionTxtStartIdx, &c89_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c89_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtEmlInitFcn(chartInstance->c89_covrtInstance, "", 4U, 0U, 1U, 0U, 11U, 0U,
                  0U, 0U, 0U, 0U, 4U, 2U);
  covrtEmlFcnInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 0U,
                     "eML_blk_kernel", 0, -1, 2655);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 0U, 427, 442, 1213,
                    1624, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 1U, 447, 458, 835,
                    1211, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 2U, 1266, 1277,
                    1445, 1620, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 3U, 1662, 1683,
                    1722, 1765, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 4U, 1770, 1791,
                    1830, 1873, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 5U, 2217, 2265, -1,
                    2286, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 6U, 2289, 2337, -1,
                    2358, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 7U, 2361, 2385, -1,
                    2417, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 8U, 2420, 2444, -1,
                    2476, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 9U, 2570, 2589, -1,
                    2604, false);
  covrtEmlIfInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 10U, 2605, 2625,
                    -1, 2640, false);
  covrtEmlMCDCInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 0U, 2220, 2265,
                      2U, 0U, c89_condTxtStartIdx, c89_condTxtEndIdx, 3U,
                      c89_postfixPredicateTree, false);
  covrtEmlMCDCInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 1U, 2292, 2337,
                      2U, 2U, c89_b_condTxtStartIdx, c89_b_condTxtEndIdx, 3U,
                      c89_b_postfixPredicateTree, false);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 0U, 430,
    442, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 1U, 450,
    458, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 2U, 1269,
    1277, -1, 5U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 3U, 1665,
    1683, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 4U, 1773,
    1791, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 5U, 2221,
    2240, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 6U, 2246,
    2264, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 7U, 2293,
    2312, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 8U, 2318,
    2336, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 9U, 2365,
    2384, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 10U, 2424,
    2443, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 11U, 2574,
    2588, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c89_covrtInstance, 4U, 0U, 12U, 2609,
    2624, -1, 0U);
}

static void mdl_cleanup_runtime_resources_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c89_RuntimeVar);
  covrtDeleteStateflowInstanceData(chartInstance->c89_covrtInstance);
}

static void enable_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void sf_gateway_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c89_alpha;
  real_T c89_b_delt;
  real_T c89_b_feed_foward;
  real_T c89_b_filter;
  real_T c89_b_filter2;
  real_T c89_b_kc;
  real_T c89_b_kc2;
  real_T c89_b_primary_proportional;
  real_T c89_b_restart;
  real_T c89_b_restart2;
  real_T c89_b_s2b;
  real_T c89_b_secondary_max;
  real_T c89_b_secondary_min;
  real_T c89_b_td;
  real_T c89_b_td2;
  real_T c89_b_ti;
  real_T c89_b_ti2;
  real_T c89_b_u1_pid_max;
  real_T c89_b_u1_pid_min;
  real_T c89_b_u2_pid_max;
  real_T c89_b_u2_pid_min;
  real_T c89_b_x;
  real_T c89_b_y;
  real_T c89_b_y2;
  real_T c89_b_y2b;
  real_T c89_b_ys;
  real_T c89_b_ys2;
  real_T c89_b_ys2b;
  real_T c89_c_derivative1;
  real_T c89_c_derivative2;
  real_T c89_c_s;
  real_T c89_c_x;
  real_T c89_c_yb;
  real_T c89_c_ysb;
  real_T c89_d_derivative1;
  real_T c89_d_derivative2;
  real_T c89_d_s;
  real_T c89_d_x;
  real_T c89_d_yb;
  real_T c89_d_ysb;
  real_T c89_derivative;
  real_T c89_e_x;
  real_T c89_s_check;
  real_T c89_u_pid;
  real_T c89_x;
  real_T c89_ys2_max;
  real_T c89_ys2_min;
  boolean_T c89_b_pid_index;
  chartInstance->c89_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 677U,
                    *chartInstance->c89_restart2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 676U,
                    *chartInstance->c89_restart);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 675U,
                    *chartInstance->c89_feed_foward);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 674U, (real_T)
                    *chartInstance->c89_pid_index);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 673U,
                    *chartInstance->c89_ys2b);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 672U,
                    *chartInstance->c89_y2b);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 671U,
                    *chartInstance->c89_ysb);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 670U,
                    *chartInstance->c89_yb);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 669U,
                    *chartInstance->c89_filter2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 668U,
                    *chartInstance->c89_derivative2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 667U,
                    *chartInstance->c89_s2b);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 666U,
                    *chartInstance->c89_td2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 665U,
                    *chartInstance->c89_ti2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 664U,
                    *chartInstance->c89_kc2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 663U,
                    *chartInstance->c89_y2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 662U,
                    *chartInstance->c89_u2_pid_min);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 661U,
                    *chartInstance->c89_u2_pid_max);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 660U,
                    *chartInstance->c89_s);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 659U,
                    *chartInstance->c89_filter);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 658U,
                    *chartInstance->c89_derivative1);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 657U,
                    *chartInstance->c89_delt);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 656U,
                    *chartInstance->c89_td);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 655U,
                    *chartInstance->c89_ti);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 654U,
                    *chartInstance->c89_kc);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 653U,
                    *chartInstance->c89_ys);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 652U,
                    *chartInstance->c89_y);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 651U,
                    *chartInstance->c89_u1_pid_min);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 650U,
                    *chartInstance->c89_u1_pid_max);
  chartInstance->c89_sfEvent = CALL_EVENT;
  c89_b_u1_pid_max = *chartInstance->c89_u1_pid_max;
  c89_b_u1_pid_min = *chartInstance->c89_u1_pid_min;
  c89_b_y = *chartInstance->c89_y;
  c89_b_ys = *chartInstance->c89_ys;
  c89_b_kc = *chartInstance->c89_kc;
  c89_b_ti = *chartInstance->c89_ti;
  c89_b_td = *chartInstance->c89_td;
  c89_b_delt = *chartInstance->c89_delt;
  c89_c_derivative1 = *chartInstance->c89_derivative1;
  c89_b_filter = *chartInstance->c89_filter;
  c89_c_s = *chartInstance->c89_s;
  c89_b_u2_pid_max = *chartInstance->c89_u2_pid_max;
  c89_b_u2_pid_min = *chartInstance->c89_u2_pid_min;
  c89_b_y2 = *chartInstance->c89_y2;
  c89_b_kc2 = *chartInstance->c89_kc2;
  c89_b_ti2 = *chartInstance->c89_ti2;
  c89_b_td2 = *chartInstance->c89_td2;
  c89_b_s2b = *chartInstance->c89_s2b;
  c89_c_derivative2 = *chartInstance->c89_derivative2;
  c89_b_filter2 = *chartInstance->c89_filter2;
  c89_c_yb = *chartInstance->c89_yb;
  c89_c_ysb = *chartInstance->c89_ysb;
  c89_b_y2b = *chartInstance->c89_y2b;
  c89_b_ys2b = *chartInstance->c89_ys2b;
  c89_b_pid_index = *chartInstance->c89_pid_index;
  c89_b_feed_foward = *chartInstance->c89_feed_foward;
  c89_b_restart = *chartInstance->c89_restart;
  c89_b_restart2 = *chartInstance->c89_restart2;
  c89_d_yb = c89_c_yb;
  c89_d_ysb = c89_c_ysb;
  c89_d_derivative2 = c89_c_derivative2;
  c89_d_derivative1 = c89_c_derivative1;
  c89_d_s = c89_c_s;
  covrtEmlFcnEval(chartInstance->c89_covrtInstance, 4U, 0, 0);
  c89_x = -c89_b_delt / (c89_b_filter2 * c89_b_td2);
  c89_alpha = c89_x;
  c89_alpha = muDoubleScalarExp(c89_alpha);
  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 0,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 0U, (real_T)c89_b_pid_index, 0.0, -1, 0U, !c89_b_pid_index))) {
    if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 1,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c89_covrtInstance, 4U, 0U, 1U, c89_b_kc2,
                        0.0, -1, 5U, c89_b_kc2 >= 0.0))) {
      c89_ys2_max = ((((c89_b_u2_pid_max + c89_b_kc2 * ((1.0 + c89_b_delt /
        c89_b_ti2) + (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt) * c89_b_y2) -
                       c89_b_s2b) - c89_alpha * c89_d_derivative2) + (1.0 -
        c89_alpha) * c89_b_kc2 * c89_b_td2 * (c89_b_ys2b - c89_b_y2b) /
                     c89_b_delt) / c89_b_kc2 / ((1.0 + c89_b_delt / c89_b_ti2) +
        (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt);
      c89_ys2_min = ((((c89_b_u2_pid_min + c89_b_kc2 * ((1.0 + c89_b_delt /
        c89_b_ti2) + (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt) * c89_b_y2) -
                       c89_b_s2b) - c89_alpha * c89_d_derivative2) + (1.0 -
        c89_alpha) * c89_b_kc2 * c89_b_td2 * (c89_b_ys2b - c89_b_y2b) /
                     c89_b_delt) / c89_b_kc2 / ((1.0 + c89_b_delt / c89_b_ti2) +
        (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt);
    } else {
      c89_ys2_min = ((((c89_b_u2_pid_max + c89_b_kc2 * ((1.0 + c89_b_delt /
        c89_b_ti2) + (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt) * c89_b_y2) -
                       c89_b_s2b) - c89_alpha * c89_d_derivative2) + (1.0 -
        c89_alpha) * c89_b_kc2 * c89_b_td2 * (c89_b_ys2b - c89_b_y2b) /
                     c89_b_delt) / c89_b_kc2 / ((1.0 + c89_b_delt / c89_b_ti2) +
        (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt);
      c89_ys2_max = ((((c89_b_u2_pid_min + c89_b_kc2 * ((1.0 + c89_b_delt /
        c89_b_ti2) + (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt) * c89_b_y2) -
                       c89_b_s2b) - c89_alpha * c89_d_derivative2) + (1.0 -
        c89_alpha) * c89_b_kc2 * c89_b_td2 * (c89_b_ys2b - c89_b_y2b) /
                     c89_b_delt) / c89_b_kc2 / ((1.0 + c89_b_delt / c89_b_ti2) +
        (1.0 - c89_alpha) * c89_b_td2 / c89_b_delt);
    }
  } else if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 2,
              covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance, 4U,
               0U, 2U, c89_b_kc2, 0.0, -1, 5U, c89_b_kc2 >= 0.0))) {
    c89_ys2_max = ((c89_b_u2_pid_max + (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt) * c89_b_y2) - c89_b_s2b) / (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt);
    c89_ys2_min = ((c89_b_u2_pid_min + (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt) * c89_b_y2) - c89_b_s2b) / (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt);
  } else {
    c89_ys2_min = ((c89_b_u2_pid_max + (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt) * c89_b_y2) - c89_b_s2b) / (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt);
    c89_ys2_max = ((c89_b_u2_pid_min + (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt) * c89_b_y2) - c89_b_s2b) / (c89_b_kc2 + c89_b_kc2 / c89_b_ti2 *
      c89_b_delt);
  }

  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 3,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 3U, c89_ys2_max, c89_b_u1_pid_max, -1, 4U, c89_ys2_max >
        c89_b_u1_pid_max))) {
    c89_b_secondary_max = c89_b_u1_pid_max;
  } else {
    c89_b_secondary_max = c89_ys2_max;
  }

  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 4,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 4U, c89_ys2_min, c89_b_u1_pid_min, -1, 2U, c89_ys2_min <
        c89_b_u1_pid_min))) {
    c89_b_secondary_min = c89_b_u1_pid_min;
  } else {
    c89_b_secondary_min = c89_ys2_min;
  }

  c89_derivative = c89_b_kc * c89_b_td * ((c89_b_ys - c89_b_y) - (c89_d_ysb -
    c89_d_yb)) / c89_b_delt;
  c89_b_x = -c89_b_delt / c89_b_filter / c89_b_td;
  c89_c_x = c89_b_x;
  c89_c_x = muDoubleScalarExp(c89_c_x);
  c89_d_x = -c89_b_delt / (c89_b_filter * c89_b_td);
  c89_e_x = c89_d_x;
  c89_e_x = muDoubleScalarExp(c89_e_x);
  c89_d_derivative1 = c89_c_x * c89_d_derivative1 + (1.0 - c89_e_x) *
    c89_derivative;
  c89_u_pid = ((c89_b_kc * (c89_b_ys - c89_b_y) + c89_d_s) + c89_d_derivative1)
    + c89_b_feed_foward;
  c89_s_check = 1.0;
  if (covrtEmlCondEval(chartInstance->c89_covrtInstance, 4U, 0, 0,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c89_covrtInstance, 4U, 0U, 5U, c89_u_pid,
                        c89_b_secondary_max, -1, 4U, c89_u_pid >
                        c89_b_secondary_max)) && covrtEmlCondEval
      (chartInstance->c89_covrtInstance, 4U, 0, 1, covrtRelationalopUpdateFcn
       (chartInstance->c89_covrtInstance, 4U, 0U, 6U, (c89_b_ys - c89_b_y) *
        c89_b_kc / c89_b_ti, 0.0, -1, 4U, (c89_b_ys - c89_b_y) * c89_b_kc /
        c89_b_ti > 0.0))) {
    covrtEmlMcdcEval(chartInstance->c89_covrtInstance, 4U, 0, 0, true);
    covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 5, true);
    c89_s_check = 0.0;
  } else {
    covrtEmlMcdcEval(chartInstance->c89_covrtInstance, 4U, 0, 0, false);
    covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 5, false);
  }

  if (covrtEmlCondEval(chartInstance->c89_covrtInstance, 4U, 0, 2,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c89_covrtInstance, 4U, 0U, 7U, c89_u_pid,
                        c89_b_secondary_min, -1, 2U, c89_u_pid <
                        c89_b_secondary_min)) && covrtEmlCondEval
      (chartInstance->c89_covrtInstance, 4U, 0, 3, covrtRelationalopUpdateFcn
       (chartInstance->c89_covrtInstance, 4U, 0U, 8U, (c89_b_ys - c89_b_y) *
        c89_b_kc / c89_b_ti, 0.0, -1, 2U, (c89_b_ys - c89_b_y) * c89_b_kc /
        c89_b_ti < 0.0))) {
    covrtEmlMcdcEval(chartInstance->c89_covrtInstance, 4U, 0, 1, true);
    covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 6, true);
    c89_s_check = 0.0;
  } else {
    covrtEmlMcdcEval(chartInstance->c89_covrtInstance, 4U, 0, 1, false);
    covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 6, false);
  }

  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 7,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 9U, c89_u_pid, c89_b_secondary_max, -1, 4U, c89_u_pid >
        c89_b_secondary_max))) {
    c89_u_pid = c89_b_secondary_max;
  }

  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 8,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 10U, c89_u_pid, c89_b_secondary_min, -1, 2U, c89_u_pid <
        c89_b_secondary_min))) {
    c89_u_pid = c89_b_secondary_min;
  }

  c89_d_s += (c89_b_ys - c89_b_y) * c89_b_kc / c89_b_ti * c89_s_check *
    c89_b_delt;
  c89_b_primary_proportional = c89_b_kc * (c89_b_ys - c89_b_y);
  c89_d_ysb = c89_b_ys;
  c89_d_yb = c89_b_y;
  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 9,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 11U, c89_b_restart, 0.0, -1, 0U, c89_b_restart == 0.0))) {
    c89_d_s = 0.0;
  }

  if (covrtEmlIfEval(chartInstance->c89_covrtInstance, 4U, 0, 10,
                     covrtRelationalopUpdateFcn(chartInstance->c89_covrtInstance,
        4U, 0U, 12U, c89_b_restart2, 0.0, -1, 0U, c89_b_restart2 == 0.0))) {
    c89_d_s = 0.0;
  }

  c89_b_ys2 = c89_u_pid;
  *chartInstance->c89_ys2 = c89_b_ys2;
  *chartInstance->c89_b_s = c89_d_s;
  *chartInstance->c89_b_derivative1 = c89_d_derivative1;
  *chartInstance->c89_b_derivative2 = c89_d_derivative2;
  *chartInstance->c89_b_ysb = c89_d_ysb;
  *chartInstance->c89_b_yb = c89_d_yb;
  *chartInstance->c89_secondary_max = c89_b_secondary_max;
  *chartInstance->c89_secondary_min = c89_b_secondary_min;
  *chartInstance->c89_primary_proportional = c89_b_primary_proportional;
  c89_do_animation_call_c89_ECU_baseline_S(chartInstance);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 678U,
                    *chartInstance->c89_ys2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 679U,
                    *chartInstance->c89_b_s);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 680U,
                    *chartInstance->c89_b_derivative1);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 681U,
                    *chartInstance->c89_b_derivative2);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 682U,
                    *chartInstance->c89_b_ysb);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 683U,
                    *chartInstance->c89_b_yb);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 684U,
                    *chartInstance->c89_secondary_max);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 685U,
                    *chartInstance->c89_secondary_min);
  covrtSigUpdateFcn(chartInstance->c89_covrtInstance, 686U,
                    *chartInstance->c89_primary_proportional);
}

static void ext_mode_exec_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c89_update_jit_animation_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c89_do_animation_call_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c89_ECU_baseline_S
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c89_b_y = NULL;
  const mxArray *c89_c_y = NULL;
  const mxArray *c89_d_y = NULL;
  const mxArray *c89_e_y = NULL;
  const mxArray *c89_f_y = NULL;
  const mxArray *c89_g_y = NULL;
  const mxArray *c89_h_y = NULL;
  const mxArray *c89_i_y = NULL;
  const mxArray *c89_j_y = NULL;
  const mxArray *c89_k_y = NULL;
  const mxArray *c89_l_y = NULL;
  const mxArray *c89_st;
  c89_st = NULL;
  c89_st = NULL;
  c89_b_y = NULL;
  sf_mex_assign(&c89_b_y, sf_mex_createcellmatrix(10, 1), false);
  c89_c_y = NULL;
  sf_mex_assign(&c89_c_y, sf_mex_create("y", chartInstance->c89_b_derivative1, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 0, c89_c_y);
  c89_d_y = NULL;
  sf_mex_assign(&c89_d_y, sf_mex_create("y", chartInstance->c89_b_derivative2, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 1, c89_d_y);
  c89_e_y = NULL;
  sf_mex_assign(&c89_e_y, sf_mex_create("y",
    chartInstance->c89_primary_proportional, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 2, c89_e_y);
  c89_f_y = NULL;
  sf_mex_assign(&c89_f_y, sf_mex_create("y", chartInstance->c89_b_s, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c89_b_y, 3, c89_f_y);
  c89_g_y = NULL;
  sf_mex_assign(&c89_g_y, sf_mex_create("y", chartInstance->c89_secondary_max, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 4, c89_g_y);
  c89_h_y = NULL;
  sf_mex_assign(&c89_h_y, sf_mex_create("y", chartInstance->c89_secondary_min, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 5, c89_h_y);
  c89_i_y = NULL;
  sf_mex_assign(&c89_i_y, sf_mex_create("y", chartInstance->c89_b_yb, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c89_b_y, 6, c89_i_y);
  c89_j_y = NULL;
  sf_mex_assign(&c89_j_y, sf_mex_create("y", chartInstance->c89_ys2, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c89_b_y, 7, c89_j_y);
  c89_k_y = NULL;
  sf_mex_assign(&c89_k_y, sf_mex_create("y", chartInstance->c89_b_ysb, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c89_b_y, 8, c89_k_y);
  c89_l_y = NULL;
  sf_mex_assign(&c89_l_y, sf_mex_create("y",
    &chartInstance->c89_is_active_c89_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c89_b_y, 9, c89_l_y);
  sf_mex_assign(&c89_st, c89_b_y, false);
  return c89_st;
}

static void set_sim_state_c89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c89_st)
{
  const mxArray *c89_u;
  chartInstance->c89_doneDoubleBufferReInit = true;
  c89_u = sf_mex_dup(c89_st);
  *chartInstance->c89_b_derivative1 = c89_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c89_u, 0)), "derivative1");
  *chartInstance->c89_b_derivative2 = c89_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c89_u, 1)), "derivative2");
  *chartInstance->c89_primary_proportional = c89_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c89_u, 2)), "primary_proportional");
  *chartInstance->c89_b_s = c89_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c89_u, 3)), "s");
  *chartInstance->c89_secondary_max = c89_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c89_u, 4)), "secondary_max");
  *chartInstance->c89_secondary_min = c89_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c89_u, 5)), "secondary_min");
  *chartInstance->c89_b_yb = c89_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c89_u, 6)), "yb");
  *chartInstance->c89_ys2 = c89_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c89_u, 7)), "ys2");
  *chartInstance->c89_b_ysb = c89_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c89_u, 8)), "ysb");
  chartInstance->c89_is_active_c89_ECU_baseline_S = c89_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c89_u, 9)),
     "is_active_c89_ECU_baseline_S");
  sf_mex_destroy(&c89_u);
  sf_mex_destroy(&c89_st);
}

static void initSimStructsc89_ECU_baseline_S(SFc89_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c89_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c89_nameCaptureInfo = NULL;
  c89_nameCaptureInfo = NULL;
  sf_mex_assign(&c89_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c89_nameCaptureInfo;
}

static real_T c89_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_c_derivative1, const char_T *c89_identifier)
{
  emlrtMsgIdentifier c89_thisId;
  real_T c89_b_y;
  c89_thisId.fIdentifier = (const char_T *)c89_identifier;
  c89_thisId.fParent = NULL;
  c89_thisId.bParentIsCell = false;
  c89_b_y = c89_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c89_c_derivative1),
    &c89_thisId);
  sf_mex_destroy(&c89_c_derivative1);
  return c89_b_y;
}

static real_T c89_b_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_u, const emlrtMsgIdentifier *c89_parentId)
{
  real_T c89_b_y;
  real_T c89_d;
  (void)chartInstance;
  sf_mex_import(c89_parentId, sf_mex_dup(c89_u), &c89_d, 1, 0, 0U, 0, 0U, 0);
  c89_b_y = c89_d;
  sf_mex_destroy(&c89_u);
  return c89_b_y;
}

static uint8_T c89_c_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_b_is_active_c89_ECU_baseline_S, const
  char_T *c89_identifier)
{
  emlrtMsgIdentifier c89_thisId;
  uint8_T c89_b_y;
  c89_thisId.fIdentifier = (const char_T *)c89_identifier;
  c89_thisId.fParent = NULL;
  c89_thisId.bParentIsCell = false;
  c89_b_y = c89_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c89_b_is_active_c89_ECU_baseline_S), &c89_thisId);
  sf_mex_destroy(&c89_b_is_active_c89_ECU_baseline_S);
  return c89_b_y;
}

static uint8_T c89_d_emlrt_marshallIn(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c89_u, const emlrtMsgIdentifier *c89_parentId)
{
  uint8_T c89_b_u;
  uint8_T c89_b_y;
  (void)chartInstance;
  sf_mex_import(c89_parentId, sf_mex_dup(c89_u), &c89_b_u, 1, 3, 0U, 0, 0U, 0);
  c89_b_y = c89_b_u;
  sf_mex_destroy(&c89_u);
  return c89_b_y;
}

static void c89_slStringInitializeDynamicBuffers
  (SFc89_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c89_chart_data_browse_helper(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c89_ssIdNumber, const mxArray **c89_mxData, uint8_T
  *c89_isValueTooBig)
{
  real_T c89_d;
  real_T c89_d1;
  real_T c89_d10;
  real_T c89_d11;
  real_T c89_d12;
  real_T c89_d13;
  real_T c89_d14;
  real_T c89_d15;
  real_T c89_d16;
  real_T c89_d17;
  real_T c89_d18;
  real_T c89_d19;
  real_T c89_d2;
  real_T c89_d20;
  real_T c89_d21;
  real_T c89_d22;
  real_T c89_d23;
  real_T c89_d24;
  real_T c89_d25;
  real_T c89_d26;
  real_T c89_d27;
  real_T c89_d28;
  real_T c89_d29;
  real_T c89_d3;
  real_T c89_d30;
  real_T c89_d31;
  real_T c89_d32;
  real_T c89_d33;
  real_T c89_d34;
  real_T c89_d35;
  real_T c89_d4;
  real_T c89_d5;
  real_T c89_d6;
  real_T c89_d7;
  real_T c89_d8;
  real_T c89_d9;
  boolean_T c89_b;
  *c89_mxData = NULL;
  *c89_mxData = NULL;
  *c89_isValueTooBig = 0U;
  switch (c89_ssIdNumber) {
   case 24U:
    c89_d = *chartInstance->c89_u1_pid_max;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 25U:
    c89_d1 = *chartInstance->c89_u1_pid_min;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 4U:
    c89_d2 = *chartInstance->c89_y;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 5U:
    c89_d3 = *chartInstance->c89_ys2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c89_d4 = *chartInstance->c89_ys;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 7U:
    c89_d5 = *chartInstance->c89_kc;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c89_d6 = *chartInstance->c89_ti;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 9U:
    c89_d7 = *chartInstance->c89_td;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c89_d8 = *chartInstance->c89_delt;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c89_d9 = *chartInstance->c89_b_derivative1;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 12U:
    c89_d10 = *chartInstance->c89_filter;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 13U:
    c89_d11 = *chartInstance->c89_b_s;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    c89_d12 = *chartInstance->c89_b_s;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d12, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 15U:
    c89_d13 = *chartInstance->c89_u2_pid_max;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d13, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 16U:
    c89_d14 = *chartInstance->c89_u2_pid_min;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d14, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 17U:
    c89_d15 = *chartInstance->c89_y2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d15, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 18U:
    c89_d16 = *chartInstance->c89_kc2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d16, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 19U:
    c89_d17 = *chartInstance->c89_ti2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d17, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 20U:
    c89_d18 = *chartInstance->c89_td2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d18, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 21U:
    c89_d19 = *chartInstance->c89_s2b;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d19, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 22U:
    c89_d20 = *chartInstance->c89_b_derivative2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d20, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 23U:
    c89_d21 = *chartInstance->c89_filter2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d21, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 26U:
    c89_d22 = *chartInstance->c89_b_yb;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d22, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 27U:
    c89_d23 = *chartInstance->c89_b_ysb;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d23, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 28U:
    c89_d24 = *chartInstance->c89_y2b;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d24, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 29U:
    c89_d25 = *chartInstance->c89_ys2b;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d25, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 30U:
    c89_d26 = *chartInstance->c89_b_derivative1;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d26, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 31U:
    c89_d27 = *chartInstance->c89_b_derivative2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d27, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 32U:
    c89_d28 = *chartInstance->c89_b_ysb;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d28, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 33U:
    c89_d29 = *chartInstance->c89_b_yb;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d29, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 34U:
    c89_d30 = *chartInstance->c89_secondary_max;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d30, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 36U:
    c89_b = *chartInstance->c89_pid_index;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 37U:
    c89_d31 = *chartInstance->c89_feed_foward;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d31, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 38U:
    c89_d32 = *chartInstance->c89_restart;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d32, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 39U:
    c89_d33 = *chartInstance->c89_secondary_min;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d33, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 40U:
    c89_d34 = *chartInstance->c89_primary_proportional;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d34, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 43U:
    c89_d35 = *chartInstance->c89_restart2;
    sf_mex_assign(c89_mxData, sf_mex_create("mxData", &c89_d35, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc89_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c89_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c89_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c89_u1_pid_max = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c89_u1_pid_min = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c89_y = (real_T *)ssGetInputPortSignal_wrapper(chartInstance->S,
    2);
  chartInstance->c89_ys2 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c89_ys = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c89_kc = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c89_ti = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c89_td = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c89_delt = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c89_derivative1 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c89_filter = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c89_s = (real_T *)ssGetInputPortSignal_wrapper(chartInstance->S,
    10);
  chartInstance->c89_b_s = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c89_u2_pid_max = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c89_u2_pid_min = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c89_y2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c89_kc2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c89_ti2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 15);
  chartInstance->c89_td2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 16);
  chartInstance->c89_s2b = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c89_derivative2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 18);
  chartInstance->c89_filter2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 19);
  chartInstance->c89_yb = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 20);
  chartInstance->c89_ysb = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 21);
  chartInstance->c89_y2b = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 22);
  chartInstance->c89_ys2b = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 23);
  chartInstance->c89_b_derivative1 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c89_b_derivative2 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c89_b_ysb = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c89_b_yb = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c89_secondary_max = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c89_pid_index = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 24);
  chartInstance->c89_feed_foward = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 25);
  chartInstance->c89_restart = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 26);
  chartInstance->c89_secondary_min = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c89_primary_proportional = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c89_restart2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 27);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c89_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3406088892U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1173764337U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(262163645U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(595325884U);
}

mxArray *sf_c89_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c89_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("none");
  mxArray *hiddenFallbackReason = mxCreateString("");
  mxArray *incompatibleSymbol = mxCreateString("");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c89_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c89_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiAO4GBgYAPSQIqBiQECWKF8RiDmgtIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikPAB3vK9Ns5gPQ7IOlnwaKfG0m/AJSfklqUWZZYklmWas"
    "gACycYPXD+saeCf4wGkX9cwP7xIOAfETT/gPgFRZm5iUWV8QVF+QX5RSWZ+XmJOYPHXzpgfxkQ8"
    "Bcjir8YGYoHjfsdiUpnvGjxAuIXpybn56WAYiY3sWKw+KfBmRr+ycwbNP5xICp9MaH4h4mhMmmw"
    "pC8RotzPjOJ+ZobKYqNB4n4HMt2fRCX3KzhQph9a7xNwvwxafgDxM4vjE5NB1Uh8soVlvKtzaHx"
    "SYnFqTmZeanwwcvkLAMFdVAA="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c89_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sBrK0fjKapEi9yjLSpHJGdC";
}

static void sf_opaque_initialize_c89_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c89_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c89_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c89_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c89_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c89_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c89_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc89_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c89_ECU_baseline_S
      ((SFc89_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c89_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c89_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c89_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc89_ECU_baseline_S((SFc89_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c89_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [24] = {
    "eNrtWc9uG0UYn6QhqgkpEarEJRI5cgCpFA6NhFona7s1dUjEOkGCgzXe/eydend2OzNrx8CBV+A",
    "ZkDhxROIZuHDiwGNwRJz4Ztd2nLVxZpyUuoiV7PXszu/7N9+/GZO1+hHB6w5+bu8Rsqnv+Fkn+f",
    "XaaLw29cmfb5CPR+NvtgjxYh+6wN2002HnxO7iaXRCBY0ksb84jeAzkHGYKhbzOu/E5ljGOyCAe",
    "0ggiYWy4itZlIaM92op9zRn+XnAvMAN4jT0D5Eg9Y95OPwnvkmqTpBjhQnwVA3AV4GI025QC2l3",
    "sRWEGjgBeD2ZRta2kqDcNNGqyqM0VCwJoXoOXp1LRdEK8gp9XUUVOOrczshaX+mO0XGUhIxyc1s",
    "HVLqQoHcoOE18/D5OFVrPCOsFVKhDCGgfZIP1Mu4xByPuTOLsNuNUxYLRsBqFjqZmqO9JiDoeYU",
    "iEtmuE+h4KoL0kZlxZBoRbQztXOW2HUIF22rXk68LzVEfDGYMBCLv17ThxHwTtwjG3kzlbo+p55",
    "pSTWDLEKhbBGRUHHvquBN8ub2DQSZeiO0ITyVhhITNxXTYF66Nv2Oa6ug7/pXJdGuXeL5fCZnyr",
    "fbD2qwnfmscdGobSDtuMkwb0Icz4V6iiS2Bz/hZgKZnfjNE7dLaxzFgpZxgJI6wTc5+Ze2W/gMo",
    "K26dYpAzgLNJhAD6aeSL6hNBVcZRKFUcOppxKo2HIbxZb5wpEh3pgXGMEZRJQ4MyvLPn6TOpAQj",
    "RaSWVaGlPIY3ApKJGdlFcGseihjW2L2YWtdCTYocHvYmJWkCW5Knr3GQ1TQ5kj2cX4Qfc4lZhl7",
    "fgiVsfPUmCPegH4unKyEI4wzyIB0yWWuuQfoLZ9poYVkJ5giWkkpZjQsehqKzWHCZzyHo8HvCbi",
    "yB11Xgv8CgCzBhWc8e4hlnAxrKHwZlILeN7Msrttk6PtTFVI29o3HgPHaqh11V0D9TCqqhxbZBT",
    "oOliXfYVNDJdMKizUw7zU53VP9+9PyEX/vjGnf39rqn/fGY29B/utqnPaalMJaFVouWRC794UvT",
    "cM9gMmODKDu+A3vr87hV+bw5dM3fX8k6n5pfXL83cL/NbHzxZcY7rlKbrbBTk2CnQ3Rzb9+a83f",
    "/ru1y9/+WHwden7335sFO1RlG9tRr617Hdmj5LdfuzOaLw77qsmWbw/k+hM/OXtgr/oMXanT+91",
    "nj2lSZXtD5813OTJJ499J1+H24vlfb0g7/j5nu7lMMiznCG8uj/a1+kxTfP9hqb/YErezSvsUZr",
    "yN0L+eHQ9/MNy0R/m2WurYK+tLBdhk4jR3IcPZvz85enz6Ab0ub9C+lTKJv58t6CPHieCRVggWo",
    "mIdYHErJs39Kuh13vlYv7YuAK/g7/kysh/YORn24V12c7OKjzsfPXKRPR8VfT51rkJfRhfGX3KR",
    "v61fkmfdTJsr4p/3TWS/9Yl+W+Roby/IvKXl5S/fUPy75Wvh5/tv+bJv1uIh93szKhF9c4AWvM7",
    "0Gn9lu2fbHHkX8a9KnL+b5cXr5/J/mp3SVzpBe7nbhJ3Xf1s942v+vxFdYMU5u+ssB6L8r3N+cG",
    "q6fU7sdu/vzMaP5ycXzsBC/05J2ij1w2gnXlv/yP+/ael/cbnFVVtv9EfnV98eIA7uqFk+fHf+P",
    "GJ0P9XTV4JoHL+ueTLqCfzzp9M9+cDxv14IN/f/2j/WvXpbw2MVE8=",
    ""
  };

  static char newstr [1705] = "";
  newstr[0] = '\0';
  for (i = 0; i < 24; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c89_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c89_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3020946103U));
  ssSetChecksum1(S,(3378237073U));
  ssSetChecksum2(S,(159086502U));
  ssSetChecksum3(S,(1286395043U));
}

static void mdlRTW_c89_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Embedded MATLAB");
  }
}

static void mdlSetupRuntimeResources_c89_ECU_baseline_S(SimStruct *S)
{
  SFc89_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc89_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc89_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc89_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 1;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c89_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c89_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c89_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c89_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c89_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c89_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c89_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c89_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c89_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c89_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c89_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c89_ECU_baseline_S;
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
    chartInstance->c89_JITStateAnimation,
    chartInstance->c89_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c89_ECU_baseline_S(chartInstance);
}

void c89_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c89_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c89_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c89_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c89_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

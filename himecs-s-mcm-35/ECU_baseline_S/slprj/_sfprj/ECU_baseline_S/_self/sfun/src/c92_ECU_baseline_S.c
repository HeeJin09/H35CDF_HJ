/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c92_ECU_baseline_S.h"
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
static void initialize_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void sf_gateway_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c92_update_jit_animation_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void c92_do_animation_call_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c92_st);
static void initSimStructsc92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance);
static real_T c92_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_c_derivative2, const char_T *c92_identifier);
static real_T c92_b_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_u, const emlrtMsgIdentifier *c92_parentId);
static uint8_T c92_c_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_b_is_active_c92_ECU_baseline_S, const
  char_T *c92_identifier);
static uint8_T c92_d_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_u, const emlrtMsgIdentifier *c92_parentId);
static void c92_slStringInitializeDynamicBuffers
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance);
static void c92_chart_data_browse_helper(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c92_ssIdNumber, const mxArray **c92_mxData, uint8_T
  *c92_isValueTooBig);
static void init_dsm_address_info(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c92_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c92_is_active_c92_ECU_baseline_S = 0U;
}

static void initialize_params_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const uint32_T c92_decisionTxtEndIdx = 0U;
  static const uint32_T c92_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c92_chart_data_browse_helper);
  chartInstance->c92_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c92_RuntimeVar,
    &chartInstance->c92_IsDebuggerActive,
    &chartInstance->c92_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c92_mlFcnLineNumber, &chartInstance->c92_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c92_covrtInstance, 1U, 0U, 1U,
    1955U);
  covrtChartInitFcn(chartInstance->c92_covrtInstance, 0U, false, false, false);
  covrtStateInitFcn(chartInstance->c92_covrtInstance, 0U, 0U, false, false,
                    false, 0U, &c92_decisionTxtStartIdx, &c92_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c92_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtEmlInitFcn(chartInstance->c92_covrtInstance, "", 4U, 0U, 1U, 0U, 5U, 0U,
                  0U, 0U, 0U, 0U, 0U, 0U);
  covrtEmlFcnInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 0U,
                     "eML_blk_kernel", 0, -1, 800);
  covrtEmlIfInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 0U, 245, 262, 472,
                    505, false);
  covrtEmlIfInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 1U, 511, 529, -1,
                    557, false);
  covrtEmlIfInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 2U, 564, 582, -1,
                    610, false);
  covrtEmlIfInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 3U, 673, 692, -1,
                    708, false);
  covrtEmlIfInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 4U, 709, 729, -1,
                    745, false);
  covrtEmlRelationalInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 0U, 248,
    262, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 1U, 515,
    528, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 2U, 568,
    581, -1, 2U);
  covrtEmlRelationalInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 3U, 677,
    691, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c92_covrtInstance, 4U, 0U, 4U, 713,
    728, -1, 0U);
}

static void mdl_cleanup_runtime_resources_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c92_RuntimeVar);
  covrtDeleteStateflowInstanceData(chartInstance->c92_covrtInstance);
}

static void enable_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void sf_gateway_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c92_alpha;
  real_T c92_b_delta2;
  real_T c92_b_filter2;
  real_T c92_b_kc2;
  real_T c92_b_pid2_out;
  real_T c92_b_restart;
  real_T c92_b_restart2;
  real_T c92_b_s2b;
  real_T c92_b_secondary_proportional;
  real_T c92_b_td2;
  real_T c92_b_ti2;
  real_T c92_b_u2_pid_max;
  real_T c92_b_u2_pid_min;
  real_T c92_b_y2;
  real_T c92_b_ys2;
  real_T c92_c_derivative2;
  real_T c92_c_s2;
  real_T c92_c_y2b;
  real_T c92_c_ys2b;
  real_T c92_d_derivative2;
  real_T c92_d_s2;
  real_T c92_d_y2b;
  real_T c92_d_ys2b;
  real_T c92_derivative_scerond;
  real_T c92_u2;
  real_T c92_x;
  boolean_T c92_b_pid_index;
  chartInstance->c92_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 666U,
                    *chartInstance->c92_restart2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 665U,
                    *chartInstance->c92_restart);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 664U, (real_T)
                    *chartInstance->c92_pid_index);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 663U,
                    *chartInstance->c92_delta2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 662U,
                    *chartInstance->c92_ys2b);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 661U,
                    *chartInstance->c92_y2b);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 660U,
                    *chartInstance->c92_filter2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 659U,
                    *chartInstance->c92_derivative2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 658U,
                    *chartInstance->c92_s2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 657U,
                    *chartInstance->c92_td2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 656U,
                    *chartInstance->c92_ti2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 655U,
                    *chartInstance->c92_kc2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 654U,
                    *chartInstance->c92_y2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 653U,
                    *chartInstance->c92_u2_pid_min);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 652U,
                    *chartInstance->c92_u2_pid_max);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 651U,
                    *chartInstance->c92_ys2);
  chartInstance->c92_sfEvent = CALL_EVENT;
  c92_b_ys2 = *chartInstance->c92_ys2;
  c92_b_u2_pid_max = *chartInstance->c92_u2_pid_max;
  c92_b_u2_pid_min = *chartInstance->c92_u2_pid_min;
  c92_b_y2 = *chartInstance->c92_y2;
  c92_b_kc2 = *chartInstance->c92_kc2;
  c92_b_ti2 = *chartInstance->c92_ti2;
  c92_b_td2 = *chartInstance->c92_td2;
  c92_c_s2 = *chartInstance->c92_s2;
  c92_c_derivative2 = *chartInstance->c92_derivative2;
  c92_b_filter2 = *chartInstance->c92_filter2;
  c92_c_y2b = *chartInstance->c92_y2b;
  c92_c_ys2b = *chartInstance->c92_ys2b;
  c92_b_delta2 = *chartInstance->c92_delta2;
  c92_b_pid_index = *chartInstance->c92_pid_index;
  c92_b_restart = *chartInstance->c92_restart;
  c92_b_restart2 = *chartInstance->c92_restart2;
  c92_d_y2b = c92_c_y2b;
  c92_d_ys2b = c92_c_ys2b;
  c92_d_derivative2 = c92_c_derivative2;
  c92_d_s2 = c92_c_s2;
  covrtEmlFcnEval(chartInstance->c92_covrtInstance, 4U, 0, 0);
  c92_x = -c92_b_delta2 / (c92_b_filter2 * c92_b_td2);
  c92_alpha = c92_x;
  c92_alpha = muDoubleScalarExp(c92_alpha);
  if (covrtEmlIfEval(chartInstance->c92_covrtInstance, 4U, 0, 0,
                     covrtRelationalopUpdateFcn(chartInstance->c92_covrtInstance,
        4U, 0U, 0U, (real_T)c92_b_pid_index, 0.0, -1, 0U, !c92_b_pid_index))) {
    c92_derivative_scerond = c92_b_kc2 * c92_b_td2 * ((c92_b_ys2 - c92_b_y2) -
      (c92_d_ys2b - c92_d_y2b)) / c92_b_delta2;
    c92_d_derivative2 = c92_alpha * c92_d_derivative2 + (1.0 - c92_alpha) *
      c92_derivative_scerond;
    c92_u2 = (c92_b_kc2 * (c92_b_ys2 - c92_b_y2) + c92_d_s2) + c92_d_derivative2;
  } else {
    c92_u2 = c92_b_kc2 * (c92_b_ys2 - c92_b_y2) + c92_d_s2;
  }

  if (covrtEmlIfEval(chartInstance->c92_covrtInstance, 4U, 0, 1,
                     covrtRelationalopUpdateFcn(chartInstance->c92_covrtInstance,
        4U, 0U, 1U, c92_u2, c92_b_u2_pid_max, -1, 4U, c92_u2 > c92_b_u2_pid_max)))
  {
    c92_u2 = c92_b_u2_pid_max;
  }

  if (covrtEmlIfEval(chartInstance->c92_covrtInstance, 4U, 0, 2,
                     covrtRelationalopUpdateFcn(chartInstance->c92_covrtInstance,
        4U, 0U, 2U, c92_u2, c92_b_u2_pid_min, -1, 2U, c92_u2 < c92_b_u2_pid_min)))
  {
    c92_u2 = c92_b_u2_pid_min;
  }

  c92_b_s2b = c92_d_s2;
  c92_d_s2 += (c92_b_ys2 - c92_b_y2) * c92_b_kc2 / c92_b_ti2 * c92_b_delta2;
  c92_d_ys2b = c92_b_ys2;
  c92_d_y2b = c92_b_y2;
  if (covrtEmlIfEval(chartInstance->c92_covrtInstance, 4U, 0, 3,
                     covrtRelationalopUpdateFcn(chartInstance->c92_covrtInstance,
        4U, 0U, 3U, c92_b_restart, 0.0, -1, 0U, c92_b_restart == 0.0))) {
    c92_d_s2 = 0.0;
  }

  if (covrtEmlIfEval(chartInstance->c92_covrtInstance, 4U, 0, 4,
                     covrtRelationalopUpdateFcn(chartInstance->c92_covrtInstance,
        4U, 0U, 4U, c92_b_restart2, 0.0, -1, 0U, c92_b_restart2 == 0.0))) {
    c92_d_s2 = 0.0;
  }

  c92_b_secondary_proportional = c92_b_kc2 * (c92_b_ys2 - c92_b_y2);
  c92_b_pid2_out = c92_u2;
  *chartInstance->c92_pid2_out = c92_b_pid2_out;
  *chartInstance->c92_b_s2 = c92_d_s2;
  *chartInstance->c92_b_derivative2 = c92_d_derivative2;
  *chartInstance->c92_b_ys2b = c92_d_ys2b;
  *chartInstance->c92_b_y2b = c92_d_y2b;
  *chartInstance->c92_s2b = c92_b_s2b;
  *chartInstance->c92_secondary_proportional = c92_b_secondary_proportional;
  c92_do_animation_call_c92_ECU_baseline_S(chartInstance);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 667U,
                    *chartInstance->c92_pid2_out);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 668U,
                    *chartInstance->c92_b_s2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 669U,
                    *chartInstance->c92_b_derivative2);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 670U,
                    *chartInstance->c92_b_ys2b);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 671U,
                    *chartInstance->c92_b_y2b);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 672U,
                    *chartInstance->c92_s2b);
  covrtSigUpdateFcn(chartInstance->c92_covrtInstance, 673U,
                    *chartInstance->c92_secondary_proportional);
}

static void ext_mode_exec_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c92_update_jit_animation_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c92_do_animation_call_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c92_ECU_baseline_S
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c92_b_y = NULL;
  const mxArray *c92_c_y = NULL;
  const mxArray *c92_d_y = NULL;
  const mxArray *c92_e_y = NULL;
  const mxArray *c92_f_y = NULL;
  const mxArray *c92_g_y = NULL;
  const mxArray *c92_h_y = NULL;
  const mxArray *c92_i_y = NULL;
  const mxArray *c92_st;
  const mxArray *c92_y = NULL;
  c92_st = NULL;
  c92_st = NULL;
  c92_y = NULL;
  sf_mex_assign(&c92_y, sf_mex_createcellmatrix(8, 1), false);
  c92_b_y = NULL;
  sf_mex_assign(&c92_b_y, sf_mex_create("y", chartInstance->c92_b_derivative2, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c92_y, 0, c92_b_y);
  c92_c_y = NULL;
  sf_mex_assign(&c92_c_y, sf_mex_create("y", chartInstance->c92_pid2_out, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c92_y, 1, c92_c_y);
  c92_d_y = NULL;
  sf_mex_assign(&c92_d_y, sf_mex_create("y", chartInstance->c92_b_s2, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c92_y, 2, c92_d_y);
  c92_e_y = NULL;
  sf_mex_assign(&c92_e_y, sf_mex_create("y", chartInstance->c92_s2b, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c92_y, 3, c92_e_y);
  c92_f_y = NULL;
  sf_mex_assign(&c92_f_y, sf_mex_create("y",
    chartInstance->c92_secondary_proportional, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c92_y, 4, c92_f_y);
  c92_g_y = NULL;
  sf_mex_assign(&c92_g_y, sf_mex_create("y", chartInstance->c92_b_y2b, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c92_y, 5, c92_g_y);
  c92_h_y = NULL;
  sf_mex_assign(&c92_h_y, sf_mex_create("y", chartInstance->c92_b_ys2b, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c92_y, 6, c92_h_y);
  c92_i_y = NULL;
  sf_mex_assign(&c92_i_y, sf_mex_create("y",
    &chartInstance->c92_is_active_c92_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c92_y, 7, c92_i_y);
  sf_mex_assign(&c92_st, c92_y, false);
  return c92_st;
}

static void set_sim_state_c92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c92_st)
{
  const mxArray *c92_u;
  chartInstance->c92_doneDoubleBufferReInit = true;
  c92_u = sf_mex_dup(c92_st);
  *chartInstance->c92_b_derivative2 = c92_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c92_u, 0)), "derivative2");
  *chartInstance->c92_pid2_out = c92_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c92_u, 1)), "pid2_out");
  *chartInstance->c92_b_s2 = c92_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c92_u, 2)), "s2");
  *chartInstance->c92_s2b = c92_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c92_u, 3)), "s2b");
  *chartInstance->c92_secondary_proportional = c92_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c92_u, 4)),
     "secondary_proportional");
  *chartInstance->c92_b_y2b = c92_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c92_u, 5)), "y2b");
  *chartInstance->c92_b_ys2b = c92_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c92_u, 6)), "ys2b");
  chartInstance->c92_is_active_c92_ECU_baseline_S = c92_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c92_u, 7)),
     "is_active_c92_ECU_baseline_S");
  sf_mex_destroy(&c92_u);
  sf_mex_destroy(&c92_st);
}

static void initSimStructsc92_ECU_baseline_S(SFc92_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c92_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c92_nameCaptureInfo = NULL;
  c92_nameCaptureInfo = NULL;
  sf_mex_assign(&c92_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c92_nameCaptureInfo;
}

static real_T c92_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_c_derivative2, const char_T *c92_identifier)
{
  emlrtMsgIdentifier c92_thisId;
  real_T c92_y;
  c92_thisId.fIdentifier = (const char_T *)c92_identifier;
  c92_thisId.fParent = NULL;
  c92_thisId.bParentIsCell = false;
  c92_y = c92_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c92_c_derivative2),
    &c92_thisId);
  sf_mex_destroy(&c92_c_derivative2);
  return c92_y;
}

static real_T c92_b_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_u, const emlrtMsgIdentifier *c92_parentId)
{
  real_T c92_d;
  real_T c92_y;
  (void)chartInstance;
  sf_mex_import(c92_parentId, sf_mex_dup(c92_u), &c92_d, 1, 0, 0U, 0, 0U, 0);
  c92_y = c92_d;
  sf_mex_destroy(&c92_u);
  return c92_y;
}

static uint8_T c92_c_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_b_is_active_c92_ECU_baseline_S, const
  char_T *c92_identifier)
{
  emlrtMsgIdentifier c92_thisId;
  uint8_T c92_y;
  c92_thisId.fIdentifier = (const char_T *)c92_identifier;
  c92_thisId.fParent = NULL;
  c92_thisId.bParentIsCell = false;
  c92_y = c92_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c92_b_is_active_c92_ECU_baseline_S), &c92_thisId);
  sf_mex_destroy(&c92_b_is_active_c92_ECU_baseline_S);
  return c92_y;
}

static uint8_T c92_d_emlrt_marshallIn(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c92_u, const emlrtMsgIdentifier *c92_parentId)
{
  uint8_T c92_b_u;
  uint8_T c92_y;
  (void)chartInstance;
  sf_mex_import(c92_parentId, sf_mex_dup(c92_u), &c92_b_u, 1, 3, 0U, 0, 0U, 0);
  c92_y = c92_b_u;
  sf_mex_destroy(&c92_u);
  return c92_y;
}

static void c92_slStringInitializeDynamicBuffers
  (SFc92_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c92_chart_data_browse_helper(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c92_ssIdNumber, const mxArray **c92_mxData, uint8_T
  *c92_isValueTooBig)
{
  real_T c92_d;
  real_T c92_d1;
  real_T c92_d10;
  real_T c92_d11;
  real_T c92_d12;
  real_T c92_d13;
  real_T c92_d14;
  real_T c92_d15;
  real_T c92_d16;
  real_T c92_d17;
  real_T c92_d18;
  real_T c92_d19;
  real_T c92_d2;
  real_T c92_d20;
  real_T c92_d21;
  real_T c92_d3;
  real_T c92_d4;
  real_T c92_d5;
  real_T c92_d6;
  real_T c92_d7;
  real_T c92_d8;
  real_T c92_d9;
  boolean_T c92_b;
  *c92_mxData = NULL;
  *c92_mxData = NULL;
  *c92_isValueTooBig = 0U;
  switch (c92_ssIdNumber) {
   case 4U:
    c92_d = *chartInstance->c92_ys2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 7U:
    c92_d1 = *chartInstance->c92_u2_pid_max;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 8U:
    c92_d2 = *chartInstance->c92_u2_pid_min;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 9U:
    c92_d3 = *chartInstance->c92_y2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 10U:
    c92_d4 = *chartInstance->c92_kc2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 11U:
    c92_d5 = *chartInstance->c92_ti2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 12U:
    c92_d6 = *chartInstance->c92_td2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 13U:
    c92_d7 = *chartInstance->c92_b_s2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 5U:
    c92_d8 = *chartInstance->c92_pid2_out;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c92_d9 = *chartInstance->c92_b_derivative2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 14U:
    c92_d10 = *chartInstance->c92_filter2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 17U:
    c92_d11 = *chartInstance->c92_b_y2b;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 18U:
    c92_d12 = *chartInstance->c92_b_ys2b;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d12, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 19U:
    c92_d13 = *chartInstance->c92_b_s2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d13, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 20U:
    c92_d14 = *chartInstance->c92_b_derivative2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d14, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 21U:
    c92_d15 = *chartInstance->c92_b_ys2b;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d15, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 22U:
    c92_d16 = *chartInstance->c92_b_y2b;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d16, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 23U:
    c92_d17 = *chartInstance->c92_s2b;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d17, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 27U:
    c92_d18 = *chartInstance->c92_delta2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d18, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 29U:
    c92_b = *chartInstance->c92_pid_index;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 30U:
    c92_d19 = *chartInstance->c92_restart;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d19, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 31U:
    c92_d20 = *chartInstance->c92_secondary_proportional;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d20, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 32U:
    c92_d21 = *chartInstance->c92_restart2;
    sf_mex_assign(c92_mxData, sf_mex_create("mxData", &c92_d21, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void init_dsm_address_info(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc92_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c92_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c92_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c92_ys2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c92_u2_pid_max = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c92_u2_pid_min = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c92_y2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c92_kc2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c92_ti2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c92_td2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c92_s2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c92_pid2_out = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c92_derivative2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c92_filter2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c92_y2b = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c92_ys2b = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c92_b_s2 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c92_b_derivative2 = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c92_b_ys2b = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c92_b_y2b = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c92_s2b = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c92_delta2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c92_pid_index = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c92_restart = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c92_secondary_proportional = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c92_restart2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 15);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c92_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2406558652U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(676024083U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2577788199U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1678773475U);
}

mxArray *sf_c92_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c92_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c92_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c92_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBewcbAAEQMHEDMxAABrFA+IxINEWeB8xWAuKSyIBUkXlyU7JkCpPMSc8H8xNI"
    "Kz7y0fLD5FgwI89mwmM+IZD4nVBwCPthTpt/EAaTfAUk/Cxb93Ej6BaD8lNSizLLEksyyVCMGWD"
    "jB6IHzj4gDun4WAvElAOUXZKYYxeeXlgwOfxiD/WFAwB9MKP5gYig2GizxYE6U+5lR3M8MdH/SI"
    "HG/Pdj9HgTcL4aWjkD84tTk/LyUxKLK+IKi/IL8opLM/LzEnMESL2ZkxUvloIkXU6Lcz4LifhaG"
    "SmDCoo77FRwo0w+xP4CA+2XQ0hWIn1kcn5gMKm7jky2N4l2dQ+OTEotTczLzUuODkctfAKnJQbY"
    "="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c92_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sFwg47oVKmwNF2u9bQsl74C";
}

static void sf_opaque_initialize_c92_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c92_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c92_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c92_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c92_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c92_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c92_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc92_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c92_ECU_baseline_S
      ((SFc92_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c92_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c92_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c92_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc92_ECU_baseline_S((SFc92_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c92_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [24] = {
    "eNrtWdtuG0UY3qQmbRWoIoTamwh6yQ0CuYEQCagTH8AiaQLrpKg31nj3t3fw7sx2DnaMeAMegRd",
    "A4po7eA8egUvEFVeIf9Zrx9mYZMZpqYtYabOZ3fn+0/ynGXsrzQMPrzt4H73peWv4vIX3qje+Xs",
    "nHKzP3+H3J+ygff7vueQEPoQfM190uPfXcLqaTIyJIIj33i5EEvgTJY60oZ03W5fZYyroggAVII",
    "OVCOfGVNNExZf2GZoHhLB9HNIj8iOs43EOCJDxk8eif+KZaHSHHGhUQqAZAqCLBdS9qxKR3uRWE",
    "GlYjCPpSJ862kqB8nRpV5YGOFU1jqJ9C0GRSEbSCvEJfXxEFVXXqZmSjr/QnaJ6kMSXM3tYRkT6",
    "k6B0KjtMQ/x5qhdazwgYREWoPIjIAuU/7GXfOwIo7lTi7QxlRXFAS15O4aqhZ6nsUo44HGBKx6x",
    "qhvnsCSD/llCnHgPAbaOc6I50YatDRPUe+PjzVJhpOKAxBuK1vt8oHIEgPDpmbzNka1U8zp5zGk",
    "iVW0QROiNgN0HclhG55A4NO+gTdEVpIxgkLmYmbsiXoAH3DNdc1TfgvlOt0MvZ+uRA241sfgLNf",
    "Tfk2AlYlcSzdsC2e7sMA4ox/jSiyAHbM3wEsJQ1bHL3DZBvHjKUZxUjIsVXOQmrvlYMCKitsj7B",
    "IWcBpYsIAQjTzVPQpoaviSEvFkyqmnNr+viW/i9gmUyC6JADrGiMIlYACZ37lyDek0gQSotFKKt",
    "PSmsI4BheCerKrWW3IRR9t7FrMzmxlIsENDWEPE7OCLMnV0btPSKwtZU5kD+MH3eNYYpZ144tYE",
    "z8LgQMSRBCaykljOMA8iwRsl1iakr+L2g6oGtVABoKmtpGkMaFj0TVWao1SOGZ9xoesIXji553X",
    "JX4FgFmDCEZZbw9LuBg1UHg7qQU8bWXZ3bXJMXYmKiYd4xufAsNqaHQ1XQMJMKrqDFtkFOg6WJ9",
    "+g00Mk1QqLNSjcakf1z3Tv3/mnfXvpTn9++sz/ftGPg52yu169bjdIRLQqtD2vSm992bovWqxH7",
    "DBeRdwZ/wmz7dn8Ctz+HozTzO/MjP/9ur5+RsFfquTd4WrSOe1At9Sgc5aTufdX77/+N7jv3787",
    "o+fNre//u3nov5FeVYuyLOS/W9wX91023/dycebkz5qmrUHFxKbjX/cK/iHGcvGsLe1zU8+T4aP",
    "GmW90/lCxttb1YzeD2uXy3urIO9kfN/0bhjUWY4QQTPM93FmTPR4f2Hofzgj79oV9rg941+e9/v",
    "D6+G3KkV/mGev9YK91rPcg00hRu8Ayhf8+sXp80aliC9dsV4b+TilYbnNtVoOPR5UivE1T4/Vc3",
    "qserK8LOuwbSX/jXPy30D5O0si/8OKTR65W/Cju9nZQ4CdLJbidiq4aUWwvpmt03Lo9cFC6zJam",
    "nV530r+0jn5S94IHevZyH+/cj18fv54hfybBb/azM4e2sR0mNCe38nM6rdoXXbFef8y7mWR83+7",
    "PH/9bPr0jQVxN5/jvuBZ4q6rn+v+42Wff1nd8ArzN5ZYj8vyvcs+dNn0+tVz2xe+lY8/mZ6DViM",
    "ah3NOYvLP+0C6877+R/z7T0f7TfbBdWO//AezJw92sV8dSTo+Rpq8PhLmd4/pJwFEzj/fehH1ZN",
    "75iO0+dkhZyIfynZ2tnWvVp78Bd3xBdQ==",
    ""
  };

  static char newstr [1685] = "";
  newstr[0] = '\0';
  for (i = 0; i < 24; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c92_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c92_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1033616687U));
  ssSetChecksum1(S,(2885572375U));
  ssSetChecksum2(S,(481686155U));
  ssSetChecksum3(S,(3169348151U));
}

static void mdlRTW_c92_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Embedded MATLAB");
  }
}

static void mdlSetupRuntimeResources_c92_ECU_baseline_S(SimStruct *S)
{
  SFc92_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc92_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc92_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc92_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 1;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c92_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c92_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c92_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c92_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c92_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c92_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c92_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c92_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c92_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c92_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c92_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c92_ECU_baseline_S;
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
    chartInstance->c92_JITStateAnimation,
    chartInstance->c92_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c92_ECU_baseline_S(chartInstance);
}

void c92_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c92_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c92_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c92_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c92_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c3_ECU_baseline_S.h"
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
static void initialize_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void sf_gateway_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c3_update_jit_animation_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void c3_do_animation_call_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_st);
static void initSimStructsc3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c3_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c3_b_y, const char_T *c3_identifier, real_T c3_c_y[10]);
static void c3_b_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_u, const emlrtMsgIdentifier *c3_parentId,
  real_T c3_b_y[10]);
static uint8_T c3_c_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_is_active_c3_ECU_baseline_S, const char_T *
  c3_identifier);
static uint8_T c3_d_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_u, const emlrtMsgIdentifier *c3_parentId);
static void c3_slStringInitializeDynamicBuffers
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance);
static void c3_chart_data_browse_helper(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c3_ssIdNumber, const mxArray **c3_mxData, uint8_T
  *c3_isValueTooBig);
static int32_T c3__s32_add__(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c3_b, int32_T c3_c, int32_T c3_EMLOvCount_src_loc, uint32_T
  c3_ssid_src_loc, int32_T c3_offset_src_loc, int32_T c3_length_src_loc);
static int32_T c3__s32_minus__(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c3_b, int32_T c3_c, int32_T c3_EMLOvCount_src_loc, uint32_T
  c3_ssid_src_loc, int32_T c3_offset_src_loc, int32_T c3_length_src_loc);
static void init_dsm_address_info(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c3_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c3_is_active_c3_ECU_baseline_S = 0U;
}

static void initialize_params_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const uint32_T c3_decisionTxtEndIdx = 0U;
  static const uint32_T c3_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c3_chart_data_browse_helper);
  chartInstance->c3_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c3_RuntimeVar,
    &chartInstance->c3_IsDebuggerActive,
    &chartInstance->c3_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c3_mlFcnLineNumber, &chartInstance->c3_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c3_covrtInstance, 1U, 0U, 1U,
    1959U);
  covrtChartInitFcn(chartInstance->c3_covrtInstance, 0U, false, false, false);
  covrtStateInitFcn(chartInstance->c3_covrtInstance, 0U, 0U, false, false, false,
                    0U, &c3_decisionTxtStartIdx, &c3_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c3_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtEmlInitFcn(chartInstance->c3_covrtInstance, "", 4U, 0U, 1U, 0U, 0U, 0U,
                  0U, 0U, 0U, 0U, 0U, 0U);
  covrtEmlFcnInitFcn(chartInstance->c3_covrtInstance, 4U, 0U, 0U,
                     "eML_blk_kernel", 0, -1, 82);
}

static void mdl_cleanup_runtime_resources_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c3_RuntimeVar);
  covrtDeleteStateflowInstanceData(chartInstance->c3_covrtInstance);
}

static void enable_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void sf_gateway_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c3_b[10];
  real_T c3_d_y[10];
  real_T c3_a;
  real_T c3_b_a;
  real_T c3_b_y;
  real_T c3_c_y;
  int32_T c3_b_k;
  int32_T c3_c_k;
  int32_T c3_d_k;
  int32_T c3_i;
  int32_T c3_i1;
  int32_T c3_i2;
  int32_T c3_i3;
  int32_T c3_i4;
  int32_T c3_i5;
  int32_T c3_k;
  chartInstance->c3_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c3_i = 0; c3_i < 10; c3_i++) {
    covrtSigUpdateFcn(chartInstance->c3_covrtInstance, 658U,
                      (*chartInstance->c3_u)[c3_i]);
  }

  chartInstance->c3_sfEvent = CALL_EVENT;
  covrtEmlFcnEval(chartInstance->c3_covrtInstance, 4U, 0, 0);
  for (c3_k = 0; c3_k < 10; c3_k++) {
    c3_b_k = c3__s32_add__(chartInstance, 1, c3_k, 0, 1U, 42, 4);
    c3_a = (*chartInstance->c3_u)[c3__s32_minus__(chartInstance, c3_b_k, 1, 0,
      1U, 42, 4)];
    c3_b_y = muDoubleScalarPower(c3_a, 3.0);
    (*chartInstance->c3_y)[c3__s32_minus__(chartInstance, c3_b_k, 1, 0, 1U, 42,
      4)] = c3_b_y;
  }

  for (c3_i1 = 0; c3_i1 < 10; c3_i1++) {
    (*chartInstance->c3_y)[c3_i1] *= 7.0E-5;
  }

  for (c3_c_k = 0; c3_c_k < 10; c3_c_k++) {
    c3_d_k = c3__s32_add__(chartInstance, 1, c3_c_k, 0, 1U, 56, 4);
    c3_b_a = (*chartInstance->c3_u)[c3__s32_minus__(chartInstance, c3_d_k, 1, 0,
      1U, 56, 4)];
    c3_c_y = c3_b_a * c3_b_a;
    c3_b[c3__s32_minus__(chartInstance, c3_d_k, 1, 0, 1U, 56, 4)] = c3_c_y;
  }

  for (c3_i2 = 0; c3_i2 < 10; c3_i2++) {
    c3_b[c3_i2] *= 0.0171;
  }

  for (c3_i3 = 0; c3_i3 < 10; c3_i3++) {
    c3_d_y[c3_i3] = 1.379 * (*chartInstance->c3_u)[c3_i3];
  }

  for (c3_i4 = 0; c3_i4 < 10; c3_i4++) {
    (*chartInstance->c3_y)[c3_i4] = (((*chartInstance->c3_y)[c3_i4] + c3_b[c3_i4])
      - c3_d_y[c3_i4]) + 20.4;
  }

  c3_do_animation_call_c3_ECU_baseline_S(chartInstance);
  for (c3_i5 = 0; c3_i5 < 10; c3_i5++) {
    covrtSigUpdateFcn(chartInstance->c3_covrtInstance, 659U,
                      (*chartInstance->c3_y)[c3_i5]);
  }
}

static void ext_mode_exec_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c3_update_jit_animation_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c3_do_animation_call_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c3_ECU_baseline_S
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c3_b_y = NULL;
  const mxArray *c3_c_y = NULL;
  const mxArray *c3_d_y = NULL;
  const mxArray *c3_st;
  c3_st = NULL;
  c3_st = NULL;
  c3_b_y = NULL;
  sf_mex_assign(&c3_b_y, sf_mex_createcellmatrix(2, 1), false);
  c3_c_y = NULL;
  sf_mex_assign(&c3_c_y, sf_mex_create("y", *chartInstance->c3_y, 0, 0U, 1U, 0U,
    2, 10, 1), false);
  sf_mex_setcell(c3_b_y, 0, c3_c_y);
  c3_d_y = NULL;
  sf_mex_assign(&c3_d_y, sf_mex_create("y",
    &chartInstance->c3_is_active_c3_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c3_b_y, 1, c3_d_y);
  sf_mex_assign(&c3_st, c3_b_y, false);
  return c3_st;
}

static void set_sim_state_c3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_st)
{
  const mxArray *c3_b_u;
  real_T c3_dv[10];
  int32_T c3_i;
  chartInstance->c3_doneDoubleBufferReInit = true;
  c3_b_u = sf_mex_dup(c3_st);
  c3_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c3_b_u, 0)), "y",
                      c3_dv);
  for (c3_i = 0; c3_i < 10; c3_i++) {
    (*chartInstance->c3_y)[c3_i] = c3_dv[c3_i];
  }

  chartInstance->c3_is_active_c3_ECU_baseline_S = c3_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c3_b_u, 1)),
     "is_active_c3_ECU_baseline_S");
  sf_mex_destroy(&c3_b_u);
  sf_mex_destroy(&c3_st);
}

static void initSimStructsc3_ECU_baseline_S(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c3_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c3_nameCaptureInfo = NULL;
  c3_nameCaptureInfo = NULL;
  sf_mex_assign(&c3_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c3_nameCaptureInfo;
}

static void c3_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c3_b_y, const char_T *c3_identifier, real_T c3_c_y[10])
{
  emlrtMsgIdentifier c3_thisId;
  c3_thisId.fIdentifier = (const char_T *)c3_identifier;
  c3_thisId.fParent = NULL;
  c3_thisId.bParentIsCell = false;
  c3_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c3_b_y), &c3_thisId, c3_c_y);
  sf_mex_destroy(&c3_b_y);
}

static void c3_b_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_u, const emlrtMsgIdentifier *c3_parentId,
  real_T c3_b_y[10])
{
  real_T c3_dv[10];
  int32_T c3_i;
  (void)chartInstance;
  sf_mex_import(c3_parentId, sf_mex_dup(c3_b_u), c3_dv, 1, 0, 0U, 1, 0U, 2, 10,
                1);
  for (c3_i = 0; c3_i < 10; c3_i++) {
    c3_b_y[c3_i] = c3_dv[c3_i];
  }

  sf_mex_destroy(&c3_b_u);
}

static uint8_T c3_c_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_is_active_c3_ECU_baseline_S, const char_T *
  c3_identifier)
{
  emlrtMsgIdentifier c3_thisId;
  uint8_T c3_b_y;
  c3_thisId.fIdentifier = (const char_T *)c3_identifier;
  c3_thisId.fParent = NULL;
  c3_thisId.bParentIsCell = false;
  c3_b_y = c3_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c3_b_is_active_c3_ECU_baseline_S), &c3_thisId);
  sf_mex_destroy(&c3_b_is_active_c3_ECU_baseline_S);
  return c3_b_y;
}

static uint8_T c3_d_emlrt_marshallIn(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c3_b_u, const emlrtMsgIdentifier *c3_parentId)
{
  uint8_T c3_b_y;
  uint8_T c3_c_u;
  (void)chartInstance;
  sf_mex_import(c3_parentId, sf_mex_dup(c3_b_u), &c3_c_u, 1, 3, 0U, 0, 0U, 0);
  c3_b_y = c3_c_u;
  sf_mex_destroy(&c3_b_u);
  return c3_b_y;
}

static void c3_slStringInitializeDynamicBuffers
  (SFc3_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c3_chart_data_browse_helper(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c3_ssIdNumber, const mxArray **c3_mxData, uint8_T
  *c3_isValueTooBig)
{
  *c3_mxData = NULL;
  *c3_mxData = NULL;
  *c3_isValueTooBig = 0U;
  switch (c3_ssIdNumber) {
   case 4U:
    sf_mex_assign(c3_mxData, sf_mex_create("mxData", *chartInstance->c3_u, 0, 0U,
      1U, 0U, 1, 10), false);
    break;

   case 5U:
    sf_mex_assign(c3_mxData, sf_mex_create("mxData", *chartInstance->c3_y, 0, 0U,
      1U, 0U, 2, 10, 1), false);
    break;
  }
}

static int32_T c3__s32_add__(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c3_b, int32_T c3_c, int32_T c3_EMLOvCount_src_loc, uint32_T
  c3_ssid_src_loc, int32_T c3_offset_src_loc, int32_T c3_length_src_loc)
{
  int32_T c3_a;
  (void)c3_EMLOvCount_src_loc;
  c3_a = c3_b + c3_c;
  if (((c3_a ^ c3_b) & (c3_a ^ c3_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c3_ssid_src_loc, c3_offset_src_loc,
      c3_length_src_loc);
  }

  return c3_a;
}

static int32_T c3__s32_minus__(SFc3_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c3_b, int32_T c3_c, int32_T c3_EMLOvCount_src_loc, uint32_T
  c3_ssid_src_loc, int32_T c3_offset_src_loc, int32_T c3_length_src_loc)
{
  int32_T c3_a;
  (void)c3_EMLOvCount_src_loc;
  c3_a = c3_b - c3_c;
  if (((c3_b ^ c3_a) & (c3_b ^ c3_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c3_ssid_src_loc, c3_offset_src_loc,
      c3_length_src_loc);
  }

  return c3_a;
}

static void init_dsm_address_info(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc3_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c3_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c3_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c3_u = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c3_y = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c3_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1052969194U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1638954528U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3448718206U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4034607995U);
}

mxArray *sf_c3_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c3_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c3_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c3_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiD+wcjAwAakOYCYiQECWKF8RqgYI1ycBS6uAMQllQWpIPHiomTPFCCdl5gL5ie"
    "WVnjmpeWDzbdgQJjPhsV8RiTzOaHiEPDBnjL9Ig4g/QZI+lkI6BcAsiqh4QILH/LtV3CgTD/E/g"
    "AC7pdGcT+En1kcn5hcklmWGp9sHO/qHBqflFicmpOZlxofDDcXBABAWxn6"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c3_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sjXZoJqAhVMbckM4Zqg7zXG";
}

static void sf_opaque_initialize_c3_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c3_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c3_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c3_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c3_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c3_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c3_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc3_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c3_ECU_baseline_S
      ((SFc3_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c3_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c3_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c3_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc3_ECU_baseline_S((SFc3_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c3_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [22] = {
    "eNrtWNtu40QYnlSlYrVLVSQkhHYl9pIbJKRdCVZC0DaH3aCGRjgtVbmIJvafeMh4xp1D0qx4CN6",
    "AW+54Cx4B8Qp7hxAXe8k/jptGbkg8CZRdhCXHGdvff5r/aFJptggeu3h+/x4hO3h9E88tMj3eyN",
    "eVuXN6f5t8mq+/u0tIKCMYgAhsv88uid8hbNKmiiaa+B+CJvAVaMmtYVI0RV+WxzLRBwUiRAKpV",
    "MaLr2aJ5UwMG1aEjrP+OmZhHMTS8ugQCdLoWPDJX/FNrWkjxxpTEJoGQGRiJe0gbnA6WG4FZcbV",
    "GMKhtom3rTSYwKZOVd2y3LCUQ/0SwqbQhqIV9Ap9A0MNVM2ln5Gdvjq4Qssk5YyK8raOqQ4gRe8",
    "wcJJG+HtsDVqvFDaMqTKHENMR6CM2zLhLAaW4M41v95igRipGeT3hVUetpL5tjjq2MCS47x6hvo",
    "cK6DCVTBjPgAgaaOe6oD0ONejZgSffAC6si4ZTBmNQfvvbr8oRKDqAY+Enc7ZH9cvMKWexVBJrW",
    "AKnVB2E6LsaIr+8gUGnA4ruCB0k44WFzMRN3VFshL7hm+uaLvzXynU2mXq/Xgub8a2PwNuvZnwb",
    "oahSzrUftiPTIxgBz/jXqKFrYKf8PcBas6gj0TtctvHMWFYwjIQcW5UiYuW9clRAZYXtSyxSJeA",
    "scWEAEZp5JvqM0Ko4strIpIopp3Z0VJLfTWxTGFB9GkLpGqMo04ACZ37lyTdi2gUSotFKJtOyNI",
    "VpDK4FJbpvRW0s1RBt7FvMrm3lIsEPDdEAE7OBLMnV0btPKbclZU70AOMH3eNEY5b144tYFz9rg",
    "UMaxhC5ysk4tDDPIoGyW6xdyT9AbUfMTGqgQ8XSspFkMaFj0XVW6kxSOBFDIceioWQS5J3XEr8C",
    "wKxBlWBicIglXE0aKHw5qRVcdLLs7tvkODtTw2nP+cZTEFgNna6ua6AhRlVdYIuMAm2CDdhzbGK",
    "EZtpgoZ5MS/207rn+/Rm57t+3F/Tvb8/173v5OnzUrVdPuj2qAY0K3SB/7uh9NEfvXol5oAyO3M",
    "Bd87u6fjCHryzgS+auRX53tpbLuYX/Kjlufw73VoHPdgG3k9ssbv7EX4zMi2/+OPvl3g8//74J/",
    "x+3/Oat3Xz94KpvmmXp0Y1EVsYf3i34g1vrb8/O5RcXB/FpqxcOW4/PLwYfPz97mtF7WVku71ZB",
    "3qv7D12vhkGc5QQVNqN8bnNraqfzhKP/yZy8OyvscWfOnwj57fPN8O/sF/dxewV+D/9NCn67Pv+",
    "H+5vhp/zbK+S/X9jv+1nv3qUuQ0N3cSbY/RvizBdHbhn3usj5v13+ef3K1LnbxpFbxm2qn2/9ft",
    "3fX1Y3SOH9vVdYj2X53qePe9X0+pX49Vnv5+vPZt8RqjHj0YJJJn+Mw0Z/0dP/iH+/9LTfVV9Zd",
    "/bLPzifPzoQlE9wdJmOhvnttnLfDWePFFC9eD78N+oJWTAnLOqr7hbi263HTERyrD988vjJRvXp",
    "Tw4DGyY=",
    ""
  };

  static char newstr [1509] = "";
  newstr[0] = '\0';
  for (i = 0; i < 22; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c3_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c3_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1823426920U));
  ssSetChecksum1(S,(3916723945U));
  ssSetChecksum2(S,(3596153947U));
  ssSetChecksum3(S,(4073103116U));
}

static void mdlRTW_c3_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Embedded MATLAB");
  }
}

static void mdlSetupRuntimeResources_c3_ECU_baseline_S(SimStruct *S)
{
  SFc3_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc3_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc3_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc3_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 1;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c3_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c3_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c3_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c3_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c3_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c3_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c3_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c3_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c3_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c3_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c3_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c3_ECU_baseline_S;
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
    chartInstance->c3_JITStateAnimation,
    chartInstance->c3_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c3_ECU_baseline_S(chartInstance);
}

void c3_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c3_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c3_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c3_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c3_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

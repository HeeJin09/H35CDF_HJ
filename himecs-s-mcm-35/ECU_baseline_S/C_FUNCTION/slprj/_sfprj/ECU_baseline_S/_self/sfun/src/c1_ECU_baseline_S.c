/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c1_ECU_baseline_S.h"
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
static void initialize_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void sf_gateway_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c1_update_jit_animation_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void c1_do_animation_call_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_st);
static void initSimStructsc1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c1_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c1_b_y, const char_T *c1_identifier, real_T c1_c_y[10]);
static void c1_b_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_u, const emlrtMsgIdentifier *c1_parentId,
  real_T c1_b_y[10]);
static uint8_T c1_c_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_is_active_c1_ECU_baseline_S, const char_T *
  c1_identifier);
static uint8_T c1_d_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_u, const emlrtMsgIdentifier *c1_parentId);
static void c1_slStringInitializeDynamicBuffers
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance);
static void c1_chart_data_browse_helper(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c1_ssIdNumber, const mxArray **c1_mxData, uint8_T
  *c1_isValueTooBig);
static int32_T c1__s32_add__(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c1_b, int32_T c1_c, int32_T c1_EMLOvCount_src_loc, uint32_T
  c1_ssid_src_loc, int32_T c1_offset_src_loc, int32_T c1_length_src_loc);
static int32_T c1__s32_minus__(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c1_b, int32_T c1_c, int32_T c1_EMLOvCount_src_loc, uint32_T
  c1_ssid_src_loc, int32_T c1_offset_src_loc, int32_T c1_length_src_loc);
static void init_dsm_address_info(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c1_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c1_is_active_c1_ECU_baseline_S = 0U;
}

static void initialize_params_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const uint32_T c1_decisionTxtEndIdx = 0U;
  static const uint32_T c1_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c1_chart_data_browse_helper);
  chartInstance->c1_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c1_RuntimeVar,
    &chartInstance->c1_IsDebuggerActive,
    &chartInstance->c1_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c1_mlFcnLineNumber, &chartInstance->c1_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c1_covrtInstance, 1U, 0U, 1U,
    1958U);
  covrtChartInitFcn(chartInstance->c1_covrtInstance, 0U, false, false, false);
  covrtStateInitFcn(chartInstance->c1_covrtInstance, 0U, 0U, false, false, false,
                    0U, &c1_decisionTxtStartIdx, &c1_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c1_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtEmlInitFcn(chartInstance->c1_covrtInstance, "", 4U, 0U, 1U, 0U, 0U, 0U,
                  0U, 0U, 0U, 0U, 0U, 0U);
  covrtEmlFcnInitFcn(chartInstance->c1_covrtInstance, 4U, 0U, 0U,
                     "eML_blk_kernel", 0, -1, 79);
}

static void mdl_cleanup_runtime_resources_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c1_RuntimeVar);
  covrtDeleteStateflowInstanceData(chartInstance->c1_covrtInstance);
}

static void enable_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void sf_gateway_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c1_b[10];
  real_T c1_d_y[10];
  real_T c1_a;
  real_T c1_b_a;
  real_T c1_b_y;
  real_T c1_c_y;
  int32_T c1_b_k;
  int32_T c1_c_k;
  int32_T c1_d_k;
  int32_T c1_i;
  int32_T c1_i1;
  int32_T c1_i2;
  int32_T c1_i3;
  int32_T c1_i4;
  int32_T c1_i5;
  int32_T c1_k;
  chartInstance->c1_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  for (c1_i = 0; c1_i < 10; c1_i++) {
    covrtSigUpdateFcn(chartInstance->c1_covrtInstance, 658U,
                      (*chartInstance->c1_u)[c1_i]);
  }

  chartInstance->c1_sfEvent = CALL_EVENT;
  covrtEmlFcnEval(chartInstance->c1_covrtInstance, 4U, 0, 0);
  for (c1_k = 0; c1_k < 10; c1_k++) {
    c1_b_k = c1__s32_add__(chartInstance, 1, c1_k, 0, 1U, 45, 4);
    c1_a = (*chartInstance->c1_u)[c1__s32_minus__(chartInstance, c1_b_k, 1, 0,
      1U, 45, 4)];
    c1_b_y = muDoubleScalarPower(c1_a, 3.0);
    (*chartInstance->c1_y)[c1__s32_minus__(chartInstance, c1_b_k, 1, 0, 1U, 45,
      4)] = c1_b_y;
  }

  for (c1_i1 = 0; c1_i1 < 10; c1_i1++) {
    (*chartInstance->c1_y)[c1_i1] *= -0.0006;
  }

  for (c1_c_k = 0; c1_c_k < 10; c1_c_k++) {
    c1_d_k = c1__s32_add__(chartInstance, 1, c1_c_k, 0, 1U, 59, 4);
    c1_b_a = (*chartInstance->c1_u)[c1__s32_minus__(chartInstance, c1_d_k, 1, 0,
      1U, 59, 4)];
    c1_c_y = c1_b_a * c1_b_a;
    c1_b[c1__s32_minus__(chartInstance, c1_d_k, 1, 0, 1U, 59, 4)] = c1_c_y;
  }

  for (c1_i2 = 0; c1_i2 < 10; c1_i2++) {
    c1_b[c1_i2] *= 0.0517;
  }

  for (c1_i3 = 0; c1_i3 < 10; c1_i3++) {
    c1_d_y[c1_i3] = 1.6063 * (*chartInstance->c1_u)[c1_i3];
  }

  for (c1_i4 = 0; c1_i4 < 10; c1_i4++) {
    (*chartInstance->c1_y)[c1_i4] = ((*chartInstance->c1_y)[c1_i4] + c1_b[c1_i4])
      - c1_d_y[c1_i4];
  }

  c1_do_animation_call_c1_ECU_baseline_S(chartInstance);
  for (c1_i5 = 0; c1_i5 < 10; c1_i5++) {
    covrtSigUpdateFcn(chartInstance->c1_covrtInstance, 659U,
                      (*chartInstance->c1_y)[c1_i5]);
  }
}

static void ext_mode_exec_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c1_update_jit_animation_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c1_do_animation_call_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c1_ECU_baseline_S
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c1_b_y = NULL;
  const mxArray *c1_c_y = NULL;
  const mxArray *c1_d_y = NULL;
  const mxArray *c1_st;
  c1_st = NULL;
  c1_st = NULL;
  c1_b_y = NULL;
  sf_mex_assign(&c1_b_y, sf_mex_createcellmatrix(2, 1), false);
  c1_c_y = NULL;
  sf_mex_assign(&c1_c_y, sf_mex_create("y", *chartInstance->c1_y, 0, 0U, 1U, 0U,
    2, 10, 1), false);
  sf_mex_setcell(c1_b_y, 0, c1_c_y);
  c1_d_y = NULL;
  sf_mex_assign(&c1_d_y, sf_mex_create("y",
    &chartInstance->c1_is_active_c1_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c1_b_y, 1, c1_d_y);
  sf_mex_assign(&c1_st, c1_b_y, false);
  return c1_st;
}

static void set_sim_state_c1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_st)
{
  const mxArray *c1_b_u;
  real_T c1_dv[10];
  int32_T c1_i;
  chartInstance->c1_doneDoubleBufferReInit = true;
  c1_b_u = sf_mex_dup(c1_st);
  c1_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c1_b_u, 0)), "y",
                      c1_dv);
  for (c1_i = 0; c1_i < 10; c1_i++) {
    (*chartInstance->c1_y)[c1_i] = c1_dv[c1_i];
  }

  chartInstance->c1_is_active_c1_ECU_baseline_S = c1_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c1_b_u, 1)),
     "is_active_c1_ECU_baseline_S");
  sf_mex_destroy(&c1_b_u);
  sf_mex_destroy(&c1_st);
}

static void initSimStructsc1_ECU_baseline_S(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c1_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c1_nameCaptureInfo = NULL;
  c1_nameCaptureInfo = NULL;
  sf_mex_assign(&c1_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c1_nameCaptureInfo;
}

static void c1_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c1_b_y, const char_T *c1_identifier, real_T c1_c_y[10])
{
  emlrtMsgIdentifier c1_thisId;
  c1_thisId.fIdentifier = (const char_T *)c1_identifier;
  c1_thisId.fParent = NULL;
  c1_thisId.bParentIsCell = false;
  c1_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c1_b_y), &c1_thisId, c1_c_y);
  sf_mex_destroy(&c1_b_y);
}

static void c1_b_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_u, const emlrtMsgIdentifier *c1_parentId,
  real_T c1_b_y[10])
{
  real_T c1_dv[10];
  int32_T c1_i;
  (void)chartInstance;
  sf_mex_import(c1_parentId, sf_mex_dup(c1_b_u), c1_dv, 1, 0, 0U, 1, 0U, 2, 10,
                1);
  for (c1_i = 0; c1_i < 10; c1_i++) {
    c1_b_y[c1_i] = c1_dv[c1_i];
  }

  sf_mex_destroy(&c1_b_u);
}

static uint8_T c1_c_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_is_active_c1_ECU_baseline_S, const char_T *
  c1_identifier)
{
  emlrtMsgIdentifier c1_thisId;
  uint8_T c1_b_y;
  c1_thisId.fIdentifier = (const char_T *)c1_identifier;
  c1_thisId.fParent = NULL;
  c1_thisId.bParentIsCell = false;
  c1_b_y = c1_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c1_b_is_active_c1_ECU_baseline_S), &c1_thisId);
  sf_mex_destroy(&c1_b_is_active_c1_ECU_baseline_S);
  return c1_b_y;
}

static uint8_T c1_d_emlrt_marshallIn(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c1_b_u, const emlrtMsgIdentifier *c1_parentId)
{
  uint8_T c1_b_y;
  uint8_T c1_c_u;
  (void)chartInstance;
  sf_mex_import(c1_parentId, sf_mex_dup(c1_b_u), &c1_c_u, 1, 3, 0U, 0, 0U, 0);
  c1_b_y = c1_c_u;
  sf_mex_destroy(&c1_b_u);
  return c1_b_y;
}

static void c1_slStringInitializeDynamicBuffers
  (SFc1_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c1_chart_data_browse_helper(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c1_ssIdNumber, const mxArray **c1_mxData, uint8_T
  *c1_isValueTooBig)
{
  *c1_mxData = NULL;
  *c1_mxData = NULL;
  *c1_isValueTooBig = 0U;
  switch (c1_ssIdNumber) {
   case 4U:
    sf_mex_assign(c1_mxData, sf_mex_create("mxData", *chartInstance->c1_u, 0, 0U,
      1U, 0U, 1, 10), false);
    break;

   case 5U:
    sf_mex_assign(c1_mxData, sf_mex_create("mxData", *chartInstance->c1_y, 0, 0U,
      1U, 0U, 2, 10, 1), false);
    break;
  }
}

static int32_T c1__s32_add__(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c1_b, int32_T c1_c, int32_T c1_EMLOvCount_src_loc, uint32_T
  c1_ssid_src_loc, int32_T c1_offset_src_loc, int32_T c1_length_src_loc)
{
  int32_T c1_a;
  (void)c1_EMLOvCount_src_loc;
  c1_a = c1_b + c1_c;
  if (((c1_a ^ c1_b) & (c1_a ^ c1_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c1_ssid_src_loc, c1_offset_src_loc,
      c1_length_src_loc);
  }

  return c1_a;
}

static int32_T c1__s32_minus__(SFc1_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c1_b, int32_T c1_c, int32_T c1_EMLOvCount_src_loc, uint32_T
  c1_ssid_src_loc, int32_T c1_offset_src_loc, int32_T c1_length_src_loc)
{
  int32_T c1_a;
  (void)c1_EMLOvCount_src_loc;
  c1_a = c1_b - c1_c;
  if (((c1_b ^ c1_a) & (c1_b ^ c1_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c1_ssid_src_loc, c1_offset_src_loc,
      c1_length_src_loc);
  }

  return c1_a;
}

static void init_dsm_address_info(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc1_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c1_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c1_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c1_u = (real_T (*)[10])ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c1_y = (real_T (*)[10])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c1_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3768434411U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1702308014U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(904121972U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(384341347U);
}

mxArray *sf_c1_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c1_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c1_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c1_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiD+wcjAwAakOYCYiQECWKF8RqgYI1ycBS6uAMQllQWpIPHiomTPFCCdl5gL5ie"
    "WVnjmpeWDzbdgQJjPhsV8RiTzOaHiEPDBnjL9Ig4g/QZI+lkI6BcAsiqh4QILH/LtV3CgTD/E/g"
    "AC7pdGcT+En1kcn5hcklmWGp9sGO/qHBqflFicmpOZlxofDDcXBABAIRn4"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c1_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "scc7O7mNFaXSE6BDrhGZo8C";
}

static void sf_opaque_initialize_c1_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c1_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c1_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c1_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c1_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c1_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c1_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc1_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c1_ECU_baseline_S
      ((SFc1_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c1_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c1_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c1_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc1_ECU_baseline_S((SFc1_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c1_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [22] = {
    "eNrtWE1v40QYnlSlYrVQFQkJoSKxRy4gEIjdlRC0TZwlqN1GOC1oL9HEfhMPGc945yNpEBJ/gRM",
    "nfgASiBtXfgc/gQsSxz3yjuOkkRtSTwJlF2HJccb2837N+2lSa50QPHbx/OZVQnbw+jyeW2R6PF",
    "esawvn9P42+aBYf3WbkEjGMAAR2n6fXRC/Q9i0TRVNNfE/BE3hU9CSW8OkaIm+rI5log8KRIQEM",
    "qmMF1/NUsuZGDatiBxn/VnCoiRMpOXxERKk8angk7/im1nTRo4NpiAyTYDYJEraQdLkdLDaCsqM",
    "6wlEQ21Tb1tpMKHNnKr6xHLDMg7BBUQtoQ1FK+hr9A0NNVA3F35GdvrqcIaWacYZFdVtnVAdQob",
    "eYeAsi/H31Bq0XiVslFBljiChI9DHbJhzlwIqcWca3+4xQY1UjPIg5XVHraK+bY46nmBIcN89Qn",
    "2PFNBhJpkwngERNtHOgaA9Dg3o2YEn3xAeWxcN5wzGoPz2t1+XI1B0AKfCT+Z8j4KL3CnnsVQRa",
    "1gK51QdRui7GmK/vIFBp0OK7ggdJOOFhdzELd1RbIS+4ZvrWi7818p1Np16v14Lm/MNRuDtV3O+",
    "zUjUKefaD9uR2TGMgOf8G9TQNbBT/h5grVnckegdLtt4ZiwrGEZCga1LEbPqXjkqofLC9hCLVAU",
    "4S10YQIxmnos+J3RdHFltZFrHlNM4Pq7I7yq2JQyoPo2gco1RlGlAgXO/8uQbM+0CCdFoJZNrWZ",
    "nCNAbXghLdt6IxlmqINvYtZpe2cpHgh4Z4gInZQJ7kAvTuc8ptRZlTPcD4Qfc405hl/fgi1sXPW",
    "uCIRgnErnIyDieYZ5FA1S3WruQforYjZiYN0JFiWdVIspjQseg6K3UmGZyJoZBj0VQyDYvOa4Vf",
    "AWDWoEowMTjCEq4mTRS+mtQKHnfy7O7b5Dg7U8Npz/nGAxBYDZ2urmugEUZVILBFRoE2wYbsS2x",
    "ihGbaYKGeTEv9tO65/v1jctm/by/p319a6N/3inX0Tjeon3V7VAMaFbph8dzRe3uB3gsV5oEqOH",
    "IFd8lvdn1jAV9bwpcsXMv8bm2tlnML/9UK3MEC7sUSn+0Sbqew2S9f/PTt7xff/fZzZ//rT3784",
    "a1N+H+/5Tdv7Rbr12Z90zxLj64ksir+8ErJH9xaR9Hd07vpwyb9PAzeP2qo5MEjea+e03tSWy3v",
    "Vkne2f07rlfDIM5zgopacTG3uTW103nC0b+3IO/ONfa4teBPhPzx0Wb4lw/K+7h9DX4P/01Kfrs",
    "+/zsHm+Gn/NvXyL9f2u/9vHfvUpehobs8E+z+DXHmiyM3jHtW5PzfLv+8flXq3E3jyA3jNtXPt3",
    "4/6++vqhuk9P7eU6zHqnzv08c9bXr9Svz6rNeL9Yfz7wj1hPF4ySRTPMZho7/s6X/Ev5942m/WV",
    "wbOfsUH50fvHgrKJzi6TEfD4nZbue+G80cKqF4+H/4b9YQsmROW9VW3S/Ht1mMmYjnWb95/7/5G",
    "9elPy5IZsg==",
    ""
  };

  static char newstr [1513] = "";
  newstr[0] = '\0';
  for (i = 0; i < 22; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c1_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c1_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(2528012990U));
  ssSetChecksum1(S,(3902568685U));
  ssSetChecksum2(S,(2132497589U));
  ssSetChecksum3(S,(783002698U));
}

static void mdlRTW_c1_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Embedded MATLAB");
  }
}

static void mdlSetupRuntimeResources_c1_ECU_baseline_S(SimStruct *S)
{
  SFc1_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc1_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc1_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc1_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 1;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c1_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c1_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c1_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c1_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c1_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c1_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c1_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c1_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c1_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c1_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c1_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c1_ECU_baseline_S;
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
    chartInstance->c1_JITStateAnimation,
    chartInstance->c1_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c1_ECU_baseline_S(chartInstance);
}

void c1_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c1_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c1_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c1_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c1_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

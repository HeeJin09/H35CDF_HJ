/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c63_ECU_baseline_S.h"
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
#define c63_IN_RUN                     (1U)
#define CALL_EVENT                     (-1)
#define c63_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c63_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c63_set_sim_state_side_effects_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c63_update_jit_animation_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void c63_do_animation_call_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_st);
static void initSimStructsc63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c63_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_b_is_active_c63_ECU_baseline_S, const
  char_T *c63_identifier);
static uint8_T c63_b_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId);
static uint32_T c63_c_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_b_is_MAPPING_FUNC, const char_T
  *c63_identifier);
static uint32_T c63_d_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId);
static const mxArray *c63_e_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_b_setSimStateSideEffectsInfo, const char_T
  *c63_identifier);
static const mxArray *c63_f_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId);
static void c63_slStringInitializeDynamicBuffers
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance);
static void c63_init_sf_message_store_memory(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c63_chart_data_browse_helper(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c63_ssIdNumber, const mxArray **c63_mxData, uint8_T
  *c63_isValueTooBig);
static void init_dsm_address_info(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c63_doSetSimStateSideEffects = 0U;
  chartInstance->c63_setSimStateSideEffectsInfo = NULL;
  chartInstance->c63_is_active_MAPPING_FUNC = 0U;
  chartInstance->c63_is_MAPPING_FUNC = c63_IN_NO_ACTIVE_CHILD;
  chartInstance->c63_is_active_c63_ECU_baseline_S = 0U;
}

static void initialize_params_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const uint32_T c63_b_decisionTxtEndIdx = 0U;
  static const uint32_T c63_b_decisionTxtStartIdx = 0U;
  static const uint32_T c63_decisionTxtEndIdx = 0U;
  static const uint32_T c63_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c63_chart_data_browse_helper);
  chartInstance->c63_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c63_RuntimeVar,
    &chartInstance->c63_IsDebuggerActive,
    &chartInstance->c63_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c63_mlFcnLineNumber, &chartInstance->c63_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c63_covrtInstance, 2U, 1U, 1U,
    1958U);
  covrtChartInitFcn(chartInstance->c63_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c63_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c63_decisionTxtStartIdx, &c63_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c63_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c63_b_decisionTxtStartIdx,
                    &c63_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c63_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c63_RuntimeVar);
  sf_mex_destroy(&chartInstance->c63_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c63_covrtInstance);
}

static void enable_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c63_set_sim_state_side_effects_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c63_doSetSimStateSideEffects != 0) {
    chartInstance->c63_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c63_set_sim_state_side_effects_c63_ECU_baseline_S(chartInstance);
  chartInstance->c63_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c63_covrtInstance, 658U, (real_T)
                    *chartInstance->c63_IN_PT03_FILTERED);
  chartInstance->c63_sfEvent = c63_event_Timer;
  if (chartInstance->c63_is_active_c63_ECU_baseline_S == 0U) {
    chartInstance->c63_is_active_c63_ECU_baseline_S = 1U;
    chartInstance->c63_is_active_MAPPING_FUNC = 1U;
    chartInstance->c63_JITTransitionAnimation[0U] = 1U;
    chartInstance->c63_is_MAPPING_FUNC = c63_IN_RUN;
    sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered =
      *chartInstance->c63_IN_PT03_FILTERED;
  } else {
    sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered =
      *chartInstance->c63_IN_PT03_FILTERED;
  }

  c63_update_jit_animation_c63_ECU_baseline_S(chartInstance);
  c63_do_animation_call_c63_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c63_update_jit_animation_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c63_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c63_is_active_MAPPING_FUNC == 1U);
  chartInstance->c63_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c63_is_MAPPING_FUNC == c63_IN_RUN);
}

static void c63_do_animation_call_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c63_ECU_baseline_S
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c63_b_y = NULL;
  const mxArray *c63_c_y = NULL;
  const mxArray *c63_d_y = NULL;
  const mxArray *c63_st;
  const mxArray *c63_y = NULL;
  c63_st = NULL;
  c63_st = NULL;
  c63_y = NULL;
  sf_mex_assign(&c63_y, sf_mex_createcellmatrix(3, 1), false);
  c63_b_y = NULL;
  sf_mex_assign(&c63_b_y, sf_mex_create("y",
    &chartInstance->c63_is_active_c63_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c63_y, 0, c63_b_y);
  c63_c_y = NULL;
  sf_mex_assign(&c63_c_y, sf_mex_create("y",
    &chartInstance->c63_is_active_MAPPING_FUNC, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c63_y, 1, c63_c_y);
  c63_d_y = NULL;
  sf_mex_assign(&c63_d_y, sf_mex_create("y", &chartInstance->c63_is_MAPPING_FUNC,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c63_y, 2, c63_d_y);
  sf_mex_assign(&c63_st, c63_y, false);
  return c63_st;
}

static void set_sim_state_c63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_st)
{
  const mxArray *c63_u;
  c63_u = sf_mex_dup(c63_st);
  chartInstance->c63_is_active_c63_ECU_baseline_S = c63_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c63_u, 0)),
     "is_active_c63_ECU_baseline_S");
  chartInstance->c63_is_active_MAPPING_FUNC = c63_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c63_u, 1)), "is_active_MAPPING_FUNC");
  chartInstance->c63_is_MAPPING_FUNC = c63_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c63_u, 2)), "is_MAPPING_FUNC");
  sf_mex_assign(&chartInstance->c63_setSimStateSideEffectsInfo,
                c63_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c63_u, 3)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c63_u);
  chartInstance->c63_doSetSimStateSideEffects = 1U;
  c63_update_jit_animation_c63_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c63_st);
}

static void initSimStructsc63_ECU_baseline_S(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c63_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c63_nameCaptureInfo = NULL;
  c63_nameCaptureInfo = NULL;
  sf_mex_assign(&c63_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c63_nameCaptureInfo;
}

static uint8_T c63_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_b_is_active_c63_ECU_baseline_S, const
  char_T *c63_identifier)
{
  emlrtMsgIdentifier c63_thisId;
  uint8_T c63_y;
  c63_thisId.fIdentifier = (const char_T *)c63_identifier;
  c63_thisId.fParent = NULL;
  c63_thisId.bParentIsCell = false;
  c63_y = c63_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c63_b_is_active_c63_ECU_baseline_S), &c63_thisId);
  sf_mex_destroy(&c63_b_is_active_c63_ECU_baseline_S);
  return c63_y;
}

static uint8_T c63_b_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId)
{
  uint8_T c63_b_u;
  uint8_T c63_y;
  (void)chartInstance;
  sf_mex_import(c63_parentId, sf_mex_dup(c63_u), &c63_b_u, 1, 3, 0U, 0, 0U, 0);
  c63_y = c63_b_u;
  sf_mex_destroy(&c63_u);
  return c63_y;
}

static uint32_T c63_c_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_b_is_MAPPING_FUNC, const char_T
  *c63_identifier)
{
  emlrtMsgIdentifier c63_thisId;
  uint32_T c63_y;
  c63_thisId.fIdentifier = (const char_T *)c63_identifier;
  c63_thisId.fParent = NULL;
  c63_thisId.bParentIsCell = false;
  c63_y = c63_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c63_b_is_MAPPING_FUNC),
    &c63_thisId);
  sf_mex_destroy(&c63_b_is_MAPPING_FUNC);
  return c63_y;
}

static uint32_T c63_d_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId)
{
  uint32_T c63_b_u;
  uint32_T c63_y;
  (void)chartInstance;
  sf_mex_import(c63_parentId, sf_mex_dup(c63_u), &c63_b_u, 1, 7, 0U, 0, 0U, 0);
  c63_y = c63_b_u;
  sf_mex_destroy(&c63_u);
  return c63_y;
}

static const mxArray *c63_e_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_b_setSimStateSideEffectsInfo, const char_T
  *c63_identifier)
{
  emlrtMsgIdentifier c63_thisId;
  const mxArray *c63_y = NULL;
  c63_y = NULL;
  c63_thisId.fIdentifier = (const char_T *)c63_identifier;
  c63_thisId.fParent = NULL;
  c63_thisId.bParentIsCell = false;
  sf_mex_assign(&c63_y, c63_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c63_b_setSimStateSideEffectsInfo), &c63_thisId), true);
  sf_mex_destroy(&c63_b_setSimStateSideEffectsInfo);
  return c63_y;
}

static const mxArray *c63_f_emlrt_marshallIn(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c63_u, const emlrtMsgIdentifier *c63_parentId)
{
  const mxArray *c63_y = NULL;
  (void)chartInstance;
  (void)c63_parentId;
  c63_y = NULL;
  sf_mex_assign(&c63_y, sf_mex_duplicatearraysafe(&c63_u), true);
  sf_mex_destroy(&c63_u);
  return c63_y;
}

static void c63_slStringInitializeDynamicBuffers
  (SFc63_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c63_init_sf_message_store_memory(SFc63_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c63_chart_data_browse_helper(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c63_ssIdNumber, const mxArray **c63_mxData, uint8_T
  *c63_isValueTooBig)
{
  real32_T c63_f;
  *c63_mxData = NULL;
  *c63_mxData = NULL;
  *c63_isValueTooBig = 0U;
  if (c63_ssIdNumber == 1U) {
    c63_f = *chartInstance->c63_IN_PT03_FILTERED;
    sf_mex_assign(c63_mxData, sf_mex_create("mxData", &c63_f, 1, 0U, 0U, 0U, 0),
                  false);
  }
}

static void init_dsm_address_info(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc63_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c63_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c63_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c63_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c63_IN_PT03_FILTERED = (real32_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c63_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3132155719U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(628901319U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1139609412U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3633074414U);
}

mxArray *sf_c63_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c63_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_fCrankCasePrFiltered");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c63_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c63_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiB+wMTAwAakOYCYiQECWKF8RiBmhtIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7ZzD"
    "je1Tk0PimxODUnMy81PhhmLoweQP+B9XsQ8J8Ymv/EUPzn6xgQ4OnnHu8W6udMLX8pUcVfDgT8x"
    "Y/mL36Iv1A8BPMPABD4J8Q="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c63_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "skEbLILNivzrXyr8sN8NEyB";
}

static void sf_opaque_initialize_c63_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c63_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c63_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c63_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c63_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c63_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c63_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc63_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c63_ECU_baseline_S
      ((SFc63_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c63_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c63_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c63_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc63_ECU_baseline_S((SFc63_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c63_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [33] = {
    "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",
    ""
  };

  static char newstr [2373] = "";
  newstr[0] = '\0';
  for (i = 0; i < 33; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c63_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c63_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1483424579U));
  ssSetChecksum1(S,(2469715460U));
  ssSetChecksum2(S,(1751887620U));
  ssSetChecksum3(S,(2008739259U));
}

static void mdlRTW_c63_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c63_ECU_baseline_S(SimStruct *S)
{
  SFc63_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc63_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc63_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc63_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c63_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c63_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c63_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c63_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c63_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c63_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c63_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c63_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c63_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c63_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c63_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c63_ECU_baseline_S;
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
    chartInstance->c63_JITStateAnimation,
    chartInstance->c63_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c63_ECU_baseline_S(chartInstance);
}

void c63_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c63_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c63_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c63_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c63_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

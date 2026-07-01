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
    1934U);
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
  covrtSigUpdateFcn(chartInstance->c63_covrtInstance, 651U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(1079201553U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1036011064U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(363721963U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(751533044U);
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
  return "s8pHWPbu2NO6BigrwRJUaJC";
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

  static char newstr [2377] = "";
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
  ssSetChecksum0(S,(2942613186U));
  ssSetChecksum1(S,(3856621517U));
  ssSetChecksum2(S,(1980790788U));
  ssSetChecksum3(S,(302565795U));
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

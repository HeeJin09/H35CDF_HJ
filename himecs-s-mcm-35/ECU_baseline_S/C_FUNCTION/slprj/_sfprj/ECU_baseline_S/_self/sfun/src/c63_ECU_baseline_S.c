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
    1931U);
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
  covrtSigUpdateFcn(chartInstance->c63_covrtInstance, 650U, (real_T)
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
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3501093094U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3121116988U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(11039111U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1320168734U);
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
  return "ssZX4ecKSEJtTEQqZxsfjCH";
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

  static char newstr [2381] = "";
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
  ssSetChecksum0(S,(1251050906U));
  ssSetChecksum1(S,(2399086992U));
  ssSetChecksum2(S,(3914444330U));
  ssSetChecksum3(S,(1329152682U));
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

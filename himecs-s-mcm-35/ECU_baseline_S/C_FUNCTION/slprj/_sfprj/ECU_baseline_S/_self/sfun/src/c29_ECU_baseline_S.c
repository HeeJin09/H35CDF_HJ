/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c29_ECU_baseline_S.h"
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
#define c29_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c29_set_sim_state_side_effects_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c29_update_jit_animation_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void c29_do_animation_call_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_st);
static void initSimStructsc29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance);
static uint8_T c29_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c29_b_is_active_c29_ECU_baseline_S, const
  char_T *c29_identifier);
static uint8_T c29_b_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c29_u, const emlrtMsgIdentifier *c29_parentId);
static const mxArray *c29_c_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_b_setSimStateSideEffectsInfo, const char_T
  *c29_identifier);
static const mxArray *c29_d_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_u, const emlrtMsgIdentifier *c29_parentId);
static void c29_slStringInitializeDynamicBuffers
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance);
static void c29_init_sf_message_store_memory(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c29_chart_data_browse_helper(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c29_ssIdNumber, const mxArray **c29_mxData, uint8_T
  *c29_isValueTooBig);
static void init_dsm_address_info(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  chartInstance->c29_sfEvent = CALL_EVENT;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c29_doSetSimStateSideEffects = 0U;
  chartInstance->c29_setSimStateSideEffectsInfo = NULL;
  chartInstance->c29_is_active_CONFIG_GRU = 0U;
  chartInstance->c29_is_active_INIT_MPC_LOGIC_PARA = 0U;
  chartInstance->c29_is_active_c29_ECU_baseline_S = 0U;
}

static void initialize_params_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const uint32_T c29_b_decisionTxtEndIdx = 0U;
  static const uint32_T c29_b_decisionTxtStartIdx = 0U;
  static const uint32_T c29_decisionTxtEndIdx = 0U;
  static const uint32_T c29_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c29_chart_data_browse_helper);
  chartInstance->c29_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c29_RuntimeVar,
    &chartInstance->c29_IsDebuggerActive,
    &chartInstance->c29_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c29_mlFcnLineNumber, &chartInstance->c29_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c29_covrtInstance, 2U, 0U, 1U,
    1956U);
  covrtChartInitFcn(chartInstance->c29_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c29_covrtInstance, 0U, 1U, false, false,
                    false, 0U, &c29_decisionTxtStartIdx, &c29_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c29_covrtInstance, 1U, 0U, false, false,
                    false, 0U, &c29_b_decisionTxtStartIdx,
                    &c29_b_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c29_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c29_RuntimeVar);
  sf_mex_destroy(&chartInstance->c29_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c29_covrtInstance);
}

static void enable_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c29_set_sim_state_side_effects_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c29_doSetSimStateSideEffects != 0) {
    chartInstance->c29_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c29_set_sim_state_side_effects_c29_ECU_baseline_S(chartInstance);
  chartInstance->c29_JITTransitionAnimation[0] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c29_sfEvent = CALL_EVENT;
  if (chartInstance->c29_is_active_c29_ECU_baseline_S == 0U) {
    chartInstance->c29_is_active_c29_ECU_baseline_S = 1U;
    chartInstance->c29_is_active_CONFIG_GRU = 1U;
    chartInstance->c29_JITTransitionAnimation[0U] = 1U;
    chartInstance->c29_is_active_INIT_MPC_LOGIC_PARA = 1U;
    sECU_baseline_SLocalData.m_m_STEP[0] = true;
    FUNC_LOOKUPTABLE_INIT_QAl7lwekdsjF7siSPUjnnC();
    sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
    sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
    sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
    sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)NONE;
    sECU_baseline_SLocalData.m_m_PT_MODE = (boolean_T)NONE;
    sECU_baseline_SLocalData.m_m_GT_MODE = (boolean_T)NONE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 169, 3, 146U, (int32_T)DO_STOP_VALVE, 0, 89)] = false;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 191, 3, 146U, (int32_T)DO_START_TO_PRE_LO_PUMP, 0, 89)] = true;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 223, 3, 146U, (int32_T)DO_JET_AIR_SYS_VV, 0, 89)] = true;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 259, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 290, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 320, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 350, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 381, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 412, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      1219U, 445, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
      CLOSE;
  }

  c29_update_jit_animation_c29_ECU_baseline_S(chartInstance);
  c29_do_animation_call_c29_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c29_update_jit_animation_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c29_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c29_is_active_CONFIG_GRU == 1U);
  chartInstance->c29_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c29_is_active_INIT_MPC_LOGIC_PARA == 1U);
}

static void c29_do_animation_call_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c29_ECU_baseline_S
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c29_b_y = NULL;
  const mxArray *c29_c_y = NULL;
  const mxArray *c29_d_y = NULL;
  const mxArray *c29_st;
  const mxArray *c29_y = NULL;
  c29_st = NULL;
  c29_st = NULL;
  c29_y = NULL;
  sf_mex_assign(&c29_y, sf_mex_createcellmatrix(3, 1), false);
  c29_b_y = NULL;
  sf_mex_assign(&c29_b_y, sf_mex_create("y",
    &chartInstance->c29_is_active_c29_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c29_y, 0, c29_b_y);
  c29_c_y = NULL;
  sf_mex_assign(&c29_c_y, sf_mex_create("y",
    &chartInstance->c29_is_active_CONFIG_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c29_y, 1, c29_c_y);
  c29_d_y = NULL;
  sf_mex_assign(&c29_d_y, sf_mex_create("y",
    &chartInstance->c29_is_active_INIT_MPC_LOGIC_PARA, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c29_y, 2, c29_d_y);
  sf_mex_assign(&c29_st, c29_y, false);
  return c29_st;
}

static void set_sim_state_c29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_st)
{
  const mxArray *c29_u;
  c29_u = sf_mex_dup(c29_st);
  chartInstance->c29_is_active_c29_ECU_baseline_S = c29_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c29_u, 0)),
     "is_active_c29_ECU_baseline_S");
  chartInstance->c29_is_active_CONFIG_GRU = c29_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c29_u, 1)), "is_active_CONFIG_GRU");
  chartInstance->c29_is_active_INIT_MPC_LOGIC_PARA = c29_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c29_u, 2)),
     "is_active_INIT_MPC_LOGIC_PARA");
  sf_mex_assign(&chartInstance->c29_setSimStateSideEffectsInfo,
                c29_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c29_u, 3)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c29_u);
  chartInstance->c29_doSetSimStateSideEffects = 1U;
  c29_update_jit_animation_c29_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c29_st);
}

static void initSimStructsc29_ECU_baseline_S(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

const mxArray *sf_c29_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c29_nameCaptureInfo = NULL;
  c29_nameCaptureInfo = NULL;
  sf_mex_assign(&c29_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c29_nameCaptureInfo;
}

static uint8_T c29_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c29_b_is_active_c29_ECU_baseline_S, const
  char_T *c29_identifier)
{
  emlrtMsgIdentifier c29_thisId;
  uint8_T c29_y;
  c29_thisId.fIdentifier = (const char_T *)c29_identifier;
  c29_thisId.fParent = NULL;
  c29_thisId.bParentIsCell = false;
  c29_y = c29_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c29_b_is_active_c29_ECU_baseline_S), &c29_thisId);
  sf_mex_destroy(&c29_b_is_active_c29_ECU_baseline_S);
  return c29_y;
}

static uint8_T c29_b_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c29_u, const emlrtMsgIdentifier *c29_parentId)
{
  uint8_T c29_b_u;
  uint8_T c29_y;
  (void)chartInstance;
  sf_mex_import(c29_parentId, sf_mex_dup(c29_u), &c29_b_u, 1, 3, 0U, 0, 0U, 0);
  c29_y = c29_b_u;
  sf_mex_destroy(&c29_u);
  return c29_y;
}

static const mxArray *c29_c_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_b_setSimStateSideEffectsInfo, const char_T
  *c29_identifier)
{
  emlrtMsgIdentifier c29_thisId;
  const mxArray *c29_y = NULL;
  c29_y = NULL;
  c29_thisId.fIdentifier = (const char_T *)c29_identifier;
  c29_thisId.fParent = NULL;
  c29_thisId.bParentIsCell = false;
  sf_mex_assign(&c29_y, c29_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c29_b_setSimStateSideEffectsInfo), &c29_thisId), true);
  sf_mex_destroy(&c29_b_setSimStateSideEffectsInfo);
  return c29_y;
}

static const mxArray *c29_d_emlrt_marshallIn(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c29_u, const emlrtMsgIdentifier *c29_parentId)
{
  const mxArray *c29_y = NULL;
  (void)chartInstance;
  (void)c29_parentId;
  c29_y = NULL;
  sf_mex_assign(&c29_y, sf_mex_duplicatearraysafe(&c29_u), true);
  sf_mex_destroy(&c29_u);
  return c29_y;
}

static void c29_slStringInitializeDynamicBuffers
  (SFc29_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c29_init_sf_message_store_memory(SFc29_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c29_chart_data_browse_helper(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c29_ssIdNumber, const mxArray **c29_mxData, uint8_T
  *c29_isValueTooBig)
{
  (void)chartInstance;
  (void)c29_ssIdNumber;
  (void)c29_isValueTooBig;
  *c29_mxData = NULL;
}

static void init_dsm_address_info(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc29_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c29_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c29_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c29_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2718455890U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1295522940U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2124655264U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(779359951U);
}

mxArray *sf_c29_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c29_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("STOPPED");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c29_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c29_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiD+wMTAwAakOYCYiQECWKF8RiBmhtIQcRa4uAIQl1QWpILEi4uSPVOAdF5iLpi"
    "fWFrhmZeWDzbfggFhPhsW8xmRzOeEikOAggNl+iH+C0DSz4JFvwySfgEoP7M4PjG5JLMsNT7ZyD"
    "Le1Tk0PimxODUnMy81PhhmLoweMP+tmQTW70HAfyJo/hNB8Z+zv5+bp3u8e1DooPEXz2QHYuJNF"
    "s1fsij+8vTzDIn3DXCO9/F393SOD3AMckTyHwBqkS5M"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c29_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sFtAkzL2AdWwhXy2WLCN7yD";
}

static void sf_opaque_initialize_c29_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c29_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c29_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c29_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c29_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c29_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c29_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc29_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c29_ECU_baseline_S
      ((SFc29_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c29_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c29_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c29_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc29_ECU_baseline_S((SFc29_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c29_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [34] = {
    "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",
    "i33HVva+3mfvql2B+smuiF0DewdWtO77G4nvQ8I=",
    ""
  };

  static char newstr [2441] = "";
  newstr[0] = '\0';
  for (i = 0; i < 34; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c29_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c29_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3428563369U));
  ssSetChecksum1(S,(3033180590U));
  ssSetChecksum2(S,(2550042981U));
  ssSetChecksum3(S,(1423416963U));
}

static void mdlRTW_c29_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c29_ECU_baseline_S(SimStruct *S)
{
  SFc29_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc29_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc29_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc29_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c29_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c29_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c29_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c29_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c29_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c29_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c29_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c29_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c29_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c29_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c29_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c29_ECU_baseline_S;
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
    chartInstance->c29_JITStateAnimation,
    chartInstance->c29_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c29_ECU_baseline_S(chartInstance);
}

void c29_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c29_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c29_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c29_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c29_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

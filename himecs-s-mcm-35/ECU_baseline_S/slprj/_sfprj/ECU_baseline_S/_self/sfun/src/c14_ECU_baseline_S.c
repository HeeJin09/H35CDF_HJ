/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c14_ECU_baseline_S.h"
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
#define c14_IN_CKECK                   (1U)
#define c14_IN_INIT                    (2U)
#define c14_IN_INIT_DELAY              (3U)
#define c14_IN_ACTION_READY            (1U)
#define CALL_EVENT                     (-1)
#define c14_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c14_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c14_set_sim_state_side_effects_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c14_update_jit_animation_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void c14_do_animation_call_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_st);
static void initSimStructsc14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c14_START_BLOCK_PRO(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static uint8_T c14_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_b_is_active_c14_ECU_baseline_S, const
  char_T *c14_identifier);
static uint8_T c14_b_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId);
static uint32_T c14_c_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_b_is_START_BLOCK_PRO, const char_T
  *c14_identifier);
static uint32_T c14_d_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId);
static const mxArray *c14_e_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_b_setSimStateSideEffectsInfo, const char_T
  *c14_identifier);
static const mxArray *c14_f_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId);
static void c14_slStringInitializeDynamicBuffers
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance);
static void c14_init_sf_message_store_memory(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c14_chart_data_browse_helper(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c14_ssIdNumber, const mxArray **c14_mxData, uint8_T
  *c14_isValueTooBig);
static void init_dsm_address_info(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c14_doSetSimStateSideEffects = 0U;
  chartInstance->c14_setSimStateSideEffectsInfo = NULL;
  chartInstance->c14_is_active_START_BLOCK_PRO = 0U;
  chartInstance->c14_is_START_BLOCK_PRO = c14_IN_NO_ACTIVE_CHILD;
  chartInstance->c14_is_active_LMEM_SB_CODE_CK = 0U;
  chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
  chartInstance->c14_temporalCounter_i1 = 0U;
  chartInstance->c14_is_active_c14_ECU_baseline_S = 0U;
}

static void initialize_params_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c14_g_postfixPredicateTree[30] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2, -1 };

  static const int32_T c14_d_postfixPredicateTree[29] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2, 6, -2, 7, -2, 8, -2, 9, -2, 10, -2, 11, -2, 12, -2, 13, -2, 14,
    -2 };

  static const int32_T c14_d_relationalopEps[15] = { -1, -1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0 };

  static const int32_T c14_d_relationalopType[15] = { 1, 1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0 };

  static const int32_T c14_d_relopTxtEndIdx[15] = { 15, 32, 64, 108, 151, 191,
    231, 277, 323, 366, 401, 444, 484, 529, 559 };

  static const int32_T c14_d_relopTxtStartIdx[15] = { 3, 19, 36, 68, 112, 155,
    195, 235, 281, 327, 370, 405, 448, 486, 531 };

  static const int32_T c14_relationalopEps[15] = { -1, -1, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0 };

  static const int32_T c14_relationalopType[15] = { 1, 1, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0 };

  static const int32_T c14_relopTxtEndIdx[15] = { 14, 31, 63, 107, 150, 190, 230,
    276, 322, 365, 400, 443, 483, 528, 558 };

  static const int32_T c14_relopTxtStartIdx[15] = { 2, 18, 35, 67, 111, 154, 194,
    234, 280, 326, 369, 404, 447, 485, 530 };

  static const int32_T c14_c_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c14_b_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c14_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c14_b_relationalopEps[1] = { -1 };

  static const int32_T c14_b_relationalopType[1] = { 0 };

  static const int32_T c14_b_relopTxtEndIdx[1] = { 27 };

  static const int32_T c14_b_relopTxtStartIdx[1] = { 2 };

  static const int32_T c14_c_relationalopEps[1] = { -1 };

  static const int32_T c14_c_relationalopType[1] = { 0 };

  static const int32_T c14_c_relopTxtEndIdx[1] = { 27 };

  static const int32_T c14_c_relopTxtStartIdx[1] = { 2 };

  static const int32_T c14_e_postfixPredicateTree[1] = { 0 };

  static const int32_T c14_f_postfixPredicateTree[1] = { 0 };

  static const uint32_T c14_d_transitionTxtEndIdx[15] = { 14U, 31U, 63U, 107U,
    150U, 190U, 230U, 276U, 322U, 365U, 400U, 443U, 483U, 528U, 558U };

  static const uint32_T c14_d_transitionTxtStartIdx[15] = { 2U, 18U, 35U, 67U,
    111U, 154U, 194U, 234U, 280U, 326U, 369U, 404U, 447U, 485U, 530U };

  static const uint32_T c14_g_transitionTxtEndIdx[15] = { 15U, 32U, 64U, 108U,
    151U, 191U, 231U, 277U, 323U, 366U, 401U, 444U, 484U, 529U, 559U };

  static const uint32_T c14_g_transitionTxtStartIdx[15] = { 3U, 19U, 36U, 68U,
    112U, 155U, 195U, 235U, 281U, 327U, 370U, 405U, 448U, 486U, 531U };

  static const uint32_T c14_b_transitionTxtEndIdx[2] = { 18U, 36U };

  static const uint32_T c14_b_transitionTxtStartIdx[2] = { 2U, 22U };

  static const uint32_T c14_c_transitionTxtEndIdx[2] = { 19U, 37U };

  static const uint32_T c14_c_transitionTxtStartIdx[2] = { 3U, 23U };

  static const uint32_T c14_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c14_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c14_e_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c14_e_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c14_f_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c14_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c14_b_decisionTxtEndIdx = 0U;
  static const uint32_T c14_b_decisionTxtStartIdx = 0U;
  static const uint32_T c14_c_decisionTxtEndIdx = 0U;
  static const uint32_T c14_c_decisionTxtStartIdx = 0U;
  static const uint32_T c14_d_decisionTxtEndIdx = 0U;
  static const uint32_T c14_d_decisionTxtStartIdx = 0U;
  static const uint32_T c14_decisionTxtEndIdx = 0U;
  static const uint32_T c14_decisionTxtStartIdx = 0U;
  static const uint32_T c14_e_decisionTxtEndIdx = 0U;
  static const uint32_T c14_e_decisionTxtStartIdx = 0U;
  static const uint32_T c14_f_decisionTxtEndIdx = 0U;
  static const uint32_T c14_f_decisionTxtStartIdx = 0U;
  static const uint32_T c14_g_decisionTxtEndIdx = 0U;
  static const uint32_T c14_g_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c14_chart_data_browse_helper);
  chartInstance->c14_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c14_RuntimeVar,
    &chartInstance->c14_IsDebuggerActive,
    &chartInstance->c14_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c14_mlFcnLineNumber, &chartInstance->c14_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c14_covrtInstance, 7U, 1U, 13U,
    1957U);
  covrtChartInitFcn(chartInstance->c14_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c14_decisionTxtStartIdx, &c14_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c14_b_decisionTxtStartIdx,
                    &c14_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c14_c_decisionTxtStartIdx, &c14_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c14_d_decisionTxtStartIdx,
                    &c14_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 4U, 0U, false, false,
                    false, 0U, &c14_e_decisionTxtStartIdx,
                    &c14_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c14_f_decisionTxtStartIdx,
                    &c14_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c14_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c14_g_decisionTxtStartIdx,
                    &c14_g_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 1U, 2,
                    c14_transitionTxtStartIdx, c14_transitionTxtEndIdx, 3U,
                    c14_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 4U, 2,
                    c14_b_transitionTxtStartIdx, c14_b_transitionTxtEndIdx, 3U,
                    c14_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 5U, 2,
                    c14_c_transitionTxtStartIdx, c14_c_transitionTxtEndIdx, 4U,
                    c14_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 6U, 15,
                    c14_d_transitionTxtStartIdx, c14_d_transitionTxtEndIdx, 29U,
                    c14_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c14_covrtInstance, 6U, 15,
    c14_relopTxtStartIdx, c14_relopTxtEndIdx, c14_relationalopEps,
    c14_relationalopType);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 10U, 1,
                    c14_e_transitionTxtStartIdx, c14_e_transitionTxtEndIdx, 1U,
                    c14_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c14_covrtInstance, 10U, 1,
    c14_b_relopTxtStartIdx, c14_b_relopTxtEndIdx, c14_b_relationalopEps,
    c14_b_relationalopType);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 7U, 1,
                    c14_f_transitionTxtStartIdx, c14_f_transitionTxtEndIdx, 1U,
                    c14_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c14_covrtInstance, 7U, 1,
    c14_c_relopTxtStartIdx, c14_c_relopTxtEndIdx, c14_c_relationalopEps,
    c14_c_relationalopType);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 2U, 15,
                    c14_g_transitionTxtStartIdx, c14_g_transitionTxtEndIdx, 30U,
                    c14_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c14_covrtInstance, 2U, 15,
    c14_d_relopTxtStartIdx, c14_d_relopTxtEndIdx, c14_d_relationalopEps,
    c14_d_relationalopType);
  covrtTransInitFcn(chartInstance->c14_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c14_RuntimeVar);
  sf_mex_destroy(&chartInstance->c14_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c14_covrtInstance);
}

static void enable_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c14_set_sim_state_side_effects_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c14_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c14_is_START_BLOCK_PRO == c14_IN_INIT_DELAY) &&
        (sf_mex_sub(chartInstance->c14_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 8) == 0.0)) {
      chartInstance->c14_temporalCounter_i1 = 0U;
    }

    chartInstance->c14_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c14_set_sim_state_side_effects_c14_ECU_baseline_S(chartInstance);
  chartInstance->c14_JITTransitionAnimation[0] = 0U;
  chartInstance->c14_JITTransitionAnimation[1] = 0U;
  chartInstance->c14_JITTransitionAnimation[2] = 0U;
  chartInstance->c14_JITTransitionAnimation[3] = 0U;
  chartInstance->c14_JITTransitionAnimation[4] = 0U;
  chartInstance->c14_JITTransitionAnimation[5] = 0U;
  chartInstance->c14_JITTransitionAnimation[6] = 0U;
  chartInstance->c14_JITTransitionAnimation[7] = 0U;
  chartInstance->c14_JITTransitionAnimation[8] = 0U;
  chartInstance->c14_JITTransitionAnimation[9] = 0U;
  chartInstance->c14_JITTransitionAnimation[10] = 0U;
  chartInstance->c14_JITTransitionAnimation[11] = 0U;
  chartInstance->c14_JITTransitionAnimation[12] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  if (chartInstance->c14_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c14_temporalCounter_i1++;
  }

  chartInstance->c14_sfEvent = c14_event_Timer;
  if (chartInstance->c14_is_active_c14_ECU_baseline_S == 0U) {
    chartInstance->c14_is_active_c14_ECU_baseline_S = 1U;
    chartInstance->c14_is_active_START_BLOCK_PRO = 1U;
    chartInstance->c14_JITTransitionAnimation[0U] = 1U;
    chartInstance->c14_is_START_BLOCK_PRO = c14_IN_INIT_DELAY;
    chartInstance->c14_temporalCounter_i1 = 0U;
  } else {
    c14_START_BLOCK_PRO(chartInstance);
  }

  c14_update_jit_animation_c14_ECU_baseline_S(chartInstance);
  c14_do_animation_call_c14_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c14_update_jit_animation_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c14_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c14_is_active_START_BLOCK_PRO == 1U);
  chartInstance->c14_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c14_is_START_BLOCK_PRO == c14_IN_CKECK);
  chartInstance->c14_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c14_is_START_BLOCK_PRO == c14_IN_INIT);
  chartInstance->c14_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c14_is_START_BLOCK_PRO == c14_IN_INIT_DELAY);
  chartInstance->c14_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c14_is_active_LMEM_SB_CODE_CK == 1U);
  chartInstance->c14_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c14_is_LMEM_SB_CODE_CK == c14_IN_ACTION_READY);
  chartInstance->c14_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c14_is_LMEM_SB_CODE_CK == c14_IN_INIT);
}

static void c14_do_animation_call_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c14_ECU_baseline_S
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c14_b_y = NULL;
  const mxArray *c14_c_y = NULL;
  const mxArray *c14_d_y = NULL;
  const mxArray *c14_e_y = NULL;
  const mxArray *c14_f_y = NULL;
  const mxArray *c14_g_y = NULL;
  const mxArray *c14_st;
  const mxArray *c14_y = NULL;
  c14_st = NULL;
  c14_st = NULL;
  c14_y = NULL;
  sf_mex_assign(&c14_y, sf_mex_createcellmatrix(6, 1), false);
  c14_b_y = NULL;
  sf_mex_assign(&c14_b_y, sf_mex_create("y",
    &chartInstance->c14_is_active_c14_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 0, c14_b_y);
  c14_c_y = NULL;
  sf_mex_assign(&c14_c_y, sf_mex_create("y",
    &chartInstance->c14_is_active_START_BLOCK_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 1, c14_c_y);
  c14_d_y = NULL;
  sf_mex_assign(&c14_d_y, sf_mex_create("y",
    &chartInstance->c14_is_active_LMEM_SB_CODE_CK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 2, c14_d_y);
  c14_e_y = NULL;
  sf_mex_assign(&c14_e_y, sf_mex_create("y",
    &chartInstance->c14_is_START_BLOCK_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 3, c14_e_y);
  c14_f_y = NULL;
  sf_mex_assign(&c14_f_y, sf_mex_create("y",
    &chartInstance->c14_is_LMEM_SB_CODE_CK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 4, c14_f_y);
  c14_g_y = NULL;
  sf_mex_assign(&c14_g_y, sf_mex_create("y",
    &chartInstance->c14_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c14_y, 5, c14_g_y);
  sf_mex_assign(&c14_st, c14_y, false);
  return c14_st;
}

static void set_sim_state_c14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_st)
{
  const mxArray *c14_u;
  chartInstance->c14_doneDoubleBufferReInit = true;
  c14_u = sf_mex_dup(c14_st);
  chartInstance->c14_is_active_c14_ECU_baseline_S = c14_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c14_u, 0)),
     "is_active_c14_ECU_baseline_S");
  chartInstance->c14_is_active_START_BLOCK_PRO = c14_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c14_u, 1)),
     "is_active_START_BLOCK_PRO");
  chartInstance->c14_is_active_LMEM_SB_CODE_CK = c14_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c14_u, 2)),
     "is_active_LMEM_SB_CODE_CK");
  chartInstance->c14_is_START_BLOCK_PRO = c14_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c14_u, 3)), "is_START_BLOCK_PRO");
  chartInstance->c14_is_LMEM_SB_CODE_CK = c14_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c14_u, 4)), "is_LMEM_SB_CODE_CK");
  chartInstance->c14_temporalCounter_i1 = c14_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c14_u, 5)), "temporalCounter_i1");
  sf_mex_assign(&chartInstance->c14_setSimStateSideEffectsInfo,
                c14_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c14_u, 6)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c14_u);
  chartInstance->c14_doSetSimStateSideEffects = 1U;
  c14_update_jit_animation_c14_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c14_st);
}

static void initSimStructsc14_ECU_baseline_S(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c14_START_BLOCK_PRO(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c14_i;
  int16_T c14_i1;
  int16_T c14_i10;
  int16_T c14_i11;
  int16_T c14_i12;
  int16_T c14_i13;
  int16_T c14_i14;
  int16_T c14_i15;
  int16_T c14_i16;
  int16_T c14_i17;
  int16_T c14_i18;
  int16_T c14_i19;
  int16_T c14_i2;
  int16_T c14_i20;
  int16_T c14_i21;
  int16_T c14_i22;
  int16_T c14_i23;
  int16_T c14_i24;
  int16_T c14_i25;
  int16_T c14_i3;
  int16_T c14_i4;
  int16_T c14_i5;
  int16_T c14_i6;
  int16_T c14_i7;
  int16_T c14_i8;
  int16_T c14_i9;
  boolean_T c14_ab_temp;
  boolean_T c14_b_out;
  boolean_T c14_b_temp;
  boolean_T c14_bb_temp;
  boolean_T c14_c_out;
  boolean_T c14_c_temp;
  boolean_T c14_cb_temp;
  boolean_T c14_d_out;
  boolean_T c14_d_temp;
  boolean_T c14_db_temp;
  boolean_T c14_e_out;
  boolean_T c14_e_temp;
  boolean_T c14_eb_temp;
  boolean_T c14_f_out;
  boolean_T c14_f_temp;
  boolean_T c14_fb_temp;
  boolean_T c14_g_out;
  boolean_T c14_g_temp;
  boolean_T c14_h_temp;
  boolean_T c14_i_temp;
  boolean_T c14_j_temp;
  boolean_T c14_k_temp;
  boolean_T c14_l_temp;
  boolean_T c14_m_temp;
  boolean_T c14_n_temp;
  boolean_T c14_o_temp;
  boolean_T c14_out;
  boolean_T c14_p_temp;
  boolean_T c14_q_temp;
  boolean_T c14_r_temp;
  boolean_T c14_s_temp;
  boolean_T c14_t_temp;
  boolean_T c14_temp;
  boolean_T c14_u_temp;
  boolean_T c14_v_temp;
  boolean_T c14_w_temp;
  boolean_T c14_x_temp;
  boolean_T c14_y_temp;
  switch (chartInstance->c14_is_START_BLOCK_PRO) {
   case c14_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 0, 0, c14_IN_CKECK);
    c14_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 5U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c14_temp) {
      c14_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 5U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c14_out = covrtTransitionDecUpdateFcn(chartInstance->c14_covrtInstance, 5U,
      5U, 0U, (!c14_temp) != 0U);
    if (c14_out) {
      chartInstance->c14_JITTransitionAnimation[5U] = 1U;
      switch (chartInstance->c14_is_LMEM_SB_CODE_CK) {
       case c14_IN_ACTION_READY:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 1,
                          c14_IN_ACTION_READY);
        chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
        break;

       case c14_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 1,
                          c14_IN_INIT);
        chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 1, 0);
        chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c14_is_active_LMEM_SB_CODE_CK = 0U;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP[2] = false;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_INIT;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        693U, 10, 3, 146U, (int32_T)DO_READY_FOR_START_LAMP_ACP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        693U, 47, 3, 146U, (int32_T)DO_READY_TO_START_TO_MSB, 0, 89)] = false;
    } else {
      switch (chartInstance->c14_is_LMEM_SB_CODE_CK) {
       case c14_IN_ACTION_READY:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 0,
                          c14_IN_ACTION_READY);
        c14_d_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 6U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c14_covrtInstance, 5U, 6U, 0U,
           sECU_baseline_SLocalData.m_m_SD_MODE, 0.0, -1, 1U,
           sECU_baseline_SLocalData.m_m_SD_MODE != 0.0) != 0U);
        if (!c14_d_temp) {
          c14_d_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 1U,
             sECU_baseline_SLocalData.m_m_ESD_MODE, 0.0, -1, 1U,
             sECU_baseline_SLocalData.m_m_ESD_MODE != 0.0) != 0U);
        }

        c14_f_temp = c14_d_temp;
        if (!c14_f_temp) {
          c14_i = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 35, 12, 350U, (int32_T)SB_REMOTE, 0, 29)];
          c14_f_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 2U, (real_T)c14_i, 1.0, 0,
             0U, c14_i == 1) != 0U);
        }

        c14_h_temp = c14_f_temp;
        if (!c14_h_temp) {
          c14_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 67, 12, 350U, (int32_T)
             SB_STARTING_AIR_PR_L2, 0, 29)];
          c14_h_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 3U, (real_T)c14_i2, 1.0,
             0, 0U, c14_i2 == 1) != 0U);
        }

        c14_j_temp = c14_h_temp;
        if (!c14_j_temp) {
          c14_i4 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 111, 12, 350U, (int32_T)
             SB_LO_ENG_PR_BOTH_SF, 0, 29)];
          c14_j_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 4U, (real_T)c14_i4, 1.0,
             0, 0U, c14_i4 == 1) != 0U);
        }

        c14_l_temp = c14_j_temp;
        if (!c14_l_temp) {
          c14_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 154, 12, 350U, (int32_T)SB_LO_ENG_PR_1_L1,
             0, 29)];
          c14_l_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 5U, (real_T)c14_i6, 1.0,
             0, 0U, c14_i6 == 1) != 0U);
        }

        c14_n_temp = c14_l_temp;
        if (!c14_n_temp) {
          c14_i8 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 194, 12, 350U, (int32_T)SB_LO_ENG_PR_2_L1,
             0, 29)];
          c14_n_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 6U, (real_T)c14_i8, 1.0,
             0, 0U, c14_i8 == 1) != 0U);
        }

        c14_p_temp = c14_n_temp;
        if (!c14_p_temp) {
          c14_i10 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 234, 12, 350U, (int32_T)
             SB_HT_TEMP_JACKET_IN_L2, 0, 29)];
          c14_p_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 7U, (real_T)c14_i10, 1.0,
             0, 0U, c14_i10 == 1) != 0U);
        }

        c14_r_temp = c14_p_temp;
        if (!c14_r_temp) {
          c14_i12 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 280, 12, 350U, (int32_T)
             SB_TURNING_GEAR_ENGAGED, 0, 29)];
          c14_r_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 8, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 8U, (real_T)c14_i12, 1.0,
             0, 0U, c14_i12 == 1) != 0U);
        }

        c14_t_temp = c14_r_temp;
        if (!c14_t_temp) {
          c14_i14 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 326, 12, 350U, (int32_T)
             SB_INERT_GAS_PR_2_L2, 0, 29)];
          c14_t_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 9, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 9U, (real_T)c14_i14, 1.0,
             0, 0U, c14_i14 == 1) != 0U);
        }

        c14_v_temp = c14_t_temp;
        if (!c14_v_temp) {
          c14_i16 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 369, 12, 350U, (int32_T)SB_TEST_MODE, 0, 29)];
          c14_v_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 10U, (real_T)c14_i16, 1.0,
             0, 0U, c14_i16 == 1) != 0U);
        }

        c14_x_temp = c14_v_temp;
        if (!c14_x_temp) {
          c14_i18 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 404, 12, 350U, (int32_T)
             SB_SLOW_TURNING_FAIL, 0, 29)];
          c14_x_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 11, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 11U, (real_T)c14_i18, 1.0,
             0, 0U, c14_i18 == 1) != 0U);
        }

        c14_ab_temp = c14_x_temp;
        if (!c14_ab_temp) {
          c14_i20 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 447, 12, 350U, (int32_T)SB_VENT_VALVE_ACT,
             0, 29)];
          c14_ab_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 12U, (real_T)c14_i20, 1.0,
             0, 0U, c14_i20 == 1) != 0U);
        }

        c14_cb_temp = c14_ab_temp;
        if (!c14_cb_temp) {
          c14_i22 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 485, 12, 350U, (int32_T)
             SB_SPEED_HIGH_BEFORE_START, 0, 29)];
          c14_cb_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 13U, (real_T)c14_i22, 1.0,
             0, 0U, c14_i22 == 1) != 0U);
        }

        c14_eb_temp = c14_cb_temp;
        if (!c14_eb_temp) {
          c14_i24 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 759U, 530, 12, 350U, (int32_T)SB_FROM_SCR, 0, 29)];
          c14_eb_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            6U, 14, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 6U, 14U, (real_T)c14_i24, 1.0,
             0, 0U, c14_i24 == 1) != 0U);
        }

        c14_d_out = covrtTransitionDecUpdateFcn(chartInstance->c14_covrtInstance,
          5U, 6U, 0U, c14_eb_temp != 0U);
        if (c14_d_out) {
          chartInstance->c14_JITTransitionAnimation[6U] = 1U;
          c14_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 10U, 0U, covrtCondUpdateFcn
             (chartInstance->c14_covrtInstance, 5U, 10U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c14_covrtInstance, 5U,
               10U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0,
               -1, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0)
              != 0U) != 0U);
          if (c14_f_out) {
            chartInstance->c14_JITTransitionAnimation[10U] = 1U;
            chartInstance->c14_JITTransitionAnimation[12U] = 1U;
          } else {
            chartInstance->c14_JITTransitionAnimation[11U] = 1U;
            sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
          }

          chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
          chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_INIT;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 746U, 9, 3, 146U, (int32_T)
             DO_READY_FOR_START_LAMP_ACP, 0, 89)] = false;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 746U, 47, 3, 146U, (int32_T)
             DO_READY_TO_START_TO_MSB, 0, 89)] = false;
          sECU_baseline_SLocalData.m_m_STEP[1] = true;
          sECU_baseline_SLocalData.m_m_STEP[2] = false;
        }
        break;

       case c14_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 0,
                          c14_IN_INIT);
        c14_e_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 2U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c14_covrtInstance, 5U, 2U, 0U,
           sECU_baseline_SLocalData.m_m_SD_MODE, 0.0, -1, 1U,
           sECU_baseline_SLocalData.m_m_SD_MODE != 0.0) != 0U);
        if (!c14_e_temp) {
          c14_e_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 1U,
             sECU_baseline_SLocalData.m_m_ESD_MODE, 0.0, -1, 1U,
             sECU_baseline_SLocalData.m_m_ESD_MODE != 0.0) != 0U);
        }

        c14_g_temp = c14_e_temp;
        if (!c14_g_temp) {
          c14_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 36, 12, 350U, (int32_T)SB_REMOTE, 0, 29)];
          c14_g_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 2U, (real_T)c14_i1, 1.0,
             0, 0U, c14_i1 == 1) != 0U);
        }

        c14_i_temp = c14_g_temp;
        if (!c14_i_temp) {
          c14_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 68, 12, 350U, (int32_T)
             SB_STARTING_AIR_PR_L2, 0, 29)];
          c14_i_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 3U, (real_T)c14_i3, 1.0,
             0, 0U, c14_i3 == 1) != 0U);
        }

        c14_k_temp = c14_i_temp;
        if (!c14_k_temp) {
          c14_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 112, 12, 350U, (int32_T)
             SB_LO_ENG_PR_BOTH_SF, 0, 29)];
          c14_k_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 4U, (real_T)c14_i5, 1.0,
             0, 0U, c14_i5 == 1) != 0U);
        }

        c14_m_temp = c14_k_temp;
        if (!c14_m_temp) {
          c14_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 155, 12, 350U, (int32_T)SB_LO_ENG_PR_1_L1,
             0, 29)];
          c14_m_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 5U, (real_T)c14_i7, 1.0,
             0, 0U, c14_i7 == 1) != 0U);
        }

        c14_o_temp = c14_m_temp;
        if (!c14_o_temp) {
          c14_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 195, 12, 350U, (int32_T)SB_LO_ENG_PR_2_L1,
             0, 29)];
          c14_o_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 6U, (real_T)c14_i9, 1.0,
             0, 0U, c14_i9 == 1) != 0U);
        }

        c14_q_temp = c14_o_temp;
        if (!c14_q_temp) {
          c14_i11 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 235, 12, 350U, (int32_T)
             SB_HT_TEMP_JACKET_IN_L2, 0, 29)];
          c14_q_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 7U, (real_T)c14_i11, 1.0,
             0, 0U, c14_i11 == 1) != 0U);
        }

        c14_s_temp = c14_q_temp;
        if (!c14_s_temp) {
          c14_i13 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 281, 12, 350U, (int32_T)
             SB_TURNING_GEAR_ENGAGED, 0, 29)];
          c14_s_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 8, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 8U, (real_T)c14_i13, 1.0,
             0, 0U, c14_i13 == 1) != 0U);
        }

        c14_u_temp = c14_s_temp;
        if (!c14_u_temp) {
          c14_i15 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 327, 12, 350U, (int32_T)
             SB_INERT_GAS_PR_2_L2, 0, 29)];
          c14_u_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 9, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 9U, (real_T)c14_i15, 1.0,
             0, 0U, c14_i15 == 1) != 0U);
        }

        c14_w_temp = c14_u_temp;
        if (!c14_w_temp) {
          c14_i17 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 370, 12, 350U, (int32_T)SB_TEST_MODE, 0, 29)];
          c14_w_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 10, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 10U, (real_T)c14_i17, 1.0,
             0, 0U, c14_i17 == 1) != 0U);
        }

        c14_y_temp = c14_w_temp;
        if (!c14_y_temp) {
          c14_i19 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 405, 12, 350U, (int32_T)
             SB_SLOW_TURNING_FAIL, 0, 29)];
          c14_y_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 11, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 11U, (real_T)c14_i19, 1.0,
             0, 0U, c14_i19 == 1) != 0U);
        }

        c14_bb_temp = c14_y_temp;
        if (!c14_bb_temp) {
          c14_i21 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 448, 12, 350U, (int32_T)SB_VENT_VALVE_ACT,
             0, 29)];
          c14_bb_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 12, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 12U, (real_T)c14_i21, 1.0,
             0, 0U, c14_i21 == 1) != 0U);
        }

        c14_db_temp = c14_bb_temp;
        if (!c14_db_temp) {
          c14_i23 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 486, 12, 350U, (int32_T)
             SB_SPEED_HIGH_BEFORE_START, 0, 29)];
          c14_db_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 13, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 13U, (real_T)c14_i23, 1.0,
             0, 0U, c14_i23 == 1) != 0U);
        }

        c14_fb_temp = c14_db_temp;
        if (!c14_fb_temp) {
          c14_i25 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 747U, 531, 12, 350U, (int32_T)SB_FROM_SCR, 0, 29)];
          c14_fb_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U,
            2U, 14, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 2U, 14U, (real_T)c14_i25, 1.0,
             0, 0U, c14_i25 == 1) != 0U);
        }

        c14_e_out = covrtTransitionDecUpdateFcn(chartInstance->c14_covrtInstance,
          5U, 2U, 0U, (!c14_fb_temp) != 0U);
        if (c14_e_out) {
          chartInstance->c14_JITTransitionAnimation[2U] = 1U;
          c14_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c14_covrtInstance, 5U, 7U, 0U, covrtCondUpdateFcn
             (chartInstance->c14_covrtInstance, 5U, 7U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c14_covrtInstance, 5U,
               7U, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 1.0,
               -1, 0U, sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 1.0)
              != 0U) != 0U);
          if (c14_g_out) {
            chartInstance->c14_JITTransitionAnimation[7U] = 1U;
            chartInstance->c14_JITTransitionAnimation[9U] = 1U;
          } else {
            chartInstance->c14_JITTransitionAnimation[8U] = 1U;
            sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)READY;
          }

          chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
          chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_ACTION_READY;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 745U, 18, 3, 146U, (int32_T)
             DO_READY_FOR_START_LAMP_ACP, 0, 89)] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 745U, 56, 3, 146U, (int32_T)
             DO_READY_TO_START_TO_MSB, 0, 89)] = true;
          sECU_baseline_SLocalData.m_m_STEP[1] = false;
          sECU_baseline_SLocalData.m_m_STEP[2] = true;
          sECU_baseline_SLocalData.m_m_CNT_START_RETRY = 0U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 2, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c14_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 0, 0, c14_IN_INIT);
    c14_b_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 4U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c14_b_temp) {
      c14_b_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 4U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c14_b_out = covrtTransitionDecUpdateFcn(chartInstance->c14_covrtInstance, 5U,
      4U, 0U, c14_b_temp != 0U);
    if (c14_b_out) {
      chartInstance->c14_JITTransitionAnimation[4U] = 1U;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_NO_ACTIVE_CHILD;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_CKECK;
      chartInstance->c14_is_active_LMEM_SB_CODE_CK = 1U;
      chartInstance->c14_JITTransitionAnimation[3U] = 1U;
      chartInstance->c14_is_LMEM_SB_CODE_CK = c14_IN_INIT;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        746U, 9, 3, 146U, (int32_T)DO_READY_FOR_START_LAMP_ACP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        746U, 47, 3, 146U, (int32_T)DO_READY_TO_START_TO_MSB, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_STEP[1] = true;
      sECU_baseline_SLocalData.m_m_STEP[2] = false;
    }
    break;

   case c14_IN_INIT_DELAY:
    covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 0, 0,
                      c14_IN_INIT_DELAY);
    sf_temporal_value_range_check_min(chartInstance->S, 744U, (real_T)(uint32_T)
      (2 * TICK_100), 0.0);
    c14_c_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 1U, 0,
      (chartInstance->c14_sfEvent == c14_event_Timer) != 0U);
    if (c14_c_temp) {
      c14_c_temp = covrtCondUpdateFcn(chartInstance->c14_covrtInstance, 5U, 1U,
        1, (chartInstance->c14_temporalCounter_i1 >= (uint32_T)(2 * TICK_100))
        != 0U);
    }

    c14_c_out = covrtTransitionDecUpdateFcn(chartInstance->c14_covrtInstance, 5U,
      1U, 0U, c14_c_temp != 0U);
    if (c14_c_out) {
      chartInstance->c14_JITTransitionAnimation[1U] = 1U;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_NO_ACTIVE_CHILD;
      chartInstance->c14_is_START_BLOCK_PRO = c14_IN_INIT;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        693U, 10, 3, 146U, (int32_T)DO_READY_FOR_START_LAMP_ACP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        693U, 47, 3, 146U, (int32_T)DO_READY_TO_START_TO_MSB, 0, 89)] = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c14_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c14_is_START_BLOCK_PRO = c14_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c14_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c14_nameCaptureInfo = NULL;
  c14_nameCaptureInfo = NULL;
  sf_mex_assign(&c14_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c14_nameCaptureInfo;
}

static uint8_T c14_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_b_is_active_c14_ECU_baseline_S, const
  char_T *c14_identifier)
{
  emlrtMsgIdentifier c14_thisId;
  uint8_T c14_y;
  c14_thisId.fIdentifier = (const char_T *)c14_identifier;
  c14_thisId.fParent = NULL;
  c14_thisId.bParentIsCell = false;
  c14_y = c14_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c14_b_is_active_c14_ECU_baseline_S), &c14_thisId);
  sf_mex_destroy(&c14_b_is_active_c14_ECU_baseline_S);
  return c14_y;
}

static uint8_T c14_b_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId)
{
  uint8_T c14_b_u;
  uint8_T c14_y;
  (void)chartInstance;
  sf_mex_import(c14_parentId, sf_mex_dup(c14_u), &c14_b_u, 1, 3, 0U, 0, 0U, 0);
  c14_y = c14_b_u;
  sf_mex_destroy(&c14_u);
  return c14_y;
}

static uint32_T c14_c_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_b_is_START_BLOCK_PRO, const char_T
  *c14_identifier)
{
  emlrtMsgIdentifier c14_thisId;
  uint32_T c14_y;
  c14_thisId.fIdentifier = (const char_T *)c14_identifier;
  c14_thisId.fParent = NULL;
  c14_thisId.bParentIsCell = false;
  c14_y = c14_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c14_b_is_START_BLOCK_PRO), &c14_thisId);
  sf_mex_destroy(&c14_b_is_START_BLOCK_PRO);
  return c14_y;
}

static uint32_T c14_d_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId)
{
  uint32_T c14_b_u;
  uint32_T c14_y;
  (void)chartInstance;
  sf_mex_import(c14_parentId, sf_mex_dup(c14_u), &c14_b_u, 1, 7, 0U, 0, 0U, 0);
  c14_y = c14_b_u;
  sf_mex_destroy(&c14_u);
  return c14_y;
}

static const mxArray *c14_e_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_b_setSimStateSideEffectsInfo, const char_T
  *c14_identifier)
{
  emlrtMsgIdentifier c14_thisId;
  const mxArray *c14_y = NULL;
  c14_y = NULL;
  c14_thisId.fIdentifier = (const char_T *)c14_identifier;
  c14_thisId.fParent = NULL;
  c14_thisId.bParentIsCell = false;
  sf_mex_assign(&c14_y, c14_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c14_b_setSimStateSideEffectsInfo), &c14_thisId), true);
  sf_mex_destroy(&c14_b_setSimStateSideEffectsInfo);
  return c14_y;
}

static const mxArray *c14_f_emlrt_marshallIn(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c14_u, const emlrtMsgIdentifier *c14_parentId)
{
  const mxArray *c14_y = NULL;
  (void)chartInstance;
  (void)c14_parentId;
  c14_y = NULL;
  sf_mex_assign(&c14_y, sf_mex_duplicatearraysafe(&c14_u), true);
  sf_mex_destroy(&c14_u);
  return c14_y;
}

static void c14_slStringInitializeDynamicBuffers
  (SFc14_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c14_init_sf_message_store_memory(SFc14_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c14_chart_data_browse_helper(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c14_ssIdNumber, const mxArray **c14_mxData, uint8_T
  *c14_isValueTooBig)
{
  (void)chartInstance;
  (void)c14_ssIdNumber;
  (void)c14_isValueTooBig;
  *c14_mxData = NULL;
}

static void init_dsm_address_info(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc14_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c14_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 0))[0U];
  chartInstance->c14_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c14_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c14_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3435134902U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2442936905U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1472539619U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3205431655U);
}

mxArray *sf_c14_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c14_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_OP_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c14_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c14_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNpjYPT0ZQACPiBuYGNgACIGDiBmYoAAViifkQEixwgXZ4GLKwBxSWVBKki8uCjZMwVI5yXmgvm"
    "JpRWeeWn5YPMtGBDms2ExnxHJfE6oOAQoOFCmH+K/ACT9LFj0yyDpF4DyM4vjE5NLMstS45MNTe"
    "JdnUPjkxKLU3My81Ljg2HmwugB89+EVgdi/CeJ5j9JFP8FhzgGhcQ7+fg7e8cHBPkj+WvA/bejj"
    "Qr+8/F19Y0Pdop39ndxjXf2pqr/lKgSfx4E/CeE5j8hiP+wRtyg8Bc03sj0F9YIo46/1Cjz14Ma"
    "sv1VkppbkF+UmOOcX5pXkloUn2mI5C9G/OUvI1r5ywzlg9yWWsKQX8yQXIJc3hkQcB8TivuYGFL"
    "LKAzXDa0UltMf7AEgGFP9"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c14_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sEqqXiuspbOijWUFspGhPz";
}

static void sf_opaque_initialize_c14_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c14_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c14_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c14_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c14_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c14_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c14_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc14_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c14_ECU_baseline_S
      ((SFc14_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c14_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c14_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c14_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc14_ECU_baseline_S((SFc14_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c14_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [36] = {
    "eNrtGl2IG8d5dJEv/8ENob2AoSLkahvSNJe4pTaua52kSxXrrON2z7kEgxjtfpLGt5pdz8zq7kw",
    "eSotL+1BwX/tQ+tBHU4LjwKUNwT6SqIYmhIAdAnnoQx7yUprHPPab1UqnW+t0u9KZc2hXzO7Ozz",
    "ffz3x/syOSKs4TvJ7A0jhMyCQ+H8IyQTrXgbCe6iud9jQ5GdbfeJQQy7WhDtzwazW2RpJd3G8uU",
    "EGbkiS/OG3CIkjX8RVzeZHX3PiwjNdAALdwAs8VKhFeyZq+w/jKnM8tjVm+2mBWw2i4vmPP4oTU",
    "LnNnfSe8nq8WEGOeCbDUHICtGsL16405h9aHS0Go1VwDrBXpNxPLSoIyfE+zKud9RzHPgcIaWEU",
    "uFUUpyF34NRRVkFNryYSs+ZVGF9pteg6jPL6sG1Qa4KF2KFjybLyXfYXSiwVrNahQs9CgLZAlth",
    "JgdznEws4kjq4yTpUrGHUKTSenZ4vJ74KDPM6jSThJ1wj5nRVAVzyXcZXQIIw5lHOB06oDeaj69",
    "YR4Dbjoa2s4x2AVRLL1reXcFghahzJPRnOwRoW1QCl7thQTVrEmnKMia6HuSrCT+Q00OmlQVEcw",
    "cZpEsBCIuChNwVqoG0l9XVGb/0i+zm92tF+OBBvgLbQgsV718M5ZPEcdRyaDNV2vBC1wAvx5qug",
    "IsB38CYClZLbponZob5PQY/mcoSWEsDmX2yy+VrYiUEFgO4tBKgY4a2ozABvF3CO9N9FuduRL5T",
    "Zz6HLypVJMfHfDFrkCUaMWxI4xgjIJSHCgVwnx2kxqQ0JolJIKuIw9Q8cGRwIlsubz/KorVlDGS",
    "YPZlqy0JSSDBruOjllB4OQKqN3nqOPHpLkp62g/qB5LEr1sMrwIq+1nJGCLWg2wdeRkDsyjn8UJ",
    "4i6x1CE/i9y2mFrPg7QE8+Jako8OHYOulpK57sESX+HuKp8TbtMIM68hegWAXoMKznh9FkO4WJ9",
    "D4uNRLeCiGXj3pEmOljNVDq1q3XgZOEZDzavOGqiFVlXgmCIjQePAGuwSJjFcMqkwUK93Qn0n7u",
    "n8/RdkK39PD8jfn+zL3w+GdWvmWKWQW6pUqQSUKlQM0pvvhb75HouxH4gDR+6C28LXfR7pg08Nw",
    "Ev6nlF8D08Mp3MC31Ih3Ok+uMcjeNIRuMlQZtN/4ulr1isHfzX11PkrL/7n16Pg79H9YLL91hNh",
    "/VA3b+p56dZdjiyOPnw3og+6LgsXLy4zX3rVMrvw6tKc9F5uLFzqzPfLyeH0Tkbo7bZndK6GRhz",
    "4BGEV7XDfpuvU7+wn9Pw/7aN3chd5PNynT4jh9HjwHf4WdpHXoYi8DgW5b4VqDweVwZbUr9f7xt",
    "+Vy6fj8Pd0hL+nt/FnmNlFszJbKufOVBYWywPsdt/42/jNHvBXmi/MV4zZSq6cL1RyZ/aUv2f2Z",
    "P1G8e/I38CFuy/4CtdtRL4GLtje8PWD8fj61xsj86VAbwKok3N9nYtX2EwfX6lk8eKBsK5pA0Vc",
    "SSxFdoibg+ib2EbfBIHWmHJ98/KYfvrrn48T70eO0/+H21e41P8gf3uVb+8l3LeFzlH3Ed/28cP",
    "8OYmMP3gf8xF9jrqfvNd0/vnA8PGpyHjvQLL43d2f/RGLW70AljKMor39y3v4SSbLC0K44Uf7Zq",
    "fNhLX+84qwdWmxRO5uNcPt2fbWkmsFHyIMFRx9RFpLwOuqscM6Pb4Lf5M72HcSP/vNxPD8xUptw",
    "X0Hy4c4/vc3Z25myGHy0Ecv/NW8kyFfbGbIkX9ufJohX27+7vYR8v6ty+2j2K/aGZJ/7/ydmZvm",
    "nanr1z/IkN+2T7Zv/P38RoZcbk/jXbX/8q6GO0ko7nAbRBAgNfIz8gxpYosiDt6r5ASR2OphLyO",
    "toB1Qzw4HrWVsB8LxWSUX8M3C3lmyTgxSJDaOeQ7LNL6t4xiKszIcMY2lgTWBYyX+GPZPIxb9O0",
    "Z+Ql5EmKNIwyl8mtjbxHkFvp8kP0KoU+QT5GS5rW5nyManV9/xrmauZ0jp7a4M7gdetugfNr7TC",
    "sH4Lm+qjRZ89Shy0Fndqes3bmXIKx/kcS2nNvUKvr35j2tfXnueaBm8/9byx7r3NPZ+/tYf2nrU",
    "0Xdv3Fq+/eyG+tvussjsIA0IaKviOCAVLGuBNCrBiAqO5VhUIJEMmcH1+jGu2kshz1rrtIZqWjq",
    "6t3z735tfbD77YZfH58kj+Av9yS75+/GIv9f14Bi25rirJyxbnDAFq9dBgB0cbhblWVfpE2FfgZ",
    "1VRc4Uow67RPvOH6L5+yC8ByJ4dV1/2RT7lAe8mU7md78f1k/1zpFyDebYA75kh90loLVBvd04l",
    "h4eJ9JD4ngcP3ptogP3VcL94ZN9+1BLc1i010xXn6PMU6+Pniup4fRPjkl/ahy9OlMItv6j4J2I",
    "uQ9Ob8ObJsWzRXMUfA8M+O48CN8jET51XeOs5Aul7Gujy/mzUE+8e6QnU6l7q+epmPJ7LCI/Xc/",
    "mzGL5bGWxkM2/RvZJX+63PPsbkkwPvhfWC9ovhn8kev2lLKfOumSd47Vu84LQ/wfpdQmgcvC533",
    "7sz0lMPXo0oke6vsq47a7KHx4/dnys/f5/AbfebJc=",
    ""
  };

  static char newstr [2593] = "";
  newstr[0] = '\0';
  for (i = 0; i < 36; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c14_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c14_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(74358309U));
  ssSetChecksum1(S,(273310642U));
  ssSetChecksum2(S,(1544820866U));
  ssSetChecksum3(S,(2213491344U));
}

static void mdlRTW_c14_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c14_ECU_baseline_S(SimStruct *S)
{
  SFc14_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc14_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc14_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc14_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c14_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c14_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c14_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c14_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c14_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c14_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c14_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c14_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c14_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c14_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c14_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c14_ECU_baseline_S;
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
    chartInstance->c14_JITStateAnimation,
    chartInstance->c14_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c14_ECU_baseline_S(chartInstance);
}

void c14_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c14_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c14_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c14_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c14_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

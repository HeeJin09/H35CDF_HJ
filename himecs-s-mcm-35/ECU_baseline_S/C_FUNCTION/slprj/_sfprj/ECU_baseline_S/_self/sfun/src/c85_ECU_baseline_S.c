/* Include files */

#include "simstruc.h"
#include "fixedpoint.h"
#include "simtarget/slSimTgtLogLoadBlocksSfcnBridge.h"
#include "ECU_baseline_S_sfun.h"
#include "c85_ECU_baseline_S.h"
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
#define c85_IN_OFF                     (1U)
#define c85_IN_ON                      (2U)
#define c85_IN_NO_ACTIVE_LEAF          (0U)
#define c85_finally_IN_OFF             (1U)
#define c85_finally_IN_ON              (2U)
#define c85_IN_READY                   (1U)
#define c85_IN_READY1                  (2U)
#define c85_finally_IN_READY           (1U)
#define c85_finally_IN_READY1          (2U)
#define c85_IN_CONVER                  (1U)
#define c85_finally_IN_CONVER          (1U)
#define c85_IN_REQUEST_DO_2            (2U)
#define c85_finally_IN_REQUEST_OFF     (2U)
#define c85_finally_IN_REQUEST_ON      (3U)
#define c85_finally_IN_Wait            (4U)
#define c85_IN_REQUEST_OFF             (1U)
#define c85_IN_REQUEST_ON              (2U)
#define c85_IN_Wait                    (3U)
#define c85_b_finally_IN_REQUEST_OFF   (1U)
#define c85_b_finally_IN_REQUEST_ON    (2U)
#define c85_b_finally_IN_Wait          (3U)
#define CALL_EVENT                     (-1)
#define c85_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c85_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_set_sim_state_side_effects_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_update_jit_animation_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_do_animation_call_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_st);
static void c85_initialize_debuginfo_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_sdiInitializec85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_sdiTerminatec85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_enter_internal_OFF(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_MAX(SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_enter_atomic_READY(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_ON(SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_LOAD_REDUCTION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_LIMITATION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_b_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_b_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_REDUCTION_LIMITATION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_c_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_c_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_REDUCTION(SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_d_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_d_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_REDUCTION_LIMITATION(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_e_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_e_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_LOAD_LIMITATION(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_f_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c85_f_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c85_broadcast_Timer_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c85_MAX(SFc85_ECU_baseline_SInstanceStruct *chartInstance, real_T
                      c85_X1, real_T c85_X2);
static real_T c85_MIN(SFc85_ECU_baseline_SInstanceStruct *chartInstance, real_T
                      c85_X1, real_T c85_X2);
static real_T c85_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_DO_LR_REQ_2_PMS_ACT, const char_T
  *c85_identifier);
static real_T c85_b_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId);
static uint8_T c85_c_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_is_active_c85_ECU_baseline_S, const
  char_T *c85_identifier);
static uint8_T c85_d_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId);
static uint32_T c85_e_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_is_LOAD_REDUCTION_GRU, const char_T
  *c85_identifier);
static uint32_T c85_f_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId);
static const mxArray *c85_g_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_b_setSimStateSideEffectsInfo, const char_T
  *c85_identifier);
static const mxArray *c85_h_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId);
static void c85_slStringInitializeDynamicBuffers
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void c85_init_sf_message_store_memory(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c85_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c85_inData);
static void c85_i_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId,
  real_T c85_y[5000]);
static void c85_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c85_mxArrayInData, const char_T *c85_varName, void *c85_outData);
static void c85_chart_data_browse_helper(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_ssIdNumber, const mxArray **c85_mxData, uint8_T
  *c85_isValueTooBig);
static void c85_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  int32_T c85_streamedData);
static void c85_b_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  void *c85_streamedData);
static void c85_c_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  int32_T c85_streamedData);
static void c85_d_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  void *c85_streamedData);
static void init_test_point_addr_map(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void **get_test_point_address_map(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static rtwCAPI_ModelMappingInfo *get_test_point_mapping_info
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance);
static void **get_dataset_logging_obj_vector(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance);
static void init_dsm_address_info(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c85_doSetSimStateSideEffects = 0U;
  chartInstance->c85_setSimStateSideEffectsInfo = NULL;
  chartInstance->c85_is_active_LOAD_REDUCTION_GRU = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 1, 1318U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_GRU == 1));
  chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 1, 1318U,
    &chartInstance->c85_is_LOAD_REDUCTION_GRU);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 1, 1318U, 0);
  chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 3, 2147U, (int32_T)
    (chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK == 1));
  chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 3, 2147U,
    &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
    (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 3, 2147U, 0);
  chartInstance->c85_temporalCounter_i1 = 0U;
  chartInstance->c85_is_active_LOAD_MAX = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 5, 2136U, (int32_T)
    (chartInstance->c85_is_active_LOAD_MAX == 1));
  chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
    &chartInstance->c85_is_LOAD_MAX);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 5, 2136U, 0);
  chartInstance->c85_tp_ON = 0U;
  chartInstance->c85_is_active_LOAD_LIMITATION = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 39, 2081U, (int32_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION == 1));
  chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
    &chartInstance->c85_is_LOAD_LIMITATION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 0);
  chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
    &chartInstance->c85_d_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 0);
  chartInstance->c85_is_active_LOAD_LIMITATION_2 = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 15, 1867U, (int32_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION_2 == 1));
  chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
    &chartInstance->c85_is_LOAD_LIMITATION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 0);
  chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
    &chartInstance->c85_c_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 0);
  chartInstance->c85_is_active_LOAD_REDUCTION = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 27, 2076U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION == 1));
  chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
    &chartInstance->c85_is_LOAD_REDUCTION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 0);
  chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
    &chartInstance->c85_b_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 0);
  chartInstance->c85_is_active_LOAD_REDUCTION_2 = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 9, 1871U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_2 == 1));
  chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
    &chartInstance->c85_is_LOAD_REDUCTION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 0);
  chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
    &chartInstance->c85_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 0);
  chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 33, 2103U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION == 1));
  chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 0);
  chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
    &chartInstance->c85_f_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 0);
  chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 = 0U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 21, 1878U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 == 1));
  chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 0);
  chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
    &chartInstance->c85_e_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 0);
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 0);
  chartInstance->c85_is_active_c85_ECU_baseline_S = 0U;
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  chartInstance->c85_DO_LR_REQ_PMS_ACT = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  chartInstance->c85_LOAD_LIMIT_STEP = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
    &chartInstance->c85_LOAD_LIMIT_STEP);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                    chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                    chartInstance->c85_DO_LR_REQ_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                    chartInstance->c85_LOAD_LIMIT_STEP);
  c85_initialize_debuginfo_c85_ECU_baseline_S(chartInstance);
}

static void initialize_params_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c85_e_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c85_bb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_fb_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_k_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_o_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_s_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_w_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c85_ab_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_c_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c85_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_eb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_j_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_r_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_v_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c85_bb_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_bb_relationalopType[2] = { 0, 0 };

  static const int32_T c85_bb_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_bb_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_c_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_c_relationalopType[2] = { 0, 0 };

  static const int32_T c85_c_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_c_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_cb_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_cb_relationalopType[2] = { 0, 0 };

  static const int32_T c85_cb_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_cb_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_d_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_d_relationalopType[2] = { 0, 0 };

  static const int32_T c85_d_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_d_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_e_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_e_relationalopType[2] = { 4, 0 };

  static const int32_T c85_e_relopTxtEndIdx[2] = { 35, 75 };

  static const int32_T c85_e_relopTxtStartIdx[2] = { 3, 57 };

  static const int32_T c85_g_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_g_relationalopType[2] = { 0, 0 };

  static const int32_T c85_g_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_g_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_h_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_h_relationalopType[2] = { 0, 0 };

  static const int32_T c85_h_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_h_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_k_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_k_relationalopType[2] = { 0, 0 };

  static const int32_T c85_k_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_k_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_l_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_l_relationalopType[2] = { 0, 0 };

  static const int32_T c85_l_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_l_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_o_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_o_relationalopType[2] = { 0, 0 };

  static const int32_T c85_o_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_o_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_p_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_p_relationalopType[2] = { 0, 0 };

  static const int32_T c85_p_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_p_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_s_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_s_relationalopType[2] = { 0, 0 };

  static const int32_T c85_s_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_s_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_t_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_t_relationalopType[2] = { 0, 0 };

  static const int32_T c85_t_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_t_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_w_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_w_relationalopType[2] = { 0, 0 };

  static const int32_T c85_w_relopTxtEndIdx[2] = { 14, 32 };

  static const int32_T c85_w_relopTxtStartIdx[2] = { 2, 20 };

  static const int32_T c85_x_relationalopEps[2] = { -1, -1 };

  static const int32_T c85_x_relationalopType[2] = { 0, 0 };

  static const int32_T c85_x_relopTxtEndIdx[2] = { 16, 34 };

  static const int32_T c85_x_relopTxtStartIdx[2] = { 4, 22 };

  static const int32_T c85_ab_relationalopEps[1] = { -1 };

  static const int32_T c85_ab_relationalopType[1] = { 4 };

  static const int32_T c85_ab_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_b_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_b_relationalopEps[1] = { -1 };

  static const int32_T c85_b_relationalopType[1] = { 5 };

  static const int32_T c85_b_relopTxtEndIdx[1] = { 9 };

  static const int32_T c85_b_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_cb_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_db_relationalopEps[1] = { -1 };

  static const int32_T c85_db_relationalopType[1] = { 0 };

  static const int32_T c85_db_relopTxtEndIdx[1] = { 21 };

  static const int32_T c85_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_eb_relationalopEps[1] = { -1 };

  static const int32_T c85_eb_relationalopType[1] = { 4 };

  static const int32_T c85_eb_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_f_relationalopEps[1] = { -1 };

  static const int32_T c85_f_relationalopType[1] = { 3 };

  static const int32_T c85_f_relopTxtEndIdx[1] = { 70 };

  static const int32_T c85_f_relopTxtStartIdx[1] = { 2 };

  static const int32_T c85_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_hb_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_i_relationalopEps[1] = { -1 };

  static const int32_T c85_i_relationalopType[1] = { 0 };

  static const int32_T c85_i_relopTxtEndIdx[1] = { 23 };

  static const int32_T c85_i_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_j_relationalopEps[1] = { -1 };

  static const int32_T c85_j_relationalopType[1] = { 4 };

  static const int32_T c85_j_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_m_relationalopEps[1] = { -1 };

  static const int32_T c85_m_relationalopType[1] = { 0 };

  static const int32_T c85_m_relopTxtEndIdx[1] = { 21 };

  static const int32_T c85_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_n_relationalopEps[1] = { -1 };

  static const int32_T c85_n_relationalopType[1] = { 4 };

  static const int32_T c85_n_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_q_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_q_relationalopEps[1] = { -1 };

  static const int32_T c85_q_relationalopType[1] = { 0 };

  static const int32_T c85_q_relopTxtEndIdx[1] = { 23 };

  static const int32_T c85_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_r_relationalopEps[1] = { -1 };

  static const int32_T c85_r_relationalopType[1] = { 4 };

  static const int32_T c85_r_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_relationalopEps[1] = { -1 };

  static const int32_T c85_relationalopType[1] = { 5 };

  static const int32_T c85_relopTxtEndIdx[1] = { 9 };

  static const int32_T c85_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_u_relationalopEps[1] = { -1 };

  static const int32_T c85_u_relationalopType[1] = { 0 };

  static const int32_T c85_u_relopTxtEndIdx[1] = { 21 };

  static const int32_T c85_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_v_relationalopEps[1] = { -1 };

  static const int32_T c85_v_relationalopType[1] = { 4 };

  static const int32_T c85_v_relopTxtEndIdx[1] = { 36 };

  static const int32_T c85_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c85_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c85_y_relationalopEps[1] = { -1 };

  static const int32_T c85_y_relationalopType[1] = { 0 };

  static const int32_T c85_y_relopTxtEndIdx[1] = { 23 };

  static const int32_T c85_y_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c85_e_transitionTxtEndIdx[3] = { 35U, 53U, 75U };

  static const uint32_T c85_e_transitionTxtStartIdx[3] = { 3U, 39U, 57U };

  static const uint32_T c85_ab_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_ab_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_bb_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_bb_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_c_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_c_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_d_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_d_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_eb_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_eb_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_fb_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_fb_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_g_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c85_g_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c85_j_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_j_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_k_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_k_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_n_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_n_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_o_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_o_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_r_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_r_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_s_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_s_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_v_transitionTxtEndIdx[2] = { 14U, 32U };

  static const uint32_T c85_v_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c85_w_transitionTxtEndIdx[2] = { 16U, 34U };

  static const uint32_T c85_w_transitionTxtStartIdx[2] = { 4U, 22U };

  static const uint32_T c85_b_transitionTxtEndIdx[1] = { 9U };

  static const uint32_T c85_b_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_cb_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c85_cb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_db_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_db_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_f_transitionTxtEndIdx[1] = { 70U };

  static const uint32_T c85_f_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c85_gb_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c85_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_h_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c85_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_hb_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_hb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_i_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c85_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_l_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c85_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_m_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_p_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c85_p_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_q_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_q_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_t_transitionTxtEndIdx[1] = { 23U };

  static const uint32_T c85_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_transitionTxtEndIdx[1] = { 9U };

  static const uint32_T c85_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_u_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_x_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c85_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_y_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c85_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c85_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c85_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c85_b_decisionTxtEndIdx = 0U;
  static const uint32_T c85_b_decisionTxtStartIdx = 0U;
  static const uint32_T c85_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_c_decisionTxtEndIdx = 0U;
  static const uint32_T c85_c_decisionTxtStartIdx = 0U;
  static const uint32_T c85_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_d_decisionTxtEndIdx = 0U;
  static const uint32_T c85_d_decisionTxtStartIdx = 0U;
  static const uint32_T c85_db_decisionTxtEndIdx = 0U;
  static const uint32_T c85_db_decisionTxtStartIdx = 0U;
  static const uint32_T c85_decisionTxtEndIdx = 0U;
  static const uint32_T c85_decisionTxtStartIdx = 0U;
  static const uint32_T c85_e_decisionTxtEndIdx = 0U;
  static const uint32_T c85_e_decisionTxtStartIdx = 0U;
  static const uint32_T c85_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_f_decisionTxtEndIdx = 0U;
  static const uint32_T c85_f_decisionTxtStartIdx = 0U;
  static const uint32_T c85_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_g_decisionTxtEndIdx = 0U;
  static const uint32_T c85_g_decisionTxtStartIdx = 0U;
  static const uint32_T c85_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_h_decisionTxtEndIdx = 0U;
  static const uint32_T c85_h_decisionTxtStartIdx = 0U;
  static const uint32_T c85_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_i_decisionTxtEndIdx = 0U;
  static const uint32_T c85_i_decisionTxtStartIdx = 0U;
  static const uint32_T c85_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c85_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c85_j_decisionTxtEndIdx = 0U;
  static const uint32_T c85_j_decisionTxtStartIdx = 0U;
  static const uint32_T c85_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_k_decisionTxtEndIdx = 0U;
  static const uint32_T c85_k_decisionTxtStartIdx = 0U;
  static const uint32_T c85_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_l_decisionTxtEndIdx = 0U;
  static const uint32_T c85_l_decisionTxtStartIdx = 0U;
  static const uint32_T c85_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_m_decisionTxtEndIdx = 0U;
  static const uint32_T c85_m_decisionTxtStartIdx = 0U;
  static const uint32_T c85_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_n_decisionTxtEndIdx = 0U;
  static const uint32_T c85_n_decisionTxtStartIdx = 0U;
  static const uint32_T c85_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_o_decisionTxtEndIdx = 0U;
  static const uint32_T c85_o_decisionTxtStartIdx = 0U;
  static const uint32_T c85_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c85_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c85_p_decisionTxtEndIdx = 0U;
  static const uint32_T c85_p_decisionTxtStartIdx = 0U;
  static const uint32_T c85_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_q_decisionTxtEndIdx = 0U;
  static const uint32_T c85_q_decisionTxtStartIdx = 0U;
  static const uint32_T c85_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_r_decisionTxtEndIdx = 0U;
  static const uint32_T c85_r_decisionTxtStartIdx = 0U;
  static const uint32_T c85_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_s_decisionTxtEndIdx = 0U;
  static const uint32_T c85_s_decisionTxtStartIdx = 0U;
  static const uint32_T c85_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_t_decisionTxtEndIdx = 0U;
  static const uint32_T c85_t_decisionTxtStartIdx = 0U;
  static const uint32_T c85_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c85_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c85_u_decisionTxtEndIdx = 0U;
  static const uint32_T c85_u_decisionTxtStartIdx = 0U;
  static const uint32_T c85_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c85_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c85_v_decisionTxtEndIdx = 0U;
  static const uint32_T c85_v_decisionTxtStartIdx = 0U;
  static const uint32_T c85_w_decisionTxtEndIdx = 0U;
  static const uint32_T c85_w_decisionTxtStartIdx = 0U;
  static const uint32_T c85_x_decisionTxtEndIdx = 0U;
  static const uint32_T c85_x_decisionTxtStartIdx = 0U;
  static const uint32_T c85_y_decisionTxtEndIdx = 0U;
  static const uint32_T c85_y_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c85_chart_data_browse_helper);
  chartInstance->c85_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c85_RuntimeVar,
    &chartInstance->c85_IsDebuggerActive,
    &chartInstance->c85_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c85_mlFcnLineNumber, &chartInstance->c85_IsHeatMapPresent, 0);
  if (sim_mode_is_external(chartInstance->S) == 0U) {
    c85_sdiInitializec85_ECU_baseline_S(chartInstance);
  }

  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c85_covrtInstance, 46U, 1U,
    78U, 1966U);
  covrtChartInitFcn(chartInstance->c85_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c85_decisionTxtStartIdx, &c85_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c85_b_decisionTxtStartIdx,
                    &c85_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c85_c_decisionTxtStartIdx,
                    &c85_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c85_d_decisionTxtStartIdx,
                    &c85_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 4U, 2U, true, true, false,
                    0U, &c85_e_decisionTxtStartIdx, &c85_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c85_f_decisionTxtStartIdx,
                    &c85_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c85_g_decisionTxtStartIdx,
                    &c85_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 7U, 6U, false, false,
                    false, 0U, &c85_h_decisionTxtStartIdx,
                    &c85_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 8U, 2U, true, true, false,
                    0U, &c85_i_decisionTxtStartIdx, &c85_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 9U, 0U, false, false,
                    false, 0U, &c85_j_decisionTxtStartIdx,
                    &c85_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 10U, 3U, true, true, false,
                    0U, &c85_k_decisionTxtStartIdx, &c85_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c85_l_decisionTxtStartIdx,
                    &c85_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c85_m_decisionTxtStartIdx,
                    &c85_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c85_n_decisionTxtStartIdx,
                    &c85_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 14U, 2U, true, true, false,
                    0U, &c85_o_decisionTxtStartIdx, &c85_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c85_p_decisionTxtStartIdx,
                    &c85_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 16U, 3U, true, true, false,
                    0U, &c85_q_decisionTxtStartIdx, &c85_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c85_r_decisionTxtStartIdx,
                    &c85_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c85_s_decisionTxtStartIdx,
                    &c85_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c85_t_decisionTxtStartIdx,
                    &c85_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 20U, 2U, true, true, false,
                    0U, &c85_u_decisionTxtStartIdx, &c85_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c85_v_decisionTxtStartIdx,
                    &c85_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 22U, 3U, true, true, false,
                    0U, &c85_w_decisionTxtStartIdx, &c85_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c85_x_decisionTxtStartIdx,
                    &c85_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c85_y_decisionTxtStartIdx,
                    &c85_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c85_ab_decisionTxtStartIdx,
                    &c85_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 26U, 2U, true, true, false,
                    0U, &c85_bb_decisionTxtStartIdx, &c85_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c85_cb_decisionTxtStartIdx,
                    &c85_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 28U, 3U, true, true, false,
                    0U, &c85_db_decisionTxtStartIdx, &c85_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c85_eb_decisionTxtStartIdx,
                    &c85_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c85_fb_decisionTxtStartIdx,
                    &c85_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c85_gb_decisionTxtStartIdx,
                    &c85_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 32U, 2U, true, true, false,
                    0U, &c85_hb_decisionTxtStartIdx, &c85_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c85_ib_decisionTxtStartIdx,
                    &c85_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 34U, 3U, true, true, false,
                    0U, &c85_jb_decisionTxtStartIdx, &c85_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c85_kb_decisionTxtStartIdx,
                    &c85_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c85_lb_decisionTxtStartIdx,
                    &c85_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c85_mb_decisionTxtStartIdx,
                    &c85_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 38U, 2U, true, true, false,
                    0U, &c85_nb_decisionTxtStartIdx, &c85_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c85_ob_decisionTxtStartIdx,
                    &c85_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 40U, 3U, true, true, false,
                    0U, &c85_pb_decisionTxtStartIdx, &c85_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c85_qb_decisionTxtStartIdx,
                    &c85_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c85_rb_decisionTxtStartIdx,
                    &c85_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c85_sb_decisionTxtStartIdx,
                    &c85_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c85_tb_decisionTxtStartIdx,
                    &c85_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c85_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c85_ub_decisionTxtStartIdx,
                    &c85_ub_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 7U, 1,
                    c85_transitionTxtStartIdx, c85_transitionTxtEndIdx, 1U,
                    c85_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 7U, 1,
    c85_relopTxtStartIdx, c85_relopTxtEndIdx, c85_relationalopEps,
    c85_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 8U, 1,
                    c85_b_transitionTxtStartIdx, c85_b_transitionTxtEndIdx, 1U,
                    c85_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 8U, 1,
    c85_b_relopTxtStartIdx, c85_b_relopTxtEndIdx, c85_b_relationalopEps,
    c85_b_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 9U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 1U, 2,
                    c85_c_transitionTxtStartIdx, c85_c_transitionTxtEndIdx, 3U,
                    c85_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 1U, 2,
    c85_c_relopTxtStartIdx, c85_c_relopTxtEndIdx, c85_c_relationalopEps,
    c85_c_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 2U, 2,
                    c85_d_transitionTxtStartIdx, c85_d_transitionTxtEndIdx, 3U,
                    c85_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 2U, 2,
    c85_d_relopTxtStartIdx, c85_d_relopTxtEndIdx, c85_d_relationalopEps,
    c85_d_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 74U, 3,
                    c85_e_transitionTxtStartIdx, c85_e_transitionTxtEndIdx, 5U,
                    c85_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 74U, 2,
    c85_e_relopTxtStartIdx, c85_e_relopTxtEndIdx, c85_e_relationalopEps,
    c85_e_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 75U, 1,
                    c85_f_transitionTxtStartIdx, c85_f_transitionTxtEndIdx, 1U,
                    c85_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 75U, 1,
    c85_f_relopTxtStartIdx, c85_f_relopTxtEndIdx, c85_f_relationalopEps,
    c85_f_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 71U, 2,
                    c85_g_transitionTxtStartIdx, c85_g_transitionTxtEndIdx, 3U,
                    c85_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 72U, 1,
                    c85_h_transitionTxtStartIdx, c85_h_transitionTxtEndIdx, 1U,
                    c85_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 68U, 1,
                    c85_i_transitionTxtStartIdx, c85_i_transitionTxtEndIdx, 1U,
                    c85_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 14U, 2,
                    c85_j_transitionTxtStartIdx, c85_j_transitionTxtEndIdx, 3U,
                    c85_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 14U, 2,
    c85_g_relopTxtStartIdx, c85_g_relopTxtEndIdx, c85_g_relationalopEps,
    c85_g_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 28U, 2,
                    c85_k_transitionTxtStartIdx, c85_k_transitionTxtEndIdx, 4U,
                    c85_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 28U, 2,
    c85_h_relopTxtStartIdx, c85_h_relopTxtEndIdx, c85_h_relationalopEps,
    c85_h_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 31U, 1,
                    c85_l_transitionTxtStartIdx, c85_l_transitionTxtEndIdx, 1U,
                    c85_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 31U, 1,
    c85_i_relopTxtStartIdx, c85_i_relopTxtEndIdx, c85_i_relationalopEps,
    c85_i_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 18U, 1,
                    c85_m_transitionTxtStartIdx, c85_m_transitionTxtEndIdx, 1U,
                    c85_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 18U, 1,
    c85_j_relopTxtStartIdx, c85_j_relopTxtEndIdx, c85_j_relationalopEps,
    c85_j_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 46U, 2,
                    c85_n_transitionTxtStartIdx, c85_n_transitionTxtEndIdx, 3U,
                    c85_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 46U, 2,
    c85_k_relopTxtStartIdx, c85_k_relopTxtEndIdx, c85_k_relationalopEps,
    c85_k_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 51U, 2,
                    c85_o_transitionTxtStartIdx, c85_o_transitionTxtEndIdx, 4U,
                    c85_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 51U, 2,
    c85_l_relopTxtStartIdx, c85_l_relopTxtEndIdx, c85_l_relationalopEps,
    c85_l_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 44U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 49U, 1,
                    c85_p_transitionTxtStartIdx, c85_p_transitionTxtEndIdx, 1U,
                    c85_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 49U, 1,
    c85_m_relopTxtStartIdx, c85_m_relopTxtEndIdx, c85_m_relationalopEps,
    c85_m_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 52U, 1,
                    c85_q_transitionTxtStartIdx, c85_q_transitionTxtEndIdx, 1U,
                    c85_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 52U, 1,
    c85_n_relopTxtStartIdx, c85_n_relopTxtEndIdx, c85_n_relationalopEps,
    c85_n_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 20U, 2,
                    c85_r_transitionTxtStartIdx, c85_r_transitionTxtEndIdx, 3U,
                    c85_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 20U, 2,
    c85_o_relopTxtStartIdx, c85_o_relopTxtEndIdx, c85_o_relationalopEps,
    c85_o_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 29U, 2,
                    c85_s_transitionTxtStartIdx, c85_s_transitionTxtEndIdx, 4U,
                    c85_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 29U, 2,
    c85_p_relopTxtStartIdx, c85_p_relopTxtEndIdx, c85_p_relationalopEps,
    c85_p_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 33U, 1,
                    c85_t_transitionTxtStartIdx, c85_t_transitionTxtEndIdx, 1U,
                    c85_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 33U, 1,
    c85_q_relopTxtStartIdx, c85_q_relopTxtEndIdx, c85_q_relationalopEps,
    c85_q_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 19U, 1,
                    c85_u_transitionTxtStartIdx, c85_u_transitionTxtEndIdx, 1U,
                    c85_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 19U, 1,
    c85_r_relopTxtStartIdx, c85_r_relopTxtEndIdx, c85_r_relationalopEps,
    c85_r_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 65U, 2,
                    c85_v_transitionTxtStartIdx, c85_v_transitionTxtEndIdx, 3U,
                    c85_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 65U, 2,
    c85_s_relopTxtStartIdx, c85_s_relopTxtEndIdx, c85_s_relationalopEps,
    c85_s_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 63U, 2,
                    c85_w_transitionTxtStartIdx, c85_w_transitionTxtEndIdx, 4U,
                    c85_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 63U, 2,
    c85_t_relopTxtStartIdx, c85_t_relopTxtEndIdx, c85_t_relationalopEps,
    c85_t_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 60U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 58U, 1,
                    c85_x_transitionTxtStartIdx, c85_x_transitionTxtEndIdx, 1U,
                    c85_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 58U, 1,
    c85_u_relopTxtStartIdx, c85_u_relopTxtEndIdx, c85_u_relationalopEps,
    c85_u_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 64U, 1,
                    c85_y_transitionTxtStartIdx, c85_y_transitionTxtEndIdx, 1U,
                    c85_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 64U, 1,
    c85_v_relopTxtStartIdx, c85_v_relopTxtEndIdx, c85_v_relationalopEps,
    c85_v_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 26U, 2,
                    c85_ab_transitionTxtStartIdx, c85_ab_transitionTxtEndIdx, 3U,
                    c85_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 26U, 2,
    c85_w_relopTxtStartIdx, c85_w_relopTxtEndIdx, c85_w_relationalopEps,
    c85_w_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 30U, 2,
                    c85_bb_transitionTxtStartIdx, c85_bb_transitionTxtEndIdx, 4U,
                    c85_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 30U, 2,
    c85_x_relopTxtStartIdx, c85_x_relopTxtEndIdx, c85_x_relationalopEps,
    c85_x_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 27U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 36U, 1,
                    c85_cb_transitionTxtStartIdx, c85_cb_transitionTxtEndIdx, 1U,
                    c85_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 36U, 1,
    c85_y_relopTxtStartIdx, c85_y_relopTxtEndIdx, c85_y_relationalopEps,
    c85_y_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 23U, 1,
                    c85_db_transitionTxtStartIdx, c85_db_transitionTxtEndIdx, 1U,
                    c85_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 23U, 1,
    c85_ab_relopTxtStartIdx, c85_ab_relopTxtEndIdx, c85_ab_relationalopEps,
    c85_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 61U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 42U, 2,
                    c85_eb_transitionTxtStartIdx, c85_eb_transitionTxtEndIdx, 3U,
                    c85_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 42U, 2,
    c85_bb_relopTxtStartIdx, c85_bb_relopTxtEndIdx, c85_bb_relationalopEps,
    c85_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 41U, 2,
                    c85_fb_transitionTxtStartIdx, c85_fb_transitionTxtEndIdx, 4U,
                    c85_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 41U, 2,
    c85_cb_relopTxtStartIdx, c85_cb_relopTxtEndIdx, c85_cb_relationalopEps,
    c85_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 53U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 54U, 1,
                    c85_gb_transitionTxtStartIdx, c85_gb_transitionTxtEndIdx, 1U,
                    c85_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 54U, 1,
    c85_db_relopTxtStartIdx, c85_db_relopTxtEndIdx, c85_db_relationalopEps,
    c85_db_relationalopType);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c85_covrtInstance, 59U, 1,
                    c85_hb_transitionTxtStartIdx, c85_hb_transitionTxtEndIdx, 1U,
                    c85_hb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c85_covrtInstance, 59U, 1,
    c85_eb_relopTxtStartIdx, c85_eb_relopTxtEndIdx, c85_eb_relationalopEps,
    c85_eb_relationalopType);
}

static void mdl_cleanup_runtime_resources_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (sim_mode_is_external(chartInstance->S) == 0U) {
    c85_sdiTerminatec85_ECU_baseline_S(chartInstance);
  }

  sfListenerLightTerminate(chartInstance->c85_RuntimeVar);
  sf_mex_destroy(&chartInstance->c85_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c85_covrtInstance);
}

static void enable_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c85_set_sim_state_side_effects_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c85_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == c85_IN_CONVER) &&
        (sf_mex_sub(chartInstance->c85_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c85_temporalCounter_i1 = 0U;
    }

    if (chartInstance->c85_is_LOAD_REDUCTION_GRU == c85_IN_ON) {
      chartInstance->c85_tp_ON = 1U;
    } else {
      chartInstance->c85_tp_ON = 0U;
    }

    chartInstance->c85_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c85_set_sim_state_side_effects_c85_ECU_baseline_S(chartInstance);
  chartInstance->c85_JITTransitionAnimation[0] = 0U;
  chartInstance->c85_JITTransitionAnimation[1] = 0U;
  chartInstance->c85_JITTransitionAnimation[2] = 0U;
  chartInstance->c85_JITTransitionAnimation[3] = 0U;
  chartInstance->c85_JITTransitionAnimation[4] = 0U;
  chartInstance->c85_JITTransitionAnimation[5] = 0U;
  chartInstance->c85_JITTransitionAnimation[6] = 0U;
  chartInstance->c85_JITTransitionAnimation[7] = 0U;
  chartInstance->c85_JITTransitionAnimation[8] = 0U;
  chartInstance->c85_JITTransitionAnimation[9] = 0U;
  chartInstance->c85_JITTransitionAnimation[10] = 0U;
  chartInstance->c85_JITTransitionAnimation[11] = 0U;
  chartInstance->c85_JITTransitionAnimation[12] = 0U;
  chartInstance->c85_JITTransitionAnimation[13] = 0U;
  chartInstance->c85_JITTransitionAnimation[14] = 0U;
  chartInstance->c85_JITTransitionAnimation[15] = 0U;
  chartInstance->c85_JITTransitionAnimation[16] = 0U;
  chartInstance->c85_JITTransitionAnimation[17] = 0U;
  chartInstance->c85_JITTransitionAnimation[18] = 0U;
  chartInstance->c85_JITTransitionAnimation[19] = 0U;
  chartInstance->c85_JITTransitionAnimation[20] = 0U;
  chartInstance->c85_JITTransitionAnimation[21] = 0U;
  chartInstance->c85_JITTransitionAnimation[22] = 0U;
  chartInstance->c85_JITTransitionAnimation[23] = 0U;
  chartInstance->c85_JITTransitionAnimation[24] = 0U;
  chartInstance->c85_JITTransitionAnimation[25] = 0U;
  chartInstance->c85_JITTransitionAnimation[26] = 0U;
  chartInstance->c85_JITTransitionAnimation[27] = 0U;
  chartInstance->c85_JITTransitionAnimation[28] = 0U;
  chartInstance->c85_JITTransitionAnimation[29] = 0U;
  chartInstance->c85_JITTransitionAnimation[30] = 0U;
  chartInstance->c85_JITTransitionAnimation[31] = 0U;
  chartInstance->c85_JITTransitionAnimation[32] = 0U;
  chartInstance->c85_JITTransitionAnimation[33] = 0U;
  chartInstance->c85_JITTransitionAnimation[34] = 0U;
  chartInstance->c85_JITTransitionAnimation[35] = 0U;
  chartInstance->c85_JITTransitionAnimation[36] = 0U;
  chartInstance->c85_JITTransitionAnimation[37] = 0U;
  chartInstance->c85_JITTransitionAnimation[38] = 0U;
  chartInstance->c85_JITTransitionAnimation[39] = 0U;
  chartInstance->c85_JITTransitionAnimation[40] = 0U;
  chartInstance->c85_JITTransitionAnimation[41] = 0U;
  chartInstance->c85_JITTransitionAnimation[42] = 0U;
  chartInstance->c85_JITTransitionAnimation[43] = 0U;
  chartInstance->c85_JITTransitionAnimation[44] = 0U;
  chartInstance->c85_JITTransitionAnimation[45] = 0U;
  chartInstance->c85_JITTransitionAnimation[46] = 0U;
  chartInstance->c85_JITTransitionAnimation[47] = 0U;
  chartInstance->c85_JITTransitionAnimation[48] = 0U;
  chartInstance->c85_JITTransitionAnimation[49] = 0U;
  chartInstance->c85_JITTransitionAnimation[50] = 0U;
  chartInstance->c85_JITTransitionAnimation[51] = 0U;
  chartInstance->c85_JITTransitionAnimation[52] = 0U;
  chartInstance->c85_JITTransitionAnimation[53] = 0U;
  chartInstance->c85_JITTransitionAnimation[54] = 0U;
  chartInstance->c85_JITTransitionAnimation[55] = 0U;
  chartInstance->c85_JITTransitionAnimation[56] = 0U;
  chartInstance->c85_JITTransitionAnimation[57] = 0U;
  chartInstance->c85_JITTransitionAnimation[58] = 0U;
  chartInstance->c85_JITTransitionAnimation[59] = 0U;
  chartInstance->c85_JITTransitionAnimation[60] = 0U;
  chartInstance->c85_JITTransitionAnimation[61] = 0U;
  chartInstance->c85_JITTransitionAnimation[62] = 0U;
  chartInstance->c85_JITTransitionAnimation[63] = 0U;
  chartInstance->c85_JITTransitionAnimation[64] = 0U;
  chartInstance->c85_JITTransitionAnimation[65] = 0U;
  chartInstance->c85_JITTransitionAnimation[66] = 0U;
  chartInstance->c85_JITTransitionAnimation[67] = 0U;
  chartInstance->c85_JITTransitionAnimation[68] = 0U;
  chartInstance->c85_JITTransitionAnimation[69] = 0U;
  chartInstance->c85_JITTransitionAnimation[70] = 0U;
  chartInstance->c85_JITTransitionAnimation[71] = 0U;
  chartInstance->c85_JITTransitionAnimation[72] = 0U;
  chartInstance->c85_JITTransitionAnimation[73] = 0U;
  chartInstance->c85_JITTransitionAnimation[74] = 0U;
  chartInstance->c85_JITTransitionAnimation[75] = 0U;
  chartInstance->c85_JITTransitionAnimation[76] = 0U;
  chartInstance->c85_JITTransitionAnimation[77] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 661U,
                    *chartInstance->c85_AI_ENGINE_SPEED);
  if (chartInstance->c85_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c85_temporalCounter_i1++;
  }

  c85_broadcast_Timer_c85_ECU_baseline_S(chartInstance);
  c85_update_jit_animation_c85_ECU_baseline_S(chartInstance);
  c85_do_animation_call_c85_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c85_update_jit_animation_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c85_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_GRU == 1U);
  chartInstance->c85_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == c85_IN_OFF);
  chartInstance->c85_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == c85_IN_ON);
  chartInstance->c85_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c85_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c85_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION_2 == 1U);
  chartInstance->c85_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_2 == 1U);
  chartInstance->c85_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 == 1U);
  chartInstance->c85_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c85_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION == 1U);
  chartInstance->c85_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION == 1U);
  chartInstance->c85_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c85_is_LOAD_LIMITATION == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == c85_IN_REQUEST_DO_2);
  chartInstance->c85_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == c85_IN_REQUEST_OFF);
  chartInstance->c85_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c85_is_LOAD_LIMITATION == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION == 1U);
  chartInstance->c85_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == c85_IN_Wait);
  chartInstance->c85_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == c85_IN_REQUEST_ON);
  chartInstance->c85_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c85_is_LOAD_MAX == c85_IN_READY);
  chartInstance->c85_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c85_is_active_LOAD_MAX == 1U);
  chartInstance->c85_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == c85_IN_CONVER);
  chartInstance->c85_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK == 1U);
  chartInstance->c85_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c85_is_LOAD_MAX == c85_IN_READY1);
}

static void c85_do_animation_call_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c85_ab_y = NULL;
  const mxArray *c85_b_y = NULL;
  const mxArray *c85_bb_y = NULL;
  const mxArray *c85_c_y = NULL;
  const mxArray *c85_cb_y = NULL;
  const mxArray *c85_d_y = NULL;
  const mxArray *c85_db_y = NULL;
  const mxArray *c85_e_y = NULL;
  const mxArray *c85_eb_y = NULL;
  const mxArray *c85_f_y = NULL;
  const mxArray *c85_fb_y = NULL;
  const mxArray *c85_g_y = NULL;
  const mxArray *c85_gb_y = NULL;
  const mxArray *c85_h_y = NULL;
  const mxArray *c85_hb_y = NULL;
  const mxArray *c85_i_y = NULL;
  const mxArray *c85_ib_y = NULL;
  const mxArray *c85_j_y = NULL;
  const mxArray *c85_jb_y = NULL;
  const mxArray *c85_k_y = NULL;
  const mxArray *c85_kb_y = NULL;
  const mxArray *c85_l_y = NULL;
  const mxArray *c85_lb_y = NULL;
  const mxArray *c85_m_y = NULL;
  const mxArray *c85_mb_y = NULL;
  const mxArray *c85_n_y = NULL;
  const mxArray *c85_nb_y = NULL;
  const mxArray *c85_o_y = NULL;
  const mxArray *c85_ob_y = NULL;
  const mxArray *c85_p_y = NULL;
  const mxArray *c85_pb_y = NULL;
  const mxArray *c85_q_y = NULL;
  const mxArray *c85_qb_y = NULL;
  const mxArray *c85_r_y = NULL;
  const mxArray *c85_rb_y = NULL;
  const mxArray *c85_s_y = NULL;
  const mxArray *c85_sb_y = NULL;
  const mxArray *c85_st;
  const mxArray *c85_t_y = NULL;
  const mxArray *c85_tb_y = NULL;
  const mxArray *c85_u_y = NULL;
  const mxArray *c85_v_y = NULL;
  const mxArray *c85_w_y = NULL;
  const mxArray *c85_x_y = NULL;
  const mxArray *c85_y = NULL;
  const mxArray *c85_y_y = NULL;
  c85_st = NULL;
  c85_st = NULL;
  c85_y = NULL;
  sf_mex_assign(&c85_y, sf_mex_createcellmatrix(44, 1), false);
  c85_b_y = NULL;
  sf_mex_assign(&c85_b_y, sf_mex_create("y",
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 0, c85_b_y);
  c85_c_y = NULL;
  sf_mex_assign(&c85_c_y, sf_mex_create("y",
    &chartInstance->c85_DO_LR_REQ_PMS_ACT, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 1, c85_c_y);
  c85_d_y = NULL;
  sf_mex_assign(&c85_d_y, sf_mex_create("y", &chartInstance->c85_LOAD_LIMIT_STEP,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 2, c85_d_y);
  c85_e_y = NULL;
  sf_mex_assign(&c85_e_y, sf_mex_create("y",
    &chartInstance->c85_is_active_c85_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 3, c85_e_y);
  c85_f_y = NULL;
  sf_mex_assign(&c85_f_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_REDUCTION_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 4, c85_f_y);
  c85_g_y = NULL;
  sf_mex_assign(&c85_g_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_LIMITATION_2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 5, c85_g_y);
  c85_h_y = NULL;
  sf_mex_assign(&c85_h_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_REDUCTION_2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 6, c85_h_y);
  c85_i_y = NULL;
  sf_mex_assign(&c85_i_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 7, c85_i_y);
  c85_j_y = NULL;
  sf_mex_assign(&c85_j_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_REDUCTION, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 8, c85_j_y);
  c85_k_y = NULL;
  sf_mex_assign(&c85_k_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_LIMITATION, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 9, c85_k_y);
  c85_l_y = NULL;
  sf_mex_assign(&c85_l_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 10, c85_l_y);
  c85_m_y = NULL;
  sf_mex_assign(&c85_m_y, sf_mex_create("y",
    &chartInstance->c85_is_active_LOAD_MAX, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 11, c85_m_y);
  c85_n_y = NULL;
  sf_mex_assign(&c85_n_y, sf_mex_create("y",
    &chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 12, c85_n_y);
  c85_o_y = NULL;
  sf_mex_assign(&c85_o_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_REDUCTION_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 13, c85_o_y);
  c85_p_y = NULL;
  sf_mex_assign(&c85_p_y, sf_mex_create("y",
    &chartInstance->c85_c_is_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 14, c85_p_y);
  c85_q_y = NULL;
  sf_mex_assign(&c85_q_y, sf_mex_create("y",
    &chartInstance->c85_e_is_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 15, c85_q_y);
  c85_r_y = NULL;
  sf_mex_assign(&c85_r_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_LIMITATION_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 16, c85_r_y);
  c85_s_y = NULL;
  sf_mex_assign(&c85_s_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_REDUCTION_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 17, c85_s_y);
  c85_t_y = NULL;
  sf_mex_assign(&c85_t_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 18, c85_t_y);
  c85_u_y = NULL;
  sf_mex_assign(&c85_u_y, sf_mex_create("y", &chartInstance->c85_is_REQUEST_DO_2,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 19, c85_u_y);
  c85_v_y = NULL;
  sf_mex_assign(&c85_v_y, sf_mex_create("y",
    &chartInstance->c85_b_is_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 20, c85_v_y);
  c85_w_y = NULL;
  sf_mex_assign(&c85_w_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_REDUCTION, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 21, c85_w_y);
  c85_x_y = NULL;
  sf_mex_assign(&c85_x_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_LIMITATION, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 22, c85_x_y);
  c85_y_y = NULL;
  sf_mex_assign(&c85_y_y, sf_mex_create("y",
    &chartInstance->c85_d_is_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 23, c85_y_y);
  c85_ab_y = NULL;
  sf_mex_assign(&c85_ab_y, sf_mex_create("y",
    &chartInstance->c85_f_is_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 24, c85_ab_y);
  c85_bb_y = NULL;
  sf_mex_assign(&c85_bb_y, sf_mex_create("y",
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 25, c85_bb_y);
  c85_cb_y = NULL;
  sf_mex_assign(&c85_cb_y, sf_mex_create("y", &chartInstance->c85_is_LOAD_MAX, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 26, c85_cb_y);
  c85_db_y = NULL;
  sf_mex_assign(&c85_db_y, sf_mex_create("y",
    &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 27, c85_db_y);
  c85_eb_y = NULL;
  sf_mex_assign(&c85_eb_y, sf_mex_create("y",
    &chartInstance->c85_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 28, c85_eb_y);
  c85_fb_y = NULL;
  sf_mex_assign(&c85_fb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_REDUCTION_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 29, c85_fb_y);
  c85_gb_y = NULL;
  sf_mex_assign(&c85_gb_y, sf_mex_create("y",
    &chartInstance->c85_c_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 30, c85_gb_y);
  c85_hb_y = NULL;
  sf_mex_assign(&c85_hb_y, sf_mex_create("y",
    &chartInstance->c85_e_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 31, c85_hb_y);
  c85_ib_y = NULL;
  sf_mex_assign(&c85_ib_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_LIMITATION_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 32, c85_ib_y);
  c85_jb_y = NULL;
  sf_mex_assign(&c85_jb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_REDUCTION_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 33, c85_jb_y);
  c85_kb_y = NULL;
  sf_mex_assign(&c85_kb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 34, c85_kb_y);
  c85_lb_y = NULL;
  sf_mex_assign(&c85_lb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 35, c85_lb_y);
  c85_mb_y = NULL;
  sf_mex_assign(&c85_mb_y, sf_mex_create("y",
    &chartInstance->c85_b_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 36, c85_mb_y);
  c85_nb_y = NULL;
  sf_mex_assign(&c85_nb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_REDUCTION, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 37, c85_nb_y);
  c85_ob_y = NULL;
  sf_mex_assign(&c85_ob_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_LIMITATION, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 38, c85_ob_y);
  c85_pb_y = NULL;
  sf_mex_assign(&c85_pb_y, sf_mex_create("y",
    &chartInstance->c85_d_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 39, c85_pb_y);
  c85_qb_y = NULL;
  sf_mex_assign(&c85_qb_y, sf_mex_create("y",
    &chartInstance->c85_f_is_finally_REQUEST_DO_2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 40, c85_qb_y);
  c85_rb_y = NULL;
  sf_mex_assign(&c85_rb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 41, c85_rb_y);
  c85_sb_y = NULL;
  sf_mex_assign(&c85_sb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_LOAD_MAX, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c85_y, 42, c85_sb_y);
  c85_tb_y = NULL;
  sf_mex_assign(&c85_tb_y, sf_mex_create("y",
    &chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c85_y, 43, c85_tb_y);
  sf_mex_assign(&c85_st, c85_y, false);
  return c85_st;
}

static void set_sim_state_c85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_st)
{
  const mxArray *c85_u;
  chartInstance->c85_doneDoubleBufferReInit = true;
  c85_u = sf_mex_dup(c85_st);
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = c85_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 0)), "DO_LR_REQ_2_PMS_ACT");
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  chartInstance->c85_DO_LR_REQ_PMS_ACT = c85_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 1)), "DO_LR_REQ_PMS_ACT");
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  chartInstance->c85_LOAD_LIMIT_STEP = c85_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 2)), "LOAD_LIMIT_STEP");
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
    &chartInstance->c85_LOAD_LIMIT_STEP);
  chartInstance->c85_is_active_c85_ECU_baseline_S = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 3)),
     "is_active_c85_ECU_baseline_S");
  chartInstance->c85_is_active_LOAD_REDUCTION_GRU = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 4)),
     "is_active_LOAD_REDUCTION_GRU");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 1, 1318U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_GRU == 1));
  chartInstance->c85_is_active_LOAD_LIMITATION_2 = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 5)),
     "is_active_LOAD_LIMITATION_2");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 15, 1867U, (int32_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION_2 == 1));
  chartInstance->c85_is_active_LOAD_REDUCTION_2 = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 6)),
     "is_active_LOAD_REDUCTION_2");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 9, 1871U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_2 == 1));
  chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 =
    c85_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 7)),
    "is_active_LOAD_REDUCTION_LIMITATION_2");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 21, 1878U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 == 1));
  chartInstance->c85_is_active_LOAD_REDUCTION = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 8)),
     "is_active_LOAD_REDUCTION");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 27, 2076U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION == 1));
  chartInstance->c85_is_active_LOAD_LIMITATION = c85_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 9)),
     "is_active_LOAD_LIMITATION");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 39, 2081U, (int32_T)
    (chartInstance->c85_is_active_LOAD_LIMITATION == 1));
  chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION =
    c85_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 10)),
    "is_active_LOAD_REDUCTION_LIMITATION");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 33, 2103U, (int32_T)
    (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION == 1));
  chartInstance->c85_is_active_LOAD_MAX = c85_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 11)), "is_active_LOAD_MAX");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 5, 2136U, (int32_T)
    (chartInstance->c85_is_active_LOAD_MAX == 1));
  chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK =
    c85_c_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 12)),
    "is_active_INERT_GAS_PR_1_SWITCH_BLOCK");
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 3, 2147U, (int32_T)
    (chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK == 1));
  chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 13)),
     "is_LOAD_REDUCTION_GRU");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 1, 1318U,
    &chartInstance->c85_is_LOAD_REDUCTION_GRU);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
  chartInstance->c85_c_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 14)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
    &chartInstance->c85_c_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
    (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_e_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 15)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
    &chartInstance->c85_e_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
    (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_is_LOAD_LIMITATION_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 16)), "is_LOAD_LIMITATION_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
    &chartInstance->c85_is_LOAD_LIMITATION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
  chartInstance->c85_is_LOAD_REDUCTION_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 17)), "is_LOAD_REDUCTION_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
    &chartInstance->c85_is_LOAD_REDUCTION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
  chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 18)),
     "is_LOAD_REDUCTION_LIMITATION_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
  chartInstance->c85_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 19)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
    &chartInstance->c85_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
    (chartInstance->c85_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_b_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 20)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
    &chartInstance->c85_b_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
    (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_is_LOAD_REDUCTION = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 21)), "is_LOAD_REDUCTION");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
    &chartInstance->c85_is_LOAD_REDUCTION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION == 2U));
  chartInstance->c85_is_LOAD_LIMITATION = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 22)), "is_LOAD_LIMITATION");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
    &chartInstance->c85_is_LOAD_LIMITATION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
    (chartInstance->c85_is_LOAD_LIMITATION == 2U));
  chartInstance->c85_d_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 23)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
    &chartInstance->c85_d_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
    (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_f_is_REQUEST_DO_2 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 24)), "is_REQUEST_DO_2");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
    &chartInstance->c85_f_is_REQUEST_DO_2);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
    (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
  chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 25)),
     "is_LOAD_REDUCTION_LIMITATION");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
    &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
    (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
  chartInstance->c85_is_LOAD_MAX = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 26)), "is_LOAD_MAX");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
    &chartInstance->c85_is_LOAD_MAX);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 2U));
  chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 27)),
     "is_INERT_GAS_PR_1_SWITCH_BLOCK");
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 3, 2147U,
    &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
    (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
  chartInstance->c85_temporalCounter_i1 = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 28)), "temporalCounter_i1");
  chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 29)),
     "is_finally_LOAD_REDUCTION_GRU");
  chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 30)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 31)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 32)),
     "is_finally_LOAD_LIMITATION_2");
  chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 33)),
     "is_finally_LOAD_REDUCTION_2");
  chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
    c85_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 34)),
    "is_finally_LOAD_REDUCTION_LIMITATION_2");
  chartInstance->c85_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 35)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 36)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_is_finally_LOAD_REDUCTION = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 37)),
     "is_finally_LOAD_REDUCTION");
  chartInstance->c85_is_finally_LOAD_LIMITATION = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 38)),
     "is_finally_LOAD_LIMITATION");
  chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 39)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_e_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 40)),
     "is_finally_REQUEST_DO_2");
  chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
    c85_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 41)),
    "is_finally_LOAD_REDUCTION_LIMITATION");
  chartInstance->c85_is_finally_LOAD_MAX = c85_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c85_u, 42)), "is_finally_LOAD_MAX");
  chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK =
    c85_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c85_u, 43)),
    "is_finally_INERT_GAS_PR_1_SWITCH_BLOCK");
  sf_mex_assign(&chartInstance->c85_setSimStateSideEffectsInfo,
                c85_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c85_u, 44)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c85_u);
  chartInstance->c85_doSetSimStateSideEffects = 1U;
  c85_update_jit_animation_c85_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c85_st);
}

static void c85_initialize_debuginfo_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c85_sv[1] = { "CPARA" };

  uint32_T c85_uv[1];
  uint32_T c85_uv1[1];
  void *c85_rv[1];
  void *c85_rv1[1];
  void *c85_rv2[1];
  c85_rv[0] = (void *)&c85_sf_marshallIn_matrix5000_real_T;
  c85_rv1[0] = (void *)&c85_sf_marshallOut_matrix5000_real_T;
  c85_rv2[0] = (void *)chartInstance->c85_CPARA;
  c85_uv[0] = 0U;
  c85_uv1[0] = 0U;
  sfListenerPushScopeForChartJitOff(chartInstance->c85_RuntimeVar, 0U, 1U,
    c85_sv, c85_uv, &c85_rv2[0U], &c85_rv1[0U], &c85_rv[0U], c85_uv1);
}

static void c85_sdiInitializec85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c85_ac[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_bb[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_ic[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_jb[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_rb[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_s[5] = { 0, 1, 2, 3, 4 };

  int32_T c85_cc[4] = { 0, 1, 2, 3 };

  int32_T c85_db[4] = { 0, 1, 2, 3 };

  int32_T c85_ec[4] = { 0, 1, 2, 3 };

  int32_T c85_fb[4] = { 0, 1, 2, 3 };

  int32_T c85_kc[4] = { 0, 1, 2, 3 };

  int32_T c85_lb[4] = { 0, 1, 2, 3 };

  int32_T c85_mc[4] = { 0, 1, 2, 3 };

  int32_T c85_nb[4] = { 0, 1, 2, 3 };

  int32_T c85_tb[4] = { 0, 1, 2, 3 };

  int32_T c85_u[4] = { 0, 1, 2, 3 };

  int32_T c85_vb[4] = { 0, 1, 2, 3 };

  int32_T c85_w[4] = { 0, 1, 2, 3 };

  int32_T c85_e[3] = { 0, 1, 2 };

  int32_T c85_g[3] = { 0, 1, 2 };

  int32_T c85_gc[3] = { 0, 1, 2 };

  int32_T c85_hb[3] = { 0, 1, 2 };

  int32_T c85_m[3] = { 0, 1, 2 };

  int32_T c85_o[3] = { 0, 1, 2 };

  int32_T c85_pb[3] = { 0, 1, 2 };

  int32_T c85_q[3] = { 0, 1, 2 };

  int32_T c85_xb[3] = { 0, 1, 2 };

  int32_T c85_y[3] = { 0, 1, 2 };

  int32_T c85_i[2] = { 0, 1 };

  int32_T c85_k[2] = { 0, 1 };

  int32_T c85_nc[1] = { 1 };

  int32_T c85_oc[1] = { 1 };

  int32_T c85_pc[1] = { 1 };

  uint32_T c85_b[45] = { 0U, 1318U, 1322U, 2147U, 2144U, 2136U, 2125U, 2154U,
    1328U, 1871U, 1855U, 1920U, 1856U, 1866U, 1956U, 1867U, 1876U, 1857U, 1877U,
    1869U, 1953U, 1878U, 1849U, 1863U, 1892U, 1883U, 1954U, 2076U, 2064U, 2065U,
    2068U, 2066U, 2080U, 2103U, 2104U, 2090U, 2091U, 2110U, 2109U, 2081U, 2100U,
    2086U, 2087U, 2085U, 2105U };

  uint32_T c85_c[10] = { 1930U, 2111U, 2159U, 710U, 1549U, 1550U, 1551U, 1556U,
    1557U, 1558U };

  const char_T *c85_ab[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_hc[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_ib[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_qb[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_r[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_yb[5] = { "None", "READY", "Wait", "REQUEST_ON",
    "REQUEST_OFF" };

  const char_T *c85_bc[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_cb[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_dc[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_eb[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_jc[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_kb[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_lc[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_mb[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_sb[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_t[4] = { "None", "REQUEST_OFF", "REQUEST_ON", "Wait" };

  const char_T *c85_ub[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_v[4] = { "None", "Wait", "REQUEST_ON", "REQUEST_OFF" };

  const char_T *c85_d[3] = { "None", "OFF", "ON" };

  const char_T *c85_f[3] = { "None", "OFF", "ON" };

  const char_T *c85_fc[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_gb[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_l[3] = { "None", "READY", "READY1" };

  const char_T *c85_n[3] = { "None", "READY", "READY1" };

  const char_T *c85_ob[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_p[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_wb[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_x[3] = { "None", "READY", "REQUEST_DO_2" };

  const char_T *c85_h[2] = { "None", "CONVER" };

  const char_T *c85_j[2] = { "None", "CONVER" };

  chartInstance->c85_sdiBlockInfo.mdlRefFullPath = "";
  chartInstance->c85_sdiBlockInfo.SimStruct = (void *)chartInstance->S;
  chartInstance->c85_sdiBlockInfo.blkPath = "";
  chartInstance->c85_sdiBlockInfo.blkSID = "ECU_baseline_S:43347:2";
  chartInstance->c85_sdiBlockInfo.sharedSCMPath = "";
  chartInstance->c85_sdiBlockInfo.sdiRuntime = NULL;
  sdi_database_initialize(&chartInstance->c85_sdiBlockInfo, c85_b, (uint8_T *)
    &chartInstance->c85_sdiLoggedStatesBuffer[0U], 45, c85_c, (uint8_T *)
    &chartInstance->c85_sdiLoggedDataBuffer[0U], 10);
  if (chartInstance->c85_sdiLoggedStatesBuffer[1U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU", "LOAD_REDUCTION_GRU", 3, c85_d, c85_e, sizeof
      (uint32_T), 1, 1318U);
  }

  chartInstance->c85_SignalExportProp.logName = "";
  chartInstance->c85_SignalExportProp.signalName = "LOAD_REDUCTION_GRU";
  chartInstance->c85_SignalExportProp.useCustomName = 0;
  chartInstance->c85_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_SignalExportProp.decimate = 0;
  chartInstance->c85_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[1U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU", "LOAD_REDUCTION_GRU", 1,
      &chartInstance->c85_SignalExportProp, 1318U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[1U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU", "LOAD_REDUCTION_GRU", 3, c85_f, c85_g, 1, 1318U);
  }

  chartInstance->c85_b_SignalExportProp.logName = "";
  chartInstance->c85_b_SignalExportProp.signalName = "LOAD_REDUCTION_GRU.OFF";
  chartInstance->c85_b_SignalExportProp.useCustomName = 0;
  chartInstance->c85_b_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_b_SignalExportProp.decimate = 0;
  chartInstance->c85_b_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_b_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[2U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF", "LOAD_REDUCTION_GRU/OFF", 1,
      &chartInstance->c85_b_SignalExportProp, 1322U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[3U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK",
      "LOAD_REDUCTION_GRU/OFF/INERT_GAS_PR_1_SWITCH_BLOCK", 2, c85_h, c85_i,
      sizeof(uint32_T), 1, 2147U);
  }

  chartInstance->c85_c_SignalExportProp.logName = "";
  chartInstance->c85_c_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK";
  chartInstance->c85_c_SignalExportProp.useCustomName = 0;
  chartInstance->c85_c_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_c_SignalExportProp.decimate = 0;
  chartInstance->c85_c_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_c_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[3U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK",
      "LOAD_REDUCTION_GRU/OFF/INERT_GAS_PR_1_SWITCH_BLOCK", 1,
      &chartInstance->c85_c_SignalExportProp, 2147U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[3U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK",
      "LOAD_REDUCTION_GRU/OFF/INERT_GAS_PR_1_SWITCH_BLOCK", 2, c85_j, c85_k, 1,
      2147U);
  }

  chartInstance->c85_d_SignalExportProp.logName = "";
  chartInstance->c85_d_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK.CONVER";
  chartInstance->c85_d_SignalExportProp.useCustomName = 0;
  chartInstance->c85_d_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_d_SignalExportProp.decimate = 0;
  chartInstance->c85_d_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_d_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[4U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.INERT_GAS_PR_1_SWITCH_BLOCK.CONVER",
      "LOAD_REDUCTION_GRU/OFF/INERT_GAS_PR_1_SWITCH_BLOCK/CONVER", 1,
      &chartInstance->c85_d_SignalExportProp, 2144U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[5U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.LOAD_MAX", "LOAD_REDUCTION_GRU/OFF/LOAD_MAX", 3,
      c85_l, c85_m, sizeof(uint32_T), 1, 2136U);
  }

  chartInstance->c85_e_SignalExportProp.logName = "";
  chartInstance->c85_e_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.OFF.LOAD_MAX";
  chartInstance->c85_e_SignalExportProp.useCustomName = 0;
  chartInstance->c85_e_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_e_SignalExportProp.decimate = 0;
  chartInstance->c85_e_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_e_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[5U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.LOAD_MAX", "LOAD_REDUCTION_GRU/OFF/LOAD_MAX", 1,
      &chartInstance->c85_e_SignalExportProp, 2136U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[5U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.LOAD_MAX", "LOAD_REDUCTION_GRU/OFF/LOAD_MAX", 3,
      c85_n, c85_o, 1, 2136U);
  }

  chartInstance->c85_f_SignalExportProp.logName = "";
  chartInstance->c85_f_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.OFF.LOAD_MAX.READY";
  chartInstance->c85_f_SignalExportProp.useCustomName = 0;
  chartInstance->c85_f_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_f_SignalExportProp.decimate = 0;
  chartInstance->c85_f_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_f_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[6U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.LOAD_MAX.READY",
      "LOAD_REDUCTION_GRU/OFF/LOAD_MAX/READY", 1,
      &chartInstance->c85_f_SignalExportProp, 2125U);
  }

  chartInstance->c85_g_SignalExportProp.logName = "";
  chartInstance->c85_g_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.OFF.LOAD_MAX.READY1";
  chartInstance->c85_g_SignalExportProp.useCustomName = 0;
  chartInstance->c85_g_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_g_SignalExportProp.decimate = 0;
  chartInstance->c85_g_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_g_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[7U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.OFF.LOAD_MAX.READY1",
      "LOAD_REDUCTION_GRU/OFF/LOAD_MAX/READY1", 1,
      &chartInstance->c85_g_SignalExportProp, 2154U);
  }

  chartInstance->c85_h_SignalExportProp.logName = "";
  chartInstance->c85_h_SignalExportProp.signalName = "LOAD_REDUCTION_GRU.ON";
  chartInstance->c85_h_SignalExportProp.useCustomName = 0;
  chartInstance->c85_h_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_h_SignalExportProp.decimate = 0;
  chartInstance->c85_h_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_h_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[8U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON", "LOAD_REDUCTION_GRU/ON", 1,
      &chartInstance->c85_h_SignalExportProp, 1328U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[9U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2", 3, c85_p, c85_q, sizeof(uint32_T),
      1, 1871U);
  }

  chartInstance->c85_i_SignalExportProp.logName = "";
  chartInstance->c85_i_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2";
  chartInstance->c85_i_SignalExportProp.useCustomName = 0;
  chartInstance->c85_i_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_i_SignalExportProp.decimate = 0;
  chartInstance->c85_i_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_i_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[9U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2", 1,
      &chartInstance->c85_i_SignalExportProp, 1871U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[9U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2", 5, c85_r, c85_s, 1, 1871U);
  }

  chartInstance->c85_j_SignalExportProp.logName = "";
  chartInstance->c85_j_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.READY";
  chartInstance->c85_j_SignalExportProp.useCustomName = 0;
  chartInstance->c85_j_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_j_SignalExportProp.decimate = 0;
  chartInstance->c85_j_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_j_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[10U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/READY", 1,
      &chartInstance->c85_j_SignalExportProp, 1855U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[11U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2", 4, c85_t, c85_u,
      sizeof(uint32_T), 1, 1920U);
  }

  chartInstance->c85_k_SignalExportProp.logName = "";
  chartInstance->c85_k_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2";
  chartInstance->c85_k_SignalExportProp.useCustomName = 0;
  chartInstance->c85_k_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_k_SignalExportProp.decimate = 0;
  chartInstance->c85_k_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_k_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[11U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2", 1,
      &chartInstance->c85_k_SignalExportProp, 1920U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[11U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2", 4, c85_v, c85_w, 1,
      1920U);
  }

  chartInstance->c85_l_SignalExportProp.logName = "";
  chartInstance->c85_l_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_l_SignalExportProp.useCustomName = 0;
  chartInstance->c85_l_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_l_SignalExportProp.decimate = 0;
  chartInstance->c85_l_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_l_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[12U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2/REQUEST_OFF", 1,
      &chartInstance->c85_l_SignalExportProp, 1856U);
  }

  chartInstance->c85_m_SignalExportProp.logName = "";
  chartInstance->c85_m_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_m_SignalExportProp.useCustomName = 0;
  chartInstance->c85_m_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_m_SignalExportProp.decimate = 0;
  chartInstance->c85_m_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_m_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[13U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2/REQUEST_ON", 1,
      &chartInstance->c85_m_SignalExportProp, 1866U);
  }

  chartInstance->c85_n_SignalExportProp.logName = "";
  chartInstance->c85_n_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.Wait";
  chartInstance->c85_n_SignalExportProp.useCustomName = 0;
  chartInstance->c85_n_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_n_SignalExportProp.decimate = 0;
  chartInstance->c85_n_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_n_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[14U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_2.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_2/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_n_SignalExportProp, 1956U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[15U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2", 3, c85_x, c85_y, sizeof
      (uint32_T), 1, 1867U);
  }

  chartInstance->c85_o_SignalExportProp.logName = "";
  chartInstance->c85_o_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2";
  chartInstance->c85_o_SignalExportProp.useCustomName = 0;
  chartInstance->c85_o_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_o_SignalExportProp.decimate = 0;
  chartInstance->c85_o_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_o_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[15U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2", 1,
      &chartInstance->c85_o_SignalExportProp, 1867U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[15U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2", 5, c85_ab, c85_bb, 1, 1867U);
  }

  chartInstance->c85_p_SignalExportProp.logName = "";
  chartInstance->c85_p_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.READY";
  chartInstance->c85_p_SignalExportProp.useCustomName = 0;
  chartInstance->c85_p_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_p_SignalExportProp.decimate = 0;
  chartInstance->c85_p_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_p_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[16U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/READY", 1,
      &chartInstance->c85_p_SignalExportProp, 1876U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[17U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2", 4, c85_cb, c85_db,
      sizeof(uint32_T), 1, 1857U);
  }

  chartInstance->c85_q_SignalExportProp.logName = "";
  chartInstance->c85_q_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2";
  chartInstance->c85_q_SignalExportProp.useCustomName = 0;
  chartInstance->c85_q_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_q_SignalExportProp.decimate = 0;
  chartInstance->c85_q_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_q_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[17U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2", 1,
      &chartInstance->c85_q_SignalExportProp, 1857U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[17U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2", 4, c85_eb, c85_fb,
      1, 1857U);
  }

  chartInstance->c85_r_SignalExportProp.logName = "";
  chartInstance->c85_r_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_r_SignalExportProp.useCustomName = 0;
  chartInstance->c85_r_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_r_SignalExportProp.decimate = 0;
  chartInstance->c85_r_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_r_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[18U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2/REQUEST_OFF", 1,
      &chartInstance->c85_r_SignalExportProp, 1877U);
  }

  chartInstance->c85_s_SignalExportProp.logName = "";
  chartInstance->c85_s_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_s_SignalExportProp.useCustomName = 0;
  chartInstance->c85_s_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_s_SignalExportProp.decimate = 0;
  chartInstance->c85_s_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_s_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[19U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2/REQUEST_ON", 1,
      &chartInstance->c85_s_SignalExportProp, 1869U);
  }

  chartInstance->c85_t_SignalExportProp.logName = "";
  chartInstance->c85_t_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.Wait";
  chartInstance->c85_t_SignalExportProp.useCustomName = 0;
  chartInstance->c85_t_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_t_SignalExportProp.decimate = 0;
  chartInstance->c85_t_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_t_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[20U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION_2.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION_2/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_t_SignalExportProp, 1953U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[21U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2", 3, c85_gb, c85_hb,
      sizeof(uint32_T), 1, 1878U);
  }

  chartInstance->c85_u_SignalExportProp.logName = "";
  chartInstance->c85_u_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2";
  chartInstance->c85_u_SignalExportProp.useCustomName = 0;
  chartInstance->c85_u_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_u_SignalExportProp.decimate = 0;
  chartInstance->c85_u_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_u_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[21U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2", 1,
      &chartInstance->c85_u_SignalExportProp, 1878U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[21U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2", 5, c85_ib, c85_jb, 1,
      1878U);
  }

  chartInstance->c85_v_SignalExportProp.logName = "";
  chartInstance->c85_v_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.READY";
  chartInstance->c85_v_SignalExportProp.useCustomName = 0;
  chartInstance->c85_v_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_v_SignalExportProp.decimate = 0;
  chartInstance->c85_v_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_v_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[22U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/READY", 1,
      &chartInstance->c85_v_SignalExportProp, 1849U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[23U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2", 4,
      c85_kb, c85_lb, sizeof(uint32_T), 1, 1863U);
  }

  chartInstance->c85_w_SignalExportProp.logName = "";
  chartInstance->c85_w_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2";
  chartInstance->c85_w_SignalExportProp.useCustomName = 0;
  chartInstance->c85_w_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_w_SignalExportProp.decimate = 0;
  chartInstance->c85_w_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_w_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[23U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2", 1,
      &chartInstance->c85_w_SignalExportProp, 1863U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[23U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2", 4,
      c85_mb, c85_nb, 1, 1863U);
  }

  chartInstance->c85_x_SignalExportProp.logName = "";
  chartInstance->c85_x_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_x_SignalExportProp.useCustomName = 0;
  chartInstance->c85_x_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_x_SignalExportProp.decimate = 0;
  chartInstance->c85_x_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_x_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[24U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2/REQUEST_OFF",
      1, &chartInstance->c85_x_SignalExportProp, 1892U);
  }

  chartInstance->c85_y_SignalExportProp.logName = "";
  chartInstance->c85_y_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_y_SignalExportProp.useCustomName = 0;
  chartInstance->c85_y_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_y_SignalExportProp.decimate = 0;
  chartInstance->c85_y_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_y_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[25U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2/REQUEST_ON",
      1, &chartInstance->c85_y_SignalExportProp, 1883U);
  }

  chartInstance->c85_ab_SignalExportProp.logName = "";
  chartInstance->c85_ab_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.Wait";
  chartInstance->c85_ab_SignalExportProp.useCustomName = 0;
  chartInstance->c85_ab_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_ab_SignalExportProp.decimate = 0;
  chartInstance->c85_ab_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_ab_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[26U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION_2.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION_2/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_ab_SignalExportProp, 1954U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[27U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION", 3, c85_ob, c85_pb, sizeof(uint32_T),
      1, 2076U);
  }

  chartInstance->c85_bb_SignalExportProp.logName = "";
  chartInstance->c85_bb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION";
  chartInstance->c85_bb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_bb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_bb_SignalExportProp.decimate = 0;
  chartInstance->c85_bb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_bb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[27U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION", 1,
      &chartInstance->c85_bb_SignalExportProp, 2076U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[27U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION", 5, c85_qb, c85_rb, 1, 2076U);
  }

  chartInstance->c85_cb_SignalExportProp.logName = "";
  chartInstance->c85_cb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.READY";
  chartInstance->c85_cb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_cb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_cb_SignalExportProp.decimate = 0;
  chartInstance->c85_cb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_cb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[28U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/READY", 1,
      &chartInstance->c85_cb_SignalExportProp, 2064U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[29U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2", 4, c85_sb, c85_tb,
      sizeof(uint32_T), 1, 2065U);
  }

  chartInstance->c85_db_SignalExportProp.logName = "";
  chartInstance->c85_db_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2";
  chartInstance->c85_db_SignalExportProp.useCustomName = 0;
  chartInstance->c85_db_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_db_SignalExportProp.decimate = 0;
  chartInstance->c85_db_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_db_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[29U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2", 1,
      &chartInstance->c85_db_SignalExportProp, 2065U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[29U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2", 4, c85_ub, c85_vb, 1,
      2065U);
  }

  chartInstance->c85_eb_SignalExportProp.logName = "";
  chartInstance->c85_eb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_eb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_eb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_eb_SignalExportProp.decimate = 0;
  chartInstance->c85_eb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_eb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[30U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2/REQUEST_OFF", 1,
      &chartInstance->c85_eb_SignalExportProp, 2068U);
  }

  chartInstance->c85_fb_SignalExportProp.logName = "";
  chartInstance->c85_fb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_fb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_fb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_fb_SignalExportProp.decimate = 0;
  chartInstance->c85_fb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_fb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[31U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2/REQUEST_ON", 1,
      &chartInstance->c85_fb_SignalExportProp, 2066U);
  }

  chartInstance->c85_gb_SignalExportProp.logName = "";
  chartInstance->c85_gb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.Wait";
  chartInstance->c85_gb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_gb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_gb_SignalExportProp.decimate = 0;
  chartInstance->c85_gb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_gb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[32U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_gb_SignalExportProp, 2080U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[33U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION", 3, c85_wb, c85_xb,
      sizeof(uint32_T), 1, 2103U);
  }

  chartInstance->c85_hb_SignalExportProp.logName = "";
  chartInstance->c85_hb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION";
  chartInstance->c85_hb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_hb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_hb_SignalExportProp.decimate = 0;
  chartInstance->c85_hb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_hb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[33U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION", 1,
      &chartInstance->c85_hb_SignalExportProp, 2103U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[33U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION", 5, c85_yb, c85_ac, 1,
      2103U);
  }

  chartInstance->c85_ib_SignalExportProp.logName = "";
  chartInstance->c85_ib_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.READY";
  chartInstance->c85_ib_SignalExportProp.useCustomName = 0;
  chartInstance->c85_ib_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_ib_SignalExportProp.decimate = 0;
  chartInstance->c85_ib_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_ib_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[34U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/READY", 1,
      &chartInstance->c85_ib_SignalExportProp, 2104U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[35U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2", 4, c85_bc,
      c85_cc, sizeof(uint32_T), 1, 2090U);
  }

  chartInstance->c85_jb_SignalExportProp.logName = "";
  chartInstance->c85_jb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2";
  chartInstance->c85_jb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_jb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_jb_SignalExportProp.decimate = 0;
  chartInstance->c85_jb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_jb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[35U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2", 1,
      &chartInstance->c85_jb_SignalExportProp, 2090U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[35U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2", 4, c85_dc,
      c85_ec, 1, 2090U);
  }

  chartInstance->c85_kb_SignalExportProp.logName = "";
  chartInstance->c85_kb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_kb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_kb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_kb_SignalExportProp.decimate = 0;
  chartInstance->c85_kb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_kb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[36U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2/REQUEST_OFF",
      1, &chartInstance->c85_kb_SignalExportProp, 2091U);
  }

  chartInstance->c85_lb_SignalExportProp.logName = "";
  chartInstance->c85_lb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_lb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_lb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_lb_SignalExportProp.decimate = 0;
  chartInstance->c85_lb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_lb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[37U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2/REQUEST_ON",
      1, &chartInstance->c85_lb_SignalExportProp, 2110U);
  }

  chartInstance->c85_mb_SignalExportProp.logName = "";
  chartInstance->c85_mb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.Wait";
  chartInstance->c85_mb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_mb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_mb_SignalExportProp.decimate = 0;
  chartInstance->c85_mb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_mb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[38U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_REDUCTION_LIMITATION.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_REDUCTION_LIMITATION/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_mb_SignalExportProp, 2109U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[39U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION", 3, c85_fc, c85_gc, sizeof
      (uint32_T), 1, 2081U);
  }

  chartInstance->c85_nb_SignalExportProp.logName = "";
  chartInstance->c85_nb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION";
  chartInstance->c85_nb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_nb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_nb_SignalExportProp.decimate = 0;
  chartInstance->c85_nb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_nb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[39U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION", 1,
      &chartInstance->c85_nb_SignalExportProp, 2081U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[39U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION", 5, c85_hc, c85_ic, 1, 2081U);
  }

  chartInstance->c85_ob_SignalExportProp.logName = "";
  chartInstance->c85_ob_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.READY";
  chartInstance->c85_ob_SignalExportProp.useCustomName = 0;
  chartInstance->c85_ob_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_ob_SignalExportProp.decimate = 0;
  chartInstance->c85_ob_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_ob_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[40U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.READY",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/READY", 1,
      &chartInstance->c85_ob_SignalExportProp, 2100U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[41U] & 1) {
    sdi_register_child_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2", 4, c85_jc, c85_kc,
      sizeof(uint32_T), 1, 2086U);
  }

  chartInstance->c85_pb_SignalExportProp.logName = "";
  chartInstance->c85_pb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2";
  chartInstance->c85_pb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_pb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_pb_SignalExportProp.decimate = 0;
  chartInstance->c85_pb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_pb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[41U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2", 1,
      &chartInstance->c85_pb_SignalExportProp, 2086U);
  }

  if (chartInstance->c85_sdiLoggedStatesBuffer[41U] & 2) {
    sdi_register_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2", 4, c85_lc, c85_mc, 1,
      2086U);
  }

  chartInstance->c85_qb_SignalExportProp.logName = "";
  chartInstance->c85_qb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.REQUEST_OFF";
  chartInstance->c85_qb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_qb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_qb_SignalExportProp.decimate = 0;
  chartInstance->c85_qb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_qb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[42U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.REQUEST_OFF",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2/REQUEST_OFF", 1,
      &chartInstance->c85_qb_SignalExportProp, 2087U);
  }

  chartInstance->c85_rb_SignalExportProp.logName = "";
  chartInstance->c85_rb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.REQUEST_ON";
  chartInstance->c85_rb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_rb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_rb_SignalExportProp.decimate = 0;
  chartInstance->c85_rb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_rb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[43U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.REQUEST_ON",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2/REQUEST_ON", 1,
      &chartInstance->c85_rb_SignalExportProp, 2085U);
  }

  chartInstance->c85_sb_SignalExportProp.logName = "";
  chartInstance->c85_sb_SignalExportProp.signalName =
    "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.Wait";
  chartInstance->c85_sb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_sb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_sb_SignalExportProp.decimate = 0;
  chartInstance->c85_sb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_sb_SignalExportProp.decimation = 2U;
  if (chartInstance->c85_sdiLoggedStatesBuffer[44U] & 4) {
    sdi_register_self_activity_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_REDUCTION_GRU.ON.LOAD_LIMITATION.REQUEST_DO_2.Wait",
      "LOAD_REDUCTION_GRU/ON/LOAD_LIMITATION/REQUEST_DO_2/Wait", 1,
      &chartInstance->c85_sb_SignalExportProp, 2105U);
  }

  chartInstance->c85_tb_SignalExportProp.logName = "";
  chartInstance->c85_tb_SignalExportProp.signalName = "DO_LR_REQ_2_PMS_ACT";
  chartInstance->c85_tb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_tb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_tb_SignalExportProp.decimate = 0;
  chartInstance->c85_tb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_tb_SignalExportProp.decimation = 1U;
  if (chartInstance->c85_sdiLoggedDataBuffer[0U]) {
    sdi_register_builtin_data_type_signal(&chartInstance->c85_sdiBlockInfo,
      "DO_LR_REQ_2_PMS_ACT", "", 1, c85_nc, 1, 0, 0, 0,
      &chartInstance->c85_tb_SignalExportProp, "", 1930U);
    sdi_register_base_address(&chartInstance->c85_sdiBlockInfo,
      &chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 1930U);
  }

  chartInstance->c85_ub_SignalExportProp.logName = "";
  chartInstance->c85_ub_SignalExportProp.signalName = "DO_LR_REQ_PMS_ACT";
  chartInstance->c85_ub_SignalExportProp.useCustomName = 0;
  chartInstance->c85_ub_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_ub_SignalExportProp.decimate = 0;
  chartInstance->c85_ub_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_ub_SignalExportProp.decimation = 1U;
  if (chartInstance->c85_sdiLoggedDataBuffer[1U]) {
    sdi_register_builtin_data_type_signal(&chartInstance->c85_sdiBlockInfo,
      "DO_LR_REQ_PMS_ACT", "", 1, c85_oc, 1, 0, 0, 0,
      &chartInstance->c85_ub_SignalExportProp, "", 2111U);
    sdi_register_base_address(&chartInstance->c85_sdiBlockInfo,
      &chartInstance->c85_DO_LR_REQ_PMS_ACT, 2111U);
  }

  chartInstance->c85_vb_SignalExportProp.logName = "";
  chartInstance->c85_vb_SignalExportProp.signalName = "LOAD_LIMIT_STEP";
  chartInstance->c85_vb_SignalExportProp.useCustomName = 0;
  chartInstance->c85_vb_SignalExportProp.limitDataPoints = 0;
  chartInstance->c85_vb_SignalExportProp.decimate = 0;
  chartInstance->c85_vb_SignalExportProp.maxPoints = 5000U;
  chartInstance->c85_vb_SignalExportProp.decimation = 1U;
  if (chartInstance->c85_sdiLoggedDataBuffer[2U]) {
    sdi_register_builtin_data_type_signal(&chartInstance->c85_sdiBlockInfo,
      "LOAD_LIMIT_STEP", "", 1, c85_pc, 1, 0, 0, 0,
      &chartInstance->c85_vb_SignalExportProp, "", 2159U);
    sdi_register_base_address(&chartInstance->c85_sdiBlockInfo,
      &chartInstance->c85_LOAD_LIMIT_STEP, 2159U);
  }
}

static void c85_sdiTerminatec85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  sdi_database_terminate(&chartInstance->c85_sdiBlockInfo);
}

static void initSimStructsc85_ECU_baseline_S(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c85_enter_internal_OFF(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK = 1U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 3, 2147U, (int32_T)
    (chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK == 1));
  chartInstance->c85_JITTransitionAnimation[69U] = 1U;
  chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK = c85_IN_CONVER;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 3, 2147U,
    &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
    (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 3, 2147U, 1);
  chartInstance->c85_temporalCounter_i1 = 0U;
  chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK =
    c85_finally_IN_CONVER;
  chartInstance->c85_is_active_LOAD_MAX = 1U;
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 5, 2136U, (int32_T)
    (chartInstance->c85_is_active_LOAD_MAX == 1));
  chartInstance->c85_JITTransitionAnimation[67U] = 1U;
  chartInstance->c85_is_LOAD_MAX = c85_IN_READY;
  c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
    &chartInstance->c85_is_LOAD_MAX);
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 1U));
  c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
    (chartInstance->c85_is_LOAD_MAX == 2U));
  c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 5, 2136U, 1);
  chartInstance->c85_is_finally_LOAD_MAX = c85_finally_IN_READY;
  c85_enter_atomic_READY(chartInstance);
}

static void c85_LOAD_MAX(SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_MAX) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 0, c85_IN_READY);
    c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
      (chartInstance->S, 2153U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)];
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 74U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      74U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 74U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c85_b_temp = c85_temp;
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 74U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 74U, 1U,
         chartInstance->c85_LOAD_LIMIT_STEP, 1.0, -1, 0U,
         chartInstance->c85_LOAD_LIMIT_STEP == 1.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      74U, 0U, c85_b_temp != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[74U] = 1U;
      chartInstance->c85_is_finally_LOAD_MAX = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 2U));
      chartInstance->c85_is_LOAD_MAX = c85_IN_READY1;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
        &chartInstance->c85_is_LOAD_MAX);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 5, 2136U, 2);
      chartInstance->c85_is_finally_LOAD_MAX = c85_finally_IN_READY1;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2154U, 7, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2154U, 31, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
    } else {
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2125U, 6, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2125U, 30, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = false;
      chartInstance->c85_DO_LR_REQ_PMS_ACT = 0.0;
      c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
        &chartInstance->c85_DO_LR_REQ_PMS_ACT);
      covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                        chartInstance->c85_DO_LR_REQ_PMS_ACT);
      chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 0.0;
      c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
        &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
      covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                        chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
      chartInstance->c85_LOAD_LIMIT_STEP = 0.0;
      c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
        &chartInstance->c85_LOAD_LIMIT_STEP);
      covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                        chartInstance->c85_LOAD_LIMIT_STEP);
    }
    break;

   case c85_IN_READY1:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 0, c85_IN_READY1);
    c85_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
      (chartInstance->S, 2156U, 14, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)]
      - (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      2156U, 37, 5, 0U, (int32_T)DEF_LOAD_REDUC_HYSTERESIS, 0, 4999)];
    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      75U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 75U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      75U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d1, -1, 3U,
      sECU_baseline_SLocalData.m_m_LAI_LOAD <= c85_d1) != 0U) != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[75U] = 1U;
      chartInstance->c85_is_finally_LOAD_MAX = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 2U));
      chartInstance->c85_is_LOAD_MAX = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
        &chartInstance->c85_is_LOAD_MAX);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
        (chartInstance->c85_is_LOAD_MAX == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 5, 2136U, 1);
      chartInstance->c85_is_finally_LOAD_MAX = c85_finally_IN_READY;
      c85_enter_atomic_READY(chartInstance);
    } else {
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2154U, 7, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2154U, 31, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
      (chartInstance->c85_is_LOAD_MAX == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
      (chartInstance->c85_is_LOAD_MAX == 2U));
    break;
  }
}

static void c85_enter_atomic_READY(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2125U,
    6, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = false;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2125U,
    30, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = false;
  chartInstance->c85_DO_LR_REQ_PMS_ACT = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                    chartInstance->c85_DO_LR_REQ_PMS_ACT);
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                    chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  chartInstance->c85_LOAD_LIMIT_STEP = 0.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
    &chartInstance->c85_LOAD_LIMIT_STEP);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                    chartInstance->c85_LOAD_LIMIT_STEP);
}

static void c85_ON(SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c85_out;
  boolean_T c85_temp;
  c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 2U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
    2U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 0.0, -1, 0U,
    sECU_baseline_SLocalData.m_m_LR_MODE == 0.0) != 0U);
  if (c85_temp) {
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 2U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      2U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LL_MODE == 0.0) != 0U);
  }

  c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U, 2U,
    0U, c85_temp != 0U);
  if (c85_out) {
    chartInstance->c85_JITTransitionAnimation[2U] = 1U;
    switch (chartInstance->c85_is_LOAD_LIMITATION) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 1, c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 1,
                        c85_IN_REQUEST_DO_2);
      c85_f_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
        &chartInstance->c85_d_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 1, 0);
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_LIMITATION = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 39, 2081U, (int32_T)
      (chartInstance->c85_is_active_LOAD_LIMITATION == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
      &chartInstance->c85_is_LOAD_LIMITATION);
    switch (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 1,
                        c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
        c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 1,
                        c85_IN_REQUEST_DO_2);
      c85_e_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
        &chartInstance->c85_f_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 1, 0);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 33, 2103U, (int32_T)
      (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
      &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
    switch (chartInstance->c85_is_LOAD_REDUCTION) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 1,
                        c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 1,
                        c85_IN_REQUEST_DO_2);
      c85_d_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
        &chartInstance->c85_b_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 1, 0);
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_REDUCTION = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 27, 2076U, (int32_T)
      (chartInstance->c85_is_active_LOAD_REDUCTION == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
      &chartInstance->c85_is_LOAD_REDUCTION);
    switch (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 1,
                        c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
        c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 1,
                        c85_IN_REQUEST_DO_2);
      c85_c_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
        &chartInstance->c85_e_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 1, 0);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 21, 1878U, (int32_T)
      (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
      &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
    switch (chartInstance->c85_is_LOAD_LIMITATION_2) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 1,
                        c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 1,
                        c85_IN_REQUEST_DO_2);
      c85_b_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
        &chartInstance->c85_c_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 1, 0);
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_LIMITATION_2 = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 15, 1867U, (int32_T)
      (chartInstance->c85_is_active_LOAD_LIMITATION_2 == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
      &chartInstance->c85_is_LOAD_LIMITATION_2);
    switch (chartInstance->c85_is_LOAD_REDUCTION_2) {
     case c85_IN_READY:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 1,
                        c85_IN_READY);
      chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      break;

     case c85_IN_REQUEST_DO_2:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 1,
                        c85_IN_REQUEST_DO_2);
      c85_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
        &chartInstance->c85_is_REQUEST_DO_2);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 1, 0);
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      break;
    }

    chartInstance->c85_is_active_LOAD_REDUCTION_2 = 0U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 9, 1871U, (int32_T)
      (chartInstance->c85_is_active_LOAD_REDUCTION_2 == 1));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 0);
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
      &chartInstance->c85_is_LOAD_REDUCTION_2);
    chartInstance->c85_tp_ON = 0U;
    chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
    chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_OFF;
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 1, 1318U,
      &chartInstance->c85_is_LOAD_REDUCTION_GRU);
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 1, 1318U, 1);
    chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_finally_IN_OFF;
    c85_enter_internal_OFF(chartInstance);
  } else {
    c85_LOAD_REDUCTION_2(chartInstance);
    c85_LOAD_LIMITATION_2(chartInstance);
    c85_LOAD_REDUCTION_LIMITATION_2(chartInstance);
    c85_LOAD_REDUCTION(chartInstance);
    c85_LOAD_REDUCTION_LIMITATION(chartInstance);
    c85_LOAD_LIMITATION(chartInstance);
  }
}

static void c85_LOAD_REDUCTION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  real_T c85_d2;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_REDUCTION_2) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 14U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      14U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 14U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 14U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 0.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 0.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      14U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[14U] = 1U;
      chartInstance->c85_JITTransitionAnimation[22U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        1879U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] = c85_MAX
        (chartInstance, sECU_baseline_SLocalData.m_m_LAI_LOAD -
         (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1879U, 45, 5, 0U, (int32_T)DEF_LOAD_REDUC, 0, 4999)],
         (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          1879U, 68, 5, 0U, (int32_T)DEF_ABS_LOAD_LIMIT, 0, 4999)]);
      c85_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 1879U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)];
      sf_mex_printf("%s =\\n", "LAO[AO_MAX_AVAIL_LOAD]");
      sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d1);
      chartInstance->c85_JITTransitionAnimation[21U] = 1U;
      chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
        &chartInstance->c85_is_LOAD_REDUCTION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      chartInstance->c85_JITTransitionAnimation[39U] = 1U;
      chartInstance->c85_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
        &chartInstance->c85_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
        (chartInstance->c85_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
        (chartInstance->c85_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
        (chartInstance->c85_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_finally_IN_Wait;
      chartInstance->c85_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 28U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      28U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 28U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 28U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 0.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      28U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[28U] = 1U;
      c85_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
        &chartInstance->c85_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
        &chartInstance->c85_is_LOAD_REDUCTION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 1864U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 18U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          18U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 18U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[18U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
            &chartInstance->c85_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1856U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1856U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1866U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1866U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
          &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                          chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        c85_d2 = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d2);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 31U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          31U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 31U, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[31U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
            &chartInstance->c85_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[32U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 11, 1920U,
            &chartInstance->c85_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
            (chartInstance->c85_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 11, 1920U, 3);
          chartInstance->c85_is_finally_LOAD_REDUCTION_2 =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1856U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1856U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
          (chartInstance->c85_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
          (chartInstance->c85_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
          (chartInstance->c85_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 26, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
    break;
  }
}

static void c85_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c85_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 28, 1, 0);
    chartInstance->c85_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 12, 1856U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 13, 1866U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 14, 1956U, (int32_T)
      (chartInstance->c85_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 1866U,
    11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 1866U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                    chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

static void c85_LOAD_LIMITATION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_LIMITATION_2) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 20U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      20U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 0.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 20U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 20U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      20U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[20U] = 1U;
      chartInstance->c85_JITTransitionAnimation[15U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        1859U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] =
        (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        1859U, 26, 5, 0U, (int32_T)DEF_LOAD_LIMIT, 0, 4999)];
      chartInstance->c85_JITTransitionAnimation[17U] = 1U;
      chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
        &chartInstance->c85_is_LOAD_LIMITATION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      chartInstance->c85_JITTransitionAnimation[35U] = 1U;
      chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
        &chartInstance->c85_c_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
        (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
        (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
        (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 1);
      chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_finally_IN_Wait;
      chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 29U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      29U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 0.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 29U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 29U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      29U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[29U] = 1U;
      c85_b_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
        &chartInstance->c85_c_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
        &chartInstance->c85_is_LOAD_LIMITATION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 1);
      chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_c_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 1868U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 19U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          19U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 19U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[19U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
            &chartInstance->c85_c_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 2);
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_b_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1877U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1877U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1869U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1869U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
          &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                          chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        c85_d1 = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d1);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 33U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          33U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 33U, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[33U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
            &chartInstance->c85_c_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 2);
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_b_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[34U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 17, 1857U,
            &chartInstance->c85_c_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
            (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 17, 1857U, 3);
          chartInstance->c85_is_finally_LOAD_LIMITATION_2 =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_c_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1877U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1877U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
          (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
          (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
          (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 14, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
      (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
      (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
    break;
  }
}

static void c85_b_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c85_c_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 16, 1, 0);
    chartInstance->c85_c_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 18, 1877U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 19, 1869U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 20, 1953U, (int32_T)
      (chartInstance->c85_c_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_b_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 1869U,
    11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 1869U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                    chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

static void c85_LOAD_REDUCTION_LIMITATION_2(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  real_T c85_d2;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 26U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      26U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 26U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 26U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      26U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[26U] = 1U;
      chartInstance->c85_JITTransitionAnimation[27U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        1891U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] = c85_MIN
        (chartInstance, (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
         (chartInstance->S, 1891U, 34, 5, 0U, (int32_T)DEF_LOAD_LIMIT, 0, 4999)],
         c85_MAX(chartInstance, sECU_baseline_SLocalData.m_m_LAI_LOAD -
                 (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 1891U, 72, 5, 0U, (int32_T)DEF_LOAD_REDUC, 0,
                  4999)], (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 1891U, 95, 5, 0U, (int32_T)
                  DEF_ABS_LOAD_LIMIT, 0, 4999)]));
      c85_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 1891U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)];
      sf_mex_printf("%s =\\n", "LAO[AO_MAX_AVAIL_LOAD]");
      sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d1);
      chartInstance->c85_JITTransitionAnimation[24U] = 1U;
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
        c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
        &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      chartInstance->c85_JITTransitionAnimation[38U] = 1U;
      chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
        &chartInstance->c85_e_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
        (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
        (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
        (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
        c85_finally_IN_Wait;
      chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 30U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      30U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 30U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 30U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      30U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[30U] = 1U;
      c85_c_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
        &chartInstance->c85_e_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
        &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
        c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_e_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 1884U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 23U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          23U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 23U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[23U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
            &chartInstance->c85_e_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_c_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1892U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1892U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1883U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 1883U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
          &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                          chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
        c85_d2 = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d2);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 36U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          36U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 36U, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_2_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[36U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
            &chartInstance->c85_e_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_c_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[37U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 23, 1863U,
            &chartInstance->c85_e_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
            (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 23, 1863U, 3);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_e_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1892U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)] = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1892U, 12, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0,
             89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
          (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
          (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
          (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 38, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
    break;
  }
}

static void c85_c_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c85_e_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 40, 1, 0);
    chartInstance->c85_e_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 24, 1892U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 25, 1883U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 26, 1954U, (int32_T)
      (chartInstance->c85_e_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_c_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 1883U,
    11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 1883U, 11, 3, 146U, (int32_T)DO_LR_REQ_2_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_2_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_2_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 0, 1930U,
    &chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 658U,
                    chartInstance->c85_DO_LR_REQ_2_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_2_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_2_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

static void c85_LOAD_REDUCTION(SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  real_T c85_d2;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_REDUCTION) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 46U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      46U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 46U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 46U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 0.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 0.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      46U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[46U] = 1U;
      chartInstance->c85_JITTransitionAnimation[47U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        2072U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] = c85_MAX
        (chartInstance, sECU_baseline_SLocalData.m_m_LAI_LOAD -
         (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          2072U, 45, 5, 0U, (int32_T)DEF_LOAD_REDUC, 0, 4999)],
         (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
          2072U, 68, 5, 0U, (int32_T)DEF_ABS_LOAD_LIMIT, 0, 4999)]);
      c85_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 2072U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)];
      sf_mex_printf("%s =\\n", "LAO[AO_MAX_AVAIL_LOAD]");
      sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d1);
      chartInstance->c85_JITTransitionAnimation[48U] = 1U;
      chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
        &chartInstance->c85_is_LOAD_REDUCTION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      chartInstance->c85_JITTransitionAnimation[44U] = 1U;
      chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
        &chartInstance->c85_b_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
        (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
        (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
        (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION = c85_finally_IN_Wait;
      chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 51U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      51U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 51U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 51U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 0.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      51U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[51U] = 1U;
      c85_d_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
        &chartInstance->c85_b_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_REDUCTION = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
        &chartInstance->c85_is_LOAD_REDUCTION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION = c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_b_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 2078U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 52U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          52U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 52U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[52U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
            &chartInstance->c85_b_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_d_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2068U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2068U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2066U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 2066U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
          &chartInstance->c85_DO_LR_REQ_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                          chartInstance->c85_DO_LR_REQ_PMS_ACT);
        c85_d2 = chartInstance->c85_DO_LR_REQ_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d2);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 49U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          49U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 49U, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[49U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
            &chartInstance->c85_b_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_d_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[45U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 29, 2065U,
            &chartInstance->c85_b_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
            (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 29, 2065U, 3);
          chartInstance->c85_is_finally_LOAD_REDUCTION =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_b_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2068U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2068U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
          (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
          (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
          (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 20, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_REDUCTION = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION == 2U));
    break;
  }
}

static void c85_d_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c85_b_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_REDUCTION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 22, 1, 0);
    chartInstance->c85_b_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 30, 2068U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 31, 2066U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 32, 2080U, (int32_T)
      (chartInstance->c85_b_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_d_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2066U,
    11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 2066U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                    chartInstance->c85_DO_LR_REQ_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

static void c85_LOAD_REDUCTION_LIMITATION(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  real_T c85_d2;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 42U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      42U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 42U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 42U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      42U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[42U] = 1U;
      chartInstance->c85_JITTransitionAnimation[43U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        2063U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] = c85_MIN
        (chartInstance, (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
         (chartInstance->S, 2063U, 34, 5, 0U, (int32_T)DEF_LOAD_LIMIT, 0, 4999)],
         c85_MAX(chartInstance, sECU_baseline_SLocalData.m_m_LAI_LOAD -
                 (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 2063U, 72, 5, 0U, (int32_T)DEF_LOAD_REDUC, 0,
                  4999)], (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check
                 (chartInstance->S, 2063U, 95, 5, 0U, (int32_T)
                  DEF_ABS_LOAD_LIMIT, 0, 4999)]));
      c85_d1 = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
        (chartInstance->S, 2063U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)];
      sf_mex_printf("%s =\\n", "LAO[AO_MAX_AVAIL_LOAD]");
      sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d1);
      chartInstance->c85_JITTransitionAnimation[40U] = 1U;
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
        c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
        &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      chartInstance->c85_JITTransitionAnimation[53U] = 1U;
      chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
        &chartInstance->c85_f_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
        (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
        (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
        (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
        c85_finally_IN_Wait;
      chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 41U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      41U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 41U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 41U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      41U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[41U] = 1U;
      c85_e_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
        &chartInstance->c85_f_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
        &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 1);
      chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
        c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_f_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 2094U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 59U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          59U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 59U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[59U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
            &chartInstance->c85_f_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_e_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2091U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2091U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2110U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 2110U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
          &chartInstance->c85_DO_LR_REQ_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                          chartInstance->c85_DO_LR_REQ_PMS_ACT);
        c85_d2 = chartInstance->c85_DO_LR_REQ_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d2);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 54U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          54U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 54U, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[54U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
            &chartInstance->c85_f_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 2);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_e_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[57U] = 1U;
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 35, 2090U,
            &chartInstance->c85_f_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
            (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 35, 2090U, 3);
          chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_f_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2091U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2091U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
          (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
          (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
          (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 32, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
    break;
  }
}

static void c85_e_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c85_f_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
      c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 34, 1, 0);
    chartInstance->c85_f_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 36, 2091U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 37, 2110U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 38, 2109U, (int32_T)
      (chartInstance->c85_f_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_e_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2110U,
    11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 2110U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                    chartInstance->c85_DO_LR_REQ_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

static void c85_LOAD_LIMITATION(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  real_T c85_d1;
  boolean_T c85_b;
  boolean_T c85_b1;
  boolean_T c85_b2;
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_out;
  boolean_T c85_temp;
  switch (chartInstance->c85_is_LOAD_LIMITATION) {
   case c85_IN_READY:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 0, c85_IN_READY);
    c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      65U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 0.0) != 0U);
    if (c85_temp) {
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 65U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 65U, 1U, sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      65U, 0U, c85_temp != 0U);
    if (c85_out) {
      chartInstance->c85_JITTransitionAnimation[65U] = 1U;
      chartInstance->c85_JITTransitionAnimation[60U] = 1U;
      sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check(chartInstance->S,
        2095U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0, 14)] =
        (*chartInstance->c85_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        2095U, 26, 5, 0U, (int32_T)DEF_LOAD_LIMIT, 0, 4999)];
      chartInstance->c85_JITTransitionAnimation[66U] = 1U;
      chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_REQUEST_DO_2;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
        &chartInstance->c85_is_LOAD_LIMITATION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      chartInstance->c85_JITTransitionAnimation[55U] = 1U;
      chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_Wait;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
        &chartInstance->c85_d_is_REQUEST_DO_2);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
        (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
        (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
        (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 2);
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 1);
      chartInstance->c85_is_finally_LOAD_LIMITATION = c85_finally_IN_Wait;
      chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_b_finally_IN_Wait;
    }
    break;

   case c85_IN_REQUEST_DO_2:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 0,
                      c85_IN_REQUEST_DO_2);
    c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 63U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      63U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 0.0, -1, 0U,
      sECU_baseline_SLocalData.m_m_LR_MODE == 0.0) != 0U);
    if (c85_b_temp) {
      c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 63U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c85_covrtInstance, 5U, 63U, 1U,
         sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
    }

    c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
      63U, 0U, (!c85_b_temp) != 0U);
    if (c85_b_out) {
      chartInstance->c85_JITTransitionAnimation[63U] = 1U;
      c85_f_exit_internal_REQUEST_DO_2(chartInstance);
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 0);
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
        &chartInstance->c85_d_is_REQUEST_DO_2);
      chartInstance->c85_is_LOAD_LIMITATION = c85_IN_READY;
      c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
        &chartInstance->c85_is_LOAD_LIMITATION);
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
        (chartInstance->c85_is_LOAD_LIMITATION == 2U));
      c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 1);
      chartInstance->c85_is_finally_LOAD_LIMITATION = c85_finally_IN_READY;
    } else {
      switch (chartInstance->c85_d_is_REQUEST_DO_2) {
       case c85_IN_REQUEST_OFF:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 0,
                          c85_IN_REQUEST_OFF);
        c85_d = sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
          (chartInstance->S, 2101U, 13, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
           14)];
        c85_d_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 64U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          64U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 64U, 0U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD, c85_d, -1, 4U,
           sECU_baseline_SLocalData.m_m_LAI_LOAD > c85_d) != 0U) != 0U);
        if (c85_d_out) {
          chartInstance->c85_JITTransitionAnimation[64U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
            &chartInstance->c85_d_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 2);
          chartInstance->c85_is_finally_LOAD_LIMITATION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_f_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2087U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b1 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2087U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b1);
        }
        break;

       case c85_IN_REQUEST_ON:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 0,
                          c85_IN_REQUEST_ON);
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2085U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
        c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 2085U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
        sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
        chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
          &chartInstance->c85_DO_LR_REQ_PMS_ACT);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                          chartInstance->c85_DO_LR_REQ_PMS_ACT);
        c85_d1 = chartInstance->c85_DO_LR_REQ_PMS_ACT;
        sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
        sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6,
                    c85_d1);
        break;

       case c85_IN_Wait:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 0,
                          c85_IN_Wait);
        c85_c_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 58U, 0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          58U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 58U, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT, 1.0, -1, 0U,
           chartInstance->c85_DO_LR_REQ_PMS_ACT == 1.0) != 0U) != 0U);
        if (c85_c_out) {
          chartInstance->c85_JITTransitionAnimation[58U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_REQUEST_ON;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
            &chartInstance->c85_d_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 3);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 2);
          chartInstance->c85_is_finally_LOAD_LIMITATION =
            c85_finally_IN_REQUEST_ON;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_ON;
          c85_f_enter_atomic_REQUEST_ON(chartInstance);
        } else {
          chartInstance->c85_JITTransitionAnimation[56U] = 1U;
          chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_REQUEST_OFF;
          c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 41, 2086U,
            &chartInstance->c85_d_is_REQUEST_DO_2);
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
            (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 4);
          c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 41, 2086U, 3);
          chartInstance->c85_is_finally_LOAD_LIMITATION =
            c85_finally_IN_REQUEST_OFF;
          chartInstance->c85_d_is_finally_REQUEST_DO_2 =
            c85_b_finally_IN_REQUEST_OFF;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2087U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)]
            = false;
          c85_b2 = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2087U, 12, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
          sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
          sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3,
                      c85_b2);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
          (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
          (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
          (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 8, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c85_is_LOAD_LIMITATION = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
      (chartInstance->c85_is_LOAD_LIMITATION == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
      (chartInstance->c85_is_LOAD_LIMITATION == 2U));
    break;
  }
}

static void c85_f_exit_internal_REQUEST_DO_2(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  switch (chartInstance->c85_d_is_REQUEST_DO_2) {
   case c85_IN_REQUEST_OFF:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 1,
                      c85_IN_REQUEST_OFF);
    chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_REQUEST_ON:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 1,
                      c85_IN_REQUEST_ON);
    chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
    break;

   case c85_IN_Wait:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 1, c85_IN_Wait);
    chartInstance->c85_is_finally_LOAD_LIMITATION = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_finally_REQUEST_DO_2 = c85_IN_NO_ACTIVE_LEAF;
    chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 10, 1, 0);
    chartInstance->c85_d_is_REQUEST_DO_2 = c85_IN_NO_ACTIVE_CHILD;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 42, 2087U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 43, 2085U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 2U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 44, 2105U, (int32_T)
      (chartInstance->c85_d_is_REQUEST_DO_2 == 3U));
    break;
  }
}

static void c85_f_enter_atomic_REQUEST_ON(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c85_d;
  boolean_T c85_b;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2085U,
    11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)] = true;
  c85_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 2085U, 11, 3, 146U, (int32_T)DO_LR_REQ_PMS, 0, 89)];
  sf_mex_printf("%s =\\n", "LDO[DO_LR_REQ_PMS]");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c85_b);
  chartInstance->c85_DO_LR_REQ_PMS_ACT = 1.0;
  c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 1, 2111U,
    &chartInstance->c85_DO_LR_REQ_PMS_ACT);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 659U,
                    chartInstance->c85_DO_LR_REQ_PMS_ACT);
  c85_d = chartInstance->c85_DO_LR_REQ_PMS_ACT;
  sf_mex_printf("%s =\\n", "DO_LR_REQ_PMS_ACT");
  sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_d);
}

const mxArray *sf_c85_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c85_nameCaptureInfo = NULL;
  c85_nameCaptureInfo = NULL;
  sf_mex_assign(&c85_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c85_nameCaptureInfo;
}

static void c85_broadcast_Timer_c85_ECU_baseline_S
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c85_b_out;
  boolean_T c85_b_temp;
  boolean_T c85_c_out;
  boolean_T c85_d_out;
  boolean_T c85_guard1;
  boolean_T c85_out;
  boolean_T c85_temp;
  chartInstance->c85_sfEvent = c85_event_Timer;
  if (chartInstance->c85_is_active_c85_ECU_baseline_S == 0U) {
    chartInstance->c85_is_active_c85_ECU_baseline_S = 1U;
    chartInstance->c85_is_active_LOAD_REDUCTION_GRU = 1U;
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 1, 1318U, (int32_T)
      (chartInstance->c85_is_active_LOAD_REDUCTION_GRU == 1));
    chartInstance->c85_JITTransitionAnimation[0U] = 1U;
    chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_OFF;
    c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 1, 1318U,
      &chartInstance->c85_is_LOAD_REDUCTION_GRU);
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
    c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
      (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
    c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 1, 1318U, 1);
    chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_finally_IN_OFF;
    c85_enter_internal_OFF(chartInstance);
  } else {
    switch (chartInstance->c85_is_LOAD_REDUCTION_GRU) {
     case c85_IN_OFF:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 0, 0, c85_IN_OFF);
      c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 1U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance,
        5U, 1U, 0U, sECU_baseline_SLocalData.m_m_LR_MODE, 1.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_LR_MODE == 1.0) != 0U);
      if (!c85_temp) {
        c85_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 1U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c85_covrtInstance, 5U, 1U, 1U,
           sECU_baseline_SLocalData.m_m_LL_MODE, 1.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_LL_MODE == 1.0) != 0U);
      }

      c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U,
        1U, 0U, c85_temp != 0U);
      if (c85_out) {
        chartInstance->c85_JITTransitionAnimation[1U] = 1U;
        chartInstance->c85_LOAD_LIMIT_STEP = 0.0;
        c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
          &chartInstance->c85_LOAD_LIMIT_STEP);
        covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                          chartInstance->c85_LOAD_LIMIT_STEP);
        switch (chartInstance->c85_is_LOAD_MAX) {
         case c85_IN_READY:
          covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 1,
                            c85_IN_READY);
          chartInstance->c85_is_finally_LOAD_MAX = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 2U));
          break;

         case c85_IN_READY1:
          covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 1,
                            c85_IN_READY1);
          chartInstance->c85_is_finally_LOAD_MAX = c85_IN_NO_ACTIVE_LEAF;
          chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 2U));
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 4, 1, 0);
          chartInstance->c85_is_LOAD_MAX = c85_IN_NO_ACTIVE_CHILD;
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 6, 2125U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 1U));
          c85_sdiStreamingWrapperFcn(chartInstance, 4, 7, 2154U, (int32_T)
            (chartInstance->c85_is_LOAD_MAX == 2U));
          break;
        }

        chartInstance->c85_is_active_LOAD_MAX = 0U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 5, 2136U, (int32_T)
          (chartInstance->c85_is_active_LOAD_MAX == 1));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 5, 2136U, 0);
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 5, 2136U,
          &chartInstance->c85_is_LOAD_MAX);
        chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK =
          c85_IN_NO_ACTIVE_LEAF;
        chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK =
          c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
          (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
        chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK = 0U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 3, 2147U, (int32_T)
          (chartInstance->c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK == 1));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 3, 2147U, 0);
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 3, 2147U,
          &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK);
        chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_LEAF;
        chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_CHILD;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
        chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_ON;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 1, 1318U,
          &chartInstance->c85_is_LOAD_REDUCTION_GRU);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 1, 1318U, 2);
        chartInstance->c85_tp_ON = 1U;
        chartInstance->c85_is_finally_LOAD_REDUCTION_GRU = c85_finally_IN_ON;
        chartInstance->c85_is_active_LOAD_REDUCTION_2 = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 9, 1871U, (int32_T)
          (chartInstance->c85_is_active_LOAD_REDUCTION_2 == 1));
        chartInstance->c85_JITTransitionAnimation[13U] = 1U;
        chartInstance->c85_is_LOAD_REDUCTION_2 = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 9, 1871U,
          &chartInstance->c85_is_LOAD_REDUCTION_2);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 10, 1855U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 11, 1920U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_2 == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 9, 1871U, 1);
        chartInstance->c85_is_finally_LOAD_REDUCTION_2 = c85_finally_IN_READY;
        chartInstance->c85_is_active_LOAD_LIMITATION_2 = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 15, 1867U, (int32_T)
          (chartInstance->c85_is_active_LOAD_LIMITATION_2 == 1));
        chartInstance->c85_JITTransitionAnimation[16U] = 1U;
        chartInstance->c85_is_LOAD_LIMITATION_2 = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 15, 1867U,
          &chartInstance->c85_is_LOAD_LIMITATION_2);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 16, 1876U, (int32_T)
          (chartInstance->c85_is_LOAD_LIMITATION_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 17, 1857U, (int32_T)
          (chartInstance->c85_is_LOAD_LIMITATION_2 == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 15, 1867U, 1);
        chartInstance->c85_is_finally_LOAD_LIMITATION_2 = c85_finally_IN_READY;
        chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 21, 1878U, (int32_T)
          (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION_2 == 1));
        chartInstance->c85_JITTransitionAnimation[25U] = 1U;
        chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 21, 1878U,
          &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 22, 1849U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 23, 1863U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION_2 == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 21, 1878U, 1);
        chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION_2 =
          c85_finally_IN_READY;
        chartInstance->c85_is_active_LOAD_REDUCTION = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 27, 2076U, (int32_T)
          (chartInstance->c85_is_active_LOAD_REDUCTION == 1));
        chartInstance->c85_JITTransitionAnimation[50U] = 1U;
        chartInstance->c85_is_LOAD_REDUCTION = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 27, 2076U,
          &chartInstance->c85_is_LOAD_REDUCTION);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 28, 2064U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 29, 2065U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 27, 2076U, 1);
        chartInstance->c85_is_finally_LOAD_REDUCTION = c85_finally_IN_READY;
        chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 33, 2103U, (int32_T)
          (chartInstance->c85_is_active_LOAD_REDUCTION_LIMITATION == 1));
        chartInstance->c85_JITTransitionAnimation[61U] = 1U;
        chartInstance->c85_is_LOAD_REDUCTION_LIMITATION = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 33, 2103U,
          &chartInstance->c85_is_LOAD_REDUCTION_LIMITATION);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 34, 2104U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 35, 2090U, (int32_T)
          (chartInstance->c85_is_LOAD_REDUCTION_LIMITATION == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 33, 2103U, 1);
        chartInstance->c85_is_finally_LOAD_REDUCTION_LIMITATION =
          c85_finally_IN_READY;
        chartInstance->c85_is_active_LOAD_LIMITATION = 1U;
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 39, 2081U, (int32_T)
          (chartInstance->c85_is_active_LOAD_LIMITATION == 1));
        chartInstance->c85_JITTransitionAnimation[62U] = 1U;
        chartInstance->c85_is_LOAD_LIMITATION = c85_IN_READY;
        c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 39, 2081U,
          &chartInstance->c85_is_LOAD_LIMITATION);
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 40, 2100U, (int32_T)
          (chartInstance->c85_is_LOAD_LIMITATION == 1U));
        c85_sdiStreamingWrapperFcn(chartInstance, 4, 41, 2086U, (int32_T)
          (chartInstance->c85_is_LOAD_LIMITATION == 2U));
        c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 39, 2081U, 1);
        chartInstance->c85_is_finally_LOAD_LIMITATION = c85_finally_IN_READY;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 2145U, (real_T)
          (uint32_T)TICK_100, 0.0);
        c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
          71U, 0, (chartInstance->c85_sfEvent == c85_event_Timer) != 0U);
        if (c85_b_temp) {
          c85_b_temp = covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U,
            71U, 1, (chartInstance->c85_temporalCounter_i1 >= (uint32_T)TICK_100)
            != 0U);
        }

        c85_b_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance,
          5U, 71U, 0U, c85_b_temp != 0U);
        if (c85_b_out) {
          chartInstance->c85_JITTransitionAnimation[71U] = 1U;
          c85_c_out = covrtTransitionDecUpdateFcn
            (chartInstance->c85_covrtInstance, 5U, 72U, 0U, covrtCondUpdateFcn
             (chartInstance->c85_covrtInstance, 5U, 72U, 0,
              (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U) != 0U);
          c85_guard1 = false;
          if (c85_c_out) {
            chartInstance->c85_JITTransitionAnimation[72U] = 1U;
            chartInstance->c85_JITTransitionAnimation[73U] = 1U;
            sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
              (chartInstance->S, 2149U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD, 0,
               14)] = FUNC_LOAD_LIMIT_DIESEL_QAl7lwekdsjF7siSPUjnnC
              (*chartInstance->c85_AI_ENGINE_SPEED);
            chartInstance->c85_JITTransitionAnimation[76U] = 1U;
            chartInstance->c85_LOAD_LIMIT_STEP = 1.0;
            c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
              &chartInstance->c85_LOAD_LIMIT_STEP);
            covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                              chartInstance->c85_LOAD_LIMIT_STEP);
            c85_guard1 = true;
          } else {
            c85_d_out = covrtTransitionDecUpdateFcn
              (chartInstance->c85_covrtInstance, 5U, 68U, 0U, covrtCondUpdateFcn
               (chartInstance->c85_covrtInstance, 5U, 68U, 0,
                (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
            if (c85_d_out) {
              chartInstance->c85_JITTransitionAnimation[68U] = 1U;
              chartInstance->c85_JITTransitionAnimation[70U] = 1U;
              sECU_baseline_SLocalData.m_m_LAO[sf_array_bounds_check
                (chartInstance->S, 2143U, 1, 3, 97U, (int32_T)AO_MAX_AVAIL_LOAD,
                 0, 14)] = FUNC_LOAD_LIMIT_GAS_QAl7lwekdsjF7siSPUjnnC
                (*chartInstance->c85_AI_ENGINE_SPEED);
              chartInstance->c85_JITTransitionAnimation[77U] = 1U;
              chartInstance->c85_LOAD_LIMIT_STEP = 1.0;
              c85_d_sdiStreamingWrapperFcn(chartInstance, 0, 2, 2159U,
                &chartInstance->c85_LOAD_LIMIT_STEP);
              covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 660U,
                                chartInstance->c85_LOAD_LIMIT_STEP);
              c85_guard1 = true;
            }
          }

          if (c85_guard1) {
            chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK =
              c85_IN_NO_ACTIVE_LEAF;
            chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK =
              c85_IN_NO_ACTIVE_CHILD;
            c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
              (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
            chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK = c85_IN_CONVER;
            c85_b_sdiStreamingWrapperFcn(chartInstance, 1, 3, 2147U,
              &chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK);
            c85_sdiStreamingWrapperFcn(chartInstance, 4, 4, 2144U, (int32_T)
              (chartInstance->c85_is_INERT_GAS_PR_1_SWITCH_BLOCK == 1U));
            c85_c_sdiStreamingWrapperFcn(chartInstance, 2, 3, 2147U, 1);
            chartInstance->c85_temporalCounter_i1 = 0U;
            chartInstance->c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK =
              c85_finally_IN_CONVER;
          }
        }

        c85_LOAD_MAX(chartInstance);
      }
      break;

     case c85_IN_ON:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 0, 0, c85_IN_ON);
      c85_ON(chartInstance);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c85_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c85_is_LOAD_REDUCTION_GRU = c85_IN_NO_ACTIVE_CHILD;
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 2, 1322U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_GRU == 1U));
      c85_sdiStreamingWrapperFcn(chartInstance, 4, 8, 1328U, (int32_T)
        (chartInstance->c85_is_LOAD_REDUCTION_GRU == 2U));
      break;
    }
  }
}

static real_T c85_MAX(SFc85_ECU_baseline_SInstanceStruct *chartInstance, real_T
                      c85_X1, real_T c85_X2)
{
  real_T c85_Y;
  real_T c85_b_Y;
  real_T c85_c_Y;
  boolean_T c85_out;
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 662U, c85_X1);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 664U, c85_X2);
  c85_Y = 0.0;
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 666U, c85_Y);
  chartInstance->c85_JITTransitionAnimation[12U] = 1U;
  c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U, 7U,
    0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 7U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
    7U, 0U, c85_X1, c85_X2, -1, 5U, c85_X1 >= c85_X2) != 0U) != 0U);
  if (c85_out) {
    chartInstance->c85_JITTransitionAnimation[7U] = 1U;
    chartInstance->c85_JITTransitionAnimation[5U] = 1U;
    c85_Y = c85_X1;
    covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 666U, c85_Y);
    c85_c_Y = c85_Y;
    sf_mex_printf("%s =\\n", "Y");
    sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_c_Y);
  } else {
    chartInstance->c85_JITTransitionAnimation[3U] = 1U;
    chartInstance->c85_JITTransitionAnimation[4U] = 1U;
    c85_Y = c85_X2;
    covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 666U, c85_Y);
    c85_b_Y = c85_Y;
    sf_mex_printf("%s =\\n", "Y");
    sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_b_Y);
  }

  return c85_Y;
}

static real_T c85_MIN(SFc85_ECU_baseline_SInstanceStruct *chartInstance, real_T
                      c85_X1, real_T c85_X2)
{
  real_T c85_Y;
  real_T c85_b_Y;
  real_T c85_c_Y;
  boolean_T c85_out;
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 663U, c85_X1);
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 665U, c85_X2);
  c85_Y = 0.0;
  covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 667U, c85_Y);
  chartInstance->c85_JITTransitionAnimation[6U] = 1U;
  c85_out = covrtTransitionDecUpdateFcn(chartInstance->c85_covrtInstance, 5U, 8U,
    0U, covrtCondUpdateFcn(chartInstance->c85_covrtInstance, 5U, 8U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c85_covrtInstance, 5U,
    8U, 0U, c85_X1, c85_X2, -1, 5U, c85_X1 >= c85_X2) != 0U) != 0U);
  if (c85_out) {
    chartInstance->c85_JITTransitionAnimation[8U] = 1U;
    chartInstance->c85_JITTransitionAnimation[10U] = 1U;
    c85_Y = c85_X2;
    covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 667U, c85_Y);
    c85_c_Y = c85_Y;
    sf_mex_printf("%s =\\n", "Y");
    sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_c_Y);
  } else {
    chartInstance->c85_JITTransitionAnimation[11U] = 1U;
    chartInstance->c85_JITTransitionAnimation[9U] = 1U;
    c85_Y = c85_X1;
    covrtSigUpdateFcn(chartInstance->c85_covrtInstance, 667U, c85_Y);
    c85_b_Y = c85_Y;
    sf_mex_printf("%s =\\n", "Y");
    sf_mex_call(chartInstance->c85_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c85_b_Y);
  }

  return c85_Y;
}

static real_T c85_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_DO_LR_REQ_2_PMS_ACT, const char_T
  *c85_identifier)
{
  emlrtMsgIdentifier c85_thisId;
  real_T c85_y;
  c85_thisId.fIdentifier = (const char_T *)c85_identifier;
  c85_thisId.fParent = NULL;
  c85_thisId.bParentIsCell = false;
  c85_y = c85_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c85_b_DO_LR_REQ_2_PMS_ACT), &c85_thisId);
  sf_mex_destroy(&c85_b_DO_LR_REQ_2_PMS_ACT);
  return c85_y;
}

static real_T c85_b_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId)
{
  real_T c85_d;
  real_T c85_y;
  (void)chartInstance;
  sf_mex_import(c85_parentId, sf_mex_dup(c85_u), &c85_d, 1, 0, 0U, 0, 0U, 0);
  c85_y = c85_d;
  sf_mex_destroy(&c85_u);
  return c85_y;
}

static uint8_T c85_c_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_is_active_c85_ECU_baseline_S, const
  char_T *c85_identifier)
{
  emlrtMsgIdentifier c85_thisId;
  uint8_T c85_y;
  c85_thisId.fIdentifier = (const char_T *)c85_identifier;
  c85_thisId.fParent = NULL;
  c85_thisId.bParentIsCell = false;
  c85_y = c85_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c85_b_is_active_c85_ECU_baseline_S), &c85_thisId);
  sf_mex_destroy(&c85_b_is_active_c85_ECU_baseline_S);
  return c85_y;
}

static uint8_T c85_d_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId)
{
  uint8_T c85_b_u;
  uint8_T c85_y;
  (void)chartInstance;
  sf_mex_import(c85_parentId, sf_mex_dup(c85_u), &c85_b_u, 1, 3, 0U, 0, 0U, 0);
  c85_y = c85_b_u;
  sf_mex_destroy(&c85_u);
  return c85_y;
}

static uint32_T c85_e_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_b_is_LOAD_REDUCTION_GRU, const char_T
  *c85_identifier)
{
  emlrtMsgIdentifier c85_thisId;
  uint32_T c85_y;
  c85_thisId.fIdentifier = (const char_T *)c85_identifier;
  c85_thisId.fParent = NULL;
  c85_thisId.bParentIsCell = false;
  c85_y = c85_f_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c85_b_is_LOAD_REDUCTION_GRU), &c85_thisId);
  sf_mex_destroy(&c85_b_is_LOAD_REDUCTION_GRU);
  return c85_y;
}

static uint32_T c85_f_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId)
{
  uint32_T c85_b_u;
  uint32_T c85_y;
  (void)chartInstance;
  sf_mex_import(c85_parentId, sf_mex_dup(c85_u), &c85_b_u, 1, 7, 0U, 0, 0U, 0);
  c85_y = c85_b_u;
  sf_mex_destroy(&c85_u);
  return c85_y;
}

static const mxArray *c85_g_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_b_setSimStateSideEffectsInfo, const char_T
  *c85_identifier)
{
  emlrtMsgIdentifier c85_thisId;
  const mxArray *c85_y = NULL;
  c85_y = NULL;
  c85_thisId.fIdentifier = (const char_T *)c85_identifier;
  c85_thisId.fParent = NULL;
  c85_thisId.bParentIsCell = false;
  sf_mex_assign(&c85_y, c85_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c85_b_setSimStateSideEffectsInfo), &c85_thisId), true);
  sf_mex_destroy(&c85_b_setSimStateSideEffectsInfo);
  return c85_y;
}

static const mxArray *c85_h_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId)
{
  const mxArray *c85_y = NULL;
  (void)chartInstance;
  (void)c85_parentId;
  c85_y = NULL;
  sf_mex_assign(&c85_y, sf_mex_duplicatearraysafe(&c85_u), true);
  sf_mex_destroy(&c85_u);
  return c85_y;
}

static void c85_slStringInitializeDynamicBuffers
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c85_init_sf_message_store_memory(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c85_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c85_inData)
{
  SFc85_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c85_mxArrayOutData;
  const mxArray *c85_y = NULL;
  real_T c85_u[5000];
  int32_T c85_i;
  chartInstance = (SFc85_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c85_mxArrayOutData = NULL;
  c85_mxArrayOutData = NULL;
  for (c85_i = 0; c85_i < 5000; c85_i++) {
    c85_u[c85_i] = (*(real_T (*)[5000])c85_inData)[c85_i];
  }

  c85_y = NULL;
  sf_mex_assign(&c85_y, sf_mex_create("y", c85_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c85_mxArrayOutData, c85_y, false);
  return c85_mxArrayOutData;
}

static void c85_i_emlrt_marshallIn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c85_u, const emlrtMsgIdentifier *c85_parentId,
  real_T c85_y[5000])
{
  real_T c85_dv[5000];
  int32_T c85_i;
  (void)chartInstance;
  sf_mex_import(c85_parentId, sf_mex_dup(c85_u), c85_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c85_i = 0; c85_i < 5000; c85_i++) {
    c85_y[c85_i] = c85_dv[c85_i];
  }

  sf_mex_destroy(&c85_u);
}

static void c85_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c85_mxArrayInData, const char_T *c85_varName, void *c85_outData)
{
  SFc85_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c85_thisId;
  const mxArray *c85_b_CPARA;
  real_T c85_y[5000];
  int32_T c85_i;
  const char_T *c85_identifier;
  chartInstance = (SFc85_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c85_b_CPARA = sf_mex_dup(c85_mxArrayInData);
  c85_identifier = c85_varName;
  c85_thisId.fIdentifier = (const char_T *)c85_identifier;
  c85_thisId.fParent = NULL;
  c85_thisId.bParentIsCell = false;
  c85_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c85_b_CPARA), &c85_thisId,
    c85_y);
  sf_mex_destroy(&c85_b_CPARA);
  for (c85_i = 0; c85_i < 5000; c85_i++) {
    (*(real_T (*)[5000])c85_outData)[c85_i] = c85_y[c85_i];
  }

  sf_mex_destroy(&c85_mxArrayInData);
}

static void c85_chart_data_browse_helper(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_ssIdNumber, const mxArray **c85_mxData, uint8_T
  *c85_isValueTooBig)
{
  real_T c85_d;
  *c85_mxData = NULL;
  *c85_mxData = NULL;
  *c85_isValueTooBig = 0U;
  switch (c85_ssIdNumber) {
   case 1930U:
    sf_mex_assign(c85_mxData, sf_mex_create("mxData",
      &chartInstance->c85_DO_LR_REQ_2_PMS_ACT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2111U:
    sf_mex_assign(c85_mxData, sf_mex_create("mxData",
      &chartInstance->c85_DO_LR_REQ_PMS_ACT, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2159U:
    sf_mex_assign(c85_mxData, sf_mex_create("mxData",
      &chartInstance->c85_LOAD_LIMIT_STEP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 710U:
    c85_d = *chartInstance->c85_AI_ENGINE_SPEED;
    sf_mex_assign(c85_mxData, sf_mex_create("mxData", &c85_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c85_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  int32_T c85_streamedData)
{
  if (chartInstance->c85_sdiLoggedStatesBuffer[c85_ssidIdx] & (uint8_T)
      c85_modeFlag) {
    sdi_update_self_activity_signal(&chartInstance->c85_sdiBlockInfo, c85_ssid,
      c85_streamedData);
  }
}

static void c85_b_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  void *c85_streamedData)
{
  if (chartInstance->c85_sdiLoggedStatesBuffer[c85_ssidIdx] & (uint8_T)
      c85_modeFlag) {
    sdi_stream_child_activity_signal(&chartInstance->c85_sdiBlockInfo, c85_ssid,
      c85_streamedData);
  }
}

static void c85_c_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  int32_T c85_streamedData)
{
  if (chartInstance->c85_sdiLoggedStatesBuffer[c85_ssidIdx] & (uint8_T)
      c85_modeFlag) {
    sdi_update_leaf_activity_signal(&chartInstance->c85_sdiBlockInfo, c85_ssid,
      c85_streamedData);
  }
}

static void c85_d_sdiStreamingWrapperFcn(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c85_modeFlag, int32_T c85_ssidIdx, uint32_T c85_ssid,
  void *c85_streamedData)
{
  (void)c85_modeFlag;
  if (chartInstance->c85_sdiLoggedDataBuffer[c85_ssidIdx]) {
    sdi_stream_data_signal(&chartInstance->c85_sdiBlockInfo, c85_ssid,
      c85_streamedData);
  }
}

static void init_test_point_addr_map(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c85_testPointAddrMap[0] = &chartInstance->c85_tp_ON;
}

static void **get_test_point_address_map(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  return &chartInstance->c85_testPointAddrMap[0];
}

static rtwCAPI_ModelMappingInfo *get_test_point_mapping_info
  (SFc85_ECU_baseline_SInstanceStruct *chartInstance)
{
  return &chartInstance->c85_testPointMappingInfo;
}

static void **get_dataset_logging_obj_vector(SFc85_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  return &chartInstance->c85_dataSetLogObjVector[0];
}

static void init_dsm_address_info(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void init_simulink_io_address(SFc85_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c85_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c85_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c85_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c85_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c85_CPARA);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
static void init_test_point_mapping_info(SimStruct *S);
void sf_c85_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(3312792743U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2549091981U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3124900631U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1578883858U);
}

mxArray *sf_c85_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c85_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c85_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c85_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrdmc1q20AQx9epG1ICbZMm5DsEJ3F7yKExFCwI1I4sElE5diWZ+raorgIGRw62EppLb32DHnp"
    "x0LHHPEJPeYw+Qx+hsqSm0lofi3ftLhLIywp2rZ/mvzszOyAjVoF9PR3+vARg1m7m7HsGuNdjr5"
    "+x7wOvdZ9nH57v2Ld5c6kPn/d7LfGT3RrahdPXrj6LxnnXmb8I/s0/GzJ/xjf/E++5e82ViMa/u"
    "nXGn/rGZ0PGv/CNf+71KzUoyVAW3sMCrFcVWOZV8PC9vPa/cX2xsLgWEK6FAJefihGuXy5XKYHr"
    "GcI17Eu1cgVKYlVUoaIKdUo8O2Q83v/XE3g2EZ5hv92HWstsX+uwVXwDBb4BP2p9vdM2dKjQsxc"
    "h3/dvJXI+x3KyUGnwqlg7gydygxm+gwEW3wbCtzHK5yiz7AAWADN8R3h86wjfepz9CoAdvqbL10"
    "zg20f49uP4EEsywVnE8werCOdqDCcTXMcWlj7XEK61uPUHGNKnYWHpcxfh28XTJzucd3j6XEQ4F"
    "0c5q+UmQ/a7tyjsL+KZIKvwpKzAugwPofJBVPlTeCzV+HfUOHNU/HyS/ZYRzmWXM9TBM8GVHYwd"
    "b9pcdhDdEBQV2iF1gQ2ezZTxePFXku6WEJ4ln+7QwIsJrqPB2Hnp6HqiGU/mqMRbSf56G+HaDuU"
    "KWo4JPnCbrvWVs9LFUxz/XGREf1TjxByVOHjM+Ck0AGaCS0qZ/tSU8RgWyflObGLCBN8dnr3mEb"
    "55H9/fhIQJnnuLxP/GJiJ0+PJkfD++jr0PmvrFZbendfjulWHqPdg+9O2Dmfj6Rwapfzzy+sN30"
    "03Q7YOW6T/vfZ3wfjOB95sB+jXhd/1pEcY1v9+Sjeemco68hdh1y9XtedvQOp2bSeaZHJU8M0m3"
    "KwjfSpBvAv6Bo5Jvpo4L89w/wu8F9DiZ/JObyrl/RF0jYr3RzEO5qZz75xG+fCzfJPJRjko+mrr"
    "1l7PSyVUkqmeE65JqnspNpV4TUU+M2DcZ4pNSqks1pVyY9bU9hGsP0w8wo0vM+lrEeXKAk24+y0"
    "2lvpbgx7Hy2j9j/QOP"
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c85_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sz9rRm5xsf1N4Lnu0MVyvkF";
}

static void sf_opaque_initialize_c85_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c85_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c85_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c85_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c85_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c85_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c85_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc85_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c85_ECU_baseline_S
      ((SFc85_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    if (!sim_mode_is_rtw_gen(S)) {
      ssSetModelMappingInfoPtr(S, NULL);
    }

    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c85_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c85_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c85_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc85_ECU_baseline_S((SFc85_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c85_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [55] = {
    "eNrtXF1s29YVvlIcz3GSLsnazU3dTnHj/AxpFztOYxleZlmSUy2y5Zm04w0FOJq6slhTpMof2Q6",
    "GbcAQYMOwhwJ7KAYk8MMe9hAMQZsCWVtsidHGDbAOQ4EEGFDsYehrgTzmadi5JGVLtH5ISnJolT",
    "Jo6ZL33HO/c84951zeS6JAYhLB5xk45n+HUCd8d8ERRMZnr1kOlBzG+Q40apZ/vh8hTkrjRSxSW",
    "ibDryBnH1HLTbMym1OQ84/I5vAMViRBU3lJTIgZyT4tL2awjEUOGshLsuqIr8LnNIEXlyY0kSOc",
    "lStZnstSWUkT0uPQIJtOicJqNb55TZ0GjjFexpw6gXFazcqStpidENjF2lKQ1eVoFnNLipZzLCs",
    "Fq5SWJ1CVSU1Q+byA4yuYS4iKyoIUlDp4KZVVcVRdcSZkglehitRSLi/wrGhf1llWoXAerEPFs/",
    "k0/E9pKkjPFi2XZWV1HGfZAlaS/JLOXRKxLe68ArUXeJFVJZlnhXhOiJLWbOKdFgDjJAwJwamOA",
    "O+4jNmlvMSLqsMBQU2AnOMiuyDgGF7QFh3ypfBbGhkNczxexrIz/WaiUgHL7CJOic76rOsovqIb",
    "5eZYskmr8jk8x8oRDmxXwWlnfgMGnUKxYI6YhmYc0WJdxAmFlvkC2IZTX5cgw9+Vr9NyhvUrrmh",
    "1vvECdmxXm3wnODHKCoLijJaW8klcwILOP8aqrAtag78DYkXh07QE1kG8jUOPpYk8jASTNiqJad",
    "6+VRYsVHpgm4IgZYOcz5FhgNMg5s2ubzZUbxxpiirlouByYsmkTX7baROiiuUMy2HbMUZmeQVDh",
    "3W7csg3zStkIAE1SEnVUdpuwRiDrkiRktHE2LIkL4GMnQazLVmRkeCMGqcXwTGrWHdycbDuOVbQ",
    "bPY5pyzC+AHzmFXAyzrjC7Rk/Lgi5lgui9MkcvICngQ/Cw3YVbFCQn4E0BZ4dTWGFU7m83ZHkgY",
    "OHYIukRK9msez4pIoLYsTspSjzMyrhl1hDF6DlUVeXByHEC6vTkDn7fVaxm/Rund3muQQObOqwC",
    "4Q27iERYiGBCvJGlgORlVchBQZOtQILcVfhSRGVHhFhUC9aoR6I+6R/P11tJW/d1TI34+U5O+Hz",
    "DI3fJ6JR2eZBVbBIFXMUGizvbMl7R2wMR+wQ4e20W3xK36fKqEPVOCLSr6t/PYFy+sHLfyC8BcI",
    "GHRjJXQHLXw6LHSdpsy+uvFE/nX30Q86fvnZkc7/fvi/evwD2/gHNvt966Sz+dYzZrm3mDdteun",
    "CNkdmxx6+Y7EHUlauhuWZ3PkVJTMwNZQUtbOTc6uFpQlDP3X6e8bS3+L5EMnVYBDrPkHmEmlz3k",
    "bKrGbMJ0j7wyX97awjj30l9gS/xhqiP3VjzI68vmWRFynHUkxyhpmJ/5gZZKYnKSYSpbfZ81PD9",
    "Ys1W7gOW3AdLsNVisojuP5j4Bqrg+ubFlyknExFYkwyMZmgGYqOTzcJT6gxPCb/6Tp4ei14evW5",
    "F8OSCIuZyp7cE/je+cNY4/h0zc3EY7NROpGaYi7NzHoG35nrtvC9YMH3wnZ8umVGdICDyDP4Ru3",
    "hO2rBd7SW/gaRd/DNG/jm6+Drt+Drr4XPoklP4By2Fw96LDh7auD0BK7xNVv2+bwF1/O1xh/ykH",
    "2Ka7bs82ULvpft2ad3cN6yZ5+V5jEWnJOReQ/p7/5aE/xLYio+QzOXIhQzPcMMMNSVBB19nRlPp",
    "qKXm4azrylxvp7+nrPgfM7AWTHAewJXx3XX+SbggiR6Nk7RDKTUg97A09tmeMz8q57dPWvB82yJ",
    "3VkTL0/gGr3uel66fTw1M5/sa0q+VS9ev2TB9VJFXOWa8wQ+dKO9xlffWnvhGXZ/X2Sb/TU1T+x",
    "rSh7sMn+qmAB7AleyzeyPbjM84loj93dqTkw8ge+WPX3tt+DbX4KvOCHxBJ77a43E35oTkebgO9",
    "EYvj9fc+0HVUwW4VkhKmlkLZzhB0r8YMDZes0es0z6hlUkKYhTUZV1q0r9C5b1L4hwoUG53l1rM",
    "K95/MPG6MM7ch/5RYteXzTsNsOLrCCstnKeGW7KPNPNul0JvhbEh3BT5ptth8vmff8qca/MHlsz",
    "/wzvyH3/KusaVcZbM+eh4R2573/Cgu9ETXytmI+GmzIfbbvx17fWnriGG1rPqGyXTZ2nhndkvab",
    "KemIVv+khfMk2tUu6TXHZXF87bsF13GYc8Ixd2lxfq3I/uQxnc+ez4R1ZX6sTx23Pa53u9wu4pE",
    "M+nSfoAl9DfHb2+7qlQ18Tfk73Me/2+rXuZyFL/UMexlH8vrPP2f2+7pJ15q1n2fQHeRaKzx/oc",
    "qrRbrBCuwfN8lBJu+RpF6Q/XIRVLJO2qURsS8xT1kfF7MT9b1v0Q8oTs1PRkkybiSXiVDxptPck",
    "6AzHIbNM8v7LvFj2wB5t7g8vfsjjsQkxjYvPEsf48seDN6FTqkyeqrDmD5XwdVnwkXJKzWIZVGS",
    "HvtNCT8oyZgWGbjT/efz3ZtyXdTv+fLm5k9undXC/baEj5fId2iND584NXRgZHBkcGAqPDF545b",
    "Xz3dVrDNW4dqHatYFzg4PVrw0MNyV/N+ToZl5h9S+Qfm/2x/cvvn/x/YvvX4pyrJXHIQt9I88ht",
    "jq/XNtbu74VR36vszy0mMf9EQ5p4U3MqRSVKPOGvGI+yhsR47IsmS97yBnnaLxS+p4L8+zsTBJt",
    "P2txq+bZpMTpD7BSqv7KDMvZJBYX1WwVPR2sg6+zynzOyfy4NK5UGldcYIuO7Pm6D/V/f2/gXgi",
    "dRF2fnf0L/SiEvlgPoVP/uPN5CH25/tuHp9DHD65tnIbr6kYIxf72xqOBe/Sjntu3Pwmh32yMbt",
    "z98I07IXRtox/+qxt/+ojQjSIWhVAWyQijDPoB6kM5OKMiAf4voBGkwNk8XOVRQT+Pwc5O6mdTc",
    "B4jEb4X0Jvwi4Or42gVUSiB0lDnDBz98GsV6rDQKg81+uHIQkmGugr88XC9H7iQv9dQGJ0DmtPQ",
    "h4vwTcPVHLQrw+9R9H2guoj+BUjmN9SHIXTn85t/zd8M3Q6h5PtFGXgBy1b/a9U3zmK9fhGbugE",
    "j+OZpQGBot+f23Qch9KNPYqDLnnWiwffXP333y3dfRUQGH783/09ydQyu/vu9tzdIrdMf3X0w//",
    "D4HfWD+rIIVZEG1vu2APUwYuBY0aXB6DUYqCvCoeoSCaEB8KWD6Dy6YGImVkcslPTFsL35h1+tf",
    "7F+/H4R46swO+0u+pM6cSVsiSukrL++JyNIyyNcWh6hZX5xEcs4rb8UJ6FMSSp5k5Cm4nQE0ipe",
    "5VmBv8qWvLfCThzfa+FLyuSJeHmH7/sU6bIXnfnd75plIDPfPxLN8kK6whsQzMtJzGYqXTX5h3p",
    "rx4mXasQ7O370xF6D7mcO9zUdKdk/xRGEifQKLZE7EpNsvqQ/XYHa/e9osP8Bm/uo9pTZ1R6Ump",
    "hwxS/oct8WWQFywy/yDYPucYv0804d/XQ2ST9u9k0WFwmJrtzyD9rk323h313Kf8o9/j027aWjj",
    "H8HusLyqht+l3x78e3FAb/Lpr2stMheQjvk/93kFTPxSOwnLbaTAxa+B0rsRN/84JJ/ytfbrtTb",
    "nK+3Xam3X/lx1Y+rDvgd7vLtxbcX+/x6u/y4sBvjwjFfb7tSbyd8/+z7Zwf8vufbi28vDvhd8OP",
    "CrowL86be8i3SW0+b683NPh2d74A7vpypryeoNfpaq7OvI7hD+qokt2hqai4+Y9DfPeavE/rrhH",
    "5+4ucn/jqhby+tWyfMBltjL4eCte2lq83z2VbZ6Z6nbKcdO2ynKd9OfTvdBXY659upb6e7wE79d",
    "W8/T/TXvX17afW6tx8H/Tjo5Th4zLdT3053gZ36+xr8+Ovva/DtpdX7Gvw46MdBL8dBfx+Hv49j",
    "N+7jaPV7R5zKt/ge3zgcipbPS7Kq/PRcRGSFVYU33pZUPD0tSwUsb16SMauQd99t/zyN92GiBvz",
    "vMi+mpWXllfBQ2HU/yO//A/jS6Eg=",
    ""
  };

  static char newstr [4005] = "";
  newstr[0] = '\0';
  for (i = 0; i < 55; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c85_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c85_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1928896237U));
  ssSetChecksum1(S,(3122268803U));
  ssSetChecksum2(S,(315457284U));
  ssSetChecksum3(S,(4273725958U));
}

static void mdlRTW_c85_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c85_ECU_baseline_S(SimStruct *S)
{
  SFc85_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc85_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc85_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc85_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c85_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c85_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c85_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c85_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c85_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c85_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c85_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c85_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c85_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c85_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c85_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c85_ECU_baseline_S;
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
    chartInstance->c85_JITStateAnimation,
    chartInstance->c85_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
    init_test_point_mapping_info(S);
  }

  mdl_setup_runtime_resources_c85_ECU_baseline_S(chartInstance);
}

void c85_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c85_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c85_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c85_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c85_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

static const rtwCAPI_DataTypeMap dataTypeMap[] = {
  /* cName, mwName, numElements, elemMapIndex, dataSize, slDataId, isComplex, isPointer */
  { "uint8_T", "uint8_T", 0, 0, sizeof(uint8_T), SS_UINT8, 0, 0 } };

static real_T sfCAPIsampleTimeZero = 0.0;
static const rtwCAPI_SampleTimeMap sampleTimeMap[] = {
  /* *period, *offset, taskId, mode */
  { &sfCAPIsampleTimeZero, &sfCAPIsampleTimeZero, 0, 0 }
};

static const rtwCAPI_DimensionMap dimensionMap[] = {
  /* dataOrientation, dimArrayIndex, numDims*/
  { rtwCAPI_SCALAR, 0, 2 } };

static const rtwCAPI_Signals testPointSignals[] = {
  /* addrMapIndex, sysNum, SFRelativePath, dataName, portNumber, dataTypeIndex, dimIndex, fixPtIdx, sTimeIndex */
  { 0, 0, "StateflowChart/LOAD_REDUCTION_GRU.ON", "ON", 0, 0, 0, 0, 0 } };

static const rtwCAPI_FixPtMap fixedPointMap[] = {
  /* *fracSlope, *bias, scaleType, wordLength, exponent, isSigned */
  { NULL, NULL, rtwCAPI_FIX_RESERVED, 64, 0, 0 } };

static const uint_T dimensionArray[] = {
  1, 1 };

static rtwCAPI_ModelMappingStaticInfo testPointMappingStaticInfo = {
  /* block signal monitoring */
  {
    testPointSignals,                  /* Block signals Array  */
    1,                                 /* Num Block IO signals */
    NULL,                              /* Root Inputs Array    */
    0,                                 /* Num root inputs      */
    NULL,                              /* Root Outputs Array */
    0                                  /* Num root outputs   */
  },

  /* parameter tuning */
  {
    NULL,                              /* Block parameters Array    */
    0,                                 /* Num block parameters      */
    NULL,                              /* Variable parameters Array */
    0                                  /* Num variable parameters   */
  },

  /* block states */
  {
    NULL,                              /* Block States array        */
    0                                  /* Num Block States          */
  },

  /* Static maps */
  {
    dataTypeMap,                       /* Data Type Map            */
    dimensionMap,                      /* Data Dimension Map       */
    fixedPointMap,                     /* Fixed Point Map          */
    NULL,                              /* Structure Element map    */
    sampleTimeMap,                     /* Sample Times Map         */
    dimensionArray                     /* Dimension Array          */
  },

  /* Target type */
  "float",

  {
    1928896237U,
    3122268803U,
    315457284U,
    4273725958U
  }
};

static void init_test_point_mapping_info(SimStruct *S)
{
  rtwCAPI_ModelMappingInfo *testPointMappingInfo;
  void **testPointAddrMap;
  SFc85_ECU_baseline_SInstanceStruct *chartInstance =
    (SFc85_ECU_baseline_SInstanceStruct *)sf_get_chart_instance_ptr(S);
  init_test_point_addr_map(chartInstance);
  testPointMappingInfo = get_test_point_mapping_info(chartInstance);
  testPointAddrMap = get_test_point_address_map(chartInstance);
  rtwCAPI_SetStaticMap(*testPointMappingInfo, &testPointMappingStaticInfo);
  rtwCAPI_SetLoggingStaticMap(*testPointMappingInfo, NULL);
  rtwCAPI_SetInstanceLoggingInfo(*testPointMappingInfo, NULL);
  rtwCAPI_SetPath(*testPointMappingInfo, "");
  rtwCAPI_SetFullPath(*testPointMappingInfo, NULL);
  rtwCAPI_SetDataAddressMap(*testPointMappingInfo, testPointAddrMap);
  rtwCAPI_SetChildMMIArray(*testPointMappingInfo, NULL);
  rtwCAPI_SetChildMMIArrayLen(*testPointMappingInfo, 0);
  ssSetModelMappingInfoPtr(S, testPointMappingInfo);
}

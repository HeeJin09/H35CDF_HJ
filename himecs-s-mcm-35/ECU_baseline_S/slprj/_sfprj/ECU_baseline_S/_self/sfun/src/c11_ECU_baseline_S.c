/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c11_ECU_baseline_S.h"
#include <math.h>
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
#define c11_IN_STOP_SD_ESD_GRU         (1U)
#define c11_IN_CONFIG                  (1U)
#define c11_IN_GAS_STOP_INIT           (1U)
#define c11_IN_GAS_STOP_PRO            (2U)
#define c11_IN_DEALY2                  (1U)
#define c11_IN_DEALY3                  (2U)
#define c11_IN_DEALY4                  (3U)
#define c11_IN_DEALY5                  (4U)
#define c11_IN_DEALY6                  (5U)
#define c11_IN_DELAY1                  (6U)
#define c11_IN_GAS_STOP                (7U)
#define c11_IN_STOP                    (8U)
#define c11_IN_GAS_SHUTDOWN_INIT       (1U)
#define c11_IN_GAS_SHUTDOWN_PRO        (2U)
#define c11_IN_DEALY1                  (1U)
#define c11_b_IN_DEALY2                (2U)
#define c11_b_IN_DEALY3                (3U)
#define c11_b_IN_DEALY4                (4U)
#define c11_b_IN_DEALY5                (5U)
#define c11_b_IN_DEALY6                (6U)
#define c11_IN_GAS_SHUTDOWN            (7U)
#define c11_IN_SD                      (8U)
#define c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT (1U)
#define c11_IN_GAS_EMERGENCY_SHUTDOWN_PRO (2U)
#define c11_IN_ESD                     (6U)
#define c11_IN_GAS_EMERGENCY_SHUTDOWN  (7U)
#define c11_IN_INIT                    (1U)
#define c11_IN_STEP_SD_ESD_GAS_VENTING_PRO (2U)
#define c11_IN_STEP_XFER_GAS_VENTING_NATURAL (3U)
#define c11_IN_STATE                   (1U)
#define c11_IN_STATE1                  (2U)
#define c11_IN_STATE2                  (3U)
#define c11_IN_STATE3                  (4U)
#define c11_IN_STATE4                  (5U)
#define c11_IN_STEP_SD_ESD_GAS_VENTING (6U)
#define c11_IN_DEALY_NATURAL_VENT      (2U)
#define c11_IN_DEALY_SYS_CHECK         (3U)
#define c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2 (4U)
#define c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3 (5U)
#define c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4 (6U)
#define c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3 (7U)
#define c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4 (8U)
#define c11_IN_EXH_NATURAL_VENT        (9U)
#define c11_IN_EXH_VENT1               (10U)
#define c11_IN_EXT_VENT_FAN_RUN        (11U)
#define c11_IN_EXT_VENT_VALVE_RUN      (12U)
#define c11_IN_GAS_EXHAUST_VENTING     (13U)
#define c11_IN_GAS_EXHAUST_VENTING_INIT (14U)
#define c11_IN_WAIT_FULLY_STOPPED      (15U)
#define c11_IN_RUN                     (1U)
#define c11_IN_EXT_NAT_VENTING_TIMER   (1U)
#define c11_IN_EXT_VENTING_TIMER       (2U)
#define c11_IN_READY                   (3U)
#define c11_IN_TERMINATED              (4U)
#define c11_IN_DIESEL_SHUTDOWN_INIT    (1U)
#define c11_IN_DIESEL_SHUTDOWN_PRO     (2U)
#define c11_IN_DELAY2                  (5U)
#define c11_IN_DIESEL_SHUTDOWN         (6U)
#define c11_b_IN_SD                    (7U)
#define c11_IN_DIESEL_STOP_INIT        (1U)
#define c11_IN_DIESEL_STOP_PRO         (2U)
#define c11_c_IN_DEALY4                (1U)
#define c11_c_IN_DEALY5                (2U)
#define c11_c_IN_DEALY6                (3U)
#define c11_b_IN_DELAY1                (4U)
#define c11_IN_DELAY3                  (6U)
#define c11_IN_DIESEL_STOP             (7U)
#define c11_IN_DELAY                   (1U)
#define c11_b_IN_INIT                  (2U)
#define c11_IN_EXHUAST_VENTING_INIT    (1U)
#define c11_IN_EXHUAST_VENTING_STOP    (2U)
#define c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT (1U)
#define c11_IN_DIESEL_EMERGENCY_SHUTDOWN_PRO (2U)
#define c11_IN_DIESEL_EMERGENCY_SHUTDOWN (5U)
#define c11_b_IN_EXT_VENTING_TIMER     (1U)
#define c11_b_IN_READY                 (2U)
#define c11_b_IN_TERMINATED            (3U)
#define c11_IN_INERT_GAS_NATURAL_PURGING_PRO (1U)
#define c11_IN_GASSTOPDELAY            (1U)
#define c11_IN_INERT_GAS_NATURAL_PURGING (2U)
#define c11_IN_STOPDELAY               (3U)
#define c11_const_TIME_NAT_PURGE_DUR   (300.0)
#define CALL_EVENT                     (-1)
#define c11_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c11_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_set_sim_state_side_effects_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c11_update_jit_animation_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_do_animation_call_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_st);
static void c11_initialize_debuginfo_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c11_STOP_SD_ESD_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_GAS_EMERGENCY_SHUTDOWN_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DIESEL_EMERGENCY_SHUTDOWN_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_CHECK_EXT_VENT_REMAIN_TIME(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_enter_atomic_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DIESEL_SHUTDOWN_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DIESEL_STOP_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DIESEL_STOP_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DELAY1(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_DIESEL_STOP(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_GAS_STOP_PRO(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_GAS_STOP(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_GAS_SHUTDOWN_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_CHECK_NATURAL_PURGING_REMAIN_TIME
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_INERT_GAS_NATURAL_PURGING_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_STEP_SD_ESD_GAS_VENTING_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_exit_internal_STEP_SD_ESD_GAS_VENTING_PRO
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_STEP_XFER_GAS_VENTING_STOP_GRU
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_GAS_EXHAUST_VENTING_PRO1(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DEALY1(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_DEALY_SYS_CHECK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DEALY_VENT_FAN_RUN_CHECK_SEQ2(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_DEALY_VENT_FAN_RUN_CHECK_SEQ3(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_EXH_VENT1(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_EXT_VENT_FAN_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_EXT_VENT_VALVE_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_broadcast_Timer_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_LSTOP_SD_ESD(SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static real_T c11_checkRemainTime(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, real_T c11_timeParam, real_T c11_timeParamPrev, real_T
  c11_remainTimePrev, real_T c11_exeTime);
static void c11_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_GAS_LEAKAGE_DEV, const char_T
  *c11_identifier, real_T c11_y[3]);
static void c11_b_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId,
  real_T c11_y[3]);
static real_T c11_c_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_CNT_M_PICKUP, const char_T
  *c11_identifier);
static real_T c11_d_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static boolean_T c11_e_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_MEM_G_ESD, const char_T *c11_identifier);
static boolean_T c11_f_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static real32_T c11_g_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_fCheckParamNatVentDur, const char_T
  *c11_identifier);
static real32_T c11_h_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static uint8_T c11_i_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_is_active_c11_ECU_baseline_S, const
  char_T *c11_identifier);
static uint8_T c11_j_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static uint32_T c11_k_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_is_c11_ECU_baseline_S, const char_T
  *c11_identifier);
static uint32_T c11_l_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static const mxArray *c11_m_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_b_setSimStateSideEffectsInfo, const char_T
  *c11_identifier);
static const mxArray *c11_n_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId);
static void c11_slStringInitializeDynamicBuffers
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance);
static void c11_init_sf_message_store_memory(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c11_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c11_inData);
static void c11_o_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId,
  real_T c11_y[5000]);
static void c11_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c11_mxArrayInData, const char_T *c11_varName, void *c11_outData);
static const mxArray *c11_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c11_inData);
static void c11_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c11_mxArrayInData, const char_T *c11_varName, void *c11_outData);
static void c11_chart_data_browse_helper(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c11_ssIdNumber, const mxArray **c11_mxData, uint8_T
  *c11_isValueTooBig);
static void c11_get_ENGINE_CTRL(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_set_ENGINE_CTRL_legacy(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_set_ENGINE_CTRL(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_get_ENGINE_CTRL_element(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c11_elementIndex);
static void c11_set_ENGINE_CTRL_element(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c11_elementIndex);
static void c11_get_dPT82BeforeVenting(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_set_dPT82BeforeVenting_legacy(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_set_dPT82BeforeVenting(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c11_get_dPT82BeforeVenting_element
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c11_elementIndex);
static void c11_set_dPT82BeforeVenting_element
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c11_elementIndex);
static void init_dsm_address_info(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c11_i;
  int32_T c11_i1;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c11_doSetSimStateSideEffects = 0U;
  chartInstance->c11_setSimStateSideEffectsInfo = NULL;
  chartInstance->c11_is_active_CHECK_EXT_VENT_REMAIN_TIME = 0U;
  chartInstance->c11_is_active_CHECK_PARAMETER = 0U;
  chartInstance->c11_is_CHECK_PARAMETER = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i5 = 0U;
  chartInstance->c11_is_active_EXT_VENT_TIMER = 0U;
  chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME = 0U;
  chartInstance->c11_is_active_NAT_PURGING_TIMER = 0U;
  chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_active_CONFIG_PRO = 0U;
  chartInstance->c11_is_CONFIG_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK = 0U;
  chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i9 = 0U;
  chartInstance->c11_is_active_DIESEL_SHUTDOWN_BLK = 0U;
  chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i6 = 0U;
  chartInstance->c11_is_active_DIESEL_STOP_BLK = 0U;
  chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i7 = 0U;
  chartInstance->c11_temporalCounter_i7 = 0U;
  chartInstance->c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK = 0U;
  chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i3 = 0U;
  chartInstance->c11_is_active_GAS_EXHAUST_VENTING_PRO1 = 0U;
  chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_temporalCounter_i4 = 0U;
  chartInstance->c11_is_active_GAS_SHUTDOWN_BLK = 0U;
  chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i2 = 0U;
  chartInstance->c11_is_active_GAS_STOP_BLK = 0U;
  chartInstance->c11_is_GAS_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i1 = 0U;
  chartInstance->c11_temporalCounter_i1 = 0U;
  chartInstance->c11_is_active_INERT_GAS_NATURAL_PURGING_GRU = 0U;
  chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i10 = 0U;
  chartInstance->c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU = 0U;
  chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU = 0U;
  chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_temporalCounter_i8 = 0U;
  chartInstance->c11_is_active_c11_ECU_baseline_S = 0U;
  chartInstance->c11_is_c11_ECU_baseline_S = c11_IN_NO_ACTIVE_CHILD;
  chartInstance->c11_CNT_M_PICKUP = 0.0;
  chartInstance->c11_MEM_G_ESD = false;
  chartInstance->c11_fExtVentRemainTimePrev = 0.0F;
  chartInstance->c11_dExtVentTimeDur = 0.0;
  chartInstance->c11_dNatExtVentTimeDur = 0.0;
  chartInstance->c11_fCheckParamVentDur = 0.0F;
  chartInstance->c11_fCheckParamNatVentDur = 0.0F;
  chartInstance->c11_fCheckParamVentDurPrev = 0.0F;
  chartInstance->c11_fCheckParamNatVentDurPrev = 0.0F;
  chartInstance->c11_fNatPurgeRemainTimePrev = 0.0;
  chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
  chartInstance->c11_TIME_NAT_PURGE_DUR = 300.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c11_i = 0; c11_i < 3; c11_i++) {
      (*chartInstance->c11_GAS_LEAKAGE_DEV)[c11_i] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 658U,
                    chartInstance->c11_CNT_M_PICKUP);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 659U, (real_T)
                    chartInstance->c11_MEM_G_ESD);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                    chartInstance->c11_fExtVentRemainTimePrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 661U,
                    chartInstance->c11_dExtVentTimeDur);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 662U,
                    chartInstance->c11_dNatExtVentTimeDur);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 665U, (real_T)
                    chartInstance->c11_fCheckParamVentDur);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 663U, (real_T)
                    chartInstance->c11_fCheckParamNatVentDur);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 666U, (real_T)
                    chartInstance->c11_fCheckParamVentDurPrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 664U, (real_T)
                    chartInstance->c11_fCheckParamNatVentDurPrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                    chartInstance->c11_fNatPurgeRemainTimePrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                    chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 671U,
                    chartInstance->c11_TIME_NAT_PURGE_DUR);
  for (c11_i1 = 0; c11_i1 < 3; c11_i1++) {
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 670U,
                      (*chartInstance->c11_GAS_LEAKAGE_DEV)[c11_i1]);
  }

  c11_initialize_debuginfo_c11_ECU_baseline_S(chartInstance);
}

static void initialize_params_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c11_yd_postfixPredicateTree[19] = { 0, 1, 2, -2, 3, -2,
    -3, 4, -3, 5, 6, 7, -3, -2, 8, 9, -3, -2, -3 };

  static const int32_T c11_ue_postfixPredicateTree[14] = { 0, 1, -2, 2, -2, 3, 4,
    -3, -3, 5, 6, -2, -1, -3 };

  static const int32_T c11_xc_postfixPredicateTree[13] = { 0, 1, 2, -2, -3, -1,
    3, 4, -3, -1, -3, 5, -3 };

  static const int32_T c11_postfixPredicateTree[11] = { 0, 1, -2, 2, 3, -3, 4, 5,
    -3, -2, -3 };

  static const int32_T c11_f_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c11_he_postfixPredicateTree[9] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3 };

  static const int32_T c11_hf_postfixPredicateTree[9] = { 0, 1, 2, -2, 3, -2, -3,
    4, -3 };

  static const int32_T c11_kd_postfixPredicateTree[9] = { 0, 1, -2, 2, -2, 3, -3,
    4, -3 };

  static const int32_T c11_ac_postfixPredicateTree[8] = { 0, -1, 1, -2, 2, -2, 3,
    -2 };

  static const int32_T c11_bc_postfixPredicateTree[8] = { 0, 1, -2, 2, -2, 3, -2,
    -1 };

  static const int32_T c11_e_relationalopEps[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c11_e_relationalopType[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c11_e_relopTxtEndIdx[8] = { 19, 60, 103, 125, 19, 60, 103,
    125 };

  static const int32_T c11_e_relopTxtStartIdx[8] = { 1, 23, 65, 107, 1, 23, 65,
    107 };

  static const int32_T c11_xc_relationalopEps[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c11_xc_relationalopType[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c11_xc_relopTxtEndIdx[8] = { 19, 60, 103, 125, 19, 60,
    103, 125 };

  static const int32_T c11_xc_relopTxtStartIdx[8] = { 1, 23, 65, 107, 1, 23, 65,
    107 };

  static const int32_T c11_ae_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_b_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_gc_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_k_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -2
  };

  static const int32_T c11_le_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -2
  };

  static const int32_T c11_oc_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_sd_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -2
  };

  static const int32_T c11_v_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -3, -2
  };

  static const int32_T c11_wc_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_yb_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c11_fc_postfixPredicateTree[6] = { 0, 1, 2, -2, -3, -1 };

  static const int32_T c11_kc_postfixPredicateTree[6] = { 0, 1, 2, -2, -3, -1 };

  static const int32_T c11_qf_postfixPredicateTree[6] = { 0, 1, -2, 2, -2, -1 };

  static const int32_T c11_sc_postfixPredicateTree[6] = { 0, 1, 2, -2, -3, -1 };

  static const int32_T c11_vb_relationalopEps[6] = { 0, 0, 0, 0, 0, -3 };

  static const int32_T c11_vb_relationalopType[6] = { 0, 0, 0, 0, 0, 3 };

  static const int32_T c11_vb_relopTxtEndIdx[6] = { 34, 64, 100, 130, 171, 200 };

  static const int32_T c11_vb_relopTxtStartIdx[6] = { 4, 39, 68, 109, 134, 177 };

  static const int32_T c11_cb_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c11_dc_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c11_dd_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c11_ic_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c11_ld_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c11_of_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c11_pc_relationalopEps[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c11_pc_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c11_pc_relopTxtEndIdx[5] = { 13, 135, 160, 194, 221 };

  static const int32_T c11_pc_relopTxtStartIdx[5] = { 1, 107, 139, 166, 198 };

  static const int32_T c11_q_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c11_r_postfixPredicateTree[5] = { 0, 1, 2, -2, -2 };

  static const int32_T c11_rc_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c11_ce_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_d_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_de_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c11_e_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c11_fb_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_fb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_fb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_fb_relopTxtEndIdx[4] = { 33, 66, 101, 122 };

  static const int32_T c11_fb_relopTxtStartIdx[4] = { 2, 39, 72, 107 };

  static const int32_T c11_gb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_gb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_gb_relopTxtEndIdx[4] = { 34, 67, 102, 122 };

  static const int32_T c11_gb_relopTxtStartIdx[4] = { 3, 40, 73, 107 };

  static const int32_T c11_hb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_hb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_hb_relopTxtEndIdx[4] = { 35, 68, 103, 124 };

  static const int32_T c11_hb_relopTxtStartIdx[4] = { 4, 41, 74, 109 };

  static const int32_T c11_k_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_k_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_k_relopTxtEndIdx[4] = { 19, 60, 103, 125 };

  static const int32_T c11_k_relopTxtStartIdx[4] = { 1, 23, 65, 107 };

  static const int32_T c11_kb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_kb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_kb_relopTxtEndIdx[4] = { 33, 66, 101, 122 };

  static const int32_T c11_kb_relopTxtStartIdx[4] = { 2, 39, 72, 107 };

  static const int32_T c11_kc_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_kc_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_kc_relopTxtEndIdx[4] = { 19, 60, 103, 125 };

  static const int32_T c11_kc_relopTxtStartIdx[4] = { 1, 23, 65, 107 };

  static const int32_T c11_nc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c11_nd_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_pb_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_pb_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_pb_relopTxtEndIdx[4] = { 33, 66, 101, 122 };

  static const int32_T c11_pb_relopTxtStartIdx[4] = { 2, 39, 72, 107 };

  static const int32_T c11_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_relopTxtEndIdx[4] = { 68, 93, 127, 154 };

  static const int32_T c11_relopTxtStartIdx[4] = { 40, 72, 99, 131 };

  static const int32_T c11_t_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_ub_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c11_ub_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c11_ub_relopTxtEndIdx[4] = { 33, 66, 101, 122 };

  static const int32_T c11_ub_relopTxtStartIdx[4] = { 2, 39, 72, 107 };

  static const int32_T c11_vc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c11_xe_postfixPredicateTree[4] = { 0, 1, -2, -1 };

  static const int32_T c11_bd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_be_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_c_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_c_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c11_c_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_c_relopTxtEndIdx[3] = { 47, 98, 136 };

  static const int32_T c11_c_relopTxtStartIdx[3] = { 16, 70, 102 };

  static const int32_T c11_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_cd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_db_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_eb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_ec_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_ed_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_ef_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_fd_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_ib_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_ib_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_ib_relopTxtEndIdx[3] = { 32, 62, 98 };

  static const int32_T c11_ib_relopTxtStartIdx[3] = { 2, 37, 66 };

  static const int32_T c11_ie_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_if_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_jb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_jb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_jb_relopTxtEndIdx[3] = { 33, 63, 99 };

  static const int32_T c11_jb_relopTxtStartIdx[3] = { 3, 38, 67 };

  static const int32_T c11_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_jf_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_lb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_lb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_lb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_lb_relopTxtEndIdx[3] = { 32, 62, 98 };

  static const int32_T c11_lb_relopTxtStartIdx[3] = { 2, 37, 66 };

  static const int32_T c11_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_lf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_mb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_mb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_mb_relopTxtEndIdx[3] = { 33, 63, 99 };

  static const int32_T c11_mb_relopTxtStartIdx[3] = { 3, 38, 67 };

  static const int32_T c11_mc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_md_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_od_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_oe_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_pb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_pc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_qb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_qb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_qb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_qb_relopTxtEndIdx[3] = { 32, 62, 98 };

  static const int32_T c11_qb_relopTxtStartIdx[3] = { 2, 37, 66 };

  static const int32_T c11_qc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_rb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_rb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_rb_relopTxtEndIdx[3] = { 33, 63, 99 };

  static const int32_T c11_rb_relopTxtStartIdx[3] = { 3, 38, 67 };

  static const int32_T c11_re_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_rf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_s_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_sb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_tc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_te_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_uc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_uc_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c11_uc_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_uc_relopTxtEndIdx[3] = { 50, 104, 142 };

  static const int32_T c11_uc_relopTxtStartIdx[3] = { 19, 73, 108 };

  static const int32_T c11_vd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_ve_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_wb_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_we_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_xb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_y_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_yb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c11_yb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c11_yb_relopTxtEndIdx[3] = { 32, 71, 109 };

  static const int32_T c11_yb_relopTxtStartIdx[3] = { 3, 39, 77 };

  static const int32_T c11_yc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c11_ye_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c11_ab_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_ab_relationalopType[2] = { 0, 0 };

  static const int32_T c11_ab_relopTxtEndIdx[2] = { 30, 56 };

  static const int32_T c11_ab_relopTxtStartIdx[2] = { 1, 32 };

  static const int32_T c11_ac_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_ac_relationalopType[2] = { 0, 0 };

  static const int32_T c11_ac_relopTxtEndIdx[2] = { 32, 70 };

  static const int32_T c11_ac_relopTxtStartIdx[2] = { 3, 38 };

  static const int32_T c11_bb_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_bb_relationalopType[2] = { 0, 0 };

  static const int32_T c11_bb_relopTxtEndIdx[2] = { 24, 50 };

  static const int32_T c11_bb_relopTxtStartIdx[2] = { 1, 26 };

  static const int32_T c11_bc_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_bc_relationalopType[2] = { 0, 0 };

  static const int32_T c11_bc_relopTxtEndIdx[2] = { 32, 70 };

  static const int32_T c11_bc_relopTxtStartIdx[2] = { 3, 38 };

  static const int32_T c11_d_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_d_relationalopType[2] = { 0, 0 };

  static const int32_T c11_d_relopTxtEndIdx[2] = { 35, 35 };

  static const int32_T c11_d_relopTxtStartIdx[2] = { 1, 1 };

  static const int32_T c11_fd_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_fd_relationalopType[2] = { 0, 0 };

  static const int32_T c11_fd_relopTxtEndIdx[2] = { 28, 62 };

  static const int32_T c11_fd_relopTxtStartIdx[2] = { 2, 37 };

  static const int32_T c11_gc_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_gc_relationalopType[2] = { 0, 0 };

  static const int32_T c11_gc_relopTxtEndIdx[2] = { 28, 62 };

  static const int32_T c11_gc_relopTxtStartIdx[2] = { 2, 37 };

  static const int32_T c11_nb_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_nb_relationalopType[2] = { 0, 0 };

  static const int32_T c11_nb_relopTxtEndIdx[2] = { 24, 65 };

  static const int32_T c11_nb_relopTxtStartIdx[2] = { 3, 28 };

  static const int32_T c11_ob_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_ob_relationalopType[2] = { 0, 0 };

  static const int32_T c11_ob_relopTxtEndIdx[2] = { 25, 66 };

  static const int32_T c11_ob_relopTxtStartIdx[2] = { 4, 29 };

  static const int32_T c11_sb_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_sb_relationalopType[2] = { 0, 0 };

  static const int32_T c11_sb_relopTxtEndIdx[2] = { 24, 65 };

  static const int32_T c11_sb_relopTxtStartIdx[2] = { 3, 28 };

  static const int32_T c11_t_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_t_relationalopType[2] = { 0, 0 };

  static const int32_T c11_t_relopTxtEndIdx[2] = { 25, 55 };

  static const int32_T c11_t_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c11_tb_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_tb_relationalopType[2] = { 0, 0 };

  static const int32_T c11_tb_relopTxtEndIdx[2] = { 25, 66 };

  static const int32_T c11_tb_relopTxtStartIdx[2] = { 4, 29 };

  static const int32_T c11_ub_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c11_vb_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c11_vc_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_vc_relationalopType[2] = { 0, 0 };

  static const int32_T c11_vc_relopTxtEndIdx[2] = { 26, 26 };

  static const int32_T c11_vc_relopTxtStartIdx[2] = { 1, 1 };

  static const int32_T c11_wc_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_wc_relationalopType[2] = { 0, 0 };

  static const int32_T c11_wc_relopTxtEndIdx[2] = { 35, 35 };

  static const int32_T c11_wc_relopTxtStartIdx[2] = { 1, 1 };

  static const int32_T c11_x_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_x_relationalopType[2] = { 0, 0 };

  static const int32_T c11_x_relopTxtEndIdx[2] = { 22, 48 };

  static const int32_T c11_x_relopTxtStartIdx[2] = { 1, 24 };

  static const int32_T c11_xb_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_xb_relationalopType[2] = { 0, 0 };

  static const int32_T c11_xb_relopTxtEndIdx[2] = { 32, 70 };

  static const int32_T c11_xb_relopTxtStartIdx[2] = { 3, 38 };

  static const int32_T c11_y_relationalopEps[2] = { 0, 0 };

  static const int32_T c11_y_relationalopType[2] = { 0, 0 };

  static const int32_T c11_y_relopTxtEndIdx[2] = { 30, 56 };

  static const int32_T c11_y_relopTxtStartIdx[2] = { 1, 32 };

  static const int32_T c11_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_ad_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_ad_relationalopEps[1] = { -1 };

  static const int32_T c11_ad_relationalopType[1] = { 2 };

  static const int32_T c11_ad_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_ad_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_af_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_b_relationalopEps[1] = { 0 };

  static const int32_T c11_b_relationalopType[1] = { 0 };

  static const int32_T c11_b_relopTxtEndIdx[1] = { 51 };

  static const int32_T c11_b_relopTxtStartIdx[1] = { 21 };

  static const int32_T c11_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_bd_relationalopEps[1] = { 0 };

  static const int32_T c11_bd_relationalopType[1] = { 0 };

  static const int32_T c11_bd_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_bd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_bf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_cb_relationalopEps[1] = { 0 };

  static const int32_T c11_cb_relationalopType[1] = { 0 };

  static const int32_T c11_cb_relopTxtEndIdx[1] = { 31 };

  static const int32_T c11_cb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_cc_relationalopEps[1] = { 0 };

  static const int32_T c11_cc_relationalopType[1] = { 0 };

  static const int32_T c11_cc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_cc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_cd_relationalopEps[1] = { -1 };

  static const int32_T c11_cd_relationalopType[1] = { 2 };

  static const int32_T c11_cd_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_cd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_cf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_db_relationalopEps[1] = { 0 };

  static const int32_T c11_db_relationalopType[1] = { 0 };

  static const int32_T c11_db_relopTxtEndIdx[1] = { 32 };

  static const int32_T c11_db_relopTxtStartIdx[1] = { 3 };

  static const int32_T c11_dc_relationalopEps[1] = { 0 };

  static const int32_T c11_dc_relationalopType[1] = { 0 };

  static const int32_T c11_dc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_dc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_dd_relationalopEps[1] = { 0 };

  static const int32_T c11_dd_relationalopType[1] = { 0 };

  static const int32_T c11_dd_relopTxtEndIdx[1] = { 26 };

  static const int32_T c11_dd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_df_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_eb_relationalopEps[1] = { 0 };

  static const int32_T c11_eb_relationalopType[1] = { 0 };

  static const int32_T c11_eb_relopTxtEndIdx[1] = { 32 };

  static const int32_T c11_eb_relopTxtStartIdx[1] = { 3 };

  static const int32_T c11_ec_relationalopEps[1] = { -3 };

  static const int32_T c11_ec_relationalopType[1] = { 3 };

  static const int32_T c11_ec_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_ec_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_ed_relationalopEps[1] = { 0 };

  static const int32_T c11_ed_relationalopType[1] = { 0 };

  static const int32_T c11_ed_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_ed_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_ee_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_f_relationalopEps[1] = { -1 };

  static const int32_T c11_f_relationalopType[1] = { 2 };

  static const int32_T c11_f_relopTxtEndIdx[1] = { 50 };

  static const int32_T c11_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_fc_relationalopEps[1] = { -3 };

  static const int32_T c11_fc_relationalopType[1] = { 3 };

  static const int32_T c11_fc_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_fc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_fe_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_ff_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_g_relationalopEps[1] = { -1 };

  static const int32_T c11_g_relationalopType[1] = { 2 };

  static const int32_T c11_g_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_gd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_gd_relationalopEps[1] = { 0 };

  static const int32_T c11_gd_relationalopType[1] = { 0 };

  static const int32_T c11_gd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c11_gd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_ge_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_gf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_h_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_h_relationalopEps[1] = { 0 };

  static const int32_T c11_h_relationalopType[1] = { 0 };

  static const int32_T c11_h_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_h_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_hc_relationalopEps[1] = { -1 };

  static const int32_T c11_hc_relationalopType[1] = { 0 };

  static const int32_T c11_hc_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_hc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_hd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_hd_relationalopEps[1] = { -1 };

  static const int32_T c11_hd_relationalopType[1] = { 0 };

  static const int32_T c11_hd_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_hd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_i_relationalopEps[1] = { -1 };

  static const int32_T c11_i_relationalopType[1] = { 2 };

  static const int32_T c11_i_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_i_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_ic_relationalopEps[1] = { -1 };

  static const int32_T c11_ic_relationalopType[1] = { 0 };

  static const int32_T c11_ic_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_id_relationalopEps[1] = { -1 };

  static const int32_T c11_id_relationalopType[1] = { 0 };

  static const int32_T c11_id_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_id_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_j_relationalopEps[1] = { 0 };

  static const int32_T c11_j_relationalopType[1] = { 0 };

  static const int32_T c11_j_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_j_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_jc_relationalopEps[1] = { 0 };

  static const int32_T c11_jc_relationalopType[1] = { 0 };

  static const int32_T c11_jc_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_jc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_jd_relationalopEps[1] = { -1 };

  static const int32_T c11_jd_relationalopType[1] = { 2 };

  static const int32_T c11_jd_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_jd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_je_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_kd_relationalopEps[1] = { 0 };

  static const int32_T c11_kd_relationalopType[1] = { 0 };

  static const int32_T c11_kd_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_kd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_ke_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_kf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_l_relationalopEps[1] = { -1 };

  static const int32_T c11_l_relationalopType[1] = { 2 };

  static const int32_T c11_l_relopTxtEndIdx[1] = { 50 };

  static const int32_T c11_l_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_lc_relationalopEps[1] = { -1 };

  static const int32_T c11_lc_relationalopType[1] = { 2 };

  static const int32_T c11_lc_relopTxtEndIdx[1] = { 50 };

  static const int32_T c11_lc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_ld_relationalopEps[1] = { -1 };

  static const int32_T c11_ld_relationalopType[1] = { 2 };

  static const int32_T c11_ld_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_ld_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_m_relationalopEps[1] = { -1 };

  static const int32_T c11_m_relationalopType[1] = { 2 };

  static const int32_T c11_m_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_mb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_mc_relationalopEps[1] = { -1 };

  static const int32_T c11_mc_relationalopType[1] = { 2 };

  static const int32_T c11_mc_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_mc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_md_relationalopEps[1] = { 0 };

  static const int32_T c11_md_relationalopType[1] = { 0 };

  static const int32_T c11_md_relopTxtEndIdx[1] = { 28 };

  static const int32_T c11_md_relopTxtStartIdx[1] = { 3 };

  static const int32_T c11_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_mf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_n_relationalopEps[1] = { 0 };

  static const int32_T c11_n_relationalopType[1] = { 0 };

  static const int32_T c11_n_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_nb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_nc_relationalopEps[1] = { 0 };

  static const int32_T c11_nc_relationalopType[1] = { 0 };

  static const int32_T c11_nc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_nd_relationalopEps[1] = { 0 };

  static const int32_T c11_nd_relationalopType[1] = { 0 };

  static const int32_T c11_nd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c11_nd_relopTxtStartIdx[1] = { 3 };

  static const int32_T c11_ne_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_nf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_o_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_o_relationalopEps[1] = { -1 };

  static const int32_T c11_o_relationalopType[1] = { 2 };

  static const int32_T c11_o_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_o_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_ob_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_oc_relationalopEps[1] = { -1 };

  static const int32_T c11_oc_relationalopType[1] = { 2 };

  static const int32_T c11_oc_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_oc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_od_relationalopEps[1] = { 0 };

  static const int32_T c11_od_relationalopType[1] = { 0 };

  static const int32_T c11_od_relopTxtEndIdx[1] = { 28 };

  static const int32_T c11_od_relopTxtStartIdx[1] = { 3 };

  static const int32_T c11_p_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_p_relationalopEps[1] = { -1 };

  static const int32_T c11_p_relationalopType[1] = { 2 };

  static const int32_T c11_p_relopTxtEndIdx[1] = { 16 };

  static const int32_T c11_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_pd_relationalopEps[1] = { -3 };

  static const int32_T c11_pd_relationalopType[1] = { 3 };

  static const int32_T c11_pd_relopTxtEndIdx[1] = { 26 };

  static const int32_T c11_pd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_pe_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_pf_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_q_relationalopEps[1] = { 0 };

  static const int32_T c11_q_relationalopType[1] = { 0 };

  static const int32_T c11_q_relopTxtEndIdx[1] = { 34 };

  static const int32_T c11_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_qc_relationalopEps[1] = { 0 };

  static const int32_T c11_qc_relationalopType[1] = { 0 };

  static const int32_T c11_qc_relopTxtEndIdx[1] = { 51 };

  static const int32_T c11_qc_relopTxtStartIdx[1] = { 21 };

  static const int32_T c11_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_qd_relationalopEps[1] = { 0 };

  static const int32_T c11_qd_relationalopType[1] = { 0 };

  static const int32_T c11_qd_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_qd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_qe_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_r_relationalopEps[1] = { -1 };

  static const int32_T c11_r_relationalopType[1] = { 2 };

  static const int32_T c11_r_relopTxtEndIdx[1] = { 17 };

  static const int32_T c11_r_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_rc_relationalopEps[1] = { -1 };

  static const int32_T c11_rc_relationalopType[1] = { 0 };

  static const int32_T c11_rc_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_rc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_rd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_rd_relationalopEps[1] = { 0 };

  static const int32_T c11_rd_relationalopType[1] = { 0 };

  static const int32_T c11_rd_relopTxtEndIdx[1] = { 24 };

  static const int32_T c11_rd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_s_relationalopEps[1] = { 0 };

  static const int32_T c11_s_relationalopType[1] = { 0 };

  static const int32_T c11_s_relopTxtEndIdx[1] = { 27 };

  static const int32_T c11_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_sc_relationalopEps[1] = { 0 };

  static const int32_T c11_sc_relationalopType[1] = { 0 };

  static const int32_T c11_sc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c11_sc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_sd_relationalopEps[1] = { -3 };

  static const int32_T c11_sd_relationalopType[1] = { 3 };

  static const int32_T c11_sd_relopTxtEndIdx[1] = { 26 };

  static const int32_T c11_sd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_se_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_tb_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_tc_relationalopEps[1] = { -1 };

  static const int32_T c11_tc_relationalopType[1] = { 0 };

  static const int32_T c11_tc_relopTxtEndIdx[1] = { 35 };

  static const int32_T c11_tc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_td_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_u_relationalopEps[1] = { 0 };

  static const int32_T c11_u_relationalopType[1] = { 0 };

  static const int32_T c11_u_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_ud_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_v_relationalopEps[1] = { 0 };

  static const int32_T c11_v_relationalopType[1] = { 0 };

  static const int32_T c11_v_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_w_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_w_relationalopEps[1] = { 0 };

  static const int32_T c11_w_relationalopType[1] = { 0 };

  static const int32_T c11_w_relopTxtEndIdx[1] = { 24 };

  static const int32_T c11_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c11_wb_relationalopEps[1] = { -3 };

  static const int32_T c11_wb_relationalopType[1] = { 3 };

  static const int32_T c11_wb_relopTxtEndIdx[1] = { 25 };

  static const int32_T c11_wb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c11_wd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_xd_postfixPredicateTree[1] = { 0 };

  static const int32_T c11_yc_relationalopEps[1] = { -1 };

  static const int32_T c11_yc_relationalopType[1] = { 2 };

  static const int32_T c11_yc_relopTxtEndIdx[1] = { 50 };

  static const int32_T c11_yc_relopTxtStartIdx[1] = { 1 };

  static const uint32_T c11_yd_transitionTxtEndIdx[10] = { 13U, 30U, 45U, 61U,
    81U, 101U, 135U, 160U, 194U, 221U };

  static const uint32_T c11_yd_transitionTxtStartIdx[10] = { 1U, 18U, 33U, 47U,
    67U, 88U, 107U, 139U, 166U, 198U };

  static const uint32_T c11_ue_transitionTxtEndIdx[7] = { 14U, 28U, 44U, 64U,
    79U, 102U, 121U };

  static const uint32_T c11_ue_transitionTxtStartIdx[7] = { 2U, 16U, 30U, 50U,
    66U, 86U, 107U };

  static const uint32_T c11_transitionTxtEndIdx[6] = { 13U, 33U, 68U, 93U, 127U,
    154U };

  static const uint32_T c11_transitionTxtStartIdx[6] = { 2U, 17U, 40U, 72U, 99U,
    131U };

  static const uint32_T c11_xc_transitionTxtEndIdx[6] = { 34U, 64U, 100U, 130U,
    171U, 200U };

  static const uint32_T c11_xc_transitionTxtStartIdx[6] = { 4U, 39U, 68U, 109U,
    134U, 177U };

  static const uint32_T c11_f_transitionTxtEndIdx[5] = { 12U, 47U, 66U, 98U,
    136U };

  static const uint32_T c11_f_transitionTxtStartIdx[5] = { 1U, 16U, 52U, 70U,
    102U };

  static const uint32_T c11_he_transitionTxtEndIdx[5] = { 15U, 50U, 69U, 104U,
    142U };

  static const uint32_T c11_he_transitionTxtStartIdx[5] = { 1U, 19U, 55U, 73U,
    108U };

  static const uint32_T c11_hf_transitionTxtEndIdx[5] = { 28U, 54U, 78U, 100U,
    123U };

  static const uint32_T c11_hf_transitionTxtStartIdx[5] = { 3U, 35U, 60U, 84U,
    107U };

  static const uint32_T c11_kd_transitionTxtEndIdx[5] = { 14U, 30U, 46U, 67U,
    83U };

  static const uint32_T c11_kd_transitionTxtStartIdx[5] = { 2U, 18U, 32U, 52U,
    71U };

  static const uint32_T c11_ac_transitionTxtEndIdx[4] = { 34U, 67U, 102U, 122U };

  static const uint32_T c11_ac_transitionTxtStartIdx[4] = { 3U, 40U, 73U, 107U };

  static const uint32_T c11_ae_transitionTxtEndIdx[4] = { 17U, 33U, 47U, 62U };

  static const uint32_T c11_ae_transitionTxtStartIdx[4] = { 1U, 19U, 36U, 50U };

  static const uint32_T c11_b_transitionTxtEndIdx[4] = { 17U, 33U, 47U, 62U };

  static const uint32_T c11_b_transitionTxtStartIdx[4] = { 1U, 19U, 36U, 50U };

  static const uint32_T c11_bc_transitionTxtEndIdx[4] = { 35U, 68U, 103U, 124U };

  static const uint32_T c11_bc_transitionTxtStartIdx[4] = { 4U, 41U, 74U, 109U };

  static const uint32_T c11_gc_transitionTxtEndIdx[4] = { 33U, 66U, 101U, 122U };

  static const uint32_T c11_gc_transitionTxtStartIdx[4] = { 2U, 39U, 72U, 107U };

  static const uint32_T c11_k_transitionTxtEndIdx[4] = { 19U, 60U, 103U, 125U };

  static const uint32_T c11_k_transitionTxtStartIdx[4] = { 1U, 23U, 65U, 107U };

  static const uint32_T c11_le_transitionTxtEndIdx[4] = { 19U, 60U, 103U, 125U };

  static const uint32_T c11_le_transitionTxtStartIdx[4] = { 1U, 23U, 65U, 107U };

  static const uint32_T c11_oc_transitionTxtEndIdx[4] = { 33U, 66U, 101U, 122U };

  static const uint32_T c11_oc_transitionTxtStartIdx[4] = { 2U, 39U, 72U, 107U };

  static const uint32_T c11_sd_transitionTxtEndIdx[4] = { 19U, 60U, 103U, 125U };

  static const uint32_T c11_sd_transitionTxtStartIdx[4] = { 1U, 23U, 65U, 107U };

  static const uint32_T c11_v_transitionTxtEndIdx[4] = { 19U, 60U, 103U, 125U };

  static const uint32_T c11_v_transitionTxtStartIdx[4] = { 1U, 23U, 65U, 107U };

  static const uint32_T c11_wc_transitionTxtEndIdx[4] = { 33U, 66U, 101U, 122U };

  static const uint32_T c11_wc_transitionTxtStartIdx[4] = { 2U, 39U, 72U, 107U };

  static const uint32_T c11_yb_transitionTxtEndIdx[4] = { 33U, 66U, 101U, 122U };

  static const uint32_T c11_yb_transitionTxtStartIdx[4] = { 2U, 39U, 72U, 107U };

  static const uint32_T c11_cb_transitionTxtEndIdx[3] = { 11U, 30U, 47U };

  static const uint32_T c11_cb_transitionTxtStartIdx[3] = { 2U, 15U, 34U };

  static const uint32_T c11_dc_transitionTxtEndIdx[3] = { 32U, 62U, 98U };

  static const uint32_T c11_dc_transitionTxtStartIdx[3] = { 2U, 37U, 66U };

  static const uint32_T c11_dd_transitionTxtEndIdx[3] = { 32U, 71U, 109U };

  static const uint32_T c11_dd_transitionTxtStartIdx[3] = { 3U, 39U, 77U };

  static const uint32_T c11_fc_transitionTxtEndIdx[3] = { 33U, 63U, 99U };

  static const uint32_T c11_fc_transitionTxtStartIdx[3] = { 3U, 38U, 67U };

  static const uint32_T c11_ic_transitionTxtEndIdx[3] = { 32U, 62U, 98U };

  static const uint32_T c11_ic_transitionTxtStartIdx[3] = { 2U, 37U, 66U };

  static const uint32_T c11_kc_transitionTxtEndIdx[3] = { 33U, 63U, 99U };

  static const uint32_T c11_kc_transitionTxtStartIdx[3] = { 3U, 38U, 67U };

  static const uint32_T c11_ld_transitionTxtEndIdx[3] = { 17U, 33U, 48U };

  static const uint32_T c11_ld_transitionTxtStartIdx[3] = { 1U, 19U, 36U };

  static const uint32_T c11_of_transitionTxtEndIdx[3] = { 21U, 43U, 65U };

  static const uint32_T c11_of_transitionTxtStartIdx[3] = { 2U, 25U, 49U };

  static const uint32_T c11_q_transitionTxtEndIdx[3] = { 14U, 34U, 54U };

  static const uint32_T c11_q_transitionTxtStartIdx[3] = { 3U, 18U, 41U };

  static const uint32_T c11_qf_transitionTxtEndIdx[3] = { 23U, 47U, 69U };

  static const uint32_T c11_qf_transitionTxtStartIdx[3] = { 4U, 29U, 53U };

  static const uint32_T c11_r_transitionTxtEndIdx[3] = { 15U, 38U, 58U };

  static const uint32_T c11_r_transitionTxtStartIdx[3] = { 1U, 20U, 42U };

  static const uint32_T c11_rc_transitionTxtEndIdx[3] = { 32U, 62U, 98U };

  static const uint32_T c11_rc_transitionTxtStartIdx[3] = { 2U, 37U, 66U };

  static const uint32_T c11_sc_transitionTxtEndIdx[3] = { 33U, 63U, 99U };

  static const uint32_T c11_sc_transitionTxtStartIdx[3] = { 3U, 38U, 67U };

  static const uint32_T c11_bd_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c11_bd_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c11_be_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_be_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_c_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_c_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_cc_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c11_cc_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c11_cd_transitionTxtEndIdx[2] = { 32U, 70U };

  static const uint32_T c11_cd_transitionTxtStartIdx[2] = { 3U, 38U };

  static const uint32_T c11_ce_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_ce_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_d_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_d_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_db_transitionTxtEndIdx[2] = { 18U, 34U };

  static const uint32_T c11_db_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c11_de_transitionTxtEndIdx[2] = { 17U, 51U };

  static const uint32_T c11_de_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c11_e_transitionTxtEndIdx[2] = { 17U, 51U };

  static const uint32_T c11_e_transitionTxtStartIdx[2] = { 3U, 21U };

  static const uint32_T c11_eb_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_eb_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_ec_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c11_ec_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c11_ed_transitionTxtEndIdx[2] = { 32U, 70U };

  static const uint32_T c11_ed_transitionTxtStartIdx[2] = { 3U, 38U };

  static const uint32_T c11_ef_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_ef_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_fb_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_fb_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_fd_transitionTxtEndIdx[2] = { 32U, 70U };

  static const uint32_T c11_fd_transitionTxtStartIdx[2] = { 3U, 38U };

  static const uint32_T c11_g_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c11_g_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c11_hb_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_hb_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_hc_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c11_hc_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c11_ie_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c11_ie_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c11_if_transitionTxtEndIdx[2] = { 28U, 50U };

  static const uint32_T c11_if_transitionTxtStartIdx[2] = { 3U, 34U };

  static const uint32_T c11_jc_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c11_jc_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c11_jf_transitionTxtEndIdx[2] = { 28U, 50U };

  static const uint32_T c11_jf_transitionTxtStartIdx[2] = { 3U, 34U };

  static const uint32_T c11_lb_transitionTxtEndIdx[2] = { 25U, 55U };

  static const uint32_T c11_lb_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c11_lc_transitionTxtEndIdx[2] = { 24U, 65U };

  static const uint32_T c11_lc_transitionTxtStartIdx[2] = { 3U, 28U };

  static const uint32_T c11_lf_transitionTxtEndIdx[2] = { 25U, 47U };

  static const uint32_T c11_lf_transitionTxtStartIdx[2] = { 2U, 31U };

  static const uint32_T c11_mc_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_mc_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_md_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_md_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_n_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_n_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_nc_transitionTxtEndIdx[2] = { 25U, 66U };

  static const uint32_T c11_nc_transitionTxtStartIdx[2] = { 4U, 29U };

  static const uint32_T c11_nd_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_nd_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_od_transitionTxtEndIdx[2] = { 28U, 62U };

  static const uint32_T c11_od_transitionTxtStartIdx[2] = { 2U, 37U };

  static const uint32_T c11_oe_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_oe_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_pb_transitionTxtEndIdx[2] = { 22U, 48U };

  static const uint32_T c11_pb_transitionTxtStartIdx[2] = { 1U, 24U };

  static const uint32_T c11_pc_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c11_pc_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c11_qb_transitionTxtEndIdx[2] = { 30U, 56U };

  static const uint32_T c11_qb_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c11_qc_transitionTxtEndIdx[2] = { 44U, 45U };

  static const uint32_T c11_qc_transitionTxtStartIdx[2] = { 39U, 0U };

  static const uint32_T c11_rb_transitionTxtEndIdx[2] = { 30U, 56U };

  static const uint32_T c11_rb_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c11_re_transitionTxtEndIdx[2] = { 26U, 56U };

  static const uint32_T c11_re_transitionTxtStartIdx[2] = { 2U, 30U };

  static const uint32_T c11_rf_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c11_rf_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c11_s_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_s_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_sb_transitionTxtEndIdx[2] = { 24U, 50U };

  static const uint32_T c11_sb_transitionTxtStartIdx[2] = { 1U, 26U };

  static const uint32_T c11_t_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_t_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_tc_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_tc_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_te_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c11_te_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c11_uc_transitionTxtEndIdx[2] = { 24U, 65U };

  static const uint32_T c11_uc_transitionTxtStartIdx[2] = { 3U, 28U };

  static const uint32_T c11_vc_transitionTxtEndIdx[2] = { 25U, 66U };

  static const uint32_T c11_vc_transitionTxtStartIdx[2] = { 4U, 29U };

  static const uint32_T c11_vd_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_vd_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_ve_transitionTxtEndIdx[2] = { 18U, 34U };

  static const uint32_T c11_ve_transitionTxtStartIdx[2] = { 2U, 20U };

  static const uint32_T c11_wb_transitionTxtEndIdx[2] = { 21U, 43U };

  static const uint32_T c11_wb_transitionTxtStartIdx[2] = { 3U, 27U };

  static const uint32_T c11_we_transitionTxtEndIdx[2] = { 18U, 37U };

  static const uint32_T c11_we_transitionTxtStartIdx[2] = { 2U, 23U };

  static const uint32_T c11_xb_transitionTxtEndIdx[2] = { 21U, 22U };

  static const uint32_T c11_xb_transitionTxtStartIdx[2] = { 16U, 0U };

  static const uint32_T c11_xe_transitionTxtEndIdx[2] = { 19U, 38U };

  static const uint32_T c11_xe_transitionTxtStartIdx[2] = { 3U, 24U };

  static const uint32_T c11_y_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c11_y_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c11_yc_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c11_yc_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c11_ye_transitionTxtEndIdx[2] = { 28U, 62U };

  static const uint32_T c11_ye_transitionTxtStartIdx[2] = { 2U, 37U };

  static const uint32_T c11_ab_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ad_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_ad_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_af_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c11_af_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_b_saturationTxtEndIdx[1] = { 99U };

  static const uint32_T c11_b_saturationTxtStartIdx[1] = { 94U };

  static const uint32_T c11_bb_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_bb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_bf_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_bf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_cf_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_cf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_df_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_df_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ee_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_ee_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_fe_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c11_fe_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_ff_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_ff_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_gb_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_gd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_gd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_ge_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_ge_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_gf_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_gf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_h_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c11_h_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_hd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_hd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_i_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c11_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ib_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_id_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_id_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_j_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_j_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_jb_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_jb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_jd_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_jd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_je_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c11_je_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_kb_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c11_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ke_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_ke_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_kf_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c11_kf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_l_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c11_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_m_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_mb_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_mb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_me_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c11_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_mf_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c11_mf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_nb_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_nb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ne_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_ne_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_nf_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_nf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_o_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_o_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ob_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c11_ob_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_p_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_p_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_pd_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_pe_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_pe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_pf_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c11_pf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_qd_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_qe_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_qe_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_rd_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_rd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_saturationTxtEndIdx[1] = { 93U };

  static const uint32_T c11_saturationTxtStartIdx[1] = { 88U };

  static const uint32_T c11_se_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c11_se_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_tb_transitionTxtEndIdx[1] = { 31U };

  static const uint32_T c11_tb_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_td_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c11_td_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_u_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c11_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_ub_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c11_ub_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c11_ud_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_ud_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_vb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c11_vb_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c11_w_transitionTxtEndIdx[1] = { 50U };

  static const uint32_T c11_w_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_wd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c11_wd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_x_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c11_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c11_xd_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c11_xd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c11_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c11_b_decisionTxtEndIdx = 0U;
  static const uint32_T c11_b_decisionTxtStartIdx = 0U;
  static const uint32_T c11_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_be_decisionTxtEndIdx = 0U;
  static const uint32_T c11_be_decisionTxtStartIdx = 0U;
  static const uint32_T c11_c_decisionTxtEndIdx = 0U;
  static const uint32_T c11_c_decisionTxtStartIdx = 0U;
  static const uint32_T c11_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c11_d_decisionTxtEndIdx = 0U;
  static const uint32_T c11_d_decisionTxtStartIdx = 0U;
  static const uint32_T c11_db_decisionTxtEndIdx = 0U;
  static const uint32_T c11_db_decisionTxtStartIdx = 0U;
  static const uint32_T c11_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_de_decisionTxtEndIdx = 0U;
  static const uint32_T c11_de_decisionTxtStartIdx = 0U;
  static const uint32_T c11_decisionTxtEndIdx = 0U;
  static const uint32_T c11_decisionTxtStartIdx = 0U;
  static const uint32_T c11_e_decisionTxtEndIdx = 0U;
  static const uint32_T c11_e_decisionTxtStartIdx = 0U;
  static const uint32_T c11_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c11_f_decisionTxtEndIdx = 0U;
  static const uint32_T c11_f_decisionTxtStartIdx = 0U;
  static const uint32_T c11_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c11_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c11_g_decisionTxtEndIdx = 0U;
  static const uint32_T c11_g_decisionTxtStartIdx = 0U;
  static const uint32_T c11_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c11_h_decisionTxtEndIdx = 0U;
  static const uint32_T c11_h_decisionTxtStartIdx = 0U;
  static const uint32_T c11_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_he_decisionTxtEndIdx = 0U;
  static const uint32_T c11_he_decisionTxtStartIdx = 0U;
  static const uint32_T c11_i_decisionTxtEndIdx = 0U;
  static const uint32_T c11_i_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c11_id_decisionTxtEndIdx = 0U;
  static const uint32_T c11_id_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c11_j_decisionTxtEndIdx = 0U;
  static const uint32_T c11_j_decisionTxtStartIdx = 0U;
  static const uint32_T c11_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_je_decisionTxtEndIdx = 0U;
  static const uint32_T c11_je_decisionTxtStartIdx = 0U;
  static const uint32_T c11_k_decisionTxtEndIdx = 0U;
  static const uint32_T c11_k_decisionTxtStartIdx = 0U;
  static const uint32_T c11_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c11_l_decisionTxtEndIdx = 0U;
  static const uint32_T c11_l_decisionTxtStartIdx = 0U;
  static const uint32_T c11_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c11_le_decisionTxtEndIdx = 0U;
  static const uint32_T c11_le_decisionTxtStartIdx = 0U;
  static const uint32_T c11_m_decisionTxtEndIdx = 0U;
  static const uint32_T c11_m_decisionTxtStartIdx = 0U;
  static const uint32_T c11_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_md_decisionTxtEndIdx = 0U;
  static const uint32_T c11_md_decisionTxtStartIdx = 0U;
  static const uint32_T c11_me_decisionTxtEndIdx = 0U;
  static const uint32_T c11_me_decisionTxtStartIdx = 0U;
  static const uint32_T c11_n_decisionTxtEndIdx = 0U;
  static const uint32_T c11_n_decisionTxtStartIdx = 0U;
  static const uint32_T c11_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c11_o_decisionTxtEndIdx = 0U;
  static const uint32_T c11_o_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c11_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_od_decisionTxtEndIdx = 0U;
  static const uint32_T c11_od_decisionTxtStartIdx = 0U;
  static const uint32_T c11_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c11_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c11_p_decisionTxtEndIdx = 0U;
  static const uint32_T c11_p_decisionTxtStartIdx = 0U;
  static const uint32_T c11_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c11_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c11_q_decisionTxtEndIdx = 0U;
  static const uint32_T c11_q_decisionTxtStartIdx = 0U;
  static const uint32_T c11_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c11_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c11_r_decisionTxtEndIdx = 0U;
  static const uint32_T c11_r_decisionTxtStartIdx = 0U;
  static const uint32_T c11_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_s_decisionTxtEndIdx = 0U;
  static const uint32_T c11_s_decisionTxtStartIdx = 0U;
  static const uint32_T c11_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_t_decisionTxtEndIdx = 0U;
  static const uint32_T c11_t_decisionTxtStartIdx = 0U;
  static const uint32_T c11_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_td_decisionTxtEndIdx = 0U;
  static const uint32_T c11_td_decisionTxtStartIdx = 0U;
  static const uint32_T c11_u_decisionTxtEndIdx = 0U;
  static const uint32_T c11_u_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c11_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c11_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c11_v_decisionTxtEndIdx = 0U;
  static const uint32_T c11_v_decisionTxtStartIdx = 0U;
  static const uint32_T c11_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_w_decisionTxtEndIdx = 0U;
  static const uint32_T c11_w_decisionTxtStartIdx = 0U;
  static const uint32_T c11_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_x_decisionTxtEndIdx = 0U;
  static const uint32_T c11_x_decisionTxtStartIdx = 0U;
  static const uint32_T c11_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c11_y_decisionTxtEndIdx = 0U;
  static const uint32_T c11_y_decisionTxtStartIdx = 0U;
  static const uint32_T c11_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c11_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c11_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c11_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c11_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c11_yd_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c11_chart_data_browse_helper);
  chartInstance->c11_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c11_RuntimeVar,
    &chartInstance->c11_IsDebuggerActive,
    &chartInstance->c11_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c11_mlFcnLineNumber, &chartInstance->c11_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c11_covrtInstance, 117U, 1U,
    327U, 1978U);
  covrtChartInitFcn(chartInstance->c11_covrtInstance, 1U, false, false, false);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 0U, 13U, false, false,
                    false, 0U, &c11_decisionTxtStartIdx, &c11_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 1U, 2U, false, false,
                    false, 0U, &c11_b_decisionTxtStartIdx,
                    &c11_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 2U, 1U, false, false,
                    false, 0U, &c11_c_decisionTxtStartIdx,
                    &c11_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c11_d_decisionTxtStartIdx,
                    &c11_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 4U, 4U, true, false, false,
                    0U, &c11_e_decisionTxtStartIdx, &c11_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 5U, 0U, false, false,
                    false, 0U, &c11_f_decisionTxtStartIdx,
                    &c11_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 6U, 0U, false, false,
                    false, 0U, &c11_g_decisionTxtStartIdx,
                    &c11_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c11_h_decisionTxtStartIdx,
                    &c11_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c11_i_decisionTxtStartIdx,
                    &c11_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 9U, 1U, false, false,
                    false, 0U, &c11_j_decisionTxtStartIdx,
                    &c11_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 10U, 3U, true, false,
                    false, 0U, &c11_k_decisionTxtStartIdx,
                    &c11_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c11_l_decisionTxtStartIdx,
                    &c11_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c11_m_decisionTxtStartIdx,
                    &c11_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c11_n_decisionTxtStartIdx,
                    &c11_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 14U, 1U, false, false,
                    false, 0U, &c11_o_decisionTxtStartIdx,
                    &c11_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c11_p_decisionTxtStartIdx,
                    &c11_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 16U, 2U, true, false,
                    false, 0U, &c11_q_decisionTxtStartIdx,
                    &c11_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c11_r_decisionTxtStartIdx,
                    &c11_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 18U, 6U, true, true, false,
                    0U, &c11_s_decisionTxtStartIdx, &c11_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c11_t_decisionTxtStartIdx,
                    &c11_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 20U, 0U, false, false,
                    false, 0U, &c11_u_decisionTxtStartIdx,
                    &c11_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c11_v_decisionTxtStartIdx,
                    &c11_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c11_w_decisionTxtStartIdx,
                    &c11_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c11_x_decisionTxtStartIdx,
                    &c11_x_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c11_y_decisionTxtStartIdx,
                    &c11_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 25U, 2U, true, false,
                    false, 0U, &c11_ab_decisionTxtStartIdx,
                    &c11_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c11_bb_decisionTxtStartIdx,
                    &c11_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 27U, 7U, true, true, false,
                    0U, &c11_cb_decisionTxtStartIdx, &c11_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c11_db_decisionTxtStartIdx,
                    &c11_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c11_eb_decisionTxtStartIdx,
                    &c11_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c11_fb_decisionTxtStartIdx,
                    &c11_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c11_gb_decisionTxtStartIdx,
                    &c11_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c11_hb_decisionTxtStartIdx,
                    &c11_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c11_ib_decisionTxtStartIdx,
                    &c11_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 34U, 0U, false, false,
                    false, 0U, &c11_jb_decisionTxtStartIdx,
                    &c11_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 35U, 2U, true, false,
                    false, 0U, &c11_kb_decisionTxtStartIdx,
                    &c11_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c11_lb_decisionTxtStartIdx,
                    &c11_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 37U, 8U, true, true, false,
                    0U, &c11_mb_decisionTxtStartIdx, &c11_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 38U, 0U, false, false,
                    false, 0U, &c11_nb_decisionTxtStartIdx,
                    &c11_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c11_ob_decisionTxtStartIdx,
                    &c11_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c11_pb_decisionTxtStartIdx,
                    &c11_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c11_qb_decisionTxtStartIdx,
                    &c11_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c11_rb_decisionTxtStartIdx,
                    &c11_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c11_sb_decisionTxtStartIdx,
                    &c11_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c11_tb_decisionTxtStartIdx,
                    &c11_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c11_ub_decisionTxtStartIdx,
                    &c11_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 46U, 2U, true, false,
                    false, 0U, &c11_vb_decisionTxtStartIdx,
                    &c11_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c11_wb_decisionTxtStartIdx,
                    &c11_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 48U, 7U, true, true, false,
                    0U, &c11_xb_decisionTxtStartIdx, &c11_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c11_yb_decisionTxtStartIdx,
                    &c11_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c11_ac_decisionTxtStartIdx,
                    &c11_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c11_bc_decisionTxtStartIdx,
                    &c11_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c11_cc_decisionTxtStartIdx,
                    &c11_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c11_dc_decisionTxtStartIdx,
                    &c11_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 54U, 0U, false, false,
                    false, 0U, &c11_ec_decisionTxtStartIdx,
                    &c11_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c11_fc_decisionTxtStartIdx,
                    &c11_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 56U, 15U, true, false,
                    false, 0U, &c11_gc_decisionTxtStartIdx,
                    &c11_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c11_hc_decisionTxtStartIdx,
                    &c11_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c11_ic_decisionTxtStartIdx,
                    &c11_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c11_jc_decisionTxtStartIdx,
                    &c11_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 60U, 0U, false, false,
                    false, 0U, &c11_kc_decisionTxtStartIdx,
                    &c11_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c11_lc_decisionTxtStartIdx,
                    &c11_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c11_mc_decisionTxtStartIdx,
                    &c11_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c11_nc_decisionTxtStartIdx,
                    &c11_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c11_oc_decisionTxtStartIdx,
                    &c11_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c11_pc_decisionTxtStartIdx,
                    &c11_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c11_qc_decisionTxtStartIdx,
                    &c11_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c11_rc_decisionTxtStartIdx,
                    &c11_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c11_sc_decisionTxtStartIdx,
                    &c11_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c11_tc_decisionTxtStartIdx,
                    &c11_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c11_uc_decisionTxtStartIdx,
                    &c11_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c11_vc_decisionTxtStartIdx,
                    &c11_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 72U, 2U, true, false,
                    false, 0U, &c11_wc_decisionTxtStartIdx,
                    &c11_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c11_xc_decisionTxtStartIdx,
                    &c11_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 74U, 8U, true, true, false,
                    0U, &c11_yc_decisionTxtStartIdx, &c11_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c11_ad_decisionTxtStartIdx,
                    &c11_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 76U, 0U, false, false,
                    false, 0U, &c11_bd_decisionTxtStartIdx,
                    &c11_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c11_cd_decisionTxtStartIdx,
                    &c11_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c11_dd_decisionTxtStartIdx,
                    &c11_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c11_ed_decisionTxtStartIdx,
                    &c11_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c11_fd_decisionTxtStartIdx,
                    &c11_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c11_gd_decisionTxtStartIdx,
                    &c11_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c11_hd_decisionTxtStartIdx,
                    &c11_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 83U, 2U, true, false,
                    false, 0U, &c11_id_decisionTxtStartIdx,
                    &c11_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c11_jd_decisionTxtStartIdx,
                    &c11_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 85U, 8U, true, true, false,
                    0U, &c11_kd_decisionTxtStartIdx, &c11_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 86U, 0U, false, false,
                    false, 0U, &c11_ld_decisionTxtStartIdx,
                    &c11_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 87U, 0U, false, false,
                    false, 0U, &c11_md_decisionTxtStartIdx,
                    &c11_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c11_nd_decisionTxtStartIdx,
                    &c11_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c11_od_decisionTxtStartIdx,
                    &c11_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c11_pd_decisionTxtStartIdx,
                    &c11_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c11_qd_decisionTxtStartIdx,
                    &c11_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c11_rd_decisionTxtStartIdx,
                    &c11_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 93U, 0U, false, false,
                    false, 0U, &c11_sd_decisionTxtStartIdx,
                    &c11_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 94U, 2U, true, false,
                    false, 0U, &c11_td_decisionTxtStartIdx,
                    &c11_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 95U, 3U, true, true, false,
                    0U, &c11_ud_decisionTxtStartIdx, &c11_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c11_vd_decisionTxtStartIdx,
                    &c11_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c11_wd_decisionTxtStartIdx,
                    &c11_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c11_xd_decisionTxtStartIdx,
                    &c11_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c11_yd_decisionTxtStartIdx,
                    &c11_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 101U, 3U, true, false,
                    false, 0U, &c11_ae_decisionTxtStartIdx,
                    &c11_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c11_be_decisionTxtStartIdx,
                    &c11_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 103U, 6U, true, true,
                    false, 0U, &c11_ce_decisionTxtStartIdx,
                    &c11_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c11_de_decisionTxtStartIdx,
                    &c11_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c11_ee_decisionTxtStartIdx,
                    &c11_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c11_fe_decisionTxtStartIdx,
                    &c11_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 107U, 0U, false, false,
                    false, 0U, &c11_ge_decisionTxtStartIdx,
                    &c11_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c11_he_decisionTxtStartIdx,
                    &c11_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 109U, 0U, false, false,
                    false, 0U, &c11_ie_decisionTxtStartIdx,
                    &c11_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 110U, 0U, false, false,
                    false, 0U, &c11_je_decisionTxtStartIdx,
                    &c11_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 111U, 2U, true, false,
                    false, 0U, &c11_ke_decisionTxtStartIdx,
                    &c11_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 112U, 2U, true, true,
                    false, 0U, &c11_le_decisionTxtStartIdx,
                    &c11_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 113U, 0U, false, false,
                    false, 0U, &c11_me_decisionTxtStartIdx,
                    &c11_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 114U, 0U, false, false,
                    false, 0U, &c11_ne_decisionTxtStartIdx,
                    &c11_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c11_oe_decisionTxtStartIdx,
                    &c11_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c11_pe_decisionTxtStartIdx,
                    &c11_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c11_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c11_qe_decisionTxtStartIdx,
                    &c11_qe_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 73U, 6,
                    c11_transitionTxtStartIdx, c11_transitionTxtEndIdx, 11U,
                    c11_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 73U, 4,
    c11_relopTxtStartIdx, c11_relopTxtEndIdx, c11_relationalopEps,
    c11_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 212U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 74U, 4,
                    c11_b_transitionTxtStartIdx, c11_b_transitionTxtEndIdx, 7U,
                    c11_b_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 211U, 2,
                    c11_c_transitionTxtStartIdx, c11_c_transitionTxtEndIdx, 3U,
                    c11_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 210U, 2,
                    c11_d_transitionTxtStartIdx, c11_d_transitionTxtEndIdx, 4U,
                    c11_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 110U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 104U, 2,
                    c11_e_transitionTxtStartIdx, c11_e_transitionTxtEndIdx, 4U,
                    c11_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 104U, 1,
    c11_b_relopTxtStartIdx, c11_b_relopTxtEndIdx, c11_b_relationalopEps,
    c11_b_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 107U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 106U, 5,
                    c11_f_transitionTxtStartIdx, c11_f_transitionTxtEndIdx, 9U,
                    c11_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 106U, 3,
    c11_c_relopTxtStartIdx, c11_c_relopTxtEndIdx, c11_c_relationalopEps,
    c11_c_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 109U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c11_covrtInstance, 5U, 109U, 1U,
    c11_saturationTxtStartIdx, c11_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 105U, 2,
                    c11_g_transitionTxtStartIdx, c11_g_transitionTxtEndIdx, 3U,
                    c11_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 77U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 76U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 162U, 1,
                    c11_h_transitionTxtStartIdx, c11_h_transitionTxtEndIdx, 1U,
                    c11_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 165U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 78U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 167U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 166U, 1,
                    c11_i_transitionTxtStartIdx, c11_i_transitionTxtEndIdx, 1U,
                    c11_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 81U, 1,
                    c11_j_transitionTxtStartIdx, c11_j_transitionTxtEndIdx, 1U,
                    c11_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 81U, 2,
    c11_d_relopTxtStartIdx, c11_d_relopTxtEndIdx, c11_d_relationalopEps,
    c11_d_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 118U, 4,
                    c11_k_transitionTxtStartIdx, c11_k_transitionTxtEndIdx, 7U,
                    c11_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 118U, 8,
    c11_e_relopTxtStartIdx, c11_e_relopTxtEndIdx, c11_e_relationalopEps,
    c11_e_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 117U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 119U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 82U, 1,
                    c11_l_transitionTxtStartIdx, c11_l_transitionTxtEndIdx, 1U,
                    c11_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 82U, 1,
    c11_f_relopTxtStartIdx, c11_f_relopTxtEndIdx, c11_f_relationalopEps,
    c11_f_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 168U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 144U, 1,
                    c11_m_transitionTxtStartIdx, c11_m_transitionTxtEndIdx, 1U,
                    c11_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 144U, 1,
    c11_g_relopTxtStartIdx, c11_g_relopTxtEndIdx, c11_g_relationalopEps,
    c11_g_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 142U, 2,
                    c11_n_transitionTxtStartIdx, c11_n_transitionTxtEndIdx, 3U,
                    c11_n_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 138U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 139U, 1,
                    c11_o_transitionTxtStartIdx, c11_o_transitionTxtEndIdx, 1U,
                    c11_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 139U, 1,
    c11_h_relopTxtStartIdx, c11_h_relopTxtEndIdx, c11_h_relationalopEps,
    c11_h_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 143U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 141U, 1,
                    c11_p_transitionTxtStartIdx, c11_p_transitionTxtEndIdx, 1U,
                    c11_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 141U, 1,
    c11_i_relopTxtStartIdx, c11_i_relopTxtEndIdx, c11_i_relationalopEps,
    c11_i_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 219U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 220U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 87U, 3,
                    c11_q_transitionTxtStartIdx, c11_q_transitionTxtEndIdx, 5U,
                    c11_q_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 217U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 88U, 3,
                    c11_r_transitionTxtStartIdx, c11_r_transitionTxtEndIdx, 5U,
                    c11_r_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 218U, 2,
                    c11_s_transitionTxtStartIdx, c11_s_transitionTxtEndIdx, 3U,
                    c11_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 213U, 2,
                    c11_t_transitionTxtStartIdx, c11_t_transitionTxtEndIdx, 4U,
                    c11_t_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 96U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 97U, 1,
                    c11_u_transitionTxtStartIdx, c11_u_transitionTxtEndIdx, 1U,
                    c11_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 97U, 1,
    c11_j_relopTxtStartIdx, c11_j_relopTxtEndIdx, c11_j_relationalopEps,
    c11_j_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 121U, 4,
                    c11_v_transitionTxtStartIdx, c11_v_transitionTxtEndIdx, 7U,
                    c11_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 121U, 4,
    c11_k_relopTxtStartIdx, c11_k_relopTxtEndIdx, c11_k_relationalopEps,
    c11_k_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 120U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 122U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 98U, 1,
                    c11_w_transitionTxtStartIdx, c11_w_transitionTxtEndIdx, 1U,
                    c11_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 98U, 1,
    c11_l_relopTxtStartIdx, c11_l_relopTxtEndIdx, c11_l_relationalopEps,
    c11_l_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 99U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 101U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 146U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 149U, 1,
                    c11_x_transitionTxtStartIdx, c11_x_transitionTxtEndIdx, 1U,
                    c11_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 149U, 1,
    c11_m_relopTxtStartIdx, c11_m_relopTxtEndIdx, c11_m_relationalopEps,
    c11_m_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 145U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 103U, 2,
                    c11_y_transitionTxtStartIdx, c11_y_transitionTxtEndIdx, 3U,
                    c11_y_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 147U, 1,
                    c11_ab_transitionTxtStartIdx, c11_ab_transitionTxtEndIdx, 1U,
                    c11_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 147U, 1,
    c11_n_relopTxtStartIdx, c11_n_relopTxtEndIdx, c11_n_relationalopEps,
    c11_n_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 148U, 1,
                    c11_bb_transitionTxtStartIdx, c11_bb_transitionTxtEndIdx, 1U,
                    c11_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 148U, 1,
    c11_o_relopTxtStartIdx, c11_o_relopTxtEndIdx, c11_o_relationalopEps,
    c11_o_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 26U, 3,
                    c11_cb_transitionTxtStartIdx, c11_cb_transitionTxtEndIdx, 5U,
                    c11_cb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 216U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 27U, 2,
                    c11_db_transitionTxtStartIdx, c11_db_transitionTxtEndIdx, 3U,
                    c11_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 215U, 2,
                    c11_eb_transitionTxtStartIdx, c11_eb_transitionTxtEndIdx, 3U,
                    c11_eb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 214U, 2,
                    c11_fb_transitionTxtStartIdx, c11_fb_transitionTxtEndIdx, 4U,
                    c11_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 28U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 29U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 36U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 154U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 156U, 1,
                    c11_gb_transitionTxtStartIdx, c11_gb_transitionTxtEndIdx, 1U,
                    c11_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 156U, 1,
    c11_p_relopTxtStartIdx, c11_p_relopTxtEndIdx, c11_p_relationalopEps,
    c11_p_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 71U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 151U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 157U, 2,
                    c11_hb_transitionTxtStartIdx, c11_hb_transitionTxtEndIdx, 3U,
                    c11_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 152U, 1,
                    c11_ib_transitionTxtStartIdx, c11_ib_transitionTxtEndIdx, 1U,
                    c11_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 152U, 1,
    c11_q_relopTxtStartIdx, c11_q_relopTxtEndIdx, c11_q_relationalopEps,
    c11_q_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 153U, 1,
                    c11_jb_transitionTxtStartIdx, c11_jb_transitionTxtEndIdx, 1U,
                    c11_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 153U, 1,
    c11_r_relopTxtStartIdx, c11_r_relopTxtEndIdx, c11_r_relationalopEps,
    c11_r_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 155U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 243U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 239U, 1,
                    c11_kb_transitionTxtStartIdx, c11_kb_transitionTxtEndIdx, 1U,
                    c11_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 239U, 1,
    c11_s_relopTxtStartIdx, c11_s_relopTxtEndIdx, c11_s_relationalopEps,
    c11_s_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 237U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 238U, 2,
                    c11_lb_transitionTxtStartIdx, c11_lb_transitionTxtEndIdx, 3U,
                    c11_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 238U, 2,
    c11_t_relopTxtStartIdx, c11_t_relopTxtEndIdx, c11_t_relationalopEps,
    c11_t_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 245U, 1,
                    c11_mb_transitionTxtStartIdx, c11_mb_transitionTxtEndIdx, 1U,
                    c11_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 245U, 1,
    c11_u_relopTxtStartIdx, c11_u_relopTxtEndIdx, c11_u_relationalopEps,
    c11_u_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 249U, 1,
                    c11_nb_transitionTxtStartIdx, c11_nb_transitionTxtEndIdx, 1U,
                    c11_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 249U, 1,
    c11_v_relopTxtStartIdx, c11_v_relopTxtEndIdx, c11_v_relationalopEps,
    c11_v_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 240U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 253U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 250U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 248U, 1,
                    c11_ob_transitionTxtStartIdx, c11_ob_transitionTxtEndIdx, 1U,
                    c11_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 248U, 1,
    c11_w_relopTxtStartIdx, c11_w_relopTxtEndIdx, c11_w_relationalopEps,
    c11_w_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 241U, 2,
                    c11_pb_transitionTxtStartIdx, c11_pb_transitionTxtEndIdx, 3U,
                    c11_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 241U, 2,
    c11_x_relopTxtStartIdx, c11_x_relopTxtEndIdx, c11_x_relationalopEps,
    c11_x_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 251U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 244U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 242U, 2,
                    c11_qb_transitionTxtStartIdx, c11_qb_transitionTxtEndIdx, 3U,
                    c11_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 242U, 2,
    c11_y_relopTxtStartIdx, c11_y_relopTxtEndIdx, c11_y_relationalopEps,
    c11_y_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 252U, 2,
                    c11_rb_transitionTxtStartIdx, c11_rb_transitionTxtEndIdx, 3U,
                    c11_rb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 252U, 2,
    c11_ab_relopTxtStartIdx, c11_ab_relopTxtEndIdx, c11_ab_relationalopEps,
    c11_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 236U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 247U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 246U, 2,
                    c11_sb_transitionTxtStartIdx, c11_sb_transitionTxtEndIdx, 3U,
                    c11_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 246U, 2,
    c11_bb_relopTxtStartIdx, c11_bb_relopTxtEndIdx, c11_bb_relationalopEps,
    c11_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 281U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 282U, 1,
                    c11_tb_transitionTxtStartIdx, c11_tb_transitionTxtEndIdx, 1U,
                    c11_tb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 282U, 1,
    c11_cb_relopTxtStartIdx, c11_cb_relopTxtEndIdx, c11_cb_relationalopEps,
    c11_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 284U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 285U, 1,
                    c11_ub_transitionTxtStartIdx, c11_ub_transitionTxtEndIdx, 2U,
                    c11_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 285U, 1,
    c11_db_relopTxtStartIdx, c11_db_relopTxtEndIdx, c11_db_relationalopEps,
    c11_db_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 286U, 1,
                    c11_vb_transitionTxtStartIdx, c11_vb_transitionTxtEndIdx, 2U,
                    c11_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 286U, 1,
    c11_eb_relopTxtStartIdx, c11_eb_relopTxtEndIdx, c11_eb_relationalopEps,
    c11_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 278U, 2,
                    c11_wb_transitionTxtStartIdx, c11_wb_transitionTxtEndIdx, 3U,
                    c11_wb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 276U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 273U, 2,
                    c11_xb_transitionTxtStartIdx, c11_xb_transitionTxtEndIdx, 3U,
                    c11_xb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 275U, 4,
                    c11_yb_transitionTxtStartIdx, c11_yb_transitionTxtEndIdx, 7U,
                    c11_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 275U, 4,
    c11_fb_relopTxtStartIdx, c11_fb_relopTxtEndIdx, c11_fb_relationalopEps,
    c11_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 325U, 4,
                    c11_ac_transitionTxtStartIdx, c11_ac_transitionTxtEndIdx, 8U,
                    c11_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 325U, 4,
    c11_gb_relopTxtStartIdx, c11_gb_relopTxtEndIdx, c11_gb_relationalopEps,
    c11_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 277U, 4,
                    c11_bc_transitionTxtStartIdx, c11_bc_transitionTxtEndIdx, 8U,
                    c11_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 277U, 4,
    c11_hb_relopTxtStartIdx, c11_hb_relopTxtEndIdx, c11_hb_relationalopEps,
    c11_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 271U, 2,
                    c11_cc_transitionTxtStartIdx, c11_cc_transitionTxtEndIdx, 3U,
                    c11_cc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 274U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 296U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 272U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 288U, 3,
                    c11_dc_transitionTxtStartIdx, c11_dc_transitionTxtEndIdx, 5U,
                    c11_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 288U, 3,
    c11_ib_relopTxtStartIdx, c11_ib_relopTxtEndIdx, c11_ib_relationalopEps,
    c11_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 289U, 2,
                    c11_ec_transitionTxtStartIdx, c11_ec_transitionTxtEndIdx, 3U,
                    c11_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 312U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 297U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 290U, 3,
                    c11_fc_transitionTxtStartIdx, c11_fc_transitionTxtEndIdx, 6U,
                    c11_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 290U, 3,
    c11_jb_relopTxtStartIdx, c11_jb_relopTxtEndIdx, c11_jb_relationalopEps,
    c11_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 299U, 4,
                    c11_gc_transitionTxtStartIdx, c11_gc_transitionTxtEndIdx, 7U,
                    c11_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 299U, 4,
    c11_kb_relopTxtStartIdx, c11_kb_relopTxtEndIdx, c11_kb_relationalopEps,
    c11_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 298U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 287U, 2,
                    c11_hc_transitionTxtStartIdx, c11_hc_transitionTxtEndIdx, 3U,
                    c11_hc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 323U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 307U, 3,
                    c11_ic_transitionTxtStartIdx, c11_ic_transitionTxtEndIdx, 5U,
                    c11_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 307U, 3,
    c11_lb_relopTxtStartIdx, c11_lb_relopTxtEndIdx, c11_lb_relationalopEps,
    c11_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 308U, 2,
                    c11_jc_transitionTxtStartIdx, c11_jc_transitionTxtEndIdx, 3U,
                    c11_jc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 313U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 310U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 309U, 3,
                    c11_kc_transitionTxtStartIdx, c11_kc_transitionTxtEndIdx, 6U,
                    c11_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 309U, 3,
    c11_mb_relopTxtStartIdx, c11_mb_relopTxtEndIdx, c11_mb_relationalopEps,
    c11_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 291U, 2,
                    c11_lc_transitionTxtStartIdx, c11_lc_transitionTxtEndIdx, 3U,
                    c11_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 291U, 2,
    c11_nb_relopTxtStartIdx, c11_nb_relopTxtEndIdx, c11_nb_relationalopEps,
    c11_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 314U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 292U, 2,
                    c11_mc_transitionTxtStartIdx, c11_mc_transitionTxtEndIdx, 3U,
                    c11_mc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 301U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 293U, 2,
                    c11_nc_transitionTxtStartIdx, c11_nc_transitionTxtEndIdx, 4U,
                    c11_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 293U, 2,
    c11_ob_relopTxtStartIdx, c11_ob_relopTxtEndIdx, c11_ob_relationalopEps,
    c11_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 300U, 4,
                    c11_oc_transitionTxtStartIdx, c11_oc_transitionTxtEndIdx, 7U,
                    c11_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 300U, 4,
    c11_pb_relopTxtStartIdx, c11_pb_relopTxtEndIdx, c11_pb_relationalopEps,
    c11_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 303U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 294U, 2,
                    c11_pc_transitionTxtStartIdx, c11_pc_transitionTxtEndIdx, 3U,
                    c11_pc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 324U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 318U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 316U, 2,
                    c11_qc_transitionTxtStartIdx, c11_qc_transitionTxtEndIdx, 3U,
                    c11_qc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 321U, 3,
                    c11_rc_transitionTxtStartIdx, c11_rc_transitionTxtEndIdx, 5U,
                    c11_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 321U, 3,
    c11_qb_relopTxtStartIdx, c11_qb_relopTxtEndIdx, c11_qb_relationalopEps,
    c11_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 311U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 322U, 3,
                    c11_sc_transitionTxtStartIdx, c11_sc_transitionTxtEndIdx, 6U,
                    c11_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 322U, 3,
    c11_rb_relopTxtStartIdx, c11_rb_relopTxtEndIdx, c11_rb_relationalopEps,
    c11_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 317U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 315U, 2,
                    c11_tc_transitionTxtStartIdx, c11_tc_transitionTxtEndIdx, 3U,
                    c11_tc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 319U, 2,
                    c11_uc_transitionTxtStartIdx, c11_uc_transitionTxtEndIdx, 3U,
                    c11_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 319U, 2,
    c11_sb_relopTxtStartIdx, c11_sb_relopTxtEndIdx, c11_sb_relationalopEps,
    c11_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 304U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 320U, 2,
                    c11_vc_transitionTxtStartIdx, c11_vc_transitionTxtEndIdx, 4U,
                    c11_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 320U, 2,
    c11_tb_relopTxtStartIdx, c11_tb_relopTxtEndIdx, c11_tb_relationalopEps,
    c11_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 302U, 4,
                    c11_wc_transitionTxtStartIdx, c11_wc_transitionTxtEndIdx, 7U,
                    c11_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 302U, 4,
    c11_ub_relopTxtStartIdx, c11_ub_relopTxtEndIdx, c11_ub_relationalopEps,
    c11_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 305U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 295U, 6,
                    c11_xc_transitionTxtStartIdx, c11_xc_transitionTxtEndIdx,
                    13U, c11_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 295U, 6,
    c11_vb_relopTxtStartIdx, c11_vb_relopTxtEndIdx, c11_vb_relationalopEps,
    c11_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 306U, 2,
                    c11_yc_transitionTxtStartIdx, c11_yc_transitionTxtEndIdx, 3U,
                    c11_yc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 326U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 283U, 1,
                    c11_ad_transitionTxtStartIdx, c11_ad_transitionTxtEndIdx, 1U,
                    c11_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 283U, 1,
    c11_wb_relopTxtStartIdx, c11_wb_relopTxtEndIdx, c11_wb_relationalopEps,
    c11_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 280U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 279U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 185U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 187U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 186U, 2,
                    c11_bd_transitionTxtStartIdx, c11_bd_transitionTxtEndIdx, 3U,
                    c11_bd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 182U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 183U, 2,
                    c11_cd_transitionTxtStartIdx, c11_cd_transitionTxtEndIdx, 3U,
                    c11_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 183U, 2,
    c11_xb_relopTxtStartIdx, c11_xb_relopTxtEndIdx, c11_xb_relationalopEps,
    c11_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 188U, 3,
                    c11_dd_transitionTxtStartIdx, c11_dd_transitionTxtEndIdx, 5U,
                    c11_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 188U, 3,
    c11_yb_relopTxtStartIdx, c11_yb_relopTxtEndIdx, c11_yb_relationalopEps,
    c11_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 192U, 2,
                    c11_ed_transitionTxtStartIdx, c11_ed_transitionTxtEndIdx, 3U,
                    c11_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 192U, 2,
    c11_ac_relopTxtStartIdx, c11_ac_relopTxtEndIdx, c11_ac_relationalopEps,
    c11_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 184U, 2,
                    c11_fd_transitionTxtStartIdx, c11_fd_transitionTxtEndIdx, 3U,
                    c11_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 184U, 2,
    c11_bc_relopTxtStartIdx, c11_bc_relopTxtEndIdx, c11_bc_relationalopEps,
    c11_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 189U, 1,
                    c11_gd_transitionTxtStartIdx, c11_gd_transitionTxtEndIdx, 1U,
                    c11_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 189U, 1,
    c11_cc_relopTxtStartIdx, c11_cc_relopTxtEndIdx, c11_cc_relationalopEps,
    c11_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 257U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 190U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 200U, 1,
                    c11_hd_transitionTxtStartIdx, c11_hd_transitionTxtEndIdx, 1U,
                    c11_hd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 200U, 1,
    c11_dc_relopTxtStartIdx, c11_dc_relopTxtEndIdx, c11_dc_relationalopEps,
    c11_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 191U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 181U, 1,
                    c11_id_transitionTxtStartIdx, c11_id_transitionTxtEndIdx, 1U,
                    c11_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 181U, 1,
    c11_ec_relopTxtStartIdx, c11_ec_relopTxtEndIdx, c11_ec_relationalopEps,
    c11_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 193U, 1,
                    c11_jd_transitionTxtStartIdx, c11_jd_transitionTxtEndIdx, 1U,
                    c11_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 193U, 1,
    c11_fc_relopTxtStartIdx, c11_fc_relopTxtEndIdx, c11_fc_relationalopEps,
    c11_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 21U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 19U, 5,
                    c11_kd_transitionTxtStartIdx, c11_kd_transitionTxtEndIdx, 9U,
                    c11_kd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 206U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 24U, 3,
                    c11_ld_transitionTxtStartIdx, c11_ld_transitionTxtEndIdx, 5U,
                    c11_ld_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 205U, 2,
                    c11_md_transitionTxtStartIdx, c11_md_transitionTxtEndIdx, 3U,
                    c11_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 204U, 2,
                    c11_nd_transitionTxtStartIdx, c11_nd_transitionTxtEndIdx, 4U,
                    c11_nd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 169U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 159U, 2,
                    c11_od_transitionTxtStartIdx, c11_od_transitionTxtEndIdx, 3U,
                    c11_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 159U, 2,
    c11_gc_relopTxtStartIdx, c11_gc_relopTxtEndIdx, c11_gc_relationalopEps,
    c11_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 170U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 160U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 265U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 266U, 1,
                    c11_pd_transitionTxtStartIdx, c11_pd_transitionTxtEndIdx, 1U,
                    c11_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 266U, 1,
    c11_hc_relopTxtStartIdx, c11_hc_relopTxtEndIdx, c11_hc_relationalopEps,
    c11_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 264U, 1,
                    c11_qd_transitionTxtStartIdx, c11_qd_transitionTxtEndIdx, 1U,
                    c11_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 264U, 1,
    c11_ic_relopTxtStartIdx, c11_ic_relopTxtEndIdx, c11_ic_relationalopEps,
    c11_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 267U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 171U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 161U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 158U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 11U, 1,
                    c11_rd_transitionTxtStartIdx, c11_rd_transitionTxtEndIdx, 1U,
                    c11_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 11U, 1,
    c11_jc_relopTxtStartIdx, c11_jc_relopTxtEndIdx, c11_jc_relationalopEps,
    c11_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 115U, 4,
                    c11_sd_transitionTxtStartIdx, c11_sd_transitionTxtEndIdx, 7U,
                    c11_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 115U, 4,
    c11_kc_relopTxtStartIdx, c11_kc_relopTxtEndIdx, c11_kc_relationalopEps,
    c11_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 114U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 12U, 1,
                    c11_td_transitionTxtStartIdx, c11_td_transitionTxtEndIdx, 1U,
                    c11_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 12U, 1,
    c11_lc_relopTxtStartIdx, c11_lc_relopTxtEndIdx, c11_lc_relationalopEps,
    c11_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 128U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 131U, 1,
                    c11_ud_transitionTxtStartIdx, c11_ud_transitionTxtEndIdx, 1U,
                    c11_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 131U, 1,
    c11_mc_relopTxtStartIdx, c11_mc_relopTxtEndIdx, c11_mc_relationalopEps,
    c11_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 69U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 126U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 129U, 2,
                    c11_vd_transitionTxtStartIdx, c11_vd_transitionTxtEndIdx, 3U,
                    c11_vd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 125U, 1,
                    c11_wd_transitionTxtStartIdx, c11_wd_transitionTxtEndIdx, 1U,
                    c11_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 125U, 1,
    c11_nc_relopTxtStartIdx, c11_nc_relopTxtEndIdx, c11_nc_relationalopEps,
    c11_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 127U, 1,
                    c11_xd_transitionTxtStartIdx, c11_xd_transitionTxtEndIdx, 1U,
                    c11_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 127U, 1,
    c11_oc_relopTxtStartIdx, c11_oc_relopTxtEndIdx, c11_oc_relationalopEps,
    c11_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 130U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 38U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 39U, 10,
                    c11_yd_transitionTxtStartIdx, c11_yd_transitionTxtEndIdx,
                    19U, c11_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 39U, 5,
    c11_pc_relopTxtStartIdx, c11_pc_relopTxtEndIdx, c11_pc_relationalopEps,
    c11_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 203U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 40U, 4,
                    c11_ae_transitionTxtStartIdx, c11_ae_transitionTxtEndIdx, 7U,
                    c11_ae_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 202U, 2,
                    c11_be_transitionTxtStartIdx, c11_be_transitionTxtEndIdx, 3U,
                    c11_be_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 201U, 2,
                    c11_ce_transitionTxtStartIdx, c11_ce_transitionTxtEndIdx, 4U,
                    c11_ce_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 44U, 2,
                    c11_de_transitionTxtStartIdx, c11_de_transitionTxtEndIdx, 4U,
                    c11_de_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 44U, 1,
    c11_qc_relopTxtStartIdx, c11_qc_relopTxtEndIdx, c11_qc_relationalopEps,
    c11_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 268U, 1,
                    c11_ee_transitionTxtStartIdx, c11_ee_transitionTxtEndIdx, 1U,
                    c11_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 268U, 1,
    c11_rc_relopTxtStartIdx, c11_rc_relopTxtEndIdx, c11_rc_relationalopEps,
    c11_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 64U, 1,
                    c11_fe_transitionTxtStartIdx, c11_fe_transitionTxtEndIdx, 1U,
                    c11_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 64U, 1,
    c11_sc_relopTxtStartIdx, c11_sc_relopTxtEndIdx, c11_sc_relationalopEps,
    c11_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 269U, 1,
                    c11_ge_transitionTxtStartIdx, c11_ge_transitionTxtEndIdx, 1U,
                    c11_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 269U, 1,
    c11_tc_relopTxtStartIdx, c11_tc_relopTxtEndIdx, c11_tc_relationalopEps,
    c11_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 63U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 45U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 47U, 5,
                    c11_he_transitionTxtStartIdx, c11_he_transitionTxtEndIdx, 9U,
                    c11_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 47U, 3,
    c11_uc_relopTxtStartIdx, c11_uc_relopTxtEndIdx, c11_uc_relationalopEps,
    c11_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 43U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c11_covrtInstance, 5U, 48U, 1U,
    c11_b_saturationTxtStartIdx, c11_b_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 49U, 2,
                    c11_ie_transitionTxtStartIdx, c11_ie_transitionTxtEndIdx, 3U,
                    c11_ie_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 178U, 1,
                    c11_je_transitionTxtStartIdx, c11_je_transitionTxtEndIdx, 1U,
                    c11_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 178U, 2,
    c11_vc_relopTxtStartIdx, c11_vc_relopTxtEndIdx, c11_vc_relationalopEps,
    c11_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 180U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 270U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 179U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 51U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 53U, 1,
                    c11_ke_transitionTxtStartIdx, c11_ke_transitionTxtEndIdx, 1U,
                    c11_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 53U, 2,
    c11_wc_relopTxtStartIdx, c11_wc_relopTxtEndIdx, c11_wc_relationalopEps,
    c11_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 112U, 4,
                    c11_le_transitionTxtStartIdx, c11_le_transitionTxtEndIdx, 7U,
                    c11_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 112U, 8,
    c11_xc_relopTxtStartIdx, c11_xc_relopTxtEndIdx, c11_xc_relationalopEps,
    c11_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 113U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 111U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 54U, 1,
                    c11_me_transitionTxtStartIdx, c11_me_transitionTxtEndIdx, 1U,
                    c11_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 54U, 1,
    c11_yc_relopTxtStartIdx, c11_yc_relopTxtEndIdx, c11_yc_relationalopEps,
    c11_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 56U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 58U, 1,
                    c11_ne_transitionTxtStartIdx, c11_ne_transitionTxtEndIdx, 1U,
                    c11_ne_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 58U, 1,
    c11_ad_relopTxtStartIdx, c11_ad_relopTxtEndIdx, c11_ad_relationalopEps,
    c11_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 60U, 2,
                    c11_oe_transitionTxtStartIdx, c11_oe_transitionTxtEndIdx, 3U,
                    c11_oe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 123U, 1,
                    c11_pe_transitionTxtStartIdx, c11_pe_transitionTxtEndIdx, 1U,
                    c11_pe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 123U, 1,
    c11_bd_relopTxtStartIdx, c11_bd_relopTxtEndIdx, c11_bd_relationalopEps,
    c11_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 61U, 1,
                    c11_qe_transitionTxtStartIdx, c11_qe_transitionTxtEndIdx, 1U,
                    c11_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 61U, 1,
    c11_cd_relopTxtStartIdx, c11_cd_relopTxtEndIdx, c11_cd_relationalopEps,
    c11_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 256U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 255U, 2,
                    c11_re_transitionTxtStartIdx, c11_re_transitionTxtEndIdx, 3U,
                    c11_re_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 255U, 1,
    c11_dd_relopTxtStartIdx, c11_dd_relopTxtEndIdx, c11_dd_relationalopEps,
    c11_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 259U, 1,
                    c11_se_transitionTxtStartIdx, c11_se_transitionTxtEndIdx, 1U,
                    c11_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 259U, 1,
    c11_ed_relopTxtStartIdx, c11_ed_relopTxtEndIdx, c11_ed_relationalopEps,
    c11_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 258U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 254U, 2,
                    c11_te_transitionTxtStartIdx, c11_te_transitionTxtEndIdx, 3U,
                    c11_te_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 9U, 7,
                    c11_ue_transitionTxtStartIdx, c11_ue_transitionTxtEndIdx,
                    14U, c11_ue_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 208U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 5U, 2,
                    c11_ve_transitionTxtStartIdx, c11_ve_transitionTxtEndIdx, 3U,
                    c11_ve_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 209U, 2,
                    c11_we_transitionTxtStartIdx, c11_we_transitionTxtEndIdx, 3U,
                    c11_we_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 207U, 2,
                    c11_xe_transitionTxtStartIdx, c11_xe_transitionTxtEndIdx, 4U,
                    c11_xe_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 8U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 177U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 172U, 2,
                    c11_ye_transitionTxtStartIdx, c11_ye_transitionTxtEndIdx, 3U,
                    c11_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 172U, 2,
    c11_fd_relopTxtStartIdx, c11_fd_relopTxtEndIdx, c11_fd_relationalopEps,
    c11_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 175U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 173U, 1,
                    c11_af_transitionTxtStartIdx, c11_af_transitionTxtEndIdx, 1U,
                    c11_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 173U, 1,
    c11_gd_relopTxtStartIdx, c11_gd_relopTxtEndIdx, c11_gd_relationalopEps,
    c11_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 6U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 261U, 1,
                    c11_bf_transitionTxtStartIdx, c11_bf_transitionTxtEndIdx, 1U,
                    c11_bf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 261U, 1,
    c11_hd_relopTxtStartIdx, c11_hd_relopTxtEndIdx, c11_hd_relationalopEps,
    c11_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 262U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 260U, 1,
                    c11_cf_transitionTxtStartIdx, c11_cf_transitionTxtEndIdx, 1U,
                    c11_cf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 260U, 1,
    c11_id_relopTxtStartIdx, c11_id_relopTxtEndIdx, c11_id_relationalopEps,
    c11_id_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 263U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 176U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 174U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 134U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 137U, 1,
                    c11_df_transitionTxtStartIdx, c11_df_transitionTxtEndIdx, 1U,
                    c11_df_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 137U, 1,
    c11_jd_relopTxtStartIdx, c11_jd_relopTxtEndIdx, c11_jd_relationalopEps,
    c11_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 132U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 1U, 2,
                    c11_ef_transitionTxtStartIdx, c11_ef_transitionTxtEndIdx, 3U,
                    c11_ef_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 133U, 1,
                    c11_ff_transitionTxtStartIdx, c11_ff_transitionTxtEndIdx, 1U,
                    c11_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 133U, 1,
    c11_kd_relopTxtStartIdx, c11_kd_relopTxtEndIdx, c11_kd_relationalopEps,
    c11_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 135U, 1,
                    c11_gf_transitionTxtStartIdx, c11_gf_transitionTxtEndIdx, 1U,
                    c11_gf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 135U, 1,
    c11_ld_relopTxtStartIdx, c11_ld_relopTxtEndIdx, c11_ld_relationalopEps,
    c11_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 136U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 198U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 194U, 5,
                    c11_hf_transitionTxtStartIdx, c11_hf_transitionTxtEndIdx, 9U,
                    c11_hf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 194U, 1,
    c11_md_relopTxtStartIdx, c11_md_relopTxtEndIdx, c11_md_relationalopEps,
    c11_md_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 197U, 2,
                    c11_if_transitionTxtStartIdx, c11_if_transitionTxtEndIdx, 3U,
                    c11_if_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 197U, 1,
    c11_nd_relopTxtStartIdx, c11_nd_relopTxtEndIdx, c11_nd_relationalopEps,
    c11_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 199U, 2,
                    c11_jf_transitionTxtStartIdx, c11_jf_transitionTxtEndIdx, 3U,
                    c11_jf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 199U, 1,
    c11_od_relopTxtStartIdx, c11_od_relopTxtEndIdx, c11_od_relationalopEps,
    c11_od_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 195U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 196U, 1,
                    c11_kf_transitionTxtStartIdx, c11_kf_transitionTxtEndIdx, 1U,
                    c11_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 196U, 1,
    c11_pd_relopTxtStartIdx, c11_pd_relopTxtEndIdx, c11_pd_relationalopEps,
    c11_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 221U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 223U, 2,
                    c11_lf_transitionTxtStartIdx, c11_lf_transitionTxtEndIdx, 3U,
                    c11_lf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 223U, 1,
    c11_qd_relopTxtStartIdx, c11_qd_relopTxtEndIdx, c11_qd_relationalopEps,
    c11_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 229U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 222U, 1,
                    c11_mf_transitionTxtStartIdx, c11_mf_transitionTxtEndIdx, 1U,
                    c11_mf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 222U, 1,
    c11_rd_relopTxtStartIdx, c11_rd_relopTxtEndIdx, c11_rd_relationalopEps,
    c11_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 227U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 232U, 1,
                    c11_nf_transitionTxtStartIdx, c11_nf_transitionTxtEndIdx, 1U,
                    c11_nf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 224U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 228U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 226U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 234U, 3,
                    c11_of_transitionTxtStartIdx, c11_of_transitionTxtEndIdx, 5U,
                    c11_of_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 235U, 1,
                    c11_pf_transitionTxtStartIdx, c11_pf_transitionTxtEndIdx, 1U,
                    c11_pf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c11_covrtInstance, 235U, 1,
    c11_sd_relopTxtStartIdx, c11_sd_relopTxtEndIdx, c11_sd_relationalopEps,
    c11_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 231U, 3,
                    c11_qf_transitionTxtStartIdx, c11_qf_transitionTxtEndIdx, 6U,
                    c11_qf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 230U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 233U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c11_covrtInstance, 225U, 2,
                    c11_rf_transitionTxtStartIdx, c11_rf_transitionTxtEndIdx, 3U,
                    c11_rf_postfixPredicateTree);
  covrtEmlInitFcn(chartInstance->c11_covrtInstance, "", 4U, 116U, 1U, 0U, 7U, 0U,
                  0U, 0U, 0U, 0U, 0U, 0U);
  covrtEmlFcnInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 0U,
                     "checkRemainTime", 0, -1, 1247);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 0U, 342, 373,
                    647, 1243, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 1U, 415, 438,
                    610, 646, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 2U, 545, 565, -1,
                    605, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 3U, 696, 726,
                    953, 1239, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 4U, 888, 908, -1,
                    948, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 5U, 1039, 1061,
                    1187, 1231, false);
  covrtEmlIfInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 6U, 1110, 1130,
                    -1, 1178, false);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 0U, 346,
    372, -1, 0U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 1U, 419,
    437, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 2U, 549,
    564, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 3U, 700,
    725, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 4U, 892,
    907, -1, 3U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 5U, 1042,
    1060, -1, 4U);
  covrtEmlRelationalInitFcn(chartInstance->c11_covrtInstance, 4U, 116U, 6U, 1114,
    1129, -1, 3U);
}

static void mdl_cleanup_runtime_resources_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c11_RuntimeVar);
  sf_mex_destroy(&chartInstance->c11_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c11_covrtInstance);
}

static void enable_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c11_set_sim_state_side_effects_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c11_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY2) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c11_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY2) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c11_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c11_is_CHECK_PARAMETER == c11_IN_RUN) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c11_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DELAY2) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 37) == 0.0)) {
      chartInstance->c11_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c11_is_DIESEL_STOP_PRO == c11_b_IN_DELAY1) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c11_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c11_is_DIESEL_STOP_PRO == c11_IN_DELAY3) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c11_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY3) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 57) == 0.0)) {
      chartInstance->c11_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 61) == 0.0)) {
      chartInstance->c11_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY2) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 68) == 0.0)) {
      chartInstance->c11_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO ==
         c11_IN_GASSTOPDELAY) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 82) == 0.0)) {
      chartInstance->c11_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c11_is_DELAY == c11_IN_EXHUAST_VENTING_INIT) &&
        (sf_mex_sub(chartInstance->c11_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 98) == 0.0)) {
      chartInstance->c11_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_NATURAL_VENT) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 103) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_SYS_CHECK) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 104) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 105) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 106) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 107) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 108) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 109) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_EXT_VENT_FAN_RUN) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 112) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_EXT_VENT_VALVE_RUN) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 113) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
         c11_IN_GAS_EXHAUST_VENTING) && (sf_mex_sub
         (chartInstance->c11_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 114) == 0.0)) {
      chartInstance->c11_temporalCounter_i4 = 0U;
    }

    chartInstance->c11_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c11_set_sim_state_side_effects_c11_ECU_baseline_S(chartInstance);
  chartInstance->c11_JITTransitionAnimation[0] = 0U;
  chartInstance->c11_JITTransitionAnimation[1] = 0U;
  chartInstance->c11_JITTransitionAnimation[2] = 0U;
  chartInstance->c11_JITTransitionAnimation[3] = 0U;
  chartInstance->c11_JITTransitionAnimation[4] = 0U;
  chartInstance->c11_JITTransitionAnimation[5] = 0U;
  chartInstance->c11_JITTransitionAnimation[6] = 0U;
  chartInstance->c11_JITTransitionAnimation[7] = 0U;
  chartInstance->c11_JITTransitionAnimation[8] = 0U;
  chartInstance->c11_JITTransitionAnimation[9] = 0U;
  chartInstance->c11_JITTransitionAnimation[10] = 0U;
  chartInstance->c11_JITTransitionAnimation[11] = 0U;
  chartInstance->c11_JITTransitionAnimation[12] = 0U;
  chartInstance->c11_JITTransitionAnimation[13] = 0U;
  chartInstance->c11_JITTransitionAnimation[14] = 0U;
  chartInstance->c11_JITTransitionAnimation[15] = 0U;
  chartInstance->c11_JITTransitionAnimation[16] = 0U;
  chartInstance->c11_JITTransitionAnimation[17] = 0U;
  chartInstance->c11_JITTransitionAnimation[18] = 0U;
  chartInstance->c11_JITTransitionAnimation[19] = 0U;
  chartInstance->c11_JITTransitionAnimation[20] = 0U;
  chartInstance->c11_JITTransitionAnimation[21] = 0U;
  chartInstance->c11_JITTransitionAnimation[22] = 0U;
  chartInstance->c11_JITTransitionAnimation[23] = 0U;
  chartInstance->c11_JITTransitionAnimation[24] = 0U;
  chartInstance->c11_JITTransitionAnimation[25] = 0U;
  chartInstance->c11_JITTransitionAnimation[26] = 0U;
  chartInstance->c11_JITTransitionAnimation[27] = 0U;
  chartInstance->c11_JITTransitionAnimation[28] = 0U;
  chartInstance->c11_JITTransitionAnimation[29] = 0U;
  chartInstance->c11_JITTransitionAnimation[30] = 0U;
  chartInstance->c11_JITTransitionAnimation[31] = 0U;
  chartInstance->c11_JITTransitionAnimation[32] = 0U;
  chartInstance->c11_JITTransitionAnimation[33] = 0U;
  chartInstance->c11_JITTransitionAnimation[34] = 0U;
  chartInstance->c11_JITTransitionAnimation[35] = 0U;
  chartInstance->c11_JITTransitionAnimation[36] = 0U;
  chartInstance->c11_JITTransitionAnimation[37] = 0U;
  chartInstance->c11_JITTransitionAnimation[38] = 0U;
  chartInstance->c11_JITTransitionAnimation[39] = 0U;
  chartInstance->c11_JITTransitionAnimation[40] = 0U;
  chartInstance->c11_JITTransitionAnimation[41] = 0U;
  chartInstance->c11_JITTransitionAnimation[42] = 0U;
  chartInstance->c11_JITTransitionAnimation[43] = 0U;
  chartInstance->c11_JITTransitionAnimation[44] = 0U;
  chartInstance->c11_JITTransitionAnimation[45] = 0U;
  chartInstance->c11_JITTransitionAnimation[46] = 0U;
  chartInstance->c11_JITTransitionAnimation[47] = 0U;
  chartInstance->c11_JITTransitionAnimation[48] = 0U;
  chartInstance->c11_JITTransitionAnimation[49] = 0U;
  chartInstance->c11_JITTransitionAnimation[50] = 0U;
  chartInstance->c11_JITTransitionAnimation[51] = 0U;
  chartInstance->c11_JITTransitionAnimation[52] = 0U;
  chartInstance->c11_JITTransitionAnimation[53] = 0U;
  chartInstance->c11_JITTransitionAnimation[54] = 0U;
  chartInstance->c11_JITTransitionAnimation[55] = 0U;
  chartInstance->c11_JITTransitionAnimation[56] = 0U;
  chartInstance->c11_JITTransitionAnimation[57] = 0U;
  chartInstance->c11_JITTransitionAnimation[58] = 0U;
  chartInstance->c11_JITTransitionAnimation[59] = 0U;
  chartInstance->c11_JITTransitionAnimation[60] = 0U;
  chartInstance->c11_JITTransitionAnimation[61] = 0U;
  chartInstance->c11_JITTransitionAnimation[62] = 0U;
  chartInstance->c11_JITTransitionAnimation[63] = 0U;
  chartInstance->c11_JITTransitionAnimation[64] = 0U;
  chartInstance->c11_JITTransitionAnimation[65] = 0U;
  chartInstance->c11_JITTransitionAnimation[66] = 0U;
  chartInstance->c11_JITTransitionAnimation[67] = 0U;
  chartInstance->c11_JITTransitionAnimation[68] = 0U;
  chartInstance->c11_JITTransitionAnimation[69] = 0U;
  chartInstance->c11_JITTransitionAnimation[70] = 0U;
  chartInstance->c11_JITTransitionAnimation[71] = 0U;
  chartInstance->c11_JITTransitionAnimation[72] = 0U;
  chartInstance->c11_JITTransitionAnimation[73] = 0U;
  chartInstance->c11_JITTransitionAnimation[74] = 0U;
  chartInstance->c11_JITTransitionAnimation[75] = 0U;
  chartInstance->c11_JITTransitionAnimation[76] = 0U;
  chartInstance->c11_JITTransitionAnimation[77] = 0U;
  chartInstance->c11_JITTransitionAnimation[78] = 0U;
  chartInstance->c11_JITTransitionAnimation[79] = 0U;
  chartInstance->c11_JITTransitionAnimation[80] = 0U;
  chartInstance->c11_JITTransitionAnimation[81] = 0U;
  chartInstance->c11_JITTransitionAnimation[82] = 0U;
  chartInstance->c11_JITTransitionAnimation[83] = 0U;
  chartInstance->c11_JITTransitionAnimation[84] = 0U;
  chartInstance->c11_JITTransitionAnimation[85] = 0U;
  chartInstance->c11_JITTransitionAnimation[86] = 0U;
  chartInstance->c11_JITTransitionAnimation[87] = 0U;
  chartInstance->c11_JITTransitionAnimation[88] = 0U;
  chartInstance->c11_JITTransitionAnimation[89] = 0U;
  chartInstance->c11_JITTransitionAnimation[90] = 0U;
  chartInstance->c11_JITTransitionAnimation[91] = 0U;
  chartInstance->c11_JITTransitionAnimation[92] = 0U;
  chartInstance->c11_JITTransitionAnimation[93] = 0U;
  chartInstance->c11_JITTransitionAnimation[94] = 0U;
  chartInstance->c11_JITTransitionAnimation[95] = 0U;
  chartInstance->c11_JITTransitionAnimation[96] = 0U;
  chartInstance->c11_JITTransitionAnimation[97] = 0U;
  chartInstance->c11_JITTransitionAnimation[98] = 0U;
  chartInstance->c11_JITTransitionAnimation[99] = 0U;
  chartInstance->c11_JITTransitionAnimation[100] = 0U;
  chartInstance->c11_JITTransitionAnimation[101] = 0U;
  chartInstance->c11_JITTransitionAnimation[102] = 0U;
  chartInstance->c11_JITTransitionAnimation[103] = 0U;
  chartInstance->c11_JITTransitionAnimation[104] = 0U;
  chartInstance->c11_JITTransitionAnimation[105] = 0U;
  chartInstance->c11_JITTransitionAnimation[106] = 0U;
  chartInstance->c11_JITTransitionAnimation[107] = 0U;
  chartInstance->c11_JITTransitionAnimation[108] = 0U;
  chartInstance->c11_JITTransitionAnimation[109] = 0U;
  chartInstance->c11_JITTransitionAnimation[110] = 0U;
  chartInstance->c11_JITTransitionAnimation[111] = 0U;
  chartInstance->c11_JITTransitionAnimation[112] = 0U;
  chartInstance->c11_JITTransitionAnimation[113] = 0U;
  chartInstance->c11_JITTransitionAnimation[114] = 0U;
  chartInstance->c11_JITTransitionAnimation[115] = 0U;
  chartInstance->c11_JITTransitionAnimation[116] = 0U;
  chartInstance->c11_JITTransitionAnimation[117] = 0U;
  chartInstance->c11_JITTransitionAnimation[118] = 0U;
  chartInstance->c11_JITTransitionAnimation[119] = 0U;
  chartInstance->c11_JITTransitionAnimation[120] = 0U;
  chartInstance->c11_JITTransitionAnimation[121] = 0U;
  chartInstance->c11_JITTransitionAnimation[122] = 0U;
  chartInstance->c11_JITTransitionAnimation[123] = 0U;
  chartInstance->c11_JITTransitionAnimation[124] = 0U;
  chartInstance->c11_JITTransitionAnimation[125] = 0U;
  chartInstance->c11_JITTransitionAnimation[126] = 0U;
  chartInstance->c11_JITTransitionAnimation[127] = 0U;
  chartInstance->c11_JITTransitionAnimation[128] = 0U;
  chartInstance->c11_JITTransitionAnimation[129] = 0U;
  chartInstance->c11_JITTransitionAnimation[130] = 0U;
  chartInstance->c11_JITTransitionAnimation[131] = 0U;
  chartInstance->c11_JITTransitionAnimation[132] = 0U;
  chartInstance->c11_JITTransitionAnimation[133] = 0U;
  chartInstance->c11_JITTransitionAnimation[134] = 0U;
  chartInstance->c11_JITTransitionAnimation[135] = 0U;
  chartInstance->c11_JITTransitionAnimation[136] = 0U;
  chartInstance->c11_JITTransitionAnimation[137] = 0U;
  chartInstance->c11_JITTransitionAnimation[138] = 0U;
  chartInstance->c11_JITTransitionAnimation[139] = 0U;
  chartInstance->c11_JITTransitionAnimation[140] = 0U;
  chartInstance->c11_JITTransitionAnimation[141] = 0U;
  chartInstance->c11_JITTransitionAnimation[142] = 0U;
  chartInstance->c11_JITTransitionAnimation[143] = 0U;
  chartInstance->c11_JITTransitionAnimation[144] = 0U;
  chartInstance->c11_JITTransitionAnimation[145] = 0U;
  chartInstance->c11_JITTransitionAnimation[146] = 0U;
  chartInstance->c11_JITTransitionAnimation[147] = 0U;
  chartInstance->c11_JITTransitionAnimation[148] = 0U;
  chartInstance->c11_JITTransitionAnimation[149] = 0U;
  chartInstance->c11_JITTransitionAnimation[150] = 0U;
  chartInstance->c11_JITTransitionAnimation[151] = 0U;
  chartInstance->c11_JITTransitionAnimation[152] = 0U;
  chartInstance->c11_JITTransitionAnimation[153] = 0U;
  chartInstance->c11_JITTransitionAnimation[154] = 0U;
  chartInstance->c11_JITTransitionAnimation[155] = 0U;
  chartInstance->c11_JITTransitionAnimation[156] = 0U;
  chartInstance->c11_JITTransitionAnimation[157] = 0U;
  chartInstance->c11_JITTransitionAnimation[158] = 0U;
  chartInstance->c11_JITTransitionAnimation[159] = 0U;
  chartInstance->c11_JITTransitionAnimation[160] = 0U;
  chartInstance->c11_JITTransitionAnimation[161] = 0U;
  chartInstance->c11_JITTransitionAnimation[162] = 0U;
  chartInstance->c11_JITTransitionAnimation[163] = 0U;
  chartInstance->c11_JITTransitionAnimation[164] = 0U;
  chartInstance->c11_JITTransitionAnimation[165] = 0U;
  chartInstance->c11_JITTransitionAnimation[166] = 0U;
  chartInstance->c11_JITTransitionAnimation[167] = 0U;
  chartInstance->c11_JITTransitionAnimation[168] = 0U;
  chartInstance->c11_JITTransitionAnimation[169] = 0U;
  chartInstance->c11_JITTransitionAnimation[170] = 0U;
  chartInstance->c11_JITTransitionAnimation[171] = 0U;
  chartInstance->c11_JITTransitionAnimation[172] = 0U;
  chartInstance->c11_JITTransitionAnimation[173] = 0U;
  chartInstance->c11_JITTransitionAnimation[174] = 0U;
  chartInstance->c11_JITTransitionAnimation[175] = 0U;
  chartInstance->c11_JITTransitionAnimation[176] = 0U;
  chartInstance->c11_JITTransitionAnimation[177] = 0U;
  chartInstance->c11_JITTransitionAnimation[178] = 0U;
  chartInstance->c11_JITTransitionAnimation[179] = 0U;
  chartInstance->c11_JITTransitionAnimation[180] = 0U;
  chartInstance->c11_JITTransitionAnimation[181] = 0U;
  chartInstance->c11_JITTransitionAnimation[182] = 0U;
  chartInstance->c11_JITTransitionAnimation[183] = 0U;
  chartInstance->c11_JITTransitionAnimation[184] = 0U;
  chartInstance->c11_JITTransitionAnimation[185] = 0U;
  chartInstance->c11_JITTransitionAnimation[186] = 0U;
  chartInstance->c11_JITTransitionAnimation[187] = 0U;
  chartInstance->c11_JITTransitionAnimation[188] = 0U;
  chartInstance->c11_JITTransitionAnimation[189] = 0U;
  chartInstance->c11_JITTransitionAnimation[190] = 0U;
  chartInstance->c11_JITTransitionAnimation[191] = 0U;
  chartInstance->c11_JITTransitionAnimation[192] = 0U;
  chartInstance->c11_JITTransitionAnimation[193] = 0U;
  chartInstance->c11_JITTransitionAnimation[194] = 0U;
  chartInstance->c11_JITTransitionAnimation[195] = 0U;
  chartInstance->c11_JITTransitionAnimation[196] = 0U;
  chartInstance->c11_JITTransitionAnimation[197] = 0U;
  chartInstance->c11_JITTransitionAnimation[198] = 0U;
  chartInstance->c11_JITTransitionAnimation[199] = 0U;
  chartInstance->c11_JITTransitionAnimation[200] = 0U;
  chartInstance->c11_JITTransitionAnimation[201] = 0U;
  chartInstance->c11_JITTransitionAnimation[202] = 0U;
  chartInstance->c11_JITTransitionAnimation[203] = 0U;
  chartInstance->c11_JITTransitionAnimation[204] = 0U;
  chartInstance->c11_JITTransitionAnimation[205] = 0U;
  chartInstance->c11_JITTransitionAnimation[206] = 0U;
  chartInstance->c11_JITTransitionAnimation[207] = 0U;
  chartInstance->c11_JITTransitionAnimation[208] = 0U;
  chartInstance->c11_JITTransitionAnimation[209] = 0U;
  chartInstance->c11_JITTransitionAnimation[210] = 0U;
  chartInstance->c11_JITTransitionAnimation[211] = 0U;
  chartInstance->c11_JITTransitionAnimation[212] = 0U;
  chartInstance->c11_JITTransitionAnimation[213] = 0U;
  chartInstance->c11_JITTransitionAnimation[214] = 0U;
  chartInstance->c11_JITTransitionAnimation[215] = 0U;
  chartInstance->c11_JITTransitionAnimation[216] = 0U;
  chartInstance->c11_JITTransitionAnimation[217] = 0U;
  chartInstance->c11_JITTransitionAnimation[218] = 0U;
  chartInstance->c11_JITTransitionAnimation[219] = 0U;
  chartInstance->c11_JITTransitionAnimation[220] = 0U;
  chartInstance->c11_JITTransitionAnimation[221] = 0U;
  chartInstance->c11_JITTransitionAnimation[222] = 0U;
  chartInstance->c11_JITTransitionAnimation[223] = 0U;
  chartInstance->c11_JITTransitionAnimation[224] = 0U;
  chartInstance->c11_JITTransitionAnimation[225] = 0U;
  chartInstance->c11_JITTransitionAnimation[226] = 0U;
  chartInstance->c11_JITTransitionAnimation[227] = 0U;
  chartInstance->c11_JITTransitionAnimation[228] = 0U;
  chartInstance->c11_JITTransitionAnimation[229] = 0U;
  chartInstance->c11_JITTransitionAnimation[230] = 0U;
  chartInstance->c11_JITTransitionAnimation[231] = 0U;
  chartInstance->c11_JITTransitionAnimation[232] = 0U;
  chartInstance->c11_JITTransitionAnimation[233] = 0U;
  chartInstance->c11_JITTransitionAnimation[234] = 0U;
  chartInstance->c11_JITTransitionAnimation[235] = 0U;
  chartInstance->c11_JITTransitionAnimation[236] = 0U;
  chartInstance->c11_JITTransitionAnimation[237] = 0U;
  chartInstance->c11_JITTransitionAnimation[238] = 0U;
  chartInstance->c11_JITTransitionAnimation[239] = 0U;
  chartInstance->c11_JITTransitionAnimation[240] = 0U;
  chartInstance->c11_JITTransitionAnimation[241] = 0U;
  chartInstance->c11_JITTransitionAnimation[242] = 0U;
  chartInstance->c11_JITTransitionAnimation[243] = 0U;
  chartInstance->c11_JITTransitionAnimation[244] = 0U;
  chartInstance->c11_JITTransitionAnimation[245] = 0U;
  chartInstance->c11_JITTransitionAnimation[246] = 0U;
  chartInstance->c11_JITTransitionAnimation[247] = 0U;
  chartInstance->c11_JITTransitionAnimation[248] = 0U;
  chartInstance->c11_JITTransitionAnimation[249] = 0U;
  chartInstance->c11_JITTransitionAnimation[250] = 0U;
  chartInstance->c11_JITTransitionAnimation[251] = 0U;
  chartInstance->c11_JITTransitionAnimation[252] = 0U;
  chartInstance->c11_JITTransitionAnimation[253] = 0U;
  chartInstance->c11_JITTransitionAnimation[254] = 0U;
  chartInstance->c11_JITTransitionAnimation[255] = 0U;
  chartInstance->c11_JITTransitionAnimation[256] = 0U;
  chartInstance->c11_JITTransitionAnimation[257] = 0U;
  chartInstance->c11_JITTransitionAnimation[258] = 0U;
  chartInstance->c11_JITTransitionAnimation[259] = 0U;
  chartInstance->c11_JITTransitionAnimation[260] = 0U;
  chartInstance->c11_JITTransitionAnimation[261] = 0U;
  chartInstance->c11_JITTransitionAnimation[262] = 0U;
  chartInstance->c11_JITTransitionAnimation[263] = 0U;
  chartInstance->c11_JITTransitionAnimation[264] = 0U;
  chartInstance->c11_JITTransitionAnimation[265] = 0U;
  chartInstance->c11_JITTransitionAnimation[266] = 0U;
  chartInstance->c11_JITTransitionAnimation[267] = 0U;
  chartInstance->c11_JITTransitionAnimation[268] = 0U;
  chartInstance->c11_JITTransitionAnimation[269] = 0U;
  chartInstance->c11_JITTransitionAnimation[270] = 0U;
  chartInstance->c11_JITTransitionAnimation[271] = 0U;
  chartInstance->c11_JITTransitionAnimation[272] = 0U;
  chartInstance->c11_JITTransitionAnimation[273] = 0U;
  chartInstance->c11_JITTransitionAnimation[274] = 0U;
  chartInstance->c11_JITTransitionAnimation[275] = 0U;
  chartInstance->c11_JITTransitionAnimation[276] = 0U;
  chartInstance->c11_JITTransitionAnimation[277] = 0U;
  chartInstance->c11_JITTransitionAnimation[278] = 0U;
  chartInstance->c11_JITTransitionAnimation[279] = 0U;
  chartInstance->c11_JITTransitionAnimation[280] = 0U;
  chartInstance->c11_JITTransitionAnimation[281] = 0U;
  chartInstance->c11_JITTransitionAnimation[282] = 0U;
  chartInstance->c11_JITTransitionAnimation[283] = 0U;
  chartInstance->c11_JITTransitionAnimation[284] = 0U;
  chartInstance->c11_JITTransitionAnimation[285] = 0U;
  chartInstance->c11_JITTransitionAnimation[286] = 0U;
  chartInstance->c11_JITTransitionAnimation[287] = 0U;
  chartInstance->c11_JITTransitionAnimation[288] = 0U;
  chartInstance->c11_JITTransitionAnimation[289] = 0U;
  chartInstance->c11_JITTransitionAnimation[290] = 0U;
  chartInstance->c11_JITTransitionAnimation[291] = 0U;
  chartInstance->c11_JITTransitionAnimation[292] = 0U;
  chartInstance->c11_JITTransitionAnimation[293] = 0U;
  chartInstance->c11_JITTransitionAnimation[294] = 0U;
  chartInstance->c11_JITTransitionAnimation[295] = 0U;
  chartInstance->c11_JITTransitionAnimation[296] = 0U;
  chartInstance->c11_JITTransitionAnimation[297] = 0U;
  chartInstance->c11_JITTransitionAnimation[298] = 0U;
  chartInstance->c11_JITTransitionAnimation[299] = 0U;
  chartInstance->c11_JITTransitionAnimation[300] = 0U;
  chartInstance->c11_JITTransitionAnimation[301] = 0U;
  chartInstance->c11_JITTransitionAnimation[302] = 0U;
  chartInstance->c11_JITTransitionAnimation[303] = 0U;
  chartInstance->c11_JITTransitionAnimation[304] = 0U;
  chartInstance->c11_JITTransitionAnimation[305] = 0U;
  chartInstance->c11_JITTransitionAnimation[306] = 0U;
  chartInstance->c11_JITTransitionAnimation[307] = 0U;
  chartInstance->c11_JITTransitionAnimation[308] = 0U;
  chartInstance->c11_JITTransitionAnimation[309] = 0U;
  chartInstance->c11_JITTransitionAnimation[310] = 0U;
  chartInstance->c11_JITTransitionAnimation[311] = 0U;
  chartInstance->c11_JITTransitionAnimation[312] = 0U;
  chartInstance->c11_JITTransitionAnimation[313] = 0U;
  chartInstance->c11_JITTransitionAnimation[314] = 0U;
  chartInstance->c11_JITTransitionAnimation[315] = 0U;
  chartInstance->c11_JITTransitionAnimation[316] = 0U;
  chartInstance->c11_JITTransitionAnimation[317] = 0U;
  chartInstance->c11_JITTransitionAnimation[318] = 0U;
  chartInstance->c11_JITTransitionAnimation[319] = 0U;
  chartInstance->c11_JITTransitionAnimation[320] = 0U;
  chartInstance->c11_JITTransitionAnimation[321] = 0U;
  chartInstance->c11_JITTransitionAnimation[322] = 0U;
  chartInstance->c11_JITTransitionAnimation[323] = 0U;
  chartInstance->c11_JITTransitionAnimation[324] = 0U;
  chartInstance->c11_JITTransitionAnimation[325] = 0U;
  chartInstance->c11_JITTransitionAnimation[326] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 669U,
                    *chartInstance->c11_AI_ENGINE_SPEED);
  if (chartInstance->c11_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i1++;
  }

  if (chartInstance->c11_temporalCounter_i2 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i2++;
  }

  if (chartInstance->c11_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i3++;
  }

  if (chartInstance->c11_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i4++;
  }

  if (chartInstance->c11_temporalCounter_i5 < 1U) {
    chartInstance->c11_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c11_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c11_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i6++;
  }

  if (chartInstance->c11_temporalCounter_i7 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i7++;
  }

  if (chartInstance->c11_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i8++;
  }

  if (chartInstance->c11_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i9++;
  }

  if (chartInstance->c11_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c11_temporalCounter_i10++;
  }

  c11_broadcast_Timer_c11_ECU_baseline_S(chartInstance);
  c11_update_jit_animation_c11_ECU_baseline_S(chartInstance);
  c11_do_animation_call_c11_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c11_update_jit_animation_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c11_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c11_is_c11_ECU_baseline_S == c11_IN_STOP_SD_ESD_GRU);
  chartInstance->c11_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c11_is_active_CONFIG_PRO == 1U);
  chartInstance->c11_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c11_is_CONFIG_PRO == c11_IN_CONFIG);
  chartInstance->c11_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY2);
  chartInstance->c11_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_ESD);
  chartInstance->c11_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO ==
     c11_IN_DIESEL_EMERGENCY_SHUTDOWN);
  chartInstance->c11_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK == 1U);
  chartInstance->c11_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK ==
     c11_IN_DIESEL_EMERGENCY_SHUTDOWN_PRO);
  chartInstance->c11_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK ==
     c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT);
  chartInstance->c11_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DIESEL_SHUTDOWN);
  chartInstance->c11_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_BLK == c11_IN_DIESEL_SHUTDOWN_INIT);
  chartInstance->c11_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DEALY1);
  chartInstance->c11_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c11_is_active_DIESEL_SHUTDOWN_BLK == 1U);
  chartInstance->c11_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_BLK == c11_IN_DIESEL_SHUTDOWN_PRO);
  chartInstance->c11_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK == 1U);
  chartInstance->c11_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK ==
     c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT);
  chartInstance->c11_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK ==
     c11_IN_GAS_EMERGENCY_SHUTDOWN_PRO);
  chartInstance->c11_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO ==
     c11_IN_GAS_EMERGENCY_SHUTDOWN);
  chartInstance->c11_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_ESD);
  chartInstance->c11_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY6);
  chartInstance->c11_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c11_is_active_DIESEL_STOP_BLK == 1U);
  chartInstance->c11_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_BLK == c11_IN_DIESEL_STOP_INIT);
  chartInstance->c11_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_BLK == c11_IN_DIESEL_STOP_PRO);
  chartInstance->c11_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_IN_DIESEL_STOP);
  chartInstance->c11_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_b_IN_DELAY1);
  chartInstance->c11_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_IN_DELAY2);
  chartInstance->c11_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_IN_DELAY3);
  chartInstance->c11_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_b_IN_SD);
  chartInstance->c11_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_IN_STOP);
  chartInstance->c11_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_c_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c11_is_active_GAS_STOP_BLK == 1U);
  chartInstance->c11_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_BLK == c11_IN_GAS_STOP_INIT);
  chartInstance->c11_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_BLK == c11_IN_GAS_STOP_PRO);
  chartInstance->c11_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_GAS_STOP);
  chartInstance->c11_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_STOP);
  chartInstance->c11_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY2);
  chartInstance->c11_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY3);
  chartInstance->c11_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c11_is_active_GAS_SHUTDOWN_BLK == 1U);
  chartInstance->c11_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_BLK == c11_IN_GAS_SHUTDOWN_INIT);
  chartInstance->c11_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_BLK == c11_IN_GAS_SHUTDOWN_PRO);
  chartInstance->c11_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_IN_GAS_SHUTDOWN);
  chartInstance->c11_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_IN_SD);
  chartInstance->c11_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_IN_DEALY1);
  chartInstance->c11_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY6);
  chartInstance->c11_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY2);
  chartInstance->c11_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DELAY1);
  chartInstance->c11_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_c_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_STOP_PRO == c11_c_IN_DEALY6);
  chartInstance->c11_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DEALY3);
  chartInstance->c11_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DELAY2);
  chartInstance->c11_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO == c11_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY3);
  chartInstance->c11_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c11_is_GAS_STOP_PRO == c11_IN_DEALY6);
  chartInstance->c11_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY3);
  chartInstance->c11_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c11_is_GAS_SHUTDOWN_PRO == c11_b_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY3);
  chartInstance->c11_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY5);
  chartInstance->c11_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY4);
  chartInstance->c11_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO == c11_IN_DEALY2);
  chartInstance->c11_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c11_is_active_CHECK_EXT_VENT_REMAIN_TIME == 1U);
  chartInstance->c11_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c11_is_active_EXT_VENT_TIMER == 1U);
  chartInstance->c11_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c11_is_EXT_VENT_TIMER == c11_IN_READY);
  chartInstance->c11_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c11_is_EXT_VENT_TIMER == c11_IN_TERMINATED);
  chartInstance->c11_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c11_is_active_CHECK_PARAMETER == 1U);
  chartInstance->c11_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c11_is_CHECK_PARAMETER == c11_IN_RUN);
  chartInstance->c11_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c11_is_EXT_VENT_TIMER == c11_IN_EXT_VENTING_TIMER);
  chartInstance->c11_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c11_is_EXT_VENT_TIMER == c11_IN_EXT_NAT_VENTING_TIMER);
  chartInstance->c11_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME == 1U);
  chartInstance->c11_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c11_is_active_NAT_PURGING_TIMER == 1U);
  chartInstance->c11_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c11_is_NAT_PURGING_TIMER == c11_b_IN_TERMINATED);
  chartInstance->c11_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c11_is_NAT_PURGING_TIMER == c11_b_IN_EXT_VENTING_TIMER);
  chartInstance->c11_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c11_is_NAT_PURGING_TIMER == c11_b_IN_READY);
  chartInstance->c11_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU == c11_b_IN_INIT);
  chartInstance->c11_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c11_is_active_INERT_GAS_NATURAL_PURGING_GRU == 1U);
  chartInstance->c11_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO ==
     c11_IN_INERT_GAS_NATURAL_PURGING);
  chartInstance->c11_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU ==
     c11_IN_INERT_GAS_NATURAL_PURGING_PRO);
  chartInstance->c11_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO == c11_IN_STOPDELAY);
  chartInstance->c11_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO == c11_IN_GASSTOPDELAY);
  chartInstance->c11_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU == 1U);
  chartInstance->c11_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO == c11_IN_STATE);
  chartInstance->c11_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO ==
     c11_IN_STEP_SD_ESD_GAS_VENTING);
  chartInstance->c11_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU ==
     c11_IN_STEP_SD_ESD_GAS_VENTING_PRO);
  chartInstance->c11_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO == c11_IN_STATE4);
  chartInstance->c11_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO == c11_IN_STATE1);
  chartInstance->c11_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU == c11_IN_INIT);
  chartInstance->c11_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU ==
     c11_IN_STEP_XFER_GAS_VENTING_NATURAL);
  chartInstance->c11_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO == c11_IN_STATE2);
  chartInstance->c11_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO == c11_IN_STATE3);
  chartInstance->c11_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU == 1U);
  chartInstance->c11_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU == c11_b_IN_INIT);
  chartInstance->c11_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU == c11_IN_DELAY);
  chartInstance->c11_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c11_is_DELAY == c11_IN_EXHUAST_VENTING_INIT);
  chartInstance->c11_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c11_is_DELAY == c11_IN_EXHUAST_VENTING_STOP);
  chartInstance->c11_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_DEALY_SYS_CHECK);
  chartInstance->c11_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_WAIT_FULLY_STOPPED);
  chartInstance->c11_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_GAS_EXHAUST_VENTING_INIT);
  chartInstance->c11_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_GAS_EXHAUST_VENTING);
  chartInstance->c11_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_DEALY1);
  chartInstance->c11_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_EXH_NATURAL_VENT);
  chartInstance->c11_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c11_is_active_GAS_EXHAUST_VENTING_PRO1 == 1U);
  chartInstance->c11_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_EXT_VENT_FAN_RUN);
  chartInstance->c11_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2);
  chartInstance->c11_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_EXT_VENT_VALVE_RUN);
  chartInstance->c11_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3);
  chartInstance->c11_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_DEALY_NATURAL_VENT);
  chartInstance->c11_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 == c11_IN_EXH_VENT1);
  chartInstance->c11_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3);
  chartInstance->c11_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4);
  chartInstance->c11_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 ==
     c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4);
}

static void c11_do_animation_call_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c11_ab_y = NULL;
  const mxArray *c11_ac_y = NULL;
  const mxArray *c11_b_y = NULL;
  const mxArray *c11_bb_y = NULL;
  const mxArray *c11_bc_y = NULL;
  const mxArray *c11_c_y = NULL;
  const mxArray *c11_cb_y = NULL;
  const mxArray *c11_cc_y = NULL;
  const mxArray *c11_d_y = NULL;
  const mxArray *c11_db_y = NULL;
  const mxArray *c11_dc_y = NULL;
  const mxArray *c11_e_y = NULL;
  const mxArray *c11_eb_y = NULL;
  const mxArray *c11_ec_y = NULL;
  const mxArray *c11_f_y = NULL;
  const mxArray *c11_fb_y = NULL;
  const mxArray *c11_fc_y = NULL;
  const mxArray *c11_g_y = NULL;
  const mxArray *c11_gb_y = NULL;
  const mxArray *c11_gc_y = NULL;
  const mxArray *c11_h_y = NULL;
  const mxArray *c11_hb_y = NULL;
  const mxArray *c11_hc_y = NULL;
  const mxArray *c11_i_y = NULL;
  const mxArray *c11_ib_y = NULL;
  const mxArray *c11_ic_y = NULL;
  const mxArray *c11_j_y = NULL;
  const mxArray *c11_jb_y = NULL;
  const mxArray *c11_jc_y = NULL;
  const mxArray *c11_k_y = NULL;
  const mxArray *c11_kb_y = NULL;
  const mxArray *c11_kc_y = NULL;
  const mxArray *c11_l_y = NULL;
  const mxArray *c11_lb_y = NULL;
  const mxArray *c11_lc_y = NULL;
  const mxArray *c11_m_y = NULL;
  const mxArray *c11_mb_y = NULL;
  const mxArray *c11_mc_y = NULL;
  const mxArray *c11_n_y = NULL;
  const mxArray *c11_nb_y = NULL;
  const mxArray *c11_nc_y = NULL;
  const mxArray *c11_o_y = NULL;
  const mxArray *c11_ob_y = NULL;
  const mxArray *c11_p_y = NULL;
  const mxArray *c11_pb_y = NULL;
  const mxArray *c11_q_y = NULL;
  const mxArray *c11_qb_y = NULL;
  const mxArray *c11_r_y = NULL;
  const mxArray *c11_rb_y = NULL;
  const mxArray *c11_s_y = NULL;
  const mxArray *c11_sb_y = NULL;
  const mxArray *c11_st;
  const mxArray *c11_t_y = NULL;
  const mxArray *c11_tb_y = NULL;
  const mxArray *c11_u_y = NULL;
  const mxArray *c11_ub_y = NULL;
  const mxArray *c11_v_y = NULL;
  const mxArray *c11_vb_y = NULL;
  const mxArray *c11_w_y = NULL;
  const mxArray *c11_wb_y = NULL;
  const mxArray *c11_x_y = NULL;
  const mxArray *c11_xb_y = NULL;
  const mxArray *c11_y = NULL;
  const mxArray *c11_y_y = NULL;
  const mxArray *c11_yb_y = NULL;
  c11_st = NULL;
  c11_st = NULL;
  c11_y = NULL;
  sf_mex_assign(&c11_y, sf_mex_createcellmatrix(63, 1), false);
  c11_b_y = NULL;
  sf_mex_assign(&c11_b_y, sf_mex_create("y", *chartInstance->c11_GAS_LEAKAGE_DEV,
    0, 0U, 1U, 0U, 1, 3), false);
  sf_mex_setcell(c11_y, 0, c11_b_y);
  c11_c_y = NULL;
  sf_mex_assign(&c11_c_y, sf_mex_create("y", &chartInstance->c11_CNT_M_PICKUP, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 1, c11_c_y);
  c11_d_y = NULL;
  sf_mex_assign(&c11_d_y, sf_mex_create("y", &chartInstance->c11_MEM_G_ESD, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 2, c11_d_y);
  c11_e_y = NULL;
  sf_mex_assign(&c11_e_y, sf_mex_create("y",
    &chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 0, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 3, c11_e_y);
  c11_f_y = NULL;
  sf_mex_assign(&c11_f_y, sf_mex_create("y", &chartInstance->c11_dExtVentTimeDur,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 4, c11_f_y);
  c11_g_y = NULL;
  sf_mex_assign(&c11_g_y, sf_mex_create("y",
    &chartInstance->c11_dNatExtVentTimeDur, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 5, c11_g_y);
  c11_h_y = NULL;
  sf_mex_assign(&c11_h_y, sf_mex_create("y",
    &chartInstance->c11_fCheckParamNatVentDur, 1, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 6, c11_h_y);
  c11_i_y = NULL;
  sf_mex_assign(&c11_i_y, sf_mex_create("y",
    &chartInstance->c11_fCheckParamNatVentDurPrev, 1, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 7, c11_i_y);
  c11_j_y = NULL;
  sf_mex_assign(&c11_j_y, sf_mex_create("y",
    &chartInstance->c11_fCheckParamVentDur, 1, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 8, c11_j_y);
  c11_k_y = NULL;
  sf_mex_assign(&c11_k_y, sf_mex_create("y",
    &chartInstance->c11_fCheckParamVentDurPrev, 1, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 9, c11_k_y);
  c11_l_y = NULL;
  sf_mex_assign(&c11_l_y, sf_mex_create("y",
    &chartInstance->c11_fExtVentRemainTimePrev, 1, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 10, c11_l_y);
  c11_m_y = NULL;
  sf_mex_assign(&c11_m_y, sf_mex_create("y",
    &chartInstance->c11_fNatPurgeRemainTimePrev, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 11, c11_m_y);
  c11_n_y = NULL;
  sf_mex_assign(&c11_n_y, sf_mex_create("y",
    &chartInstance->c11_is_active_c11_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 12, c11_n_y);
  c11_o_y = NULL;
  sf_mex_assign(&c11_o_y, sf_mex_create("y",
    &chartInstance->c11_is_active_CONFIG_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 13, c11_o_y);
  c11_p_y = NULL;
  sf_mex_assign(&c11_p_y, sf_mex_create("y",
    &chartInstance->c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c11_y, 14, c11_p_y);
  c11_q_y = NULL;
  sf_mex_assign(&c11_q_y, sf_mex_create("y",
    &chartInstance->c11_is_active_DIESEL_SHUTDOWN_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 15, c11_q_y);
  c11_r_y = NULL;
  sf_mex_assign(&c11_r_y, sf_mex_create("y",
    &chartInstance->c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 16, c11_r_y);
  c11_s_y = NULL;
  sf_mex_assign(&c11_s_y, sf_mex_create("y",
    &chartInstance->c11_is_active_DIESEL_STOP_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 17, c11_s_y);
  c11_t_y = NULL;
  sf_mex_assign(&c11_t_y, sf_mex_create("y",
    &chartInstance->c11_is_active_GAS_STOP_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 18, c11_t_y);
  c11_u_y = NULL;
  sf_mex_assign(&c11_u_y, sf_mex_create("y",
    &chartInstance->c11_is_active_GAS_SHUTDOWN_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 19, c11_u_y);
  c11_v_y = NULL;
  sf_mex_assign(&c11_v_y, sf_mex_create("y",
    &chartInstance->c11_is_active_CHECK_EXT_VENT_REMAIN_TIME, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 20, c11_v_y);
  c11_w_y = NULL;
  sf_mex_assign(&c11_w_y, sf_mex_create("y",
    &chartInstance->c11_is_active_EXT_VENT_TIMER, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 21, c11_w_y);
  c11_x_y = NULL;
  sf_mex_assign(&c11_x_y, sf_mex_create("y",
    &chartInstance->c11_is_active_CHECK_PARAMETER, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 22, c11_x_y);
  c11_y_y = NULL;
  sf_mex_assign(&c11_y_y, sf_mex_create("y",
    &chartInstance->c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME, 3, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c11_y, 23, c11_y_y);
  c11_ab_y = NULL;
  sf_mex_assign(&c11_ab_y, sf_mex_create("y",
    &chartInstance->c11_is_active_NAT_PURGING_TIMER, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 24, c11_ab_y);
  c11_bb_y = NULL;
  sf_mex_assign(&c11_bb_y, sf_mex_create("y",
    &chartInstance->c11_is_active_INERT_GAS_NATURAL_PURGING_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c11_y, 25, c11_bb_y);
  c11_cb_y = NULL;
  sf_mex_assign(&c11_cb_y, sf_mex_create("y",
    &chartInstance->c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 26, c11_cb_y);
  c11_db_y = NULL;
  sf_mex_assign(&c11_db_y, sf_mex_create("y",
    &chartInstance->c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c11_y, 27, c11_db_y);
  c11_eb_y = NULL;
  sf_mex_assign(&c11_eb_y, sf_mex_create("y",
    &chartInstance->c11_is_active_GAS_EXHAUST_VENTING_PRO1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 28, c11_eb_y);
  c11_fb_y = NULL;
  sf_mex_assign(&c11_fb_y, sf_mex_create("y",
    &chartInstance->c11_is_c11_ECU_baseline_S, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 29, c11_fb_y);
  c11_gb_y = NULL;
  sf_mex_assign(&c11_gb_y, sf_mex_create("y", &chartInstance->c11_is_CONFIG_PRO,
    7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 30, c11_gb_y);
  c11_hb_y = NULL;
  sf_mex_assign(&c11_hb_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 31, c11_hb_y);
  c11_ib_y = NULL;
  sf_mex_assign(&c11_ib_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 32, c11_ib_y);
  c11_jb_y = NULL;
  sf_mex_assign(&c11_jb_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_SHUTDOWN_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 33, c11_jb_y);
  c11_kb_y = NULL;
  sf_mex_assign(&c11_kb_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_SHUTDOWN_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 34, c11_kb_y);
  c11_lb_y = NULL;
  sf_mex_assign(&c11_lb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 35, c11_lb_y);
  c11_mb_y = NULL;
  sf_mex_assign(&c11_mb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 36, c11_mb_y);
  c11_nb_y = NULL;
  sf_mex_assign(&c11_nb_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_STOP_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 37, c11_nb_y);
  c11_ob_y = NULL;
  sf_mex_assign(&c11_ob_y, sf_mex_create("y",
    &chartInstance->c11_is_DIESEL_STOP_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 38, c11_ob_y);
  c11_pb_y = NULL;
  sf_mex_assign(&c11_pb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_STOP_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 39, c11_pb_y);
  c11_qb_y = NULL;
  sf_mex_assign(&c11_qb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_STOP_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 40, c11_qb_y);
  c11_rb_y = NULL;
  sf_mex_assign(&c11_rb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_SHUTDOWN_BLK, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 41, c11_rb_y);
  c11_sb_y = NULL;
  sf_mex_assign(&c11_sb_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_SHUTDOWN_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 42, c11_sb_y);
  c11_tb_y = NULL;
  sf_mex_assign(&c11_tb_y, sf_mex_create("y",
    &chartInstance->c11_is_EXT_VENT_TIMER, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 43, c11_tb_y);
  c11_ub_y = NULL;
  sf_mex_assign(&c11_ub_y, sf_mex_create("y",
    &chartInstance->c11_is_CHECK_PARAMETER, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 44, c11_ub_y);
  c11_vb_y = NULL;
  sf_mex_assign(&c11_vb_y, sf_mex_create("y",
    &chartInstance->c11_is_NAT_PURGING_TIMER, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 45, c11_vb_y);
  c11_wb_y = NULL;
  sf_mex_assign(&c11_wb_y, sf_mex_create("y",
    &chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 46, c11_wb_y);
  c11_xb_y = NULL;
  sf_mex_assign(&c11_xb_y, sf_mex_create("y",
    &chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 47, c11_xb_y);
  c11_yb_y = NULL;
  sf_mex_assign(&c11_yb_y, sf_mex_create("y",
    &chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 48, c11_yb_y);
  c11_ac_y = NULL;
  sf_mex_assign(&c11_ac_y, sf_mex_create("y",
    &chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 49, c11_ac_y);
  c11_bc_y = NULL;
  sf_mex_assign(&c11_bc_y, sf_mex_create("y",
    &chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU, 7, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c11_y, 50, c11_bc_y);
  c11_cc_y = NULL;
  sf_mex_assign(&c11_cc_y, sf_mex_create("y", &chartInstance->c11_is_DELAY, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 51, c11_cc_y);
  c11_dc_y = NULL;
  sf_mex_assign(&c11_dc_y, sf_mex_create("y",
    &chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 52, c11_dc_y);
  c11_ec_y = NULL;
  sf_mex_assign(&c11_ec_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i9, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 53, c11_ec_y);
  c11_fc_y = NULL;
  sf_mex_assign(&c11_fc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i2, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 54, c11_fc_y);
  c11_gc_y = NULL;
  sf_mex_assign(&c11_gc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i6, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 55, c11_gc_y);
  c11_hc_y = NULL;
  sf_mex_assign(&c11_hc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i3, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 56, c11_hc_y);
  c11_ic_y = NULL;
  sf_mex_assign(&c11_ic_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 57, c11_ic_y);
  c11_jc_y = NULL;
  sf_mex_assign(&c11_jc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i10, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 58, c11_jc_y);
  c11_kc_y = NULL;
  sf_mex_assign(&c11_kc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i8, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 59, c11_kc_y);
  c11_lc_y = NULL;
  sf_mex_assign(&c11_lc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i7, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 60, c11_lc_y);
  c11_mc_y = NULL;
  sf_mex_assign(&c11_mc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i1, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 61, c11_mc_y);
  c11_nc_y = NULL;
  sf_mex_assign(&c11_nc_y, sf_mex_create("y",
    &chartInstance->c11_temporalCounter_i4, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c11_y, 62, c11_nc_y);
  sf_mex_assign(&c11_st, c11_y, false);
  return c11_st;
}

static void set_sim_state_c11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_st)
{
  const mxArray *c11_u;
  real_T c11_dv[3];
  int32_T c11_i;
  c11_u = sf_mex_dup(c11_st);
  c11_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 0)),
                       "GAS_LEAKAGE_DEV", c11_dv);
  for (c11_i = 0; c11_i < 3; c11_i++) {
    (*chartInstance->c11_GAS_LEAKAGE_DEV)[c11_i] = c11_dv[c11_i];
  }

  chartInstance->c11_CNT_M_PICKUP = c11_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 1)), "CNT_M_PICKUP");
  chartInstance->c11_MEM_G_ESD = c11_e_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 2)), "MEM_G_ESD");
  chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = c11_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 3)),
     "STEP_GAS_EXHAUST_VENTING_ACTIVE");
  chartInstance->c11_dExtVentTimeDur = c11_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 4)), "dExtVentTimeDur");
  chartInstance->c11_dNatExtVentTimeDur = c11_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 5)), "dNatExtVentTimeDur");
  chartInstance->c11_fCheckParamNatVentDur = c11_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 6)),
     "fCheckParamNatVentDur");
  chartInstance->c11_fCheckParamNatVentDurPrev = c11_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 7)),
     "fCheckParamNatVentDurPrev");
  chartInstance->c11_fCheckParamVentDur = c11_g_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 8)), "fCheckParamVentDur");
  chartInstance->c11_fCheckParamVentDurPrev = c11_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 9)),
     "fCheckParamVentDurPrev");
  chartInstance->c11_fExtVentRemainTimePrev = c11_g_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 10)),
     "fExtVentRemainTimePrev");
  chartInstance->c11_fNatPurgeRemainTimePrev = c11_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 11)),
     "fNatPurgeRemainTimePrev");
  chartInstance->c11_is_active_c11_ECU_baseline_S = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 12)),
     "is_active_c11_ECU_baseline_S");
  chartInstance->c11_is_active_CONFIG_PRO = c11_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 13)), "is_active_CONFIG_PRO");
  chartInstance->c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 14)),
    "is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK");
  chartInstance->c11_is_active_DIESEL_SHUTDOWN_BLK = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 15)),
     "is_active_DIESEL_SHUTDOWN_BLK");
  chartInstance->c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 16)),
    "is_active_GAS_EMERGENCY_SHUTDOWN_BLK");
  chartInstance->c11_is_active_DIESEL_STOP_BLK = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 17)),
     "is_active_DIESEL_STOP_BLK");
  chartInstance->c11_is_active_GAS_STOP_BLK = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 18)),
     "is_active_GAS_STOP_BLK");
  chartInstance->c11_is_active_GAS_SHUTDOWN_BLK = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 19)),
     "is_active_GAS_SHUTDOWN_BLK");
  chartInstance->c11_is_active_CHECK_EXT_VENT_REMAIN_TIME =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 20)),
    "is_active_CHECK_EXT_VENT_REMAIN_TIME");
  chartInstance->c11_is_active_EXT_VENT_TIMER = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 21)),
     "is_active_EXT_VENT_TIMER");
  chartInstance->c11_is_active_CHECK_PARAMETER = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 22)),
     "is_active_CHECK_PARAMETER");
  chartInstance->c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 23)),
    "is_active_CHECK_NATURAL_PURGING_REMAIN_TIME");
  chartInstance->c11_is_active_NAT_PURGING_TIMER = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 24)),
     "is_active_NAT_PURGING_TIMER");
  chartInstance->c11_is_active_INERT_GAS_NATURAL_PURGING_GRU =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 25)),
    "is_active_INERT_GAS_NATURAL_PURGING_GRU");
  chartInstance->c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 26)),
    "is_active_STEP_SD_ESD_GAS_VENTING_GRU");
  chartInstance->c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU =
    c11_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 27)),
    "is_active_STEP_XFER_GAS_VENTING_STOP_GRU");
  chartInstance->c11_is_active_GAS_EXHAUST_VENTING_PRO1 = c11_i_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 28)),
     "is_active_GAS_EXHAUST_VENTING_PRO1");
  chartInstance->c11_is_c11_ECU_baseline_S = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 29)),
     "is_c11_ECU_baseline_S");
  chartInstance->c11_is_CONFIG_PRO = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 30)), "is_CONFIG_PRO");
  chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 31)),
     "is_DIESEL_EMERGENCY_SHUTDOWN_BLK");
  chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 32)),
     "is_DIESEL_EMERGENCY_SHUTDOWN_PRO");
  chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 33)),
     "is_DIESEL_SHUTDOWN_BLK");
  chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 34)),
     "is_DIESEL_SHUTDOWN_PRO");
  chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 35)),
     "is_GAS_EMERGENCY_SHUTDOWN_BLK");
  chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 36)),
     "is_GAS_EMERGENCY_SHUTDOWN_PRO");
  chartInstance->c11_is_DIESEL_STOP_BLK = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 37)), "is_DIESEL_STOP_BLK");
  chartInstance->c11_is_DIESEL_STOP_PRO = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 38)), "is_DIESEL_STOP_PRO");
  chartInstance->c11_is_GAS_STOP_BLK = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 39)), "is_GAS_STOP_BLK");
  chartInstance->c11_is_GAS_STOP_PRO = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 40)), "is_GAS_STOP_PRO");
  chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 41)), "is_GAS_SHUTDOWN_BLK");
  chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 42)), "is_GAS_SHUTDOWN_PRO");
  chartInstance->c11_is_EXT_VENT_TIMER = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 43)), "is_EXT_VENT_TIMER");
  chartInstance->c11_is_CHECK_PARAMETER = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 44)), "is_CHECK_PARAMETER");
  chartInstance->c11_is_NAT_PURGING_TIMER = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 45)), "is_NAT_PURGING_TIMER");
  chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 46)),
     "is_INERT_GAS_NATURAL_PURGING_GRU");
  chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 47)),
     "is_INERT_GAS_NATURAL_PURGING_PRO");
  chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 48)),
     "is_STEP_SD_ESD_GAS_VENTING_GRU");
  chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 49)),
     "is_STEP_SD_ESD_GAS_VENTING_PRO");
  chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 50)),
     "is_STEP_XFER_GAS_VENTING_STOP_GRU");
  chartInstance->c11_is_DELAY = c11_k_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c11_u, 51)), "is_DELAY");
  chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_k_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c11_u, 52)),
     "is_GAS_EXHAUST_VENTING_PRO1");
  chartInstance->c11_temporalCounter_i9 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 53)), "temporalCounter_i9");
  chartInstance->c11_temporalCounter_i2 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 54)), "temporalCounter_i2");
  chartInstance->c11_temporalCounter_i6 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 55)), "temporalCounter_i6");
  chartInstance->c11_temporalCounter_i3 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 56)), "temporalCounter_i3");
  chartInstance->c11_temporalCounter_i5 = c11_i_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 57)), "temporalCounter_i5");
  chartInstance->c11_temporalCounter_i10 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 58)), "temporalCounter_i10");
  chartInstance->c11_temporalCounter_i8 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 59)), "temporalCounter_i8");
  chartInstance->c11_temporalCounter_i7 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 60)), "temporalCounter_i7");
  chartInstance->c11_temporalCounter_i1 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 61)), "temporalCounter_i1");
  chartInstance->c11_temporalCounter_i4 = c11_k_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c11_u, 62)), "temporalCounter_i4");
  sf_mex_assign(&chartInstance->c11_setSimStateSideEffectsInfo,
                c11_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c11_u, 63)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c11_u);
  chartInstance->c11_doSetSimStateSideEffects = 1U;
  c11_update_jit_animation_c11_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c11_st);
}

static void c11_initialize_debuginfo_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c11_sv[2] = { "CPARA", "CMEM_PF_MP_RAMP" };

  int32_T c11_i;
  int32_T c11_i1;
  uint32_T c11_uv[2];
  uint32_T c11_uv1[2];
  void *c11_rv[2];
  void *c11_rv1[2];
  void *c11_rv2[2];
  c11_rv[0] = (void *)&c11_sf_marshallIn_matrix5000_real_T;
  c11_rv[1] = (void *)&c11_sf_marshallIn_uint8_T;
  c11_rv1[0] = (void *)&c11_sf_marshallOut_matrix5000_real_T;
  c11_rv1[1] = (void *)&c11_sf_marshallOut_uint8_T;
  c11_rv2[0] = (void *)chartInstance->c11_CPARA;
  c11_rv2[1] = (void *)chartInstance->c11_CMEM_PF_MP_RAMP;
  for (c11_i = 0; c11_i < 2; c11_i++) {
    c11_uv[c11_i] = 0U;
  }

  for (c11_i1 = 0; c11_i1 < 2; c11_i1++) {
    c11_uv1[c11_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c11_RuntimeVar, 0U, 2U,
    c11_sv, c11_uv, &c11_rv2[0U], &c11_rv1[0U], &c11_rv[0U], c11_uv1);
}

static void initSimStructsc11_ECU_baseline_S(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c11_STOP_SD_ESD_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_out;
  boolean_T c11_h_temp;
  boolean_T c11_i_out;
  boolean_T c11_i_temp;
  boolean_T c11_j_temp;
  boolean_T c11_k_temp;
  boolean_T c11_l_temp;
  boolean_T c11_m_temp;
  boolean_T c11_n_temp;
  boolean_T c11_o_temp;
  boolean_T c11_out;
  boolean_T c11_p_temp;
  boolean_T c11_q_temp;
  boolean_T c11_r_temp;
  boolean_T c11_s_temp;
  boolean_T c11_t_temp;
  boolean_T c11_temp;
  boolean_T c11_u_temp;
  c11_GAS_EMERGENCY_SHUTDOWN_BLK(chartInstance);
  c11_guard1 = false;
  switch (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK) {
   case c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 16, 0,
                      c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
    if (!c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c11_b_temp = c11_temp;
    if (!c11_b_temp) {
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U,
        2, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
    }

    c11_c_temp = c11_b_temp;
    if (c11_c_temp) {
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U,
        3, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
      if (c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U,
          4, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c11_c_temp = c11_d_temp;
    }

    c11_f_temp = c11_c_temp;
    if (c11_f_temp) {
      c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U,
        5, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_g_temp) {
        c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 9U,
          6, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_f_temp = !c11_g_temp;
    }

    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      9U, 0U, c11_f_temp != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[9U] = 1U;
      c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 207U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_j_temp) {
        c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          207U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 207U, 0U, (!c11_j_temp) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[207U] = 1U;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
          c11_IN_DIESEL_EMERGENCY_SHUTDOWN_PRO;
        chartInstance->c11_JITTransitionAnimation[3U] = 1U;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_DIESEL_EMERGENCY_SHUTDOWN;
      } else {
        c11_n_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          209U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_n_temp) {
          c11_n_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            209U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 209U, 0U, c11_n_temp != 0U);
        if (c11_e_out) {
          chartInstance->c11_JITTransitionAnimation[209U] = 1U;
          chartInstance->c11_JITTransitionAnimation[208U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
            c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT;
          sECU_baseline_SLocalData.m_m_STEP[45] = false;
          sECU_baseline_SLocalData.m_m_STEP[39] = false;
        } else {
          c11_guard1 = true;
        }
      }
    } else {
      c11_guard1 = true;
    }
    break;

   case c11_IN_DIESEL_EMERGENCY_SHUTDOWN_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 16, 0,
                      c11_IN_DIESEL_EMERGENCY_SHUTDOWN_PRO);
    c11_DIESEL_EMERGENCY_SHUTDOWN_PRO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 16, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c11_guard1) {
    sECU_baseline_SLocalData.m_m_STEP[45] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  }

  c11_CHECK_EXT_VENT_REMAIN_TIME(chartInstance);
  c11_guard1 = false;
  switch (chartInstance->c11_is_DIESEL_SHUTDOWN_BLK) {
   case c11_IN_DIESEL_SHUTDOWN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 25, 0,
                      c11_IN_DIESEL_SHUTDOWN_INIT);
    c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 19U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
    if (!c11_e_temp) {
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 19U,
        1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c11_h_temp = c11_e_temp;
    if (!c11_h_temp) {
      c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 19U,
        2, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
    }

    c11_i_temp = c11_h_temp;
    if (c11_i_temp) {
      c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 19U,
        3, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
    }

    c11_l_temp = c11_i_temp;
    if (c11_l_temp) {
      c11_l_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 19U,
        4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      19U, 0U, c11_l_temp != 0U);
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[19U] = 1U;
      c11_p_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 204U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_p_temp) {
        c11_p_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          204U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 204U, 0U, (!c11_p_temp) != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[204U] = 1U;
        chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_DIESEL_SHUTDOWN_PRO;
        chartInstance->c11_JITTransitionAnimation[23U] = 1U;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DIESEL_SHUTDOWN;
      } else {
        c11_t_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          205U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_t_temp) {
          c11_t_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            205U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 205U, 0U, c11_t_temp != 0U);
        if (c11_h_out) {
          chartInstance->c11_JITTransitionAnimation[205U] = 1U;
          chartInstance->c11_JITTransitionAnimation[206U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_SHUTDOWN_BLK =
            c11_IN_DIESEL_SHUTDOWN_INIT;
          sECU_baseline_SLocalData.m_m_STEP[43] = false;
          sECU_baseline_SLocalData.m_m_STEP[39] = false;
        } else {
          c11_guard1 = true;
        }
      }
    } else {
      c11_guard1 = true;
    }
    break;

   case c11_IN_DIESEL_SHUTDOWN_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 25, 0,
                      c11_IN_DIESEL_SHUTDOWN_PRO);
    c11_DIESEL_SHUTDOWN_PRO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 25, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c11_guard1) {
    sECU_baseline_SLocalData.m_m_STEP[43] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  }

  c11_DIESEL_STOP_BLK(chartInstance);
  switch (chartInstance->c11_is_GAS_STOP_BLK) {
   case c11_IN_GAS_STOP_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 83, 0,
                      c11_IN_GAS_STOP_INIT);
    c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 73U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (!c11_k_temp) {
      c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 73U,
        1, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
    }

    c11_m_temp = c11_k_temp;
    if (c11_m_temp) {
      c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 1966U, 40, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c11_o_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 73U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 73U, 0U, (real_T)c11_i, 1.0, 0,
         0U, c11_i == 1) != 0U);
      if (c11_o_temp) {
        c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1966U, 72, 3, 140U, (int32_T)DI_STOP_LOP, 0, 139)];
        c11_o_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          73U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 73U, 1U, (real_T)c11_i1, 1.0, 0,
           0U, c11_i1 == 1) != 0U);
      }

      c11_r_temp = c11_o_temp;
      if (!c11_r_temp) {
        c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1966U, 99, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c11_s_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          73U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 73U, 2U, (real_T)c11_i2, 0.0, 0,
           0U, c11_i2 == 0) != 0U);
        if (c11_s_temp) {
          c11_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1966U, 131, 3, 140U, (int32_T)DI_REMOTE_STOP, 0,
             139)];
          c11_s_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            73U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 73U, 3U, (real_T)c11_i3, 1.0,
             0, 0U, c11_i3 == 1) != 0U);
        }

        c11_r_temp = c11_s_temp;
      }

      c11_m_temp = c11_r_temp;
    }

    c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      73U, 0U, c11_m_temp != 0U);
    if (c11_d_out) {
      chartInstance->c11_JITTransitionAnimation[73U] = 1U;
      c11_q_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 210U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_q_temp) {
        c11_q_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          210U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 210U, 0U, (!c11_q_temp) != 0U);
      if (c11_g_out) {
        chartInstance->c11_JITTransitionAnimation[210U] = 1U;
        chartInstance->c11_JITTransitionAnimation[110U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[40] = true;
        chartInstance->c11_is_GAS_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_BLK = c11_IN_GAS_STOP_PRO;
        chartInstance->c11_JITTransitionAnimation[75U] = 1U;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_GAS_STOP;
      } else {
        c11_u_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          211U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_u_temp) {
          c11_u_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            211U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_i_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 211U, 0U, c11_u_temp != 0U);
        if (c11_i_out) {
          chartInstance->c11_JITTransitionAnimation[211U] = 1U;
          chartInstance->c11_JITTransitionAnimation[212U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_GAS_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_STOP_BLK = c11_IN_GAS_STOP_INIT;
          sECU_baseline_SLocalData.m_m_STEP[40] = false;
          sECU_baseline_SLocalData.m_m_STEP[42] = false;
          sECU_baseline_SLocalData.m_m_STEP[41] = false;
        }
      }
    }
    break;

   case c11_IN_GAS_STOP_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 83, 0,
                      c11_IN_GAS_STOP_PRO);
    c11_GAS_STOP_PRO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 83, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_GAS_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  c11_GAS_SHUTDOWN_BLK(chartInstance);
  c11_CHECK_NATURAL_PURGING_REMAIN_TIME(chartInstance);
  c11_INERT_GAS_NATURAL_PURGING_GRU(chartInstance);
  c11_STEP_SD_ESD_GAS_VENTING_GRU(chartInstance);
  c11_STEP_XFER_GAS_VENTING_STOP_GRU(chartInstance);
  c11_GAS_EXHAUST_VENTING_PRO1(chartInstance);
}

static void c11_GAS_EMERGENCY_SHUTDOWN_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  int16_T c11_i;
  uint16_T c11_u1;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_h_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  switch (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK) {
   case c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 46, 0,
                      c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 26U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (!c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 26U, 1,
        (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
    }

    c11_c_temp = c11_temp;
    if (c11_c_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 26U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      26U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[26U] = 1U;
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 214U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          214U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 214U, 0U, (!c11_d_temp) != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[214U] = 1U;
        chartInstance->c11_JITTransitionAnimation[37U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[46] = true;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
          c11_IN_GAS_EMERGENCY_SHUTDOWN_PRO;
        chartInstance->c11_JITTransitionAnimation[28U] = 1U;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_GAS_EMERGENCY_SHUTDOWN;
      } else {
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          215U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_f_temp) {
          c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            215U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 215U, 0U, c11_f_temp != 0U);
        if (c11_h_out) {
          chartInstance->c11_JITTransitionAnimation[215U] = 1U;
          chartInstance->c11_JITTransitionAnimation[216U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
            c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT;
          sECU_baseline_SLocalData.m_m_STEP[46] = false;
          sECU_baseline_SLocalData.m_m_STEP[42] = false;
        }
      }
    }
    break;

   case c11_IN_GAS_EMERGENCY_SHUTDOWN_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 46, 0,
                      c11_IN_GAS_EMERGENCY_SHUTDOWN_PRO);
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 27U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c11_b_temp) {
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 27U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      27U, 0U, c11_b_temp != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[27U] = 1U;
      switch (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO) {
       case c11_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_DEALY2);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_DEALY3:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_DEALY3);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_DEALY4:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_DEALY4);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_DEALY5:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_DEALY5);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_DEALY6:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_DEALY6);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_ESD:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_ESD);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_GAS_EMERGENCY_SHUTDOWN:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1,
                          c11_IN_GAS_EMERGENCY_SHUTDOWN);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 1, 0);
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
        c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT;
      sECU_baseline_SLocalData.m_m_STEP[46] = false;
      sECU_baseline_SLocalData.m_m_STEP[42] = false;
    } else {
      switch (chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO) {
       case c11_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_DEALY2);
        c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 156U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          156U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 156U, 0U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
        if (c11_c_out) {
          chartInstance->c11_JITTransitionAnimation[156U] = 1U;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY3;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 2236U, (real_T)
            (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 2236U, 0, 5, 0U, (int32_T)
                        TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
          c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            157U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
          if (c11_e_temp) {
            c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              2236U, 6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
            c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              157U, 1, (chartInstance->c11_temporalCounter_i3 >= c11_u) != 0U);
          }

          c11_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 157U, 0U, c11_e_temp != 0U);
          if (c11_g_out) {
            chartInstance->c11_JITTransitionAnimation[157U] = 1U;
            chartInstance->c11_JITTransitionAnimation[155U] = 1U;
            sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
            chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY4;
          }
        }
        break;

       case c11_IN_DEALY3:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_DEALY3);
        chartInstance->c11_JITTransitionAnimation[154U] = 1U;
        chartInstance->c11_JITTransitionAnimation[36U] = 1U;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY6;
        break;

       case c11_IN_DEALY4:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_DEALY4);
        c11_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 2227U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
        c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 152U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          152U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 152U, 0U, (real_T)c11_i, 0.0, 0,
           0U, c11_i == 0) != 0U) != 0U);
        if (c11_e_out) {
          chartInstance->c11_JITTransitionAnimation[152U] = 1U;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY5;
        } else {
          chartInstance->c11_JITTransitionAnimation[151U] = 1U;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY3;
        }
        break;

       case c11_IN_DEALY5:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_DEALY5);
        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 153U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          153U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 153U, 0U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[153U] = 1U;
          chartInstance->c11_JITTransitionAnimation[71U] = 1U;
          chartInstance->c11_JITTransitionAnimation[36U] = 1U;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY6;
        }
        break;

       case c11_IN_DEALY6:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_DEALY6);
        chartInstance->c11_JITTransitionAnimation[31U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1563U, 108, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_STEP_RUN = false;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
        sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
        c11_u1 = sECU_baseline_SLocalData.m_m_STEP_MODE;
        sf_mex_printf("%s =\\n", "STEP_MODE");
        sf_mex_call(chartInstance->c11_fEmlrtCtx, NULL, "disp", 0U, 1U, 11,
                    c11_u1);
        sECU_baseline_SLocalData.m_m_STEP[42] = false;
        sECU_baseline_SLocalData.m_m_STEP[46] = false;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_ESD;
        break;

       case c11_IN_ESD:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_ESD);
        break;

       case c11_IN_GAS_EMERGENCY_SHUTDOWN:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0,
                          c11_IN_GAS_EMERGENCY_SHUTDOWN);
        chartInstance->c11_JITTransitionAnimation[29U] = 1U;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
        chartInstance->c11_JITTransitionAnimation[30U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[42] = true;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1562U, 141, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1562U, 169, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1562U, 196, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        chartInstance->c11_JITTransitionAnimation[32U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = true;
        sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
        chartInstance->c11_JITTransitionAnimation[33U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
        chartInstance->c11_JITTransitionAnimation[34U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        chartInstance->c11_JITTransitionAnimation[35U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1570U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] =
          false;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY2;
        chartInstance->c11_temporalCounter_i3 = 0U;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 48, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 46, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_DIESEL_EMERGENCY_SHUTDOWN_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_e_out;
  boolean_T c11_f_out;
  boolean_T c11_g_out;
  boolean_T c11_guard1;
  boolean_T c11_h_out;
  boolean_T c11_i_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 5U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c11_temp) {
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 5U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U, 5U,
    0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[5U] = 1U;
    switch (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO) {
     case c11_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1,
                        c11_IN_DEALY2);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1,
                        c11_IN_DEALY3);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1,
                        c11_IN_DEALY4);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1,
                        c11_IN_DEALY5);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DIESEL_EMERGENCY_SHUTDOWN:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1,
                        c11_IN_DIESEL_EMERGENCY_SHUTDOWN);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_ESD:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1, c11_IN_ESD);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 1, 0);
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
      c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[45] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  } else {
    switch (chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO) {
     case c11_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0,
                        c11_IN_DEALY2);
      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 137U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        137U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 137U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[137U] = 1U;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY3;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 1425U, (real_T)
          (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1425U, 0, 5, 0U, (int32_T)
                      TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
        c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 1U,
          0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_b_temp) {
          c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 1425U,
            6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
          c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            1U, 1, (chartInstance->c11_temporalCounter_i9 >= c11_u) != 0U);
        }

        c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 1U, 0U, c11_b_temp != 0U);
        if (c11_e_out) {
          chartInstance->c11_JITTransitionAnimation[1U] = 1U;
          chartInstance->c11_JITTransitionAnimation[136U] = 1U;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
          chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY4;
        }
      }
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0,
                        c11_IN_DEALY3);
      chartInstance->c11_JITTransitionAnimation[134U] = 1U;
      chartInstance->c11_JITTransitionAnimation[8U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1487U, 1, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_STEP_RUN = false;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
      sECU_baseline_SLocalData.m_m_STEP[39] = false;
      sECU_baseline_SLocalData.m_m_STEP[45] = false;
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_ESD;
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0,
                        c11_IN_DEALY4);
      c11_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 2185U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 133U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        133U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 133U, 0U, (real_T)c11_i, 0.0, 0,
         0U, c11_i == 0) != 0U) != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[133U] = 1U;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY5;
      } else {
        chartInstance->c11_JITTransitionAnimation[132U] = 1U;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY3;
      }
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0,
                        c11_IN_DEALY5);
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 135U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        135U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 135U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[135U] = 1U;
        chartInstance->c11_JITTransitionAnimation[68U] = 1U;
        chartInstance->c11_JITTransitionAnimation[8U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1487U, 1, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_STEP_RUN = false;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        sECU_baseline_SLocalData.m_m_STEP[39] = false;
        sECU_baseline_SLocalData.m_m_STEP[45] = false;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_ESD;
      }
      break;

     case c11_IN_DIESEL_EMERGENCY_SHUTDOWN:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0,
                        c11_IN_DIESEL_EMERGENCY_SHUTDOWN);
      chartInstance->c11_JITTransitionAnimation[10U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[45] = true;
      sECU_baseline_SLocalData.m_m_STEP[39] = true;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 172U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 172U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      if (!c11_c_temp) {
        c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          172U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 172U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE) != 0U);
      }

      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 172U, 0U, c11_c_temp != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[172U] = 1U;
        c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 173U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          173U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 173U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U)
          != 0U);
        c11_guard1 = false;
        if (c11_g_out) {
          chartInstance->c11_JITTransitionAnimation[173U] = 1U;
          c11_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 260U, 0U, covrtCondUpdateFcn
             (chartInstance->c11_covrtInstance, 5U, 260U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
               260U, 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 1.0,
               -1, 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 1.0)
              != 0U) != 0U);
          if (c11_h_out) {
            chartInstance->c11_JITTransitionAnimation[260U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
              0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2870U, 166, 3, 146U, (int32_T)DO_START_VALVE, 0,
               89)] = false;
            sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
          } else {
            c11_i_out = covrtTransitionDecUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 261U, 0U,
               covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 261U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c11_covrtInstance, 5U, 261U,
                 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 0.0, -1,
                 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 0.0)
                                  != 0U) != 0U);
            if (c11_i_out) {
              chartInstance->c11_JITTransitionAnimation[261U] = 1U;
              sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 2872U, 166, 3, 146U, (int32_T)DO_START_VALVE,
                 0, 89)] = false;
              chartInstance->c11_JITTransitionAnimation[262U] = 1U;
              chartInstance->c11_JITTransitionAnimation[176U] = 1U;
            } else {
              c11_guard1 = true;
            }
          }
        } else {
          c11_guard1 = true;
        }

        if (c11_guard1) {
          chartInstance->c11_JITTransitionAnimation[177U] = 1U;
          chartInstance->c11_JITTransitionAnimation[175U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 129, 3, 146U, (int32_T)DO_START_VALVE, 0,
             89)] = false;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 154, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 182, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 209, 3, 146U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 239, 3, 146U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 269, 3, 146U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2315U, 300, 3, 146U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          chartInstance->c11_JITTransitionAnimation[263U] = 1U;
          chartInstance->c11_JITTransitionAnimation[176U] = 1U;
        }

        chartInstance->c11_JITTransitionAnimation[174U] = 1U;
      } else {
        chartInstance->c11_JITTransitionAnimation[6U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 129, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 153, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 180, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 207, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 247, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 287, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 317, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1485U, 348, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] =
          (boolean_T)OPEN;
      }

      chartInstance->c11_JITTransitionAnimation[2U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
        0U;
      chartInstance->c11_JITTransitionAnimation[4U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1474U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO = c11_IN_DEALY2;
      chartInstance->c11_temporalCounter_i9 = 0U;
      break;

     case c11_IN_ESD:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0, c11_IN_ESD);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 18, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c11_CHECK_EXT_VENT_REMAIN_TIME(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_h_out;
  boolean_T c11_i_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 2397U, 1.0, 0.0);
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 186U, 0,
    (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
  if (c11_temp) {
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 186U, 1,
      (chartInstance->c11_temporalCounter_i5 >= 1) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    186U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[186U] = 1U;
    chartInstance->c11_JITTransitionAnimation[187U] = 1U;
    chartInstance->c11_is_CHECK_PARAMETER = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_CHECK_PARAMETER = c11_IN_RUN;
    chartInstance->c11_temporalCounter_i5 = 0U;
    c11_enter_atomic_RUN(chartInstance);
  }

  switch (chartInstance->c11_is_EXT_VENT_TIMER) {
   case c11_IN_EXT_NAT_VENTING_TIMER:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 4, 0,
                      c11_IN_EXT_NAT_VENTING_TIMER);
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 192U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 192U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U);
    if (!c11_b_temp) {
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 192U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 192U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 0) != 0U);
    }

    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      192U, 0U, c11_b_temp != 0U);
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[192U] = 1U;
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_READY;
      sECU_baseline_SLocalData.m_m_fExtVentRemainTime = 0.0F;
      chartInstance->c11_fExtVentRemainTimePrev = 0.0F;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                        chartInstance->c11_fExtVentRemainTimePrev);
    } else {
      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 193U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        193U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 193U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_fExtVentRemainTime, (real_T)0.0F, -3, 3U,
         sECU_baseline_SLocalData.m_m_fExtVentRemainTime <= 0.0F) != 0U) != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[193U] = 1U;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_TERMINATED;
      } else {
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime = (real32_T)
          c11_checkRemainTime(chartInstance, (real_T)
                              chartInstance->c11_fCheckParamNatVentDur, (real_T)
                              chartInstance->c11_fCheckParamNatVentDurPrev,
                              (real_T)chartInstance->c11_fExtVentRemainTimePrev,
                              0.05);
        chartInstance->c11_fExtVentRemainTimePrev =
          sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
      }
    }
    break;

   case c11_IN_EXT_VENTING_TIMER:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 4, 0,
                      c11_IN_EXT_VENTING_TIMER);
    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      200U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 200U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      200U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE,
      5.0, 0, 0U, sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 5)
      != 0U) != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[200U] = 1U;
      chartInstance->c11_JITTransitionAnimation[257U] = 1U;
      chartInstance->c11_JITTransitionAnimation[191U] = 1U;
      sECU_baseline_SLocalData.m_m_fExtVentRemainTime =
        chartInstance->c11_fCheckParamNatVentDur;
      chartInstance->c11_fExtVentRemainTimePrev =
        chartInstance->c11_fCheckParamNatVentDur;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                        chartInstance->c11_fExtVentRemainTimePrev);
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_EXT_NAT_VENTING_TIMER;
      sECU_baseline_SLocalData.m_m_fExtVentRemainTime = (real32_T)
        c11_checkRemainTime(chartInstance, (real_T)
                            chartInstance->c11_fCheckParamNatVentDur, (real_T)
                            chartInstance->c11_fCheckParamNatVentDurPrev,
                            (real_T)chartInstance->c11_fExtVentRemainTimePrev,
                            0.05);
      chartInstance->c11_fExtVentRemainTimePrev =
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                        chartInstance->c11_fExtVentRemainTimePrev);
    } else {
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 183U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 183U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U);
      if (!c11_e_temp) {
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          183U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 183U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 0.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 0) != 0U);
      }

      c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 183U, 0U, c11_e_temp != 0U);
      if (c11_g_out) {
        chartInstance->c11_JITTransitionAnimation[183U] = 1U;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_READY;
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime = 0.0F;
        chartInstance->c11_fExtVentRemainTimePrev = 0.0F;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
      } else {
        c11_i_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 181U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          181U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 181U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_fExtVentRemainTime, (real_T)0.0F, -3, 3U,
           sECU_baseline_SLocalData.m_m_fExtVentRemainTime <= 0.0F) != 0U) != 0U);
        if (c11_i_out) {
          chartInstance->c11_JITTransitionAnimation[181U] = 1U;
          chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_TERMINATED;
        } else {
          sECU_baseline_SLocalData.m_m_fExtVentRemainTime = (real32_T)
            c11_checkRemainTime(chartInstance, (real_T)
                                chartInstance->c11_fCheckParamVentDur, (real_T)
                                chartInstance->c11_fCheckParamVentDurPrev,
                                (real_T)
                                chartInstance->c11_fExtVentRemainTimePrev, 0.05);
          chartInstance->c11_fExtVentRemainTimePrev =
            sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
          covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                            chartInstance->c11_fExtVentRemainTimePrev);
        }
      }
    }
    break;

   case c11_IN_READY:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 4, 0, c11_IN_READY);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 188U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 188U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U);
    if (c11_c_temp) {
      c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 188U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 188U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 4.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 4) != 0U);
      if (!c11_f_temp) {
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          188U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 188U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 5.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 5) != 0U);
      }

      c11_c_temp = c11_f_temp;
    }

    c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      188U, 0U, c11_c_temp != 0U);
    if (c11_d_out) {
      chartInstance->c11_JITTransitionAnimation[188U] = 1U;
      c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 189U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        189U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 189U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 5.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 5) != 0U)
        != 0U);
      if (c11_h_out) {
        chartInstance->c11_JITTransitionAnimation[189U] = 1U;
        chartInstance->c11_JITTransitionAnimation[257U] = 1U;
        chartInstance->c11_JITTransitionAnimation[191U] = 1U;
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime =
          chartInstance->c11_fCheckParamNatVentDur;
        chartInstance->c11_fExtVentRemainTimePrev =
          chartInstance->c11_fCheckParamNatVentDur;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_EXT_NAT_VENTING_TIMER;
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime = (real32_T)
          c11_checkRemainTime(chartInstance, (real_T)
                              chartInstance->c11_fCheckParamNatVentDur, (real_T)
                              chartInstance->c11_fCheckParamNatVentDurPrev,
                              (real_T)chartInstance->c11_fExtVentRemainTimePrev,
                              0.05);
        chartInstance->c11_fExtVentRemainTimePrev =
          sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
      } else {
        chartInstance->c11_JITTransitionAnimation[190U] = 1U;
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime =
          chartInstance->c11_fCheckParamVentDur;
        chartInstance->c11_fExtVentRemainTimePrev =
          chartInstance->c11_fCheckParamVentDur;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_EXT_VENTING_TIMER;
        sECU_baseline_SLocalData.m_m_fExtVentRemainTime = (real32_T)
          c11_checkRemainTime(chartInstance, (real_T)
                              chartInstance->c11_fCheckParamVentDur, (real_T)
                              chartInstance->c11_fCheckParamVentDurPrev, (real_T)
                              chartInstance->c11_fExtVentRemainTimePrev, 0.05);
        chartInstance->c11_fExtVentRemainTimePrev =
          sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                          chartInstance->c11_fExtVentRemainTimePrev);
      }
    }
    break;

   case c11_IN_TERMINATED:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 4, 0,
                      c11_IN_TERMINATED);
    c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 184U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 184U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U);
    if (!c11_d_temp) {
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 184U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 184U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE == 0) != 0U);
    }

    c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      184U, 0U, c11_d_temp != 0U);
    if (c11_e_out) {
      chartInstance->c11_JITTransitionAnimation[184U] = 1U;
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_READY;
      sECU_baseline_SLocalData.m_m_fExtVentRemainTime = 0.0F;
      chartInstance->c11_fExtVentRemainTimePrev = 0.0F;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                        chartInstance->c11_fExtVentRemainTimePrev);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 4, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_enter_atomic_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c11_fCheckParamVentDurPrev =
    chartInstance->c11_fCheckParamVentDur;
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 666U, (real_T)
                    chartInstance->c11_fCheckParamVentDurPrev);
  chartInstance->c11_fCheckParamNatVentDurPrev =
    chartInstance->c11_fCheckParamNatVentDur;
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 664U, (real_T)
                    chartInstance->c11_fCheckParamNatVentDurPrev);
  chartInstance->c11_fCheckParamVentDur = (real32_T)(*chartInstance->c11_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 2394U, 125, 5, 0U, (int32_T)
    TIME_EXHAUST_VENTING, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 665U, (real_T)
                    chartInstance->c11_fCheckParamVentDur);
  chartInstance->c11_fCheckParamNatVentDur = (real32_T)
    (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    2394U, 178, 5, 0U, (int32_T)TIME_NAT_EXHAUST_VENTING, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 663U, (real_T)
                    chartInstance->c11_fCheckParamNatVentDur);
}

static void c11_DIESEL_SHUTDOWN_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c11_d;
  uint32_T c11_u;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_out;
  boolean_T c11_i_out;
  boolean_T c11_j_out;
  boolean_T c11_k_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 24U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c11_temp) {
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 24U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c11_b_temp = c11_temp;
  if (!c11_b_temp) {
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 24U, 2,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    24U, 0U, c11_b_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[24U] = 1U;
    switch (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO) {
     case c11_IN_DEALY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DEALY1);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DEALY3);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DEALY4);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DEALY5);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DELAY2);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DIESEL_SHUTDOWN:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1,
                        c11_IN_DIESEL_SHUTDOWN);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_b_IN_SD:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1, c11_b_IN_SD);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 1, 0);
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_DIESEL_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[43] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  } else {
    c11_guard1 = false;
    switch (chartInstance->c11_is_DIESEL_SHUTDOWN_PRO) {
     case c11_IN_DEALY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DEALY1);
      c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1500U, 19, 5, 0U, (int32_T)DEF_STOP_PILOT_INJECTION,
         0, 4999)];
      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 12U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        12U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 12U, 0U,
         *chartInstance->c11_AI_ENGINE_SPEED, c11_d, -1, 2U,
         *chartInstance->c11_AI_ENGINE_SPEED < c11_d) != 0U) != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[12U] = 1U;
        chartInstance->c11_JITTransitionAnimation[15U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        chartInstance->c11_JITTransitionAnimation[16U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1508U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] =
          false;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DELAY2;
        chartInstance->c11_temporalCounter_i6 = 0U;
      }
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DEALY3);
      chartInstance->c11_JITTransitionAnimation[128U] = 1U;
      chartInstance->c11_JITTransitionAnimation[22U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[39] = false;
      sECU_baseline_SLocalData.m_m_LMSG_FAIL_SHUTDOWN = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1527U, 35, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
      chartInstance->c11_JITTransitionAnimation[18U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[43] = false;
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_b_IN_SD;
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DEALY4);
      c11_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 2171U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 125U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        125U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 125U, 0U, (real_T)c11_i, 0.0, 0,
         0U, c11_i == 0) != 0U) != 0U);
      if (c11_e_out) {
        chartInstance->c11_JITTransitionAnimation[125U] = 1U;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DEALY5;
      } else {
        chartInstance->c11_JITTransitionAnimation[126U] = 1U;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DEALY3;
      }
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DEALY5);
      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 127U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        127U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 127U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[127U] = 1U;
        chartInstance->c11_JITTransitionAnimation[69U] = 1U;
        chartInstance->c11_JITTransitionAnimation[22U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[39] = false;
        sECU_baseline_SLocalData.m_m_LMSG_FAIL_SHUTDOWN = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1527U, 35, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        chartInstance->c11_JITTransitionAnimation[18U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[43] = false;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_b_IN_SD;
      }
      break;

     case c11_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DELAY2);
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 131U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        131U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 131U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[131U] = 1U;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
        chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DEALY3;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 2178U, (real_T)
          (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 2178U, 0, 5, 0U, (int32_T)
                      TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
        c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          129U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_c_temp) {
          c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 2178U,
            6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
          c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            129U, 1, (chartInstance->c11_temporalCounter_i6 >= c11_u) != 0U);
        }

        c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 129U, 0U, c11_c_temp != 0U);
        if (c11_f_out) {
          chartInstance->c11_JITTransitionAnimation[129U] = 1U;
          chartInstance->c11_JITTransitionAnimation[130U] = 1U;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
          chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DEALY4;
        }
      }
      break;

     case c11_IN_DIESEL_SHUTDOWN:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0,
                        c11_IN_DIESEL_SHUTDOWN);
      chartInstance->c11_JITTransitionAnimation[20U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[43] = true;
      sECU_baseline_SLocalData.m_m_STEP[39] = true;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 159U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 159U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      if (!c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          159U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 159U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE) != 0U);
      }

      c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 159U, 0U, c11_d_temp != 0U);
      if (c11_g_out) {
        chartInstance->c11_JITTransitionAnimation[159U] = 1U;
        chartInstance->c11_JITTransitionAnimation[160U] = 1U;
        c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 264U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          264U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 264U, 0U,
           chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 1.0, -1, 0U,
           chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 1.0) != 0U) !=
          0U);
        if (c11_h_out) {
          chartInstance->c11_JITTransitionAnimation[264U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2877U, 166, 3, 146U, (int32_T)DO_START_VALVE, 0,
             89)] = false;
          sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
        } else {
          chartInstance->c11_JITTransitionAnimation[265U] = 1U;
          c11_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 266U, 0U, covrtCondUpdateFcn
             (chartInstance->c11_covrtInstance, 5U, 266U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
               266U, 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 0.0,
               -1, 0U, chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 0.0)
              != 0U) != 0U);
          if (c11_i_out) {
            chartInstance->c11_JITTransitionAnimation[266U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
              0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2881U, 166, 3, 146U, (int32_T)DO_START_VALVE, 0,
               89)] = false;
            sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
          } else {
            chartInstance->c11_JITTransitionAnimation[169U] = 1U;
            chartInstance->c11_JITTransitionAnimation[170U] = 1U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
              0U;
            sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 129, 3, 146U, (int32_T)DO_START_VALVE, 0,
               89)] = false;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 154, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0,
               89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 182, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0,
               89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 209, 3, 146U, (int32_T)
               DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 239, 3, 146U, (int32_T)
               DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 269, 3, 146U, (int32_T)
               DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 2286U, 300, 3, 146U, (int32_T)
               DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
            chartInstance->c11_JITTransitionAnimation[267U] = 1U;
          }

          chartInstance->c11_JITTransitionAnimation[171U] = 1U;
        }

        chartInstance->c11_JITTransitionAnimation[161U] = 1U;
      } else {
        chartInstance->c11_JITTransitionAnimation[13U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 129, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 154, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 182, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 209, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 240, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 270, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
          OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 300, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] =
          (boolean_T)OPEN;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1504U, 331, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] =
          (boolean_T)OPEN;
      }

      chartInstance->c11_JITTransitionAnimation[158U] = 1U;
      c11_j_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 11U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        11U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 11U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
         1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
         == 1U) != 0U) != 0U);
      if (c11_j_out) {
        chartInstance->c11_JITTransitionAnimation[11U] = 1U;
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          115U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 115U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
        if (!c11_e_temp) {
          c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            115U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 115U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             2.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 2U) != 0U);
        }

        c11_f_temp = c11_e_temp;
        if (!c11_f_temp) {
          c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            115U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 115U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             10.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 10U) != 0U);
          if (c11_g_temp) {
            c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              115U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 115U, 3U, (real_T)
               *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
               *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
          }

          c11_f_temp = c11_g_temp;
        }

        c11_k_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 115U, 0U, c11_f_temp != 0U);
        if (c11_k_out) {
          chartInstance->c11_JITTransitionAnimation[115U] = 1U;
          chartInstance->c11_JITTransitionAnimation[114U] = 1U;
          c11_guard1 = true;
        } else {
          chartInstance->c11_JITTransitionAnimation[116U] = 1U;
          chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DEALY1;
        }
      } else {
        chartInstance->c11_JITTransitionAnimation[14U] = 1U;
        chartInstance->c11_JITTransitionAnimation[17U] = 1U;
        c11_guard1 = true;
      }
      break;

     case c11_b_IN_SD:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0, c11_b_IN_SD);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 27, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c11_guard1) {
      chartInstance->c11_JITTransitionAnimation[15U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
        0U;
      chartInstance->c11_JITTransitionAnimation[16U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1508U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_SHUTDOWN_PRO = c11_IN_DELAY2;
      chartInstance->c11_temporalCounter_i6 = 0U;
    }
  }
}

static void c11_DIESEL_STOP_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_temp;
  boolean_T c11_i_temp;
  boolean_T c11_j_temp;
  boolean_T c11_k_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_guard1 = false;
  switch (chartInstance->c11_is_DIESEL_STOP_BLK) {
   case c11_IN_DIESEL_STOP_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 35, 0,
                      c11_IN_DIESEL_STOP_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 39U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      39U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP[40], 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP[40]) != 0U);
    if (c11_temp) {
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 39U,
        1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (!c11_b_temp) {
        c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          39U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
      }

      c11_d_temp = c11_b_temp;
      if (!c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          39U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
      }

      c11_temp = c11_d_temp;
    }

    c11_c_temp = c11_temp;
    if (c11_c_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 39U,
        4, (sECU_baseline_SLocalData.m_m_STEP_MODE != GAS) != 0U);
    }

    c11_e_temp = c11_c_temp;
    if (c11_e_temp) {
      c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 39U,
        5, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
      if (!c11_f_temp) {
        c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1700U, 107, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          39U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 39U, 1U, (real_T)c11_i, 1.0, 0,
           0U, c11_i == 1) != 0U);
        if (c11_h_temp) {
          c11_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1700U, 139, 3, 140U, (int32_T)DI_STOP_LOP, 0, 139)];
          c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            39U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 39U, 2U, (real_T)c11_i2, 1.0,
             0, 0U, c11_i2 == 1) != 0U);
        }

        c11_f_temp = c11_h_temp;
      }

      c11_g_temp = c11_f_temp;
      if (!c11_g_temp) {
        c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 1700U, 166, 3, 140U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          39U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 39U, 3U, (real_T)c11_i1, 0.0, 0,
           0U, c11_i1 == 0) != 0U);
        if (c11_j_temp) {
          c11_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 1700U, 198, 3, 140U, (int32_T)DI_REMOTE_STOP, 0,
             139)];
          c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            39U, 9, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 39U, 4U, (real_T)c11_i3, 1.0,
             0, 0U, c11_i3 == 1) != 0U);
        }

        c11_g_temp = c11_j_temp;
      }

      c11_e_temp = c11_g_temp;
    }

    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      39U, 0U, c11_e_temp != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[39U] = 1U;
      c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 201U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_i_temp) {
        c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          201U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 201U, 0U, (!c11_i_temp) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[201U] = 1U;
        chartInstance->c11_JITTransitionAnimation[41U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[37] = true;
        chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_DIESEL_STOP_PRO;
        chartInstance->c11_JITTransitionAnimation[42U] = 1U;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DIESEL_STOP;
      } else {
        c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          202U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_k_temp) {
          c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            202U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 202U, 0U, c11_k_temp != 0U);
        if (c11_c_out) {
          chartInstance->c11_JITTransitionAnimation[202U] = 1U;
          chartInstance->c11_JITTransitionAnimation[203U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_DIESEL_STOP_INIT;
          sECU_baseline_SLocalData.m_m_STEP[37] = false;
          sECU_baseline_SLocalData.m_m_STEP[38] = false;
          sECU_baseline_SLocalData.m_m_STEP[39] = false;
        } else {
          c11_guard1 = true;
        }
      }
    } else {
      c11_guard1 = true;
    }
    break;

   case c11_IN_DIESEL_STOP_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 35, 0,
                      c11_IN_DIESEL_STOP_PRO);
    c11_DIESEL_STOP_PRO(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 35, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c11_guard1) {
    sECU_baseline_SLocalData.m_m_STEP[37] = false;
    sECU_baseline_SLocalData.m_m_STEP[38] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  }
}

static void c11_DIESEL_STOP_PRO(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c11_d;
  uint32_T c11_u;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_f_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 40U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c11_temp) {
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 40U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c11_b_temp = c11_temp;
  if (!c11_b_temp) {
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 40U, 2,
      (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
  }

  c11_c_temp = c11_b_temp;
  if (!c11_c_temp) {
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 40U, 3,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    40U, 0U, c11_c_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[40U] = 1U;
    switch (chartInstance->c11_is_DIESEL_STOP_PRO) {
     case c11_c_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_c_IN_DEALY4);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_c_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_c_IN_DEALY5);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_c_IN_DEALY6:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_c_IN_DEALY6);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_b_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_b_IN_DELAY1);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_IN_DELAY2);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DELAY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_IN_DELAY3);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DIESEL_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1,
                        c11_IN_DIESEL_STOP);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1, c11_IN_STOP);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 1, 0);
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_DIESEL_STOP_INIT;
    sECU_baseline_SLocalData.m_m_STEP[37] = false;
    sECU_baseline_SLocalData.m_m_STEP[38] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
  } else {
    switch (chartInstance->c11_is_DIESEL_STOP_PRO) {
     case c11_c_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_c_IN_DEALY4);
      chartInstance->c11_JITTransitionAnimation[57U] = 1U;
      chartInstance->c11_JITTransitionAnimation[67U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[39] = false;
      sECU_baseline_SLocalData.m_m_STEP_RUN = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1897U, 25, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_M = 0U;
      sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_R = 0U;
      sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_M = 0U;
      sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_R = 0U;
      chartInstance->c11_CNT_M_PICKUP = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 658U,
                        chartInstance->c11_CNT_M_PICKUP);
      sECU_baseline_SLocalData.m_m_CNT_R_PICKUP = 0U;
      sECU_baseline_SLocalData.m_m_EV_MODE = 0U;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
      sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP = false;
      chartInstance->c11_JITTransitionAnimation[43U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[37] = false;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_STOP;
      break;

     case c11_c_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_c_IN_DEALY5);
      c11_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 2140U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 123U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        123U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 123U, 0U, (real_T)c11_i, 0.0, 0,
         0U, c11_i == 0) != 0U) != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[123U] = 1U;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_c_IN_DEALY6;
      } else {
        chartInstance->c11_JITTransitionAnimation[124U] = 1U;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_c_IN_DEALY4;
      }
      break;

     case c11_c_IN_DEALY6:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_c_IN_DEALY6);
      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 61U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        61U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 61U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[61U] = 1U;
        chartInstance->c11_JITTransitionAnimation[70U] = 1U;
        chartInstance->c11_JITTransitionAnimation[67U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[39] = false;
        sECU_baseline_SLocalData.m_m_STEP_RUN = false;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1897U, 25, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_M = 0U;
        sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_R = 0U;
        sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_M = 0U;
        sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_R = 0U;
        chartInstance->c11_CNT_M_PICKUP = 0.0;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 658U,
                          chartInstance->c11_CNT_M_PICKUP);
        sECU_baseline_SLocalData.m_m_CNT_R_PICKUP = 0U;
        sECU_baseline_SLocalData.m_m_EV_MODE = 0U;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP = false;
        chartInstance->c11_JITTransitionAnimation[43U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[37] = false;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_STOP;
      }
      break;

     case c11_b_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_b_IN_DELAY1);
      c11_DELAY1(chartInstance);
      break;

     case c11_IN_DELAY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_IN_DELAY2);
      c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1730U, 19, 5, 0U, (int32_T)DEF_STOP_PILOT_INJECTION,
         0, 4999)];
      c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 54U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        54U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 54U, 0U,
         *chartInstance->c11_AI_ENGINE_SPEED, c11_d, -1, 2U,
         *chartInstance->c11_AI_ENGINE_SPEED < c11_d) != 0U) != 0U);
      if (c11_e_out) {
        chartInstance->c11_JITTransitionAnimation[54U] = 1U;
        chartInstance->c11_JITTransitionAnimation[55U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        chartInstance->c11_JITTransitionAnimation[56U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1732U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] =
          false;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DELAY3;
        chartInstance->c11_temporalCounter_i7 = 0U;
      }
      break;

     case c11_IN_DELAY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_IN_DELAY3);
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 58U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        58U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 58U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[58U] = 1U;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_c_IN_DEALY4;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 1737U, (real_T)
          (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1737U, 0, 5, 0U, (int32_T)
                      TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          60U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_d_temp) {
          c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 1737U,
            6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
          c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            60U, 1, (chartInstance->c11_temporalCounter_i7 >= c11_u) != 0U);
        }

        c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 60U, 0U, c11_d_temp != 0U);
        if (c11_f_out) {
          chartInstance->c11_JITTransitionAnimation[60U] = 1U;
          chartInstance->c11_JITTransitionAnimation[59U] = 1U;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
          chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_STOP_PRO = c11_c_IN_DEALY5;
        }
      }
      break;

     case c11_IN_DIESEL_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0,
                        c11_IN_DIESEL_STOP);
      c11_DIESEL_STOP(chartInstance);
      break;

     case c11_IN_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0, c11_IN_STOP);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 37, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c11_DELAY1(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c11_u;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_guard1;
  boolean_T c11_out;
  boolean_T c11_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 1725U, (real_T)(uint32_T)
    ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1725U, 0, 5, 0U, (int32_T)TIME_COOL_DOWN, 0, 4999)] * TICK_50), 0.0);
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 49U, 0,
    (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
  if (c11_temp) {
    c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1725U, 6, 5, 0U, (int32_T)
                        TIME_COOL_DOWN, 0, 4999)] * TICK_50);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 49U, 1,
      (chartInstance->c11_temporalCounter_i7 >= c11_u) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    49U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[49U] = 1U;
    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      178U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 178U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      178U, 0U, (real_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE) != 0U)
      != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[178U] = 1U;
      chartInstance->c11_JITTransitionAnimation[180U] = 1U;
      sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
      sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = false;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      sECU_baseline_SLocalData.m_m_STEP[38] = false;
      sECU_baseline_SLocalData.m_m_STEP[39] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 75, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 103, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 130, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 160, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 190, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 221, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
        0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2322U, 380, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
      chartInstance->c11_JITTransitionAnimation[179U] = 1U;
    } else {
      chartInstance->c11_JITTransitionAnimation[50U] = 1U;
      sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
      sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = false;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      sECU_baseline_SLocalData.m_m_STEP[38] = false;
      sECU_baseline_SLocalData.m_m_STEP[39] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 75, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 103, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 130, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 161, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 191, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 221, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 252, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
        0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1726U, 411, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
    }

    chartInstance->c11_JITTransitionAnimation[62U] = 1U;
    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      53U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 53U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      53U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
      1.0, 0, 0U,
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] ==
      1U) != 0U) != 0U);
    c11_guard1 = false;
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[53U] = 1U;
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 112U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 112U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
      if (!c11_b_temp) {
        c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          112U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 112U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
           2.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
           == 2U) != 0U);
      }

      c11_c_temp = c11_b_temp;
      if (!c11_c_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          112U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 112U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
           10.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
           == 10U) != 0U);
        if (c11_d_temp) {
          c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            112U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 112U, 3U, (real_T)
             *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
             *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
        }

        c11_c_temp = c11_d_temp;
      }

      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 112U, 0U, c11_c_temp != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[112U] = 1U;
        chartInstance->c11_JITTransitionAnimation[113U] = 1U;
        c11_guard1 = true;
      } else {
        chartInstance->c11_JITTransitionAnimation[111U] = 1U;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DELAY2;
      }
    } else {
      chartInstance->c11_JITTransitionAnimation[51U] = 1U;
      chartInstance->c11_JITTransitionAnimation[52U] = 1U;
      c11_guard1 = true;
    }

    if (c11_guard1) {
      chartInstance->c11_JITTransitionAnimation[55U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
        0U;
      chartInstance->c11_JITTransitionAnimation[56U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1732U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DELAY3;
      chartInstance->c11_temporalCounter_i7 = 0U;
    }
  }
}

static void c11_DIESEL_STOP(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c11_d;
  real_T c11_d1;
  uint32_T c11_u;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_covSaturation;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_guard2;
  boolean_T c11_guard3;
  boolean_T c11_guard4;
  boolean_T c11_guard5;
  boolean_T c11_h_out;
  boolean_T c11_h_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 44U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
  if (c11_temp) {
    c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 1720U, 21, 3, 140U, (int32_T)DI_GEN_BREAKER_CLOSE, 0,
       139)];
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 44U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      44U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    44U, 0U, (!c11_temp) != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[44U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_STABLE_RATED_SPEED = false;
    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      64U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 64U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      64U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U)
      != 0U);
    c11_guard1 = false;
    c11_guard2 = false;
    c11_guard3 = false;
    c11_guard4 = false;
    c11_guard5 = false;
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[64U] = 1U;
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 268U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        268U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 268U, 0U,
         chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 1.0, -1, 0U,
         chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 1.0) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[268U] = 1U;
        sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
        sECU_baseline_SLocalData.m_m_STEP[39] = true;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2884U, 210, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
        chartInstance->c11_JITTransitionAnimation[65U] = 1U;
        chartInstance->c11_JITTransitionAnimation[270U] = 1U;
        c11_guard4 = true;
      } else {
        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 269U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          269U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 269U, 0U,
           chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 0.0, -1, 0U,
           chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE == 0.0) != 0U) !=
          0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[269U] = 1U;
          sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
          sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
          sECU_baseline_SLocalData.m_m_STEP[39] = true;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2886U, 210, 3, 146U, (int32_T)DO_START_VALVE, 0,
             89)] = false;
          c11_guard4 = true;
        } else {
          c11_guard5 = true;
        }
      }
    } else {
      c11_guard5 = true;
    }

    if (c11_guard5) {
      chartInstance->c11_JITTransitionAnimation[63U] = 1U;
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 47U,
        0, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (c11_b_temp) {
        c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1723U, 19, 5, 0U, (int32_T)DEF_SELECT_COOL_DOWN, 0,
           4999)];
        c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          47U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 47U, 0U, c11_d, 1.0, -1, 0U,
           c11_d == 1.0) != 0U);
      }

      c11_c_temp = c11_b_temp;
      if (c11_c_temp) {
        c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          47U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c11_d_temp = c11_c_temp;
      if (c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          47U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 47U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL]
           == 1U) != 0U);
      }

      c11_f_temp = c11_d_temp;
      if (c11_f_temp) {
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          47U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 47U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
           == 1U) != 0U);
      }

      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 47U, 0U, c11_f_temp != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[47U] = 1U;
        chartInstance->c11_JITTransitionAnimation[48U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[38] = true;
        sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = true;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_PID_DIESEL_SPEED_RATE] =
          0U;
        c11_d1 = trunc((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 1724U, 94, 5, 0U, (int32_T)
                        DEF_COOL_DOWN_SPEED, 0, 4999)]);
        c11_covSaturation = false;
        if (c11_d1 < 4.294967296E+9) {
          if (c11_d1 >= 0.0) {
            c11_u = (uint32_T)c11_d1;
          } else {
            c11_covSaturation = true;
            c11_u = 0U;
            sf_data_saturate_error(chartInstance->S, 1724U, 94, 5);
          }
        } else if (c11_d1 >= 4.294967296E+9) {
          c11_covSaturation = true;
          c11_u = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 1724U, 94, 5);
        } else {
          c11_u = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c11_covrtInstance, 5, 48, 0, 0,
          c11_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_PID_DIESEL_SPEED_SET] =
          c11_u;
        sECU_baseline_SLocalData.m_m_REF_SPEED_SET = (*chartInstance->c11_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 1724U, 137, 5, 0U,
          (int32_T)DEF_COOL_DOWN_SPEED, 0, 4999)];
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_DIESEL_STOP_PRO = c11_b_IN_DELAY1;
        chartInstance->c11_temporalCounter_i7 = 0U;
      } else {
        chartInstance->c11_JITTransitionAnimation[45U] = 1U;
        chartInstance->c11_JITTransitionAnimation[46U] = 1U;
        sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
        c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 178U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          178U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 178U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE) != 0U) !=
          0U);
        if (c11_h_out) {
          chartInstance->c11_JITTransitionAnimation[178U] = 1U;
          chartInstance->c11_JITTransitionAnimation[180U] = 1U;
          sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
          sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = false;
          sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
          sECU_baseline_SLocalData.m_m_STEP[38] = false;
          sECU_baseline_SLocalData.m_m_STEP[39] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 75, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 103, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 130, 3, 146U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 160, 3, 146U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 190, 3, 146U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 221, 3, 146U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2322U, 380, 3, 146U, (int32_T)DO_START_VALVE, 0,
             89)] = false;
          c11_guard3 = true;
        } else {
          chartInstance->c11_JITTransitionAnimation[50U] = 1U;
          sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
          sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = false;
          sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
          sECU_baseline_SLocalData.m_m_STEP[38] = false;
          sECU_baseline_SLocalData.m_m_STEP[39] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 75, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 103, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 130, 3, 146U, (int32_T)DO_VENTING_VALVE_1,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 161, 3, 146U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 191, 3, 146U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 221, 3, 146U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 252, 3, 146U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
            0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 1726U, 411, 3, 146U, (int32_T)DO_START_VALVE, 0,
             89)] = false;
          c11_guard2 = true;
        }
      }
    }

    if (c11_guard4) {
      chartInstance->c11_JITTransitionAnimation[66U] = 1U;
      c11_guard3 = true;
    }

    if (c11_guard3) {
      chartInstance->c11_JITTransitionAnimation[179U] = 1U;
      c11_guard2 = true;
    }

    if (c11_guard2) {
      chartInstance->c11_JITTransitionAnimation[62U] = 1U;
      c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 53U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        53U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 53U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
         1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
         == 1U) != 0U) != 0U);
      if (c11_e_out) {
        chartInstance->c11_JITTransitionAnimation[53U] = 1U;
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          112U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 112U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
        if (!c11_e_temp) {
          c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            112U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 112U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             2.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 2U) != 0U);
        }

        c11_g_temp = c11_e_temp;
        if (!c11_g_temp) {
          c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            112U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 112U, 6U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             10.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 10U) != 0U);
          if (c11_h_temp) {
            c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              112U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 112U, 7U, (real_T)
               *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
               *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
          }

          c11_g_temp = c11_h_temp;
        }

        c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 112U, 0U, c11_g_temp != 0U);
        if (c11_g_out) {
          chartInstance->c11_JITTransitionAnimation[112U] = 1U;
          chartInstance->c11_JITTransitionAnimation[113U] = 1U;
          c11_guard1 = true;
        } else {
          chartInstance->c11_JITTransitionAnimation[111U] = 1U;
          chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DELAY2;
        }
      } else {
        chartInstance->c11_JITTransitionAnimation[51U] = 1U;
        chartInstance->c11_JITTransitionAnimation[52U] = 1U;
        c11_guard1 = true;
      }
    }

    if (c11_guard1) {
      chartInstance->c11_JITTransitionAnimation[55U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
        0U;
      chartInstance->c11_JITTransitionAnimation[56U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1732U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_DIESEL_STOP_PRO = c11_IN_DELAY3;
      chartInstance->c11_temporalCounter_i7 = 0U;
    }
  }
}

static void c11_GAS_STOP_PRO(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c11_d;
  uint32_T c11_u;
  uint32_T c11_u1;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_out;
  boolean_T c11_h_temp;
  boolean_T c11_i_out;
  boolean_T c11_j_out;
  boolean_T c11_k_out;
  boolean_T c11_l_out;
  boolean_T c11_m_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 74U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c11_temp) {
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 74U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c11_b_temp = c11_temp;
  if (!c11_b_temp) {
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 74U, 2,
      (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
  }

  c11_c_temp = c11_b_temp;
  if (!c11_c_temp) {
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 74U, 3,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    74U, 0U, c11_c_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[74U] = 1U;
    switch (chartInstance->c11_is_GAS_STOP_PRO) {
     case c11_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DEALY2);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DEALY3);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DEALY4);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DEALY5);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DEALY6:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DEALY6);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_DELAY1);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_GAS_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1,
                        c11_IN_GAS_STOP);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1, c11_IN_STOP);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 1, 0);
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c11_is_GAS_STOP_BLK = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_STOP_BLK = c11_IN_GAS_STOP_INIT;
    sECU_baseline_SLocalData.m_m_STEP[40] = false;
    sECU_baseline_SLocalData.m_m_STEP[42] = false;
    sECU_baseline_SLocalData.m_m_STEP[41] = false;
  } else {
    c11_guard1 = false;
    switch (chartInstance->c11_is_GAS_STOP_PRO) {
     case c11_IN_DEALY2:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DEALY2);
      c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1995U, 19, 5, 0U, (int32_T)DEF_STOP_PILOT_INJECTION,
         0, 4999)];
      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 82U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        82U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 82U, 0U,
         *chartInstance->c11_AI_ENGINE_SPEED, c11_d, -1, 2U,
         *chartInstance->c11_AI_ENGINE_SPEED < c11_d) != 0U) != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[82U] = 1U;
        chartInstance->c11_JITTransitionAnimation[83U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        chartInstance->c11_JITTransitionAnimation[84U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1999U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] =
          false;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY3;
        chartInstance->c11_temporalCounter_i1 = 0U;
      }
      break;

     case c11_IN_DEALY3:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DEALY3);
      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 144U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        144U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 144U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[144U] = 1U;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY4;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 2209U, (real_T)
          (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 2209U, 0, 5, 0U, (int32_T)
                      TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          142U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_e_temp) {
          c11_u1 = (uint32_T)((*chartInstance->c11_CPARA)
                              [sf_eml_array_bounds_check(chartInstance->S, 2209U,
            6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
          c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            142U, 1, (chartInstance->c11_temporalCounter_i1 >= c11_u1) != 0U);
        }

        c11_j_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 142U, 0U, c11_e_temp != 0U);
        if (c11_j_out) {
          chartInstance->c11_JITTransitionAnimation[142U] = 1U;
          chartInstance->c11_JITTransitionAnimation[143U] = 1U;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
          chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY5;
        }
      }
      break;

     case c11_IN_DEALY4:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DEALY4);
      chartInstance->c11_JITTransitionAnimation[140U] = 1U;
      c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 166U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        166U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
      if (c11_e_out) {
        chartInstance->c11_JITTransitionAnimation[166U] = 1U;
      } else {
        chartInstance->c11_JITTransitionAnimation[168U] = 1U;
        chartInstance->c11_JITTransitionAnimation[167U] = 1U;
      }

      c11_i_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 162U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        162U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
      if (c11_i_out) {
        chartInstance->c11_JITTransitionAnimation[162U] = 1U;
        sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
        sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
      } else {
        chartInstance->c11_JITTransitionAnimation[163U] = 1U;
        chartInstance->c11_JITTransitionAnimation[164U] = 1U;
      }

      chartInstance->c11_JITTransitionAnimation[77U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1988U, 1, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_STEP_RUN = false;
      sECU_baseline_SLocalData.m_m_EV_MODE = 0U;
      sECU_baseline_SLocalData.m_m_STEP[42] = false;
      sECU_baseline_SLocalData.m_m_STEP[40] = false;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_STOP;
      break;

     case c11_IN_DEALY5:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DEALY5);
      c11_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 2206U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 139U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        139U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 139U, 0U, (real_T)c11_i, 0.0, 0,
         0U, c11_i == 0) != 0U) != 0U);
      if (c11_f_out) {
        chartInstance->c11_JITTransitionAnimation[139U] = 1U;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY6;
      } else {
        chartInstance->c11_JITTransitionAnimation[138U] = 1U;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY4;
      }
      break;

     case c11_IN_DEALY6:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DEALY6);
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 141U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        141U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 141U, 0U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[141U] = 1U;
        chartInstance->c11_JITTransitionAnimation[85U] = 1U;
        c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 166U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          166U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c11_g_out) {
          chartInstance->c11_JITTransitionAnimation[166U] = 1U;
        } else {
          chartInstance->c11_JITTransitionAnimation[168U] = 1U;
          chartInstance->c11_JITTransitionAnimation[167U] = 1U;
        }

        c11_k_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 162U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          162U, 0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
        if (c11_k_out) {
          chartInstance->c11_JITTransitionAnimation[162U] = 1U;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
        } else {
          chartInstance->c11_JITTransitionAnimation[163U] = 1U;
          chartInstance->c11_JITTransitionAnimation[164U] = 1U;
        }

        chartInstance->c11_JITTransitionAnimation[77U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1988U, 1, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_STEP_RUN = false;
        sECU_baseline_SLocalData.m_m_EV_MODE = 0U;
        sECU_baseline_SLocalData.m_m_STEP[42] = false;
        sECU_baseline_SLocalData.m_m_STEP[40] = false;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_STOP;
      }
      break;

     case c11_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_DELAY1);
      sf_temporal_value_range_check_min(chartInstance->S, 2090U, (real_T)
        (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 2090U, 0, 5, 0U, (int32_T)TIME_COOL_DOWN,
                    0, 4999)] * TICK_50), 0.0);
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 105U,
        0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
      if (c11_d_temp) {
        c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                           (chartInstance->S, 2090U, 6, 5, 0U, (int32_T)
                            TIME_COOL_DOWN, 0, 4999)] * TICK_50);
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          105U, 1, (chartInstance->c11_temporalCounter_i1 >= c11_u) != 0U);
      }

      c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 105U, 0U, c11_d_temp != 0U);
      if (c11_h_out) {
        chartInstance->c11_JITTransitionAnimation[105U] = 1U;
        chartInstance->c11_JITTransitionAnimation[76U] = 1U;
        sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
        sECU_baseline_SLocalData.m_m_STEP[41] = false;
        sECU_baseline_SLocalData.m_m_STEP[42] = true;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1987U, 185, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1987U, 213, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1987U, 240, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        chartInstance->c11_JITTransitionAnimation[165U] = 1U;
        chartInstance->c11_JITTransitionAnimation[78U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
        c11_l_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 81U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          81U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 81U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
           == 1U) != 0U) != 0U);
        if (c11_l_out) {
          chartInstance->c11_JITTransitionAnimation[81U] = 1U;
          c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            118U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 118U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
          if (!c11_f_temp) {
            c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              118U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 118U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
               2.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
               == 2U) != 0U);
          }

          c11_g_temp = c11_f_temp;
          if (!c11_g_temp) {
            c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              118U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 118U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
               10.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
               == 10U) != 0U);
            if (c11_h_temp) {
              c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance,
                5U, 118U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c11_covrtInstance, 5U, 118U, 3U, (real_T)
                 *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
                 *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
            }

            c11_g_temp = c11_h_temp;
          }

          c11_m_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 118U, 0U, c11_g_temp != 0U);
          if (c11_m_out) {
            chartInstance->c11_JITTransitionAnimation[118U] = 1U;
            chartInstance->c11_JITTransitionAnimation[117U] = 1U;
            c11_guard1 = true;
          } else {
            chartInstance->c11_JITTransitionAnimation[119U] = 1U;
            chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY2;
          }
        } else {
          chartInstance->c11_JITTransitionAnimation[79U] = 1U;
          chartInstance->c11_JITTransitionAnimation[80U] = 1U;
          c11_guard1 = true;
        }
      }
      break;

     case c11_IN_GAS_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0,
                        c11_IN_GAS_STOP);
      c11_GAS_STOP(chartInstance);
      break;

     case c11_IN_STOP:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0, c11_IN_STOP);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 85, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c11_guard1) {
      chartInstance->c11_JITTransitionAnimation[83U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
        0U;
      chartInstance->c11_JITTransitionAnimation[84U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1999U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
      sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY3;
      chartInstance->c11_temporalCounter_i1 = 0U;
    }
  }
}

static void c11_GAS_STOP(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c11_d;
  real_T c11_d1;
  uint32_T c11_u;
  int16_T c11_i;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_covSaturation;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 104U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
  if (c11_temp) {
    c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 2089U, 21, 3, 140U, (int32_T)DI_GEN_BREAKER_CLOSE, 0,
       139)];
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 104U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      104U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    104U, 0U, (!c11_temp) != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[104U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP_STABLE_RATED_SPEED = false;
    sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = true;
    sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 106U,
      0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (c11_b_temp) {
      c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 2091U, 16, 5, 0U, (int32_T)DEF_SELECT_COOL_DOWN, 0,
         4999)];
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 106U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 106U, 0U, c11_d, 1.0, -1, 0U,
         c11_d == 1.0) != 0U);
    }

    c11_c_temp = c11_b_temp;
    if (c11_c_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 106U,
        2, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c11_d_temp = c11_c_temp;
    if (c11_d_temp) {
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 106U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 106U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL], 1.0,
         0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] ==
         1U) != 0U);
    }

    c11_e_temp = c11_d_temp;
    if (c11_e_temp) {
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 106U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 106U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
         1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
         == 1U) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      106U, 0U, c11_e_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[106U] = 1U;
      chartInstance->c11_JITTransitionAnimation[109U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[41] = true;
      sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = true;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_PID_GAS_SPEED_RATE] = 0U;
      c11_d1 = trunc((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 2095U, 88, 5, 0U, (int32_T)
                      DEF_COOL_DOWN_SPEED, 0, 4999)]);
      c11_covSaturation = false;
      if (c11_d1 < 4.294967296E+9) {
        if (c11_d1 >= 0.0) {
          c11_u = (uint32_T)c11_d1;
        } else {
          c11_covSaturation = true;
          c11_u = 0U;
          sf_data_saturate_error(chartInstance->S, 2095U, 88, 5);
        }
      } else if (c11_d1 >= 4.294967296E+9) {
        c11_covSaturation = true;
        c11_u = MAX_uint32_T;
        sf_data_saturate_error(chartInstance->S, 2095U, 88, 5);
      } else {
        c11_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c11_covrtInstance, 5, 109, 0, 0,
        c11_covSaturation);
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_PID_GAS_SPEED_SET] = c11_u;
      sECU_baseline_SLocalData.m_m_REF_SPEED_SET = (*chartInstance->c11_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 2095U, 131, 5, 0U, (int32_T)
        DEF_COOL_DOWN_SPEED, 0, 4999)];
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DELAY1;
      chartInstance->c11_temporalCounter_i1 = 0U;
    } else {
      chartInstance->c11_JITTransitionAnimation[108U] = 1U;
      chartInstance->c11_JITTransitionAnimation[107U] = 1U;
      sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      chartInstance->c11_JITTransitionAnimation[76U] = 1U;
      sECU_baseline_SLocalData.m_m_EV_MODE = (uint16_T)STOP;
      sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
      sECU_baseline_SLocalData.m_m_STEP[41] = false;
      sECU_baseline_SLocalData.m_m_STEP[42] = true;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
        0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1987U, 185, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1987U, 213, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        1987U, 240, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
      chartInstance->c11_JITTransitionAnimation[165U] = 1U;
      chartInstance->c11_JITTransitionAnimation[78U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 81U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        81U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 81U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
         1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
         == 1U) != 0U) != 0U);
      c11_guard1 = false;
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[81U] = 1U;
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          118U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 118U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
        if (!c11_f_temp) {
          c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            118U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 118U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             2.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 2U) != 0U);
        }

        c11_g_temp = c11_f_temp;
        if (!c11_g_temp) {
          c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            118U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 118U, 6U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
             10.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
             == 10U) != 0U);
          if (c11_h_temp) {
            c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              118U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 118U, 7U, (real_T)
               *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
               *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
          }

          c11_g_temp = c11_h_temp;
        }

        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 118U, 0U, c11_g_temp != 0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[118U] = 1U;
          chartInstance->c11_JITTransitionAnimation[117U] = 1U;
          c11_guard1 = true;
        } else {
          chartInstance->c11_JITTransitionAnimation[119U] = 1U;
          chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY2;
        }
      } else {
        chartInstance->c11_JITTransitionAnimation[79U] = 1U;
        chartInstance->c11_JITTransitionAnimation[80U] = 1U;
        c11_guard1 = true;
      }

      if (c11_guard1) {
        chartInstance->c11_JITTransitionAnimation[83U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        chartInstance->c11_JITTransitionAnimation[84U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          1999U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] =
          false;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
        sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_STOP_PRO = c11_IN_DEALY3;
        chartInstance->c11_temporalCounter_i1 = 0U;
      }
    }
  }
}

static void c11_GAS_SHUTDOWN_BLK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c11_d;
  uint32_T c11_u;
  int16_T c11_i;
  uint16_T c11_u1;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_guard1;
  boolean_T c11_h_out;
  boolean_T c11_h_temp;
  boolean_T c11_i_out;
  boolean_T c11_i_temp;
  boolean_T c11_j_out;
  boolean_T c11_j_temp;
  boolean_T c11_k_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_guard1 = false;
  switch (chartInstance->c11_is_GAS_SHUTDOWN_BLK) {
   case c11_IN_GAS_SHUTDOWN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 72, 0,
                      c11_IN_GAS_SHUTDOWN_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 87U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (!c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 87U, 1,
        (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
    }

    c11_d_temp = c11_temp;
    if (c11_d_temp) {
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 87U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      87U, 0U, c11_d_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[87U] = 1U;
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 213U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_e_temp) {
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          213U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 213U, 0U, (!c11_e_temp) != 0U);
      if (c11_g_out) {
        chartInstance->c11_JITTransitionAnimation[213U] = 1U;
        chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_GAS_SHUTDOWN_PRO;
        chartInstance->c11_JITTransitionAnimation[89U] = 1U;
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_GAS_SHUTDOWN;
      } else {
        c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          218U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c11_g_temp) {
          c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            218U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c11_i_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 218U, 0U, c11_g_temp != 0U);
        if (c11_i_out) {
          chartInstance->c11_JITTransitionAnimation[218U] = 1U;
          chartInstance->c11_JITTransitionAnimation[217U] = 1U;
          c11_LSTOP_SD_ESD(chartInstance);
          chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_GAS_SHUTDOWN_INIT;
          sECU_baseline_SLocalData.m_m_STEP[44] = false;
          sECU_baseline_SLocalData.m_m_STEP[42] = false;
        }
      }
    }
    break;

   case c11_IN_GAS_SHUTDOWN_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 72, 0,
                      c11_IN_GAS_SHUTDOWN_PRO);
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 88U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c11_b_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 88U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_c_temp) {
        c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          88U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_b_temp = c11_c_temp;
    }

    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      88U, 0U, c11_b_temp != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[88U] = 1U;
      switch (chartInstance->c11_is_GAS_SHUTDOWN_PRO) {
       case c11_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_IN_DEALY1);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_b_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_b_IN_DEALY2);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_b_IN_DEALY3:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_b_IN_DEALY3);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_b_IN_DEALY4:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_b_IN_DEALY4);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_b_IN_DEALY5:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_b_IN_DEALY5);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_b_IN_DEALY6:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_b_IN_DEALY6);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_GAS_SHUTDOWN:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1,
                          c11_IN_GAS_SHUTDOWN);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_SD:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1, c11_IN_SD);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 1, 0);
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_GAS_SHUTDOWN_INIT;
      sECU_baseline_SLocalData.m_m_STEP[44] = false;
      sECU_baseline_SLocalData.m_m_STEP[42] = false;
    } else {
      switch (chartInstance->c11_is_GAS_SHUTDOWN_PRO) {
       case c11_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_IN_DEALY1);
        c11_d = (*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 2049U, 19, 5, 0U, (int32_T)DEF_STOP_PILOT_INJECTION,
           0, 4999)];
        c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 98U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          98U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 98U, 0U,
           *chartInstance->c11_AI_ENGINE_SPEED, c11_d, -1, 2U,
           *chartInstance->c11_AI_ENGINE_SPEED < c11_d) != 0U) != 0U);
        if (c11_e_out) {
          chartInstance->c11_JITTransitionAnimation[98U] = 1U;
          chartInstance->c11_JITTransitionAnimation[99U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
            = 0U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
            = 0U;
          chartInstance->c11_JITTransitionAnimation[101U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2053U, 29, 3, 146U, (int32_T)
             DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
          sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY2;
          chartInstance->c11_temporalCounter_i2 = 0U;
        }
        break;

       case c11_b_IN_DEALY2:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_b_IN_DEALY2);
        c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 149U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          149U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 149U, 0U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
        if (c11_c_out) {
          chartInstance->c11_JITTransitionAnimation[149U] = 1U;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY3;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 2059U, (real_T)
            (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 2059U, 0, 5, 0U, (int32_T)
                        TIME_STOP_ENGINE, 0, 4999)] * TICK_50), 0.0);
          c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            103U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
          if (c11_f_temp) {
            c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              2059U, 6, 5, 0U, (int32_T)TIME_STOP_ENGINE, 0, 4999)] * TICK_50);
            c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              103U, 1, (chartInstance->c11_temporalCounter_i2 >= c11_u) != 0U);
          }

          c11_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 103U, 0U, c11_f_temp != 0U);
          if (c11_h_out) {
            chartInstance->c11_JITTransitionAnimation[103U] = 1U;
            chartInstance->c11_JITTransitionAnimation[150U] = 1U;
            sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = true;
            chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY4;
          }
        }
        break;

       case c11_b_IN_DEALY3:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_b_IN_DEALY3);
        chartInstance->c11_JITTransitionAnimation[146U] = 1U;
        chartInstance->c11_JITTransitionAnimation[100U] = 1U;
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY6;
        break;

       case c11_b_IN_DEALY4:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_b_IN_DEALY4);
        c11_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 2218U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
        c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 147U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          147U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 147U, 0U, (real_T)c11_i, 0.0, 0,
           0U, c11_i == 0) != 0U) != 0U);
        if (c11_f_out) {
          chartInstance->c11_JITTransitionAnimation[147U] = 1U;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY5;
        } else {
          chartInstance->c11_JITTransitionAnimation[145U] = 1U;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY3;
        }
        break;

       case c11_b_IN_DEALY5:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_b_IN_DEALY5);
        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 148U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          148U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 148U, 0U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED, 1.0, -1, 2U,
           sECU_baseline_SLocalData.m_m_LAO_L_SPEED < 1.0) != 0U) != 0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[148U] = 1U;
          chartInstance->c11_JITTransitionAnimation[102U] = 1U;
          chartInstance->c11_JITTransitionAnimation[100U] = 1U;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY6;
        }
        break;

       case c11_b_IN_DEALY6:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_b_IN_DEALY6);
        chartInstance->c11_JITTransitionAnimation[91U] = 1U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2041U, 1, 3, 146U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = false;
        sECU_baseline_SLocalData.m_m_STEP_RUN = false;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPED;
        sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
        sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
        c11_u1 = sECU_baseline_SLocalData.m_m_STEP_MODE;
        sf_mex_printf("%s =\\n", "STEP_MODE");
        sf_mex_call(chartInstance->c11_fEmlrtCtx, NULL, "disp", 0U, 1U, 11,
                    c11_u1);
        sECU_baseline_SLocalData.m_m_STEP[44] = false;
        sECU_baseline_SLocalData.m_m_STEP[42] = false;
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_SD;
        break;

       case c11_IN_GAS_SHUTDOWN:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0,
                          c11_IN_GAS_SHUTDOWN);
        chartInstance->c11_JITTransitionAnimation[90U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[44] = true;
        chartInstance->c11_JITTransitionAnimation[92U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[42] = true;
        sECU_baseline_SLocalData.m_m_OP_MODE = (uint16_T)STOPPING;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2042U, 158, 3, 146U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2042U, 186, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)
          CLOSE;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          2042U, 213, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
        chartInstance->c11_JITTransitionAnimation[93U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = true;
        sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = true;
        chartInstance->c11_JITTransitionAnimation[94U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
        c11_j_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 97U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          97U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 97U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL]
           == 1U) != 0U) != 0U);
        if (c11_j_out) {
          chartInstance->c11_JITTransitionAnimation[97U] = 1U;
          c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            121U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 121U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R) != 0U);
          if (!c11_h_temp) {
            c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              121U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 121U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
               2.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
               == 2U) != 0U);
          }

          c11_i_temp = c11_h_temp;
          if (!c11_i_temp) {
            c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              121U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 121U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL],
               10.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL]
               == 10U) != 0U);
            if (c11_j_temp) {
              c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance,
                5U, 121U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c11_covrtInstance, 5U, 121U, 3U, (real_T)
                 *chartInstance->c11_CMEM_PF_MP_RAMP, 1.0, 0, 0U,
                 *chartInstance->c11_CMEM_PF_MP_RAMP == 1) != 0U);
            }

            c11_i_temp = c11_j_temp;
          }

          c11_k_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 121U, 0U, c11_i_temp != 0U);
          if (c11_k_out) {
            chartInstance->c11_JITTransitionAnimation[121U] = 1U;
            chartInstance->c11_JITTransitionAnimation[120U] = 1U;
            c11_guard1 = true;
          } else {
            chartInstance->c11_JITTransitionAnimation[122U] = 1U;
            chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_DEALY1;
          }
        } else {
          chartInstance->c11_JITTransitionAnimation[95U] = 1U;
          chartInstance->c11_JITTransitionAnimation[96U] = 1U;
          c11_guard1 = true;
        }
        break;

       case c11_IN_SD:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0, c11_IN_SD);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 74, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 72, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c11_guard1) {
    chartInstance->c11_JITTransitionAnimation[99U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL] =
      0U;
    sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] =
      0U;
    chartInstance->c11_JITTransitionAnimation[101U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      2053U, 29, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
    chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_SHUTDOWN_PRO = c11_b_IN_DEALY2;
    chartInstance->c11_temporalCounter_i2 = 0U;
  }
}

static void c11_CHECK_NATURAL_PURGING_REMAIN_TIME
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  switch (chartInstance->c11_is_NAT_PURGING_TIMER) {
   case c11_b_IN_EXT_VENTING_TIMER:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 10, 0,
                      c11_b_IN_EXT_VENTING_TIMER);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 197U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      197U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
    if (!c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 197U,
        1, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
    }

    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      197U, 0U, c11_temp != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[197U] = 1U;
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_b_IN_READY;
      sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = 0.0F;
      chartInstance->c11_fNatPurgeRemainTimePrev = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                        chartInstance->c11_fNatPurgeRemainTimePrev);
    } else {
      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 196U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        196U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 196U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime, (real_T)0.0F, -3, 3U,
         sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime <= 0.0F) != 0U) != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[196U] = 1U;
        chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_NAT_PURGING_TIMER = c11_b_IN_TERMINATED;
      } else {
        sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = (real32_T)
          c11_checkRemainTime(chartInstance, c11_const_TIME_NAT_PURGE_DUR,
                              c11_const_TIME_NAT_PURGE_DUR,
                              chartInstance->c11_fNatPurgeRemainTimePrev, 0.05);
        chartInstance->c11_fNatPurgeRemainTimePrev =
          sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                          chartInstance->c11_fNatPurgeRemainTimePrev);
      }
    }
    break;

   case c11_b_IN_READY:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 10, 0,
                      c11_b_IN_READY);
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 194U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 194U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) !=
      0U);
    if (c11_b_temp) {
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 194U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
      if (!c11_d_temp) {
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          194U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      }

      c11_f_temp = c11_d_temp;
      if (!c11_f_temp) {
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          194U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_b_temp = c11_f_temp;
    }

    c11_e_temp = c11_b_temp;
    if (c11_e_temp) {
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 194U,
        4, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
    }

    c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      194U, 0U, c11_e_temp != 0U);
    if (c11_d_out) {
      chartInstance->c11_JITTransitionAnimation[194U] = 1U;
      chartInstance->c11_JITTransitionAnimation[195U] = 1U;
      sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = 300.0F;
      chartInstance->c11_fNatPurgeRemainTimePrev = c11_const_TIME_NAT_PURGE_DUR;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                        chartInstance->c11_fNatPurgeRemainTimePrev);
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_b_IN_EXT_VENTING_TIMER;
      sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = (real32_T)
        c11_checkRemainTime(chartInstance, c11_const_TIME_NAT_PURGE_DUR,
                            c11_const_TIME_NAT_PURGE_DUR,
                            chartInstance->c11_fNatPurgeRemainTimePrev, 0.05);
      chartInstance->c11_fNatPurgeRemainTimePrev =
        sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                        chartInstance->c11_fNatPurgeRemainTimePrev);
    }
    break;

   case c11_b_IN_TERMINATED:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 10, 0,
                      c11_b_IN_TERMINATED);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 199U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 199U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
    if (!c11_c_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 199U,
        1, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      199U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[199U] = 1U;
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_NAT_PURGING_TIMER = c11_b_IN_READY;
      sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = 0.0F;
      chartInstance->c11_fNatPurgeRemainTimePrev = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                        chartInstance->c11_fNatPurgeRemainTimePrev);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 10, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_NAT_PURGING_TIMER = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_INERT_GAS_NATURAL_PURGING_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  boolean_T c11_b;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_guard1;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_guard1 = false;
  switch (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU) {
   case c11_IN_INERT_GAS_NATURAL_PURGING_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 94, 0,
                      c11_IN_INERT_GAS_NATURAL_PURGING_PRO);
    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      222U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 222U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      222U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[222U] = 1U;
      c11_guard1 = true;
    } else {
      c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 232U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
        232U, 0, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U) != 0U);
      if (c11_b_out) {
        chartInstance->c11_JITTransitionAnimation[232U] = 1U;
        chartInstance->c11_JITTransitionAnimation[229U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
        sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
        sECU_baseline_SLocalData.m_m_STEP[65] = false;
        sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = false;
        sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = false;
        c11_guard1 = true;
      } else {
        switch (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO) {
         case c11_IN_GASSTOPDELAY:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 0,
                            c11_IN_GASSTOPDELAY);
          sf_temporal_value_range_check_min(chartInstance->S, 2750U, (real_T)
            (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 2750U, 0, 5, 0U, (int32_T)
                        TIME_VENTING_3, 0, 4999)] * 2.0 * TICK_50), 0.0);
          c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            225U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
          if (c11_b_temp) {
            c11_u = (uint32_T)((*chartInstance->c11_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              2750U, 7, 5, 0U, (int32_T)TIME_VENTING_3, 0, 4999)] * 2.0 *
                               TICK_50);
            c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              225U, 1, (chartInstance->c11_temporalCounter_i10 >= c11_u) != 0U);
          }

          c11_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 225U, 0U, c11_b_temp != 0U);
          if (c11_e_out) {
            chartInstance->c11_JITTransitionAnimation[225U] = 1U;
            chartInstance->c11_JITTransitionAnimation[230U] = 1U;
            chartInstance->c11_JITTransitionAnimation[226U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
            sECU_baseline_SLocalData.m_m_STEP[65] = false;
            sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = false;
            sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = false;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_INERT_GAS_NATURAL_PURGING;
          }
          break;

         case c11_IN_INERT_GAS_NATURAL_PURGING:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 0,
                            c11_IN_INERT_GAS_NATURAL_PURGING);
          chartInstance->c11_JITTransitionAnimation[228U] = 1U;
          c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            234U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
          if (!c11_c_temp) {
            c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              234U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          }

          c11_d_temp = c11_c_temp;
          if (!c11_d_temp) {
            c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              234U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c11_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 234U, 0U, c11_d_temp != 0U);
          if (c11_f_out) {
            chartInstance->c11_JITTransitionAnimation[234U] = 1U;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_STOPDELAY;
          } else {
            c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              231U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPING) != 0U);
            if (!c11_e_temp) {
              c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance,
                5U, 231U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED)
                != 0U);
            }

            c11_f_temp = c11_e_temp;
            if (!c11_f_temp) {
              c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance,
                5U, 231U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) !=
                0U);
            }

            c11_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 231U, 0U, (!c11_f_temp) !=
               0U);
            if (c11_g_out) {
              chartInstance->c11_JITTransitionAnimation[231U] = 1U;
              chartInstance->c11_JITTransitionAnimation[233U] = 1U;
              chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
                c11_IN_NO_ACTIVE_CHILD;
              chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
                c11_IN_GASSTOPDELAY;
              chartInstance->c11_temporalCounter_i10 = 0U;
            }
          }
          break;

         case c11_IN_STOPDELAY:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 0,
                            c11_IN_STOPDELAY);
          c11_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 235U, 0U, covrtCondUpdateFcn
             (chartInstance->c11_covrtInstance, 5U, 235U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
               235U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime, (real_T)0.0F,
               -3, 3U, sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime <= 0.0F)
              != 0U) != 0U);
          if (c11_d_out) {
            chartInstance->c11_JITTransitionAnimation[235U] = 1U;
            chartInstance->c11_JITTransitionAnimation[226U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
            sECU_baseline_SLocalData.m_m_STEP[65] = false;
            sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = false;
            sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = false;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
              c11_IN_INERT_GAS_NATURAL_PURGING;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c11_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 94, 0, c11_b_IN_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 223U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      223U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
    if (c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 223U,
        1, (sECU_baseline_SLocalData.m_m_MODE != BLACKOUT) != 0U);
    }

    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      223U, 0U, c11_temp != 0U);
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[223U] = 1U;
      chartInstance->c11_JITTransitionAnimation[227U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[65] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 13, 3, 146U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 44, 3, 146U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 74, 3, 146U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 104, 3, 146U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 135, 3, 146U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 166, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        2752U, 199, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      c11_b = sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 2752U, 199, 3, 146U, (int32_T)DO_INERT_GAS_VLAVE_2, 0,
         89)];
      sf_mex_printf("%s =\\n", "LDO[DO_INERT_GAS_VLAVE_2]");
      sf_mex_call(chartInstance->c11_fEmlrtCtx, NULL, "disp", 0U, 1U, 3, c11_b);
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU =
        c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU =
        c11_IN_INERT_GAS_NATURAL_PURGING_PRO;
      chartInstance->c11_JITTransitionAnimation[224U] = 1U;
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
        c11_IN_INERT_GAS_NATURAL_PURGING;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 94, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c11_guard1) {
    switch (chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO) {
     case c11_IN_GASSTOPDELAY:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 1,
                        c11_IN_GASSTOPDELAY);
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_INERT_GAS_NATURAL_PURGING:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 1,
                        c11_IN_INERT_GAS_NATURAL_PURGING);
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     case c11_IN_STOPDELAY:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 1,
                        c11_IN_STOPDELAY);
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 95, 1, 0);
      chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_PRO =
        c11_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_b_IN_INIT;
  }
}

static void c11_STEP_SD_ESD_GAS_VENTING_GRU(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_g_out;
  boolean_T c11_h_out;
  boolean_T c11_i_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  switch (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU) {
   case c11_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 101, 0, c11_IN_INIT);
    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      239U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 239U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      239U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING)
      != 0U) != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[239U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[87] = true;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU =
        c11_IN_STEP_SD_ESD_GAS_VENTING_PRO;
      chartInstance->c11_JITTransitionAnimation[240U] = 1U;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
        c11_IN_STEP_SD_ESD_GAS_VENTING;
    }
    break;

   case c11_IN_STEP_SD_ESD_GAS_VENTING_PRO:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 101, 0,
                      c11_IN_STEP_SD_ESD_GAS_VENTING_PRO);
    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      249U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 249U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      249U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U)
      != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[249U] = 1U;
      c11_exit_internal_STEP_SD_ESD_GAS_VENTING_PRO(chartInstance);
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU =
        c11_IN_STEP_XFER_GAS_VENTING_NATURAL;
    } else {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 238U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 238U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
      if (c11_temp) {
        c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 238U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 238U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING) != 0U);
      }

      c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 238U, 0U, c11_temp != 0U);
      if (c11_d_out) {
        chartInstance->c11_JITTransitionAnimation[238U] = 1U;
        c11_exit_internal_STEP_SD_ESD_GAS_VENTING_PRO(chartInstance);
        chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU =
          c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_INIT;
      } else {
        switch (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO) {
         case c11_IN_STATE:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STATE);
          c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            241U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 241U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1) != 0U);
          if (c11_b_temp) {
            c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              241U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 241U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c11_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 241U, 0U, c11_b_temp != 0U);
          if (c11_f_out) {
            chartInstance->c11_JITTransitionAnimation[241U] = 1U;
            chartInstance->c11_JITTransitionAnimation[244U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = true;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_STATE1;
          }
          break;

         case c11_IN_STATE1:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STATE1);
          c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            252U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 252U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1) != 0U);
          if (c11_c_temp) {
            c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              252U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 252U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c11_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 252U, 0U, c11_c_temp != 0U);
          if (c11_g_out) {
            chartInstance->c11_JITTransitionAnimation[252U] = 1U;
            chartInstance->c11_JITTransitionAnimation[247U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2 = true;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_STATE2;
          }
          break;

         case c11_IN_STATE2:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STATE2);
          c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            246U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 246U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2) != 0U);
          if (c11_d_temp) {
            c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              246U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 246U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c11_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 246U, 0U, c11_d_temp != 0U);
          if (c11_h_out) {
            chartInstance->c11_JITTransitionAnimation[246U] = 1U;
            chartInstance->c11_JITTransitionAnimation[236U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = true;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_STATE3;
          }
          break;

         case c11_IN_STATE3:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STATE3);
          c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            242U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 242U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2) != 0U);
          if (c11_e_temp) {
            c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              242U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 242U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c11_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 242U, 0U, c11_e_temp != 0U);
          if (c11_i_out) {
            chartInstance->c11_JITTransitionAnimation[242U] = 1U;
            chartInstance->c11_JITTransitionAnimation[251U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3 = true;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_STATE4;
          }
          break;

         case c11_IN_STATE4:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STATE4);
          c11_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 248U, 0U, covrtCondUpdateFcn
             (chartInstance->c11_covrtInstance, 5U, 248U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
               248U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3,
               0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3) !=
              0U) != 0U);
          if (c11_e_out) {
            chartInstance->c11_JITTransitionAnimation[248U] = 1U;
            chartInstance->c11_JITTransitionAnimation[250U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = false;
            sECU_baseline_SLocalData.m_m_STEP[87] = false;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_NO_ACTIVE_CHILD;
            chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
              c11_IN_STEP_SD_ESD_GAS_VENTING;
          }
          break;

         case c11_IN_STEP_SD_ESD_GAS_VENTING:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0,
                            c11_IN_STEP_SD_ESD_GAS_VENTING);
          chartInstance->c11_JITTransitionAnimation[253U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1 = true;
          chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_STATE;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO =
            c11_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c11_IN_STEP_XFER_GAS_VENTING_NATURAL:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 101, 0,
                      c11_IN_STEP_XFER_GAS_VENTING_NATURAL);
    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      245U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 245U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      245U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) != 0U);
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[245U] = 1U;
      chartInstance->c11_JITTransitionAnimation[237U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = false;
      sECU_baseline_SLocalData.m_m_STEP[87] = false;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 101, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_exit_internal_STEP_SD_ESD_GAS_VENTING_PRO
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  switch (chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO) {
   case c11_IN_STATE:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1, c11_IN_STATE);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   case c11_IN_STATE1:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1,
                      c11_IN_STATE1);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   case c11_IN_STATE2:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1,
                      c11_IN_STATE2);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   case c11_IN_STATE3:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1,
                      c11_IN_STATE3);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   case c11_IN_STATE4:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1,
                      c11_IN_STATE4);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   case c11_IN_STEP_SD_ESD_GAS_VENTING:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1,
                      c11_IN_STEP_SD_ESD_GAS_VENTING);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 103, 1, 0);
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_PRO = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_STEP_XFER_GAS_VENTING_STOP_GRU
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  switch (chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU) {
   case c11_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 111, 0, c11_IN_DELAY);
    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      259U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 259U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      259U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U) != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[259U] = 1U;
      switch (chartInstance->c11_is_DELAY) {
       case c11_IN_EXHUAST_VENTING_INIT:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 1,
                          c11_IN_EXHUAST_VENTING_INIT);
        chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
        break;

       case c11_IN_EXHUAST_VENTING_STOP:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 1,
                          c11_IN_EXHUAST_VENTING_STOP);
        chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 1, 0);
        chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU =
        c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU = c11_b_IN_INIT;
      chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                        chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
    } else {
      switch (chartInstance->c11_is_DELAY) {
       case c11_IN_EXHUAST_VENTING_INIT:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 0,
                          c11_IN_EXHUAST_VENTING_INIT);
        sf_temporal_value_range_check_min(chartInstance->S, 2852U, (real_T)
          (uint32_T)(10 * TICK_50), 0.0);
        c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          254U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_b_temp) {
          c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            254U, 1, (chartInstance->c11_temporalCounter_i8 >= (uint32_T)(10 *
            TICK_50)) != 0U);
        }

        c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 254U, 0U, c11_b_temp != 0U);
        if (c11_c_out) {
          chartInstance->c11_JITTransitionAnimation[254U] = 1U;
          chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_DELAY = c11_IN_EXHUAST_VENTING_STOP;
          chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
          covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                            chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
        } else {
          chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 1.0;
          covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                            chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
        }
        break;

       case c11_IN_EXHUAST_VENTING_STOP:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 0,
                          c11_IN_EXHUAST_VENTING_STOP);
        chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                          chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 112, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c11_is_DELAY = c11_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c11_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 111, 0,
                      c11_b_IN_INIT);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 255U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      255U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
    if (c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 255U,
        1, ((int32_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 2853U, 30, 3, 146U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] == CLOSE) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      255U, 0U, c11_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[255U] = 1U;
      chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU =
        c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU = c11_IN_DELAY;
      chartInstance->c11_JITTransitionAnimation[258U] = 1U;
      chartInstance->c11_is_DELAY = c11_IN_EXHUAST_VENTING_INIT;
      chartInstance->c11_temporalCounter_i8 = 0U;
      chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 1.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                        chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
    } else {
      chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                        chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 111, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU =
      c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_GAS_EXHAUST_VENTING_PRO1(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  uint32_T c11_u1;
  uint32_T c11_u2;
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  int16_T c11_i4;
  int16_T c11_i5;
  int16_T c11_i6;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_out;
  boolean_T c11_e_temp;
  boolean_T c11_f_out;
  boolean_T c11_f_temp;
  boolean_T c11_g_out;
  boolean_T c11_g_temp;
  boolean_T c11_h_out;
  boolean_T c11_h_temp;
  boolean_T c11_i_out;
  boolean_T c11_i_temp;
  boolean_T c11_j_out;
  boolean_T c11_j_temp;
  boolean_T c11_k_out;
  boolean_T c11_l_out;
  boolean_T c11_m_out;
  boolean_T c11_out;
  boolean_T c11_temp;
  switch (chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1) {
   case c11_IN_DEALY1:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0, c11_IN_DEALY1);
    c11_DEALY1(chartInstance);
    break;

   case c11_IN_DEALY_NATURAL_VENT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_NATURAL_VENT);
    sf_temporal_value_range_check_min(chartInstance->S, 3264U, (real_T)(uint32_T)
      (0.5 * TICK_50), 0.0);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 306U, 0,
      (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_temp) {
      c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 306U,
        1, (chartInstance->c11_temporalCounter_i4 >= (uint32_T)(0.5 * TICK_50))
        != 0U);
    }

    c11_e_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      306U, 0U, c11_temp != 0U);
    if (c11_e_out) {
      chartInstance->c11_JITTransitionAnimation[306U] = 1U;
      chartInstance->c11_JITTransitionAnimation[326U] = 1U;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 5U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3435U, 32, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3435U, 56, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)] = false;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXH_NATURAL_VENT;
    }
    break;

   case c11_IN_DEALY_SYS_CHECK:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_SYS_CHECK);
    c11_DEALY_SYS_CHECK(chartInstance);
    break;

   case c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2);
    c11_DEALY_VENT_FAN_RUN_CHECK_SEQ2(chartInstance);
    break;

   case c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3);
    c11_DEALY_VENT_FAN_RUN_CHECK_SEQ3(chartInstance);
    break;

   case c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4);
    c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 3421U, 3, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 322U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 322U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
    if (c11_b_temp) {
      c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3421U, 38, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
      c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 322U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 322U, 1U, (real_T)c11_i1, 0.0, 0,
         0U, c11_i1 == 0) != 0U);
      if (!c11_g_temp) {
        c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3421U, 67, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
           0, 139)];
        c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          322U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 322U, 2U, (real_T)c11_i2, 0.0,
           0, 0U, c11_i2 == 0) != 0U);
      }

      c11_b_temp = c11_g_temp;
    }

    c11_f_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      322U, 0U, (!c11_b_temp) != 0U);
    if (c11_f_out) {
      chartInstance->c11_JITTransitionAnimation[322U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXH_VENT1;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 3316U, (real_T)
        (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 3316U, 0, 5, 0U, (int32_T)
                    TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50), 0.0);
      c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 316U,
        0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
      if (c11_h_temp) {
        c11_u2 = (uint32_T)((*chartInstance->c11_CPARA)
                            [sf_eml_array_bounds_check(chartInstance->S, 3316U,
          6, 5, 0U, (int32_T)TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50);
        c11_h_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          316U, 1, (chartInstance->c11_temporalCounter_i4 >= c11_u2) != 0U);
      }

      c11_k_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 316U, 0U, c11_h_temp != 0U);
      if (c11_k_out) {
        chartInstance->c11_JITTransitionAnimation[316U] = 1U;
        chartInstance->c11_JITTransitionAnimation[318U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = true;
        chartInstance->c11_JITTransitionAnimation[311U] = 1U;
        chartInstance->c11_JITTransitionAnimation[304U] = 1U;
        chartInstance->c11_JITTransitionAnimation[305U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_DEALY_NATURAL_VENT;
        chartInstance->c11_temporalCounter_i4 = 0U;
      }
    }
    break;

   case c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3);
    sf_temporal_value_range_check_min(chartInstance->S, 3173U, (real_T)(uint32_T)
      ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      3173U, 0, 5, 0U, (int32_T)TIME_VV_POSCHECK, 0, 4999)] * TICK_50), 0.0);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 292U,
      0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_c_temp) {
      c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 3173U, 6, 5, 0U, (int32_T)
                          TIME_VV_POSCHECK, 0, 4999)] * TICK_50);
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 292U,
        1, (chartInstance->c11_temporalCounter_i4 >= c11_u) != 0U);
    }

    c11_g_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      292U, 0U, c11_c_temp != 0U);
    if (c11_g_out) {
      chartInstance->c11_JITTransitionAnimation[292U] = 1U;
      chartInstance->c11_JITTransitionAnimation[314U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = true;
      chartInstance->c11_JITTransitionAnimation[301U] = 1U;
      chartInstance->c11_JITTransitionAnimation[303U] = 1U;
      chartInstance->c11_JITTransitionAnimation[311U] = 1U;
      chartInstance->c11_JITTransitionAnimation[304U] = 1U;
      chartInstance->c11_JITTransitionAnimation[305U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_NATURAL_VENT;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      c11_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 3174U, 4, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)];
      c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 293U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 293U, 0U, (real_T)c11_i3, 1.0, 0,
         0U, c11_i3 == 1) != 0U);
      if (c11_i_temp) {
        c11_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3174U, 29, 3, 140U, (int32_T)
           DI_VENT_VALVE_LIMIT_SW_OPEN, 0, 139)];
        c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          293U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 293U, 1U, (real_T)c11_i5, 0.0,
           0, 0U, c11_i5 == 0) != 0U);
      }

      c11_l_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 293U, 0U, (!c11_i_temp) != 0U);
      if (c11_l_out) {
        chartInstance->c11_JITTransitionAnimation[293U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_EXT_VENT_VALVE_RUN;
        chartInstance->c11_temporalCounter_i4 = 0U;
      }
    }
    break;

   case c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4);
    sf_temporal_value_range_check_min(chartInstance->S, 3315U, (real_T)(uint32_T)
      ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      3315U, 0, 5, 0U, (int32_T)TIME_VV_POSCHECK, 0, 4999)] * TICK_50), 0.0);
    c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 315U,
      0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_d_temp) {
      c11_u1 = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                          (chartInstance->S, 3315U, 6, 5, 0U, (int32_T)
                           TIME_VV_POSCHECK, 0, 4999)] * TICK_50);
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 315U,
        1, (chartInstance->c11_temporalCounter_i4 >= c11_u1) != 0U);
    }

    c11_h_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      315U, 0U, c11_d_temp != 0U);
    if (c11_h_out) {
      chartInstance->c11_JITTransitionAnimation[315U] = 1U;
      chartInstance->c11_JITTransitionAnimation[317U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = true;
      chartInstance->c11_JITTransitionAnimation[304U] = 1U;
      chartInstance->c11_JITTransitionAnimation[305U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_NATURAL_VENT;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      c11_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
        (chartInstance->S, 3417U, 4, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)];
      c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 320U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 320U, 0U, (real_T)c11_i4, 1.0, 0,
         0U, c11_i4 == 1) != 0U);
      if (c11_j_temp) {
        c11_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3417U, 29, 3, 140U, (int32_T)
           DI_VENT_VALVE_LIMIT_SW_OPEN, 0, 139)];
        c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          320U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 320U, 1U, (real_T)c11_i6, 0.0,
           0, 0U, c11_i6 == 0) != 0U);
      }

      c11_m_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 320U, 0U, (!c11_j_temp) != 0U);
      if (c11_m_out) {
        chartInstance->c11_JITTransitionAnimation[320U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXH_VENT1;
      }
    }
    break;

   case c11_IN_EXH_NATURAL_VENT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_EXH_NATURAL_VENT);
    c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      283U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 283U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      283U, 0U, (real_T)sECU_baseline_SLocalData.m_m_fExtVentRemainTime, (real_T)
      0.0F, -3, 3U, sECU_baseline_SLocalData.m_m_fExtVentRemainTime <= 0.0F) !=
      0U) != 0U);
    if (c11_out) {
      chartInstance->c11_JITTransitionAnimation[283U] = 1U;
      chartInstance->c11_JITTransitionAnimation[280U] = 1U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3145U, 1, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3145U, 30, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)] = false;
      chartInstance->c11_JITTransitionAnimation[272U] = 1U;
      chartInstance->c11_JITTransitionAnimation[276U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
      sECU_baseline_SLocalData.m_m_STEP[53] = false;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
        c11_IN_GAS_EXHAUST_VENTING;
      chartInstance->c11_temporalCounter_i4 = 0U;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1 = false;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = false;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = false;
    }
    break;

   case c11_IN_EXH_VENT1:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_EXH_VENT1);
    c11_EXH_VENT1(chartInstance);
    break;

   case c11_IN_EXT_VENT_FAN_RUN:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_EXT_VENT_FAN_RUN);
    c11_EXT_VENT_FAN_RUN(chartInstance);
    break;

   case c11_IN_EXT_VENT_VALVE_RUN:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_EXT_VENT_VALVE_RUN);
    c11_EXT_VENT_VALVE_RUN(chartInstance);
    break;

   case c11_IN_GAS_EXHAUST_VENTING:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_GAS_EXHAUST_VENTING);
    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      285U, 0U, (!covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 285U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 285U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U)) !=
      0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[285U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
        c11_IN_GAS_EXHAUST_VENTING_INIT;
      sECU_baseline_SLocalData.m_m_STEP[53] = false;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 3094U, (real_T)
        (uint32_T)TICK_50, 0.0);
      c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 273U,
        0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
      if (c11_f_temp) {
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          273U, 1, (chartInstance->c11_temporalCounter_i4 >= (uint32_T)TICK_50)
          != 0U);
      }

      c11_j_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 273U, 0U, c11_f_temp != 0U);
      if (c11_j_out) {
        chartInstance->c11_JITTransitionAnimation[273U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY1;
        sECU_baseline_SLocalData.m_m_STEP[53] = true;
        sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1 = true;
      }
    }
    break;

   case c11_IN_GAS_EXHAUST_VENTING_INIT:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_GAS_EXHAUST_VENTING_INIT);
    c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      282U, 0U, covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 282U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      282U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING)
      != 0U) != 0U);
    if (c11_c_out) {
      chartInstance->c11_JITTransitionAnimation[282U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_WAIT_FULLY_STOPPED;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 1U;
    }
    break;

   case c11_IN_WAIT_FULLY_STOPPED:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0,
                      c11_IN_WAIT_FULLY_STOPPED);
    c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      286U, 0U, (!covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 286U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 286U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING) != 0U)) !=
      0U);
    if (c11_d_out) {
      chartInstance->c11_JITTransitionAnimation[286U] = 1U;
      chartInstance->c11_JITTransitionAnimation[284U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
        c11_IN_GAS_EXHAUST_VENTING_INIT;
      sECU_baseline_SLocalData.m_m_STEP[53] = false;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
    } else {
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 278U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c11_e_temp) {
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          278U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c11_i_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 278U, 0U, c11_e_temp != 0U);
      if (c11_i_out) {
        chartInstance->c11_JITTransitionAnimation[278U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_GAS_EXHAUST_VENTING;
        chartInstance->c11_temporalCounter_i4 = 0U;
        sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1 = false;
        sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = false;
        sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = false;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c11_covrtInstance, 4U, 56, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c11_DEALY1(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  int16_T c11_i4;
  int16_T c11_i5;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_temp;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
    (chartInstance->S, 3124U, 2, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0, 139)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 275U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    275U, 0U, (real_T)c11_i, 0.0, 0, 0U, c11_i == 0) != 0U);
  if (!c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3124U, 39, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0, 139)];
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 275U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      275U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
  }

  c11_b_temp = c11_temp;
  if (!c11_b_temp) {
    c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3124U, 72, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
       139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 275U,
      2, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 275U, 2U, (real_T)c11_i2, 0.0, 0, 0U, c11_i2 == 0) != 0U);
  }

  c11_c_temp = c11_b_temp;
  if (!c11_c_temp) {
    c11_get_ENGINE_CTRL(chartInstance);
    c11_get_ENGINE_CTRL(chartInstance);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 275U,
      3, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 275U, 3U, (real_T)*chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
      !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    275U, 0U, c11_c_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[275U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_SYS_CHECK;
    chartInstance->c11_temporalCounter_i4 = 0U;
    sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 6U;
  } else {
    c11_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3432U, 3, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0,
       139)];
    c11_d_temp = !covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 325U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 325U, 0U, (real_T)c11_i3, 0.0, 0, 0U, c11_i3 == 0) != 0U);
    if (!c11_d_temp) {
      c11_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3432U, 40, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0,
         139)];
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 325U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 325U, 1U, (real_T)c11_i4, 0.0, 0,
         0U, c11_i4 == 0) != 0U);
    }

    c11_e_temp = c11_d_temp;
    if (!c11_e_temp) {
      c11_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3432U, 73, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
         139)];
      c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 325U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 325U, 2U, (real_T)c11_i5, 0.0, 0,
         0U, c11_i5 == 0) != 0U);
    }

    c11_f_temp = c11_e_temp;
    if (!c11_f_temp) {
      c11_get_ENGINE_CTRL(chartInstance);
      c11_get_ENGINE_CTRL(chartInstance);
      c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 325U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 325U, 3U, (real_T)
         *chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
         !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      325U, 0U, c11_f_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[325U] = 1U;
      chartInstance->c11_JITTransitionAnimation[274U] = 1U;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 2U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3098U, 32, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3098U, 56, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)] = true;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXT_VENT_FAN_RUN;
      chartInstance->c11_temporalCounter_i4 = 0U;
    }
  }
}

static void c11_DEALY_SYS_CHECK(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_temp;
  boolean_T c11_d_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
    (chartInstance->S, 3134U, 4, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0, 139)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 277U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    277U, 0U, (real_T)c11_i, 0.0, 0, 0U, c11_i == 0) != 0U);
  if (!c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3134U, 41, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0, 139)];
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 277U, 1,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      277U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
  }

  c11_b_temp = c11_temp;
  if (!c11_b_temp) {
    c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3134U, 74, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
       139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 277U,
      2, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 277U, 2U, (real_T)c11_i2, 0.0, 0, 0U, c11_i2 == 0) != 0U);
  }

  c11_c_temp = c11_b_temp;
  if (!c11_c_temp) {
    c11_get_ENGINE_CTRL(chartInstance);
    c11_get_ENGINE_CTRL(chartInstance);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 277U,
      3, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 277U, 3U, (real_T)*chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
      !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    277U, 0U, (!c11_c_temp) != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[277U] = 1U;
    chartInstance->c11_JITTransitionAnimation[274U] = 1U;
    sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 2U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      3098U, 32, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)] = false;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      3098U, 56, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)] = true;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXT_VENT_FAN_RUN;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 3081U, (real_T)(uint32_T)
      ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      3081U, 0, 5, 0U, (int32_T)TIME_EX_VENT_SYSCHECK, 0, 4999)] * TICK_50), 0.0);
    c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 271U,
      0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_d_temp) {
      c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 3081U, 6, 5, 0U, (int32_T)
                          TIME_EX_VENT_SYSCHECK, 0, 4999)] * TICK_50);
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 271U,
        1, (chartInstance->c11_temporalCounter_i4 >= c11_u) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      271U, 0U, c11_d_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[271U] = 1U;
      chartInstance->c11_JITTransitionAnimation[296U] = 1U;
      chartInstance->c11_JITTransitionAnimation[297U] = 1U;
      chartInstance->c11_JITTransitionAnimation[298U] = 1U;
      chartInstance->c11_JITTransitionAnimation[310U] = 1U;
      chartInstance->c11_JITTransitionAnimation[301U] = 1U;
      chartInstance->c11_JITTransitionAnimation[303U] = 1U;
      chartInstance->c11_JITTransitionAnimation[311U] = 1U;
      chartInstance->c11_JITTransitionAnimation[304U] = 1U;
      chartInstance->c11_JITTransitionAnimation[305U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_NATURAL_VENT;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 6U;
    }
  }
}

static void c11_DEALY_VENT_FAN_RUN_CHECK_SEQ2(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 3168U, (real_T)(uint32_T)
    ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    3168U, 0, 5, 0U, (int32_T)TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50), 0.0);
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 289U, 0,
    (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
  if (c11_temp) {
    c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 3168U, 6, 5, 0U, (int32_T)
                        TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50);
    c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 289U, 1,
      (chartInstance->c11_temporalCounter_i4 >= c11_u) != 0U);
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    289U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[289U] = 1U;
    chartInstance->c11_JITTransitionAnimation[312U] = 1U;
    sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = true;
    chartInstance->c11_JITTransitionAnimation[297U] = 1U;
    chartInstance->c11_JITTransitionAnimation[298U] = 1U;
    chartInstance->c11_JITTransitionAnimation[310U] = 1U;
    chartInstance->c11_JITTransitionAnimation[301U] = 1U;
    chartInstance->c11_JITTransitionAnimation[303U] = 1U;
    chartInstance->c11_JITTransitionAnimation[311U] = 1U;
    chartInstance->c11_JITTransitionAnimation[304U] = 1U;
    chartInstance->c11_JITTransitionAnimation[305U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_NATURAL_VENT;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 3169U, 3, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 290U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 290U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
    if (c11_b_temp) {
      c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3169U, 38, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 290U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 290U, 1U, (real_T)c11_i1, 0.0, 0,
         0U, c11_i1 == 0) != 0U);
      if (!c11_c_temp) {
        c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3169U, 67, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
           0, 139)];
        c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          290U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 290U, 2U, (real_T)c11_i2, 0.0,
           0, 0U, c11_i2 == 0) != 0U);
      }

      c11_b_temp = c11_c_temp;
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      290U, 0U, (!c11_b_temp) != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[290U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXT_VENT_FAN_RUN;
      chartInstance->c11_temporalCounter_i4 = 0U;
    }
  }
}

static void c11_DEALY_VENT_FAN_RUN_CHECK_SEQ3(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c11_u;
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 3286U, 3, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 309U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    309U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  if (c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3286U, 38, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 309U,
      1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 309U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
    if (!c11_b_temp) {
      c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3286U, 67, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
         0, 139)];
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 309U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 309U, 2U, (real_T)c11_i2, 0.0, 0,
         0U, c11_i2 == 0) != 0U);
    }

    c11_temp = c11_b_temp;
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    309U, 0U, (!c11_temp) != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[309U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXT_VENT_VALVE_RUN;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 3285U, (real_T)(uint32_T)
      ((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      3285U, 0, 5, 0U, (int32_T)TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50), 0.0);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 308U,
      0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_c_temp) {
      c11_u = (uint32_T)((*chartInstance->c11_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 3285U, 6, 5, 0U, (int32_T)
                          TIME_FAN_RUNCHECK, 0, 4999)] * TICK_50);
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 308U,
        1, (chartInstance->c11_temporalCounter_i4 >= c11_u) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      308U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[308U] = 1U;
      chartInstance->c11_JITTransitionAnimation[313U] = 1U;
      sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = true;
      chartInstance->c11_JITTransitionAnimation[310U] = 1U;
      chartInstance->c11_JITTransitionAnimation[301U] = 1U;
      chartInstance->c11_JITTransitionAnimation[303U] = 1U;
      chartInstance->c11_JITTransitionAnimation[311U] = 1U;
      chartInstance->c11_JITTransitionAnimation[304U] = 1U;
      chartInstance->c11_JITTransitionAnimation[305U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_DEALY_NATURAL_VENT;
      chartInstance->c11_temporalCounter_i4 = 0U;
    }
  }
}

static void c11_EXH_VENT1(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i10;
  int16_T c11_i11;
  int16_T c11_i12;
  int16_T c11_i2;
  int16_T c11_i3;
  int16_T c11_i4;
  int16_T c11_i5;
  int16_T c11_i6;
  int16_T c11_i7;
  int16_T c11_i8;
  int16_T c11_i9;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_g_temp;
  boolean_T c11_h_temp;
  boolean_T c11_i_temp;
  boolean_T c11_j_temp;
  boolean_T c11_k_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 3420U, 2, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 321U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    321U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  if (c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3420U, 37, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 321U,
      1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 321U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
    if (!c11_b_temp) {
      c11_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3420U, 66, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
         0, 139)];
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 321U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 321U, 2U, (real_T)c11_i3, 0.0, 0,
         0U, c11_i3 == 0) != 0U);
    }

    c11_temp = c11_b_temp;
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    321U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[321U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ4;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 3416U, 3, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)];
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 319U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 319U, 0U, (real_T)c11_i2, 1.0, 0, 0U, c11_i2 == 1) != 0U);
    if (c11_c_temp) {
      c11_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3416U, 28, 3, 140U, (int32_T)
         DI_VENT_VALVE_LIMIT_SW_OPEN, 0, 139)];
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 319U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 319U, 1U, (real_T)c11_i4, 0.0, 0,
         0U, c11_i4 == 0) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      319U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[319U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
        c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ4;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      c11_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3258U, 2, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0,
         139)];
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 302U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 302U, 0U, (real_T)c11_i5, 0.0, 0,
         0U, c11_i5 == 0) != 0U);
      if (!c11_d_temp) {
        c11_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3258U, 39, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0,
           139)];
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          302U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 302U, 1U, (real_T)c11_i6, 0.0,
           0, 0U, c11_i6 == 0) != 0U);
      }

      c11_e_temp = c11_d_temp;
      if (!c11_e_temp) {
        c11_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3258U, 72, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
           139)];
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          302U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 302U, 2U, (real_T)c11_i7, 0.0,
           0, 0U, c11_i7 == 0) != 0U);
      }

      c11_f_temp = c11_e_temp;
      if (!c11_f_temp) {
        c11_get_ENGINE_CTRL(chartInstance);
        c11_get_ENGINE_CTRL(chartInstance);
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          302U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 302U, 3U, (real_T)
           *chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
           !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
      }

      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 302U, 0U, c11_f_temp != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[302U] = 1U;
        chartInstance->c11_JITTransitionAnimation[305U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_DEALY_NATURAL_VENT;
        chartInstance->c11_temporalCounter_i4 = 0U;
      } else {
        c11_i8 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
          (chartInstance->S, 3183U, 4, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0,
           89)];
        c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          295U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 295U, 0U, (real_T)c11_i8, 1.0,
           0, 0U, c11_i8 == 1) != 0U);
        if (c11_g_temp) {
          c11_i9 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 3183U, 39, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0,
             139)];
          c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            295U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 295U, 1U, (real_T)c11_i9, 0.0,
             0, 0U, c11_i9 == 0) != 0U);
          if (!c11_i_temp) {
            c11_i11 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 3183U, 68, 3, 140U, (int32_T)
               DI_VENT_VALVE_AIR_FLOW, 0, 139)];
            c11_i_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              295U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 295U, 2U, (real_T)c11_i11,
               0.0, 0, 0U, c11_i11 == 0) != 0U);
          }

          c11_g_temp = c11_i_temp;
        }

        c11_h_temp = !c11_g_temp;
        if (c11_h_temp) {
          c11_i10 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 3183U, 109, 3, 146U, (int32_T)DO_VENT_VALVE, 0,
             89)];
          c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            295U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 295U, 3U, (real_T)c11_i10,
             1.0, 0, 0U, c11_i10 == 1) != 0U);
          if (c11_k_temp) {
            c11_i12 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 3183U, 134, 3, 140U, (int32_T)
               DI_VENT_VALVE_LIMIT_SW_OPEN, 0, 139)];
            c11_k_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
              295U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c11_covrtInstance, 5U, 295U, 4U, (real_T)c11_i12,
               0.0, 0, 0U, c11_i12 == 0) != 0U);
          }

          c11_h_temp = !c11_k_temp;
        }

        c11_j_temp = c11_h_temp;
        if (c11_j_temp) {
          c11_j_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            295U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c11_covrtInstance, 5U, 295U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_fExtVentRemainTime, (real_T)0.0F, -3,
             3U, sECU_baseline_SLocalData.m_m_fExtVentRemainTime <= 0.0F) != 0U);
        }

        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 295U, 0U, c11_j_temp != 0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[295U] = 1U;
          chartInstance->c11_JITTransitionAnimation[279U] = 1U;
          chartInstance->c11_JITTransitionAnimation[280U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 3145U, 1, 3, 146U, (int32_T)DO_START_TO_VENT_FAN,
             0, 89)] = false;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 3145U, 30, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)]
            = false;
          chartInstance->c11_JITTransitionAnimation[272U] = 1U;
          chartInstance->c11_JITTransitionAnimation[276U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
          sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
          sECU_baseline_SLocalData.m_m_STEP[53] = false;
          chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
            c11_IN_GAS_EXHAUST_VENTING;
          chartInstance->c11_temporalCounter_i4 = 0U;
          sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1 = false;
          sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = false;
          sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = false;
        }
      }
    }
  }
}

static void c11_EXT_VENT_FAN_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  int16_T c11_i4;
  int16_T c11_i5;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 3165U, 2, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 288U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    288U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  if (c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3165U, 37, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 288U,
      1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 288U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
    if (!c11_b_temp) {
      c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3165U, 66, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
         0, 139)];
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 288U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 288U, 2U, (real_T)c11_i2, 0.0, 0,
         0U, c11_i2 == 0) != 0U);
    }

    c11_temp = c11_b_temp;
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    288U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[288U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ2;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 3160U, (real_T)(uint32_T)
      (4 * TICK_50), 0.0);
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 287U,
      0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
    if (c11_c_temp) {
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 287U,
        1, (chartInstance->c11_temporalCounter_i4 >= (uint32_T)(4 * TICK_50)) !=
        0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      287U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[287U] = 1U;
      chartInstance->c11_JITTransitionAnimation[323U] = 1U;
      sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 3U;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3426U, 32, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        3426U, 56, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)] = true;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXT_VENT_VALVE_RUN;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      c11_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3254U, 2, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0,
         139)];
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 299U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 299U, 0U, (real_T)c11_i3, 0.0, 0,
         0U, c11_i3 == 0) != 0U);
      if (!c11_d_temp) {
        c11_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3254U, 39, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0,
           139)];
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          299U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 299U, 1U, (real_T)c11_i4, 0.0,
           0, 0U, c11_i4 == 0) != 0U);
      }

      c11_e_temp = c11_d_temp;
      if (!c11_e_temp) {
        c11_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3254U, 72, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
           139)];
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          299U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 299U, 2U, (real_T)c11_i5, 0.0,
           0, 0U, c11_i5 == 0) != 0U);
      }

      c11_f_temp = c11_e_temp;
      if (!c11_f_temp) {
        c11_get_ENGINE_CTRL(chartInstance);
        c11_get_ENGINE_CTRL(chartInstance);
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          299U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 299U, 3U, (real_T)
           *chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
           !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
      }

      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 299U, 0U, c11_f_temp != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[299U] = 1U;
        chartInstance->c11_JITTransitionAnimation[298U] = 1U;
        chartInstance->c11_JITTransitionAnimation[310U] = 1U;
        chartInstance->c11_JITTransitionAnimation[301U] = 1U;
        chartInstance->c11_JITTransitionAnimation[303U] = 1U;
        chartInstance->c11_JITTransitionAnimation[311U] = 1U;
        chartInstance->c11_JITTransitionAnimation[304U] = 1U;
        chartInstance->c11_JITTransitionAnimation[305U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_DEALY_NATURAL_VENT;
        chartInstance->c11_temporalCounter_i4 = 0U;
      }
    }
  }
}

static void c11_EXT_VENT_VALVE_RUN(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c11_i;
  int16_T c11_i1;
  int16_T c11_i2;
  int16_T c11_i3;
  int16_T c11_i4;
  int16_T c11_i5;
  int16_T c11_i6;
  int16_T c11_i7;
  boolean_T c11_b_out;
  boolean_T c11_b_temp;
  boolean_T c11_c_out;
  boolean_T c11_c_temp;
  boolean_T c11_d_out;
  boolean_T c11_d_temp;
  boolean_T c11_e_temp;
  boolean_T c11_f_temp;
  boolean_T c11_g_temp;
  boolean_T c11_out;
  boolean_T c11_temp;
  c11_i = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
    (chartInstance->S, 3284U, 2, 3, 146U, (int32_T)DO_START_TO_VENT_FAN, 0, 89)];
  c11_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 307U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    307U, 0U, (real_T)c11_i, 1.0, 0, 0U, c11_i == 1) != 0U);
  if (c11_temp) {
    c11_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
      (chartInstance->S, 3284U, 37, 3, 140U, (int32_T)DI_VENT_FAN_RUN, 0, 139)];
    c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 307U,
      1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 307U, 1U, (real_T)c11_i1, 0.0, 0, 0U, c11_i1 == 0) != 0U);
    if (!c11_b_temp) {
      c11_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3284U, 66, 3, 140U, (int32_T)DI_VENT_VALVE_AIR_FLOW,
         0, 139)];
      c11_b_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 307U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 307U, 2U, (real_T)c11_i3, 0.0, 0,
         0U, c11_i3 == 0) != 0U);
    }

    c11_temp = c11_b_temp;
  }

  c11_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
    307U, 0U, c11_temp != 0U);
  if (c11_out) {
    chartInstance->c11_JITTransitionAnimation[307U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
      c11_IN_DEALY_VENT_FAN_RUN_CHECK_SEQ3;
    chartInstance->c11_temporalCounter_i4 = 0U;
  } else {
    c11_i2 = (int16_T)sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
      (chartInstance->S, 3171U, 3, 3, 146U, (int32_T)DO_VENT_VALVE, 0, 89)];
    c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 291U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
      5U, 291U, 0U, (real_T)c11_i2, 1.0, 0, 0U, c11_i2 == 1) != 0U);
    if (c11_c_temp) {
      c11_i4 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3171U, 28, 3, 140U, (int32_T)
         DI_VENT_VALVE_LIMIT_SW_OPEN, 0, 139)];
      c11_c_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 291U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 291U, 1U, (real_T)c11_i4, 0.0, 0,
         0U, c11_i4 == 0) != 0U);
    }

    c11_b_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance, 5U,
      291U, 0U, c11_c_temp != 0U);
    if (c11_b_out) {
      chartInstance->c11_JITTransitionAnimation[291U] = 1U;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
      chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
        c11_IN_DEALY_VENT_VALVE_RUN_CHECK_SEQ3;
      chartInstance->c11_temporalCounter_i4 = 0U;
    } else {
      c11_i5 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 3255U, 2, 3, 140U, (int32_T)DI_VENT_FAN_AVAILABLE, 0,
         139)];
      c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U, 300U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c11_covrtInstance, 5U, 300U, 0U, (real_T)c11_i5, 0.0, 0,
         0U, c11_i5 == 0) != 0U);
      if (!c11_d_temp) {
        c11_i6 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3255U, 39, 3, 140U, (int32_T)DI_VENT_FAN_ALARM, 0,
           139)];
        c11_d_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          300U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 300U, 1U, (real_T)c11_i6, 0.0,
           0, 0U, c11_i6 == 0) != 0U);
      }

      c11_e_temp = c11_d_temp;
      if (!c11_e_temp) {
        c11_i7 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 3255U, 72, 3, 140U, (int32_T)DI_VENT_VALVE_FAULT, 0,
           139)];
        c11_e_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          300U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 300U, 2U, (real_T)c11_i7, 0.0,
           0, 0U, c11_i7 == 0) != 0U);
      }

      c11_f_temp = c11_e_temp;
      if (!c11_f_temp) {
        c11_get_ENGINE_CTRL(chartInstance);
        c11_get_ENGINE_CTRL(chartInstance);
        c11_f_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          300U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c11_covrtInstance, 5U, 300U, 3U, (real_T)
           *chartInstance->c11_ENGINE_CTRL_address, 0.0, 0, 0U,
           !*chartInstance->c11_ENGINE_CTRL_address) != 0U);
      }

      c11_c_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
        5U, 300U, 0U, c11_f_temp != 0U);
      if (c11_c_out) {
        chartInstance->c11_JITTransitionAnimation[300U] = 1U;
        chartInstance->c11_JITTransitionAnimation[303U] = 1U;
        chartInstance->c11_JITTransitionAnimation[311U] = 1U;
        chartInstance->c11_JITTransitionAnimation[304U] = 1U;
        chartInstance->c11_JITTransitionAnimation[305U] = 1U;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_NO_ACTIVE_CHILD;
        chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
          c11_IN_DEALY_NATURAL_VENT;
        chartInstance->c11_temporalCounter_i4 = 0U;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 3180U, (real_T)
          (uint32_T)(2 * TICK_50), 0.0);
        c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
          294U, 0, (chartInstance->c11_sfEvent == c11_event_Timer) != 0U);
        if (c11_g_temp) {
          c11_g_temp = covrtCondUpdateFcn(chartInstance->c11_covrtInstance, 5U,
            294U, 1, (chartInstance->c11_temporalCounter_i4 >= (uint32_T)(2 *
            TICK_50)) != 0U);
        }

        c11_d_out = covrtTransitionDecUpdateFcn(chartInstance->c11_covrtInstance,
          5U, 294U, 0U, c11_g_temp != 0U);
        if (c11_d_out) {
          chartInstance->c11_JITTransitionAnimation[294U] = 1U;
          chartInstance->c11_JITTransitionAnimation[324U] = 1U;
          sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 4U;
          chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
            c11_IN_NO_ACTIVE_CHILD;
          chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 = c11_IN_EXH_VENT1;
        }
      }
    }
  }
}

const mxArray *sf_c11_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c11_nameCaptureInfo = NULL;
  c11_nameCaptureInfo = NULL;
  sf_mex_assign(&c11_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c11_nameCaptureInfo;
}

static void c11_broadcast_Timer_c11_ECU_baseline_S
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c11_sfEvent = c11_event_Timer;
  if (chartInstance->c11_is_active_c11_ECU_baseline_S == 0U) {
    chartInstance->c11_is_active_c11_ECU_baseline_S = 1U;
    chartInstance->c11_is_c11_ECU_baseline_S = c11_IN_STOP_SD_ESD_GRU;
    chartInstance->c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[25U] = 1U;
    chartInstance->c11_is_GAS_EMERGENCY_SHUTDOWN_BLK =
      c11_IN_GAS_EMERGENCY_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[46] = false;
    sECU_baseline_SLocalData.m_m_STEP[42] = false;
    chartInstance->c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[7U] = 1U;
    chartInstance->c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK =
      c11_IN_DIESEL_EMERGENCY_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[45] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
    chartInstance->c11_is_active_CHECK_EXT_VENT_REMAIN_TIME = 1U;
    chartInstance->c11_is_active_CHECK_PARAMETER = 1U;
    chartInstance->c11_JITTransitionAnimation[185U] = 1U;
    chartInstance->c11_is_CHECK_PARAMETER = c11_IN_RUN;
    chartInstance->c11_temporalCounter_i5 = 0U;
    c11_enter_atomic_RUN(chartInstance);
    chartInstance->c11_is_active_EXT_VENT_TIMER = 1U;
    chartInstance->c11_JITTransitionAnimation[182U] = 1U;
    chartInstance->c11_is_EXT_VENT_TIMER = c11_IN_READY;
    sECU_baseline_SLocalData.m_m_fExtVentRemainTime = 0.0F;
    chartInstance->c11_fExtVentRemainTimePrev = 0.0F;
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 667U, (real_T)
                      chartInstance->c11_fExtVentRemainTimePrev);
    chartInstance->c11_is_active_DIESEL_SHUTDOWN_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[21U] = 1U;
    chartInstance->c11_is_DIESEL_SHUTDOWN_BLK = c11_IN_DIESEL_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[43] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
    chartInstance->c11_is_active_CONFIG_PRO = 1U;
    chartInstance->c11_JITTransitionAnimation[0U] = 1U;
    chartInstance->c11_is_CONFIG_PRO = c11_IN_CONFIG;
    sECU_baseline_SLocalData.m_m_STEP[90] = false;
    sECU_baseline_SLocalData.m_m_STEP[91] = false;
    sECU_baseline_SLocalData.m_m_STEP[92] = false;
    sECU_baseline_SLocalData.m_m_STEP[93] = false;
    sECU_baseline_SLocalData.m_m_STEP[94] = false;
    sECU_baseline_SLocalData.m_m_STEP[95] = false;
    chartInstance->c11_is_active_DIESEL_STOP_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[38U] = 1U;
    chartInstance->c11_is_DIESEL_STOP_BLK = c11_IN_DIESEL_STOP_INIT;
    sECU_baseline_SLocalData.m_m_STEP[37] = false;
    sECU_baseline_SLocalData.m_m_STEP[38] = false;
    sECU_baseline_SLocalData.m_m_STEP[39] = false;
    chartInstance->c11_is_active_GAS_STOP_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[72U] = 1U;
    chartInstance->c11_is_GAS_STOP_BLK = c11_IN_GAS_STOP_INIT;
    sECU_baseline_SLocalData.m_m_STEP[40] = false;
    sECU_baseline_SLocalData.m_m_STEP[42] = false;
    sECU_baseline_SLocalData.m_m_STEP[41] = false;
    chartInstance->c11_is_active_GAS_SHUTDOWN_BLK = 1U;
    chartInstance->c11_JITTransitionAnimation[86U] = 1U;
    chartInstance->c11_is_GAS_SHUTDOWN_BLK = c11_IN_GAS_SHUTDOWN_INIT;
    sECU_baseline_SLocalData.m_m_STEP[44] = false;
    sECU_baseline_SLocalData.m_m_STEP[42] = false;
    chartInstance->c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME = 1U;
    chartInstance->c11_is_active_NAT_PURGING_TIMER = 1U;
    chartInstance->c11_JITTransitionAnimation[198U] = 1U;
    chartInstance->c11_is_NAT_PURGING_TIMER = c11_b_IN_READY;
    sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = 0.0F;
    chartInstance->c11_fNatPurgeRemainTimePrev = 0.0;
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 668U,
                      chartInstance->c11_fNatPurgeRemainTimePrev);
    chartInstance->c11_is_active_INERT_GAS_NATURAL_PURGING_GRU = 1U;
    chartInstance->c11_JITTransitionAnimation[221U] = 1U;
    chartInstance->c11_is_INERT_GAS_NATURAL_PURGING_GRU = c11_b_IN_INIT;
    chartInstance->c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU = 1U;
    chartInstance->c11_JITTransitionAnimation[243U] = 1U;
    chartInstance->c11_is_STEP_SD_ESD_GAS_VENTING_GRU = c11_IN_INIT;
    chartInstance->c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU = 1U;
    chartInstance->c11_JITTransitionAnimation[256U] = 1U;
    chartInstance->c11_is_STEP_XFER_GAS_VENTING_STOP_GRU = c11_b_IN_INIT;
    chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE = 0.0;
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 660U,
                      chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE);
    chartInstance->c11_is_active_GAS_EXHAUST_VENTING_PRO1 = 1U;
    chartInstance->c11_JITTransitionAnimation[281U] = 1U;
    chartInstance->c11_is_GAS_EXHAUST_VENTING_PRO1 =
      c11_IN_GAS_EXHAUST_VENTING_INIT;
    sECU_baseline_SLocalData.m_m_STEP[53] = false;
    sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
    sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
    if ((chartInstance->c11_is_active_c11_ECU_baseline_S == 1U) &&
        (!(chartInstance->c11_is_c11_ECU_baseline_S == c11_IN_STOP_SD_ESD_GRU)))
    {
      sf_state_inconsistency_error(chartInstance->S, 0);
    }
  } else {
    c11_STOP_SD_ESD_GRU(chartInstance);
  }
}

static void c11_LSTOP_SD_ESD(SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c11_JITTransitionAnimation[219U] = 1U;
  chartInstance->c11_JITTransitionAnimation[220U] = 1U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_PILOT_INJECTION_CTRL] =
    0U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_INJECTION_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_PILOT_PR_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2663U,
    101, 3, 146U, (int32_T)DO_START_TO_PILOT_FO_PUMP, 0, 89)] = false;
  sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
  sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_STEP_GAS_SPEED_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_CTRL[c11_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 2663U,
    330, 3, 146U, (int32_T)DO_START_VALVE, 0, 89)] = false;
}

static real_T c11_checkRemainTime(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, real_T c11_timeParam, real_T c11_timeParamPrev, real_T
  c11_remainTimePrev, real_T c11_exeTime)
{
  real_T c11_remainTime;
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 672U, c11_timeParam);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 673U, c11_timeParamPrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 674U, c11_remainTimePrev);
  covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 675U, c11_exeTime);
  covrtEmlFcnEval(chartInstance->c11_covrtInstance, 4U, 116, 0);
  if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 0,
                     covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance,
        4U, 116U, 0U, c11_timeParam, c11_timeParamPrev, -1, 0U, c11_timeParam ==
        c11_timeParamPrev))) {
    if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 1,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c11_covrtInstance, 4U, 116U, 1U,
                        c11_remainTimePrev, 0.0, -1, 4U, c11_remainTimePrev >
                        0.0))) {
      c11_remainTime = c11_remainTimePrev - c11_exeTime;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
      if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 2,
                         covrtRelationalopUpdateFcn
                         (chartInstance->c11_covrtInstance, 4U, 116U, 2U,
                          c11_remainTime, 0.0, -1, 3U, c11_remainTime <= 0.0)))
      {
        c11_remainTime = 0.0;
        covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
      }
    } else {
      c11_remainTime = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
    }
  } else if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 3,
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 4U,
               116U, 3U, c11_timeParam, c11_timeParamPrev, -1, 4U, c11_timeParam
    > c11_timeParamPrev))) {
    c11_remainTime = (c11_remainTimePrev - c11_exeTime) + (c11_timeParam -
      c11_timeParamPrev);
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
    if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 4,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c11_covrtInstance, 4U, 116U, 4U,
                        c11_remainTime, 0.0, -1, 3U, c11_remainTime <= 0.0))) {
      c11_remainTime = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
    }
  } else if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 5,
              covrtRelationalopUpdateFcn(chartInstance->c11_covrtInstance, 4U,
               116U, 5U, c11_remainTimePrev, 0.0, -1, 4U, c11_remainTimePrev >
               0.0))) {
    c11_remainTime = c11_timeParam;
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
    if (covrtEmlIfEval(chartInstance->c11_covrtInstance, 4U, 116, 6,
                       covrtRelationalopUpdateFcn
                       (chartInstance->c11_covrtInstance, 4U, 116U, 6U,
                        c11_remainTime, 0.0, -1, 3U, c11_remainTime <= 0.0))) {
      c11_remainTime = 0.0;
      covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
    }
  } else {
    c11_remainTime = 0.0;
    covrtSigUpdateFcn(chartInstance->c11_covrtInstance, 676U, c11_remainTime);
  }

  return c11_remainTime;
}

static void c11_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_GAS_LEAKAGE_DEV, const char_T
  *c11_identifier, real_T c11_y[3])
{
  emlrtMsgIdentifier c11_thisId;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c11_b_GAS_LEAKAGE_DEV),
    &c11_thisId, c11_y);
  sf_mex_destroy(&c11_b_GAS_LEAKAGE_DEV);
}

static void c11_b_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId,
  real_T c11_y[3])
{
  real_T c11_dv[3];
  int32_T c11_i;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), c11_dv, 1, 0, 0U, 1, 0U, 1, 3);
  for (c11_i = 0; c11_i < 3; c11_i++) {
    c11_y[c11_i] = c11_dv[c11_i];
  }

  sf_mex_destroy(&c11_u);
}

static real_T c11_c_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_CNT_M_PICKUP, const char_T
  *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  real_T c11_y;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c11_b_CNT_M_PICKUP),
    &c11_thisId);
  sf_mex_destroy(&c11_b_CNT_M_PICKUP);
  return c11_y;
}

static real_T c11_d_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  real_T c11_d;
  real_T c11_y;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), &c11_d, 1, 0, 0U, 0, 0U, 0);
  c11_y = c11_d;
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static boolean_T c11_e_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_MEM_G_ESD, const char_T *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  boolean_T c11_y;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c11_b_MEM_G_ESD),
    &c11_thisId);
  sf_mex_destroy(&c11_b_MEM_G_ESD);
  return c11_y;
}

static boolean_T c11_f_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  boolean_T c11_b;
  boolean_T c11_y;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), &c11_b, 1, 11, 0U, 0, 0U, 0);
  c11_y = c11_b;
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static real32_T c11_g_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_fCheckParamNatVentDur, const char_T
  *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  real32_T c11_y;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_h_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c11_b_fCheckParamNatVentDur), &c11_thisId);
  sf_mex_destroy(&c11_b_fCheckParamNatVentDur);
  return c11_y;
}

static real32_T c11_h_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  real32_T c11_f;
  real32_T c11_y;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), &c11_f, 0, 1, 0U, 0, 0U, 0);
  c11_y = c11_f;
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static uint8_T c11_i_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_is_active_c11_ECU_baseline_S, const
  char_T *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  uint8_T c11_y;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c11_b_is_active_c11_ECU_baseline_S), &c11_thisId);
  sf_mex_destroy(&c11_b_is_active_c11_ECU_baseline_S);
  return c11_y;
}

static uint8_T c11_j_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  uint8_T c11_b_u;
  uint8_T c11_y;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), &c11_b_u, 1, 3, 0U, 0, 0U, 0);
  c11_y = c11_b_u;
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static uint32_T c11_k_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_b_is_c11_ECU_baseline_S, const char_T
  *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  uint32_T c11_y;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_l_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c11_b_is_c11_ECU_baseline_S), &c11_thisId);
  sf_mex_destroy(&c11_b_is_c11_ECU_baseline_S);
  return c11_y;
}

static uint32_T c11_l_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  uint32_T c11_b_u;
  uint32_T c11_y;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), &c11_b_u, 1, 7, 0U, 0, 0U, 0);
  c11_y = c11_b_u;
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static const mxArray *c11_m_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_b_setSimStateSideEffectsInfo, const char_T
  *c11_identifier)
{
  emlrtMsgIdentifier c11_thisId;
  const mxArray *c11_y = NULL;
  c11_y = NULL;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  sf_mex_assign(&c11_y, c11_n_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c11_b_setSimStateSideEffectsInfo), &c11_thisId), true);
  sf_mex_destroy(&c11_b_setSimStateSideEffectsInfo);
  return c11_y;
}

static const mxArray *c11_n_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId)
{
  const mxArray *c11_y = NULL;
  (void)chartInstance;
  (void)c11_parentId;
  c11_y = NULL;
  sf_mex_assign(&c11_y, sf_mex_duplicatearraysafe(&c11_u), true);
  sf_mex_destroy(&c11_u);
  return c11_y;
}

static void c11_slStringInitializeDynamicBuffers
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c11_init_sf_message_store_memory(SFc11_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c11_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c11_inData)
{
  SFc11_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c11_mxArrayOutData;
  const mxArray *c11_y = NULL;
  real_T c11_u[5000];
  int32_T c11_i;
  chartInstance = (SFc11_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c11_mxArrayOutData = NULL;
  c11_mxArrayOutData = NULL;
  for (c11_i = 0; c11_i < 5000; c11_i++) {
    c11_u[c11_i] = (*(real_T (*)[5000])c11_inData)[c11_i];
  }

  c11_y = NULL;
  sf_mex_assign(&c11_y, sf_mex_create("y", c11_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c11_mxArrayOutData, c11_y, false);
  return c11_mxArrayOutData;
}

static void c11_o_emlrt_marshallIn(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c11_u, const emlrtMsgIdentifier *c11_parentId,
  real_T c11_y[5000])
{
  real_T c11_dv[5000];
  int32_T c11_i;
  (void)chartInstance;
  sf_mex_import(c11_parentId, sf_mex_dup(c11_u), c11_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c11_i = 0; c11_i < 5000; c11_i++) {
    c11_y[c11_i] = c11_dv[c11_i];
  }

  sf_mex_destroy(&c11_u);
}

static void c11_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c11_mxArrayInData, const char_T *c11_varName, void *c11_outData)
{
  SFc11_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c11_thisId;
  const mxArray *c11_b_CPARA;
  real_T c11_y[5000];
  int32_T c11_i;
  const char_T *c11_identifier;
  chartInstance = (SFc11_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c11_b_CPARA = sf_mex_dup(c11_mxArrayInData);
  c11_identifier = c11_varName;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c11_b_CPARA), &c11_thisId,
    c11_y);
  sf_mex_destroy(&c11_b_CPARA);
  for (c11_i = 0; c11_i < 5000; c11_i++) {
    (*(real_T (*)[5000])c11_outData)[c11_i] = c11_y[c11_i];
  }

  sf_mex_destroy(&c11_mxArrayInData);
}

static const mxArray *c11_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c11_inData)
{
  SFc11_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c11_mxArrayOutData;
  const mxArray *c11_y = NULL;
  uint8_T c11_u;
  chartInstance = (SFc11_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c11_mxArrayOutData = NULL;
  c11_mxArrayOutData = NULL;
  c11_u = *(uint8_T *)c11_inData;
  c11_y = NULL;
  sf_mex_assign(&c11_y, sf_mex_create("y", &c11_u, 3, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c11_mxArrayOutData, c11_y, false);
  return c11_mxArrayOutData;
}

static void c11_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c11_mxArrayInData, const char_T *c11_varName, void *c11_outData)
{
  SFc11_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c11_thisId;
  const mxArray *c11_b_is_active_c11_ECU_baseline_S;
  const char_T *c11_identifier;
  uint8_T c11_y;
  chartInstance = (SFc11_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c11_b_is_active_c11_ECU_baseline_S = sf_mex_dup(c11_mxArrayInData);
  c11_identifier = c11_varName;
  c11_thisId.fIdentifier = (const char_T *)c11_identifier;
  c11_thisId.fParent = NULL;
  c11_thisId.bParentIsCell = false;
  c11_y = c11_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c11_b_is_active_c11_ECU_baseline_S), &c11_thisId);
  sf_mex_destroy(&c11_b_is_active_c11_ECU_baseline_S);
  *(uint8_T *)c11_outData = c11_y;
  sf_mex_destroy(&c11_mxArrayInData);
}

static void c11_chart_data_browse_helper(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c11_ssIdNumber, const mxArray **c11_mxData, uint8_T
  *c11_isValueTooBig)
{
  real_T c11_d;
  *c11_mxData = NULL;
  *c11_mxData = NULL;
  *c11_isValueTooBig = 0U;
  switch (c11_ssIdNumber) {
   case 304U:
    c11_d = *chartInstance->c11_AI_ENGINE_SPEED;
    sf_mex_assign(c11_mxData, sf_mex_create("mxData", &c11_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 307U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_CNT_M_PICKUP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 317U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_MEM_G_ESD, 11, 0U, 0U, 0U, 0), false);
    break;

   case 1696U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      *chartInstance->c11_GAS_LEAKAGE_DEV, 0, 0U, 1U, 0U, 1, 3), false);
    break;

   case 1950U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      chartInstance->c11_ENGINE_CTRL_address, 11, 0U, 0U, 0U, 0), false);
    break;

   case 2344U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fExtVentRemainTimePrev, 1, 0U, 0U, 0U, 0), false);
    break;

   case 2345U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_dExtVentTimeDur, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2346U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_dNatExtVentTimeDur, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2390U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fCheckParamVentDur, 1, 0U, 0U, 0U, 0), false);
    break;

   case 2391U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fCheckParamNatVentDur, 1, 0U, 0U, 0U, 0), false);
    break;

   case 2411U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fCheckParamVentDurPrev, 1, 0U, 0U, 0U, 0), false);
    break;

   case 2412U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fCheckParamNatVentDurPrev, 1, 0U, 0U, 0U, 0), false);
    break;

   case 2494U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_fNatPurgeRemainTimePrev, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2495U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_TIME_NAT_PURGE_DUR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2501U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      chartInstance->c11_dPT82BeforeVenting_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2856U:
    sf_mex_assign(c11_mxData, sf_mex_create("mxData",
      &chartInstance->c11_STEP_GAS_EXHAUST_VENTING_ACTIVE, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c11_get_ENGINE_CTRL(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c11_set_ENGINE_CTRL_legacy(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c11_set_ENGINE_CTRL(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  }
}

static void c11_get_ENGINE_CTRL_element(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c11_elementIndex)
{
  if (chartInstance->c11_dsmdiag_ENGINE_CTRL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c11_elementIndex);
  }
}

static void c11_set_ENGINE_CTRL_element(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c11_elementIndex)
{
  if (chartInstance->c11_dsmdiag_ENGINE_CTRL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ENGINE_CTRL",
      c11_elementIndex);
  }
}

static void c11_get_dPT82BeforeVenting(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_dPT82BeforeVenting) {
    ssReadFromDataStore_wrapper(chartInstance->S, 1, "dPT82BeforeVenting");
  }
}

static void c11_set_dPT82BeforeVenting_legacy(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStore_wrapper(chartInstance->S, 1, "dPT82BeforeVenting");
  }
}

static void c11_set_dPT82BeforeVenting(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c11_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 1,
      "dPT82BeforeVenting");
  }
}

static void c11_get_dPT82BeforeVenting_element
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c11_elementIndex)
{
  if (chartInstance->c11_dsmdiag_dPT82BeforeVenting) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 1, "dPT82BeforeVenting",
      c11_elementIndex);
  }
}

static void c11_set_dPT82BeforeVenting_element
  (SFc11_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c11_elementIndex)
{
  if (chartInstance->c11_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 1, "dPT82BeforeVenting",
      c11_elementIndex);
  }
}

static void init_dsm_address_info(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ENGINE_CTRL",
    (void **)&chartInstance->c11_ENGINE_CTRL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "dPT82BeforeVenting", (void **)
    &chartInstance->c11_dPT82BeforeVenting_address);
}

static void init_simulink_io_address(SFc11_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c11_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 1))[0U];
  chartInstance->c11_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c11_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c11_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c11_GAS_LEAKAGE_DEV = (real_T (*)[3])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c11_dsmdiag_ENGINE_CTRL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ENGINE_CTRL");
  chartInstance->c11_dsmdiag_dPT82BeforeVenting = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 1,
    "dPT82BeforeVenting");
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c11_CPARA);
  get_CMEM_PF_MP_RAMP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c11_CMEM_PF_MP_RAMP);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c11_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4100601725U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1041952858U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1558083356U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3901044144U);
}

mxArray *sf_c11_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c11_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_MODE");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c11_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c11_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt2l1v21QYB3C3G1OGGHSsjL3TVR2bNC7a8VZuWIxzlpomruU4pbvhzKTuiFjSKXGrISHUC8Q"
    "F14ihDa0jZdVA0zRN1bQPsGvEFeIjcMknQPjlOLWfeMmR7aqPQiJF1rHkJD//zznxeWxhSC4K9u"
    "tl+/0oKwj77G3Gfg8L3usF1h6y3xfZ1tu/t71/zH5bX143nf3NRkVetLd1o+a2jZUbcn1p2f38a"
    "WH78/dFfP5Q4PP3s/3e65+LiY5fu5V1js8Gjt8bcfwrgeNHWDsvlmiBiLNintAcmXcd/vmK78lk"
    "Ex0/2eTyvAQ8TltSdFqkqizNllXfseueP/g8+4HHaRdJkeYpKeUCjl33qJvu8WoPzxvA47RLOlG"
    "p0+nIwoxYLul0nii6rOSpKOnyPMHh01qxx9MiuWHNm3VLr9bM3EoDh0f3PDM9PK8Cj9NeVAwLkP"
    "D0w4d8rteAy2kvSZ+blS9Uo2HUbKHD82goXH+1uMbXUeA6+jyX2jBXMc0fD+L3x4BvOzQsrj/5X"
    "IeB63CkywsNx3yfwMUmD82sGdW6M4Ugcn21weV6Hbic9pI9utSVxlUTwNJxjSVzse/vNX+cAC6n"
    "XW1So2JVV01amZqiRCrTz4ymea1aN2kpvXGW0Df6PVduo8A3GvJJc8olOU9VbQ6Na+Kme/xCD9d"
    "Z4DobcuVkUiIFSopEyxNFukxLM2U9N/eJQj8qzOJwbt3k+n87CZwno5whHZIcT/zIleME8E2EfO"
    "5FcnSIWJzf3Ip9ndKZoz6n+jgsvkd3Yv/vhXPcxuHIbZ0rt2PAdazTBXolEt9aK4XxJ80QadZep"
    "npLVKqRoigrVJeLBM/447suOwKcR0LOttChaShcj1spzCtefqqoiUWiEw3TvFLwrjuv9PCdB77z"
    "ET5F1MuaWKBqWcs7ZRTQTXF41Q2uPI8D7/GQ15a2lW5XxeOz7qVw3SYrRNPdWRVmmtfKOJwtPuc"
    "Z4DwTcroVwFLOqWm6Wr8A6CiR5PnhJpfzHHCe63QuXCJaSOleCdhUFM5v73M5x4FzvPM6FRRz7U"
    "XVVJrz7Xgq6+E4dULbGbkQRuFi6+BedeoDwHXAc4UWwCg8E3zrwjHgGfM8XRe+KHxv7ZDPjhCFj"
    "63rY66XIhf0KFx/p+pyBxwKF6tTxKzDdC1QoPBN7oQP0XzJ6i9x7qME+mWo8ILC9UtqLlbdReJi"
    "9aQ495VZf2yHhcLzLB2PExKO8bTO1e8OAc+hgAcWxFC4fkrP5Q8oHHnx1b8OAtdBzxUufAmI5on"
    "HrSTzX2ThC4VL3Uhy3y6yAITCxeo/Ma/ruxZ+UPi+2yEflnVLi893CvhOeb6uBS0Uvqc74sOzju"
    "Gs150GvtMB33MLdZj+F5TNjuOjnBngzLDrYlIQL6NwsLpjzPsBXQuO6fjeTOYbacb+/7bM2vXlh"
    "nFNWl6pW2aDVj8I9L+h7s+vB3+P8/z6nsBzxaYlLDeFihWsh072+H3Dod83LPjPbcWvf/2Q3dXn"
    "5DHleqGfcr07yNXP9b0+yvXfQa7tXN/uo1xXfx7k6uf6bh/lutX6X+QaVafqyHVqsn9yvXNvMF7"
    "9XKf7aLx+ujnI1c/1/e0cMkhyzfY4L8PgvIy07zvezrrb6duDfNvzcR/lu3DXy3dtfZCvn+87ge"
    "eskOS71uO8vAjOi+p/qXbfy/djtn3Ktg/Y9uFv3vZ31n7Gtk/Y/i22/frXxP3jP+eOPQk="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c11_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sqx7J8pC5NCyUl5OtmKiAhH";
}

static void sf_opaque_initialize_c11_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c11_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c11_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c11_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c11_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c11_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c11_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc11_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c11_ECU_baseline_S
      ((SFc11_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c11_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c11_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c11_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc11_ECU_baseline_S((SFc11_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c11_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [80] = {
    "eNrtXWtsHNUVvnYSx3mBeRsIsERJEwRN48TOg6bgze7YWbJeb/dhnBaxjHev7SG7M8vMrGNTVOV",
    "HW9FKlVqpKggqCAGiUBlEg0HhoSpECU5UilKkRFTiRyshlT9I/Kqq/qh67jzWu9fj3Zk7u96xs4",
    "4ms/O4c853zj3ffcyde1FLaADB33WwtX+IUBvZw9aK9L9VxnFLyaafX4n2G8fPrEMoLWXwGBbjh",
    "dFRYRI5+xMLuSgv8zkFOf8T+RyOYUXKFlRBEkPiqGQ/rSCOYhmLaXhAXpJVR3IVIVfICuKRvoKY",
    "JpKVR8eF9Hh8XCpkMwfggXxmUMxOLSQ3X1CjIDEoyDit9mGcUcdlqTA23pflxypbQVaPBsZx+oh",
    "SyDm2lYLVeCFPoCoDhawq5LOYm8TpkKioPFhBqYI3rvIqDqiTzoxM8CpxM7WUy2cFXrRv63Feie",
    "M85A4VJ/MZ+H+woIL1bKVNj/OyegCP8xNYCQtHNOmSiG1JFxS4e0QQeVWSBT7L5bIB8jSbeKNZw",
    "DgAIZF16iPAe0DG/JG8JIiqw4CI94GdOZEfyeIgHimMOZQbx08VSDQMCfgolp35dzQgTWCZH8OD",
    "ojOdNR9xk1qmLMaSzbSqkMNDvOxPQ95VcMYZb0DQKXEesiNOwGMcpcWaiUNKQhYmIG845boQCX8",
    "mrivk9NyvMKXV5HIT2HG+KsrtS4sBPptVnKVNSPkwnsBZTX6QV3mGtLp8B4kVRcgkJMgdhG0cMl",
    "ZBFCASjLQBScwI9nPlBJVKK9giUEjZSC7kSBjgDJi5qHrxQdXiqKCoUi4AlBMMh23Km582JKpYH",
    "uXT2HYZI/OCgkFhLV85lJsRFBJIkBqspGoobT9Bj0GmpEgZLYjBo5J8BGzstDCbsxWJBGepcWYM",
    "iFnFGslxkLuH+GzBps45ZQziB7JHUgGWdSYX0pL4YUqc5tPjOENKTiGLB4Bn4QF2XayQIt8PaCc",
    "EdSqIlbQs5O1GUgEIHQpdYqXEVB4nxSOidFTsk6Vc3Kh5VchXGANr8LIoiGMHoAiXp/pAeXtay/",
    "iphMbuTis5xM68muVHSN7oxyKUhgQrqTXwaYgqToQqMijkJm1ceBoqMaIiKCoU1FN6Ua+Xe6T+f",
    "hDN1d9XWtTfbyypv3cYx+murhQXSKZGeAWDVXEqjorP21HyvPU22gN20qF56ebkmfttJelbLOSi",
    "kj0tb01r+f2tlLxW+NfSoqfrLUm3gZKzkkrXZtgs9+BPnvj8ztOr77plS/zf31+1v5r8lnnyW4p",
    "6P+F31t66zjjeaNabiiw9MY/I7OSH26j8QI6Vpyb3PLI3H+iJBKaS2Z5BNXdI8I8f1J73dm9lfR",
    "+m9DXP+0hdDYJY4wQ5HcoY7TZyzBf09gR5/t4Sfduq2GNNSX5C6NuHXaU/9kIvnR+s7HU9ZS9y3",
    "O+Pp8Kc/5C/n0sFuaGyfMyOp73XVfodii086yk85DgQSaQGUtFQ4FAySsdlw/BctodnDYWHHA9w",
    "A6n+FBcPWvBMw/BET2rpo1Xw3EPhIcfxBBdNkUzHDR/0J+OJ1BAXSYQi/Sl/IBEa4ryBL3aCOZ4",
    "y3KQ6BFVJ0igLFmRv4EnoeFjK10yEVylI3smHb9nDdQuFixyPamWP0brR4OnQPIHrixO24ut2Ct",
    "ftC+GKynjCS/wxzZ4fS/DNOc0ruK7aw3UrhetWS1y607zB9y5wGeQRwzleEAmFeAjXM6/2stYzR",
    "yG6ogV5DFPAaoPL5w6XIb8af2ykcG3U+kJTPGnx4pR1y8oT+G7+nS2/3Uzhu7kMX2Aw0hfqT0Vj",
    "g57Btfk5Lf1wFVxbKVxby3AFQ1ycC6e4AS7Wz0UCh1Pxg8lEcPDRSOpA+JA3cM48Z6t8u4vCeZc",
    "VzjJ0HvHjxudt+XEzhW9zGT6tkmztRK/g/NkLzPWU+X5MDEZNcF7B9/ZLzOVeuR/nwHnDby/b8t",
    "sdFK475uOicqVH8B07UYP4CxzkAoegmao3UVMxbsAfiqQSoQHOO/Fnr17WSeHsLMNZREigxTyB6",
    "/SJGvCK7r+oP+Yf4BJczEu8EtbrnU9UwXc/he9+C3wRfyIZ84dT0WSsn3SjUNnUG3ijr9ry550U",
    "3jvL8ALSIkotq3oHn/p6DeptoQgXS2isSvu0P5b0Bs4T9nBuoXBuKcOp9QDGg6RPU0NrdgASlB7",
    "x50MnbeHcRuHcNh/ncB8XK0Op1QQAqidw/uKULZybKJyb5tdTqc5caFR11ZJvN9WkPczSTwg4LR",
    "vCnsBltIOr9VNvoHBt0HGVNYA9gWezvXahj8Lj0/FUbPh6At8DdcIHLvQEPqNdz9hesmzQewLX1",
    "zXFpQWcJ3AZ/RSM/TAVOyg8gW9HPfB5iC+N/heW9ygl+bKs48UTuF6rGS6jd9cjuIz+JJb3ykZ+",
    "LDrLE3jO1wYPcZI34ullW/nuJgrPTSV46A4xT+D6Q+1wmQHlDX/Z6/+6gcJ1g46rvOMLeYgnTp9",
    "ww3+WHV+ewBV91c17O8sOIE/gMvp/GOv1FTt+PIHvV3XC55V2ywl7+O6m8N2t46vYoeUJfGfqgs",
    "877Rib/XX3UvjuLcG3YEedl8qFyMl56a1wtlM42416MRf2H/YEDqPfkfF9QMUOx9rg+447fB0Kc",
    "/mtYvIRFZ8NSAXyLVNK2FeS/1qcjbdfUTKuGKtIUlBaLe0P3VFFv9Yy/VqROW6Lvf/r970NHSfv",
    "Jb/uXE5+Pd70q+nX3cvIr/9r+rXo113LyK8TrzT9avq1Zxn5debENeFXq36qeX7t2rF8/PrS681",
    "4Nf26dxnF6+Mnm341/bpnzg/tHvFrbxW7tFJ26Si+d3yxV9vvfbHp3yIfLyP/Dh/X/Xvs5aZ/Tf",
    "92l4yz8oh/j1Wxy1rKLlFTaOyU7t9HjP0ZYz9t7N/6o77/zDg+b+zfM87PGPufvlGT/OF0foYWV",
    "H1eiUrzOjTTNTZdyzWIz878LEslHWqQnk7nnVnq91cqFxB1f4eHcdB71vmH6q1nu6/y/W3U/flV",
    "zuoB5vjJF2CTRp7EaTUeD5VNiygoxhRefpGTZcn49j+nn0vgydL5LY2zyVgYzT+bMKbzKT8bltL",
    "axFVxVZsqkzobxuKYOr6AnzZUwde2AC844dn/tFauB420zKUjY1zOw/2//rjrYx/aitr/uuOtxF",
    "Uf+vKcD2379MznPvTVuV9e2YbOX/r57H1wXZ31oeCfH7va9XHiaufMzAUfenZ2/+zZDx8740M/n",
    "90C/6uzr31E0u1HPPKhcSQjjEbRD9AmlIMzKsrC/yPoQaTA2TxcFdCEdh5DPtuqnR2E8xiJsB9B",
    "T8KvNFw9gKZQHIVQBu55ALYt8GsK7uHhqQLcsQW2cTiS4V4F/glwfQtIIf92gSV7IM19oMNDsE/",
    "A1Rw8V4bf+9H3INVD6DIgGZ5Vr/jQmc+n389P+2Z8KPyuaQMvYJnTv9L9+lms3W9iU2chgqfvAw",
    "S6dztnzl7yoUcuBMGXneeIB989d/H0V6e3I2KD8+8Mf0au9sLVv7/z21ly130fnb00fGXzGfWD6",
    "rbwLWANrOk2AvdhlIJtUrNGSrsjBfeKsKmaRXxoN+pC3WingZjkOZI/iSZ6zhu+8s25L89t/sRE",
    "uB3q6Gvn+KRKO2AfxffkWJu2dzQrHX0wnZEfTMjC2BiWcUabDDekRCSVzCBcUHHGr4ZEQRX4rPA",
    "0XzJfpZ337asoueSYzIQnL3L9oZiuybs15d0vqvBunOLdk3C/l1iyC+0pYZkBxMGWQv2wcfDUoC",
    "Wj3HJxeLZz5uKFs5c+fd8Hd6mGlqOAQEJHkc6gly9shNJl+uwbn5jcM8c4tAV8FoxC2EHVGJtgy",
    "UK8K/MkbQcsgnZVQmNwfTtKwt0F+IXhSqmVgrAnLKQ/cTucI7L1p5Vf2+bKhoS37pqe+fQZsMyb",
    "ZzdeNK03fCU//fzb9pBb+18yfB+AXyLcIQDiqKYT0VIBP/QBEmKNMbguadYiuitavtgD/NoDuu4",
    "x9Dx/6evThFuzb3Z9PKejzrAmszLP41bGq0mRzHdKpjcelLWZdJckb/Y2ebOmvPl1Fd78McWb73",
    "mKN7sgmvbBNsec/cgPT0uhMPCmHx2CrR9+pSAiOTTUZFHHFm3yaJNHmzy63Hl0J0RSd1k7PQN8O",
    "Ql3Dmly1GK7PQh8JDd51LFFmzy6PHn0YJNHa8qj31bh0ccpHv3Igzy6u4xHI5rMJpu6Z9PlWStt",
    "8mmTT5t8ulDc9wDyrjI+jQJ77oUrBzTtJE1Lk1cJn401+dSxXZt8ulz59EzAGZ+adnkImevbBca",
    "FbMZihS3jchjzo1ZXzfEIgcrjEXZUGC/ihB+djjO/sWTcZJogDGUmExJZ322Az5foc6rK+ItWl/",
    "qb44J6kfP5WbTPn82Pvo35J53KX7XKGLeA6mO/44tkv2px2UbZjxzrk+uxyb1k2O14nfJd6fhcK",
    "7utrJHdWOYbWHiSu1AklGDTp9WmPlbzgFWcdI/RPn8x/PvEivr4t31FZf+ub2BcBDl/+PBOd35k",
    "lruLTe4Kt3K72eSudCu3h03uKpvxYjX/9oLx4iK/tdn8DmBFmT4rEFk1jUXeN0Z8/qZO/Lt3kfi",
    "XZZ4lerJKnXXdxSvL95yWk2Yy6vFfw58X68S3+Sp8e12j+barybdLgW/Z5Ib9rOVpm4v2ARWfTP",
    "JXM37fRRbDZJLXdm3Uq63mTVpgMluT3utar7ZaR6bi5LqM+qw3/Hu5Tjw/6XWeb9arlzHPg9zdS",
    "6P+vNpmvc9qvnRrXmDD/YrBB8fqxPfbFonvq5XPHZQdO0rKZ9KNR0jeDS+4qR+Uzu/sVP4bhv96",
    "V9bHf19X4fOORvN5d4P4vKdBfL67EXwO9eeupVlvZ5bLWF6vtskH6yi568r5gDme2m2WYyvL5K/",
    "U3mWwyJtefW2UH1brAxUn5zdaCPUsP9ZT8teXyi9Zn9ep/D8Z/ttbp/LjH14vP5rtgWZ7oB7lR5",
    "e78oNl/mqTD5ZCufFPg3eerVO5scMj7w+s1tUoWyyk2LtU3/LDqv1DL1rCIv9fq6/x9kej3hvsb",
    "FD5satB5Ud3g8qPnkaUH+zl1mq39cmSV9H1LEdq9b7iwBqjHGmtUznSWpl/2hepHLFad5UszkQW",
    "/DEXeDAX/Knne2ir8sxcJKp81en68pPVOM8Y5w8eRu74qVrcrKXkkuMEFxsIgSO4IDvuw0Y+/rZ",
    "O4wCfX6RxgE77z2NJtveipwx7oTrF/akWZ/N4LWb9sZbx1tqgeFvR4Hj7YO3y6LdiGa9ZcbExl/",
    "nIafuR9b3LBcN/HXWK/zOLFP+M9TTS7Na6Geo9LsFq/OKC+acG5X41e6yh9FljjMMvGoNR/t+WS",
    "X5arPizm3+sxtlUXCzPZf5h4UPrxe2MvM2oz5drr43x61b1gngCyma0+P0imtyuxe8X0eTuXPx+",
    "EU3ursXvF9HkdrvrF6lW772NknvbwrzBpMc963Q9xutU/+tYpPofS3yaZeVSqOdtXXftfmfADR9",
    "M+ksW8FyM7wzs6GEOUGDRI7De+B6gvT7+7Gyv7M+7l/j7ApZ1SDS5xbo68WL96+mW4900PeKH4/",
    "ry667KS6bvFDX52nL2ff5IKpaMGOvAx7kf7kT1/Q7MqT67kLvytdb6dCN37yNY5gMo0WfIHx7ia",
    "Au5eT9Re326mfRZ4+L9LfByWVSzyF/rot1N5BO5XS74dJ0r/Imy3Mr0PYQLXi3KL+YGdjtsQOzf",
    "AVos9s2sx3U29eik9Oi01oN5XPX1LvzyqD8EeSIZJoUNVFWipf3EXlvXxOm8D2a7iLSvlUI+L8m",
    "q8qNdfpHPTimCot1mno7K0gSWi5dkzCuSqKD5f41YDwm5GCd7VBAz0lHlu/u69zHrQX7/HyGv9N",
    "o=",
    ""
  };

  static char newstr [5853] = "";
  newstr[0] = '\0';
  for (i = 0; i < 80; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c11_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c11_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(1618688621U));
  ssSetChecksum1(S,(129113042U));
  ssSetChecksum2(S,(1394939165U));
  ssSetChecksum3(S,(1006975990U));
}

static void mdlRTW_c11_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c11_ECU_baseline_S(SimStruct *S)
{
  SFc11_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc11_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc11_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc11_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c11_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c11_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c11_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c11_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c11_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c11_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c11_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c11_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c11_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c11_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c11_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c11_ECU_baseline_S;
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
    chartInstance->c11_JITStateAnimation,
    chartInstance->c11_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c11_ECU_baseline_S(chartInstance);
}

void c11_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c11_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c11_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c11_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c11_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

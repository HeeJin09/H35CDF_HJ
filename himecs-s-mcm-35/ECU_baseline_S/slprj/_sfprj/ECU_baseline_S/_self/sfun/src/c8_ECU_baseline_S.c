/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c8_ECU_baseline_S.h"
#include <math.h>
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
#define c8_IN_INIT                     (1U)
#define c8_IN_RUN                      (2U)
#define c8_IN_START                    (3U)
#define c8_IN_ACT                      (1U)
#define c8_IN_TIME_OUT                 (2U)
#define c8_b_IN_RUN                    (1U)
#define c8_IN_DEBUG                    (1U)
#define c8_IN_PILOT_DURTION            (1U)
#define c8_IN_CKECK                    (1U)
#define c8_IN_DELAY_SET                (2U)
#define c8_IN_DELAY_SET1               (3U)
#define c8_b_IN_INIT                   (4U)
#define c8_IN_ACTION_1                 (1U)
#define c8_IN_DELAY                    (2U)
#define c8_IN_READY                    (3U)
#define c8_IN_INIT_DIESEL_CTRL         (1U)
#define c8_IN_START_DIESEL_CTRL_PRO    (2U)
#define c8_IN_START_DIESEL_CTRL        (1U)
#define c8_IN_INIT_GAS_CTRL            (1U)
#define c8_IN_START_GAS_CTRL_PRO       (2U)
#define c8_IN_START_GAS_CTRL           (1U)
#define c8_IN_INIT_PILOT_INJECTION_CTRL (1U)
#define c8_IN_START_PILOT_INJECTION_CTRL_PRO (2U)
#define c8_IN_START_PILOT_INJECTION_CTRL (1U)
#define c8_IN_CHECK                    (1U)
#define c8_IN_CHECK1                   (2U)
#define c8_c_IN_INIT                   (3U)
#define c8_IN_ACTION1                  (1U)
#define c8_IN_DELAY2                   (2U)
#define c8_IN_DLEAY3                   (3U)
#define c8_IN_READY1                   (4U)
#define c8_IN_ACTION                   (1U)
#define c8_IN_DELAY1                   (2U)
#define c8_d_IN_INIT                   (2U)
#define c8_IN_PRO                      (2U)
#define c8_IN_STABLE_CHECK             (4U)
#define c8_IN_ACTION_2                 (1U)
#define c8_b_IN_READY                  (2U)
#define c8_IN_WAITING                  (3U)
#define c8_b_IN_DELAY1                 (1U)
#define c8_IN_DIESEL_GLOBAL_TIMING_HFO (3U)
#define c8_IN_CB_OFF                   (1U)
#define c8_IN_CB_ON                    (2U)
#define c8_IN_LOAD_REDUCK              (3U)
#define c8_IN_DIESEL_PRESET_RESET      (1U)
#define c8_IN_DIESEL_PRESET_SAVED      (2U)
#define c8_IN_CONVER                   (1U)
#define CALL_EVENT                     (-1)
#define c8_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c8_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_set_sim_state_side_effects_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_update_jit_animation_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_do_animation_call_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_st);
static void c8_initialize_debuginfo_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_enter_internal_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_enter_atomic_DEBUG(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_enter_atomic_INIT_PILOT_INJECTION_CTRL
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_enter_atomic_START_PILOT_INJECTION_CTRL
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_SPEED_BO_SF(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_CKECK(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_DIESEL_CTRL_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_enter_atomic_INIT_DIESEL_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_enter_atomic_START_DIESEL_CTRL(SFc8_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c8_PILOT_DURATION_INIT_RUN(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_MAPPING_4(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_AFTER_OUT_RESET_SPEED_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_SPEED_CB_OPEN(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_SPEED_DEV_H_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_GAS_CTRL_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_enter_atomic_INIT_GAS_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_enter_atomic_START_GAS_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_LOAD_STEP(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_WG_CLOSE(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_CHECK(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_exit_internal_CHECK1(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_PILOT_RETARD(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_ACTUATOR_STARTER_GRU(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_DIESEL_GLOBAL_TIMING_HFO_PRO(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_broadcast_Timer_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *c8_emlrt_marshallOut(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c8_u);
static void c8_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c8_u);
static real_T c8_b_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_AO_MAIN_FUEL_ACTUATOR, const char_T
  *c8_identifier);
static real_T c8_c_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static void c8_d_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_ICP_AO, const char_T *c8_identifier,
  real_T c8_y[4]);
static void c8_e_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[4]);
static void c8_f_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_ICP_DO_PILOT_SOGAV_START, const char_T
  *c8_identifier, real_T c8_y[2]);
static void c8_g_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[2]);
static void c8_h_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_MEM_DDEBUG, const char_T *c8_identifier,
  real_T c8_y[20]);
static void c8_i_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[20]);
static void c8_j_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_OUT_RESET_SPEED, const char_T
  *c8_identifier, boolean_T c8_y[3]);
static void c8_k_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  boolean_T c8_y[3]);
static boolean_T c8_l_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_OUT_SELECT_LOAD_WG, const char_T
  *c8_identifier);
static boolean_T c8_m_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static uint16_T c8_n_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_AO_GAS_IN_DURATION, const char_T
  *c8_identifier);
static uint16_T c8_o_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static uint8_T c8_p_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_MEM_GAS_OUT_LIMIT, const char_T
  *c8_identifier);
static uint8_T c8_q_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static uint32_T c8_r_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_is_INIT_PRO, const char_T *c8_identifier);
static uint32_T c8_s_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static const mxArray *c8_t_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_setSimStateSideEffectsInfo, const char_T
  *c8_identifier);
static const mxArray *c8_u_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId);
static void c8_slStringInitializeDynamicBuffers
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_init_sf_message_store_memory(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c8_sf_marshallOut_matrix30_real_T(void *chartInstanceVoid,
  void *c8_inData);
static void c8_v_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[30]);
static void c8_sf_marshallIn_matrix30_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_matrix20_real_T(void *chartInstanceVoid,
  void *c8_inData);
static void c8_w_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[20]);
static void c8_sf_marshallIn_matrix20_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c8_inData);
static void c8_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c8_inData);
static void c8_x_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[5000]);
static void c8_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c8_inData);
static void c8_y_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[600]);
static void c8_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c8_inData);
static void c8_ab_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  boolean_T c8_y[600]);
static void c8_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static const mxArray *c8_sf_marshallOut_uint16_T(void *chartInstanceVoid, void
  *c8_inData);
static void c8_sf_marshallIn_uint16_T(void *chartInstanceVoid, const mxArray
  *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData);
static void c8_chart_data_browse_helper(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c8_ssIdNumber, const mxArray **c8_mxData, uint8_T
  *c8_isValueTooBig);
static void c8_get_AFR_LOAD_STEP_CA_ON(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_set_AFR_LOAD_STEP_CA_ON_legacy(SFc8_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c8_set_AFR_LOAD_STEP_CA_ON(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_get_AFR_LOAD_STEP_CA_ON_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex);
static void c8_set_AFR_LOAD_STEP_CA_ON_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex);
static void c8_get_DIESEL_ACTUATOR_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_set_DIESEL_ACTUATOR_START_legacy
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_set_DIESEL_ACTUATOR_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_get_DIESEL_ACTUATOR_START_element
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c8_elementIndex);
static void c8_set_DIESEL_ACTUATOR_START_element
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c8_elementIndex);
static void c8_get_Ki_cor_fac(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_set_Ki_cor_fac_legacy(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c8_set_Ki_cor_fac(SFc8_ECU_baseline_SInstanceStruct *chartInstance);
static void c8_get_Ki_cor_fac_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex);
static void c8_set_Ki_cor_fac_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex);
static void init_dsm_address_info(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i10;
  int32_T c8_i11;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  int32_T c8_i5;
  int32_T c8_i6;
  int32_T c8_i7;
  int32_T c8_i8;
  int32_T c8_i9;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c8_doSetSimStateSideEffects = 0U;
  chartInstance->c8_setSimStateSideEffectsInfo = NULL;
  chartInstance->c8_is_active_ACTUATOR_STARTER_GRU = 0U;
  chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_ACT = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i1 = 0U;
  chartInstance->c8_temporalCounter_i1 = 0U;
  chartInstance->c8_is_active_AFTER_OUT_RESET_SPEED_START = 0U;
  chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_b_is_active_PRO = 0U;
  chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i13 = 0U;
  chartInstance->c8_is_active_CB_STATUS_1 = 0U;
  chartInstance->c8_is_CB_STATUS_1 = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i16 = 0U;
  chartInstance->c8_is_active_CB_STATUS_2 = 0U;
  chartInstance->c8_is_CB_STATUS_2 = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i17 = 0U;
  chartInstance->c8_is_active_DIESEL_CTRL_PRO = 0U;
  chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i5 = 0U;
  chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO = 0U;
  chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO = 0U;
  chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i15 = 0U;
  chartInstance->c8_is_active_DIESEL_PRESET = 0U;
  chartInstance->c8_is_DIESEL_PRESET = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_active_GAS_CTRL_PRO = 0U;
  chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_START_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i6 = 0U;
  chartInstance->c8_is_active_INIT_PRO = 0U;
  chartInstance->c8_is_INIT_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_active_LOAD_STEP = 0U;
  chartInstance->c8_is_active_LOAD_STEP_SPEED_I_PRO = 0U;
  chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i9 = 0U;
  chartInstance->c8_is_active_PILOT_DURATION = 0U;
  chartInstance->c8_is_PILOT_DURATION = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i10 = 0U;
  chartInstance->c8_is_active_PILOT_RETARD = 0U;
  chartInstance->c8_is_PILOT_RETARD = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i11 = 0U;
  chartInstance->c8_is_active_WG_CLOSE = 0U;
  chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i8 = 0U;
  chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i8 = 0U;
  chartInstance->c8_temporalCounter_i8 = 0U;
  chartInstance->c8_is_active_LOOP_RPO = 0U;
  chartInstance->c8_is_LOOP_RPO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i2 = 0U;
  chartInstance->c8_is_active_MAPPING_4 = 0U;
  chartInstance->c8_is_MAPPING_4 = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i19 = 0U;
  chartInstance->c8_is_active_PILOT_DURATION_INIT_RUN = 0U;
  chartInstance->c8_is_PILOT_DURATION_INIT_RUN = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i3 = 0U;
  chartInstance->c8_is_active_SPEED_BO_SF = 0U;
  chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_active_PRO = 0U;
  chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i4 = 0U;
  chartInstance->c8_temporalCounter_i4 = 0U;
  chartInstance->c8_temporalCounter_i4 = 0U;
  chartInstance->c8_is_active_SPEED_CB_OPEN = 0U;
  chartInstance->c8_is_SPEED_CB_OPEN = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i14 = 0U;
  chartInstance->c8_temporalCounter_i14 = 0U;
  chartInstance->c8_is_active_SPEED_DEV_H_PRO = 0U;
  chartInstance->c8_is_SPEED_DEV_H_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i18 = 0U;
  chartInstance->c8_temporalCounter_i18 = 0U;
  chartInstance->c8_is_active_STABLE_CA_BLK = 0U;
  chartInstance->c8_is_STABLE_CA_BLK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i12 = 0U;
  chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i12 = 0U;
  chartInstance->c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU = 0U;
  chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
  chartInstance->c8_temporalCounter_i7 = 0U;
  chartInstance->c8_is_active_c8_ECU_baseline_S = 0U;
  chartInstance->c8_MEM_GAS_OUT_LIMIT = 0U;
  chartInstance->c8_AO_GAS_IN_DURATION = 1U;
  chartInstance->c8_AO_PILOT_IN_DURATION = 0U;
  chartInstance->c8_MIN_AI_SPEED_BO = 0.0;
  chartInstance->c8_AO_GAS_IN_START_ANGLE = 3U;
  chartInstance->c8_AO_PILOT_IN_START_ANGLE = 2U;
  chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
  chartInstance->c8_SPD_DEV_CB_OPEN = 0.0;
  chartInstance->c8_TIME_SPD_CTRL_RESET = 0.0;
  chartInstance->c8_LOAD_TEMP = 0.0;
  chartInstance->c8_STABLE_CHECK = 0.0;
  chartInstance->c8_XFER_GAS_TO_DIESEL_CHECK = 0.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c8_OUT_STEP_PID_CYL_BAL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    for (c8_i = 0; c8_i < 2; c8_i++) {
      (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[c8_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    for (c8_i1 = 0; c8_i1 < 4; c8_i1++) {
      (*chartInstance->c8_ICP_AO)[c8_i1] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 7) == 0) {
    *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 8) == 0) {
    *chartInstance->c8_OUT_STEP_PF_TEST_CTRL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 9) == 0) {
    *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 10) == 0) {
    *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 11) == 0) {
    for (c8_i2 = 0; c8_i2 < 20; c8_i2++) {
      (*chartInstance->c8_MEM_DDEBUG)[c8_i2] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 12) == 0) {
    for (c8_i3 = 0; c8_i3 < 20; c8_i3++) {
      (*chartInstance->c8_MEM_DEBUG)[c8_i3] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 13) == 0) {
    *chartInstance->c8_RACKPOS = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 14) == 0) {
    for (c8_i4 = 0; c8_i4 < 3; c8_i4++) {
      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i4] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 15) == 0) {
    *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 16) == 0) {
    for (c8_i5 = 0; c8_i5 < 2; c8_i5++) {
      (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i5] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 17) == 0) {
    *chartInstance->c8_OUT_PILOTINDU = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 18) == 0) {
    *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 19) == 0) {
    *chartInstance->c8_OUT_TARGET_DOI = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 20) == 0) {
    *chartInstance->c8_DIESEL_PRESET_SIG = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 21) == 0) {
    *chartInstance->c8_DIESEL_PRESET_SAVE_SIG = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 22) == 0) {
    *chartInstance->c8_OUT_LOAD_RDUCK_CK = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 23) == 0) {
    *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 24) == 0) {
    *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = false;
  }

  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 663U, (real_T)
                    chartInstance->c8_MEM_GAS_OUT_LIMIT);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 658U, (real_T)
                    chartInstance->c8_AO_GAS_IN_DURATION);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 660U, (real_T)
                    chartInstance->c8_AO_PILOT_IN_DURATION);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 664U,
                    chartInstance->c8_MIN_AI_SPEED_BO);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 659U, (real_T)
                    chartInstance->c8_AO_GAS_IN_START_ANGLE);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 661U, (real_T)
                    chartInstance->c8_AO_PILOT_IN_START_ANGLE);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                    chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 666U,
                    chartInstance->c8_SPD_DEV_CB_OPEN);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 668U,
                    chartInstance->c8_TIME_SPD_CTRL_RESET);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 662U,
                    chartInstance->c8_LOAD_TEMP);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                    chartInstance->c8_STABLE_CHECK);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 669U,
                    chartInstance->c8_XFER_GAS_TO_DIESEL_CHECK);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 676U,
                    *chartInstance->c8_OUT_STEP_PID_CYL_BAL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 677U, (real_T)
                    *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 678U,
                    *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL);
  for (c8_i6 = 0; c8_i6 < 2; c8_i6++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 679U,
                      (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[c8_i6]);
  }

  for (c8_i7 = 0; c8_i7 < 4; c8_i7++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i7]);
  }

  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 681U,
                    *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 682U,
                    *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 683U,
                    *chartInstance->c8_OUT_STEP_PF_TEST_CTRL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 684U,
                    *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 685U,
                    *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL);
  for (c8_i8 = 0; c8_i8 < 20; c8_i8++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 686U,
                      (*chartInstance->c8_MEM_DDEBUG)[c8_i8]);
  }

  for (c8_i9 = 0; c8_i9 < 20; c8_i9++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 687U,
                      (*chartInstance->c8_MEM_DEBUG)[c8_i9]);
  }

  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 688U,
                    *chartInstance->c8_RACKPOS);
  for (c8_i10 = 0; c8_i10 < 3; c8_i10++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i10]);
  }

  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                    *chartInstance->c8_OUT_SELECT_LOAD_WG);
  for (c8_i11 = 0; c8_i11 < 2; c8_i11++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                      (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i11]);
  }

  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 692U,
                    *chartInstance->c8_OUT_PILOTINDU);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 693U,
                    *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 694U,
                    *chartInstance->c8_OUT_TARGET_DOI);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 695U,
                    *chartInstance->c8_DIESEL_PRESET_SIG);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 696U,
                    *chartInstance->c8_DIESEL_PRESET_SAVE_SIG);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 697U,
                    *chartInstance->c8_OUT_LOAD_RDUCK_CK);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 698U, (real_T)
                    *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 699U, (real_T)
                    *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF);
  c8_initialize_debuginfo_c8_ECU_baseline_S(chartInstance);
}

static void initialize_params_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c8_x_postfixPredicateTree[12] = { 0, 1, -2, 2, 3, -3, 4,
    5, -2, -3, -3, -1 };

  static const int32_T c8_y_postfixPredicateTree[11] = { 0, 1, -2, 2, 3, -3, 4,
    5, -2, -3, -3 };

  static const int32_T c8_oc_postfixPredicateTree[10] = { 0, 1, 2, -3, 3, -3, -3,
    4, -3, -1 };

  static const int32_T c8_pc_postfixPredicateTree[9] = { 0, 1, 2, -3, 3, -3, -3,
    4, -3 };

  static const int32_T c8_c_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2 };

  static const int32_T c8_gd_postfixPredicateTree[7] = { 0, 1, -3, 2, -3, 3, -3
  };

  static const int32_T c8_ac_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -2 };

  static const int32_T c8_b_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c8_fc_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c8_kc_postfixPredicateTree[6] = { 0, 1, -3, 2, -3, -1 };

  static const int32_T c8_mb_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -2 };

  static const int32_T c8_ob_postfixPredicateTree[6] = { 0, 1, 2, -3, -1, -2 };

  static const int32_T c8_cb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c8_ec_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_fd_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_gb_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c8_jc_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_lb_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_nb_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_o_relationalopEps[5] = { 0, -1, -1, -1, -1 };

  static const int32_T c8_o_relationalopType[5] = { 0, 2, 2, 5, 5 };

  static const int32_T c8_o_relopTxtEndIdx[5] = { 18, 57, 76, 105, 129 };

  static const int32_T c8_o_relopTxtStartIdx[5] = { 4, 42, 61, 81, 109 };

  static const int32_T c8_p_relationalopEps[5] = { 0, -1, -1, -1, -1 };

  static const int32_T c8_p_relationalopType[5] = { 0, 2, 2, 5, 5 };

  static const int32_T c8_p_relopTxtEndIdx[5] = { 17, 56, 75, 104, 128 };

  static const int32_T c8_p_relopTxtStartIdx[5] = { 3, 41, 60, 80, 108 };

  static const int32_T c8_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_s_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c8_yb_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c8_dd_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c8_i_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c8_i_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c8_i_relopTxtEndIdx[4] = { 19, 19, 19, 19 };

  static const int32_T c8_i_relopTxtStartIdx[4] = { 3, 3, 3, 3 };

  static const int32_T c8_j_relationalopEps[4] = { -1, -1, -1, -1 };

  static const int32_T c8_j_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c8_j_relopTxtEndIdx[4] = { 17, 17, 17, 17 };

  static const int32_T c8_j_relopTxtStartIdx[4] = { 1, 1, 1, 1 };

  static const int32_T c8_jc_relationalopEps[4] = { -1, -1, 0, -1 };

  static const int32_T c8_jc_relationalopType[4] = { 5, 4, 0, 3 };

  static const int32_T c8_jc_relopTxtEndIdx[4] = { 54, 82, 109, 151 };

  static const int32_T c8_jc_relopTxtStartIdx[4] = { 2, 65, 92, 114 };

  static const int32_T c8_k_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c8_k_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c8_k_relopTxtEndIdx[4] = { 36, 36, 36, 36 };

  static const int32_T c8_k_relopTxtStartIdx[4] = { 1, 1, 1, 1 };

  static const int32_T c8_rc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c8_ud_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c8_vc_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c8_ad_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_b_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c8_b_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c8_b_relopTxtEndIdx[3] = { 21, 60, 101 };

  static const int32_T c8_b_relopTxtStartIdx[3] = { 3, 29, 68 };

  static const int32_T c8_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_cc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_cd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_d_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_db_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_dc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_e_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_ed_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_gc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_i_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_ic_relationalopEps[3] = { -1, 0, -1 };

  static const int32_T c8_ic_relationalopType[3] = { 0, 0, 3 };

  static const int32_T c8_ic_relopTxtEndIdx[3] = { 19, 45, 91 };

  static const int32_T c8_ic_relopTxtStartIdx[3] = { 1, 28, 54 };

  static const int32_T c8_kb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_kd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_lc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_n_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_nc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_nd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_o_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_p_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c8_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c8_relopTxtEndIdx[3] = { 19, 58, 99 };

  static const int32_T c8_relopTxtStartIdx[3] = { 1, 27, 66 };

  static const int32_T c8_sc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_sd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_tc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_td_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_ub_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_uc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_vb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_vb_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c8_vb_relationalopType[3] = { 0, 0, 1 };

  static const int32_T c8_vb_relopTxtEndIdx[3] = { 47, 118, 145 };

  static const int32_T c8_vb_relopTxtStartIdx[3] = { 4, 90, 127 };

  static const int32_T c8_vd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_w_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_wb_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c8_wb_relationalopType[3] = { 0, 0, 1 };

  static const int32_T c8_wb_relopTxtEndIdx[3] = { 46, 117, 144 };

  static const int32_T c8_wb_relopTxtStartIdx[3] = { 3, 89, 126 };

  static const int32_T c8_wc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_wd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_xb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c8_bc_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_bc_relationalopType[2] = { 2, 2 };

  static const int32_T c8_bc_relopTxtEndIdx[2] = { 29, 75 };

  static const int32_T c8_bc_relopTxtStartIdx[2] = { 3, 37 };

  static const int32_T c8_cc_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_cc_relationalopType[2] = { 2, 2 };

  static const int32_T c8_cc_relopTxtEndIdx[2] = { 28, 74 };

  static const int32_T c8_cc_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c8_ce_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c8_gb_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_gb_relationalopType[2] = { 4, 4 };

  static const int32_T c8_gb_relopTxtEndIdx[2] = { 67, 110 };

  static const int32_T c8_gb_relopTxtStartIdx[2] = { 2, 71 };

  static const int32_T c8_h_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_h_relationalopType[2] = { 2, 2 };

  static const int32_T c8_h_relopTxtEndIdx[2] = { 22, 43 };

  static const int32_T c8_h_relopTxtStartIdx[2] = { 1, 26 };

  static const int32_T c8_ib_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_ib_relationalopType[2] = { 4, 4 };

  static const int32_T c8_ib_relopTxtEndIdx[2] = { 67, 110 };

  static const int32_T c8_ib_relopTxtStartIdx[2] = { 2, 71 };

  static const int32_T c8_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c8_l_relationalopType[2] = { 0, 0 };

  static const int32_T c8_l_relopTxtEndIdx[2] = { 32, 32 };

  static const int32_T c8_l_relopTxtStartIdx[2] = { 1, 1 };

  static const int32_T c8_mb_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_mb_relationalopType[2] = { 4, 4 };

  static const int32_T c8_mb_relopTxtEndIdx[2] = { 67, 110 };

  static const int32_T c8_mb_relopTxtStartIdx[2] = { 2, 71 };

  static const int32_T c8_q_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c8_qb_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_qb_relationalopType[2] = { 4, 4 };

  static const int32_T c8_qb_relopTxtEndIdx[2] = { 67, 110 };

  static const int32_T c8_qb_relopTxtStartIdx[2] = { 2, 71 };

  static const int32_T c8_ub_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_ub_relationalopType[2] = { 4, 4 };

  static const int32_T c8_ub_relopTxtEndIdx[2] = { 67, 110 };

  static const int32_T c8_ub_relopTxtStartIdx[2] = { 2, 71 };

  static const int32_T c8_yb_relationalopEps[2] = { -1, -1 };

  static const int32_T c8_yb_relationalopType[2] = { 2, 2 };

  static const int32_T c8_yb_relopTxtEndIdx[2] = { 29, 75 };

  static const int32_T c8_yb_relopTxtStartIdx[2] = { 3, 37 };

  static const int32_T c8_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_ab_relationalopEps[1] = { -1 };

  static const int32_T c8_ab_relationalopType[1] = { 0 };

  static const int32_T c8_ab_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_ab_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_ac_relationalopEps[1] = { 0 };

  static const int32_T c8_ac_relationalopType[1] = { 0 };

  static const int32_T c8_ac_relopTxtEndIdx[1] = { 45 };

  static const int32_T c8_ac_relopTxtStartIdx[1] = { 17 };

  static const int32_T c8_ae_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_bb_relationalopEps[1] = { -1 };

  static const int32_T c8_bb_relationalopType[1] = { 0 };

  static const int32_T c8_bb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_bb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_bd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_c_relationalopEps[1] = { 0 };

  static const int32_T c8_c_relationalopType[1] = { 0 };

  static const int32_T c8_c_relopTxtEndIdx[1] = { 84 };

  static const int32_T c8_c_relopTxtStartIdx[1] = { 51 };

  static const int32_T c8_cb_relationalopEps[1] = { -1 };

  static const int32_T c8_cb_relationalopType[1] = { 0 };

  static const int32_T c8_cb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_cb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_d_relationalopEps[1] = { -1 };

  static const int32_T c8_d_relationalopType[1] = { 4 };

  static const int32_T c8_d_relopTxtEndIdx[1] = { 44 };

  static const int32_T c8_d_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_db_relationalopEps[1] = { -1 };

  static const int32_T c8_db_relationalopType[1] = { 0 };

  static const int32_T c8_db_relopTxtEndIdx[1] = { 37 };

  static const int32_T c8_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_dc_relationalopEps[1] = { 0 };

  static const int32_T c8_dc_relationalopType[1] = { 0 };

  static const int32_T c8_dc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_dc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_de_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_e_relationalopEps[1] = { -1 };

  static const int32_T c8_e_relationalopType[1] = { 3 };

  static const int32_T c8_e_relopTxtEndIdx[1] = { 45 };

  static const int32_T c8_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_eb_relationalopEps[1] = { -1 };

  static const int32_T c8_eb_relationalopType[1] = { 0 };

  static const int32_T c8_eb_relopTxtEndIdx[1] = { 37 };

  static const int32_T c8_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_ec_relationalopEps[1] = { 0 };

  static const int32_T c8_ec_relationalopType[1] = { 0 };

  static const int32_T c8_ec_relopTxtEndIdx[1] = { 27 };

  static const int32_T c8_ec_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_f_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_f_relationalopEps[1] = { 0 };

  static const int32_T c8_f_relationalopType[1] = { 0 };

  static const int32_T c8_f_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_fb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_fb_relationalopEps[1] = { -1 };

  static const int32_T c8_fb_relationalopType[1] = { 3 };

  static const int32_T c8_fb_relopTxtEndIdx[1] = { 79 };

  static const int32_T c8_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_fc_relationalopEps[1] = { 0 };

  static const int32_T c8_fc_relationalopType[1] = { 0 };

  static const int32_T c8_fc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c8_fc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_g_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_g_relationalopEps[1] = { 0 };

  static const int32_T c8_g_relationalopType[1] = { 0 };

  static const int32_T c8_g_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_g_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_gc_relationalopEps[1] = { -1 };

  static const int32_T c8_gc_relationalopType[1] = { 0 };

  static const int32_T c8_gc_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_gc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_hb_relationalopEps[1] = { -1 };

  static const int32_T c8_hb_relationalopType[1] = { 3 };

  static const int32_T c8_hb_relopTxtEndIdx[1] = { 79 };

  static const int32_T c8_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_hc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_hc_relationalopEps[1] = { -1 };

  static const int32_T c8_hc_relationalopType[1] = { 0 };

  static const int32_T c8_hc_relopTxtEndIdx[1] = { 40 };

  static const int32_T c8_hc_relopTxtStartIdx[1] = { 4 };

  static const int32_T c8_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_jb_relationalopEps[1] = { -1 };

  static const int32_T c8_jb_relationalopType[1] = { 0 };

  static const int32_T c8_jb_relopTxtEndIdx[1] = { 33 };

  static const int32_T c8_jb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_k_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_kb_relationalopEps[1] = { -1 };

  static const int32_T c8_kb_relationalopType[1] = { 0 };

  static const int32_T c8_kb_relopTxtEndIdx[1] = { 33 };

  static const int32_T c8_kb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_kc_relationalopEps[1] = { 0 };

  static const int32_T c8_kc_relationalopType[1] = { 0 };

  static const int32_T c8_kc_relopTxtEndIdx[1] = { 22 };

  static const int32_T c8_kc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_l_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_lb_relationalopEps[1] = { -1 };

  static const int32_T c8_lb_relationalopType[1] = { 3 };

  static const int32_T c8_lb_relopTxtEndIdx[1] = { 79 };

  static const int32_T c8_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_lc_relationalopEps[1] = { 0 };

  static const int32_T c8_lc_relationalopType[1] = { 0 };

  static const int32_T c8_lc_relopTxtEndIdx[1] = { 21 };

  static const int32_T c8_lc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_m_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_m_relationalopEps[1] = { 0 };

  static const int32_T c8_m_relationalopType[1] = { 0 };

  static const int32_T c8_m_relopTxtEndIdx[1] = { 32 };

  static const int32_T c8_m_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_mc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_mc_relationalopEps[1] = { -1 };

  static const int32_T c8_mc_relationalopType[1] = { 4 };

  static const int32_T c8_mc_relopTxtEndIdx[1] = { 59 };

  static const int32_T c8_mc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_md_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_n_relationalopEps[1] = { 0 };

  static const int32_T c8_n_relationalopType[1] = { 0 };

  static const int32_T c8_n_relopTxtEndIdx[1] = { 36 };

  static const int32_T c8_n_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_nb_relationalopEps[1] = { -1 };

  static const int32_T c8_nb_relationalopType[1] = { 0 };

  static const int32_T c8_nb_relopTxtEndIdx[1] = { 39 };

  static const int32_T c8_nb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_nc_relationalopEps[1] = { -1 };

  static const int32_T c8_nc_relationalopType[1] = { 3 };

  static const int32_T c8_nc_relopTxtEndIdx[1] = { 110 };

  static const int32_T c8_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_ob_relationalopEps[1] = { -1 };

  static const int32_T c8_ob_relationalopType[1] = { 0 };

  static const int32_T c8_ob_relopTxtEndIdx[1] = { 41 };

  static const int32_T c8_ob_relopTxtStartIdx[1] = { 4 };

  static const int32_T c8_oc_relationalopEps[1] = { 0 };

  static const int32_T c8_oc_relationalopType[1] = { 0 };

  static const int32_T c8_oc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_oc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_od_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_pb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_pb_relationalopEps[1] = { -1 };

  static const int32_T c8_pb_relationalopType[1] = { 3 };

  static const int32_T c8_pb_relopTxtEndIdx[1] = { 79 };

  static const int32_T c8_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_pc_relationalopEps[1] = { 0 };

  static const int32_T c8_pc_relationalopType[1] = { 0 };

  static const int32_T c8_pc_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_pc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_q_relationalopEps[1] = { 0 };

  static const int32_T c8_q_relationalopType[1] = { 0 };

  static const int32_T c8_q_relopTxtEndIdx[1] = { 32 };

  static const int32_T c8_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_qc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_qc_relationalopEps[1] = { 0 };

  static const int32_T c8_qc_relationalopType[1] = { 0 };

  static const int32_T c8_qc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c8_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_r_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_r_relationalopEps[1] = { 0 };

  static const int32_T c8_r_relationalopType[1] = { 0 };

  static const int32_T c8_r_relopTxtEndIdx[1] = { 32 };

  static const int32_T c8_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_rb_relationalopEps[1] = { -1 };

  static const int32_T c8_rb_relationalopType[1] = { 0 };

  static const int32_T c8_rb_relopTxtEndIdx[1] = { 46 };

  static const int32_T c8_rb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_rc_relationalopEps[1] = { 0 };

  static const int32_T c8_rc_relationalopType[1] = { 0 };

  static const int32_T c8_rc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c8_rc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_rd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_s_relationalopEps[1] = { 0 };

  static const int32_T c8_s_relationalopType[1] = { 0 };

  static const int32_T c8_s_relopTxtEndIdx[1] = { 64 };

  static const int32_T c8_s_relopTxtStartIdx[1] = { 31 };

  static const int32_T c8_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_sb_relationalopEps[1] = { -1 };

  static const int32_T c8_sb_relationalopType[1] = { 0 };

  static const int32_T c8_sb_relopTxtEndIdx[1] = { 48 };

  static const int32_T c8_sb_relopTxtStartIdx[1] = { 4 };

  static const int32_T c8_sc_relationalopEps[1] = { -1 };

  static const int32_T c8_sc_relationalopType[1] = { 0 };

  static const int32_T c8_sc_relopTxtEndIdx[1] = { 36 };

  static const int32_T c8_sc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_t_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_t_relationalopEps[1] = { 0 };

  static const int32_T c8_t_relationalopType[1] = { 0 };

  static const int32_T c8_t_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_t_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_tb_relationalopEps[1] = { -1 };

  static const int32_T c8_tb_relationalopType[1] = { 3 };

  static const int32_T c8_tb_relopTxtEndIdx[1] = { 79 };

  static const int32_T c8_tb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_tc_relationalopEps[1] = { -1 };

  static const int32_T c8_tc_relationalopType[1] = { 0 };

  static const int32_T c8_tc_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_tc_relopTxtStartIdx[1] = { 4 };

  static const int32_T c8_u_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_u_relationalopEps[1] = { 0 };

  static const int32_T c8_u_relationalopType[1] = { 0 };

  static const int32_T c8_u_relopTxtEndIdx[1] = { 29 };

  static const int32_T c8_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_uc_relationalopEps[1] = { -1 };

  static const int32_T c8_uc_relationalopType[1] = { 5 };

  static const int32_T c8_uc_relopTxtEndIdx[1] = { 66 };

  static const int32_T c8_uc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_v_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_v_relationalopEps[1] = { 0 };

  static const int32_T c8_v_relationalopType[1] = { 0 };

  static const int32_T c8_v_relopTxtEndIdx[1] = { 64 };

  static const int32_T c8_v_relopTxtStartIdx[1] = { 31 };

  static const int32_T c8_vc_relationalopEps[1] = { -1 };

  static const int32_T c8_vc_relationalopType[1] = { 0 };

  static const int32_T c8_vc_relopTxtEndIdx[1] = { 43 };

  static const int32_T c8_vc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_w_relationalopEps[1] = { 0 };

  static const int32_T c8_w_relationalopType[1] = { 0 };

  static const int32_T c8_w_relopTxtEndIdx[1] = { 35 };

  static const int32_T c8_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_wb_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_wc_relationalopEps[1] = { -1 };

  static const int32_T c8_wc_relationalopType[1] = { 0 };

  static const int32_T c8_wc_relopTxtEndIdx[1] = { 44 };

  static const int32_T c8_wc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_x_relationalopEps[1] = { 0 };

  static const int32_T c8_x_relationalopType[1] = { 0 };

  static const int32_T c8_x_relopTxtEndIdx[1] = { 35 };

  static const int32_T c8_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c8_xb_relationalopEps[1] = { -1 };

  static const int32_T c8_xb_relationalopType[1] = { 0 };

  static const int32_T c8_xb_relopTxtEndIdx[1] = { 19 };

  static const int32_T c8_xb_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_xc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_xd_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_y_relationalopEps[1] = { -1 };

  static const int32_T c8_y_relationalopType[1] = { 0 };

  static const int32_T c8_y_relopTxtEndIdx[1] = { 38 };

  static const int32_T c8_y_relopTxtStartIdx[1] = { 2 };

  static const int32_T c8_yc_postfixPredicateTree[1] = { 0 };

  static const int32_T c8_yd_postfixPredicateTree[1] = { 0 };

  static const uint32_T c8_x_transitionTxtEndIdx[6] = { 18U, 36U, 57U, 76U, 105U,
    129U };

  static const uint32_T c8_x_transitionTxtStartIdx[6] = { 4U, 22U, 42U, 61U, 81U,
    109U };

  static const uint32_T c8_y_transitionTxtEndIdx[6] = { 17U, 35U, 56U, 75U, 104U,
    128U };

  static const uint32_T c8_y_transitionTxtStartIdx[6] = { 3U, 21U, 41U, 60U, 80U,
    108U };

  static const uint32_T c8_oc_transitionTxtEndIdx[5] = { 47U, 70U, 86U, 118U,
    145U };

  static const uint32_T c8_oc_transitionTxtStartIdx[5] = { 4U, 58U, 74U, 90U,
    127U };

  static const uint32_T c8_pc_transitionTxtEndIdx[5] = { 46U, 69U, 85U, 117U,
    144U };

  static const uint32_T c8_pc_transitionTxtStartIdx[5] = { 3U, 57U, 73U, 89U,
    126U };

  static const uint32_T c8_c_transitionTxtEndIdx[4] = { 14U, 28U, 43U, 84U };

  static const uint32_T c8_c_transitionTxtStartIdx[4] = { 1U, 16U, 32U, 51U };

  static const uint32_T c8_gd_transitionTxtEndIdx[4] = { 54U, 82U, 109U, 151U };

  static const uint32_T c8_gd_transitionTxtStartIdx[4] = { 2U, 65U, 92U, 114U };

  static const uint32_T c8_ac_transitionTxtEndIdx[3] = { 33U, 53U, 68U };

  static const uint32_T c8_ac_transitionTxtStartIdx[3] = { 2U, 41U, 59U };

  static const uint32_T c8_b_saturationTxtEndIdx[3] = { 241U, 575U, 50U };

  static const uint32_T c8_b_saturationTxtStartIdx[3] = { 237U, 37U, 46U };

  static const uint32_T c8_b_transitionTxtEndIdx[3] = { 21U, 60U, 101U };

  static const uint32_T c8_b_transitionTxtStartIdx[3] = { 3U, 29U, 68U };

  static const uint32_T c8_c_saturationTxtEndIdx[3] = { 165U, 212U, 56U };

  static const uint32_T c8_c_saturationTxtStartIdx[3] = { 160U, 202U, 52U };

  static const uint32_T c8_cb_transitionTxtEndIdx[3] = { 13U, 28U, 64U };

  static const uint32_T c8_cb_transitionTxtStartIdx[3] = { 1U, 17U, 31U };

  static const uint32_T c8_ec_transitionTxtEndIdx[3] = { 39U, 57U, 72U };

  static const uint32_T c8_ec_transitionTxtStartIdx[3] = { 2U, 45U, 63U };

  static const uint32_T c8_fc_transitionTxtEndIdx[3] = { 41U, 59U, 74U };

  static const uint32_T c8_fc_transitionTxtStartIdx[3] = { 4U, 47U, 65U };

  static const uint32_T c8_fd_transitionTxtEndIdx[3] = { 19U, 45U, 91U };

  static const uint32_T c8_fd_transitionTxtStartIdx[3] = { 1U, 28U, 54U };

  static const uint32_T c8_gb_transitionTxtEndIdx[3] = { 13U, 28U, 64U };

  static const uint32_T c8_gb_transitionTxtStartIdx[3] = { 1U, 17U, 31U };

  static const uint32_T c8_jc_transitionTxtEndIdx[3] = { 46U, 64U, 79U };

  static const uint32_T c8_jc_transitionTxtStartIdx[3] = { 2U, 52U, 70U };

  static const uint32_T c8_kc_transitionTxtEndIdx[3] = { 48U, 66U, 81U };

  static const uint32_T c8_kc_transitionTxtStartIdx[3] = { 4U, 54U, 72U };

  static const uint32_T c8_lb_transitionTxtEndIdx[3] = { 38U, 56U, 71U };

  static const uint32_T c8_lb_transitionTxtStartIdx[3] = { 2U, 44U, 62U };

  static const uint32_T c8_mb_transitionTxtEndIdx[3] = { 38U, 58U, 73U };

  static const uint32_T c8_mb_transitionTxtStartIdx[3] = { 2U, 46U, 64U };

  static const uint32_T c8_nb_transitionTxtEndIdx[3] = { 38U, 56U, 71U };

  static const uint32_T c8_nb_transitionTxtStartIdx[3] = { 2U, 44U, 62U };

  static const uint32_T c8_ob_transitionTxtEndIdx[3] = { 38U, 59U, 74U };

  static const uint32_T c8_ob_transitionTxtStartIdx[3] = { 2U, 47U, 65U };

  static const uint32_T c8_s_transitionTxtEndIdx[3] = { 36U, 60U, 80U };

  static const uint32_T c8_s_transitionTxtStartIdx[3] = { 1U, 42U, 64U };

  static const uint32_T c8_transitionTxtEndIdx[3] = { 19U, 58U, 99U };

  static const uint32_T c8_transitionTxtStartIdx[3] = { 1U, 27U, 66U };

  static const uint32_T c8_yb_transitionTxtEndIdx[3] = { 33U, 51U, 66U };

  static const uint32_T c8_yb_transitionTxtStartIdx[3] = { 2U, 39U, 57U };

  static const uint32_T c8_ad_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_ad_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_be_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c8_be_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c8_cc_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_cc_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_cd_transitionTxtEndIdx[2] = { 38U, 56U };

  static const uint32_T c8_cd_transitionTxtStartIdx[2] = { 2U, 44U };

  static const uint32_T c8_d_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_d_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_db_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c8_db_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c8_dc_transitionTxtEndIdx[2] = { 67U, 110U };

  static const uint32_T c8_dc_transitionTxtStartIdx[2] = { 2U, 71U };

  static const uint32_T c8_dd_transitionTxtEndIdx[2] = { 40U, 58U };

  static const uint32_T c8_dd_transitionTxtStartIdx[2] = { 4U, 46U };

  static const uint32_T c8_e_transitionTxtEndIdx[2] = { 38U, 39U };

  static const uint32_T c8_e_transitionTxtStartIdx[2] = { 33U, 0U };

  static const uint32_T c8_ed_transitionTxtEndIdx[2] = { 40U, 41U };

  static const uint32_T c8_ed_transitionTxtStartIdx[2] = { 35U, 0U };

  static const uint32_T c8_gc_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_gc_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_h_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c8_h_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c8_hb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c8_hb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c8_hd_transitionTxtEndIdx[2] = { 59U, 60U };

  static const uint32_T c8_hd_transitionTxtStartIdx[2] = { 54U, 0U };

  static const uint32_T c8_i_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c8_i_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c8_ic_transitionTxtEndIdx[2] = { 67U, 110U };

  static const uint32_T c8_ic_transitionTxtStartIdx[2] = { 2U, 71U };

  static const uint32_T c8_kb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c8_kb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c8_kd_transitionTxtEndIdx[2] = { 15U, 16U };

  static const uint32_T c8_kd_transitionTxtStartIdx[2] = { 10U, 0U };

  static const uint32_T c8_lc_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_lc_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_n_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c8_n_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c8_nc_transitionTxtEndIdx[2] = { 67U, 110U };

  static const uint32_T c8_nc_transitionTxtStartIdx[2] = { 2U, 71U };

  static const uint32_T c8_nd_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c8_nd_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c8_o_transitionTxtEndIdx[2] = { 31U, 32U };

  static const uint32_T c8_o_transitionTxtStartIdx[2] = { 26U, 0U };

  static const uint32_T c8_p_transitionTxtEndIdx[2] = { 22U, 43U };

  static const uint32_T c8_p_transitionTxtStartIdx[2] = { 1U, 26U };

  static const uint32_T c8_rb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c8_rb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c8_rc_transitionTxtEndIdx[2] = { 29U, 75U };

  static const uint32_T c8_rc_transitionTxtStartIdx[2] = { 3U, 37U };

  static const uint32_T c8_saturationTxtEndIdx[2] = { 323U, 38U };

  static const uint32_T c8_saturationTxtStartIdx[2] = { 319U, 34U };

  static const uint32_T c8_sc_transitionTxtEndIdx[2] = { 15U, 16U };

  static const uint32_T c8_sc_transitionTxtStartIdx[2] = { 10U, 0U };

  static const uint32_T c8_sd_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c8_sd_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c8_tb_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_tb_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_tc_transitionTxtEndIdx[2] = { 14U, 45U };

  static const uint32_T c8_tc_transitionTxtStartIdx[2] = { 2U, 17U };

  static const uint32_T c8_td_transitionTxtEndIdx[2] = { 36U, 54U };

  static const uint32_T c8_td_transitionTxtStartIdx[2] = { 2U, 42U };

  static const uint32_T c8_ub_transitionTxtEndIdx[2] = { 67U, 110U };

  static const uint32_T c8_ub_transitionTxtStartIdx[2] = { 2U, 71U };

  static const uint32_T c8_uc_transitionTxtEndIdx[2] = { 23U, 24U };

  static const uint32_T c8_uc_transitionTxtStartIdx[2] = { 18U, 0U };

  static const uint32_T c8_ud_transitionTxtEndIdx[2] = { 38U, 56U };

  static const uint32_T c8_ud_transitionTxtStartIdx[2] = { 4U, 44U };

  static const uint32_T c8_vb_transitionTxtEndIdx[2] = { 22U, 23U };

  static const uint32_T c8_vb_transitionTxtStartIdx[2] = { 17U, 0U };

  static const uint32_T c8_vc_transitionTxtEndIdx[2] = { 29U, 75U };

  static const uint32_T c8_vc_transitionTxtStartIdx[2] = { 3U, 37U };

  static const uint32_T c8_vd_transitionTxtEndIdx[2] = { 40U, 41U };

  static const uint32_T c8_vd_transitionTxtStartIdx[2] = { 35U, 0U };

  static const uint32_T c8_w_transitionTxtEndIdx[2] = { 45U, 46U };

  static const uint32_T c8_w_transitionTxtStartIdx[2] = { 40U, 0U };

  static const uint32_T c8_wc_transitionTxtEndIdx[2] = { 28U, 74U };

  static const uint32_T c8_wc_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c8_wd_transitionTxtEndIdx[2] = { 59U, 60U };

  static const uint32_T c8_wd_transitionTxtStartIdx[2] = { 54U, 0U };

  static const uint32_T c8_xb_transitionTxtEndIdx[2] = { 67U, 110U };

  static const uint32_T c8_xb_transitionTxtStartIdx[2] = { 2U, 71U };

  static const uint32_T c8_ab_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c8_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_ae_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c8_ae_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c8_bb_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c8_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_bc_transitionTxtEndIdx[1] = { 79U };

  static const uint32_T c8_bc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_bd_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c8_bd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_ce_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c8_ce_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c8_de_transitionTxtEndIdx[1] = { 10U };

  static const uint32_T c8_de_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_eb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_eb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_f_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c8_f_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_fb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_fb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_g_transitionTxtEndIdx[1] = { 45U };

  static const uint32_T c8_g_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_hc_transitionTxtEndIdx[1] = { 79U };

  static const uint32_T c8_hc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_ib_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c8_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_id_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c8_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_j_transitionTxtEndIdx[1] = { 12U };

  static const uint32_T c8_j_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_jb_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c8_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_jd_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c8_jd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_k_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c8_k_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_l_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_l_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_ld_transitionTxtEndIdx[1] = { 59U };

  static const uint32_T c8_ld_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_m_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_m_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_mc_transitionTxtEndIdx[1] = { 79U };

  static const uint32_T c8_mc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_md_transitionTxtEndIdx[1] = { 110U };

  static const uint32_T c8_md_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_od_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_od_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_pb_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c8_pb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_pd_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_q_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c8_q_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c8_qb_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c8_qb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_qc_transitionTxtEndIdx[1] = { 19U };

  static const uint32_T c8_qc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c8_qd_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c8_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_r_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c8_r_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_rd_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c8_rd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_sb_transitionTxtEndIdx[1] = { 79U };

  static const uint32_T c8_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_t_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c8_t_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_u_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c8_u_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_v_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c8_v_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_wb_transitionTxtEndIdx[1] = { 79U };

  static const uint32_T c8_wb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_xc_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c8_xc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c8_xd_transitionTxtEndIdx[1] = { 66U };

  static const uint32_T c8_xd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_yc_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c8_yc_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c8_yd_transitionTxtEndIdx[1] = { 43U };

  static const uint32_T c8_yd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c8_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c8_b_decisionTxtEndIdx = 0U;
  static const uint32_T c8_b_decisionTxtStartIdx = 0U;
  static const uint32_T c8_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_be_decisionTxtEndIdx = 0U;
  static const uint32_T c8_be_decisionTxtStartIdx = 0U;
  static const uint32_T c8_c_decisionTxtEndIdx = 0U;
  static const uint32_T c8_c_decisionTxtStartIdx = 0U;
  static const uint32_T c8_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c8_d_decisionTxtEndIdx = 0U;
  static const uint32_T c8_d_decisionTxtStartIdx = 0U;
  static const uint32_T c8_db_decisionTxtEndIdx = 0U;
  static const uint32_T c8_db_decisionTxtStartIdx = 0U;
  static const uint32_T c8_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_de_decisionTxtEndIdx = 0U;
  static const uint32_T c8_de_decisionTxtStartIdx = 0U;
  static const uint32_T c8_decisionTxtEndIdx = 0U;
  static const uint32_T c8_decisionTxtStartIdx = 0U;
  static const uint32_T c8_e_decisionTxtEndIdx = 0U;
  static const uint32_T c8_e_decisionTxtStartIdx = 0U;
  static const uint32_T c8_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c8_f_decisionTxtEndIdx = 0U;
  static const uint32_T c8_f_decisionTxtStartIdx = 0U;
  static const uint32_T c8_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c8_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c8_g_decisionTxtEndIdx = 0U;
  static const uint32_T c8_g_decisionTxtStartIdx = 0U;
  static const uint32_T c8_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c8_h_decisionTxtEndIdx = 0U;
  static const uint32_T c8_h_decisionTxtStartIdx = 0U;
  static const uint32_T c8_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_he_decisionTxtEndIdx = 0U;
  static const uint32_T c8_he_decisionTxtStartIdx = 0U;
  static const uint32_T c8_i_decisionTxtEndIdx = 0U;
  static const uint32_T c8_i_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c8_id_decisionTxtEndIdx = 0U;
  static const uint32_T c8_id_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c8_j_decisionTxtEndIdx = 0U;
  static const uint32_T c8_j_decisionTxtStartIdx = 0U;
  static const uint32_T c8_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_je_decisionTxtEndIdx = 0U;
  static const uint32_T c8_je_decisionTxtStartIdx = 0U;
  static const uint32_T c8_k_decisionTxtEndIdx = 0U;
  static const uint32_T c8_k_decisionTxtStartIdx = 0U;
  static const uint32_T c8_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c8_l_decisionTxtEndIdx = 0U;
  static const uint32_T c8_l_decisionTxtStartIdx = 0U;
  static const uint32_T c8_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c8_m_decisionTxtEndIdx = 0U;
  static const uint32_T c8_m_decisionTxtStartIdx = 0U;
  static const uint32_T c8_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_md_decisionTxtEndIdx = 0U;
  static const uint32_T c8_md_decisionTxtStartIdx = 0U;
  static const uint32_T c8_n_decisionTxtEndIdx = 0U;
  static const uint32_T c8_n_decisionTxtStartIdx = 0U;
  static const uint32_T c8_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_o_decisionTxtEndIdx = 0U;
  static const uint32_T c8_o_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c8_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_od_decisionTxtEndIdx = 0U;
  static const uint32_T c8_od_decisionTxtStartIdx = 0U;
  static const uint32_T c8_p_decisionTxtEndIdx = 0U;
  static const uint32_T c8_p_decisionTxtStartIdx = 0U;
  static const uint32_T c8_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_q_decisionTxtEndIdx = 0U;
  static const uint32_T c8_q_decisionTxtStartIdx = 0U;
  static const uint32_T c8_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_r_decisionTxtEndIdx = 0U;
  static const uint32_T c8_r_decisionTxtStartIdx = 0U;
  static const uint32_T c8_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_s_decisionTxtEndIdx = 0U;
  static const uint32_T c8_s_decisionTxtStartIdx = 0U;
  static const uint32_T c8_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_t_decisionTxtEndIdx = 0U;
  static const uint32_T c8_t_decisionTxtStartIdx = 0U;
  static const uint32_T c8_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_td_decisionTxtEndIdx = 0U;
  static const uint32_T c8_td_decisionTxtStartIdx = 0U;
  static const uint32_T c8_u_decisionTxtEndIdx = 0U;
  static const uint32_T c8_u_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c8_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c8_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c8_v_decisionTxtEndIdx = 0U;
  static const uint32_T c8_v_decisionTxtStartIdx = 0U;
  static const uint32_T c8_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_w_decisionTxtEndIdx = 0U;
  static const uint32_T c8_w_decisionTxtStartIdx = 0U;
  static const uint32_T c8_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_x_decisionTxtEndIdx = 0U;
  static const uint32_T c8_x_decisionTxtStartIdx = 0U;
  static const uint32_T c8_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c8_y_decisionTxtEndIdx = 0U;
  static const uint32_T c8_y_decisionTxtStartIdx = 0U;
  static const uint32_T c8_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c8_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c8_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c8_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c8_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c8_yd_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c8_chart_data_browse_helper);
  chartInstance->c8_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c8_RuntimeVar,
    &chartInstance->c8_IsDebuggerActive,
    &chartInstance->c8_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c8_mlFcnLineNumber, &chartInstance->c8_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c8_covrtInstance, 111U, 1U,
    175U, 2002U);
  covrtChartInitFcn(chartInstance->c8_covrtInstance, 18U, false, false, false);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c8_decisionTxtStartIdx, &c8_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 1U, 0U, false, false, false,
                    0U, &c8_b_decisionTxtStartIdx, &c8_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 2U, 2U, true, true, false,
                    0U, &c8_c_decisionTxtStartIdx, &c8_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 3U, 1U, false, false, false,
                    0U, &c8_d_decisionTxtStartIdx, &c8_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 4U, 0U, false, false, false,
                    0U, &c8_e_decisionTxtStartIdx, &c8_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 5U, 0U, false, false, false,
                    0U, &c8_f_decisionTxtStartIdx, &c8_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 6U, 0U, false, false, false,
                    0U, &c8_g_decisionTxtStartIdx, &c8_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 7U, 2U, true, false, false,
                    0U, &c8_h_decisionTxtStartIdx, &c8_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 8U, 1U, false, false, false,
                    0U, &c8_i_decisionTxtStartIdx, &c8_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 9U, 3U, true, true, false,
                    0U, &c8_j_decisionTxtStartIdx, &c8_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 10U, 0U, false, false,
                    false, 0U, &c8_k_decisionTxtStartIdx,
                    &c8_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c8_l_decisionTxtStartIdx,
                    &c8_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c8_m_decisionTxtStartIdx,
                    &c8_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c8_n_decisionTxtStartIdx,
                    &c8_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 14U, 1U, false, false,
                    false, 0U, &c8_o_decisionTxtStartIdx,
                    &c8_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c8_p_decisionTxtStartIdx,
                    &c8_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 16U, 3U, true, false, false,
                    0U, &c8_q_decisionTxtStartIdx, &c8_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 17U, 0U, false, false,
                    false, 0U, &c8_r_decisionTxtStartIdx,
                    &c8_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c8_s_decisionTxtStartIdx,
                    &c8_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c8_t_decisionTxtStartIdx,
                    &c8_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 20U, 2U, true, false, false,
                    0U, &c8_u_decisionTxtStartIdx, &c8_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 21U, 0U, false, false,
                    false, 0U, &c8_v_decisionTxtStartIdx,
                    &c8_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 22U, 1U, false, false,
                    false, 0U, &c8_w_decisionTxtStartIdx,
                    &c8_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c8_x_decisionTxtStartIdx,
                    &c8_x_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c8_covrtInstance, 4U, 23U, 2U,
    c8_saturationTxtStartIdx, c8_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 24U, 2U, true, false, false,
                    0U, &c8_y_decisionTxtStartIdx, &c8_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 25U, 1U, false, false,
                    false, 0U, &c8_ab_decisionTxtStartIdx,
                    &c8_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 26U, 3U, true, true, false,
                    0U, &c8_bb_decisionTxtStartIdx, &c8_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 27U, 0U, false, false,
                    false, 0U, &c8_cb_decisionTxtStartIdx,
                    &c8_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 28U, 0U, false, false,
                    false, 0U, &c8_db_decisionTxtStartIdx,
                    &c8_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 29U, 0U, false, false,
                    false, 0U, &c8_eb_decisionTxtStartIdx,
                    &c8_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c8_fb_decisionTxtStartIdx,
                    &c8_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 31U, 2U, true, false, false,
                    0U, &c8_gb_decisionTxtStartIdx, &c8_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c8_hb_decisionTxtStartIdx,
                    &c8_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 33U, 0U, false, false,
                    false, 0U, &c8_ib_decisionTxtStartIdx,
                    &c8_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 34U, 2U, true, false, false,
                    0U, &c8_jb_decisionTxtStartIdx, &c8_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c8_kb_decisionTxtStartIdx,
                    &c8_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 36U, 1U, false, false,
                    false, 0U, &c8_lb_decisionTxtStartIdx,
                    &c8_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c8_mb_decisionTxtStartIdx,
                    &c8_mb_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c8_covrtInstance, 4U, 37U, 3U,
    c8_b_saturationTxtStartIdx, c8_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 38U, 1U, false, false,
                    false, 0U, &c8_nb_decisionTxtStartIdx,
                    &c8_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 39U, 0U, false, false,
                    false, 0U, &c8_ob_decisionTxtStartIdx,
                    &c8_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 40U, 4U, false, false,
                    false, 0U, &c8_pb_decisionTxtStartIdx,
                    &c8_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 41U, 2U, true, false, false,
                    0U, &c8_qb_decisionTxtStartIdx, &c8_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 42U, 3U, true, true, false,
                    0U, &c8_rb_decisionTxtStartIdx, &c8_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 43U, 0U, false, false,
                    false, 0U, &c8_sb_decisionTxtStartIdx,
                    &c8_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 44U, 0U, false, false,
                    false, 0U, &c8_tb_decisionTxtStartIdx,
                    &c8_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c8_ub_decisionTxtStartIdx,
                    &c8_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c8_vb_decisionTxtStartIdx,
                    &c8_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 47U, 2U, true, false, false,
                    0U, &c8_wb_decisionTxtStartIdx, &c8_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 48U, 3U, true, true, false,
                    0U, &c8_xb_decisionTxtStartIdx, &c8_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c8_yb_decisionTxtStartIdx,
                    &c8_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 50U, 0U, false, false,
                    false, 0U, &c8_ac_decisionTxtStartIdx,
                    &c8_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c8_bc_decisionTxtStartIdx,
                    &c8_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c8_cc_decisionTxtStartIdx,
                    &c8_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 53U, 2U, true, false, false,
                    0U, &c8_dc_decisionTxtStartIdx, &c8_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 54U, 3U, true, true, false,
                    0U, &c8_ec_decisionTxtStartIdx, &c8_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c8_fc_decisionTxtStartIdx,
                    &c8_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 56U, 0U, false, false,
                    false, 0U, &c8_gc_decisionTxtStartIdx,
                    &c8_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c8_hc_decisionTxtStartIdx,
                    &c8_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c8_ic_decisionTxtStartIdx,
                    &c8_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 59U, 3U, true, false, false,
                    0U, &c8_jc_decisionTxtStartIdx, &c8_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 60U, 3U, true, true, false,
                    0U, &c8_kc_decisionTxtStartIdx, &c8_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c8_lc_decisionTxtStartIdx,
                    &c8_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 62U, 0U, false, false,
                    false, 0U, &c8_mc_decisionTxtStartIdx,
                    &c8_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c8_nc_decisionTxtStartIdx,
                    &c8_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 64U, 4U, true, true, false,
                    0U, &c8_oc_decisionTxtStartIdx, &c8_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 65U, 0U, false, false,
                    false, 0U, &c8_pc_decisionTxtStartIdx,
                    &c8_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c8_qc_decisionTxtStartIdx,
                    &c8_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c8_rc_decisionTxtStartIdx,
                    &c8_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c8_sc_decisionTxtStartIdx,
                    &c8_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c8_tc_decisionTxtStartIdx,
                    &c8_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 70U, 1U, false, false,
                    false, 0U, &c8_uc_decisionTxtStartIdx,
                    &c8_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c8_vc_decisionTxtStartIdx,
                    &c8_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 72U, 1U, false, false,
                    false, 0U, &c8_wc_decisionTxtStartIdx,
                    &c8_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 73U, 0U, false, false,
                    false, 0U, &c8_xc_decisionTxtStartIdx,
                    &c8_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 74U, 1U, false, false,
                    false, 0U, &c8_yc_decisionTxtStartIdx,
                    &c8_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c8_ad_decisionTxtStartIdx,
                    &c8_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 76U, 4U, true, false, false,
                    0U, &c8_bd_decisionTxtStartIdx, &c8_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 77U, 1U, false, false,
                    false, 0U, &c8_cd_decisionTxtStartIdx,
                    &c8_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 78U, 3U, true, true, false,
                    0U, &c8_dd_decisionTxtStartIdx, &c8_dd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c8_ed_decisionTxtStartIdx,
                    &c8_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 80U, 0U, false, false,
                    false, 0U, &c8_fd_decisionTxtStartIdx,
                    &c8_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 81U, 0U, false, false,
                    false, 0U, &c8_gd_decisionTxtStartIdx,
                    &c8_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c8_hd_decisionTxtStartIdx,
                    &c8_hd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 83U, 0U, false, false,
                    false, 0U, &c8_id_decisionTxtStartIdx,
                    &c8_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 84U, 0U, false, false,
                    false, 0U, &c8_jd_decisionTxtStartIdx,
                    &c8_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 85U, 2U, true, false, false,
                    0U, &c8_kd_decisionTxtStartIdx, &c8_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 86U, 3U, true, true, false,
                    0U, &c8_ld_decisionTxtStartIdx, &c8_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 87U, 0U, false, false,
                    false, 0U, &c8_md_decisionTxtStartIdx,
                    &c8_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 88U, 0U, false, false,
                    false, 0U, &c8_nd_decisionTxtStartIdx,
                    &c8_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c8_od_decisionTxtStartIdx,
                    &c8_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c8_pd_decisionTxtStartIdx,
                    &c8_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 91U, 2U, true, false, false,
                    0U, &c8_qd_decisionTxtStartIdx, &c8_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 92U, 3U, true, true, false,
                    0U, &c8_rd_decisionTxtStartIdx, &c8_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 93U, 0U, false, false,
                    false, 0U, &c8_sd_decisionTxtStartIdx,
                    &c8_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 94U, 0U, false, false,
                    false, 0U, &c8_td_decisionTxtStartIdx,
                    &c8_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 95U, 0U, false, false,
                    false, 0U, &c8_ud_decisionTxtStartIdx,
                    &c8_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c8_vd_decisionTxtStartIdx,
                    &c8_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 97U, 2U, true, false, false,
                    0U, &c8_wd_decisionTxtStartIdx, &c8_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c8_xd_decisionTxtStartIdx,
                    &c8_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 99U, 4U, true, true, false,
                    0U, &c8_yd_decisionTxtStartIdx, &c8_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c8_ae_decisionTxtStartIdx,
                    &c8_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 101U, 0U, false, false,
                    false, 0U, &c8_be_decisionTxtStartIdx,
                    &c8_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c8_ce_decisionTxtStartIdx,
                    &c8_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 103U, 3U, true, true, false,
                    0U, &c8_de_decisionTxtStartIdx, &c8_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c8_ee_decisionTxtStartIdx,
                    &c8_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c8_fe_decisionTxtStartIdx,
                    &c8_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c8_ge_decisionTxtStartIdx,
                    &c8_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 107U, 2U, true, false,
                    false, 0U, &c8_he_decisionTxtStartIdx,
                    &c8_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c8_ie_decisionTxtStartIdx,
                    &c8_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 109U, 1U, false, false,
                    false, 0U, &c8_je_decisionTxtStartIdx,
                    &c8_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c8_covrtInstance, 110U, 0U, false, false,
                    false, 0U, &c8_ke_decisionTxtStartIdx,
                    &c8_ke_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c8_covrtInstance, 4U, 110U, 3U,
    c8_c_saturationTxtStartIdx, c8_c_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 146U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 154U, 3,
                    c8_transitionTxtStartIdx, c8_transitionTxtEndIdx, 5U,
                    c8_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 154U, 3,
    c8_relopTxtStartIdx, c8_relopTxtEndIdx, c8_relationalopEps,
    c8_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 157U, 3,
                    c8_b_transitionTxtStartIdx, c8_b_transitionTxtEndIdx, 6U,
                    c8_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 157U, 3,
    c8_b_relopTxtStartIdx, c8_b_relopTxtEndIdx, c8_b_relationalopEps,
    c8_b_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 158U, 4,
                    c8_c_transitionTxtStartIdx, c8_c_transitionTxtEndIdx, 7U,
                    c8_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 158U, 1,
    c8_c_relopTxtStartIdx, c8_c_relopTxtEndIdx, c8_c_relationalopEps,
    c8_c_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 159U, 2,
                    c8_d_transitionTxtStartIdx, c8_d_transitionTxtEndIdx, 3U,
                    c8_d_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 153U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 161U, 2,
                    c8_e_transitionTxtStartIdx, c8_e_transitionTxtEndIdx, 3U,
                    c8_e_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 147U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 148U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 155U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 149U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 152U, 1,
                    c8_f_transitionTxtStartIdx, c8_f_transitionTxtEndIdx, 1U,
                    c8_f_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 152U, 1,
    c8_d_relopTxtStartIdx, c8_d_relopTxtEndIdx, c8_d_relationalopEps,
    c8_d_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 156U, 1,
                    c8_g_transitionTxtStartIdx, c8_g_transitionTxtEndIdx, 1U,
                    c8_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 156U, 1,
    c8_e_relopTxtStartIdx, c8_e_relopTxtEndIdx, c8_e_relationalopEps,
    c8_e_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 151U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 160U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 1U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 2U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 3U, 2,
                    c8_h_transitionTxtStartIdx, c8_h_transitionTxtEndIdx, 3U,
                    c8_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 33U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 34U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 35U, 2,
                    c8_i_transitionTxtStartIdx, c8_i_transitionTxtEndIdx, 3U,
                    c8_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 36U, 1,
                    c8_j_transitionTxtStartIdx, c8_j_transitionTxtEndIdx, 1U,
                    c8_j_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 38U, 1,
                    c8_k_transitionTxtStartIdx, c8_k_transitionTxtEndIdx, 1U,
                    c8_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 39U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 40U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 41U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 13U, 1,
                    c8_l_transitionTxtStartIdx, c8_l_transitionTxtEndIdx, 1U,
                    c8_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 13U, 1,
    c8_f_relopTxtStartIdx, c8_f_relopTxtEndIdx, c8_f_relationalopEps,
    c8_f_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 18U, 1,
                    c8_m_transitionTxtStartIdx, c8_m_transitionTxtEndIdx, 1U,
                    c8_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 18U, 1,
    c8_g_relopTxtStartIdx, c8_g_relopTxtEndIdx, c8_g_relationalopEps,
    c8_g_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 19U, 2,
                    c8_n_transitionTxtStartIdx, c8_n_transitionTxtEndIdx, 3U,
                    c8_n_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 44U, 2,
                    c8_o_transitionTxtStartIdx, c8_o_transitionTxtEndIdx, 3U,
                    c8_o_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 42U, 2,
                    c8_p_transitionTxtStartIdx, c8_p_transitionTxtEndIdx, 3U,
                    c8_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 42U, 2,
    c8_h_relopTxtStartIdx, c8_h_relopTxtEndIdx, c8_h_relationalopEps,
    c8_h_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 45U, 1,
                    c8_q_transitionTxtStartIdx, c8_q_transitionTxtEndIdx, 2U,
                    c8_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 45U, 4,
    c8_i_relopTxtStartIdx, c8_i_relopTxtEndIdx, c8_i_relationalopEps,
    c8_i_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 43U, 1,
                    c8_r_transitionTxtStartIdx, c8_r_transitionTxtEndIdx, 1U,
                    c8_r_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 43U, 4,
    c8_j_relopTxtStartIdx, c8_j_relopTxtEndIdx, c8_j_relationalopEps,
    c8_j_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 20U, 3,
                    c8_s_transitionTxtStartIdx, c8_s_transitionTxtEndIdx, 5U,
                    c8_s_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 20U, 4,
    c8_k_relopTxtStartIdx, c8_k_relopTxtEndIdx, c8_k_relationalopEps,
    c8_k_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 21U, 1,
                    c8_t_transitionTxtStartIdx, c8_t_transitionTxtEndIdx, 1U,
                    c8_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 21U, 2,
    c8_l_relopTxtStartIdx, c8_l_relopTxtEndIdx, c8_l_relationalopEps,
    c8_l_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 24U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 25U, 1,
                    c8_u_transitionTxtStartIdx, c8_u_transitionTxtEndIdx, 1U,
                    c8_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 25U, 1,
    c8_m_relopTxtStartIdx, c8_m_relopTxtEndIdx, c8_m_relationalopEps,
    c8_m_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 14U, 1,
                    c8_v_transitionTxtStartIdx, c8_v_transitionTxtEndIdx, 1U,
                    c8_v_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 14U, 1,
    c8_n_relopTxtStartIdx, c8_n_relopTxtEndIdx, c8_n_relationalopEps,
    c8_n_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 15U, 2,
                    c8_w_transitionTxtStartIdx, c8_w_transitionTxtEndIdx, 3U,
                    c8_w_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 16U, 6,
                    c8_x_transitionTxtStartIdx, c8_x_transitionTxtEndIdx, 12U,
                    c8_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 16U, 5,
    c8_o_relopTxtStartIdx, c8_o_relopTxtEndIdx, c8_o_relationalopEps,
    c8_o_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 11U, 6,
                    c8_y_transitionTxtStartIdx, c8_y_transitionTxtEndIdx, 11U,
                    c8_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 11U, 5,
    c8_p_relopTxtStartIdx, c8_p_relopTxtEndIdx, c8_p_relationalopEps,
    c8_p_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 27U, 1,
                    c8_ab_transitionTxtStartIdx, c8_ab_transitionTxtEndIdx, 1U,
                    c8_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 27U, 1,
    c8_q_relopTxtStartIdx, c8_q_relopTxtEndIdx, c8_q_relationalopEps,
    c8_q_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 28U, 1,
                    c8_bb_transitionTxtStartIdx, c8_bb_transitionTxtEndIdx, 1U,
                    c8_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 28U, 1,
    c8_r_relopTxtStartIdx, c8_r_relopTxtEndIdx, c8_r_relationalopEps,
    c8_r_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 29U, 3,
                    c8_cb_transitionTxtStartIdx, c8_cb_transitionTxtEndIdx, 5U,
                    c8_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 29U, 1,
    c8_s_relopTxtStartIdx, c8_s_relopTxtEndIdx, c8_s_relationalopEps,
    c8_s_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 30U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 32U, 2,
                    c8_db_transitionTxtStartIdx, c8_db_transitionTxtEndIdx, 3U,
                    c8_db_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 86U, 1,
                    c8_eb_transitionTxtStartIdx, c8_eb_transitionTxtEndIdx, 1U,
                    c8_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 86U, 1,
    c8_t_relopTxtStartIdx, c8_t_relopTxtEndIdx, c8_t_relationalopEps,
    c8_t_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 87U, 1,
                    c8_fb_transitionTxtStartIdx, c8_fb_transitionTxtEndIdx, 1U,
                    c8_fb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 87U, 1,
    c8_u_relopTxtStartIdx, c8_u_relopTxtEndIdx, c8_u_relationalopEps,
    c8_u_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 88U, 3,
                    c8_gb_transitionTxtStartIdx, c8_gb_transitionTxtEndIdx, 5U,
                    c8_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 88U, 1,
    c8_v_relopTxtStartIdx, c8_v_relopTxtEndIdx, c8_v_relationalopEps,
    c8_v_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 89U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 91U, 2,
                    c8_hb_transitionTxtStartIdx, c8_hb_transitionTxtEndIdx, 3U,
                    c8_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 4U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 5U, 1,
                    c8_ib_transitionTxtStartIdx, c8_ib_transitionTxtEndIdx, 1U,
                    c8_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 5U, 1,
    c8_w_relopTxtStartIdx, c8_w_relopTxtEndIdx, c8_w_relationalopEps,
    c8_w_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 6U, 1,
                    c8_jb_transitionTxtStartIdx, c8_jb_transitionTxtEndIdx, 1U,
                    c8_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 6U, 1,
    c8_x_relopTxtStartIdx, c8_x_relopTxtEndIdx, c8_x_relationalopEps,
    c8_x_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 7U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 8U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 9U, 2,
                    c8_kb_transitionTxtStartIdx, c8_kb_transitionTxtEndIdx, 3U,
                    c8_kb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 98U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 108U, 3,
                    c8_lb_transitionTxtStartIdx, c8_lb_transitionTxtEndIdx, 5U,
                    c8_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 108U, 1,
    c8_y_relopTxtStartIdx, c8_y_relopTxtEndIdx, c8_y_relationalopEps,
    c8_y_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 106U, 3,
                    c8_mb_transitionTxtStartIdx, c8_mb_transitionTxtEndIdx, 6U,
                    c8_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 106U, 1,
    c8_ab_relopTxtStartIdx, c8_ab_relopTxtEndIdx, c8_ab_relationalopEps,
    c8_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 107U, 3,
                    c8_nb_transitionTxtStartIdx, c8_nb_transitionTxtEndIdx, 5U,
                    c8_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 107U, 1,
    c8_bb_relopTxtStartIdx, c8_bb_relopTxtEndIdx, c8_bb_relationalopEps,
    c8_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 112U, 3,
                    c8_ob_transitionTxtStartIdx, c8_ob_transitionTxtEndIdx, 6U,
                    c8_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 112U, 1,
    c8_cb_relopTxtStartIdx, c8_cb_relopTxtEndIdx, c8_cb_relationalopEps,
    c8_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 104U, 1,
                    c8_pb_transitionTxtStartIdx, c8_pb_transitionTxtEndIdx, 1U,
                    c8_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 104U, 1,
    c8_db_relopTxtStartIdx, c8_db_relopTxtEndIdx, c8_db_relationalopEps,
    c8_db_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 115U, 1,
                    c8_qb_transitionTxtStartIdx, c8_qb_transitionTxtEndIdx, 1U,
                    c8_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 115U, 1,
    c8_eb_relopTxtStartIdx, c8_eb_relopTxtEndIdx, c8_eb_relationalopEps,
    c8_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 94U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 95U, 2,
                    c8_rb_transitionTxtStartIdx, c8_rb_transitionTxtEndIdx, 3U,
                    c8_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 96U, 1,
                    c8_sb_transitionTxtStartIdx, c8_sb_transitionTxtEndIdx, 1U,
                    c8_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 96U, 1,
    c8_fb_relopTxtStartIdx, c8_fb_relopTxtEndIdx, c8_fb_relationalopEps,
    c8_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 92U, 2,
                    c8_tb_transitionTxtStartIdx, c8_tb_transitionTxtEndIdx, 3U,
                    c8_tb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 97U, 2,
                    c8_ub_transitionTxtStartIdx, c8_ub_transitionTxtEndIdx, 3U,
                    c8_ub_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 97U, 2,
    c8_gb_relopTxtStartIdx, c8_gb_relopTxtEndIdx, c8_gb_relationalopEps,
    c8_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 93U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 113U, 2,
                    c8_vb_transitionTxtStartIdx, c8_vb_transitionTxtEndIdx, 3U,
                    c8_vb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 114U, 1,
                    c8_wb_transitionTxtStartIdx, c8_wb_transitionTxtEndIdx, 1U,
                    c8_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 114U, 1,
    c8_hb_relopTxtStartIdx, c8_hb_relopTxtEndIdx, c8_hb_relationalopEps,
    c8_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 109U, 2,
                    c8_xb_transitionTxtStartIdx, c8_xb_transitionTxtEndIdx, 3U,
                    c8_xb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 109U, 2,
    c8_ib_relopTxtStartIdx, c8_ib_relopTxtEndIdx, c8_ib_relationalopEps,
    c8_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 100U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 101U, 3,
                    c8_yb_transitionTxtStartIdx, c8_yb_transitionTxtEndIdx, 5U,
                    c8_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 101U, 1,
    c8_jb_relopTxtStartIdx, c8_jb_relopTxtEndIdx, c8_jb_relationalopEps,
    c8_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 110U, 3,
                    c8_ac_transitionTxtStartIdx, c8_ac_transitionTxtEndIdx, 6U,
                    c8_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 110U, 1,
    c8_kb_relopTxtStartIdx, c8_kb_relopTxtEndIdx, c8_kb_relationalopEps,
    c8_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 103U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 111U, 1,
                    c8_bc_transitionTxtStartIdx, c8_bc_transitionTxtEndIdx, 1U,
                    c8_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 111U, 1,
    c8_lb_relopTxtStartIdx, c8_lb_relopTxtEndIdx, c8_lb_relationalopEps,
    c8_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 99U, 2,
                    c8_cc_transitionTxtStartIdx, c8_cc_transitionTxtEndIdx, 3U,
                    c8_cc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 105U, 2,
                    c8_dc_transitionTxtStartIdx, c8_dc_transitionTxtEndIdx, 3U,
                    c8_dc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 105U, 2,
    c8_mb_relopTxtStartIdx, c8_mb_relopTxtEndIdx, c8_mb_relationalopEps,
    c8_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 125U, 3,
                    c8_ec_transitionTxtStartIdx, c8_ec_transitionTxtEndIdx, 5U,
                    c8_ec_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 125U, 1,
    c8_nb_relopTxtStartIdx, c8_nb_relopTxtEndIdx, c8_nb_relationalopEps,
    c8_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 124U, 3,
                    c8_fc_transitionTxtStartIdx, c8_fc_transitionTxtEndIdx, 6U,
                    c8_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 124U, 1,
    c8_ob_relopTxtStartIdx, c8_ob_relopTxtEndIdx, c8_ob_relationalopEps,
    c8_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 117U, 2,
                    c8_gc_transitionTxtStartIdx, c8_gc_transitionTxtEndIdx, 3U,
                    c8_gc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 121U, 1,
                    c8_hc_transitionTxtStartIdx, c8_hc_transitionTxtEndIdx, 1U,
                    c8_hc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 121U, 1,
    c8_pb_relopTxtStartIdx, c8_pb_relopTxtEndIdx, c8_pb_relationalopEps,
    c8_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 128U, 2,
                    c8_ic_transitionTxtStartIdx, c8_ic_transitionTxtEndIdx, 3U,
                    c8_ic_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 128U, 2,
    c8_qb_relopTxtStartIdx, c8_qb_relopTxtEndIdx, c8_qb_relationalopEps,
    c8_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 127U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 119U, 3,
                    c8_jc_transitionTxtStartIdx, c8_jc_transitionTxtEndIdx, 5U,
                    c8_jc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 119U, 1,
    c8_rb_relopTxtStartIdx, c8_rb_relopTxtEndIdx, c8_rb_relationalopEps,
    c8_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 120U, 3,
                    c8_kc_transitionTxtStartIdx, c8_kc_transitionTxtEndIdx, 6U,
                    c8_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 120U, 1,
    c8_sb_relopTxtStartIdx, c8_sb_relopTxtEndIdx, c8_sb_relationalopEps,
    c8_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 122U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 123U, 2,
                    c8_lc_transitionTxtStartIdx, c8_lc_transitionTxtEndIdx, 3U,
                    c8_lc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 126U, 1,
                    c8_mc_transitionTxtStartIdx, c8_mc_transitionTxtEndIdx, 1U,
                    c8_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 126U, 1,
    c8_tb_relopTxtStartIdx, c8_tb_relopTxtEndIdx, c8_tb_relationalopEps,
    c8_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 118U, 2,
                    c8_nc_transitionTxtStartIdx, c8_nc_transitionTxtEndIdx, 3U,
                    c8_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 118U, 2,
    c8_ub_relopTxtStartIdx, c8_ub_relopTxtEndIdx, c8_ub_relationalopEps,
    c8_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 132U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 134U, 5,
                    c8_oc_transitionTxtStartIdx, c8_oc_transitionTxtEndIdx, 10U,
                    c8_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 134U, 3,
    c8_vb_relopTxtStartIdx, c8_vb_relopTxtEndIdx, c8_vb_relationalopEps,
    c8_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 136U, 5,
                    c8_pc_transitionTxtStartIdx, c8_pc_transitionTxtEndIdx, 9U,
                    c8_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 136U, 3,
    c8_wb_relopTxtStartIdx, c8_wb_relopTxtEndIdx, c8_wb_relationalopEps,
    c8_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 139U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 141U, 1,
                    c8_qc_transitionTxtStartIdx, c8_qc_transitionTxtEndIdx, 1U,
                    c8_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 141U, 1,
    c8_xb_relopTxtStartIdx, c8_xb_relopTxtEndIdx, c8_xb_relationalopEps,
    c8_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 138U, 2,
                    c8_rc_transitionTxtStartIdx, c8_rc_transitionTxtEndIdx, 4U,
                    c8_rc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 138U, 2,
    c8_yb_relopTxtStartIdx, c8_yb_relopTxtEndIdx, c8_yb_relationalopEps,
    c8_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 145U, 2,
                    c8_sc_transitionTxtStartIdx, c8_sc_transitionTxtEndIdx, 3U,
                    c8_sc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 140U, 2,
                    c8_tc_transitionTxtStartIdx, c8_tc_transitionTxtEndIdx, 3U,
                    c8_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 140U, 1,
    c8_ac_relopTxtStartIdx, c8_ac_relopTxtEndIdx, c8_ac_relationalopEps,
    c8_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 135U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 137U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 131U, 2,
                    c8_uc_transitionTxtStartIdx, c8_uc_transitionTxtEndIdx, 3U,
                    c8_uc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 130U, 2,
                    c8_vc_transitionTxtStartIdx, c8_vc_transitionTxtEndIdx, 4U,
                    c8_vc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 130U, 2,
    c8_bc_relopTxtStartIdx, c8_bc_relopTxtEndIdx, c8_bc_relationalopEps,
    c8_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 133U, 2,
                    c8_wc_transitionTxtStartIdx, c8_wc_transitionTxtEndIdx, 3U,
                    c8_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 133U, 2,
    c8_cc_relopTxtStartIdx, c8_cc_relopTxtEndIdx, c8_cc_relationalopEps,
    c8_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 129U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 52U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 53U, 1,
                    c8_xc_transitionTxtStartIdx, c8_xc_transitionTxtEndIdx, 1U,
                    c8_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 53U, 1,
    c8_dc_relopTxtStartIdx, c8_dc_relopTxtEndIdx, c8_dc_relationalopEps,
    c8_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 54U, 1,
                    c8_yc_transitionTxtStartIdx, c8_yc_transitionTxtEndIdx, 1U,
                    c8_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 54U, 1,
    c8_ec_relopTxtStartIdx, c8_ec_relopTxtEndIdx, c8_ec_relationalopEps,
    c8_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 55U, 2,
                    c8_ad_transitionTxtStartIdx, c8_ad_transitionTxtEndIdx, 3U,
                    c8_ad_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 56U, 1,
                    c8_bd_transitionTxtStartIdx, c8_bd_transitionTxtEndIdx, 1U,
                    c8_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 56U, 1,
    c8_fc_relopTxtStartIdx, c8_fc_relopTxtEndIdx, c8_fc_relationalopEps,
    c8_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 59U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 60U, 2,
                    c8_cd_transitionTxtStartIdx, c8_cd_transitionTxtEndIdx, 3U,
                    c8_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 60U, 1,
    c8_gc_relopTxtStartIdx, c8_gc_relopTxtEndIdx, c8_gc_relationalopEps,
    c8_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 61U, 2,
                    c8_dd_transitionTxtStartIdx, c8_dd_transitionTxtEndIdx, 4U,
                    c8_dd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 61U, 1,
    c8_hc_relopTxtStartIdx, c8_hc_relopTxtEndIdx, c8_hc_relationalopEps,
    c8_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 62U, 2,
                    c8_ed_transitionTxtStartIdx, c8_ed_transitionTxtEndIdx, 3U,
                    c8_ed_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 84U, 3,
                    c8_fd_transitionTxtStartIdx, c8_fd_transitionTxtEndIdx, 5U,
                    c8_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 84U, 3,
    c8_ic_relopTxtStartIdx, c8_ic_relopTxtEndIdx, c8_ic_relationalopEps,
    c8_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 58U, 4,
                    c8_gd_transitionTxtStartIdx, c8_gd_transitionTxtEndIdx, 7U,
                    c8_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 58U, 4,
    c8_jc_relopTxtStartIdx, c8_jc_relopTxtEndIdx, c8_jc_relationalopEps,
    c8_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 63U, 2,
                    c8_hd_transitionTxtStartIdx, c8_hd_transitionTxtEndIdx, 3U,
                    c8_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 64U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 65U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 162U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 163U, 1,
                    c8_id_transitionTxtStartIdx, c8_id_transitionTxtEndIdx, 1U,
                    c8_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 163U, 1,
    c8_kc_relopTxtStartIdx, c8_kc_relopTxtEndIdx, c8_kc_relationalopEps,
    c8_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 172U, 1,
                    c8_jd_transitionTxtStartIdx, c8_jd_transitionTxtEndIdx, 1U,
                    c8_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 172U, 1,
    c8_lc_relopTxtStartIdx, c8_lc_relopTxtEndIdx, c8_lc_relationalopEps,
    c8_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 170U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 167U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 169U, 2,
                    c8_kd_transitionTxtStartIdx, c8_kd_transitionTxtEndIdx, 3U,
                    c8_kd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 173U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 168U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 171U, 1,
                    c8_ld_transitionTxtStartIdx, c8_ld_transitionTxtEndIdx, 1U,
                    c8_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 171U, 1,
    c8_mc_relopTxtStartIdx, c8_mc_relopTxtEndIdx, c8_mc_relationalopEps,
    c8_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 174U, 1,
                    c8_md_transitionTxtStartIdx, c8_md_transitionTxtEndIdx, 1U,
                    c8_md_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 174U, 1,
    c8_nc_relopTxtStartIdx, c8_nc_relopTxtEndIdx, c8_nc_relationalopEps,
    c8_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 166U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 165U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 74U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 75U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 81U, 2,
                    c8_nd_transitionTxtStartIdx, c8_nd_transitionTxtEndIdx, 3U,
                    c8_nd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 76U, 1,
                    c8_od_transitionTxtStartIdx, c8_od_transitionTxtEndIdx, 1U,
                    c8_od_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 76U, 1,
    c8_oc_relopTxtStartIdx, c8_oc_relopTxtEndIdx, c8_oc_relationalopEps,
    c8_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 78U, 1,
                    c8_pd_transitionTxtStartIdx, c8_pd_transitionTxtEndIdx, 1U,
                    c8_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 78U, 1,
    c8_pc_relopTxtStartIdx, c8_pc_relopTxtEndIdx, c8_pc_relationalopEps,
    c8_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 83U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 82U, 1,
                    c8_qd_transitionTxtStartIdx, c8_qd_transitionTxtEndIdx, 1U,
                    c8_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 82U, 1,
    c8_qc_relopTxtStartIdx, c8_qc_relopTxtEndIdx, c8_qc_relationalopEps,
    c8_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 79U, 1,
                    c8_rd_transitionTxtStartIdx, c8_rd_transitionTxtEndIdx, 1U,
                    c8_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 79U, 1,
    c8_rc_relopTxtStartIdx, c8_rc_relopTxtEndIdx, c8_rc_relationalopEps,
    c8_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 77U, 2,
                    c8_sd_transitionTxtStartIdx, c8_sd_transitionTxtEndIdx, 3U,
                    c8_sd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 67U, 2,
                    c8_td_transitionTxtStartIdx, c8_td_transitionTxtEndIdx, 3U,
                    c8_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 67U, 1,
    c8_sc_relopTxtStartIdx, c8_sc_relopTxtEndIdx, c8_sc_relationalopEps,
    c8_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 68U, 2,
                    c8_ud_transitionTxtStartIdx, c8_ud_transitionTxtEndIdx, 4U,
                    c8_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 68U, 1,
    c8_tc_relopTxtStartIdx, c8_tc_relopTxtEndIdx, c8_tc_relationalopEps,
    c8_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 69U, 2,
                    c8_vd_transitionTxtStartIdx, c8_vd_transitionTxtEndIdx, 3U,
                    c8_vd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 70U, 2,
                    c8_wd_transitionTxtStartIdx, c8_wd_transitionTxtEndIdx, 3U,
                    c8_wd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 71U, 1,
                    c8_xd_transitionTxtStartIdx, c8_xd_transitionTxtEndIdx, 1U,
                    c8_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 71U, 1,
    c8_uc_relopTxtStartIdx, c8_uc_relopTxtEndIdx, c8_uc_relationalopEps,
    c8_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 72U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 73U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 143U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 144U, 1,
                    c8_yd_transitionTxtStartIdx, c8_yd_transitionTxtEndIdx, 1U,
                    c8_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 144U, 1,
    c8_vc_relopTxtStartIdx, c8_vc_relopTxtEndIdx, c8_vc_relationalopEps,
    c8_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 142U, 1,
                    c8_ae_transitionTxtStartIdx, c8_ae_transitionTxtEndIdx, 1U,
                    c8_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c8_covrtInstance, 142U, 1,
    c8_wc_relopTxtStartIdx, c8_wc_relopTxtEndIdx, c8_wc_relationalopEps,
    c8_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 46U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 47U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 48U, 2,
                    c8_be_transitionTxtStartIdx, c8_be_transitionTxtEndIdx, 3U,
                    c8_be_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 50U, 1,
                    c8_ce_transitionTxtStartIdx, c8_ce_transitionTxtEndIdx, 2U,
                    c8_ce_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c8_covrtInstance, 51U, 1,
                    c8_de_transitionTxtStartIdx, c8_de_transitionTxtEndIdx, 1U,
                    c8_de_postfixPredicateTree);
}

static void mdl_cleanup_runtime_resources_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c8_RuntimeVar);
  sf_mex_destroy(&chartInstance->c8_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c8_covrtInstance);
}

static void enable_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c8_set_sim_state_side_effects_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c8_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c8_is_LOOP_RPO == c8_IN_DEBUG) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c8_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO ==
         c8_IN_START_PILOT_INJECTION_CTRL) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c8_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c8_is_PRO == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 14) == 0.0)) {
      chartInstance->c8_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c8_is_SPEED_BO_SF == c8_IN_DELAY_SET) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c8_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c8_is_SPEED_BO_SF == c8_IN_DELAY_SET1) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c8_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c8_is_START_DIESEL_CTRL_PRO == c8_IN_START_DIESEL_CTRL) &&
        (sf_mex_sub(chartInstance->c8_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 22) == 0.0)) {
      chartInstance->c8_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c8_is_PILOT_DURATION_INIT_RUN == c8_IN_PILOT_DURTION) &&
        (sf_mex_sub(chartInstance->c8_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 24) == 0.0)) {
      chartInstance->c8_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c8_is_MAPPING_4 == c8_IN_CONVER) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c8_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c8_c_is_PRO == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 31) == 0.0)) {
      chartInstance->c8_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c8_is_CB_STATUS_1 == c8_IN_INIT) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 35) == 0.0)) {
      chartInstance->c8_temporalCounter_i16 = 0U;
    }

    if ((chartInstance->c8_is_CB_STATUS_2 == c8_IN_LOAD_REDUCK) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 39) == 0.0)) {
      chartInstance->c8_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c8_e_is_CHECK == c8_IN_ACTION) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 42) == 0.0)) {
      chartInstance->c8_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c8_e_is_CHECK == c8_IN_WAITING) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 44) == 0.0)) {
      chartInstance->c8_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c8_f_is_CHECK == c8_IN_ACTION) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 48) == 0.0)) {
      chartInstance->c8_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c8_f_is_CHECK == c8_IN_WAITING) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c8_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c8_is_START_GAS_CTRL_PRO == c8_IN_START_GAS_CTRL) &&
        (sf_mex_sub(chartInstance->c8_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 55) == 0.0)) {
      chartInstance->c8_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c8_is_CHECK == c8_IN_DELAY1) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 60) == 0.0)) {
      chartInstance->c8_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c8_is_CHECK1 == c8_IN_DELAY2) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 64) == 0.0)) {
      chartInstance->c8_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c8_is_CHECK1 == c8_IN_DLEAY3) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 65) == 0.0)) {
      chartInstance->c8_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c8_d_is_CHECK == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 71) == 0.0)) {
      chartInstance->c8_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c8_c_is_CHECK == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 77) == 0.0)) {
      chartInstance->c8_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c8_b_is_CHECK == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 83) == 0.0)) {
      chartInstance->c8_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c8_b_is_PRO == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 90) == 0.0)) {
      chartInstance->c8_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c8_is_STABLE_CHECK == c8_IN_DELAY) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 94) == 0.0)) {
      chartInstance->c8_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c8_is_RUN == c8_IN_ACT) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 102) == 0.0)) {
      chartInstance->c8_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c8_is_ACTUATOR_STARTER_GRU == c8_IN_START) &&
        (sf_mex_sub(chartInstance->c8_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 105) == 0.0)) {
      chartInstance->c8_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO ==
         c8_IN_DIESEL_GLOBAL_TIMING_HFO) && (sf_mex_sub
         (chartInstance->c8_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 111) == 0.0)) {
      chartInstance->c8_temporalCounter_i15 = 0U;
    }

    chartInstance->c8_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c8_set_sim_state_side_effects_c8_ECU_baseline_S(chartInstance);
  chartInstance->c8_JITTransitionAnimation[0] = 0U;
  chartInstance->c8_JITTransitionAnimation[1] = 0U;
  chartInstance->c8_JITTransitionAnimation[2] = 0U;
  chartInstance->c8_JITTransitionAnimation[3] = 0U;
  chartInstance->c8_JITTransitionAnimation[4] = 0U;
  chartInstance->c8_JITTransitionAnimation[5] = 0U;
  chartInstance->c8_JITTransitionAnimation[6] = 0U;
  chartInstance->c8_JITTransitionAnimation[7] = 0U;
  chartInstance->c8_JITTransitionAnimation[8] = 0U;
  chartInstance->c8_JITTransitionAnimation[9] = 0U;
  chartInstance->c8_JITTransitionAnimation[10] = 0U;
  chartInstance->c8_JITTransitionAnimation[11] = 0U;
  chartInstance->c8_JITTransitionAnimation[12] = 0U;
  chartInstance->c8_JITTransitionAnimation[13] = 0U;
  chartInstance->c8_JITTransitionAnimation[14] = 0U;
  chartInstance->c8_JITTransitionAnimation[15] = 0U;
  chartInstance->c8_JITTransitionAnimation[16] = 0U;
  chartInstance->c8_JITTransitionAnimation[17] = 0U;
  chartInstance->c8_JITTransitionAnimation[18] = 0U;
  chartInstance->c8_JITTransitionAnimation[19] = 0U;
  chartInstance->c8_JITTransitionAnimation[20] = 0U;
  chartInstance->c8_JITTransitionAnimation[21] = 0U;
  chartInstance->c8_JITTransitionAnimation[22] = 0U;
  chartInstance->c8_JITTransitionAnimation[23] = 0U;
  chartInstance->c8_JITTransitionAnimation[24] = 0U;
  chartInstance->c8_JITTransitionAnimation[25] = 0U;
  chartInstance->c8_JITTransitionAnimation[26] = 0U;
  chartInstance->c8_JITTransitionAnimation[27] = 0U;
  chartInstance->c8_JITTransitionAnimation[28] = 0U;
  chartInstance->c8_JITTransitionAnimation[29] = 0U;
  chartInstance->c8_JITTransitionAnimation[30] = 0U;
  chartInstance->c8_JITTransitionAnimation[31] = 0U;
  chartInstance->c8_JITTransitionAnimation[32] = 0U;
  chartInstance->c8_JITTransitionAnimation[33] = 0U;
  chartInstance->c8_JITTransitionAnimation[34] = 0U;
  chartInstance->c8_JITTransitionAnimation[35] = 0U;
  chartInstance->c8_JITTransitionAnimation[36] = 0U;
  chartInstance->c8_JITTransitionAnimation[37] = 0U;
  chartInstance->c8_JITTransitionAnimation[38] = 0U;
  chartInstance->c8_JITTransitionAnimation[39] = 0U;
  chartInstance->c8_JITTransitionAnimation[40] = 0U;
  chartInstance->c8_JITTransitionAnimation[41] = 0U;
  chartInstance->c8_JITTransitionAnimation[42] = 0U;
  chartInstance->c8_JITTransitionAnimation[43] = 0U;
  chartInstance->c8_JITTransitionAnimation[44] = 0U;
  chartInstance->c8_JITTransitionAnimation[45] = 0U;
  chartInstance->c8_JITTransitionAnimation[46] = 0U;
  chartInstance->c8_JITTransitionAnimation[47] = 0U;
  chartInstance->c8_JITTransitionAnimation[48] = 0U;
  chartInstance->c8_JITTransitionAnimation[49] = 0U;
  chartInstance->c8_JITTransitionAnimation[50] = 0U;
  chartInstance->c8_JITTransitionAnimation[51] = 0U;
  chartInstance->c8_JITTransitionAnimation[52] = 0U;
  chartInstance->c8_JITTransitionAnimation[53] = 0U;
  chartInstance->c8_JITTransitionAnimation[54] = 0U;
  chartInstance->c8_JITTransitionAnimation[55] = 0U;
  chartInstance->c8_JITTransitionAnimation[56] = 0U;
  chartInstance->c8_JITTransitionAnimation[57] = 0U;
  chartInstance->c8_JITTransitionAnimation[58] = 0U;
  chartInstance->c8_JITTransitionAnimation[59] = 0U;
  chartInstance->c8_JITTransitionAnimation[60] = 0U;
  chartInstance->c8_JITTransitionAnimation[61] = 0U;
  chartInstance->c8_JITTransitionAnimation[62] = 0U;
  chartInstance->c8_JITTransitionAnimation[63] = 0U;
  chartInstance->c8_JITTransitionAnimation[64] = 0U;
  chartInstance->c8_JITTransitionAnimation[65] = 0U;
  chartInstance->c8_JITTransitionAnimation[66] = 0U;
  chartInstance->c8_JITTransitionAnimation[67] = 0U;
  chartInstance->c8_JITTransitionAnimation[68] = 0U;
  chartInstance->c8_JITTransitionAnimation[69] = 0U;
  chartInstance->c8_JITTransitionAnimation[70] = 0U;
  chartInstance->c8_JITTransitionAnimation[71] = 0U;
  chartInstance->c8_JITTransitionAnimation[72] = 0U;
  chartInstance->c8_JITTransitionAnimation[73] = 0U;
  chartInstance->c8_JITTransitionAnimation[74] = 0U;
  chartInstance->c8_JITTransitionAnimation[75] = 0U;
  chartInstance->c8_JITTransitionAnimation[76] = 0U;
  chartInstance->c8_JITTransitionAnimation[77] = 0U;
  chartInstance->c8_JITTransitionAnimation[78] = 0U;
  chartInstance->c8_JITTransitionAnimation[79] = 0U;
  chartInstance->c8_JITTransitionAnimation[80] = 0U;
  chartInstance->c8_JITTransitionAnimation[81] = 0U;
  chartInstance->c8_JITTransitionAnimation[82] = 0U;
  chartInstance->c8_JITTransitionAnimation[83] = 0U;
  chartInstance->c8_JITTransitionAnimation[84] = 0U;
  chartInstance->c8_JITTransitionAnimation[85] = 0U;
  chartInstance->c8_JITTransitionAnimation[86] = 0U;
  chartInstance->c8_JITTransitionAnimation[87] = 0U;
  chartInstance->c8_JITTransitionAnimation[88] = 0U;
  chartInstance->c8_JITTransitionAnimation[89] = 0U;
  chartInstance->c8_JITTransitionAnimation[90] = 0U;
  chartInstance->c8_JITTransitionAnimation[91] = 0U;
  chartInstance->c8_JITTransitionAnimation[92] = 0U;
  chartInstance->c8_JITTransitionAnimation[93] = 0U;
  chartInstance->c8_JITTransitionAnimation[94] = 0U;
  chartInstance->c8_JITTransitionAnimation[95] = 0U;
  chartInstance->c8_JITTransitionAnimation[96] = 0U;
  chartInstance->c8_JITTransitionAnimation[97] = 0U;
  chartInstance->c8_JITTransitionAnimation[98] = 0U;
  chartInstance->c8_JITTransitionAnimation[99] = 0U;
  chartInstance->c8_JITTransitionAnimation[100] = 0U;
  chartInstance->c8_JITTransitionAnimation[101] = 0U;
  chartInstance->c8_JITTransitionAnimation[102] = 0U;
  chartInstance->c8_JITTransitionAnimation[103] = 0U;
  chartInstance->c8_JITTransitionAnimation[104] = 0U;
  chartInstance->c8_JITTransitionAnimation[105] = 0U;
  chartInstance->c8_JITTransitionAnimation[106] = 0U;
  chartInstance->c8_JITTransitionAnimation[107] = 0U;
  chartInstance->c8_JITTransitionAnimation[108] = 0U;
  chartInstance->c8_JITTransitionAnimation[109] = 0U;
  chartInstance->c8_JITTransitionAnimation[110] = 0U;
  chartInstance->c8_JITTransitionAnimation[111] = 0U;
  chartInstance->c8_JITTransitionAnimation[112] = 0U;
  chartInstance->c8_JITTransitionAnimation[113] = 0U;
  chartInstance->c8_JITTransitionAnimation[114] = 0U;
  chartInstance->c8_JITTransitionAnimation[115] = 0U;
  chartInstance->c8_JITTransitionAnimation[116] = 0U;
  chartInstance->c8_JITTransitionAnimation[117] = 0U;
  chartInstance->c8_JITTransitionAnimation[118] = 0U;
  chartInstance->c8_JITTransitionAnimation[119] = 0U;
  chartInstance->c8_JITTransitionAnimation[120] = 0U;
  chartInstance->c8_JITTransitionAnimation[121] = 0U;
  chartInstance->c8_JITTransitionAnimation[122] = 0U;
  chartInstance->c8_JITTransitionAnimation[123] = 0U;
  chartInstance->c8_JITTransitionAnimation[124] = 0U;
  chartInstance->c8_JITTransitionAnimation[125] = 0U;
  chartInstance->c8_JITTransitionAnimation[126] = 0U;
  chartInstance->c8_JITTransitionAnimation[127] = 0U;
  chartInstance->c8_JITTransitionAnimation[128] = 0U;
  chartInstance->c8_JITTransitionAnimation[129] = 0U;
  chartInstance->c8_JITTransitionAnimation[130] = 0U;
  chartInstance->c8_JITTransitionAnimation[131] = 0U;
  chartInstance->c8_JITTransitionAnimation[132] = 0U;
  chartInstance->c8_JITTransitionAnimation[133] = 0U;
  chartInstance->c8_JITTransitionAnimation[134] = 0U;
  chartInstance->c8_JITTransitionAnimation[135] = 0U;
  chartInstance->c8_JITTransitionAnimation[136] = 0U;
  chartInstance->c8_JITTransitionAnimation[137] = 0U;
  chartInstance->c8_JITTransitionAnimation[138] = 0U;
  chartInstance->c8_JITTransitionAnimation[139] = 0U;
  chartInstance->c8_JITTransitionAnimation[140] = 0U;
  chartInstance->c8_JITTransitionAnimation[141] = 0U;
  chartInstance->c8_JITTransitionAnimation[142] = 0U;
  chartInstance->c8_JITTransitionAnimation[143] = 0U;
  chartInstance->c8_JITTransitionAnimation[144] = 0U;
  chartInstance->c8_JITTransitionAnimation[145] = 0U;
  chartInstance->c8_JITTransitionAnimation[146] = 0U;
  chartInstance->c8_JITTransitionAnimation[147] = 0U;
  chartInstance->c8_JITTransitionAnimation[148] = 0U;
  chartInstance->c8_JITTransitionAnimation[149] = 0U;
  chartInstance->c8_JITTransitionAnimation[150] = 0U;
  chartInstance->c8_JITTransitionAnimation[151] = 0U;
  chartInstance->c8_JITTransitionAnimation[152] = 0U;
  chartInstance->c8_JITTransitionAnimation[153] = 0U;
  chartInstance->c8_JITTransitionAnimation[154] = 0U;
  chartInstance->c8_JITTransitionAnimation[155] = 0U;
  chartInstance->c8_JITTransitionAnimation[156] = 0U;
  chartInstance->c8_JITTransitionAnimation[157] = 0U;
  chartInstance->c8_JITTransitionAnimation[158] = 0U;
  chartInstance->c8_JITTransitionAnimation[159] = 0U;
  chartInstance->c8_JITTransitionAnimation[160] = 0U;
  chartInstance->c8_JITTransitionAnimation[161] = 0U;
  chartInstance->c8_JITTransitionAnimation[162] = 0U;
  chartInstance->c8_JITTransitionAnimation[163] = 0U;
  chartInstance->c8_JITTransitionAnimation[164] = 0U;
  chartInstance->c8_JITTransitionAnimation[165] = 0U;
  chartInstance->c8_JITTransitionAnimation[166] = 0U;
  chartInstance->c8_JITTransitionAnimation[167] = 0U;
  chartInstance->c8_JITTransitionAnimation[168] = 0U;
  chartInstance->c8_JITTransitionAnimation[169] = 0U;
  chartInstance->c8_JITTransitionAnimation[170] = 0U;
  chartInstance->c8_JITTransitionAnimation[171] = 0U;
  chartInstance->c8_JITTransitionAnimation[172] = 0U;
  chartInstance->c8_JITTransitionAnimation[173] = 0U;
  chartInstance->c8_JITTransitionAnimation[174] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 675U,
                    *chartInstance->c8_IN_TARGET_DOI_RAMP_UP);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 674U, (real_T)
                    *chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 673U,
                    *chartInstance->c8_AI_SPEED_2);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 672U,
                    *chartInstance->c8_AI_SPEED_1);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 671U,
                    *chartInstance->c8_DERIVATIVE_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 670U,
                    *chartInstance->c8_AI_ENGINE_SPEED);
  if (chartInstance->c8_temporalCounter_i1 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i1++;
  }

  if (chartInstance->c8_temporalCounter_i2 < 1U) {
    chartInstance->c8_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i3 < 1U) {
    chartInstance->c8_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i4 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i4++;
  }

  if (chartInstance->c8_temporalCounter_i5 < 1U) {
    chartInstance->c8_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i6 < 1U) {
    chartInstance->c8_temporalCounter_i6 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i6 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i7 < 1U) {
    chartInstance->c8_temporalCounter_i7 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i7 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i8 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i8++;
  }

  if (chartInstance->c8_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i9++;
  }

  if (chartInstance->c8_temporalCounter_i10 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i10++;
  }

  if (chartInstance->c8_temporalCounter_i11 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i11++;
  }

  if (chartInstance->c8_temporalCounter_i12 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i12++;
  }

  if (chartInstance->c8_temporalCounter_i13 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i13++;
  }

  if (chartInstance->c8_temporalCounter_i14 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i14++;
  }

  if (chartInstance->c8_temporalCounter_i15 < 15U) {
    chartInstance->c8_temporalCounter_i15 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i15 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i16 < 1U) {
    chartInstance->c8_temporalCounter_i16 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i16 + 1U);
  }

  if (chartInstance->c8_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i17++;
  }

  if (chartInstance->c8_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c8_temporalCounter_i18++;
  }

  if (chartInstance->c8_temporalCounter_i19 < 1U) {
    chartInstance->c8_temporalCounter_i19 = (uint8_T)((uint32_T)
      chartInstance->c8_temporalCounter_i19 + 1U);
  }

  c8_broadcast_Timer_c8_ECU_baseline_S(chartInstance);
  c8_update_jit_animation_c8_ECU_baseline_S(chartInstance);
  c8_do_animation_call_c8_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c8_update_jit_animation_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c8_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c8_is_INIT_PRO == c8_IN_INIT);
  chartInstance->c8_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c8_is_active_INIT_PRO == 1U);
  chartInstance->c8_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c8_is_LOOP_RPO == c8_IN_DEBUG);
  chartInstance->c8_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c8_is_active_LOOP_RPO == 1U);
  chartInstance->c8_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU == 1U);
  chartInstance->c8_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU ==
     c8_IN_INIT_PILOT_INJECTION_CTRL);
  chartInstance->c8_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU ==
     c8_IN_START_PILOT_INJECTION_CTRL_PRO);
  chartInstance->c8_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO ==
     c8_IN_START_PILOT_INJECTION_CTRL);
  chartInstance->c8_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c8_is_active_SPEED_BO_SF == 1U);
  chartInstance->c8_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c8_is_SPEED_BO_SF == c8_b_IN_INIT);
  chartInstance->c8_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c8_is_active_PRO == 1U);
  chartInstance->c8_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c8_is_SPEED_BO_SF == c8_IN_CKECK);
  chartInstance->c8_JITStateAnimation[12U] = (uint8_T)(chartInstance->c8_is_PRO ==
    c8_IN_ACTION_1);
  chartInstance->c8_JITStateAnimation[13U] = (uint8_T)(chartInstance->c8_is_PRO ==
    c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[14U] = (uint8_T)(chartInstance->c8_is_PRO ==
    c8_IN_READY);
  chartInstance->c8_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c8_is_active_DIESEL_CTRL_PRO == 1U);
  chartInstance->c8_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_CTRL_PRO == c8_IN_INIT_DIESEL_CTRL);
  chartInstance->c8_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_CTRL_PRO == c8_IN_START_DIESEL_CTRL_PRO);
  chartInstance->c8_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c8_is_START_DIESEL_CTRL_PRO == c8_IN_START_DIESEL_CTRL);
  chartInstance->c8_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c8_is_active_PILOT_DURATION_INIT_RUN == 1U);
  chartInstance->c8_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c8_is_PILOT_DURATION_INIT_RUN == c8_IN_PILOT_DURTION);
  chartInstance->c8_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c8_is_SPEED_BO_SF == c8_IN_DELAY_SET);
  chartInstance->c8_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c8_is_SPEED_BO_SF == c8_IN_DELAY_SET1);
  chartInstance->c8_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c8_is_active_MAPPING_4 == 1U);
  chartInstance->c8_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c8_is_MAPPING_4 == c8_IN_CONVER);
  chartInstance->c8_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c8_is_active_AFTER_OUT_RESET_SPEED_START == 1U);
  chartInstance->c8_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START == c8_IN_CKECK);
  chartInstance->c8_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c8_b_is_active_PRO == 1U);
  chartInstance->c8_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c8_c_is_PRO == c8_IN_ACTION_1);
  chartInstance->c8_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c8_c_is_PRO == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c8_c_is_PRO == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c8_is_active_SPEED_CB_OPEN == 1U);
  chartInstance->c8_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c8_is_SPEED_CB_OPEN == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c8_is_SPEED_CB_OPEN == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c8_e_is_CHECK == c8_IN_WAITING);
  chartInstance->c8_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c8_e_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c8_e_is_CHECK == c8_b_IN_READY);
  chartInstance->c8_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c8_is_active_SPEED_DEV_H_PRO == 1U);
  chartInstance->c8_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c8_is_SPEED_DEV_H_PRO == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c8_is_SPEED_DEV_H_PRO == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c8_f_is_CHECK == c8_IN_WAITING);
  chartInstance->c8_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c8_f_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c8_f_is_CHECK == c8_b_IN_READY);
  chartInstance->c8_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c8_is_active_CB_STATUS_2 == 1U);
  chartInstance->c8_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c8_is_active_CB_STATUS_1 == 1U);
  chartInstance->c8_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c8_is_CB_STATUS_2 == c8_IN_CB_ON);
  chartInstance->c8_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c8_is_CB_STATUS_2 == c8_IN_LOAD_REDUCK);
  chartInstance->c8_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c8_is_CB_STATUS_2 == c8_IN_CB_OFF);
  chartInstance->c8_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c8_is_CB_STATUS_1 == c8_IN_INIT);
  chartInstance->c8_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c8_is_active_GAS_CTRL_PRO == 1U);
  chartInstance->c8_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c8_is_GAS_CTRL_PRO == c8_IN_INIT_GAS_CTRL);
  chartInstance->c8_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c8_is_GAS_CTRL_PRO == c8_IN_START_GAS_CTRL_PRO);
  chartInstance->c8_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c8_is_START_GAS_CTRL_PRO == c8_IN_START_GAS_CTRL);
  chartInstance->c8_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c8_is_active_LOAD_STEP == 1U);
  chartInstance->c8_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c8_is_active_WG_CLOSE == 1U);
  chartInstance->c8_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c8_is_active_LOAD_STEP_SPEED_I_PRO == 1U);
  chartInstance->c8_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c8_is_active_PILOT_DURATION == 1U);
  chartInstance->c8_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c8_is_WG_CLOSE == c8_IN_CHECK1);
  chartInstance->c8_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c8_is_WG_CLOSE == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c8_is_WG_CLOSE == c8_c_IN_INIT);
  chartInstance->c8_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c8_is_CHECK1 == c8_IN_READY1);
  chartInstance->c8_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c8_is_CHECK1 == c8_IN_DLEAY3);
  chartInstance->c8_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c8_is_CHECK1 == c8_IN_ACTION1);
  chartInstance->c8_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c8_is_CHECK1 == c8_IN_DELAY2);
  chartInstance->c8_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c8_is_CHECK == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c8_is_CHECK == c8_IN_DELAY1);
  chartInstance->c8_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c8_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c8_is_active_PILOT_RETARD == 1U);
  chartInstance->c8_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c8_c_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c8_b_is_CHECK == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c8_b_is_CHECK == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c8_is_PILOT_DURATION == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c8_b_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c8_is_PILOT_DURATION == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c8_c_is_CHECK == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c8_c_is_CHECK == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c8_is_PILOT_RETARD == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c8_d_is_CHECK == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c8_d_is_CHECK == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c8_is_PILOT_RETARD == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c8_d_is_CHECK == c8_IN_ACTION);
  chartInstance->c8_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c8_is_active_STABLE_CA_BLK == 1U);
  chartInstance->c8_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c8_is_STABLE_CHECK == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c8_b_is_PRO == c8_IN_STABLE_CHECK);
  chartInstance->c8_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c8_b_is_PRO == c8_IN_ACTION_1);
  chartInstance->c8_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c8_is_STABLE_CA_BLK == c8_IN_PRO);
  chartInstance->c8_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c8_is_STABLE_CA_BLK == c8_IN_INIT);
  chartInstance->c8_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c8_is_STABLE_CHECK == c8_IN_ACTION_2);
  chartInstance->c8_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c8_is_STABLE_CHECK == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c8_b_is_PRO == c8_IN_READY);
  chartInstance->c8_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c8_is_active_DIESEL_PRESET == 1U);
  chartInstance->c8_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_PRESET == c8_IN_DIESEL_PRESET_RESET);
  chartInstance->c8_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_PRESET == c8_IN_DIESEL_PRESET_SAVED);
  chartInstance->c8_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c8_b_is_PRO == c8_IN_DELAY);
  chartInstance->c8_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c8_is_ACTUATOR_STARTER_GRU == c8_IN_RUN);
  chartInstance->c8_JITStateAnimation[98U] = (uint8_T)(chartInstance->c8_is_RUN ==
    c8_IN_TIME_OUT);
  chartInstance->c8_JITStateAnimation[99U] = (uint8_T)(chartInstance->c8_is_RUN ==
    c8_IN_ACT);
  chartInstance->c8_JITStateAnimation[100U] = (uint8_T)(chartInstance->c8_is_ACT
    == c8_b_IN_RUN);
  chartInstance->c8_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c8_is_ACTUATOR_STARTER_GRU == c8_IN_INIT);
  chartInstance->c8_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c8_is_ACTUATOR_STARTER_GRU == c8_IN_START);
  chartInstance->c8_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c8_is_active_ACTUATOR_STARTER_GRU == 1U);
  chartInstance->c8_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO == 1U);
  chartInstance->c8_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO == c8_IN_DELAY2);
  chartInstance->c8_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO == c8_IN_CHECK);
  chartInstance->c8_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO == c8_d_IN_INIT);
  chartInstance->c8_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO == 1U);
  chartInstance->c8_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO ==
     c8_IN_DIESEL_GLOBAL_TIMING_HFO);
  chartInstance->c8_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO == c8_b_IN_DELAY1);
}

static void c8_do_animation_call_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c8_ab_y = NULL;
  const mxArray *c8_ac_y = NULL;
  const mxArray *c8_b_y = NULL;
  const mxArray *c8_bb_y = NULL;
  const mxArray *c8_bc_y = NULL;
  const mxArray *c8_c_y = NULL;
  const mxArray *c8_cb_y = NULL;
  const mxArray *c8_cc_y = NULL;
  const mxArray *c8_d_y = NULL;
  const mxArray *c8_db_y = NULL;
  const mxArray *c8_dc_y = NULL;
  const mxArray *c8_e_y = NULL;
  const mxArray *c8_eb_y = NULL;
  const mxArray *c8_ec_y = NULL;
  const mxArray *c8_f_y = NULL;
  const mxArray *c8_fb_y = NULL;
  const mxArray *c8_fc_y = NULL;
  const mxArray *c8_g_y = NULL;
  const mxArray *c8_gb_y = NULL;
  const mxArray *c8_gc_y = NULL;
  const mxArray *c8_h_y = NULL;
  const mxArray *c8_hb_y = NULL;
  const mxArray *c8_hc_y = NULL;
  const mxArray *c8_i_y = NULL;
  const mxArray *c8_ib_y = NULL;
  const mxArray *c8_ic_y = NULL;
  const mxArray *c8_j_y = NULL;
  const mxArray *c8_jb_y = NULL;
  const mxArray *c8_jc_y = NULL;
  const mxArray *c8_k_y = NULL;
  const mxArray *c8_kb_y = NULL;
  const mxArray *c8_kc_y = NULL;
  const mxArray *c8_l_y = NULL;
  const mxArray *c8_lb_y = NULL;
  const mxArray *c8_lc_y = NULL;
  const mxArray *c8_m_y = NULL;
  const mxArray *c8_mb_y = NULL;
  const mxArray *c8_mc_y = NULL;
  const mxArray *c8_n_y = NULL;
  const mxArray *c8_nb_y = NULL;
  const mxArray *c8_nc_y = NULL;
  const mxArray *c8_o_y = NULL;
  const mxArray *c8_ob_y = NULL;
  const mxArray *c8_oc_y = NULL;
  const mxArray *c8_p_y = NULL;
  const mxArray *c8_pb_y = NULL;
  const mxArray *c8_pc_y = NULL;
  const mxArray *c8_q_y = NULL;
  const mxArray *c8_qb_y = NULL;
  const mxArray *c8_qc_y = NULL;
  const mxArray *c8_r_y = NULL;
  const mxArray *c8_rb_y = NULL;
  const mxArray *c8_rc_y = NULL;
  const mxArray *c8_s_y = NULL;
  const mxArray *c8_sb_y = NULL;
  const mxArray *c8_sc_y = NULL;
  const mxArray *c8_st;
  const mxArray *c8_t_y = NULL;
  const mxArray *c8_tb_y = NULL;
  const mxArray *c8_tc_y = NULL;
  const mxArray *c8_u_y = NULL;
  const mxArray *c8_ub_y = NULL;
  const mxArray *c8_uc_y = NULL;
  const mxArray *c8_v_y = NULL;
  const mxArray *c8_vb_y = NULL;
  const mxArray *c8_w_y = NULL;
  const mxArray *c8_wb_y = NULL;
  const mxArray *c8_x_y = NULL;
  const mxArray *c8_xb_y = NULL;
  const mxArray *c8_y = NULL;
  const mxArray *c8_y_y = NULL;
  const mxArray *c8_yb_y = NULL;
  c8_st = NULL;
  c8_st = NULL;
  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_createcellmatrix(119, 1), false);
  c8_b_y = NULL;
  sf_mex_assign(&c8_b_y, sf_mex_create("y",
    chartInstance->c8_AO_MAIN_FUEL_ACTUATOR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 0, c8_b_y);
  c8_c_y = NULL;
  sf_mex_assign(&c8_c_y, sf_mex_create("y",
    chartInstance->c8_DIESEL_PRESET_SAVE_SIG, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 1, c8_c_y);
  c8_d_y = NULL;
  sf_mex_assign(&c8_d_y, sf_mex_create("y", chartInstance->c8_DIESEL_PRESET_SIG,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 2, c8_d_y);
  c8_e_y = NULL;
  sf_mex_assign(&c8_e_y, sf_mex_create("y", *chartInstance->c8_ICP_AO, 0, 0U, 1U,
    0U, 1, 4), false);
  sf_mex_setcell(c8_y, 3, c8_e_y);
  c8_f_y = NULL;
  sf_mex_assign(&c8_f_y, sf_mex_create("y",
    *chartInstance->c8_ICP_DO_PILOT_SOGAV_START, 0, 0U, 1U, 0U, 1, 2), false);
  sf_mex_setcell(c8_y, 4, c8_f_y);
  c8_g_y = NULL;
  sf_mex_assign(&c8_g_y, sf_mex_create("y", *chartInstance->c8_MEM_DDEBUG, 0, 0U,
    1U, 0U, 1, 20), false);
  sf_mex_setcell(c8_y, 5, c8_g_y);
  c8_h_y = NULL;
  sf_mex_assign(&c8_h_y, sf_mex_create("y", *chartInstance->c8_MEM_DEBUG, 0, 0U,
    1U, 0U, 1, 20), false);
  sf_mex_setcell(c8_y, 6, c8_h_y);
  c8_i_y = NULL;
  sf_mex_assign(&c8_i_y, sf_mex_create("y",
    chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 7, c8_i_y);
  c8_j_y = NULL;
  sf_mex_assign(&c8_j_y, sf_mex_create("y", chartInstance->c8_OUT_LOAD_RDUCK_CK,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 8, c8_j_y);
  c8_k_y = NULL;
  sf_mex_assign(&c8_k_y, sf_mex_create("y", chartInstance->c8_OUT_PILOTINDU, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 9, c8_k_y);
  c8_l_y = NULL;
  sf_mex_assign(&c8_l_y, sf_mex_create("y", *chartInstance->c8_OUT_PILOT_OFFSET,
    0, 0U, 1U, 0U, 1, 2), false);
  sf_mex_setcell(c8_y, 10, c8_l_y);
  c8_m_y = NULL;
  sf_mex_assign(&c8_m_y, sf_mex_create("y", *chartInstance->c8_OUT_RESET_SPEED,
    11, 0U, 1U, 0U, 1, 3), false);
  sf_mex_setcell(c8_y, 11, c8_m_y);
  c8_n_y = NULL;
  sf_mex_assign(&c8_n_y, sf_mex_create("y",
    chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 12, c8_n_y);
  c8_o_y = NULL;
  sf_mex_assign(&c8_o_y, sf_mex_create("y", chartInstance->c8_OUT_SELECT_LOAD_WG,
    11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 13, c8_o_y);
  c8_p_y = NULL;
  sf_mex_assign(&c8_p_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 14, c8_p_y);
  c8_q_y = NULL;
  sf_mex_assign(&c8_q_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 15, c8_q_y);
  c8_r_y = NULL;
  sf_mex_assign(&c8_r_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 16, c8_r_y);
  c8_s_y = NULL;
  sf_mex_assign(&c8_s_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_PF_TEST_CTRL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 17, c8_s_y);
  c8_t_y = NULL;
  sf_mex_assign(&c8_t_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 18, c8_t_y);
  c8_u_y = NULL;
  sf_mex_assign(&c8_u_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_PID_CYL_BAL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 19, c8_u_y);
  c8_v_y = NULL;
  sf_mex_assign(&c8_v_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL, 11, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 20, c8_v_y);
  c8_w_y = NULL;
  sf_mex_assign(&c8_w_y, sf_mex_create("y",
    chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 21, c8_w_y);
  c8_x_y = NULL;
  sf_mex_assign(&c8_x_y, sf_mex_create("y", chartInstance->c8_OUT_TARGET_DOI, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 22, c8_x_y);
  c8_y_y = NULL;
  sf_mex_assign(&c8_y_y, sf_mex_create("y", chartInstance->c8_RACKPOS, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c8_y, 23, c8_y_y);
  c8_ab_y = NULL;
  sf_mex_assign(&c8_ab_y, sf_mex_create("y",
    &chartInstance->c8_AO_GAS_IN_DURATION, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 24, c8_ab_y);
  c8_bb_y = NULL;
  sf_mex_assign(&c8_bb_y, sf_mex_create("y",
    &chartInstance->c8_AO_GAS_IN_START_ANGLE, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 25, c8_bb_y);
  c8_cb_y = NULL;
  sf_mex_assign(&c8_cb_y, sf_mex_create("y",
    &chartInstance->c8_AO_PILOT_IN_DURATION, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 26, c8_cb_y);
  c8_db_y = NULL;
  sf_mex_assign(&c8_db_y, sf_mex_create("y",
    &chartInstance->c8_AO_PILOT_IN_START_ANGLE, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 27, c8_db_y);
  c8_eb_y = NULL;
  sf_mex_assign(&c8_eb_y, sf_mex_create("y", &chartInstance->c8_LOAD_TEMP, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 28, c8_eb_y);
  c8_fb_y = NULL;
  sf_mex_assign(&c8_fb_y, sf_mex_create("y",
    &chartInstance->c8_MEM_GAS_OUT_LIMIT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 29, c8_fb_y);
  c8_gb_y = NULL;
  sf_mex_assign(&c8_gb_y, sf_mex_create("y", &chartInstance->c8_MIN_AI_SPEED_BO,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 30, c8_gb_y);
  c8_hb_y = NULL;
  sf_mex_assign(&c8_hb_y, sf_mex_create("y",
    &chartInstance->c8_OUT_LOAD_STEP_SPEED_I, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 31, c8_hb_y);
  c8_ib_y = NULL;
  sf_mex_assign(&c8_ib_y, sf_mex_create("y", &chartInstance->c8_SPD_DEV_CB_OPEN,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 32, c8_ib_y);
  c8_jb_y = NULL;
  sf_mex_assign(&c8_jb_y, sf_mex_create("y", &chartInstance->c8_STABLE_CHECK, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 33, c8_jb_y);
  c8_kb_y = NULL;
  sf_mex_assign(&c8_kb_y, sf_mex_create("y",
    &chartInstance->c8_TIME_SPD_CTRL_RESET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 34, c8_kb_y);
  c8_lb_y = NULL;
  sf_mex_assign(&c8_lb_y, sf_mex_create("y",
    &chartInstance->c8_XFER_GAS_TO_DIESEL_CHECK, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 35, c8_lb_y);
  c8_mb_y = NULL;
  sf_mex_assign(&c8_mb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_c8_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 36, c8_mb_y);
  c8_nb_y = NULL;
  sf_mex_assign(&c8_nb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_INIT_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 37, c8_nb_y);
  c8_ob_y = NULL;
  sf_mex_assign(&c8_ob_y, sf_mex_create("y",
    &chartInstance->c8_is_active_LOOP_RPO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 38, c8_ob_y);
  c8_pb_y = NULL;
  sf_mex_assign(&c8_pb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c8_y, 39, c8_pb_y);
  c8_qb_y = NULL;
  sf_mex_assign(&c8_qb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_SPEED_BO_SF, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 40, c8_qb_y);
  c8_rb_y = NULL;
  sf_mex_assign(&c8_rb_y, sf_mex_create("y", &chartInstance->c8_is_active_PRO, 3,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 41, c8_rb_y);
  c8_sb_y = NULL;
  sf_mex_assign(&c8_sb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_DIESEL_CTRL_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 42, c8_sb_y);
  c8_tb_y = NULL;
  sf_mex_assign(&c8_tb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_PILOT_DURATION_INIT_RUN, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c8_y, 43, c8_tb_y);
  c8_ub_y = NULL;
  sf_mex_assign(&c8_ub_y, sf_mex_create("y",
    &chartInstance->c8_is_active_MAPPING_4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 44, c8_ub_y);
  c8_vb_y = NULL;
  sf_mex_assign(&c8_vb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_AFTER_OUT_RESET_SPEED_START, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c8_y, 45, c8_vb_y);
  c8_wb_y = NULL;
  sf_mex_assign(&c8_wb_y, sf_mex_create("y", &chartInstance->c8_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 46, c8_wb_y);
  c8_xb_y = NULL;
  sf_mex_assign(&c8_xb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_SPEED_CB_OPEN, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 47, c8_xb_y);
  c8_yb_y = NULL;
  sf_mex_assign(&c8_yb_y, sf_mex_create("y",
    &chartInstance->c8_is_active_SPEED_DEV_H_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 48, c8_yb_y);
  c8_ac_y = NULL;
  sf_mex_assign(&c8_ac_y, sf_mex_create("y",
    &chartInstance->c8_is_active_CB_STATUS_2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 49, c8_ac_y);
  c8_bc_y = NULL;
  sf_mex_assign(&c8_bc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_CB_STATUS_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 50, c8_bc_y);
  c8_cc_y = NULL;
  sf_mex_assign(&c8_cc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_GAS_CTRL_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 51, c8_cc_y);
  c8_dc_y = NULL;
  sf_mex_assign(&c8_dc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_LOAD_STEP, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 52, c8_dc_y);
  c8_ec_y = NULL;
  sf_mex_assign(&c8_ec_y, sf_mex_create("y",
    &chartInstance->c8_is_active_WG_CLOSE, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 53, c8_ec_y);
  c8_fc_y = NULL;
  sf_mex_assign(&c8_fc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_LOAD_STEP_SPEED_I_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 54, c8_fc_y);
  c8_gc_y = NULL;
  sf_mex_assign(&c8_gc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_PILOT_DURATION, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 55, c8_gc_y);
  c8_hc_y = NULL;
  sf_mex_assign(&c8_hc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_PILOT_RETARD, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 56, c8_hc_y);
  c8_ic_y = NULL;
  sf_mex_assign(&c8_ic_y, sf_mex_create("y",
    &chartInstance->c8_is_active_STABLE_CA_BLK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 57, c8_ic_y);
  c8_jc_y = NULL;
  sf_mex_assign(&c8_jc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_DIESEL_PRESET, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 58, c8_jc_y);
  c8_kc_y = NULL;
  sf_mex_assign(&c8_kc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_ACTUATOR_STARTER_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 59, c8_kc_y);
  c8_lc_y = NULL;
  sf_mex_assign(&c8_lc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c8_y, 60, c8_lc_y);
  c8_mc_y = NULL;
  sf_mex_assign(&c8_mc_y, sf_mex_create("y",
    &chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c8_y, 61, c8_mc_y);
  sf_mex_setcell(c8_y, 62, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_INIT_PRO));
  sf_mex_setcell(c8_y, 63, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_LOOP_RPO));
  sf_mex_setcell(c8_y, 64, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU));
  sf_mex_setcell(c8_y, 65, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO));
  sf_mex_setcell(c8_y, 66, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_SPEED_BO_SF));
  sf_mex_setcell(c8_y, 67, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_PRO));
  sf_mex_setcell(c8_y, 68, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_DIESEL_CTRL_PRO));
  sf_mex_setcell(c8_y, 69, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_START_DIESEL_CTRL_PRO));
  sf_mex_setcell(c8_y, 70, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_PILOT_DURATION_INIT_RUN));
  sf_mex_setcell(c8_y, 71, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_MAPPING_4));
  sf_mex_setcell(c8_y, 72, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START));
  sf_mex_setcell(c8_y, 73, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_c_is_PRO));
  sf_mex_setcell(c8_y, 74, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_SPEED_CB_OPEN));
  sf_mex_setcell(c8_y, 75, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_e_is_CHECK));
  sf_mex_setcell(c8_y, 76, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_SPEED_DEV_H_PRO));
  sf_mex_setcell(c8_y, 77, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_f_is_CHECK));
  sf_mex_setcell(c8_y, 78, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_CB_STATUS_2));
  sf_mex_setcell(c8_y, 79, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_CB_STATUS_1));
  sf_mex_setcell(c8_y, 80, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_GAS_CTRL_PRO));
  sf_mex_setcell(c8_y, 81, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_START_GAS_CTRL_PRO));
  sf_mex_setcell(c8_y, 82, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_WG_CLOSE));
  sf_mex_setcell(c8_y, 83, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO));
  sf_mex_setcell(c8_y, 84, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_PILOT_DURATION));
  sf_mex_setcell(c8_y, 85, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_CHECK1));
  sf_mex_setcell(c8_y, 86, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_CHECK));
  sf_mex_setcell(c8_y, 87, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_PILOT_RETARD));
  sf_mex_setcell(c8_y, 88, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_c_is_CHECK));
  sf_mex_setcell(c8_y, 89, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_b_is_CHECK));
  sf_mex_setcell(c8_y, 90, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_d_is_CHECK));
  sf_mex_setcell(c8_y, 91, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_STABLE_CA_BLK));
  sf_mex_setcell(c8_y, 92, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_STABLE_CHECK));
  sf_mex_setcell(c8_y, 93, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_b_is_PRO));
  sf_mex_setcell(c8_y, 94, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_DIESEL_PRESET));
  sf_mex_setcell(c8_y, 95, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_RUN));
  sf_mex_setcell(c8_y, 96, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_ACT));
  sf_mex_setcell(c8_y, 97, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_ACTUATOR_STARTER_GRU));
  sf_mex_setcell(c8_y, 98, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO));
  sf_mex_setcell(c8_y, 99, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO));
  c8_nc_y = NULL;
  sf_mex_assign(&c8_nc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 100, c8_nc_y);
  c8_oc_y = NULL;
  sf_mex_assign(&c8_oc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i7, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 101, c8_oc_y);
  c8_pc_y = NULL;
  sf_mex_assign(&c8_pc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 102, c8_pc_y);
  c8_qc_y = NULL;
  sf_mex_assign(&c8_qc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 103, c8_qc_y);
  c8_rc_y = NULL;
  sf_mex_assign(&c8_rc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i19, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 104, c8_rc_y);
  sf_mex_setcell(c8_y, 105, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i13));
  sf_mex_setcell(c8_y, 106, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i17));
  c8_sc_y = NULL;
  sf_mex_assign(&c8_sc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i16, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 107, c8_sc_y);
  c8_tc_y = NULL;
  sf_mex_assign(&c8_tc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i6, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 108, c8_tc_y);
  sf_mex_setcell(c8_y, 109, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i9));
  sf_mex_setcell(c8_y, 110, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i10));
  sf_mex_setcell(c8_y, 111, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i11));
  c8_uc_y = NULL;
  sf_mex_assign(&c8_uc_y, sf_mex_create("y",
    &chartInstance->c8_temporalCounter_i15, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c8_y, 112, c8_uc_y);
  sf_mex_setcell(c8_y, 113, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i14));
  sf_mex_setcell(c8_y, 114, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i18));
  sf_mex_setcell(c8_y, 115, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i12));
  sf_mex_setcell(c8_y, 116, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i1));
  sf_mex_setcell(c8_y, 117, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i4));
  sf_mex_setcell(c8_y, 118, c8_emlrt_marshallOut(chartInstance,
    chartInstance->c8_temporalCounter_i8));
  sf_mex_assign(&c8_st, c8_y, false);
  return c8_st;
}

static void set_sim_state_c8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_st)
{
  chartInstance->c8_doneDoubleBufferReInit = true;
  c8_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_st));
  chartInstance->c8_doSetSimStateSideEffects = 1U;
  c8_update_jit_animation_c8_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c8_st);
}

static void c8_initialize_debuginfo_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c8_sv[24] = { "DDEBUG", "Debug", "GAS_Injection_Timing",
    "CMEM_LINEAR", "control_value", "CPARA", "CREF", "MEM_TARGET_FSR",
    "MEM_TARGET_DOI", "MEM_SET_GAS_DOI", "MEM_ACTUAL_FSR", "MEM_TARGET_RAMP_FSR",
    "GAS_Injection_Duration", "MEM_TARGET_DOI_RAMP_UP", "MEM_SPEED_ERR",
    "MEM_AVR_AO_MAIN_FUEL_ACTUATOR", "MP_Injection_Timing", "CMEM_CCO_CURR",
    "CMEM_CCO_MIN_N", "MP_Injection_Duration", "CSF_EN", "CSF_T",
    "CMEM_REF_CHARGE_AIR_PR", "CREF_CB" };

  int32_T c8_i;
  int32_T c8_i1;
  uint32_T c8_uv[24];
  uint32_T c8_uv1[24];
  void *c8_rv[24];
  void *c8_rv1[24];
  void *c8_rv2[24];
  c8_rv[0] = (void *)&c8_sf_marshallIn_matrix30_real_T;
  c8_rv[1] = (void *)&c8_sf_marshallIn_matrix20_real_T;
  c8_rv[2] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[3] = (void *)&c8_sf_marshallIn_matrix20_real_T;
  c8_rv[4] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[5] = (void *)&c8_sf_marshallIn_matrix5000_real_T;
  c8_rv[6] = (void *)&c8_sf_marshallIn_matrix600_real_T;
  c8_rv[7] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[8] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[9] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[10] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[11] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[12] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[13] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[14] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[15] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[16] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[17] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[18] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[19] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[20] = (void *)&c8_sf_marshallIn_matrix600_boolean_T;
  c8_rv[21] = (void *)&c8_sf_marshallIn_matrix600_real_T;
  c8_rv[22] = (void *)&c8_sf_marshallIn_real_T;
  c8_rv[23] = (void *)&c8_sf_marshallIn_uint16_T;
  c8_rv1[0] = (void *)&c8_sf_marshallOut_matrix30_real_T;
  c8_rv1[1] = (void *)&c8_sf_marshallOut_matrix20_real_T;
  c8_rv1[2] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[3] = (void *)&c8_sf_marshallOut_matrix20_real_T;
  c8_rv1[4] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[5] = (void *)&c8_sf_marshallOut_matrix5000_real_T;
  c8_rv1[6] = (void *)&c8_sf_marshallOut_matrix600_real_T;
  c8_rv1[7] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[8] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[9] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[10] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[11] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[12] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[13] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[14] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[15] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[16] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[17] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[18] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[19] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[20] = (void *)&c8_sf_marshallOut_matrix600_boolean_T;
  c8_rv1[21] = (void *)&c8_sf_marshallOut_matrix600_real_T;
  c8_rv1[22] = (void *)&c8_sf_marshallOut_real_T;
  c8_rv1[23] = (void *)&c8_sf_marshallOut_uint16_T;
  c8_rv2[0] = (void *)chartInstance->c8_DDEBUG;
  c8_rv2[1] = (void *)chartInstance->c8_Debug;
  c8_rv2[2] = (void *)chartInstance->c8_GAS_Injection_Timing;
  c8_rv2[3] = (void *)chartInstance->c8_CMEM_LINEAR;
  c8_rv2[4] = (void *)chartInstance->c8_control_value;
  c8_rv2[5] = (void *)chartInstance->c8_CPARA;
  c8_rv2[6] = (void *)chartInstance->c8_CREF;
  c8_rv2[7] = (void *)chartInstance->c8_MEM_TARGET_FSR;
  c8_rv2[8] = (void *)chartInstance->c8_MEM_TARGET_DOI;
  c8_rv2[9] = (void *)chartInstance->c8_MEM_SET_GAS_DOI;
  c8_rv2[10] = (void *)chartInstance->c8_MEM_ACTUAL_FSR;
  c8_rv2[11] = (void *)chartInstance->c8_MEM_TARGET_RAMP_FSR;
  c8_rv2[12] = (void *)chartInstance->c8_GAS_Injection_Duration;
  c8_rv2[13] = (void *)chartInstance->c8_MEM_TARGET_DOI_RAMP_UP;
  c8_rv2[14] = (void *)chartInstance->c8_MEM_SPEED_ERR;
  c8_rv2[15] = (void *)chartInstance->c8_MEM_AVR_AO_MAIN_FUEL_ACTUATOR;
  c8_rv2[16] = (void *)chartInstance->c8_MP_Injection_Timing;
  c8_rv2[17] = (void *)chartInstance->c8_CMEM_CCO_CURR;
  c8_rv2[18] = (void *)chartInstance->c8_CMEM_CCO_MIN_N;
  c8_rv2[19] = (void *)chartInstance->c8_MP_Injection_Duration;
  c8_rv2[20] = (void *)chartInstance->c8_CSF_EN;
  c8_rv2[21] = (void *)chartInstance->c8_CSF_T;
  c8_rv2[22] = (void *)chartInstance->c8_CMEM_REF_CHARGE_AIR_PR;
  c8_rv2[23] = (void *)chartInstance->c8_CREF_CB;
  for (c8_i = 0; c8_i < 24; c8_i++) {
    c8_uv[c8_i] = 0U;
  }

  for (c8_i1 = 0; c8_i1 < 24; c8_i1++) {
    c8_uv1[c8_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c8_RuntimeVar, 0U, 24U, c8_sv,
    c8_uv, &c8_rv2[0U], &c8_rv1[0U], &c8_rv[0U], c8_uv1);
}

static void initSimStructsc8_ECU_baseline_S(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c8_enter_internal_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  chartInstance->c8_is_active_INIT_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[0U] = 1U;
  chartInstance->c8_is_INIT_PRO = c8_IN_INIT;
  FUNC_LOOKUPTABLE_INIT_vR35E9EUY4DoxbW6NTV10F();
  chartInstance->c8_is_active_LOOP_RPO = 1U;
  chartInstance->c8_JITTransitionAnimation[1U] = 1U;
  chartInstance->c8_is_LOOP_RPO = c8_IN_DEBUG;
  chartInstance->c8_temporalCounter_i2 = 0U;
  c8_enter_atomic_DEBUG(chartInstance);
  chartInstance->c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU = 1U;
  chartInstance->c8_JITTransitionAnimation[4U] = 1U;
  chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU =
    c8_IN_INIT_PILOT_INJECTION_CTRL;
  c8_enter_atomic_INIT_PILOT_INJECTION_CTRL(chartInstance);
  chartInstance->c8_is_active_SPEED_BO_SF = 1U;
  chartInstance->c8_JITTransitionAnimation[12U] = 1U;
  chartInstance->c8_is_SPEED_BO_SF = c8_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
    (chartInstance->S, 593U, 10, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)] =
    false;
  chartInstance->c8_is_active_DIESEL_CTRL_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[26U] = 1U;
  chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_INIT_DIESEL_CTRL;
  c8_enter_atomic_INIT_DIESEL_CTRL(chartInstance);
  chartInstance->c8_is_active_PILOT_DURATION_INIT_RUN = 1U;
  chartInstance->c8_JITTransitionAnimation[33U] = 1U;
  chartInstance->c8_is_PILOT_DURATION_INIT_RUN = c8_IN_PILOT_DURTION;
  chartInstance->c8_temporalCounter_i3 = 0U;
  chartInstance->c8_is_active_MAPPING_4 = 1U;
  chartInstance->c8_JITTransitionAnimation[46U] = 1U;
  chartInstance->c8_is_MAPPING_4 = c8_IN_CONVER;
  chartInstance->c8_temporalCounter_i19 = 0U;
  chartInstance->c8_is_active_AFTER_OUT_RESET_SPEED_START = 1U;
  chartInstance->c8_JITTransitionAnimation[52U] = 1U;
  chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_d_IN_INIT;
  chartInstance->c8_is_active_CB_STATUS_1 = 1U;
  chartInstance->c8_JITTransitionAnimation[74U] = 1U;
  chartInstance->c8_is_CB_STATUS_1 = c8_IN_INIT;
  chartInstance->c8_temporalCounter_i16 = 0U;
  chartInstance->c8_is_active_CB_STATUS_2 = 1U;
  chartInstance->c8_JITTransitionAnimation[80U] = 1U;
  chartInstance->c8_is_CB_STATUS_2 = c8_IN_CB_OFF;
  sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK = 0U;
  chartInstance->c8_is_active_SPEED_CB_OPEN = 1U;
  chartInstance->c8_JITTransitionAnimation[59U] = 1U;
  chartInstance->c8_is_SPEED_CB_OPEN = c8_d_IN_INIT;
  (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
  for (c8_i = 0; c8_i < 3; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i]);
  }

  sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
  chartInstance->c8_is_active_SPEED_DEV_H_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[66U] = 1U;
  chartInstance->c8_is_SPEED_DEV_H_PRO = c8_d_IN_INIT;
  (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
  for (c8_i1 = 0; c8_i1 < 3; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i1]);
  }

  sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
  chartInstance->c8_is_active_GAS_CTRL_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[85U] = 1U;
  chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_INIT_GAS_CTRL;
  c8_enter_atomic_INIT_GAS_CTRL(chartInstance);
  chartInstance->c8_is_active_LOAD_STEP = 1U;
  chartInstance->c8_is_active_WG_CLOSE = 1U;
  chartInstance->c8_JITTransitionAnimation[98U] = 1U;
  chartInstance->c8_is_WG_CLOSE = c8_c_IN_INIT;
  *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                    *chartInstance->c8_OUT_SELECT_LOAD_WG);
  sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
  sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
  chartInstance->c8_is_active_PILOT_RETARD = 1U;
  chartInstance->c8_JITTransitionAnimation[127U] = 1U;
  chartInstance->c8_is_PILOT_RETARD = c8_d_IN_INIT;
  (*chartInstance->c8_OUT_PILOT_OFFSET)[0] = 0.0;
  for (c8_i2 = 0; c8_i2 < 2; c8_i2++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                      (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i2]);
  }

  chartInstance->c8_is_active_PILOT_DURATION = 1U;
  chartInstance->c8_JITTransitionAnimation[102U] = 1U;
  chartInstance->c8_is_PILOT_DURATION = c8_d_IN_INIT;
  (*chartInstance->c8_OUT_PILOT_OFFSET)[1] = 0.0;
  for (c8_i3 = 0; c8_i3 < 2; c8_i3++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                      (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i3]);
  }

  chartInstance->c8_is_active_LOAD_STEP_SPEED_I_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[100U] = 1U;
  chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_d_IN_INIT;
  chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                    chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
  chartInstance->c8_is_active_STABLE_CA_BLK = 1U;
  chartInstance->c8_JITTransitionAnimation[132U] = 1U;
  chartInstance->c8_is_STABLE_CA_BLK = c8_IN_INIT;
  *chartInstance->c8_DIESEL_PRESET_SIG = 0.0;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 695U,
                    *chartInstance->c8_DIESEL_PRESET_SIG);
  chartInstance->c8_STABLE_CHECK = 0.0;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                    chartInstance->c8_STABLE_CHECK);
  chartInstance->c8_is_active_DIESEL_PRESET = 1U;
  chartInstance->c8_JITTransitionAnimation[143U] = 1U;
  chartInstance->c8_is_DIESEL_PRESET = c8_IN_DIESEL_PRESET_SAVED;
  *chartInstance->c8_DIESEL_PRESET_SAVE_SIG = 1.0;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 696U,
                    *chartInstance->c8_DIESEL_PRESET_SAVE_SIG);
  chartInstance->c8_is_active_ACTUATOR_STARTER_GRU = 1U;
  chartInstance->c8_JITTransitionAnimation[146U] = 1U;
  chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_INIT;
  sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 0U;
  chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO = 1U;
  chartInstance->c8_JITTransitionAnimation[162U] = 1U;
  chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_d_IN_INIT;
  *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = false;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 699U, (real_T)
                    *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF);
}

static void c8_enter_atomic_DEBUG(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[0] = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL];
  for (c8_i = 0; c8_i < 2; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 679U,
                      (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[c8_i]);
  }

  (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[1] = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL];
  for (c8_i1 = 0; c8_i1 < 2; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 679U,
                      (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[c8_i1]);
  }

  *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 685U,
                    *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL);
  *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 684U,
                    *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL);
  *chartInstance->c8_OUT_STEP_PID_CYL_BAL = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PID_CYL_BAL];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 676U,
                    *chartInstance->c8_OUT_STEP_PID_CYL_BAL);
  *chartInstance->c8_OUT_STEP_PF_TEST_CTRL = (real_T)
    sECU_baseline_SLocalData.m_m_LPILOT_INJECTION_LIMIT;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 683U,
                    *chartInstance->c8_OUT_STEP_PF_TEST_CTRL);
  *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL = true;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 677U, (real_T)
                    *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL);
  *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL = (real_T)
    sECU_baseline_SLocalData.m_m_STEP_PID_COC_CYL_BAL;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 678U,
                    *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL);
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c8_MEM_DDEBUG)[0],
    &(*chartInstance->c8_DDEBUG)[0], 20U);
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c8_MEM_DEBUG)[0],
    &(*chartInstance->c8_Debug)[0], 20U);
  sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED =
    *chartInstance->c8_AI_ENGINE_SPEED;
  *chartInstance->c8_GAS_Injection_Timing =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)GAC_GLOBAL_TIME);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    191U, 704, 6, 680U, (int32_T)chartInstance->c8_AO_GAS_IN_START_ANGLE, 0, 3)]
    = GAS_TIMING_BTDC2ADTC_vR35E9EUY4DoxbW6NTV10F
    (*chartInstance->c8_GAS_Injection_Timing);
  for (c8_i2 = 0; c8_i2 < 4; c8_i2++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i2]);
  }

  sECU_baseline_SLocalData.m_m_LSPEED[0] = *chartInstance->c8_AI_SPEED_1;
  sECU_baseline_SLocalData.m_m_LSPEED[1] = *chartInstance->c8_AI_SPEED_2;
  c8_get_Ki_cor_fac(chartInstance);
  (*chartInstance->c8_CMEM_LINEAR)[0] = *chartInstance->c8_Ki_cor_fac_address;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECTION_1 = (uint16_T)
    (*chartInstance->c8_OUT_RESET_SPEED)[0];
  sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE =
    *chartInstance->c8_DERIVATIVE_ENGINE_SPEED;
  *chartInstance->c8_OUT_LOAD_RDUCK_CK = (real_T)
    sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 697U,
                    *chartInstance->c8_OUT_LOAD_RDUCK_CK);
  *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL =
    (sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL] != 0U);
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 698U, (real_T)
                    *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL);
}

static void c8_enter_atomic_INIT_PILOT_INJECTION_CTRL
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  INIT_PID_vR35E9EUY4DoxbW6NTV10F((uint8_T)PILOT);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    478U, 46, 6, 680U, (int32_T)chartInstance->c8_AO_PILOT_IN_DURATION, 0, 3)] =
    0.0;
  for (c8_i = 0; c8_i < 4; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i]);
  }

  PILOT_INJECTION_CTRL_vR35E9EUY4DoxbW6NTV10F(0U, 0U, 0U, 0.0, 0.0, 0.0, 0.0,
    0.0, 0U, 0U, 0U, 0.0, 0.0, 0.0);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    478U, 129, 6, 680U, (int32_T)chartInstance->c8_AO_PILOT_IN_START_ANGLE, 0, 3)]
    = *chartInstance->c8_MP_Injection_Timing;
  for (c8_i1 = 0; c8_i1 < 4; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i1]);
  }
}

static void c8_enter_atomic_START_PILOT_INJECTION_CTRL
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  int32_T c8_i;
  int32_T c8_i1;
  uint32_T c8_u;
  uint8_T c8_u1;
  uint8_T c8_u2;
  boolean_T c8_b_covSaturation;
  boolean_T c8_c_covSaturation;
  boolean_T c8_covSaturation;
  c8_u =
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_PILOT_INJECTION_CTRL];
  c8_covSaturation = false;
  if (c8_u > 255U) {
    c8_covSaturation = true;
    c8_u = 255U;
    sf_data_saturate_error(chartInstance->S, 484U, 52, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 110, 2, 0,
    c8_covSaturation);
  c8_d = trunc((*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
               (chartInstance->S, 484U, 160, 5, 0U, (int32_T)DEF_EN_MSS_MODE, 0,
                4999)]);
  c8_b_covSaturation = false;
  if (c8_d < 256.0) {
    if (c8_d >= 0.0) {
      c8_u1 = (uint8_T)c8_d;
    } else {
      c8_b_covSaturation = true;
      c8_u1 = 0U;
      sf_data_saturate_error(chartInstance->S, 484U, 160, 5);
    }
  } else if (c8_d >= 256.0) {
    c8_b_covSaturation = true;
    c8_u1 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 484U, 160, 5);
  } else {
    c8_u1 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 110, 0, 0,
    c8_b_covSaturation);
  c8_d1 = trunc(sECU_baseline_SLocalData.m_m_MPI_ACTIVE);
  c8_c_covSaturation = false;
  if (c8_d1 < 256.0) {
    if (c8_d1 >= 0.0) {
      c8_u2 = (uint8_T)c8_d1;
    } else {
      c8_c_covSaturation = true;
      c8_u2 = 0U;
      sf_data_saturate_error(chartInstance->S, 484U, 202, 10);
    }
  } else if (c8_d1 >= 256.0) {
    c8_c_covSaturation = true;
    c8_u2 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 484U, 202, 10);
  } else {
    c8_u2 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 110, 1, 0,
    c8_c_covSaturation);
  PILOT_INJECTION_CTRL_vR35E9EUY4DoxbW6NTV10F((uint8_T)c8_u,
    sECU_baseline_SLocalData.m_m_MODE, sECU_baseline_SLocalData.m_m_OP_MODE,
    (real_T)sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_PILOT_INJECTION_SET],
    *chartInstance->c8_AI_ENGINE_SPEED, sECU_baseline_SLocalData.m_m_LAI_LOAD,
    0.0, 0.0, c8_u1, (uint8_T)
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
    484U, 183, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)], c8_u2,
    *chartInstance->c8_CMEM_CCO_CURR, (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 484U, 227, 5, 0U, (int32_T)
    DEF_MAX_CCO_N_EN_MSS_MODE, 0, 4999)], *chartInstance->c8_CMEM_CCO_MIN_N);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    484U, 311, 6, 680U, (int32_T)chartInstance->c8_AO_PILOT_IN_DURATION, 0, 3)] =
    *chartInstance->c8_MP_Injection_Duration;
  for (c8_i = 0; c8_i < 4; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i]);
  }

  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    484U, 363, 6, 680U, (int32_T)chartInstance->c8_AO_PILOT_IN_START_ANGLE, 0, 3)]
    = *chartInstance->c8_MP_Injection_Timing;
  for (c8_i1 = 0; c8_i1 < 4; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i1]);
  }
}

static void c8_SPEED_BO_SF(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c8_i;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_SPEED_BO_SF) {
   case c8_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 76, 0, c8_IN_CKECK);
    c8_CKECK(chartInstance);
    break;

   case c8_IN_DELAY_SET:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 76, 0,
                      c8_IN_DELAY_SET);
    sf_temporal_value_range_check_min(chartInstance->S, 868U, (real_T)(uint32_T)
      (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10), 0.0);
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 44U, 0,
      (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 44U, 1,
        (chartInstance->c8_temporalCounter_i4 >= (uint32_T)
         (sECU_baseline_SLocalData.m_m_LDELAY_SET * TICK_10)) != 0U);
    }

    c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      44U, 0U, c8_b_temp != 0U);
    if (c8_c_out) {
      chartInstance->c8_JITTransitionAnimation[44U] = 1U;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_BO_SF = c8_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 593U, 10, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)]
        = false;
    }
    break;

   case c8_IN_DELAY_SET1:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 76, 0,
                      c8_IN_DELAY_SET1);
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 42U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      42U, 0U, sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED, 1.0, -1, 2U,
      sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED < 1.0) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 42U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 42U, 1U, sECU_baseline_SLocalData.m_m_LESD_AI_SPEED, 1.0, -1, 2U,
        sECU_baseline_SLocalData.m_m_LESD_AI_SPEED < 1.0) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      42U, 0U, c8_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[42U] = 1U;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_DELAY_SET;
      chartInstance->c8_temporalCounter_i4 = 0U;
    } else {
      sf_temporal_value_range_check_min(chartInstance->S, 614U, (real_T)
        (uint32_T)(80 * TICK_10), 0.0);
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 19U, 0,
        (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
      if (c8_c_temp) {
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 19U,
          1, (chartInstance->c8_temporalCounter_i4 >= (uint32_T)(80 * TICK_10))
          != 0U);
      }

      c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        19U, 0U, c8_c_temp != 0U);
      if (c8_d_out) {
        chartInstance->c8_JITTransitionAnimation[19U] = 1U;
        chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_SPEED_BO_SF = c8_b_IN_INIT;
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 593U, 10, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)]
          = false;
      }
    }
    break;

   case c8_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 76, 0, c8_b_IN_INIT);
    c8_i = (int16_T)(*chartInstance->c8_CSF_EN)[sf_eml_array_bounds_check
      (chartInstance->S, 605U, 1, 6, 0U, (int32_T)P_ESD_SPEED_BO_SF, 0, 599)];
    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      13U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 13U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      13U, 0U, (real_T)c8_i, 1.0, 0, 0U, c8_i == 1) != 0U) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[13U] = 1U;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_CKECK;
      chartInstance->c8_is_active_PRO = 1U;
      chartInstance->c8_JITTransitionAnimation[17U] = 1U;
      chartInstance->c8_is_PRO = c8_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 76, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_CKECK(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c8_u;
  int16_T c8_i;
  int16_T c8_i1;
  int16_T c8_i2;
  int16_T c8_i3;
  int16_T c8_i4;
  int16_T c8_i5;
  int16_T c8_i6;
  int16_T c8_i7;
  int16_T c8_i8;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_guard1;
  boolean_T c8_guard2;
  boolean_T c8_guard3;
  boolean_T c8_guard4;
  boolean_T c8_guard5;
  boolean_T c8_guard6;
  boolean_T c8_h_out;
  boolean_T c8_h_temp;
  boolean_T c8_i_out;
  boolean_T c8_i_temp;
  boolean_T c8_j_out;
  boolean_T c8_j_temp;
  boolean_T c8_k_out;
  boolean_T c8_k_temp;
  boolean_T c8_l_out;
  boolean_T c8_l_temp;
  boolean_T c8_m_out;
  boolean_T c8_m_temp;
  boolean_T c8_n_out;
  boolean_T c8_n_temp;
  boolean_T c8_o_out;
  boolean_T c8_o_temp;
  boolean_T c8_out;
  boolean_T c8_p_out;
  boolean_T c8_p_temp;
  boolean_T c8_q_out;
  boolean_T c8_q_temp;
  boolean_T c8_r_out;
  boolean_T c8_r_temp;
  boolean_T c8_s_out;
  boolean_T c8_s_temp;
  boolean_T c8_t_out;
  boolean_T c8_temp;
  c8_i = (int16_T)(*chartInstance->c8_CSF_EN)[sf_eml_array_bounds_check
    (chartInstance->S, 613U, 1, 6, 0U, (int32_T)P_ESD_SPEED_BO_SF, 0, 599)];
  c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 18U,
    0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 18U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
    18U, 0U, (real_T)c8_i, 0.0, 0, 0U, c8_i == 0) != 0U) != 0U);
  if (c8_out) {
    chartInstance->c8_JITTransitionAnimation[18U] = 1U;
    switch (chartInstance->c8_is_PRO) {
     case c8_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                        c8_IN_ACTION_1);
      chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1, c8_IN_DELAY);
      chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_READY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1, c8_IN_READY);
      chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1, 0);
      chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c8_is_active_PRO = 0U;
    chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_SPEED_BO_SF = c8_b_IN_INIT;
    sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
      (chartInstance->S, 593U, 10, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)] =
      false;
  } else {
    c8_i1 = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
      (chartInstance->S, 606U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      14U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 14U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      14U, 0U, (real_T)c8_i1, 1.0, 0, 0U, c8_i1 == 1) != 0U) != 0U);
    c8_guard1 = false;
    c8_guard2 = false;
    c8_guard3 = false;
    c8_guard4 = false;
    c8_guard5 = false;
    c8_guard6 = false;
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[14U] = 1U;
      c8_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 620U, 1, 12, 290U, (int32_T)AL_SPEED_1_SF, 0, 799)];
      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        25U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 25U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 25U, 0U, (real_T)c8_i2, 0.0, 0, 0U, c8_i2 == 0) != 0U) != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[25U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 620U, 34, 12, 290U, (int32_T)AL_SPEED_1_SF, 0, 799)]
          = true;
        c8_i4 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 616U, 1, 12, 290U, (int32_T)AL_SPEED_2_SF, 0, 799)];
        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 21U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          21U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 21U, 0U, (real_T)c8_i4, 0.0, 0,
           0U, c8_i4 == 0) != 0U) != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[21U] = 1U;
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
            (chartInstance->S, 616U, 34, 12, 290U, (int32_T)AL_SPEED_2_SF, 0,
             799)] = true;
          c8_i7 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
            (chartInstance->S, 615U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0,
             29)];
          c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            20U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 20U, 0U, (real_T)c8_i7, 1.0, 0,
             0U, c8_i7 == 1) != 0U);
          if (c8_e_temp) {
            c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              20U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
            if (!c8_g_temp) {
              c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                20U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
            }

            c8_e_temp = c8_g_temp;
          }

          c8_j_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 20U, 0U, c8_e_temp != 0U);
          if (c8_j_out) {
            chartInstance->c8_JITTransitionAnimation[20U] = 1U;
            c8_n_out = covrtTransitionDecUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 43U, 0U, covrtCondUpdateFcn
               (chartInstance->c8_covrtInstance, 5U, 43U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                 43U, 0U, sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1,
                 0U, sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U)
               != 0U);
            if (c8_n_out) {
              chartInstance->c8_JITTransitionAnimation[43U] = 1U;
              c8_guard2 = true;
            } else {
              c8_p_out = covrtTransitionDecUpdateFcn
                (chartInstance->c8_covrtInstance, 5U, 45U, 0U,
                 (!covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 45U,
                   0, (boolean_T)covrtRelationalopUpdateFcn
                   (chartInstance->c8_covrtInstance, 5U, 45U, 0U,
                    sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
                    sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U))
                 != 0U);
              if (c8_p_out) {
                chartInstance->c8_JITTransitionAnimation[45U] = 1U;
                c8_guard3 = true;
              } else {
                c8_guard6 = true;
              }
            }
          } else {
            c8_guard6 = true;
          }
        } else {
          c8_guard6 = true;
        }
      } else {
        c8_guard5 = true;
      }
    } else {
      c8_guard1 = true;
    }

    if (c8_guard6) {
      chartInstance->c8_JITTransitionAnimation[22U] = 1U;
      chartInstance->c8_JITTransitionAnimation[10U] = 1U;
      c8_i3 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 615U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 20U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 20U, 2U, (real_T)c8_i3, 1.0, 0, 0U, c8_i3 == 1) != 0U);
      if (c8_temp) {
        c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 20U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c8_b_temp) {
          c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            20U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c8_temp = c8_b_temp;
      }

      c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        20U, 0U, c8_temp != 0U);
      if (c8_f_out) {
        chartInstance->c8_JITTransitionAnimation[20U] = 1U;
        c8_g_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 43U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          43U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 43U, 2U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U) != 0U);
        if (c8_g_out) {
          chartInstance->c8_JITTransitionAnimation[43U] = 1U;
          c8_guard2 = true;
        } else {
          c8_i_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 45U, 0U, (!covrtCondUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 45U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 45U, 2U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U)) != 0U);
          if (c8_i_out) {
            chartInstance->c8_JITTransitionAnimation[45U] = 1U;
            c8_guard3 = true;
          } else {
            c8_guard5 = true;
          }
        }
      } else {
        c8_guard5 = true;
      }
    }

    if (c8_guard5) {
      chartInstance->c8_JITTransitionAnimation[24U] = 1U;
      chartInstance->c8_JITTransitionAnimation[23U] = 1U;
      c8_i5 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 616U, 1, 12, 290U, (int32_T)AL_SPEED_2_SF, 0, 799)];
      c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        21U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 21U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 21U, 1U, (real_T)c8_i5, 0.0, 0, 0U, c8_i5 == 0) != 0U) != 0U);
      if (c8_e_out) {
        chartInstance->c8_JITTransitionAnimation[21U] = 1U;
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 616U, 34, 12, 290U, (int32_T)AL_SPEED_2_SF, 0, 799)]
          = true;
        c8_i8 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 615U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
        c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 20U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 20U, 1U, (real_T)c8_i8, 1.0, 0,
           0U, c8_i8 == 1) != 0U);
        if (c8_f_temp) {
          c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            20U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
          if (!c8_j_temp) {
            c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              20U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
          }

          c8_f_temp = c8_j_temp;
        }

        c8_l_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 20U, 0U, c8_f_temp != 0U);
        if (c8_l_out) {
          chartInstance->c8_JITTransitionAnimation[20U] = 1U;
          c8_o_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 43U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            43U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 43U, 1U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U) != 0U);
          if (c8_o_out) {
            chartInstance->c8_JITTransitionAnimation[43U] = 1U;
            c8_guard2 = true;
          } else {
            c8_s_out = covrtTransitionDecUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 45U, 0U,
               (!covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 45U, 0,
                 (boolean_T)covrtRelationalopUpdateFcn
                 (chartInstance->c8_covrtInstance, 5U, 45U, 1U,
                  sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
                  sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U)) !=
               0U);
            if (c8_s_out) {
              chartInstance->c8_JITTransitionAnimation[45U] = 1U;
              c8_guard3 = true;
            } else {
              c8_guard4 = true;
            }
          }
        } else {
          c8_guard4 = true;
        }
      } else {
        c8_guard4 = true;
      }
    }

    if (c8_guard4) {
      chartInstance->c8_JITTransitionAnimation[22U] = 1U;
      chartInstance->c8_JITTransitionAnimation[10U] = 1U;
      c8_i6 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
        (chartInstance->S, 615U, 1, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 20U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 20U, 3U, (real_T)c8_i6, 1.0, 0, 0U, c8_i6 == 1) != 0U);
      if (c8_c_temp) {
        c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 20U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c8_d_temp) {
          c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            20U, 2, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c8_c_temp = c8_d_temp;
      }

      c8_h_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        20U, 0U, c8_c_temp != 0U);
      if (c8_h_out) {
        chartInstance->c8_JITTransitionAnimation[20U] = 1U;
        c8_k_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 43U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          43U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 43U, 3U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U) != 0U);
        if (c8_k_out) {
          chartInstance->c8_JITTransitionAnimation[43U] = 1U;
          c8_guard2 = true;
        } else {
          c8_m_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 45U, 0U, (!covrtCondUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 45U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 45U, 3U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
             sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U)) != 0U);
          if (c8_m_out) {
            chartInstance->c8_JITTransitionAnimation[45U] = 1U;
            c8_guard3 = true;
          } else {
            c8_guard1 = true;
          }
        }
      } else {
        c8_guard1 = true;
      }
    }

    if (c8_guard3) {
      switch (chartInstance->c8_is_PRO) {
       case c8_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_ACTION_1);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_DELAY);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_READY);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1, 0);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_active_PRO = 0U;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_DELAY_SET;
      chartInstance->c8_temporalCounter_i4 = 0U;
    }

    if (c8_guard2) {
      switch (chartInstance->c8_is_PRO) {
       case c8_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_ACTION_1);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_DELAY);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1,
                          c8_IN_READY);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 1, 0);
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_active_PRO = 0U;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_BO_SF = c8_IN_DELAY_SET1;
      chartInstance->c8_temporalCounter_i4 = 0U;
    }

    if (c8_guard1) {
      switch (chartInstance->c8_is_PRO) {
       case c8_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 0,
                          c8_IN_ACTION_1);
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 0,
                          c8_IN_DELAY);
        c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 16U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 16U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_AFTER_START, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_AFTER_START == 1) != 0U);
        if (!c8_h_temp) {
          c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            16U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c8_k_temp = c8_h_temp;
        if (c8_k_temp) {
          c8_m_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            16U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 16U, 1U,
             *chartInstance->c8_AI_SPEED_1, 5.0, -1, 2U,
             *chartInstance->c8_AI_SPEED_1 < 5.0) != 0U);
          if (c8_m_temp) {
            c8_m_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              16U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 16U, 2U,
               *chartInstance->c8_AI_SPEED_2, 5.0, -1, 2U,
               *chartInstance->c8_AI_SPEED_2 < 5.0) != 0U);
          }

          c8_o_temp = c8_m_temp;
          if (c8_o_temp) {
            c8_r_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              16U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 16U, 3U,
               sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED, 150.0, -1, 5U,
               sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED >= 150.0) != 0U);
            if (!c8_r_temp) {
              c8_r_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                16U, 5, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c8_covrtInstance, 5U, 16U, 4U,
                 sECU_baseline_SLocalData.m_m_LESD_AI_SPEED, 150.0, -1, 5U,
                 sECU_baseline_SLocalData.m_m_LESD_AI_SPEED >= 150.0) != 0U);
            }

            c8_o_temp = c8_r_temp;
          }

          c8_k_temp = c8_o_temp;
        }

        c8_q_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 16U, 0U, (!c8_k_temp) != 0U);
        if (c8_q_out) {
          chartInstance->c8_JITTransitionAnimation[16U] = 1U;
          chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_PRO = c8_IN_READY;
        } else {
          sf_temporal_value_range_check_min(chartInstance->S, 607U, (real_T)
            (uint32_T)((*chartInstance->c8_CSF_T)[sf_eml_array_bounds_check
                       (chartInstance->S, 607U, 0, 5, 0U, (int32_T)
                        P_ESD_SPEED_BO_SF, 0, 599)] * TICK_10), 0.0);
          c8_q_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            15U, 0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
          if (c8_q_temp) {
            c8_u = (uint32_T)((*chartInstance->c8_CSF_T)
                              [sf_eml_array_bounds_check(chartInstance->S, 607U,
              6, 5, 0U, (int32_T)P_ESD_SPEED_BO_SF, 0, 599)] * TICK_10);
            c8_q_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              15U, 1, (chartInstance->c8_temporalCounter_i4 >= c8_u) != 0U);
          }

          c8_t_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 15U, 0U, c8_q_temp != 0U);
          if (c8_t_out) {
            chartInstance->c8_JITTransitionAnimation[15U] = 1U;
            chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_PRO = c8_IN_ACTION_1;
            sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
              (chartInstance->S, 599U, 14, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0,
               29)] = true;
            sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL]
              = 0U;
            sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL] =
              0U;
          }
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 0,
                          c8_IN_READY);
        c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 11U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 11U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_AFTER_START, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_AFTER_START == 1) != 0U);
        if (!c8_i_temp) {
          c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            11U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c8_l_temp = c8_i_temp;
        if (c8_l_temp) {
          c8_n_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            11U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 11U, 1U,
             *chartInstance->c8_AI_SPEED_1, 5.0, -1, 2U,
             *chartInstance->c8_AI_SPEED_1 < 5.0) != 0U);
          if (c8_n_temp) {
            c8_n_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              11U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 11U, 2U,
               *chartInstance->c8_AI_SPEED_2, 5.0, -1, 2U,
               *chartInstance->c8_AI_SPEED_2 < 5.0) != 0U);
          }

          c8_p_temp = c8_n_temp;
          if (c8_p_temp) {
            c8_s_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              11U, 4, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 11U, 3U,
               sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED, 150.0, -1, 5U,
               sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED >= 150.0) != 0U);
            if (!c8_s_temp) {
              c8_s_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                11U, 5, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c8_covrtInstance, 5U, 11U, 4U,
                 sECU_baseline_SLocalData.m_m_LESD_AI_SPEED, 150.0, -1, 5U,
                 sECU_baseline_SLocalData.m_m_LESD_AI_SPEED >= 150.0) != 0U);
            }

            c8_p_temp = c8_s_temp;
          }

          c8_l_temp = c8_p_temp;
        }

        c8_r_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 11U, 0U, c8_l_temp != 0U);
        if (c8_r_out) {
          chartInstance->c8_JITTransitionAnimation[11U] = 1U;
          chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_PRO = c8_IN_DELAY;
          chartInstance->c8_temporalCounter_i4 = 0U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 78, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c8_DIESEL_CTRL_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c8_i;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_guard1;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_guard1 = false;
  switch (chartInstance->c8_is_DIESEL_CTRL_PRO) {
   case c8_IN_INIT_DIESEL_CTRL:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 20, 0,
                      c8_IN_INIT_DIESEL_CTRL);
    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      27U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 27U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      27U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL], 1.0,
      0, 0U, sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL]
      == 1U) != 0U) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[27U] = 1U;
      chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_START_DIESEL_CTRL_PRO;
      chartInstance->c8_JITTransitionAnimation[30U] = 1U;
      chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_IN_START_DIESEL_CTRL;
      chartInstance->c8_temporalCounter_i5 = 0U;
      c8_enter_atomic_START_DIESEL_CTRL(chartInstance);
    }
    break;

   case c8_IN_START_DIESEL_CTRL_PRO:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 20, 0,
                      c8_IN_START_DIESEL_CTRL_PRO);
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      28U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 28U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      28U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL], 0.0,
      0, 0U, sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL]
      == 0U) != 0U) != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[28U] = 1U;
      c8_guard1 = true;
    } else {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 29U, 0,
        (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      if (!c8_temp) {
        c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 29U, 1,
          (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c8_b_temp = c8_temp;
      if (!c8_b_temp) {
        c8_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 676U, 31, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0, 29)];
        c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 29U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 29U, 0U, (real_T)c8_i, 1.0, 0,
           0U, c8_i == 1) != 0U);
      }

      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        29U, 0U, c8_b_temp != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[29U] = 1U;
        c8_guard1 = true;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 682U, 1.0, 0.0);
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 32U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_c_temp) {
          c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            32U, 1, (chartInstance->c8_temporalCounter_i5 >= 1) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 32U, 0U, c8_c_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[32U] = 1U;
          chartInstance->c8_JITTransitionAnimation[31U] = 1U;
          chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_IN_START_DIESEL_CTRL;
          chartInstance->c8_temporalCounter_i5 = 0U;
          c8_enter_atomic_START_DIESEL_CTRL(chartInstance);
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 20, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c8_guard1) {
    chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_DIESEL_CTRL_PRO = c8_IN_INIT_DIESEL_CTRL;
    c8_enter_atomic_INIT_DIESEL_CTRL(chartInstance);
  }
}

static void c8_enter_atomic_INIT_DIESEL_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  INIT_PID_vR35E9EUY4DoxbW6NTV10F((uint8_T)DIESEL);
  *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR = 0.0;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 682U,
                    *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR);
  *chartInstance->c8_control_value = 0.0;
  (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
  for (c8_i = 0; c8_i < 3; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i]);
  }

  (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
  for (c8_i1 = 0; c8_i1 < 3; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i1]);
  }

  (*chartInstance->c8_OUT_RESET_SPEED)[2] = false;
  for (c8_i2 = 0; c8_i2 < 3; c8_i2++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i2]);
  }

  DIESEL_CTRL_vR35E9EUY4DoxbW6NTV10F(0U, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0U, 0.0,
    0U, 0.0, 0.0, 0U, 0.0, 0U, 0.0, 0.0, &(*chartInstance->c8_OUT_RESET_SPEED)[0],
    0U, 1.0, 0U, 0.0, 0U, 0.0, 0.0);
}

static void c8_enter_atomic_START_DIESEL_CTRL(SFc8_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  uint32_T c8_u;
  uint32_T c8_u1;
  boolean_T c8_b_covSaturation;
  boolean_T c8_covSaturation;
  c8_get_DIESEL_ACTUATOR_START(chartInstance);
  c8_u = sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL];
  c8_covSaturation = false;
  if (c8_u > 255U) {
    c8_covSaturation = true;
    c8_u = 255U;
    sf_data_saturate_error(chartInstance->S, 683U, 34, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 23, 1, 0,
    c8_covSaturation);
  c8_u1 = sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_PMS_MODE];
  c8_b_covSaturation = false;
  if (c8_u1 > 255U) {
    c8_b_covSaturation = true;
    c8_u1 = 255U;
    sf_data_saturate_error(chartInstance->S, 683U, 319, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 23, 0, 0,
    c8_b_covSaturation);
  DIESEL_CTRL_vR35E9EUY4DoxbW6NTV10F((uint8_T)c8_u, (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 683U, 66, 5, 0U, (int32_T)
    DEF_SPEED_LIMIT_EN_SPEED_CTRL, 0, 4999)], *chartInstance->c8_AI_ENGINE_SPEED,
    sECU_baseline_SLocalData.m_m_LAI_LOAD, (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_DIESEL_SPEED_SET], (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_DIESEL_SPEED_RATE], 0.0,
    (uint8_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
    (chartInstance->S, 683U, 187, 3, 140U, (int32_T)DI_MDO_SELECTION, 0, 139)],
    sECU_baseline_SLocalData.m_m_L_HFO_OFFSET, (uint8_T)
    sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1,
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 683U,
    251, 5, 0U, (int32_T)DEF_XFER_DIESEL_KP_CORR, 0, 4999)],
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 683U,
    283, 5, 0U, (int32_T)DEF_XFER_DIESEL_KI_CORR, 0, 4999)], (uint8_T)c8_u1,
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
    sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
    sECU_baseline_SLocalData.m_m_LSTART_REF_SPEED, (*chartInstance->c8_CREF)
    [sf_eml_array_bounds_check(chartInstance->S, 683U, 404, 4, 0U, (int32_T)
    P_AL_LOAD_CB_SF, 0, 599)], &(*chartInstance->c8_OUT_RESET_SPEED)[0],
    sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED,
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 683U,
    467, 5, 0U, (int32_T)DEF_LOAD_REJEC_KI_CORR, 0, 4999)],
    sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK,
    *chartInstance->c8_DIESEL_ACTUATOR_START_address,
    sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER,
    sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ,
    sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ);
  *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR = *chartInstance->c8_control_value;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 682U,
                    *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR);
  *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 681U,
                    *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL);
  *chartInstance->c8_RACKPOS = (real_T)
    sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_DIESEL_SPEED_SET];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 688U,
                    *chartInstance->c8_RACKPOS);
}

static void c8_PILOT_DURATION_INIT_RUN(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c8_b_out;
  boolean_T c8_c_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 841U, 1.0, 0.0);
  c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 35U, 0,
    (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
  if (c8_temp) {
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 35U, 1,
      (chartInstance->c8_temporalCounter_i3 >= 1) != 0U);
  }

  c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 35U,
    0U, c8_temp != 0U);
  if (c8_out) {
    chartInstance->c8_JITTransitionAnimation[35U] = 1U;
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      36U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 36U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[36U] = 1U;
      chartInstance->c8_JITTransitionAnimation[37U] = 1U;
      *chartInstance->c8_OUT_PILOTINDU = fCal_PID_Gain_vR35E9EUY4DoxbW6NTV10F
        ((uint8_T)PILOTINDU_GAS, *chartInstance->c8_AI_ENGINE_SPEED, 0.0, 0U);
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 692U,
                        *chartInstance->c8_OUT_PILOTINDU);
      sECU_baseline_SLocalData.m_m_LOUT_PILOTINDU =
        *chartInstance->c8_OUT_PILOTINDU;
    } else {
      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        38U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 38U, 0,
        (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U) != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[38U] = 1U;
        chartInstance->c8_JITTransitionAnimation[40U] = 1U;
        *chartInstance->c8_OUT_PILOTINDU = fCal_PID_Gain_vR35E9EUY4DoxbW6NTV10F
          ((uint8_T)PILOTINDU_DIESEL, *chartInstance->c8_AI_ENGINE_SPEED, 0.0,
           0U);
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 692U,
                          *chartInstance->c8_OUT_PILOTINDU);
        sECU_baseline_SLocalData.m_m_LOUT_PILOTINDU =
          *chartInstance->c8_OUT_PILOTINDU;
      } else {
        chartInstance->c8_JITTransitionAnimation[39U] = 1U;
        chartInstance->c8_JITTransitionAnimation[41U] = 1U;
        *chartInstance->c8_OUT_PILOTINDU = 0.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 692U,
                          *chartInstance->c8_OUT_PILOTINDU);
        sECU_baseline_SLocalData.m_m_LOUT_PILOTINDU =
          *chartInstance->c8_OUT_PILOTINDU;
      }
    }

    chartInstance->c8_JITTransitionAnimation[34U] = 1U;
    chartInstance->c8_is_PILOT_DURATION_INIT_RUN = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_PILOT_DURATION_INIT_RUN = c8_IN_PILOT_DURTION;
    chartInstance->c8_temporalCounter_i3 = 0U;
  }
}

static void c8_MAPPING_4(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  boolean_T c8_b_out;
  boolean_T c8_c_out;
  boolean_T c8_guard1;
  boolean_T c8_out;
  boolean_T c8_temp;
  sf_temporal_value_range_check_min(chartInstance->S, 956U, 1.0, 0.0);
  c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 48U, 0,
    (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
  if (c8_temp) {
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 48U, 1,
      (chartInstance->c8_temporalCounter_i19 >= 1) != 0U);
  }

  c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 48U,
    0U, c8_temp != 0U);
  if (c8_out) {
    chartInstance->c8_JITTransitionAnimation[48U] = 1U;
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      50U, 0U, (!covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 50U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U)) != 0U);
    c8_guard1 = false;
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[50U] = 1U;
      chartInstance->c8_JITTransitionAnimation[47U] = 1U;
      chartInstance->c8_SPD_DEV_CB_OPEN = (*chartInstance->c8_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 955U, 17, 5, 0U, (int32_T)
        DEF_SPEED_DEV_CB_OPEN, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 666U,
                        chartInstance->c8_SPD_DEV_CB_OPEN);
      c8_d = chartInstance->c8_SPD_DEV_CB_OPEN;
      sf_mex_printf("%s =\\n", "SPD_DEV_CB_OPEN");
      sf_mex_call(chartInstance->c8_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c8_d);
      chartInstance->c8_TIME_SPD_CTRL_RESET = (*chartInstance->c8_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 955U, 66, 5, 0U, (int32_T)
        TIME_SPEED_CTRL_RESET, 0, 4999)];
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 668U,
                        chartInstance->c8_TIME_SPD_CTRL_RESET);
      c8_guard1 = true;
    } else {
      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        51U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 51U, 0,
        (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U) != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[51U] = 1U;
        chartInstance->c8_JITTransitionAnimation[49U] = 1U;
        chartInstance->c8_SPD_DEV_CB_OPEN = (*chartInstance->c8_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 957U, 17, 5, 0U, (int32_T)
          DEF_SPEED_DEV_CB_OPEN_GAS, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 666U,
                          chartInstance->c8_SPD_DEV_CB_OPEN);
        c8_d1 = chartInstance->c8_SPD_DEV_CB_OPEN;
        sf_mex_printf("%s =\\n", "SPD_DEV_CB_OPEN");
        sf_mex_call(chartInstance->c8_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c8_d1);
        chartInstance->c8_TIME_SPD_CTRL_RESET = (*chartInstance->c8_CPARA)
          [sf_eml_array_bounds_check(chartInstance->S, 957U, 70, 5, 0U, (int32_T)
          TIME_SPEED_CTRL_RESET_GAS, 0, 4999)];
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 668U,
                          chartInstance->c8_TIME_SPD_CTRL_RESET);
        c8_guard1 = true;
      }
    }

    if (c8_guard1) {
      chartInstance->c8_is_MAPPING_4 = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_MAPPING_4 = c8_IN_CONVER;
      chartInstance->c8_temporalCounter_i19 = 0U;
    }
  }
}

static void c8_AFTER_OUT_RESET_SPEED_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c8_b_out;
  boolean_T c8_c_out;
  boolean_T c8_d_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START) {
   case c8_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 7, 0, c8_IN_CKECK);
    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      54U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 54U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      54U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED, 0.0,
      0, 0U, sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED == 0) != 0U) !=
      0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[54U] = 1U;
      switch (chartInstance->c8_c_is_PRO) {
       case c8_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 1,
                          c8_IN_ACTION_1);
        chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 1, c8_IN_DELAY);
        chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 1, c8_IN_READY);
        chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 1, 0);
        chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_b_is_active_PRO = 0U;
      chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_d_IN_INIT;
    } else {
      switch (chartInstance->c8_c_is_PRO) {
       case c8_IN_ACTION_1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 0,
                          c8_IN_ACTION_1);
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 0, c8_IN_DELAY);
        sf_temporal_value_range_check_min(chartInstance->S, 1000U, (real_T)
          (uint32_T)(5 * TICK_10), 0.0);
        c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 55U, 0,
          (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_temp) {
          c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 55U,
            1, (chartInstance->c8_temporalCounter_i13 >= (uint32_T)(5 * TICK_10))
            != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 55U, 0U, c8_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[55U] = 1U;
          chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_c_is_PRO = c8_IN_ACTION_1;
          sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 0, c8_IN_READY);
        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 56U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          56U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 56U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED, 1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED == 1) != 0U) !=
          0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[56U] = 1U;
          chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_c_is_PRO = c8_IN_DELAY;
          chartInstance->c8_temporalCounter_i13 = 0U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 9, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_c_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 7, 0, c8_d_IN_INIT);
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      53U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 53U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      53U, 0U, (real_T)sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED, 1.0,
      0, 0U, sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED == 1) != 0U) !=
      0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[53U] = 1U;
      chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_IN_CKECK;
      chartInstance->c8_b_is_active_PRO = 1U;
      chartInstance->c8_JITTransitionAnimation[57U] = 1U;
      chartInstance->c8_c_is_PRO = c8_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 7, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_SPEED_CB_OPEN(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  real_T c8_d3;
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  uint32_T c8_u;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_temp;
  boolean_T c8_guard1;
  boolean_T c8_h_temp;
  boolean_T c8_i_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_guard1 = false;
  switch (chartInstance->c8_is_SPEED_CB_OPEN) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 85, 0, c8_IN_CHECK);
    c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1042U, 4, 5, 0U, (int32_T)DEF_EN_RESET_SPEED_CB_OPEN, 0, 4999)];
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 61U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      61U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 61U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      61U, 0U, (!c8_temp) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[61U] = 1U;
      switch (chartInstance->c8_e_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 1,
                          c8_IN_ACTION);
        chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 1,
                          c8_b_IN_READY);
        chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_WAITING:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 1,
                          c8_IN_WAITING);
        chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 1, 0);
        chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_SPEED_CB_OPEN = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_CB_OPEN = c8_d_IN_INIT;
      (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
      for (c8_i2 = 0; c8_i2 < 3; c8_i2++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                          (*chartInstance->c8_OUT_RESET_SPEED)[c8_i2]);
      }

      sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
      sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
    } else {
      switch (chartInstance->c8_e_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 0,
                          c8_IN_ACTION);
        sf_temporal_value_range_check_min(chartInstance->S, 1046U, (real_T)
          (uint32_T)(chartInstance->c8_TIME_SPD_CTRL_RESET * TICK_10), 0.0);
        c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 62U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_d_temp) {
          c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            62U, 1, (chartInstance->c8_temporalCounter_i14 >= (uint32_T)
                     (chartInstance->c8_TIME_SPD_CTRL_RESET * TICK_10)) != 0U);
        }

        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 62U, 0U, c8_d_temp != 0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[62U] = 1U;
          chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_e_is_CHECK = c8_IN_WAITING;
          chartInstance->c8_temporalCounter_i14 = 0U;
          (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
          for (c8_i3 = 0; c8_i3 < 3; c8_i3++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                              (*chartInstance->c8_OUT_RESET_SPEED)[c8_i3]);
          }

          sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 1U;
        }
        break;

       case c8_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 0,
                          c8_b_IN_READY);
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 58U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 58U, 0U,
           *chartInstance->c8_AI_ENGINE_SPEED -
           sECU_baseline_SLocalData.m_m_REF_SPEED_SET,
           chartInstance->c8_SPD_DEV_CB_OPEN, -1, 5U,
           *chartInstance->c8_AI_ENGINE_SPEED -
           sECU_baseline_SLocalData.m_m_REF_SPEED_SET >=
           chartInstance->c8_SPD_DEV_CB_OPEN) != 0U);
        if (c8_c_temp) {
          c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            58U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 58U, 1U,
             chartInstance->c8_SPD_DEV_CB_OPEN, 0.0, -1, 4U,
             chartInstance->c8_SPD_DEV_CB_OPEN > 0.0) != 0U);
        }

        c8_f_temp = c8_c_temp;
        if (c8_f_temp) {
          c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            58U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 58U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK == 1) != 0U);
        }

        c8_g_temp = c8_f_temp;
        if (c8_g_temp) {
          c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1037U, 114, 5, 0U, (int32_T)DEF_LOAD_REJEC_MIN, 0,
             4999)];
          c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            58U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 58U, 3U, c8_d2,
             sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 3U, c8_d2 <=
             sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
        }

        c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 58U, 0U, c8_g_temp != 0U);
        if (c8_e_out) {
          chartInstance->c8_JITTransitionAnimation[58U] = 1U;
          c8_guard1 = true;
        } else {
          c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            84U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 84U, 0U,
             chartInstance->c8_SPD_DEV_CB_OPEN, 0.0, -1, 0U,
             chartInstance->c8_SPD_DEV_CB_OPEN == 0.0) != 0U);
          if (c8_h_temp) {
            c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              84U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 84U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK, 1.0, 0, 0U,
               sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK == 1) != 0U);
          }

          c8_i_temp = c8_h_temp;
          if (c8_i_temp) {
            c8_d3 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1091U, 54, 5, 0U, (int32_T)DEF_LOAD_REJEC_MIN,
               0, 4999)];
            c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              84U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 84U, 2U, c8_d3,
               sECU_baseline_SLocalData.m_m_LAI_LOAD, -1, 3U, c8_d3 <=
               sECU_baseline_SLocalData.m_m_LAI_LOAD) != 0U);
          }

          c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 84U, 0U, c8_i_temp != 0U);
          if (c8_f_out) {
            chartInstance->c8_JITTransitionAnimation[84U] = 1U;
            c8_guard1 = true;
          }
        }
        break;

       case c8_IN_WAITING:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 0,
                          c8_IN_WAITING);
        sf_temporal_value_range_check_min(chartInstance->S, 1047U, (real_T)
          (uint32_T)((*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1047U, 0, 5, 0U, (int32_T)
                      TIME_SPEED_CTRL_RESET_DISABLE, 0, 4999)] * TICK_10), 0.0);
        c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 63U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_e_temp) {
          c8_u = (uint32_T)((*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
                            (chartInstance->S, 1047U, 7, 5, 0U, (int32_T)
                             TIME_SPEED_CTRL_RESET_DISABLE, 0, 4999)] * TICK_10);
          c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            63U, 1, (chartInstance->c8_temporalCounter_i14 >= c8_u) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 63U, 0U, c8_e_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[63U] = 1U;
          chartInstance->c8_JITTransitionAnimation[65U] = 1U;
          chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_e_is_CHECK = c8_b_IN_READY;
          (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
          for (c8_i4 = 0; c8_i4 < 3; c8_i4++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                              (*chartInstance->c8_OUT_RESET_SPEED)[c8_i4]);
          }

          sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
          sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 86, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 85, 0, c8_d_IN_INIT);
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1041U, 2, 5, 0U, (int32_T)DEF_EN_RESET_SPEED_CB_OPEN, 0,
       4999)];
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 60U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      60U, 0U, c8_d1, 1.0, -1, 0U, c8_d1 == 1.0) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 60U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      60U, 0U, c8_b_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[60U] = 1U;
      chartInstance->c8_is_SPEED_CB_OPEN = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_CB_OPEN = c8_IN_CHECK;
      chartInstance->c8_JITTransitionAnimation[64U] = 1U;
      chartInstance->c8_e_is_CHECK = c8_b_IN_READY;
      (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
      for (c8_i1 = 0; c8_i1 < 3; c8_i1++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                          (*chartInstance->c8_OUT_RESET_SPEED)[c8_i1]);
      }

      sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
      sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 85, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_SPEED_CB_OPEN = c8_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c8_guard1) {
    chartInstance->c8_e_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_e_is_CHECK = c8_IN_ACTION;
    chartInstance->c8_temporalCounter_i14 = 0U;
    (*chartInstance->c8_OUT_RESET_SPEED)[0] = true;
    for (c8_i = 0; c8_i < 3; c8_i++) {
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                        (*chartInstance->c8_OUT_RESET_SPEED)[c8_i]);
    }

    sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = true;
  }
}

static void c8_SPEED_DEV_H_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  uint32_T c8_u;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_SPEED_DEV_H_PRO) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 91, 0, c8_IN_CHECK);
    c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1056U, 4, 5, 0U, (int32_T)DEF_EN_RESET_SPEED_DEV_H, 0, 4999)];
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 68U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      68U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 68U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      68U, 0U, (!c8_temp) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[68U] = 1U;
      switch (chartInstance->c8_f_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 1,
                          c8_IN_ACTION);
        chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 1,
                          c8_b_IN_READY);
        chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_WAITING:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 1,
                          c8_IN_WAITING);
        chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 1, 0);
        chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_SPEED_DEV_H_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_DEV_H_PRO = c8_d_IN_INIT;
      (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
      for (c8_i1 = 0; c8_i1 < 3; c8_i1++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                          (*chartInstance->c8_OUT_RESET_SPEED)[c8_i1]);
      }

      sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
      sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
    } else {
      switch (chartInstance->c8_f_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 0,
                          c8_IN_ACTION);
        sf_temporal_value_range_check_min(chartInstance->S, 1060U, (real_T)
          (uint32_T)(chartInstance->c8_TIME_SPD_CTRL_RESET * TICK_10), 0.0);
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 69U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_c_temp) {
          c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            69U, 1, (chartInstance->c8_temporalCounter_i18 >= (uint32_T)
                     (chartInstance->c8_TIME_SPD_CTRL_RESET * TICK_10)) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 69U, 0U, c8_c_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[69U] = 1U;
          chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_f_is_CHECK = c8_IN_WAITING;
          chartInstance->c8_temporalCounter_i18 = 0U;
          (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
          for (c8_i3 = 0; c8_i3 < 3; c8_i3++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                              (*chartInstance->c8_OUT_RESET_SPEED)[c8_i3]);
          }

          sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 1U;
        }
        break;

       case c8_b_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 0,
                          c8_b_IN_READY);
        c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1062U, 38, 5, 0U, (int32_T)DEF_SPEED_DEV_H_LIMIT, 0,
           4999)];
        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 71U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          71U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 71U, 0U,
           *chartInstance->c8_AI_ENGINE_SPEED -
           sECU_baseline_SLocalData.m_m_REF_SPEED_SET, c8_d2, -1, 5U,
           *chartInstance->c8_AI_ENGINE_SPEED -
           sECU_baseline_SLocalData.m_m_REF_SPEED_SET >= c8_d2) != 0U) != 0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[71U] = 1U;
          chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_f_is_CHECK = c8_IN_ACTION;
          chartInstance->c8_temporalCounter_i18 = 0U;
          (*chartInstance->c8_OUT_RESET_SPEED)[1] = true;
          for (c8_i2 = 0; c8_i2 < 3; c8_i2++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                              (*chartInstance->c8_OUT_RESET_SPEED)[c8_i2]);
          }

          sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = true;
        }
        break;

       case c8_IN_WAITING:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 0,
                          c8_IN_WAITING);
        sf_temporal_value_range_check_min(chartInstance->S, 1061U, (real_T)
          (uint32_T)((*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 1061U, 0, 5, 0U, (int32_T)
                      TIME_SPEED_CTRL_RESET_DISABLE, 0, 4999)] * TICK_10), 0.0);
        c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 70U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_d_temp) {
          c8_u = (uint32_T)((*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
                            (chartInstance->S, 1061U, 7, 5, 0U, (int32_T)
                             TIME_SPEED_CTRL_RESET_DISABLE, 0, 4999)] * TICK_10);
          c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            70U, 1, (chartInstance->c8_temporalCounter_i18 >= c8_u) != 0U);
        }

        c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 70U, 0U, c8_d_temp != 0U);
        if (c8_e_out) {
          chartInstance->c8_JITTransitionAnimation[70U] = 1U;
          chartInstance->c8_JITTransitionAnimation[73U] = 1U;
          chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_f_is_CHECK = c8_b_IN_READY;
          (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
          for (c8_i4 = 0; c8_i4 < 3; c8_i4++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                              (*chartInstance->c8_OUT_RESET_SPEED)[c8_i4]);
          }

          sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
          sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 92, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_f_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 91, 0, c8_d_IN_INIT);
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1055U, 2, 5, 0U, (int32_T)DEF_EN_RESET_SPEED_DEV_H, 0,
       4999)];
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 67U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      67U, 0U, c8_d1, 1.0, -1, 0U, c8_d1 == 1.0) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 67U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      67U, 0U, c8_b_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[67U] = 1U;
      chartInstance->c8_is_SPEED_DEV_H_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_SPEED_DEV_H_PRO = c8_IN_CHECK;
      chartInstance->c8_JITTransitionAnimation[72U] = 1U;
      chartInstance->c8_f_is_CHECK = c8_b_IN_READY;
      (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
      for (c8_i = 0; c8_i < 3; c8_i++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                          (*chartInstance->c8_OUT_RESET_SPEED)[c8_i]);
      }

      sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
      sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 91, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_SPEED_DEV_H_PRO = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_GAS_CTRL_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  int16_T c8_i;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_guard1;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_guard1 = false;
  switch (chartInstance->c8_is_GAS_CTRL_PRO) {
   case c8_IN_INIT_GAS_CTRL:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 34, 0,
                      c8_IN_INIT_GAS_CTRL);
    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      86U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 86U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      86U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL], 1.0, 0,
      0U, sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL] ==
      1U) != 0U) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[86U] = 1U;
      chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_START_GAS_CTRL_PRO;
      chartInstance->c8_JITTransitionAnimation[89U] = 1U;
      chartInstance->c8_is_START_GAS_CTRL_PRO = c8_IN_START_GAS_CTRL;
      chartInstance->c8_temporalCounter_i6 = 0U;
      c8_enter_atomic_START_GAS_CTRL(chartInstance);
    }
    break;

   case c8_IN_START_GAS_CTRL_PRO:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 34, 0,
                      c8_IN_START_GAS_CTRL_PRO);
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      87U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 87U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      87U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL], 0.0, 0,
      0U, sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_GAS_SPEED_CTRL] ==
      0U) != 0U) != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[87U] = 1U;
      c8_guard1 = true;
    } else {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 88U, 0,
        (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      if (!c8_temp) {
        c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 88U, 1,
          (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c8_b_temp = c8_temp;
      if (!c8_b_temp) {
        c8_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 1101U, 31, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0,
           29)];
        c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 88U,
          2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 88U, 0U, (real_T)c8_i, 1.0, 0,
           0U, c8_i == 1) != 0U);
      }

      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        88U, 0U, c8_b_temp != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[88U] = 1U;
        c8_guard1 = true;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 1107U, 1.0, 0.0);
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 91U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_c_temp) {
          c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            91U, 1, (chartInstance->c8_temporalCounter_i6 >= 1) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 91U, 0U, c8_c_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[91U] = 1U;
          chartInstance->c8_JITTransitionAnimation[90U] = 1U;
          chartInstance->c8_is_START_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_START_GAS_CTRL_PRO = c8_IN_START_GAS_CTRL;
          chartInstance->c8_temporalCounter_i6 = 0U;
          c8_enter_atomic_START_GAS_CTRL(chartInstance);
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 34, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c8_guard1) {
    chartInstance->c8_is_START_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_GAS_CTRL_PRO = c8_IN_INIT_GAS_CTRL;
    c8_enter_atomic_INIT_GAS_CTRL(chartInstance);
  }
}

static void c8_enter_atomic_INIT_GAS_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  INIT_PID_vR35E9EUY4DoxbW6NTV10F((uint8_T)GAS);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    1102U, 33, 6, 680U, (int32_T)chartInstance->c8_AO_GAS_IN_DURATION, 0, 3)] =
    0.0;
  for (c8_i = 0; c8_i < 4; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i]);
  }

  (*chartInstance->c8_OUT_RESET_SPEED)[0] = false;
  for (c8_i1 = 0; c8_i1 < 3; c8_i1++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i1]);
  }

  (*chartInstance->c8_OUT_RESET_SPEED)[1] = false;
  for (c8_i2 = 0; c8_i2 < 3; c8_i2++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i2]);
  }

  (*chartInstance->c8_OUT_RESET_SPEED)[2] = false;
  for (c8_i3 = 0; c8_i3 < 3; c8_i3++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 689U, (real_T)
                      (*chartInstance->c8_OUT_RESET_SPEED)[c8_i3]);
  }

  GAS_CTRL_vR35E9EUY4DoxbW6NTV10F(0U, 0.0, 0.0, 0.0, 0.0, 0.0, 0U, 0.0, 0.0, 0U,
    0U, 0.0, &(*chartInstance->c8_OUT_RESET_SPEED)[0], 0U, 0.0, 0.0, false, 0.0,
    0.0, 0.0, 0.0, 0U, 1.0);
  *chartInstance->c8_MEM_TARGET_FSR = 0.0;
  *chartInstance->c8_MEM_TARGET_DOI = 0.0;
  *chartInstance->c8_MEM_SET_GAS_DOI = 0.0;
  *chartInstance->c8_MEM_ACTUAL_FSR = 0.0;
  *chartInstance->c8_MEM_TARGET_RAMP_FSR = 0.0;
  *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX = (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 1102U, 321, 5, 0U, (int32_T)
    DEF_GAC_DU_RAMP_UP_RATE_MAX, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 693U,
                    *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX);
}

static void c8_enter_atomic_START_GAS_CTRL(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c8_d;
  int32_T c8_i;
  uint32_T c8_u;
  uint32_T c8_u1;
  uint8_T c8_u2;
  boolean_T c8_b_covSaturation;
  boolean_T c8_c_covSaturation;
  boolean_T c8_covSaturation;
  c8_u = sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_GAS_SPEED_CTRL];
  c8_covSaturation = false;
  if (c8_u > 255U) {
    c8_covSaturation = true;
    c8_u = 255U;
    sf_data_saturate_error(chartInstance->S, 1108U, 46, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 37, 2, 0,
    c8_covSaturation);
  c8_u1 = sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_PMS_MODE];
  c8_b_covSaturation = false;
  if (c8_u1 > 255U) {
    c8_b_covSaturation = true;
    c8_u1 = 255U;
    sf_data_saturate_error(chartInstance->S, 1108U, 237, 4);
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 37, 0, 0,
    c8_b_covSaturation);
  c8_d = trunc(GAS_CTRL_vR35E9EUY4DoxbW6NTV10F((uint8_T)c8_u,
    *chartInstance->c8_AI_ENGINE_SPEED, sECU_baseline_SLocalData.m_m_LAI_LOAD,
    (real_T)sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_GAS_SPEED_SET],
    (real_T)sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_PID_GAS_SPEED_RATE],
    0.0, (uint8_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1,
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 1108U,
    179, 5, 0U, (int32_T)DEF_XFER_GAS_KP_CORR, 0, 4999)],
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 1108U,
    208, 5, 0U, (int32_T)DEF_XFER_GAS_KI_CORR, 0, 4999)], (uint8_T)c8_u1,
    sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER,
    (*chartInstance->c8_CREF)[sf_eml_array_bounds_check(chartInstance->S, 1108U,
    290, 4, 0U, (int32_T)P_AL_LOAD_CB_SF, 0, 599)],
    &(*chartInstance->c8_OUT_RESET_SPEED)[0],
    sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED,
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 1108U,
    354, 5, 0U, (int32_T)DEF_LOAD_REJEC_KI_CORR, 0, 4999)],
    sECU_baseline_SLocalData.m_m_LSTART_REF_SPEED, (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 1108U, 404, 5, 0U, (int32_T)
    DEF_EN_GAS_RAMP2POINT, 0, 4999)] != 0.0, (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 1108U, 433, 5, 0U, (int32_T)
    DEF_GAS_RAMP_LOAD, 0, 4999)], (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 1108U, 458, 5, 0U, (int32_T)
    DEF_GAS_RAMP_REF_POS, 0, 4999)],
    sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR,
    (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 1108U,
    513, 5, 0U, (int32_T)DEF_GAS_RAMP_ACC, 0, 4999)],
    sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK,
    chartInstance->c8_OUT_LOAD_STEP_SPEED_I));
  c8_c_covSaturation = false;
  if (c8_d < 256.0) {
    if (c8_d >= 0.0) {
      c8_u2 = (uint8_T)c8_d;
    } else {
      c8_c_covSaturation = true;
      c8_u2 = 0U;
      sf_data_saturate_error(chartInstance->S, 1108U, 37, 538);
    }
  } else if (c8_d >= 256.0) {
    c8_c_covSaturation = true;
    c8_u2 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 1108U, 37, 538);
  } else {
    c8_u2 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c8_covrtInstance, 4, 37, 1, 0,
    c8_c_covSaturation);
  chartInstance->c8_MEM_GAS_OUT_LIMIT = c8_u2;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 663U, (real_T)
                    chartInstance->c8_MEM_GAS_OUT_LIMIT);
  (*chartInstance->c8_ICP_AO)[(uint16_T)sf_array_bounds_check(chartInstance->S,
    1108U, 578, 6, 680U, (int32_T)chartInstance->c8_AO_GAS_IN_DURATION, 0, 3)] =
    *chartInstance->c8_GAS_Injection_Duration;
  for (c8_i = 0; c8_i < 4; c8_i++) {
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 680U,
                      (*chartInstance->c8_ICP_AO)[c8_i]);
  }

  *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX = (*chartInstance->c8_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 1108U, 658, 5, 0U, (int32_T)
    DEF_GAC_DU_RAMP_UP_RATE_MAX, 0, 4999)];
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 693U,
                    *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX);
  *chartInstance->c8_OUT_TARGET_DOI = *chartInstance->c8_MEM_TARGET_DOI;
  covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 694U,
                    *chartInstance->c8_OUT_TARGET_DOI);
  *chartInstance->c8_MEM_TARGET_DOI_RAMP_UP =
    *chartInstance->c8_IN_TARGET_DOI_RAMP_UP;
  *chartInstance->c8_MEM_SPEED_ERR = sECU_baseline_SLocalData.m_m_REF_SPEED_SET
    - *chartInstance->c8_AI_ENGINE_SPEED;
  *chartInstance->c8_MEM_AVR_AO_MAIN_FUEL_ACTUATOR =
    sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR;
}

static void c8_LOAD_STEP(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  real_T c8_d3;
  real_T c8_d4;
  real_T c8_d5;
  real_T c8_d6;
  real_T c8_d7;
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_h_out;
  boolean_T c8_h_temp;
  boolean_T c8_i_out;
  boolean_T c8_i_temp;
  boolean_T c8_j_out;
  boolean_T c8_j_temp;
  boolean_T c8_k_temp;
  boolean_T c8_l_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_WG_CLOSE(chartInstance);
  c8_PILOT_RETARD(chartInstance);
  switch (chartInstance->c8_is_PILOT_DURATION) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 47, 0, c8_IN_CHECK);
    c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1174U, 4, 5, 0U, (int32_T)DEF_EN_PILOT_IN_CA_PR_DEV_H, 0, 4999)];
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 124U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      124U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 124U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_c_temp = c8_temp;
    if (c8_c_temp) {
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 124U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      124U, 0U, (!c8_c_temp) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[124U] = 1U;
      switch (chartInstance->c8_c_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 1,
                          c8_IN_ACTION);
        chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 1,
                          c8_IN_DELAY);
        chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 1,
                          c8_IN_READY);
        chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 1, 0);
        chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_PILOT_DURATION = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_PILOT_DURATION = c8_d_IN_INIT;
      (*chartInstance->c8_OUT_PILOT_OFFSET)[1] = 0.0;
      for (c8_i1 = 0; c8_i1 < 2; c8_i1++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                          (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i1]);
      }
    } else {
      switch (chartInstance->c8_c_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 0,
                          c8_IN_ACTION);
        c8_d4 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1170U, 49, 5, 0U, (int32_T)DEF_CA_PR_LOAD_STEP_OFF,
           0, 4999)];
        c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 121U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          121U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 121U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c8_d4, -1, 3U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR <= c8_d4) != 0U) != 0U);
        if (c8_e_out) {
          chartInstance->c8_JITTransitionAnimation[121U] = 1U;
          chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_c_is_CHECK = c8_IN_DELAY;
          chartInstance->c8_temporalCounter_i10 = 0U;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[1] = 0.0;
          for (c8_i2 = 0; c8_i2 < 2; c8_i2++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i2]);
          }
        }
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 0,
                          c8_IN_DELAY);
        sf_temporal_value_range_check_min(chartInstance->S, 1165U, (real_T)
          (uint32_T)(5 * TICK_10), 0.0);
        c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 117U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_i_temp) {
          c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            117U, 1, (chartInstance->c8_temporalCounter_i10 >= (uint32_T)(5 *
            TICK_10)) != 0U);
        }

        c8_g_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 117U, 0U, c8_i_temp != 0U);
        if (c8_g_out) {
          chartInstance->c8_JITTransitionAnimation[117U] = 1U;
          chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_c_is_CHECK = c8_IN_READY;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[1] = 0.0;
          for (c8_i3 = 0; c8_i3 < 2; c8_i3++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i3]);
          }
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 0,
                          c8_IN_READY);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 128U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 128U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, -1, 4U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address) != 0U);
        if (c8_j_temp) {
          c8_d6 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1185U, 85, 5, 0U, (int32_T)DEF_TIME_SPEED_AFR, 0,
             4999)];
          c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            128U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 128U, 1U,
             *chartInstance->c8_MEM_SPEED_ERR, c8_d6, -1, 4U,
             *chartInstance->c8_MEM_SPEED_ERR > c8_d6) != 0U);
        }

        c8_h_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 128U, 0U, c8_j_temp != 0U);
        if (c8_h_out) {
          chartInstance->c8_JITTransitionAnimation[128U] = 1U;
          chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_c_is_CHECK = c8_IN_ACTION;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[1] =
            FUNC_LOAD_STEP_PILOTINDU_OFFSET_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD);
          for (c8_i4 = 0; c8_i4 < 2; c8_i4++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i4]);
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 48, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_c_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 47, 0, c8_d_IN_INIT);
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1178U, 2, 5, 0U, (int32_T)DEF_EN_PILOT_IN_CA_PR_DEV_H,
       0, 4999)];
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 125U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      125U, 0U, c8_d1, 1.0, -1, 0U, c8_d1 == 1.0) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 125U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_d_temp = c8_b_temp;
    if (c8_d_temp) {
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 125U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      125U, 0U, c8_d_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[125U] = 1U;
      chartInstance->c8_is_PILOT_DURATION = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_PILOT_DURATION = c8_IN_CHECK;
      chartInstance->c8_JITTransitionAnimation[116U] = 1U;
      chartInstance->c8_c_is_CHECK = c8_IN_READY;
      (*chartInstance->c8_OUT_PILOT_OFFSET)[1] = 0.0;
      for (c8_i = 0; c8_i < 2; c8_i++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                          (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i]);
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 47, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_PILOT_DURATION = c8_IN_NO_ACTIVE_CHILD;
    break;
  }

  switch (chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 41, 0, c8_IN_CHECK);
    c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1150U, 2, 5, 0U, (int32_T)DEF_EN_KI_CORR_FACTOR, 0,
       4999)];
    c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 110U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      110U, 0U, c8_d2, 0.0, -1, 0U, c8_d2 == 0.0) != 0U);
    if (!c8_e_temp) {
      c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 110U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c8_g_temp) {
        c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 110U,
          2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c8_e_temp = !c8_g_temp;
    }

    c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      110U, 0U, c8_e_temp != 0U);
    if (c8_c_out) {
      chartInstance->c8_JITTransitionAnimation[110U] = 1U;
      switch (chartInstance->c8_b_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 1,
                          c8_IN_ACTION);
        chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 1,
                          c8_IN_DELAY);
        chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 1,
                          c8_IN_READY);
        chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 1, 0);
        chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_d_IN_INIT;
      chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                        chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
    } else {
      switch (chartInstance->c8_b_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 0,
                          c8_IN_ACTION);
        c8_d5 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1152U, 49, 5, 0U, (int32_T)DEF_CA_PR_LOAD_STEP_OFF,
           0, 4999)];
        c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 111U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          111U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 111U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c8_d5, -1, 3U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR <= c8_d5) != 0U) != 0U);
        if (c8_f_out) {
          chartInstance->c8_JITTransitionAnimation[111U] = 1U;
          chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_b_is_CHECK = c8_IN_DELAY;
          chartInstance->c8_temporalCounter_i9 = 0U;
          chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                            chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
        }
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 0,
                          c8_IN_DELAY);
        sf_temporal_value_range_check_min(chartInstance->S, 1132U, (real_T)
          (uint32_T)(5 * TICK_10), 0.0);
        c8_k_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 99U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_k_temp) {
          c8_k_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            99U, 1, (chartInstance->c8_temporalCounter_i9 >= (uint32_T)(5 *
            TICK_10)) != 0U);
        }

        c8_i_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 99U, 0U, c8_k_temp != 0U);
        if (c8_i_out) {
          chartInstance->c8_JITTransitionAnimation[99U] = 1U;
          chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_b_is_CHECK = c8_IN_READY;
          chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                            chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 0,
                          c8_IN_READY);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_l_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 105U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 105U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, -1, 4U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address) != 0U);
        if (c8_l_temp) {
          c8_d7 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1142U, 85, 5, 0U, (int32_T)DEF_TIME_SPEED_AFR, 0,
             4999)];
          c8_l_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            105U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 105U, 1U,
             *chartInstance->c8_MEM_SPEED_ERR, c8_d7, -1, 4U,
             *chartInstance->c8_MEM_SPEED_ERR > c8_d7) != 0U);
        }

        c8_j_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 105U, 0U, c8_l_temp != 0U);
        if (c8_j_out) {
          chartInstance->c8_JITTransitionAnimation[105U] = 1U;
          chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_b_is_CHECK = c8_IN_ACTION;
          c8_get_Ki_cor_fac(chartInstance);
          chartInstance->c8_OUT_LOAD_STEP_SPEED_I =
            *chartInstance->c8_Ki_cor_fac_address;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                            chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 42, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_b_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 41, 0, c8_d_IN_INIT);
    c8_d3 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1134U, 2, 5, 0U, (int32_T)DEF_EN_KI_CORR_FACTOR, 0,
       4999)];
    c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 101U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      101U, 0U, c8_d3, 1.0, -1, 0U, c8_d3 == 1.0) != 0U);
    if (c8_f_temp) {
      c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 101U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_h_temp = c8_f_temp;
    if (c8_h_temp) {
      c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 101U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      101U, 0U, c8_h_temp != 0U);
    if (c8_d_out) {
      chartInstance->c8_JITTransitionAnimation[101U] = 1U;
      chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_IN_CHECK;
      chartInstance->c8_JITTransitionAnimation[103U] = 1U;
      chartInstance->c8_b_is_CHECK = c8_IN_READY;
      chartInstance->c8_OUT_LOAD_STEP_SPEED_I = 1.0;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 665U,
                        chartInstance->c8_OUT_LOAD_STEP_SPEED_I);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 41, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_WG_CLOSE(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  real_T c8_d3;
  real_T c8_d4;
  real_T c8_d5;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_h_out;
  boolean_T c8_h_temp;
  boolean_T c8_i_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_WG_CLOSE) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 59, 0, c8_IN_CHECK);
    c8_CHECK(chartInstance);
    break;

   case c8_IN_CHECK1:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 59, 0, c8_IN_CHECK1);
    c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1155U, 2, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H, 0, 4999)];
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 112U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      112U, 0U, c8_d, 0.0, -1, 0U, c8_d == 0.0) != 0U);
    if (!c8_temp) {
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 112U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c8_c_temp) {
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 112U,
          2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c8_temp = !c8_c_temp;
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      112U, 0U, c8_temp != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[112U] = 1U;
      c8_exit_internal_CHECK1(chartInstance);
      chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_WG_CLOSE = c8_c_IN_INIT;
      *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                        *chartInstance->c8_OUT_SELECT_LOAD_WG);
      sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
      sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
    } else {
      c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1158U, 1, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H,
         0, 4999)];
      c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        115U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 115U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 115U, 0U, c8_d2, 1.0, -1, 0U, c8_d2 == 1.0) != 0U) != 0U);
      if (c8_b_out) {
        chartInstance->c8_JITTransitionAnimation[115U] = 1U;
        c8_exit_internal_CHECK1(chartInstance);
        chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_WG_CLOSE = c8_IN_CHECK;
        chartInstance->c8_JITTransitionAnimation[93U] = 1U;
        chartInstance->c8_is_CHECK = c8_IN_READY;
        *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                          *chartInstance->c8_OUT_SELECT_LOAD_WG);
        sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
        sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
      } else {
        switch (chartInstance->c8_is_CHECK1) {
         case c8_IN_ACTION1:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 0,
                            c8_IN_ACTION1);
          c8_d4 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1129U, 49, 5, 0U, (int32_T)
             DEF_CA_PR_LOAD_STEP_OFF, 0, 4999)];
          c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 96U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            96U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 96U, 0U,
             *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
             sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c8_d4, -1, 3U,
             *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
             sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR <= c8_d4) != 0U) !=
            0U);
          if (c8_d_out) {
            chartInstance->c8_JITTransitionAnimation[96U] = 1U;
            chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_CHECK1 = c8_IN_DLEAY3;
            chartInstance->c8_temporalCounter_i8 = 0U;
            sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 1U;
            sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
          }
          break;

         case c8_IN_DELAY2:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 0,
                            c8_IN_DELAY2);
          sf_temporal_value_range_check_min(chartInstance->S, 1124U, (real_T)
            (uint32_T)(5 * TICK_10), 0.0);
          c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            92U, 0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
          if (c8_f_temp) {
            c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              92U, 1, (chartInstance->c8_temporalCounter_i8 >= (uint32_T)(5 *
              TICK_10)) != 0U);
          }

          c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 92U, 0U, c8_f_temp != 0U);
          if (c8_e_out) {
            chartInstance->c8_JITTransitionAnimation[92U] = 1U;
            chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_CHECK1 = c8_IN_READY1;
            *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                              *chartInstance->c8_OUT_SELECT_LOAD_WG);
            sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
            sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
          }
          break;

         case c8_IN_DLEAY3:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 0,
                            c8_IN_DLEAY3);
          sf_temporal_value_range_check_min(chartInstance->S, 1128U, 5.0, 0.0);
          c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            95U, 0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
          if (c8_g_temp) {
            c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              95U, 1, (chartInstance->c8_temporalCounter_i8 >= 5U) != 0U);
          }

          c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 95U, 0U, c8_g_temp != 0U);
          if (c8_f_out) {
            chartInstance->c8_JITTransitionAnimation[95U] = 1U;
            chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_CHECK1 = c8_IN_DELAY2;
            chartInstance->c8_temporalCounter_i8 = 0U;
            *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                              *chartInstance->c8_OUT_SELECT_LOAD_WG);
            sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
          } else {
            sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 1U;
            sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
          }
          break;

         case c8_IN_READY1:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 0,
                            c8_IN_READY1);
          c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
          c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
          c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            97U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 97U, 0U,
             *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
             sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
             *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, -1, 4U,
             *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
             sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >
             *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address) != 0U);
          if (c8_h_temp) {
            c8_d5 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1130U, 85, 5, 0U, (int32_T)DEF_TIME_SPEED_AFR,
               0, 4999)];
            c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              97U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 97U, 1U,
               *chartInstance->c8_MEM_SPEED_ERR, c8_d5, -1, 4U,
               *chartInstance->c8_MEM_SPEED_ERR > c8_d5) != 0U);
          }

          c8_g_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 97U, 0U, c8_h_temp != 0U);
          if (c8_g_out) {
            chartInstance->c8_JITTransitionAnimation[97U] = 1U;
            chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_CHECK1 = c8_IN_ACTION1;
            *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                              *chartInstance->c8_OUT_SELECT_LOAD_WG);
            sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
            sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 1U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c8_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 59, 0, c8_c_IN_INIT);
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1146U, 2, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H, 0,
       4999)];
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 107U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      107U, 0U, c8_d1, 2.0, -1, 0U, c8_d1 == 2.0) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 107U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_d_temp = c8_b_temp;
    if (c8_d_temp) {
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 107U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      107U, 0U, c8_d_temp != 0U);
    if (c8_c_out) {
      chartInstance->c8_JITTransitionAnimation[107U] = 1U;
      chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_WG_CLOSE = c8_IN_CHECK1;
      chartInstance->c8_JITTransitionAnimation[94U] = 1U;
      chartInstance->c8_is_CHECK1 = c8_IN_READY1;
      *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                        *chartInstance->c8_OUT_SELECT_LOAD_WG);
      sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
      sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
    } else {
      c8_d3 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1147U, 2, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H,
         0, 4999)];
      c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 108U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 108U, 0U, c8_d3, 1.0, -1, 0U, c8_d3 == 1.0) != 0U);
      if (c8_e_temp) {
        c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 108U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c8_i_temp = c8_e_temp;
      if (c8_i_temp) {
        c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 108U,
          2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c8_h_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        108U, 0U, c8_i_temp != 0U);
      if (c8_h_out) {
        chartInstance->c8_JITTransitionAnimation[108U] = 1U;
        chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_WG_CLOSE = c8_IN_CHECK;
        chartInstance->c8_JITTransitionAnimation[93U] = 1U;
        chartInstance->c8_is_CHECK = c8_IN_READY;
        *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                          *chartInstance->c8_OUT_SELECT_LOAD_WG);
        sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
        sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 59, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_CHECK(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  real_T c8_d3;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1143U, 2, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H, 0, 4999)];
  c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 106U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
    106U, 0U, c8_d, 0.0, -1, 0U, c8_d == 0.0) != 0U);
  if (!c8_temp) {
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 106U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 106U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_temp = !c8_b_temp;
  }

  c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 106U,
    0U, c8_temp != 0U);
  if (c8_out) {
    chartInstance->c8_JITTransitionAnimation[106U] = 1U;
    switch (chartInstance->c8_is_CHECK) {
     case c8_IN_ACTION:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1, c8_IN_ACTION);
      chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_DELAY1:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1, c8_IN_DELAY1);
      chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_READY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1, c8_IN_READY);
      chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1, 0);
      chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_WG_CLOSE = c8_c_IN_INIT;
    *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                      *chartInstance->c8_OUT_SELECT_LOAD_WG);
    sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
    sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
  } else {
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1141U, 1, 5, 0U, (int32_T)DEF_EN_CLOSE_W_CA_PR_DEV_H, 0,
       4999)];
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      104U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 104U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      104U, 0U, c8_d1, 2.0, -1, 0U, c8_d1 == 2.0) != 0U) != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[104U] = 1U;
      switch (chartInstance->c8_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1,
                          c8_IN_ACTION);
        chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1,
                          c8_IN_DELAY1);
        chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1,
                          c8_IN_READY);
        chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 1, 0);
        chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_WG_CLOSE = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_WG_CLOSE = c8_IN_CHECK1;
      chartInstance->c8_JITTransitionAnimation[94U] = 1U;
      chartInstance->c8_is_CHECK1 = c8_IN_READY1;
      *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                        *chartInstance->c8_OUT_SELECT_LOAD_WG);
      sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
      sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
    } else {
      switch (chartInstance->c8_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 0,
                          c8_IN_ACTION);
        c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1157U, 49, 5, 0U, (int32_T)DEF_CA_PR_LOAD_STEP_OFF,
           0, 4999)];
        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 114U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          114U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 114U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c8_d2, -1, 3U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR <= c8_d2) != 0U) != 0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[114U] = 1U;
          chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_CHECK = c8_IN_DELAY1;
          chartInstance->c8_temporalCounter_i8 = 0U;
          *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                            *chartInstance->c8_OUT_SELECT_LOAD_WG);
          sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
          sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
        }
        break;

       case c8_IN_DELAY1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 0,
                          c8_IN_DELAY1);
        sf_temporal_value_range_check_min(chartInstance->S, 1156U, (real_T)
          (uint32_T)(5 * TICK_10), 0.0);
        c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 113U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_c_temp) {
          c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            113U, 1, (chartInstance->c8_temporalCounter_i8 >= (uint32_T)(5 *
            TICK_10)) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 113U, 0U, c8_c_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[113U] = 1U;
          chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_CHECK = c8_IN_READY;
          *chartInstance->c8_OUT_SELECT_LOAD_WG = false;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                            *chartInstance->c8_OUT_SELECT_LOAD_WG);
          sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
          sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 0,
                          c8_IN_READY);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 109U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 109U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, -1, 4U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address) != 0U);
        if (c8_d_temp) {
          c8_d3 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1149U, 85, 5, 0U, (int32_T)DEF_TIME_SPEED_AFR, 0,
             4999)];
          c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            109U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 109U, 1U,
             *chartInstance->c8_MEM_SPEED_ERR, c8_d3, -1, 4U,
             *chartInstance->c8_MEM_SPEED_ERR > c8_d3) != 0U);
        }

        c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 109U, 0U, c8_d_temp != 0U);
        if (c8_e_out) {
          chartInstance->c8_JITTransitionAnimation[109U] = 1U;
          chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_CHECK = c8_IN_ACTION;
          *chartInstance->c8_OUT_SELECT_LOAD_WG = true;
          covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 690U, (real_T)
                            *chartInstance->c8_OUT_SELECT_LOAD_WG);
          sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 1U;
          sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 1U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 60, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
  }
}

static void c8_exit_internal_CHECK1(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c8_is_CHECK1) {
   case c8_IN_ACTION1:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 1, c8_IN_ACTION1);
    chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
    break;

   case c8_IN_DELAY2:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 1, c8_IN_DELAY2);
    chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
    break;

   case c8_IN_DLEAY3:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 1, c8_IN_DLEAY3);
    chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
    break;

   case c8_IN_READY1:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 1, c8_IN_READY1);
    chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 64, 1, 0);
    chartInstance->c8_is_CHECK1 = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_PILOT_RETARD(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  real_T c8_d3;
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_PILOT_RETARD) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 53, 0, c8_IN_CHECK);
    c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      1168U, 4, 5, 0U, (int32_T)DEF_EN_RETARD_PILOT_IN_CA_PR_DEV_H, 0, 4999)];
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 120U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      120U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 120U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_c_temp = c8_temp;
    if (c8_c_temp) {
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 120U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      120U, 0U, (!c8_c_temp) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[120U] = 1U;
      switch (chartInstance->c8_d_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 1,
                          c8_IN_ACTION);
        chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 1,
                          c8_IN_DELAY);
        chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 1,
                          c8_IN_READY);
        chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 1, 0);
        chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_PILOT_RETARD = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_PILOT_RETARD = c8_d_IN_INIT;
      (*chartInstance->c8_OUT_PILOT_OFFSET)[0] = 0.0;
      for (c8_i1 = 0; c8_i1 < 2; c8_i1++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                          (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i1]);
      }
    } else {
      switch (chartInstance->c8_d_is_CHECK) {
       case c8_IN_ACTION:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 0,
                          c8_IN_ACTION);
        c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 1182U, 49, 5, 0U, (int32_T)DEF_CA_PR_LOAD_STEP_OFF,
           0, 4999)];
        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 126U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          126U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 126U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, c8_d2, -1, 3U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR <= c8_d2) != 0U) != 0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[126U] = 1U;
          chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_d_is_CHECK = c8_IN_DELAY;
          chartInstance->c8_temporalCounter_i11 = 0U;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[0] = 0.0;
          for (c8_i2 = 0; c8_i2 < 2; c8_i2++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i2]);
          }
        }
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 0,
                          c8_IN_DELAY);
        sf_temporal_value_range_check_min(chartInstance->S, 1173U, (real_T)
          (uint32_T)(5 * TICK_10), 0.0);
        c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 123U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_e_temp) {
          c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            123U, 1, (chartInstance->c8_temporalCounter_i11 >= (uint32_T)(5 *
            TICK_10)) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 123U, 0U, c8_e_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[123U] = 1U;
          chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_d_is_CHECK = c8_IN_READY;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[0] = 0.0;
          for (c8_i3 = 0; c8_i3 < 2; c8_i3++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i3]);
          }
        }
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 0,
                          c8_IN_READY);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_get_AFR_LOAD_STEP_CA_ON(chartInstance);
        c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 118U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 118U, 0U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, -1, 4U,
           *chartInstance->c8_CMEM_REF_CHARGE_AIR_PR -
           sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR >
           *chartInstance->c8_AFR_LOAD_STEP_CA_ON_address) != 0U);
        if (c8_f_temp) {
          c8_d3 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1166U, 85, 5, 0U, (int32_T)DEF_TIME_SPEED_AFR, 0,
             4999)];
          c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            118U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 118U, 1U,
             *chartInstance->c8_MEM_SPEED_ERR, c8_d3, -1, 4U,
             *chartInstance->c8_MEM_SPEED_ERR > c8_d3) != 0U);
        }

        c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 118U, 0U, c8_f_temp != 0U);
        if (c8_e_out) {
          chartInstance->c8_JITTransitionAnimation[118U] = 1U;
          chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_d_is_CHECK = c8_IN_ACTION;
          (*chartInstance->c8_OUT_PILOT_OFFSET)[0] =
            -FUNC_LOAD_STEP_PILOTINT_OFFSET_vR35E9EUY4DoxbW6NTV10F
            (sECU_baseline_SLocalData.m_m_LAI_LOAD);
          for (c8_i4 = 0; c8_i4 < 2; c8_i4++) {
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                              (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i4]);
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 54, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_d_is_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 53, 0, c8_d_IN_INIT);
    c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 1167U, 2, 5, 0U, (int32_T)
       DEF_EN_RETARD_PILOT_IN_CA_PR_DEV_H, 0, 4999)];
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 119U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      119U, 0U, c8_d1, 1.0, -1, 0U, c8_d1 == 1.0) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 119U,
        1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    }

    c8_d_temp = c8_b_temp;
    if (c8_d_temp) {
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 119U,
        2, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      119U, 0U, c8_d_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[119U] = 1U;
      chartInstance->c8_is_PILOT_RETARD = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_PILOT_RETARD = c8_IN_CHECK;
      chartInstance->c8_JITTransitionAnimation[122U] = 1U;
      chartInstance->c8_d_is_CHECK = c8_IN_READY;
      (*chartInstance->c8_OUT_PILOT_OFFSET)[0] = 0.0;
      for (c8_i = 0; c8_i < 2; c8_i++) {
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 691U,
                          (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i]);
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 53, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_PILOT_RETARD = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c8_PRO(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_h_out;
  boolean_T c8_h_temp;
  boolean_T c8_i_temp;
  boolean_T c8_j_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
    1217U, 4, 5, 0U, (int32_T)DEF_EN_STATISTICAL_DIESEL_PRESET, 0, 4999)];
  c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
    134U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
  if (c8_temp) {
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U,
        2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c8_d_temp = c8_b_temp;
    if (c8_d_temp) {
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U,
        3, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 134U, 1U, (real_T)
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
        !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
    }

    c8_temp = c8_d_temp;
  }

  c8_c_temp = c8_temp;
  if (c8_c_temp) {
    c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U, 4,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      134U, 2U, (real_T)sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK, 1.0, 0, 1U,
      sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK != 1) != 0U);
  }

  c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 134U,
    0U, (!c8_c_temp) != 0U);
  if (c8_out) {
    chartInstance->c8_JITTransitionAnimation[134U] = 1U;
    switch (chartInstance->c8_b_is_PRO) {
     case c8_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 1,
                        c8_IN_ACTION_1);
      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 1, c8_IN_DELAY);
      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_READY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 1, c8_IN_READY);
      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_STABLE_CHECK:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 1,
                        c8_IN_STABLE_CHECK);
      switch (chartInstance->c8_is_STABLE_CHECK) {
       case c8_IN_ACTION_2:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                          c8_IN_ACTION_2);
        chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                          c8_IN_DELAY);
        chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_READY:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                          c8_IN_READY);
        chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1, 0);
        chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 1, 0);
      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c8_is_STABLE_CA_BLK = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_STABLE_CA_BLK = c8_IN_INIT;
    *chartInstance->c8_DIESEL_PRESET_SIG = 0.0;
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 695U,
                      *chartInstance->c8_DIESEL_PRESET_SIG);
    chartInstance->c8_STABLE_CHECK = 0.0;
    covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                      chartInstance->c8_STABLE_CHECK);
  } else {
    switch (chartInstance->c8_b_is_PRO) {
     case c8_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 0,
                        c8_IN_ACTION_1);
      c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 138U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 138U, 0U, muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_LAI_LOAD -
        chartInstance->c8_LOAD_TEMP), 1.0, -1, 2U, muDoubleScalarAbs
        (sECU_baseline_SLocalData.m_m_LAI_LOAD - chartInstance->c8_LOAD_TEMP) <
        1.0) != 0U);
      if (c8_e_temp) {
        c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 138U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 138U, 1U, muDoubleScalarAbs
           (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
            sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED), 2.0, -1, 2U,
           muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                             sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) <
           2.0) != 0U);
      }

      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        138U, 0U, (!c8_e_temp) != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[138U] = 1U;
        chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_b_is_PRO = c8_IN_DELAY;
        chartInstance->c8_temporalCounter_i12 = 0U;
      }
      break;

     case c8_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 0, c8_IN_DELAY);
      sf_temporal_value_range_check_min(chartInstance->S, 1314U, 20.0, 0.0);
      c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 145U,
        0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
      if (c8_g_temp) {
        c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 145U,
          1, (chartInstance->c8_temporalCounter_i12 >= 20U) != 0U);
      }

      c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        145U, 0U, c8_g_temp != 0U);
      if (c8_e_out) {
        chartInstance->c8_JITTransitionAnimation[145U] = 1U;
        chartInstance->c8_JITTransitionAnimation[135U] = 1U;
        *chartInstance->c8_DIESEL_PRESET_SIG = 0.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 695U,
                          *chartInstance->c8_DIESEL_PRESET_SIG);
        chartInstance->c8_STABLE_CHECK = 0.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                          chartInstance->c8_STABLE_CHECK);
        chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_b_is_PRO = c8_IN_READY;
      }
      break;

     case c8_IN_READY:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 0, c8_IN_READY);
      c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 140U,
        0, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
      if (c8_f_temp) {
        c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 140U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 140U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
      }

      c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        140U, 0U, c8_f_temp != 0U);
      if (c8_d_out) {
        chartInstance->c8_JITTransitionAnimation[140U] = 1U;
        chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_b_is_PRO = c8_IN_STABLE_CHECK;
        chartInstance->c8_JITTransitionAnimation[129U] = 1U;
        chartInstance->c8_is_STABLE_CHECK = c8_IN_READY;
        chartInstance->c8_LOAD_TEMP = sECU_baseline_SLocalData.m_m_LAI_LOAD;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 662U,
                          chartInstance->c8_LOAD_TEMP);
        chartInstance->c8_STABLE_CHECK = 0.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                          chartInstance->c8_STABLE_CHECK);
      }
      break;

     case c8_IN_STABLE_CHECK:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 0,
                        c8_IN_STABLE_CHECK);
      c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        141U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 141U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 141U, 0U, chartInstance->c8_STABLE_CHECK, 1.0, -1, 0U,
        chartInstance->c8_STABLE_CHECK == 1.0) != 0U) != 0U);
      if (c8_b_out) {
        chartInstance->c8_JITTransitionAnimation[141U] = 1U;
        chartInstance->c8_JITTransitionAnimation[139U] = 1U;
        switch (chartInstance->c8_is_STABLE_CHECK) {
         case c8_IN_ACTION_2:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                            c8_IN_ACTION_2);
          chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
          break;

         case c8_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                            c8_IN_DELAY);
          chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
          break;

         case c8_IN_READY:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1,
                            c8_IN_READY);
          chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 1, 0);
          chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_b_is_PRO = c8_IN_ACTION_1;
        *chartInstance->c8_DIESEL_PRESET_SIG = 1.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 695U,
                          *chartInstance->c8_DIESEL_PRESET_SIG);
      } else {
        switch (chartInstance->c8_is_STABLE_CHECK) {
         case c8_IN_ACTION_2:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 0,
                            c8_IN_ACTION_2);
          break;

         case c8_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 0,
                            c8_IN_DELAY);
          c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            130U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 130U, 0U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_LOAD -
              chartInstance->c8_LOAD_TEMP), 1.0, -1, 2U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_LOAD -
              chartInstance->c8_LOAD_TEMP) < 1.0) != 0U);
          if (c8_h_temp) {
            c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              130U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 130U, 1U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED), 2.0, -1, 2U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                                 sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) <
               2.0) != 0U);
          }

          c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 130U, 0U, (!c8_h_temp) != 0U);
          if (c8_f_out) {
            chartInstance->c8_JITTransitionAnimation[130U] = 1U;
            chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_STABLE_CHECK = c8_IN_READY;
            chartInstance->c8_LOAD_TEMP = sECU_baseline_SLocalData.m_m_LAI_LOAD;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 662U,
                              chartInstance->c8_LOAD_TEMP);
            chartInstance->c8_STABLE_CHECK = 0.0;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                              chartInstance->c8_STABLE_CHECK);
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 1212U, (real_T)
              (uint32_T)(10 * TICK_10), 0.0);
            c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              131U, 0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
            if (c8_j_temp) {
              c8_j_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                131U, 1, (chartInstance->c8_temporalCounter_i12 >= (uint32_T)(10
                * TICK_10)) != 0U);
            }

            c8_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 131U, 0U, c8_j_temp != 0U);
            if (c8_h_out) {
              chartInstance->c8_JITTransitionAnimation[131U] = 1U;
              chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
              chartInstance->c8_is_STABLE_CHECK = c8_IN_ACTION_2;
              chartInstance->c8_STABLE_CHECK = 1.0;
              covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                                chartInstance->c8_STABLE_CHECK);
            }
          }
          break;

         case c8_IN_READY:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 0,
                            c8_IN_READY);
          c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            133U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 133U, 0U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_LOAD -
              chartInstance->c8_LOAD_TEMP), 1.0, -1, 2U, muDoubleScalarAbs
             (sECU_baseline_SLocalData.m_m_LAI_LOAD -
              chartInstance->c8_LOAD_TEMP) < 1.0) != 0U);
          if (c8_i_temp) {
            c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              133U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 133U, 1U, muDoubleScalarAbs
               (sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED), 2.0, -1, 2U,
               muDoubleScalarAbs(sECU_baseline_SLocalData.m_m_REF_SPEED_SET -
                                 sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED) <
               2.0) != 0U);
          }

          c8_g_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 133U, 0U, c8_i_temp != 0U);
          if (c8_g_out) {
            chartInstance->c8_JITTransitionAnimation[133U] = 1U;
            chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_STABLE_CHECK = c8_IN_DELAY;
            chartInstance->c8_temporalCounter_i12 = 0U;
          } else {
            chartInstance->c8_LOAD_TEMP = sECU_baseline_SLocalData.m_m_LAI_LOAD;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 662U,
                              chartInstance->c8_LOAD_TEMP);
            chartInstance->c8_STABLE_CHECK = 0.0;
            covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 667U,
                              chartInstance->c8_STABLE_CHECK);
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 103, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c8_is_STABLE_CHECK = c8_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 99, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c8_b_is_PRO = c8_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c8_ACTUATOR_STARTER_GRU(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c8_i;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_guard1;
  boolean_T c8_guard2;
  boolean_T c8_h_temp;
  boolean_T c8_i_temp;
  boolean_T c8_out;
  boolean_T c8_temp;
  c8_guard1 = false;
  c8_guard2 = false;
  switch (chartInstance->c8_is_ACTUATOR_STARTER_GRU) {
   case c8_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 0, 0, c8_IN_INIT);
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 154U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      154U, 0U, (real_T)sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 154U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 154U, 1U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL],
        1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL] ==
        1U) != 0U);
    }

    c8_d_temp = c8_temp;
    if (c8_d_temp) {
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 154U,
        2, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 154U, 2U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL],
        1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL] ==
        1U) != 0U);
    }

    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      154U, 0U, c8_d_temp != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[154U] = 1U;
      chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_START;
      chartInstance->c8_temporalCounter_i1 = 0U;
    }
    break;

   case c8_IN_RUN:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 0, 0, c8_IN_RUN);
    c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 157U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      157U, 0U, (real_T)sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ, 1.0, 0, 0U,
      (int32_T)sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ) != 0U);
    if (c8_b_temp) {
      c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 157U,
        1, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 157U, 1U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL],
        1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_DIESEL_SPEED_CTRL] ==
        1U) != 0U);
    }

    c8_e_temp = c8_b_temp;
    if (c8_e_temp) {
      c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 157U,
        2, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 157U, 2U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL],
        1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_SELECT_DIESEL_SPEED_CTRL] ==
        1U) != 0U);
    }

    c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      157U, 0U, (!c8_e_temp) != 0U);
    if (c8_c_out) {
      chartInstance->c8_JITTransitionAnimation[157U] = 1U;
      c8_guard2 = true;
    } else {
      c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 158U,
        0, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
      if (!c8_f_temp) {
        c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 158U,
          1, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c8_g_temp = c8_f_temp;
      if (!c8_g_temp) {
        c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 158U,
          2, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c8_h_temp = c8_g_temp;
      if (!c8_h_temp) {
        c8_i = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[sf_array_bounds_check
          (chartInstance->S, 1334U, 51, 13, 300U, (int32_T)ESD_SPEED_BO_SF, 0,
           29)];
        c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 158U,
          3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 158U, 0U, (real_T)c8_i, 1.0, 0,
           0U, c8_i == 1) != 0U);
      }

      c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        158U, 0U, c8_h_temp != 0U);
      if (c8_d_out) {
        chartInstance->c8_JITTransitionAnimation[158U] = 1U;
        c8_guard2 = true;
      } else {
        switch (chartInstance->c8_is_RUN) {
         case c8_IN_ACT:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 0, c8_IN_ACT);
          sf_temporal_value_range_check_min(chartInstance->S, 1341U, (real_T)
            (uint32_T)(sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ * TICK_10),
            0.0);
          c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            161U, 0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
          if (c8_i_temp) {
            c8_i_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
              161U, 1, (chartInstance->c8_temporalCounter_i1 >= (uint32_T)
                        (sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ *
                         TICK_10)) != 0U);
          }

          c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 161U, 0U, c8_i_temp != 0U);
          if (c8_e_out) {
            chartInstance->c8_JITTransitionAnimation[161U] = 1U;
            chartInstance->c8_is_ACT = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_RUN = c8_IN_TIME_OUT;
            sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 2U;
          } else {
            chartInstance->c8_JITTransitionAnimation[149U] = 1U;
            c8_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 152U, 0U, covrtCondUpdateFcn
               (chartInstance->c8_covrtInstance, 5U, 152U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                 152U, 0U, sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ,
                 sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE, -1, 4U,
                 sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ >
                 sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE) != 0U) != 0U);
            if (c8_f_out) {
              chartInstance->c8_JITTransitionAnimation[152U] = 1U;
              chartInstance->c8_JITTransitionAnimation[151U] = 1U;
              sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 1U;
              c8_guard1 = true;
            } else {
              c8_g_out = covrtTransitionDecUpdateFcn
                (chartInstance->c8_covrtInstance, 5U, 156U, 0U,
                 covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 156U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c8_covrtInstance, 5U, 156U,
                   0U, sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ,
                   sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE, -1, 3U,
                   sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ <=
                   sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE) != 0U) != 0U);
              if (c8_g_out) {
                chartInstance->c8_JITTransitionAnimation[156U] = 1U;
                chartInstance->c8_JITTransitionAnimation[150U] = 1U;
                sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 2U;
                c8_guard1 = true;
              }
            }
          }
          break;

         case c8_IN_TIME_OUT:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 0,
                            c8_IN_TIME_OUT);
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c8_IN_START:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 0, 0, c8_IN_START);
    sf_temporal_value_range_check_min(chartInstance->S, 1335U, (real_T)(uint32_T)
      (3 * TICK_10), 0.0);
    c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 159U, 0,
      (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
    if (c8_c_temp) {
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 159U,
        1, (chartInstance->c8_temporalCounter_i1 >= (uint32_T)(3 * TICK_10)) !=
        0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      159U, 0U, c8_c_temp != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[159U] = 1U;
      chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_RUN;
      chartInstance->c8_JITTransitionAnimation[153U] = 1U;
      chartInstance->c8_is_RUN = c8_IN_ACT;
      chartInstance->c8_temporalCounter_i1 = 0U;
      chartInstance->c8_JITTransitionAnimation[147U] = 1U;
      chartInstance->c8_is_ACT = c8_b_IN_RUN;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c8_guard2) {
    switch (chartInstance->c8_is_RUN) {
     case c8_IN_ACT:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 1, c8_IN_ACT);
      chartInstance->c8_is_ACT = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
      break;

     case c8_IN_TIME_OUT:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 1,
                        c8_IN_TIME_OUT);
      chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 2, 1, 0);
      chartInstance->c8_is_RUN = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_IN_INIT;
    sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 0U;
  }

  if (c8_guard1) {
    chartInstance->c8_JITTransitionAnimation[160U] = 1U;
    chartInstance->c8_JITTransitionAnimation[155U] = 1U;
    chartInstance->c8_JITTransitionAnimation[148U] = 1U;
    chartInstance->c8_is_ACT = c8_IN_NO_ACTIVE_CHILD;
    chartInstance->c8_is_ACT = c8_b_IN_RUN;
  }
}

static void c8_DIESEL_GLOBAL_TIMING_HFO_PRO(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  boolean_T c8_b_out;
  boolean_T c8_c_out;
  boolean_T c8_d_out;
  boolean_T c8_e_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  switch (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO) {
   case c8_IN_CHECK:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 24, 0, c8_IN_CHECK);
    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      172U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 172U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      172U, 0U, (real_T)sECU_baseline_SLocalData.m_m_bMainFuelApplied, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_bMainFuelApplied) != 0U) != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[172U] = 1U;
      switch (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO) {
       case c8_b_IN_DELAY1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 1,
                          c8_b_IN_DELAY1);
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DELAY2:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 1,
                          c8_IN_DELAY2);
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        break;

       case c8_IN_DIESEL_GLOBAL_TIMING_HFO:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 1,
                          c8_IN_DIESEL_GLOBAL_TIMING_HFO);
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 1, 0);
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO = 0U;
      chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_d_IN_INIT;
      *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = false;
      covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 699U, (real_T)
                        *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF);
    } else {
      switch (chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO) {
       case c8_b_IN_DELAY1:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 0,
                          c8_b_IN_DELAY1);
        chartInstance->c8_JITTransitionAnimation[168U] = 1U;
        *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = false;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 699U, (real_T)
                          *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF);
        chartInstance->c8_JITTransitionAnimation[167U] = 1U;
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO =
          c8_IN_DIESEL_GLOBAL_TIMING_HFO;
        chartInstance->c8_temporalCounter_i15 = 0U;
        break;

       case c8_IN_DELAY2:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 0,
                          c8_IN_DELAY2);
        chartInstance->c8_JITTransitionAnimation[166U] = 1U;
        chartInstance->c8_JITTransitionAnimation[165U] = 1U;
        *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = true;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 699U, (real_T)
                          *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF);
        chartInstance->c8_JITTransitionAnimation[164U] = 1U;
        chartInstance->c8_JITTransitionAnimation[167U] = 1U;
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO =
          c8_IN_DIESEL_GLOBAL_TIMING_HFO;
        chartInstance->c8_temporalCounter_i15 = 0U;
        break;

       case c8_IN_DIESEL_GLOBAL_TIMING_HFO:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 0,
                          c8_IN_DIESEL_GLOBAL_TIMING_HFO);
        sf_temporal_value_range_check_min(chartInstance->S, 1363U, 10.0, 0.0);
        c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 169U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_temp) {
          c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 169U,
            1, (chartInstance->c8_temporalCounter_i15 >= 10) != 0U);
        }

        c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 169U, 0U, c8_temp != 0U);
        if (c8_c_out) {
          chartInstance->c8_JITTransitionAnimation[169U] = 1U;
          chartInstance->c8_JITTransitionAnimation[173U] = 1U;
          c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1369U, 14, 5, 0U, (int32_T)
             DEF_HFO_LOAD_MAX_DIESEL_INJ_TIMING_OFF, 0, 4999)] -
            (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 1369U, 62, 5, 0U, (int32_T)
             DEF_HFO_HYSTERESIS_DIESEL_INJ_TIMING_OFF, 0, 4999)];
          c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
            5U, 174U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            174U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 174U, 0U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD, c8_d, -1, 3U,
             sECU_baseline_SLocalData.m_m_LAI_LOAD <= c8_d) != 0U) != 0U);
          if (c8_d_out) {
            chartInstance->c8_JITTransitionAnimation[174U] = 1U;
            chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO =
              c8_IN_NO_ACTIVE_CHILD;
            chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_DELAY2;
          } else {
            c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 1366U, 12, 5, 0U, (int32_T)
               DEF_HFO_LOAD_MAX_DIESEL_INJ_TIMING_OFF, 0, 4999)];
            c8_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c8_covrtInstance, 5U, 171U, 0U, covrtCondUpdateFcn
               (chartInstance->c8_covrtInstance, 5U, 171U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
                 171U, 0U, sECU_baseline_SLocalData.m_m_LAI_LOAD, c8_d1, -1, 4U,
                 sECU_baseline_SLocalData.m_m_LAI_LOAD > c8_d1) != 0U) != 0U);
            if (c8_e_out) {
              chartInstance->c8_JITTransitionAnimation[171U] = 1U;
              chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO =
                c8_IN_NO_ACTIVE_CHILD;
              chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_b_IN_DELAY1;
            }
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 26, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c8_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 24, 0, c8_d_IN_INIT);
    c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      163U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 163U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      163U, 0U, (real_T)sECU_baseline_SLocalData.m_m_bMainFuelApplied, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_bMainFuelApplied) != 0U) != 0U);
    if (c8_b_out) {
      chartInstance->c8_JITTransitionAnimation[163U] = 1U;
      chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_IN_CHECK;
      chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO = 1U;
      chartInstance->c8_JITTransitionAnimation[170U] = 1U;
      chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO =
        c8_IN_DIESEL_GLOBAL_TIMING_HFO;
      chartInstance->c8_temporalCounter_i15 = 0U;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 24, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c8_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c8_nameCaptureInfo = NULL;
  c8_nameCaptureInfo = NULL;
  sf_mex_assign(&c8_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c8_nameCaptureInfo;
}

static void c8_broadcast_Timer_c8_ECU_baseline_S
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d2;
  boolean_T c8_b_out;
  boolean_T c8_b_temp;
  boolean_T c8_c_out;
  boolean_T c8_c_temp;
  boolean_T c8_d_out;
  boolean_T c8_d_temp;
  boolean_T c8_e_out;
  boolean_T c8_e_temp;
  boolean_T c8_f_out;
  boolean_T c8_f_temp;
  boolean_T c8_g_out;
  boolean_T c8_g_temp;
  boolean_T c8_h_out;
  boolean_T c8_h_temp;
  boolean_T c8_i_out;
  boolean_T c8_j_out;
  boolean_T c8_k_out;
  boolean_T c8_l_out;
  boolean_T c8_m_out;
  boolean_T c8_out;
  boolean_T c8_temp;
  chartInstance->c8_sfEvent = c8_event_Timer;
  if (chartInstance->c8_is_active_c8_ECU_baseline_S == 0U) {
    chartInstance->c8_is_active_c8_ECU_baseline_S = 1U;
    c8_enter_internal_c8_ECU_baseline_S(chartInstance);
  } else {
    sf_temporal_value_range_check_min(chartInstance->S, 216U, 1.0, 0.0);
    c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 3U, 0,
      (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
    if (c8_temp) {
      c8_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 3U, 1,
        (chartInstance->c8_temporalCounter_i2 >= 1) != 0U);
    }

    c8_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U, 3U,
      0U, c8_temp != 0U);
    if (c8_out) {
      chartInstance->c8_JITTransitionAnimation[3U] = 1U;
      chartInstance->c8_JITTransitionAnimation[2U] = 1U;
      chartInstance->c8_is_LOOP_RPO = c8_IN_NO_ACTIVE_CHILD;
      chartInstance->c8_is_LOOP_RPO = c8_IN_DEBUG;
      chartInstance->c8_temporalCounter_i2 = 0U;
      c8_enter_atomic_DEBUG(chartInstance);
    }

    switch (chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU) {
     case c8_IN_INIT_PILOT_INJECTION_CTRL:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 107, 0,
                        c8_IN_INIT_PILOT_INJECTION_CTRL);
      c8_b_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        5U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 5U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 5U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL],
        1.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL] ==
        1U) != 0U) != 0U);
      if (c8_b_out) {
        chartInstance->c8_JITTransitionAnimation[5U] = 1U;
        chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU =
          c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU =
          c8_IN_START_PILOT_INJECTION_CTRL_PRO;
        chartInstance->c8_JITTransitionAnimation[7U] = 1U;
        chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO =
          c8_IN_START_PILOT_INJECTION_CTRL;
        chartInstance->c8_temporalCounter_i7 = 0U;
        c8_enter_atomic_START_PILOT_INJECTION_CTRL(chartInstance);
      }
      break;

     case c8_IN_START_PILOT_INJECTION_CTRL_PRO:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 107, 0,
                        c8_IN_START_PILOT_INJECTION_CTRL_PRO);
      c8_c_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        6U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 6U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 6U, 0U, (real_T)
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL],
        0.0, 0, 0U,
        sECU_baseline_SLocalData.m_m_CTRL[c8_m_const_STEP_PILOT_INJECTION_CTRL] ==
        0U) != 0U) != 0U);
      if (c8_c_out) {
        chartInstance->c8_JITTransitionAnimation[6U] = 1U;
        chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO =
          c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU =
          c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU =
          c8_IN_INIT_PILOT_INJECTION_CTRL;
        c8_enter_atomic_INIT_PILOT_INJECTION_CTRL(chartInstance);
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 483U, 1.0, 0.0);
        c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 9U,
          0, (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
        if (c8_b_temp) {
          c8_b_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 9U,
            1, (chartInstance->c8_temporalCounter_i7 >= 1) != 0U);
        }

        c8_d_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 9U, 0U, c8_b_temp != 0U);
        if (c8_d_out) {
          chartInstance->c8_JITTransitionAnimation[9U] = 1U;
          chartInstance->c8_JITTransitionAnimation[8U] = 1U;
          chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO =
            c8_IN_NO_ACTIVE_CHILD;
          chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO =
            c8_IN_START_PILOT_INJECTION_CTRL;
          chartInstance->c8_temporalCounter_i7 = 0U;
          c8_enter_atomic_START_PILOT_INJECTION_CTRL(chartInstance);
        }
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 107, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    c8_SPEED_BO_SF(chartInstance);
    c8_DIESEL_CTRL_PRO(chartInstance);
    c8_PILOT_DURATION_INIT_RUN(chartInstance);
    c8_MAPPING_4(chartInstance);
    c8_AFTER_OUT_RESET_SPEED_START(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 1081U, 1.0, 0.0);
    c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 81U, 0,
      (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
    if (c8_c_temp) {
      c8_c_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 81U, 1,
        (chartInstance->c8_temporalCounter_i16 >= 1) != 0U);
    }

    c8_e_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
      81U, 0U, c8_c_temp != 0U);
    if (c8_e_out) {
      chartInstance->c8_JITTransitionAnimation[81U] = 1U;
      c8_f_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        78U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 78U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 78U, 0U, (real_T)*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE, 1.0, 0,
        0U, (int32_T)*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE) != 0U) != 0U);
      if (c8_f_out) {
        chartInstance->c8_JITTransitionAnimation[78U] = 1U;
        chartInstance->c8_JITTransitionAnimation[83U] = 1U;
        chartInstance->c8_JITTransitionAnimation[75U] = 1U;
        chartInstance->c8_is_CB_STATUS_1 = c8_IN_NO_ACTIVE_CHILD;
        *chartInstance->c8_CREF_CB = 1U;
        chartInstance->c8_is_CB_STATUS_1 = c8_IN_INIT;
        chartInstance->c8_temporalCounter_i16 = 0U;
      } else {
        c8_i_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance,
          5U, 76U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
          76U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 76U, 0U, (real_T)
           *chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE, 0.0, 0, 0U,
           !*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE) != 0U) != 0U);
        if (c8_i_out) {
          chartInstance->c8_JITTransitionAnimation[76U] = 1U;
          chartInstance->c8_JITTransitionAnimation[75U] = 1U;
          chartInstance->c8_is_CB_STATUS_1 = c8_IN_NO_ACTIVE_CHILD;
          *chartInstance->c8_CREF_CB = 0U;
          chartInstance->c8_is_CB_STATUS_1 = c8_IN_INIT;
          chartInstance->c8_temporalCounter_i16 = 0U;
        }
      }
    }

    switch (chartInstance->c8_is_CB_STATUS_2) {
     case c8_IN_CB_OFF:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 16, 0, c8_IN_CB_OFF);
      c8_g_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        79U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 79U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 79U, 0U, (real_T)*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE, 1.0, 0,
        0U, (int32_T)*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE) != 0U) != 0U);
      if (c8_g_out) {
        chartInstance->c8_JITTransitionAnimation[79U] = 1U;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_CB_ON;
        sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK = 2U;
      }
      break;

     case c8_IN_CB_ON:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 16, 0, c8_IN_CB_ON);
      c8_h_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        82U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 82U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 82U, 0U, (real_T)*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE, 0.0, 0,
        0U, !*chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE) != 0U) != 0U);
      if (c8_h_out) {
        chartInstance->c8_JITTransitionAnimation[82U] = 1U;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_LOAD_REDUCK;
        chartInstance->c8_temporalCounter_i17 = 0U;
        sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK = 1U;
      }
      break;

     case c8_IN_LOAD_REDUCK:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 16, 0,
                        c8_IN_LOAD_REDUCK);
      sf_temporal_value_range_check_min(chartInstance->S, 1074U, (real_T)
        (uint32_T)(20 * TICK_10), 0.0);
      c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 77U, 0,
        (chartInstance->c8_sfEvent == c8_event_Timer) != 0U);
      if (c8_d_temp) {
        c8_d_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 77U,
          1, (chartInstance->c8_temporalCounter_i17 >= (uint32_T)(20 * TICK_10))
          != 0U);
      }

      c8_j_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        77U, 0U, c8_d_temp != 0U);
      if (c8_j_out) {
        chartInstance->c8_JITTransitionAnimation[77U] = 1U;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_CB_STATUS_2 = c8_IN_CB_OFF;
        sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK = 0U;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 16, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c8_is_CB_STATUS_2 = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    c8_SPEED_CB_OPEN(chartInstance);
    c8_SPEED_DEV_H_PRO(chartInstance);
    c8_GAS_CTRL_PRO(chartInstance);
    c8_LOAD_STEP(chartInstance);
    switch (chartInstance->c8_is_STABLE_CA_BLK) {
     case c8_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 97, 0, c8_IN_INIT);
      c8_d = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1220U, 3, 5, 0U, (int32_T)
         DEF_EN_STATISTICAL_DIESEL_PRESET, 0, 4999)];
      c8_e_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 136U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 136U, 0U, c8_d, 1.0, -1, 0U, c8_d == 1.0) != 0U);
      if (c8_e_temp) {
        c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 136U,
          1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (c8_f_temp) {
          c8_f_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            136U, 2, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
        }

        c8_h_temp = c8_f_temp;
        if (c8_h_temp) {
          c8_h_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U,
            136U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c8_covrtInstance, 5U, 136U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1) != 0U);
        }

        c8_e_temp = c8_h_temp;
      }

      c8_g_temp = c8_e_temp;
      if (c8_g_temp) {
        c8_g_temp = covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 136U,
          4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c8_covrtInstance, 5U, 136U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK, 1.0, 0, 1U,
           sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK != 1) != 0U);
      }

      c8_m_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        136U, 0U, c8_g_temp != 0U);
      if (c8_m_out) {
        chartInstance->c8_JITTransitionAnimation[136U] = 1U;
        chartInstance->c8_is_STABLE_CA_BLK = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_STABLE_CA_BLK = c8_IN_PRO;
        chartInstance->c8_JITTransitionAnimation[137U] = 1U;
        chartInstance->c8_b_is_PRO = c8_IN_READY;
      }
      break;

     case c8_IN_PRO:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 97, 0, c8_IN_PRO);
      c8_PRO(chartInstance);
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 97, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c8_is_STABLE_CA_BLK = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    switch (chartInstance->c8_is_DIESEL_PRESET) {
     case c8_IN_DIESEL_PRESET_RESET:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 31, 0,
                        c8_IN_DIESEL_PRESET_RESET);
      c8_d1 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1226U, 2, 5, 0U, (int32_T)
         DEF_EN_STATISTICAL_DIESEL_PRESET, 0, 4999)];
      c8_k_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        142U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 142U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 142U, 0U, c8_d1, 1.0, -1, 0U, c8_d1 == 1.0) != 0U) != 0U);
      if (c8_k_out) {
        chartInstance->c8_JITTransitionAnimation[142U] = 1U;
        chartInstance->c8_is_DIESEL_PRESET = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_DIESEL_PRESET = c8_IN_DIESEL_PRESET_SAVED;
        *chartInstance->c8_DIESEL_PRESET_SAVE_SIG = 1.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 696U,
                          *chartInstance->c8_DIESEL_PRESET_SAVE_SIG);
      }
      break;

     case c8_IN_DIESEL_PRESET_SAVED:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 31, 0,
                        c8_IN_DIESEL_PRESET_SAVED);
      c8_d2 = (*chartInstance->c8_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 1228U, 1, 5, 0U, (int32_T)
         DEF_EN_STATISTICAL_DIESEL_PRESET, 0, 4999)];
      c8_l_out = covrtTransitionDecUpdateFcn(chartInstance->c8_covrtInstance, 5U,
        144U, 0U, covrtCondUpdateFcn(chartInstance->c8_covrtInstance, 5U, 144U,
        0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c8_covrtInstance,
        5U, 144U, 0U, c8_d2, 0.0, -1, 0U, c8_d2 == 0.0) != 0U) != 0U);
      if (c8_l_out) {
        chartInstance->c8_JITTransitionAnimation[144U] = 1U;
        chartInstance->c8_is_DIESEL_PRESET = c8_IN_NO_ACTIVE_CHILD;
        chartInstance->c8_is_DIESEL_PRESET = c8_IN_DIESEL_PRESET_RESET;
        *chartInstance->c8_DIESEL_PRESET_SAVE_SIG = 0.0;
        covrtSigUpdateFcn(chartInstance->c8_covrtInstance, 696U,
                          *chartInstance->c8_DIESEL_PRESET_SAVE_SIG);
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c8_covrtInstance, 4U, 31, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c8_is_DIESEL_PRESET = c8_IN_NO_ACTIVE_CHILD;
      break;
    }

    c8_ACTUATOR_STARTER_GRU(chartInstance);
    c8_DIESEL_GLOBAL_TIMING_HFO_PRO(chartInstance);
  }
}

static const mxArray *c8_emlrt_marshallOut(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c8_u)
{
  const mxArray *c8_y = NULL;
  (void)chartInstance;
  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", &c8_u, 7, 0U, 0U, 0U, 0), false);
  return c8_y;
}

static void c8_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c8_u)
{
  real_T c8_dv2[20];
  real_T c8_dv3[20];
  real_T c8_dv[4];
  real_T c8_dv1[2];
  real_T c8_dv4[2];
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  int32_T c8_i3;
  int32_T c8_i4;
  int32_T c8_i5;
  boolean_T c8_bv[3];
  *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 0)), "AO_MAIN_FUEL_ACTUATOR");
  *chartInstance->c8_DIESEL_PRESET_SAVE_SIG = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 1)),
     "DIESEL_PRESET_SAVE_SIG");
  *chartInstance->c8_DIESEL_PRESET_SIG = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 2)), "DIESEL_PRESET_SIG");
  c8_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 3)),
                        "ICP_AO", c8_dv);
  for (c8_i = 0; c8_i < 4; c8_i++) {
    (*chartInstance->c8_ICP_AO)[c8_i] = c8_dv[c8_i];
  }

  c8_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 4)),
                        "ICP_DO_PILOT_SOGAV_START", c8_dv1);
  for (c8_i1 = 0; c8_i1 < 2; c8_i1++) {
    (*chartInstance->c8_ICP_DO_PILOT_SOGAV_START)[c8_i1] = c8_dv1[c8_i1];
  }

  c8_h_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 5)),
                        "MEM_DDEBUG", c8_dv2);
  for (c8_i2 = 0; c8_i2 < 20; c8_i2++) {
    (*chartInstance->c8_MEM_DDEBUG)[c8_i2] = c8_dv2[c8_i2];
  }

  c8_h_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 6)),
                        "MEM_DEBUG", c8_dv3);
  for (c8_i3 = 0; c8_i3 < 20; c8_i3++) {
    (*chartInstance->c8_MEM_DEBUG)[c8_i3] = c8_dv3[c8_i3];
  }

  *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 7)),
     "OUT_GAC_DU_RAMP_UP_RATE_MAX");
  *chartInstance->c8_OUT_LOAD_RDUCK_CK = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 8)), "OUT_LOAD_RDUCK_CK");
  *chartInstance->c8_OUT_PILOTINDU = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 9)), "OUT_PILOTINDU");
  c8_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 10)),
                        "OUT_PILOT_OFFSET", c8_dv4);
  for (c8_i4 = 0; c8_i4 < 2; c8_i4++) {
    (*chartInstance->c8_OUT_PILOT_OFFSET)[c8_i4] = c8_dv4[c8_i4];
  }

  c8_j_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 11)),
                        "OUT_RESET_SPEED", c8_bv);
  for (c8_i5 = 0; c8_i5 < 3; c8_i5++) {
    (*chartInstance->c8_OUT_RESET_SPEED)[c8_i5] = c8_bv[c8_i5];
  }

  *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 12)),
     "OUT_SELECT_DIESEL_SPEED_CTRL");
  *chartInstance->c8_OUT_SELECT_LOAD_WG = c8_l_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 13)), "OUT_SELECT_LOAD_WG");
  *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL = c8_l_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 14)),
     "OUT_STEP_DIESEL_SPEED_CTRL");
  *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = c8_l_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 15)),
     "OUT_STEP_EFIP_TIMING_HFO_OFF");
  *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 16)),
     "OUT_STEP_GAS_SPEED_CTRL");
  *chartInstance->c8_OUT_STEP_PF_TEST_CTRL = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 17)), "OUT_STEP_PF_TEST_CTRL");
  *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 18)),
     "OUT_STEP_PID_COC_CYL_BAL");
  *chartInstance->c8_OUT_STEP_PID_CYL_BAL = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 19)), "OUT_STEP_PID_CYL_BAL");
  *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL = c8_l_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 20)),
     "OUT_STEP_PID_SOC_CYL_BAL");
  *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 21)),
     "OUT_STEP_PILOT_INJECTION_CTRL");
  *chartInstance->c8_OUT_TARGET_DOI = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 22)), "OUT_TARGET_DOI");
  *chartInstance->c8_RACKPOS = c8_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 23)), "RACKPOS");
  chartInstance->c8_AO_GAS_IN_DURATION = c8_n_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 24)), "AO_GAS_IN_DURATION");
  chartInstance->c8_AO_GAS_IN_START_ANGLE = c8_n_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 25)), "AO_GAS_IN_START_ANGLE");
  chartInstance->c8_AO_PILOT_IN_DURATION = c8_n_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 26)), "AO_PILOT_IN_DURATION");
  chartInstance->c8_AO_PILOT_IN_START_ANGLE = c8_n_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 27)),
     "AO_PILOT_IN_START_ANGLE");
  chartInstance->c8_LOAD_TEMP = c8_b_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 28)), "LOAD_TEMP");
  chartInstance->c8_MEM_GAS_OUT_LIMIT = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 29)), "MEM_GAS_OUT_LIMIT");
  chartInstance->c8_MIN_AI_SPEED_BO = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 30)), "MIN_AI_SPEED_BO");
  chartInstance->c8_OUT_LOAD_STEP_SPEED_I = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 31)), "OUT_LOAD_STEP_SPEED_I");
  chartInstance->c8_SPD_DEV_CB_OPEN = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 32)), "SPD_DEV_CB_OPEN");
  chartInstance->c8_STABLE_CHECK = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 33)), "STABLE_CHECK");
  chartInstance->c8_TIME_SPD_CTRL_RESET = c8_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 34)), "TIME_SPD_CTRL_RESET");
  chartInstance->c8_XFER_GAS_TO_DIESEL_CHECK = c8_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 35)),
     "XFER_GAS_TO_DIESEL_CHECK");
  chartInstance->c8_is_active_c8_ECU_baseline_S = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 36)),
     "is_active_c8_ECU_baseline_S");
  chartInstance->c8_is_active_INIT_PRO = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 37)), "is_active_INIT_PRO");
  chartInstance->c8_is_active_LOOP_RPO = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 38)), "is_active_LOOP_RPO");
  chartInstance->c8_is_active_STEP_PILOT_INJECTION_CTRL_GRU =
    c8_p_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 39)),
    "is_active_STEP_PILOT_INJECTION_CTRL_GRU");
  chartInstance->c8_is_active_SPEED_BO_SF = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 40)), "is_active_SPEED_BO_SF");
  chartInstance->c8_is_active_PRO = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 41)), "is_active_PRO");
  chartInstance->c8_is_active_DIESEL_CTRL_PRO = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 42)),
     "is_active_DIESEL_CTRL_PRO");
  chartInstance->c8_is_active_PILOT_DURATION_INIT_RUN = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 43)),
     "is_active_PILOT_DURATION_INIT_RUN");
  chartInstance->c8_is_active_MAPPING_4 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 44)), "is_active_MAPPING_4");
  chartInstance->c8_is_active_AFTER_OUT_RESET_SPEED_START =
    c8_p_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 45)),
    "is_active_AFTER_OUT_RESET_SPEED_START");
  chartInstance->c8_b_is_active_PRO = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 46)), "is_active_PRO");
  chartInstance->c8_is_active_SPEED_CB_OPEN = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 47)),
     "is_active_SPEED_CB_OPEN");
  chartInstance->c8_is_active_SPEED_DEV_H_PRO = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 48)),
     "is_active_SPEED_DEV_H_PRO");
  chartInstance->c8_is_active_CB_STATUS_2 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 49)), "is_active_CB_STATUS_2");
  chartInstance->c8_is_active_CB_STATUS_1 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 50)), "is_active_CB_STATUS_1");
  chartInstance->c8_is_active_GAS_CTRL_PRO = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 51)), "is_active_GAS_CTRL_PRO");
  chartInstance->c8_is_active_LOAD_STEP = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 52)), "is_active_LOAD_STEP");
  chartInstance->c8_is_active_WG_CLOSE = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 53)), "is_active_WG_CLOSE");
  chartInstance->c8_is_active_LOAD_STEP_SPEED_I_PRO = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 54)),
     "is_active_LOAD_STEP_SPEED_I_PRO");
  chartInstance->c8_is_active_PILOT_DURATION = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 55)),
     "is_active_PILOT_DURATION");
  chartInstance->c8_is_active_PILOT_RETARD = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 56)), "is_active_PILOT_RETARD");
  chartInstance->c8_is_active_STABLE_CA_BLK = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 57)),
     "is_active_STABLE_CA_BLK");
  chartInstance->c8_is_active_DIESEL_PRESET = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 58)),
     "is_active_DIESEL_PRESET");
  chartInstance->c8_is_active_ACTUATOR_STARTER_GRU = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 59)),
     "is_active_ACTUATOR_STARTER_GRU");
  chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO = c8_p_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 60)),
     "is_active_DIESEL_GLOBAL_TIMING_HFO");
  chartInstance->c8_is_active_DIESEL_GLOBAL_TIMING_HFO_PRO =
    c8_p_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 61)),
    "is_active_DIESEL_GLOBAL_TIMING_HFO_PRO");
  chartInstance->c8_is_INIT_PRO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 62)), "is_INIT_PRO");
  chartInstance->c8_is_LOOP_RPO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 63)), "is_LOOP_RPO");
  chartInstance->c8_is_STEP_PILOT_INJECTION_CTRL_GRU = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 64)),
     "is_STEP_PILOT_INJECTION_CTRL_GRU");
  chartInstance->c8_is_START_PILOT_INJECTION_CTRL_PRO = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 65)),
     "is_START_PILOT_INJECTION_CTRL_PRO");
  chartInstance->c8_is_SPEED_BO_SF = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 66)), "is_SPEED_BO_SF");
  chartInstance->c8_is_PRO = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 67)), "is_PRO");
  chartInstance->c8_is_DIESEL_CTRL_PRO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 68)), "is_DIESEL_CTRL_PRO");
  chartInstance->c8_is_START_DIESEL_CTRL_PRO = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 69)),
     "is_START_DIESEL_CTRL_PRO");
  chartInstance->c8_is_PILOT_DURATION_INIT_RUN = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 70)),
     "is_PILOT_DURATION_INIT_RUN");
  chartInstance->c8_is_MAPPING_4 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 71)), "is_MAPPING_4");
  chartInstance->c8_is_AFTER_OUT_RESET_SPEED_START = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 72)),
     "is_AFTER_OUT_RESET_SPEED_START");
  chartInstance->c8_c_is_PRO = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 73)), "is_PRO");
  chartInstance->c8_is_SPEED_CB_OPEN = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 74)), "is_SPEED_CB_OPEN");
  chartInstance->c8_e_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 75)), "is_CHECK");
  chartInstance->c8_is_SPEED_DEV_H_PRO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 76)), "is_SPEED_DEV_H_PRO");
  chartInstance->c8_f_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 77)), "is_CHECK");
  chartInstance->c8_is_CB_STATUS_2 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 78)), "is_CB_STATUS_2");
  chartInstance->c8_is_CB_STATUS_1 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 79)), "is_CB_STATUS_1");
  chartInstance->c8_is_GAS_CTRL_PRO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 80)), "is_GAS_CTRL_PRO");
  chartInstance->c8_is_START_GAS_CTRL_PRO = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 81)), "is_START_GAS_CTRL_PRO");
  chartInstance->c8_is_WG_CLOSE = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 82)), "is_WG_CLOSE");
  chartInstance->c8_is_LOAD_STEP_SPEED_I_PRO = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 83)),
     "is_LOAD_STEP_SPEED_I_PRO");
  chartInstance->c8_is_PILOT_DURATION = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 84)), "is_PILOT_DURATION");
  chartInstance->c8_is_CHECK1 = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 85)), "is_CHECK1");
  chartInstance->c8_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 86)), "is_CHECK");
  chartInstance->c8_is_PILOT_RETARD = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 87)), "is_PILOT_RETARD");
  chartInstance->c8_c_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 88)), "is_CHECK");
  chartInstance->c8_b_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 89)), "is_CHECK");
  chartInstance->c8_d_is_CHECK = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 90)), "is_CHECK");
  chartInstance->c8_is_STABLE_CA_BLK = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 91)), "is_STABLE_CA_BLK");
  chartInstance->c8_is_STABLE_CHECK = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 92)), "is_STABLE_CHECK");
  chartInstance->c8_b_is_PRO = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 93)), "is_PRO");
  chartInstance->c8_is_DIESEL_PRESET = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 94)), "is_DIESEL_PRESET");
  chartInstance->c8_is_RUN = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 95)), "is_RUN");
  chartInstance->c8_is_ACT = c8_r_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c8_u, 96)), "is_ACT");
  chartInstance->c8_is_ACTUATOR_STARTER_GRU = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 97)),
     "is_ACTUATOR_STARTER_GRU");
  chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 98)),
     "is_DIESEL_GLOBAL_TIMING_HFO");
  chartInstance->c8_is_DIESEL_GLOBAL_TIMING_HFO_PRO = c8_r_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c8_u, 99)),
     "is_DIESEL_GLOBAL_TIMING_HFO_PRO");
  chartInstance->c8_temporalCounter_i2 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 100)), "temporalCounter_i2");
  chartInstance->c8_temporalCounter_i7 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 101)), "temporalCounter_i7");
  chartInstance->c8_temporalCounter_i5 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 102)), "temporalCounter_i5");
  chartInstance->c8_temporalCounter_i3 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 103)), "temporalCounter_i3");
  chartInstance->c8_temporalCounter_i19 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 104)), "temporalCounter_i19");
  chartInstance->c8_temporalCounter_i13 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 105)), "temporalCounter_i13");
  chartInstance->c8_temporalCounter_i17 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 106)), "temporalCounter_i17");
  chartInstance->c8_temporalCounter_i16 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 107)), "temporalCounter_i16");
  chartInstance->c8_temporalCounter_i6 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 108)), "temporalCounter_i6");
  chartInstance->c8_temporalCounter_i9 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 109)), "temporalCounter_i9");
  chartInstance->c8_temporalCounter_i10 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 110)), "temporalCounter_i10");
  chartInstance->c8_temporalCounter_i11 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 111)), "temporalCounter_i11");
  chartInstance->c8_temporalCounter_i15 = c8_p_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 112)), "temporalCounter_i15");
  chartInstance->c8_temporalCounter_i14 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 113)), "temporalCounter_i14");
  chartInstance->c8_temporalCounter_i18 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 114)), "temporalCounter_i18");
  chartInstance->c8_temporalCounter_i12 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 115)), "temporalCounter_i12");
  chartInstance->c8_temporalCounter_i1 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 116)), "temporalCounter_i1");
  chartInstance->c8_temporalCounter_i4 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 117)), "temporalCounter_i4");
  chartInstance->c8_temporalCounter_i8 = c8_r_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c8_u, 118)), "temporalCounter_i8");
  sf_mex_assign(&chartInstance->c8_setSimStateSideEffectsInfo,
                c8_t_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c8_u, 119)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c8_u);
}

static real_T c8_b_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_AO_MAIN_FUEL_ACTUATOR, const char_T
  *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  real_T c8_y;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c8_b_AO_MAIN_FUEL_ACTUATOR), &c8_thisId);
  sf_mex_destroy(&c8_b_AO_MAIN_FUEL_ACTUATOR);
  return c8_y;
}

static real_T c8_c_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  real_T c8_d;
  real_T c8_y;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), &c8_d, 1, 0, 0U, 0, 0U, 0);
  c8_y = c8_d;
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static void c8_d_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_ICP_AO, const char_T *c8_identifier,
  real_T c8_y[4])
{
  emlrtMsgIdentifier c8_thisId;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_e_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_ICP_AO), &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_ICP_AO);
}

static void c8_e_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[4])
{
  real_T c8_dv[4];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 4);
  for (c8_i = 0; c8_i < 4; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_f_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_ICP_DO_PILOT_SOGAV_START, const char_T
  *c8_identifier, real_T c8_y[2])
{
  emlrtMsgIdentifier c8_thisId;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_ICP_DO_PILOT_SOGAV_START),
                        &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_ICP_DO_PILOT_SOGAV_START);
}

static void c8_g_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[2])
{
  real_T c8_dv[2];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 2);
  for (c8_i = 0; c8_i < 2; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_h_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_MEM_DDEBUG, const char_T *c8_identifier,
  real_T c8_y[20])
{
  emlrtMsgIdentifier c8_thisId;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_i_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_MEM_DDEBUG), &c8_thisId,
                        c8_y);
  sf_mex_destroy(&c8_b_MEM_DDEBUG);
}

static void c8_i_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[20])
{
  real_T c8_dv[20];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 20);
  for (c8_i = 0; c8_i < 20; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_j_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_OUT_RESET_SPEED, const char_T
  *c8_identifier, boolean_T c8_y[3])
{
  emlrtMsgIdentifier c8_thisId;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_k_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_OUT_RESET_SPEED),
                        &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_OUT_RESET_SPEED);
}

static void c8_k_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  boolean_T c8_y[3])
{
  int32_T c8_i;
  boolean_T c8_bv[3];
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_bv, 1, 11, 0U, 1, 0U, 1, 3);
  for (c8_i = 0; c8_i < 3; c8_i++) {
    c8_y[c8_i] = c8_bv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static boolean_T c8_l_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_OUT_SELECT_LOAD_WG, const char_T
  *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  boolean_T c8_y;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_m_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_OUT_SELECT_LOAD_WG),
    &c8_thisId);
  sf_mex_destroy(&c8_b_OUT_SELECT_LOAD_WG);
  return c8_y;
}

static boolean_T c8_m_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  boolean_T c8_b;
  boolean_T c8_y;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), &c8_b, 1, 11, 0U, 0, 0U, 0);
  c8_y = c8_b;
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static uint16_T c8_n_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_AO_GAS_IN_DURATION, const char_T
  *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  uint16_T c8_y;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_AO_GAS_IN_DURATION),
    &c8_thisId);
  sf_mex_destroy(&c8_b_AO_GAS_IN_DURATION);
  return c8_y;
}

static uint16_T c8_o_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  uint16_T c8_b_u;
  uint16_T c8_y;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), &c8_b_u, 1, 5, 0U, 0, 0U, 0);
  c8_y = c8_b_u;
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static uint8_T c8_p_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_MEM_GAS_OUT_LIMIT, const char_T
  *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  uint8_T c8_y;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_q_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_MEM_GAS_OUT_LIMIT),
    &c8_thisId);
  sf_mex_destroy(&c8_b_MEM_GAS_OUT_LIMIT);
  return c8_y;
}

static uint8_T c8_q_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  uint8_T c8_b_u;
  uint8_T c8_y;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), &c8_b_u, 1, 3, 0U, 0, 0U, 0);
  c8_y = c8_b_u;
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static uint32_T c8_r_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_is_INIT_PRO, const char_T *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  uint32_T c8_y;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_s_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_is_INIT_PRO),
    &c8_thisId);
  sf_mex_destroy(&c8_b_is_INIT_PRO);
  return c8_y;
}

static uint32_T c8_s_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  uint32_T c8_b_u;
  uint32_T c8_y;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), &c8_b_u, 1, 7, 0U, 0, 0U, 0);
  c8_y = c8_b_u;
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static const mxArray *c8_t_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_b_setSimStateSideEffectsInfo, const char_T
  *c8_identifier)
{
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_y = NULL;
  c8_y = NULL;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  sf_mex_assign(&c8_y, c8_u_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c8_b_setSimStateSideEffectsInfo), &c8_thisId), true);
  sf_mex_destroy(&c8_b_setSimStateSideEffectsInfo);
  return c8_y;
}

static const mxArray *c8_u_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId)
{
  const mxArray *c8_y = NULL;
  (void)chartInstance;
  (void)c8_parentId;
  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_duplicatearraysafe(&c8_u), true);
  sf_mex_destroy(&c8_u);
  return c8_y;
}

static void c8_slStringInitializeDynamicBuffers
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c8_init_sf_message_store_memory(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c8_sf_marshallOut_matrix30_real_T(void *chartInstanceVoid,
  void *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  real_T c8_u[30];
  int32_T c8_i;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  for (c8_i = 0; c8_i < 30; c8_i++) {
    c8_u[c8_i] = (*(real_T (*)[30])c8_inData)[c8_i];
  }

  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", c8_u, 0, 0U, 1U, 0U, 1, 30), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_v_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[30])
{
  real_T c8_dv[30];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 30);
  for (c8_i = 0; c8_i < 30; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_sf_marshallIn_matrix30_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_DDEBUG;
  real_T c8_y[30];
  int32_T c8_i;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_DDEBUG = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_v_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_DDEBUG), &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_DDEBUG);
  for (c8_i = 0; c8_i < 30; c8_i++) {
    (*(real_T (*)[30])c8_outData)[c8_i] = c8_y[c8_i];
  }

  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_matrix20_real_T(void *chartInstanceVoid,
  void *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  real_T c8_u[20];
  int32_T c8_i;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  for (c8_i = 0; c8_i < 20; c8_i++) {
    c8_u[c8_i] = (*(real_T (*)[20])c8_inData)[c8_i];
  }

  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", c8_u, 0, 0U, 1U, 0U, 1, 20), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_w_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[20])
{
  real_T c8_dv[20];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 20);
  for (c8_i = 0; c8_i < 20; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_sf_marshallIn_matrix20_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_Debug;
  real_T c8_y[20];
  int32_T c8_i;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_Debug = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_w_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_Debug), &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_Debug);
  for (c8_i = 0; c8_i < 20; c8_i++) {
    (*(real_T (*)[20])c8_outData)[c8_i] = c8_y[c8_i];
  }

  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  real_T c8_u;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  c8_u = *(real_T *)c8_inData;
  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", &c8_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_AO_MAIN_FUEL_ACTUATOR;
  real_T c8_y;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_AO_MAIN_FUEL_ACTUATOR = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c8_b_AO_MAIN_FUEL_ACTUATOR), &c8_thisId);
  sf_mex_destroy(&c8_b_AO_MAIN_FUEL_ACTUATOR);
  *(real_T *)c8_outData = c8_y;
  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  real_T c8_u[5000];
  int32_T c8_i;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  for (c8_i = 0; c8_i < 5000; c8_i++) {
    c8_u[c8_i] = (*(real_T (*)[5000])c8_inData)[c8_i];
  }

  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", c8_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_x_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[5000])
{
  real_T c8_dv[5000];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 5000);
  for (c8_i = 0; c8_i < 5000; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_CPARA;
  real_T c8_y[5000];
  int32_T c8_i;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_CPARA = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_x_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_CPARA), &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_CPARA);
  for (c8_i = 0; c8_i < 5000; c8_i++) {
    (*(real_T (*)[5000])c8_outData)[c8_i] = c8_y[c8_i];
  }

  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  real_T c8_u[600];
  int32_T c8_i;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  for (c8_i = 0; c8_i < 600; c8_i++) {
    c8_u[c8_i] = (*(real_T (*)[600])c8_inData)[c8_i];
  }

  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", c8_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_y_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  real_T c8_y[600])
{
  real_T c8_dv[600];
  int32_T c8_i;
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c8_i = 0; c8_i < 600; c8_i++) {
    c8_y[c8_i] = c8_dv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_CREF;
  real_T c8_y[600];
  int32_T c8_i;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_CREF = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_CREF), &c8_thisId, c8_y);
  sf_mex_destroy(&c8_b_CREF);
  for (c8_i = 0; c8_i < 600; c8_i++) {
    (*(real_T (*)[600])c8_outData)[c8_i] = c8_y[c8_i];
  }

  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  int32_T c8_i;
  boolean_T c8_u[600];
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  for (c8_i = 0; c8_i < 600; c8_i++) {
    c8_u[c8_i] = (*(boolean_T (*)[600])c8_inData)[c8_i];
  }

  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", c8_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_ab_emlrt_marshallIn(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c8_u, const emlrtMsgIdentifier *c8_parentId,
  boolean_T c8_y[600])
{
  int32_T c8_i;
  boolean_T c8_bv[600];
  (void)chartInstance;
  sf_mex_import(c8_parentId, sf_mex_dup(c8_u), c8_bv, 1, 11, 0U, 1, 0U, 1, 600);
  for (c8_i = 0; c8_i < 600; c8_i++) {
    c8_y[c8_i] = c8_bv[c8_i];
  }

  sf_mex_destroy(&c8_u);
}

static void c8_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_CSF_EN;
  int32_T c8_i;
  const char_T *c8_identifier;
  boolean_T c8_y[600];
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_CSF_EN = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_ab_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_CSF_EN), &c8_thisId,
    c8_y);
  sf_mex_destroy(&c8_b_CSF_EN);
  for (c8_i = 0; c8_i < 600; c8_i++) {
    (*(boolean_T (*)[600])c8_outData)[c8_i] = c8_y[c8_i];
  }

  sf_mex_destroy(&c8_mxArrayInData);
}

static const mxArray *c8_sf_marshallOut_uint16_T(void *chartInstanceVoid, void
  *c8_inData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c8_mxArrayOutData;
  const mxArray *c8_y = NULL;
  uint16_T c8_u;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_mxArrayOutData = NULL;
  c8_mxArrayOutData = NULL;
  c8_u = *(uint16_T *)c8_inData;
  c8_y = NULL;
  sf_mex_assign(&c8_y, sf_mex_create("y", &c8_u, 5, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c8_mxArrayOutData, c8_y, false);
  return c8_mxArrayOutData;
}

static void c8_sf_marshallIn_uint16_T(void *chartInstanceVoid, const mxArray
  *c8_mxArrayInData, const char_T *c8_varName, void *c8_outData)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c8_thisId;
  const mxArray *c8_b_AO_GAS_IN_DURATION;
  uint16_T c8_y;
  const char_T *c8_identifier;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c8_b_AO_GAS_IN_DURATION = sf_mex_dup(c8_mxArrayInData);
  c8_identifier = c8_varName;
  c8_thisId.fIdentifier = (const char_T *)c8_identifier;
  c8_thisId.fParent = NULL;
  c8_thisId.bParentIsCell = false;
  c8_y = c8_o_emlrt_marshallIn(chartInstance, sf_mex_dup(c8_b_AO_GAS_IN_DURATION),
    &c8_thisId);
  sf_mex_destroy(&c8_b_AO_GAS_IN_DURATION);
  *(uint16_T *)c8_outData = c8_y;
  sf_mex_destroy(&c8_mxArrayInData);
}

static void c8_chart_data_browse_helper(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c8_ssIdNumber, const mxArray **c8_mxData, uint8_T
  *c8_isValueTooBig)
{
  real_T c8_dv[20];
  real_T c8_d;
  real_T c8_d1;
  real_T c8_d10;
  real_T c8_d11;
  real_T c8_d12;
  real_T c8_d13;
  real_T c8_d14;
  real_T c8_d15;
  real_T c8_d16;
  real_T c8_d17;
  real_T c8_d18;
  real_T c8_d2;
  real_T c8_d3;
  real_T c8_d4;
  real_T c8_d5;
  real_T c8_d6;
  real_T c8_d7;
  real_T c8_d8;
  real_T c8_d9;
  int32_T c8_i;
  int32_T c8_i1;
  int32_T c8_i2;
  boolean_T c8_bv[3];
  boolean_T c8_b;
  boolean_T c8_b1;
  boolean_T c8_b2;
  boolean_T c8_b3;
  boolean_T c8_b4;
  *c8_mxData = NULL;
  *c8_mxData = NULL;
  *c8_isValueTooBig = 0U;
  switch (c8_ssIdNumber) {
   case 414U:
    c8_d = *chartInstance->c8_OUT_STEP_PID_CYL_BAL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 488U:
    c8_b = *chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1236U:
    c8_d1 = *chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 199U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      *chartInstance->c8_ICP_DO_PILOT_SOGAV_START, 0, 0U, 1U, 0U, 1, 2), false);
    break;

   case 146U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", *chartInstance->c8_ICP_AO,
      0, 0U, 1U, 0U, 1, 4), false);
    break;

   case 413U:
    c8_d2 = *chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6U:
    c8_d3 = *chartInstance->c8_AI_ENGINE_SPEED;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1238U:
    c8_d4 = *chartInstance->c8_DERIVATIVE_ENGINE_SPEED;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 5U:
    c8_d5 = *chartInstance->c8_AO_MAIN_FUEL_ACTUATOR;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 401U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_MEM_GAS_OUT_LIMIT, 3, 0U, 0U, 0U, 0), false);
    break;

   case 415U:
    c8_d6 = *chartInstance->c8_OUT_STEP_PF_TEST_CTRL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 422U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_AO_GAS_IN_DURATION, 5, 0U, 0U, 0U, 0), false);
    break;

   case 423U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_AO_PILOT_IN_DURATION, 5, 0U, 0U, 0U, 0), false);
    break;

   case 469U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_MIN_AI_SPEED_BO, 0, 0U, 0U, 0U, 0), false);
    break;

   case 486U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_AO_GAS_IN_START_ANGLE, 5, 0U, 0U, 0U, 0), false);
    break;

   case 487U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_AO_PILOT_IN_START_ANGLE, 5, 0U, 0U, 0U, 0), false);
    break;

   case 490U:
    c8_d7 = *chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 492U:
    c8_d8 = *chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 493U:
    for (c8_i = 0; c8_i < 20; c8_i++) {
      c8_dv[c8_i] = (*chartInstance->c8_MEM_DDEBUG)[c8_i];
    }

    sf_mex_assign(c8_mxData, sf_mex_create("mxData", c8_dv, 0, 0U, 1U, 0U, 1, 20),
                  false);
    break;

   case 494U:
    for (c8_i1 = 0; c8_i1 < 20; c8_i1++) {
      c8_dv[c8_i1] = (*chartInstance->c8_MEM_DEBUG)[c8_i1];
    }

    sf_mex_assign(c8_mxData, sf_mex_create("mxData", c8_dv, 0, 0U, 1U, 0U, 1, 20),
                  false);
    break;

   case 496U:
    c8_d9 = *chartInstance->c8_RACKPOS;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 513U:
    for (c8_i2 = 0; c8_i2 < 3; c8_i2++) {
      c8_bv[c8_i2] = (*chartInstance->c8_OUT_RESET_SPEED)[c8_i2];
    }

    sf_mex_assign(c8_mxData, sf_mex_create("mxData", c8_bv, 11, 0U, 1U, 0U, 1, 3),
                  false);
    break;

   case 537U:
    c8_b1 = *chartInstance->c8_OUT_SELECT_LOAD_WG;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 538U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      *chartInstance->c8_OUT_PILOT_OFFSET, 0, 0U, 1U, 0U, 1, 2), false);
    break;

   case 571U:
    c8_d10 = *chartInstance->c8_AI_SPEED_1;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 572U:
    c8_d11 = *chartInstance->c8_AI_SPEED_2;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 573U:
    c8_d12 = *chartInstance->c8_OUT_PILOTINDU;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d12, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 707U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_OUT_LOAD_STEP_SPEED_I, 0, 0U, 0U, 0U, 0), false);
    break;

   case 945U:
    c8_d13 = *chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d13, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 946U:
    c8_d14 = *chartInstance->c8_OUT_TARGET_DOI;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d14, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 948U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_SPD_DEV_CB_OPEN, 0, 0U, 0U, 0U, 0), false);
    break;

   case 949U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_TIME_SPD_CTRL_RESET, 0, 0U, 0U, 0U, 0), false);
    break;

   case 992U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      chartInstance->c8_Ki_cor_fac_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1095U:
    c8_b2 = *chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 947U:
    c8_d15 = *chartInstance->c8_IN_TARGET_DOI_RAMP_UP;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d15, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1109U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      chartInstance->c8_DIESEL_ACTUATOR_START_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1232U:
    c8_d16 = *chartInstance->c8_DIESEL_PRESET_SIG;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d16, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1231U:
    c8_d17 = *chartInstance->c8_DIESEL_PRESET_SAVE_SIG;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d17, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1233U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_LOAD_TEMP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1234U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_STABLE_CHECK, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1235U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      &chartInstance->c8_XFER_GAS_TO_DIESEL_CHECK, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1237U:
    sf_mex_assign(c8_mxData, sf_mex_create("mxData",
      chartInstance->c8_AFR_LOAD_STEP_CA_ON_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1311U:
    c8_d18 = *chartInstance->c8_OUT_LOAD_RDUCK_CK;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_d18, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1344U:
    c8_b3 = *chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1371U:
    c8_b4 = *chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF;
    sf_mex_assign(c8_mxData, sf_mex_create("mxData", &c8_b4, 11, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c8_get_AFR_LOAD_STEP_CA_ON(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "AFR_LOAD_STEP_CA_ON");
  }
}

static void c8_set_AFR_LOAD_STEP_CA_ON_legacy(SFc8_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  if (chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "AFR_LOAD_STEP_CA_ON");
  }
}

static void c8_set_AFR_LOAD_STEP_CA_ON(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_CA_ON");
  }
}

static void c8_get_AFR_LOAD_STEP_CA_ON_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0,
      "AFR_LOAD_STEP_CA_ON", c8_elementIndex);
  }
}

static void c8_set_AFR_LOAD_STEP_CA_ON_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "AFR_LOAD_STEP_CA_ON",
      c8_elementIndex);
  }
}

static void c8_get_DIESEL_ACTUATOR_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START) {
    ssReadFromDataStore_wrapper(chartInstance->S, 1, "DIESEL_ACTUATOR_START");
  }
}

static void c8_set_DIESEL_ACTUATOR_START_legacy
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStore_wrapper(chartInstance->S, 1, "DIESEL_ACTUATOR_START");
  }
}

static void c8_set_DIESEL_ACTUATOR_START(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 1,
      "DIESEL_ACTUATOR_START");
  }
}

static void c8_get_DIESEL_ACTUATOR_START_element
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 1,
      "DIESEL_ACTUATOR_START", c8_elementIndex);
  }
}

static void c8_set_DIESEL_ACTUATOR_START_element
  (SFc8_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 1,
      "DIESEL_ACTUATOR_START", c8_elementIndex);
  }
}

static void c8_get_Ki_cor_fac(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c8_dsmdiag_Ki_cor_fac) {
    ssReadFromDataStore_wrapper(chartInstance->S, 2, "Ki_cor_fac");
  }
}

static void c8_set_Ki_cor_fac_legacy(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c8_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStore_wrapper(chartInstance->S, 2, "Ki_cor_fac");
  }
}

static void c8_set_Ki_cor_fac(SFc8_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c8_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 2, "Ki_cor_fac");
  }
}

static void c8_get_Ki_cor_fac_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_Ki_cor_fac) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 2, "Ki_cor_fac",
      c8_elementIndex);
  }
}

static void c8_set_Ki_cor_fac_element(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c8_elementIndex)
{
  if (chartInstance->c8_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 2, "Ki_cor_fac",
      c8_elementIndex);
  }
}

static void init_dsm_address_info(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "AFR_LOAD_STEP_CA_ON", (void **)
    &chartInstance->c8_AFR_LOAD_STEP_CA_ON_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "DIESEL_ACTUATOR_START", (void **)
    &chartInstance->c8_DIESEL_ACTUATOR_START_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "Ki_cor_fac",
    (void **)&chartInstance->c8_Ki_cor_fac_address);
}

static void init_simulink_io_address(SFc8_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c8_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 6))[0U];
  chartInstance->c8_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c8_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c8_OUT_STEP_PID_CYL_BAL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c8_OUT_STEP_PID_SOC_CYL_BAL = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c8_OUT_STEP_PID_COC_CYL_BAL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c8_ICP_DO_PILOT_SOGAV_START = (real_T (*)[2])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c8_ICP_AO = (real_T (*)[4])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c8_OUT_SELECT_DIESEL_SPEED_CTRL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c8_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 0);
  chartInstance->c8_DERIVATIVE_ENGINE_SPEED = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c8_AO_MAIN_FUEL_ACTUATOR = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c8_OUT_STEP_PF_TEST_CTRL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 8);
  chartInstance->c8_OUT_STEP_PILOT_INJECTION_CTRL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c8_OUT_STEP_GAS_SPEED_CTRL = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 10);
  chartInstance->c8_MEM_DDEBUG = (real_T (*)[20])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c8_MEM_DEBUG = (real_T (*)[20])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c8_RACKPOS = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c8_OUT_RESET_SPEED = (boolean_T (*)[3])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 14);
  chartInstance->c8_OUT_SELECT_LOAD_WG = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 15);
  chartInstance->c8_OUT_PILOT_OFFSET = (real_T (*)[2])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 16);
  chartInstance->c8_AI_SPEED_1 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c8_AI_SPEED_2 = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c8_OUT_PILOTINDU = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c8_OUT_GAC_DU_RAMP_UP_RATE_MAX = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 18);
  chartInstance->c8_OUT_TARGET_DOI = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 19);
  chartInstance->c8_IN_DI_GEN_BREAKER_CLOSE = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c8_IN_TARGET_DOI_RAMP_UP = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c8_DIESEL_PRESET_SIG = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 20);
  chartInstance->c8_DIESEL_PRESET_SAVE_SIG = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 21);
  chartInstance->c8_OUT_LOAD_RDUCK_CK = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 22);
  chartInstance->c8_OUT_STEP_DIESEL_SPEED_CTRL = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 23);
  chartInstance->c8_OUT_STEP_EFIP_TIMING_HFO_OFF = (boolean_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 24);
  chartInstance->c8_dsmdiag_AFR_LOAD_STEP_CA_ON = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0,
    "AFR_LOAD_STEP_CA_ON");
  chartInstance->c8_dsmdiag_DIESEL_ACTUATOR_START = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 1,
    "DIESEL_ACTUATOR_START");
  chartInstance->c8_dsmdiag_Ki_cor_fac = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 2, "Ki_cor_fac");
  get_DDEBUG_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_DDEBUG);
  get_Debug_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_Debug);
  get_GAS_Injection_Timing_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_GAS_Injection_Timing);
  get_CMEM_LINEAR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CMEM_LINEAR);
  get_control_value_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_control_value);
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CPARA);
  get_CREF_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CREF);
  get_MEM_TARGET_FSR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_TARGET_FSR);
  get_MEM_TARGET_DOI_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_TARGET_DOI);
  get_MEM_SET_GAS_DOI_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_SET_GAS_DOI);
  get_MEM_ACTUAL_FSR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_ACTUAL_FSR);
  get_MEM_TARGET_RAMP_FSR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_TARGET_RAMP_FSR);
  get_GAS_Injection_Duration_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_GAS_Injection_Duration);
  get_MEM_TARGET_DOI_RAMP_UP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_TARGET_DOI_RAMP_UP);
  get_MEM_SPEED_ERR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_MEM_SPEED_ERR);
  get_MEM_AVR_AO_MAIN_FUEL_ACTUATOR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MEM_AVR_AO_MAIN_FUEL_ACTUATOR);
  get_MP_Injection_Timing_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MP_Injection_Timing);
  get_CMEM_CCO_CURR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CMEM_CCO_CURR);
  get_CMEM_CCO_MIN_N_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_CMEM_CCO_MIN_N);
  get_MP_Injection_Duration_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_MP_Injection_Duration);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CSF_EN);
  get_CSF_T_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CSF_T);
  get_CMEM_REF_CHARGE_AIR_PR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c8_CMEM_REF_CHARGE_AIR_PR);
  get_CREF_CB_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c8_CREF_CB);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c8_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(2616862283U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3462074910U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2856823701U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2567529187U);
}

mxArray *sf_c8_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c8_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("ESD_SPEED_BO_SF");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c8_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c8_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnE9s01Ycx93SsTAGFMZGYfwp1YALh5a/RUJaXNtJvTqx5TjQSZNeS8lGUWkrGmBF0HVoTIi"
    "ta9I/9x524NgDhx04cNxhB447ctyBA8cdOOzZfnHsV9NY71niN+NIkeVITvLx973f+/2+v5cIbW"
    "pBwI+d+Nl/RxC24mMGP9sF9/EBOW/Dzzvk6L7e4b3ejZ/V2emK/frMzTH1Kj5Ojt5wzkdvfa9Of"
    "jvlvr/QfP+tIe/f5nv/beR19/H6S77r92bt6wd913eEXP+p7/pOci7qqCCqRZQrKxoSJassWrpJ"
    "7pd3394V18XlSFyfUVz2uawqJUxkmPhgoZJ4SUElNQ+EKxuNazfFtXsjl43k8bx7ritZ+vowrq0"
    "Ul32uSgYSdSAcL69F0qeL4ugiHLKODFXTsTx6XryESpZoWiC4Xsw5XNkWXB9RXPZ5QSkgWVYGyn"
    "lA4+1lNJ5tFM+2Bk8TBwbPowWHx2jB8znFY5/rZQvlRQnJZWSKBQOVDXy0FBzch+Hw3Vthjns2n"
    "6aLMjLlsjSEpCFIuv3zY6RxuIPi2kG4nGChFuUyFJ4X85F4OimeTj8P0nM5vESB4MlE49lF8ewi"
    "PGStNRRFBqLPbKQ4cZDiOUh4cAKhSBYiqYTDhSTL1MDMpz/nI8WJPRTfniCfEy4uQ1qvhNVIuh2"
    "guA40uCzFCFcNCN/EKt+4tPmUnGogSy2oxTwazOl2GAHD93wu0rjcR/Ht8/PlxZJfPBBcr2eZ60"
    "ePy8ghSylZjSEJgstYZs7jm1wqVkqXkPS1hgZEDUbeG02vvRTX3g1cLhOY+TU/F49eJWB6rc1Fi"
    "ouHKK5DQS47qVKLX+GlTdWLoOZZbSFSfrWT4ttJ+HB9nMcJlqyrUNbpHyL5GB9SPPa5KUpDhl6K"
    "iSOT5bp+5C5zHiXqzkqlFnFFiQtJPOLizDN4ueZ4/E7C5dgySCzmNQUK1/Rd5rgu6l6ECCgGg4s"
    "9b/Jz+RUDwSUvM/tPTnFiKQVDADSvOmeZ/RnbT7MnluPT4OzdgsRl3Geu/3EdgkSVZOwDOgyerp"
    "+58nVn7DlJhYulQtFpbYFZp5IhI1m5hKQBpBtKEQbPYLT48DHFY5/jWDegKUgaVFyrEwTPk4VI4"
    "+4Tisc+xxW9gmyR7LzVddTgxAeNvU4czimmE/gsvWHNOJrFw9XNx0U+n6WfMD6DRseq47craKwf"
    "KVIZXRmdqUyMT1ZQKUbdOPnWRpjz2yafWlQtZJi6AIjregxcmq4byDRAcbnr8HALrhMU14kA11u"
    "rYZQ3yzA45x8wr88+TpJyoFIOin61B8x9riaXO9VgxMeHkXyZ/RTP/gBPI+rbI9ALIzD4Mo8jzb"
    "ejFN/RoF7OVGvUlG64NMtFSJzr7HlJk7MgGobddDgDSL/FSPodo7iOBbjEnIVTFKqP6dbSUDj7F"
    "5MVVy7WmP0OOv7HW89wclVrMcRLl8uu1Qahxcv1WgzrNlYMTy6rXEKnoHA9jZerDwrXF3Xm/aFN"
    "Lrt4ay7eILi+qcewnnkuD5z5NVKPoa65nEeSppcUQHHjaj1SXDxCcR0J16vhyjkDEgTftTqzP/K"
    "2PBIE17M44ofLZSo4oZKBjMc/luLIP4gDKaIBbQhIPrwcA1dgBz0MrjcrkeLHYYrrcDDPJz/ecF"
    "N725U0y0DGY8dqpDqmh+LrCdMtr+kDoubbIQZoHTgZjfM4xXk8Emec+UlPLL5rq3ptO8W53eUMG"
    "K4weK7z8ASMVhg89yPFk26Kp9vl2dRgBcH3+j6Pr+VuIwgFjLse7YnFR2bZV2Vz+g1kEDzEP2b5"
    "fRjmgRP/iG/MWMeEGsYguHof8uT57ryi6EBwER+cZd+9Pe42M8BB8K0vMO8zwHwB4xuGXos8+fC"
    "mhjcIPuJ3/+/jIPG5W427sN+JeesTMbhB8Bi1SLpkKJ6MyxPjvo+eWHx6xvUp1KAHwfUoIfqs13"
    "jyukCDAQTP05h4+oDwkL4Cyz5EzBNoKMCI03We/o+b1wXbJDC4Ruo8dXugkQCC5yqXzx7aQADBF"
    "bF/ELavfEP+Dak+n6gz7/9vrEd9kHim68lYX59xxe9AQwcEz5uE6HJwKRkc0wnhIH1C1vrN3yAE"
    "wfN8iWfeB35yAYLn76Vk+ASZZZ5xFmjYwvCxV3h0cbxDGPOFi0OUoPhpb1Z49gWENs5BcHWsZjl"
    "+v7NpwxwE38lVnn1TmzbK4+E7ztknOsnsw1UrN6anbo5OSFO3JquVm2j8lK9OaNv8f0z938f+H9"
    "MtvjqkUhWmZoSxquC7P70tvl974Pu1C5XbnPf15XfZd/v/DoB0PZ8gXbNzqa4NXc8mSNfhh6muD"
    "V1PJ0jX+cfvha5h++Q36Np3ITm6Cr+lunq6nk6OriOLqa6erueTo+urWqqrp+u55Oj6by3Nmxq6"
    "nktQ3mTUU10bul5IkK5/1dM47MXh3uTomllKdfV07UuOrr2prk1dzyZI19VUV0/X5v/RZIDomm1"
    "xX9qp+9Lp7ZeqZd39YGm909S3Pzn6PiH6/p7q29T3VHL0nV9x9X21lNY/nr5CcvR9RfQN2Rfy3u"
    "p7pqlHJxB9B1vcly3UfelqfGjXL66+64+Jzg9SnRs69ydI53t1V9+fyPFXfl/jP6aEKZg="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c8_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sbRzRJT4uUSRVe2mVOfzqGD";
}

static void sf_opaque_initialize_c8_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c8_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c8_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c8_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c8_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c8_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c8_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc8_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c8_ECU_baseline_S
      ((SFc8_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c8_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c8_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c8_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc8_ECU_baseline_S((SFc8_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c8_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [115] = {
    "eNrtXW1s22Z+px0nddI3N9feuV3aukHTF6DJLMuOHV/WWpYoR40sCRKVOncFGFqibTYypYqU84I",
    "2lxXLLuuWNU4ToBsOWDAUQwfkDkEut0u33JYGaZMC3VAUSNcbDlgHFFg/dECA3Yd+6ID9H5KSJZ",
    "qSKFK2H8t/G7LMl4fP8/v9X58XkkxbaJyBn/vg03OjjdkA353waWf0n/XGdlvZR9/fwew2tl+7m",
    "2FS2bQ4LcqJwtSUdJhp7EcuzMaEvDCrMI3/yMKsGBeVbKagSlk5JE9l7ZeV5CkxL8opuEAum1cb",
    "qleRZgsZST4YLMgpUrPy0oyUmknMZAuZ9ChcUEhH5cyRavXmCmoMagxIeTGlBkUxrc7ks4XpmWB",
    "GmK7NQl495J8RUweVwmzDXCmimijkCFRlvJBRpVxGZA+LqZCsqAKwoNTBm1AFVfSrhxsjmeBVEs",
    "XS2dlcRhJk+1zPCEpCzIF2qGIyl4a/0YIK7Nkqm5oR8uqoOCPMiUpYOqjVnpVFW7VLCpw9KcmCm",
    "s1LQoadzfjJ1WzijWUA4ziYRKZRGQHe0bwoHMxlJVlt0CASQeCZlYXJjBgQJwvTDdabEF8tEGvY",
    "J4mHxHxj8p3yZ+fEvDAtRuXG2qzJiD2sKWXJlmyWVaVZcZ+Q96VAdxUx3ZjfAKNTEgKoo8jBZRo",
    "qK2oUhxQuL82BbjTq60LE/B35usKsrv2Ko7Javeyc2LBeleoNpmS/kMkojZXlsrmwOCdmtPoDgi",
    "o4KKvX30BhRZHSXBa0g3ibBj1WQZbAEoyy/qycluxr5ZyplBbYIhCkbBSXZokZiGmgudT00oXq2",
    "VFBUbOzfnA5gXDYZn2Ly4ZkVcxPCSnRdozJC5IiQoM1vWqw3rSkEEOC0sCSqqG0fQXdBh0VZZSp",
    "ghw4lM0fBI4bDWYLXBFLaKy0mJ4Gx6yKmpNjQbv3CZmCzTbPKtNgP6AeSQW8bGP1QlliP44Kp4T",
    "UjJgmkVPKiOPgZ+ECdkWskJDvA7RzknokICqpvJSza0kFcOgQdAlL3JGcmJQPytlDcjCfnU0YmV",
    "cNvRJF8BpCXpbk6VEI4fkjQWi8vVbnxVc5zbs3muQQngU1I0wS3RgTZYiGBCvJGoQUWBUrQ4oMD",
    "XJTNiEdhSRGViRFhUB9RA/1etwj+fse+BTz9w6L/P2Bsvy9y9hODfGsP8lPCooIpIp8wjhOrtdb",
    "dr17bPQH7JRjFpVbqK/4/UxZ+TaLepmyb3L+UNn5G9srz7/LVF97cZ/+o5UfKSt/r6m+DlP5DQZ",
    "33v8d/P3uN3+fvvHK3+7u+e3//ZUZt7kdbYva0VZq/9eHmIb6XfcZ21uK+VPJW88tcmh29OIHJr",
    "0g28pk/Gj8Ra6/kEzE94l9s/uiU0dfHQvofNdp7yFTe4v7e0jOBsas+YZ8KpQ2+m9kWyjo/QqzP",
    "DfU4WNjmV4xzJ0X3JV/cMQOXw+Z+CLbvig/7gtF+GCSDfM+P5f0cdG4Sa9XDNfut23h+r4JF9kO",
    "hNgEIIrF4YvjE759LJ8IjVGCa8QeLiu/Z8JFIC3yQyuHa3LEXN4K1wYTLrId8sd4X5QSHF/O2JJ",
    "PtwlHt4EjEOVjoXAUxBMd8+3jE5wvzlGB69NjI+a4YYVrkwkX2R5nx/lAgB1NjlGkb1/aw7PRhG",
    "djEc8CHDrwnDyl4YnVwfMHJjxkO5rk+DGfnw8k+bhvPMYnY/DNseDcJ+jB99pZx36P4AtHfQE+H",
    "kj69/L+vTTJ7es/tqWH95pw3Wvg0pxFKBJI0oLn0+O28HSZ8HSV4+GjwSCEKCrwdNrDc78Jz/0G",
    "HiPWxlg2QIl8jtjyE1tMeLYYeCCBYP0cb6QSGi7ez8XD1NjTreO2/MRmE77Nlfg0d/ESTfGKOWd",
    "Lbo+YcD1SxMWxMWupUYIvc86dXhJ8bDAU47nQeCgyxu8JRokboQbftWMjTvulJXxjvkS58KjAde",
    "eI4/5jCVcsyHNsgiuqJBW4Ym87zuMXcIVAUlE/798f5kd9YTryXnvyetCE68FFuHRM1NjX8WPNk",
    "VeCMnmdP2bLLz5qwvVoJS6SVIUiL0JoC0UjVNnZ6VO28qv7TPjuM/BB/3gMEqxANERLnP6JrXGM",
    "u0x4yHbc598biyaahKNzxFX5A0cd51G+qBapQhHoUUJHEjSumXmGW1zH3Ix3Gri0YRneFxkLs7T",
    "gyh117Nd90ZKHqJAYHbic503luMolRgWuwNuOx5+0zgnHjscYiuyq64jj8RkynkYMSxungeydow",
    "lX7HXH/X/oh/C+kJGxj0bpwNP9p67ydU33tKRChxWiRU7nTzmWUyIW4APsPt4/ykdjbIQOPHvs+",
    "Yd7THjINvi60TDL+/ew+lAnFXjeO2VL775nwkO2oUfP8kRIJG/VR9To8Q9h5/3EiSAb1xwfFy0O",
    "zWgyaw6uHne4jPqdzCdICi+QFTAib73Sggp85w84zm8X8IUiIY6PxaMMRbheaQKucDQa4+MxqnD",
    "pcXiiDq6nTbiersBVtTfMj8WTdOA8/obj+FyG00g5+ESQFvmdfsPxPNcCLt3U6PCPJ2yNyzxswv",
    "NwBZ6i1ycaWHIjdODrfNOWvT1hwvdEpbw0Uyv2KXV3GU9GaMJ50XlesoBz3BeLkUmHfork95Yt+",
    "W0z4dpWgcsX5CBFMc1j6n1pWnAOvdVafmX3acfjHWb/39z+jEtc6ukm+EsdF+mr7aHNX1483YS4",
    "DRID4+KSCb6PFlyXm4vLQwuuJ+cdrw9dwEU6bwvBmwpcL883IZ6VRnnosa8D803o17w0xvvD0QR",
    "Lkd9Iz9vyi4+bcD1uLa/iqJymkFTgm5l3PD5SLY+kAtfVZvgPHVechYQqQIk+XjnTjPzDGIH08a",
    "PhvZTkw283AVfFCno6cH131pb/eMyE67HKPN+4eUNP7cmoZDxJiT52nLPVj9lqwrfVSm5j4eioL",
    "1y2QoyiOPCcPZxPmXA+ZQtnM/OTrU0Zd63XX7vbhPNuHWfFgCsdeF5xg6dioJUOPK/b8ic9Jjw9",
    "Op6aA6xU4LvzuptxLX0ZgSXAZvdHtzZlHNnJuiqCs3wAmQo8xvixk/vDAA89/s8YN3bYj7EcMKY",
    "CV+8JN3m+blcmdFTgMsbBnay7J3pXawCcCnwXTzleZwD4Kga+6ZDXW27y4ZoD3lTgM8a7V70fNM",
    "a56+md1X1ipfhkDHBTgSd22pZcOk14OnU8TVz3sbUp4/QO45PlAD0VuE62iHwunnaT11VMMFCB5",
    "3KT8HgowWPMKzhZhwh4KiYU6PDT827mf/S8rnKahA5cB+bd9NsrJhKowJN2Nc5uOYFABS6b8wdW",
    "68oX5d809c8z847X/xfjkYcmPLn51oivV13574oJHSrwfNcictlypjVw5FoEhzFP6LT/Vj5BSAW",
    "ea2fc2H3FLRdU4PniTGuME3S+7UbPKiZs6RjHPutGLtrYIR324gqHz0/LeNp3Z92sC7CcOKcCV8",
    "e5ERf379ScMKcC33Pn3KybqjlR3hx8T7mcJ3rO8TicKpKHagsZf7ZAnm3NS31l/YS2xp67uq6sH",
    "yKqTFZhUqUXApif/2rVvvaK9rUz4pxLXr+cHlnZ5ztQJNfBFpLryDGUa1GuAy0k14kTKNeiXL0t",
    "JNfjb64JuVqtk18kV8+u1pEr85co15Jcva0j1wNvoVxLch1sHbl+cxrlWpLrztaR67enMW8qynV",
    "nC+VNsXmUa1Guu1pIrp/Mox8u+eHe1pFr5xmUa0muntaRay/KdUGuAy0k13Mo15JcF55H00mJXE",
    "fq8NJu4qWrtF7q9Ii+Hgz7OwvyHWod+b5nyPddlO+CfPtaR77Hz+ry/eYM9n9K8mVaR77fGPK1W",
    "BeyZuXbvyCPLkrku6cOL+tMvHQXK+3+c12+F9805PwGyrko56EWkvNr87p8/8T4/ovmjGs0+p7g",
    "Ngv8jbxfGMutbLm2NYjPzvvCNzgs1+2wnNN2MiuEr9H3oK/282v5d8Z0fhfFOEp4vmgs/hXfF0z",
    "eQxMsyClVysoKs0/IS8JkRlRK133v36tfd7PFdYvPe+0vu26EvHc9JuThC8I2uXYiFFigOVKYjR",
    "bUXEFVyvA4ue8xmIz4yZN99iZj+m0B5LEPxvVOMtVxMBY4iuvayTrXvZKcLlMLhjPeK1+aWsrm1",
    "ZCcFg8b2wFpVqk4XoSeUPOSPL2oPVb4OBM+sl35SP/hfm/f0K7hgeG+3mFP33Zv/6aqx6sd8Xi9",
    "7tfbLi5v974a3zg77o/G9mv621FdPutWQD5O8ETVGTEPJuR0fX5eFDI85/o9av/irnz/iBv/uHZ",
    "5e94VbyNM4/fh+wuKmp31Z9MieziXdxfXVo63xf2Ujjr9pi7Y6uvV7/dw8nzCat5wl2d4wOvdPr",
    "Czvxm8oF9Ev4h+0S1v6Bdb0y86ye+nSMOEPB8io39kJJB0Lor9H/STlNh7fb1FP9l83ur5Savn6",
    "SRlpZADO1LFtOtxkdXKG71+Usfl5L3C2qsN9VtrR7mAv88X4PzF9nzbXt1PtqOfRD/Z4rzRbu9O",
    "5Ko/nD0UIOWvNTgPutT2jXHJWbudPAe+ip72Dw4Nez3b+weWI2+3ikdWj20vXu+dB6rr630U6ut",
    "a72+a1z30JrGfjrwhb7SPC/Xu6EXekDfkDXlD3jCeYjxF3pA39G/IG/JWkzcch1qZcailHt+/y1",
    "SebBckWR3iOZwXabA84c2zk+eQN+QN5+GQN+Rt9a2PwfwP8+Zm8ob5G53+DXlD3jCeIm/IW2ut2",
    "3vCVO6JGuNQQ/3D3r7tfYODTckznMsV1+3hur0a46U7BweH+7zbvUPN0E8n8jRe1lQcJtWfN/B4",
    "dT19GNfr4fwb9oeRN+QNeUPekDfkDXnDPAT1DfUN9Q15Q97QTlHfUN9Q35C3FZkHmsxmKZgH6sT",
    "ngaF/o95OPejfUN8wnqK+ob4hbxa84Tw/3g+F681wnR7yhrwhb8gb3g+F43aYh6CdrjbeUN9Q35",
    "A3tFPUN+QN9Q31DXlb/by1wjw/+je0U4ynyBvqG+ob6hvy1gLPndg55CXz/AO7+poyDm5vHP9eU",
    "/vI9pQf5BILBfgxQSq+P/P8hurz/esZfC9cq8zr4HM70D/iPCKuu1ut6zxzdcr90IT3h9Xj8VC/",
    "d9gztH3n4KaqJww1g68XME6j38Q4jXEa4zTGaYzTdMdpfI4jxpkmj/t4PL19w55d272eJo77ONH",
    "TMV9Cu8mDlP/00ep62o15JMZ1Bu8XxHwI8yHkDXlD3pA35A3jKeob8oZ2irwhb/btFNc/Y78e7R",
    "TjKfLWmrzV88/rTe0m21NCRhHRz6HeIW/IG/KGeRzmcU17Xi2989bO11eUz1vfwnlrvB+JwfvfU",
    "N+QN+QNecP1TNjPwHiKdoq8IW9op8gb2unq5Q2f24V2inaKvKF/Q95Q35A35A15w34W8raWn6+3",
    "1VRua8356qFh79D2gcGB5s1X13vP3+Om9pHtYDLi58NRX4BPcGyMj4XCUS4UCST5aDCYYHU9/7a",
    "9+jx2O85jo923OG+36uCeN5Wbr2X33sFhb9/2wb5NNc6ofmzAW+OYp/oxTz+zfH7mMRMfj1X1M1",
    "zRzaCfQT+z5nl7rw7ugqlcoZafGfIMewe3D+7cVOOM6sd21vAzQ71N8iPPlJVvs+CpvLyZ13vqn",
    "L++rFytetpM8nByfld37fPXm87PrW/suUvfN7b/Gj7ZyVfElJpIhCq8naSMi4oiTIs+mc3ns3l9",
    "76y+jxMPq2XnGnuTxguUK/ea3KaxN5xNCaqUlROqkFcX7Q2L8rQ6U0VO99bBt8HQdHO5je21y7U",
    "b/5njhpXdTLYtlHsAPjfg/FMfeD7oYZ5mOv+19xfc5z3M7673MM98cuWzHuar6392+xnmxscnbj",
    "4Lx9WbPUzgn1/+3PMB93n35csf9jAnb+6+ee2fXr7Sw5y4uQ3+qjffvUrK7WYEpoeZYfKMyEwxf",
    "wTZ/yzsUZkM/J1khhkF9ubgqMTMaftF0LOntb1R2C8yMnxPMq/Afyk4OsocYRJMiEnDOc/BZxv8",
    "dwTOEeCqEpyxDT4zsJWHcxX4leD4NqiF/HqYfijxLLTgefjm4NgsXDUP/+9m/hDKPM98Cjgmbqq",
    "3e5grn114P3eh53IPE/5VkQEakCy0v9b5+l5RO7+ITb0J9nvhWUCgy7b78rWPe5gXPwyAJLuvE/",
    "n96vqtS19d2sEQDm78cuLfyNEROPrbX87fJGc9e/XaxxO3n7yi/mN9LnqqsCFqbZuE80SGh89hj",
    "Q1eO4OHc2X4qBojPSAvL+j+LvjomInOEf0kbdE1b+L2/1z/3fUnPypi3MFsgt+SP6kTN3aZ4gbZ",
    "BlNWxalM9tBwKp0f5vLS9LSYF9P+GbDwkBLJquxhMVVQxbQP0iZJlYSMdFSz9gbivNX9VGTlU96",
    "GP7fyg4zLcl+uQ79b7nd/3O7O7+baasv/b5hKv/s8bNz58OKFrls0ecudgN9r09+Uly2WW/CpWz",
    "4gcWT+5sTts5dI1MjdUi8c/00P85sLL19hLvQwHZde/7UeQ372CbHxry5d/ujd61c+u/o+2frmw",
    "29+Dd7pqh6BiEeu9Fa6xRPeZ+rYncdkd54Ke1emIKNTh5OyeDgHKi2mR4XUQTUPf6DfE5CEaTmr",
    "qFKqATu3yscTwTDUgnZOg51Pop1r9uoBBpzYuV4O7Zw2Ox/BflRT+1Ff1+lH7Tf1oy7B+fTYdz9",
    "Y6q4y+x6H60Qg1/bBNw9XjTEs/Abg/1Go06q/8NCtiZvdl299eO3jT97vgRKq0eIpQJNlDjF6/0",
    "i3/wvX/v6jYs9ioT9hZqPHor9Acn9V648RXBnI5ZVFNe0AXJJ2NMtMw/EdTBLOLsB/IhwpZywA3",
    "6SPoV9xB+wjdetXqzz2jCs+ied69MLlT14DZn5+bcutInsTt3MX3rloD7m1LmQNPfDDfzKcIQHi",
    "mNYm0koF5BAEJISNaTie1dgibVc0HRmEVg5AHjZotPPGx19fIv2mzM89Hyy0Ue89LfSadH13Ml9",
    "W2W9KygVFTAcEVYjm2TkRHOFq7BfF0I8u63hU2uRHb1HlRz1MH9jTQJknnQALZJk4eM4x8KYJ+O",
    "agNh6sMgT7E/AJw5af2QP/+Zm96Fsb5rh1vCv61YVyncHG/GqRl+fhoyhSmsv6Z6RM2pdSpTlJP",
    "RIQlVReymmDcPrhsChMWR0trldha89LhGvMr9jxkyeMcneYxnBuNrbJd4ogDKUPc9mIMCuOC7my",
    "9rxTZx6m3WX725j691+2GfsW9KpDe4eGk/puF+PDEvF1fpn4cmKHAXY0Oeaw3v9oM/C1LQ1ve9p",
    "q89bRJN7q+cWHTbyRbeN9LeEox4ciL7J+LhSNaA8YcdGedpvtsVrHkeB8cesG8bF41Fl7/tOQb9",
    "cSyffKMtlFPT4fMfH5SE0+nbcnZoz3zbQvDZ9d7bX57FxBP+Pfy/r3urSLkTr1bjTVu1Hzb2Hff",
    "l5byuQY9zqb9W8y1b+pvH6P8/o7ljkexg09/XqJ7P50Hb++YZn01Gq9k083dI8bPXUWh0FPXOqn",
    "k3rjrC/gtN7zhp6cXCI96V2m+F/PrrtMvHUV438gxCbYcOm5Yk71ZU+d+h8y1f9QKT6VNUAP845",
    "4+DtDjp1LJMeLyxTn6/H4gInHB6x4dNEO3zq9HLNEPL63TDzWswer9wzrmVIgGSfu02H9/7Bubf",
    "TDrObr/NHIPjburN7/MnibWSK961omP7xSeeVy5VX/vQ7zKsyr6td7f8catuc9q8eeH+xYG/ZsF",
    "a90e3Ynp+W2K7v2bHV/8Uu+EBeKjDmq91G051Vhz1vRntGebdT7nKEnd5ZIT96hWE/8o+TW0OXX",
    "E1JvhFna8Vur99hrt8bG2UBS82LO6t/egfOxjdQX6lgb44pW4yjauGLxZQUu42a98bDNpvo3l8b",
    "Dig0wBhUdtiPasTbGw6yeJ13Jo7P6Jwz+vlwi/k5SEmeWKm90FN9IvR53cWa5/OR+7Fesin7Fj1",
    "BOq0JOPzbkdGCJ1md0UrI+w6o/pPf/PMvub7Xx2b6l7f9Z1htmffu97tZjOKlX6+86jC8v4/jEy",
    "uinZ3XNH2Qx3qyKePMTtGcG5wPr1/tT1BPUExv1/gz1BPXERr2/KPZzlkhPOpcpP1iuOG03LzC/",
    "V40Mnjqp72LHml8n1Id2bGO9ZMfauJ8E15O505MOm/MY95jqvUefxxgNs3yxW+Wo/usdi/1OM/V",
    "0aJniTb35tO+Z+CPbxsryWBy+OF7767gd7U1rR8K3jw04bseT61tjfKHReA4+Z0nzSys/x4XGWT",
    "6adJS39K5fG+sOzHKKJyOO6nvB4OuLJdLr48uUd9GeFzuVj5v4qc3HO+TVZ+jFt0ukF+cp7le7G",
    "f9e6XmhenGy21Rv90KcHAtHR31hHrxvKDLG7wlGnbRj73och1+Jcfilfq58o+c3ej/bD4xtFj5K",
    "IZfL5lXlR16fLGSOKJL+dozi7lg+OyfmS4fyoqBk5YoXaFSRfyPPzXJajnGx7vKQJKezh5Ttu/p",
    "3OW4H+f//ATyuya4=",
    ""
  };

  static char newstr [8493] = "";
  newstr[0] = '\0';
  for (i = 0; i < 115; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c8_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c8_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(4097307443U));
  ssSetChecksum1(S,(1693747772U));
  ssSetChecksum2(S,(1017277124U));
  ssSetChecksum3(S,(2583550240U));
}

static void mdlRTW_c8_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c8_ECU_baseline_S(SimStruct *S)
{
  SFc8_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc8_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc8_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc8_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c8_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c8_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c8_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c8_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c8_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c8_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c8_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c8_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c8_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c8_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c8_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c8_ECU_baseline_S;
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
    chartInstance->c8_JITStateAnimation,
    chartInstance->c8_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c8_ECU_baseline_S(chartInstance);
}

void c8_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c8_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c8_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c8_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c8_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

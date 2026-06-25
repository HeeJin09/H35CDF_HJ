/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c17_ECU_baseline_S.h"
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
#define c17_IN_ACTION_1                (1U)
#define c17_IN_ACTION_2                (2U)
#define c17_IN_DELAY                   (3U)
#define c17_IN_READY                   (4U)
#define c17_b_IN_READY                 (2U)
#define c17_b_IN_DELAY                 (2U)
#define c17_c_IN_READY                 (3U)
#define c17_IN_XFER_FSM_TO_GAS_BLK     (1U)
#define c17_IN_XFER_GAS_TO_FSM_INIT    (2U)
#define c17_IN_CK_MODE                 (1U)
#define c17_IN_STATE1                  (2U)
#define c17_IN_XFER_FSM_TO_GAS         (3U)
#define c17_IN_STATE_GAS               (1U)
#define c17_IN_XFER_FSM_GAS_RAMP_RUN   (2U)
#define c17_IN_STATE2                  (3U)
#define c17_b_IN_STATE_GAS             (4U)
#define c17_IN_XFER_FSM_TO_GAS_FUEL_PID (5U)
#define c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO (1U)
#define c17_IN_XFER_GAS_TO_FSM_BLK     (1U)
#define c17_IN_XFER_GAS_TO_FSM         (4U)
#define c17_IN_STAT1                   (2U)
#define c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP (3U)
#define c17_IN_STATE_FSM               (1U)
#define c17_IN_XFER_GAS_TO_FSM_RUN     (2U)
#define c17_IN_XFER_GAS_TO_FSM_FUEL_PID (4U)
#define c17_IN_ACT                     (1U)
#define c17_IN_ACT_DIESEL              (2U)
#define c17_IN_XFER_DIESEL_TO_GAS_BLK  (4U)
#define c17_IN_XFER_DIESEL_TO_GAS_INIT (5U)
#define c17_IN_CK1                     (1U)
#define c17_IN_CK2                     (2U)
#define c17_IN_CK4                     (3U)
#define c17_IN_CK5                     (4U)
#define c17_b_IN_STATE1                (5U)
#define c17_b_IN_STATE2                (6U)
#define c17_IN_STATE3                  (7U)
#define c17_IN_STATE4                  (8U)
#define c17_IN_STATE5                  (9U)
#define c17_IN_STATE6                  (10U)
#define c17_IN_STATE7                  (11U)
#define c17_IN_XFER_DIESEL_TO_GAS      (12U)
#define c17_IN_BUILD_UP_GAS_VALVE_1_OPEN_PRO (1U)
#define c17_IN_BUILD_UP_GAS_VALVE_1_OPEN (1U)
#define c17_b_IN_STATE3                (4U)
#define c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID (5U)
#define c17_c_IN_STATE_GAS             (2U)
#define c17_IN_STATE_GAS1              (3U)
#define c17_b_IN_XFER_FSM_GAS_RAMP_RUN (4U)
#define c17_IN_XFER_FSM_TO_DIESEL_BLK  (1U)
#define c17_IN_XFER_FSM_TO_DIESEL_INIT (2U)
#define c17_IN_DEALY1                  (1U)
#define c17_c_IN_STATE2                (2U)
#define c17_IN_XFER_FSM_TO_DIESEL      (3U)
#define c17_IN_INIT                    (1U)
#define c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO (2U)
#define c17_IN_XFER_FSM_TO_DIESEL_FUEL (2U)
#define c17_IN_CHECK                   (1U)
#define c17_b_IN_INIT                  (2U)
#define c17_IN_FUEL_SHARING_STATR      (1U)
#define c17_IN_STEP_XFER_GAS_VENTING_NATURAL (2U)
#define c17_IN_STEP_XFER_GAS_VENTING_PRO (3U)
#define c17_IN_STATE                   (1U)
#define c17_b_IN_STATE4                (5U)
#define c17_IN_STEP_XFER_GAS_VENTING   (6U)
#define c17_IN_FUEL_MODE_G_PRO         (1U)
#define c17_IN_FUEL_MODE_G             (1U)
#define c17_IN_GAS_VENTING_3_PRO       (1U)
#define c17_IN_DEALY                   (1U)
#define c17_IN_GAS_VENTING_3           (2U)
#define c17_IN_GAS_VENTING_1_PRO       (1U)
#define c17_IN_GAS_VENTING_1           (2U)
#define c17_IN_CHECK_NATURAL_PURGING   (1U)
#define c17_IN_INERT_GAS_PURGING_1_PRO (2U)
#define c17_c_IN_INIT                  (3U)
#define c17_IN_INERT_GAS_PURGING_1     (2U)
#define c17_IN_GAS_VENTING_2_PRO       (1U)
#define c17_IN_GAS_VENTING_2           (2U)
#define c17_IN_INERT_GAS_PURGING_2_PRO (2U)
#define c17_IN_INERT_GAS_PURGING_2     (2U)
#define c17_IN_FUEL_GAS_PURGING_PRO    (1U)
#define c17_IN_FUEL_GAS_PURGING        (2U)
#define c17_IN_ACTION_3                (1U)
#define c17_IN_ACTION_4                (2U)
#define c17_IN_CKECK                   (3U)
#define c17_d_IN_INIT                  (4U)
#define c17_b_IN_CKECK                 (1U)
#define CALL_EVENT                     (-1)
#define c17_IN_NO_ACTIVE_CHILD         ((uint8_T)0U)
#define c17_event_Timer                (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance);
static void mdl_setup_runtime_resources_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_set_sim_state_side_effects_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c17_update_jit_animation_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_do_animation_call_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_st);
static void c17_initialize_debuginfo_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c17_enter_internal_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_GAS_PR_MIN_PRO(SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_GAS_VALVE_2_CLOSE_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_exit_internal_CKECK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_DIESEL_TO_GAS_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_enter_atomic_ACT(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_DIESEL_TO_GAS_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_DIESEL_TO_GAS_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_FSM_GAS_RAMP_RUN_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_enter_atomic_XFER_DIESEL_TO_GAS_INIT
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_STEP_XFER_GAS_VENTING_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_exit_internal_STEP_XFER_GAS_VENTING_PRO
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_XFER_DIESEL_TO_GAS_CK_BLK1(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_FSM_TO_DIESEL_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_GAS_TO_FSM_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_FSM_TO_DIESEL_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_GAS_TO_FSM_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_GAS_TO_FSM_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_FSM_TO_GAS_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_XFER_FSM_TO_GAS_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_GAS_VLAVE_GRU(SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_GAS_VENTING_3_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_INERT_GAS_PURGING_1_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_INERT_GAS_PURGING_2_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_GAS_VENTING_1_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_broadcast_Timer_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_checkDegasingValve(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c17_emlrt_marshallOut(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c17_u);
static void c17_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u);
static uint16_T c17_b_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_OUT_GAS_PR_MIN, const char_T
  *c17_identifier);
static uint16_T c17_c_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId);
static uint8_T c17_d_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_AVR_NUM, const char_T *c17_identifier);
static uint8_T c17_e_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId);
static void c17_f_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_MEM_ACTUATOR, const char_T
  *c17_identifier, real_T c17_y[100]);
static void c17_g_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId,
  real_T c17_y[100]);
static real_T c17_h_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_MEM_AO_MAIN_FUEL_ACTUATOR, const char_T
  *c17_identifier);
static real_T c17_i_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId);
static uint32_T c17_j_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_is_FUEL_MODE_G_GRU, const char_T
  *c17_identifier);
static uint32_T c17_k_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId);
static const mxArray *c17_l_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_b_setSimStateSideEffectsInfo, const char_T
  *c17_identifier);
static const mxArray *c17_m_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId);
static void c17_slStringInitializeDynamicBuffers
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance);
static void c17_init_sf_message_store_memory(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance);
static const mxArray *c17_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c17_inData);
static void c17_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData);
static const mxArray *c17_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c17_inData);
static void c17_n_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId,
  real_T c17_y[5000]);
static void c17_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData);
static const mxArray *c17_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c17_inData);
static void c17_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData);
static void c17_chart_data_browse_helper(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c17_ssIdNumber, const mxArray **c17_mxData, uint8_T
  *c17_isValueTooBig);
static void c17_get_dPT82BeforeVenting(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_set_dPT82BeforeVenting_legacy(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_set_dPT82BeforeVenting(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c17_get_dPT82BeforeVenting_element
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c17_elementIndex);
static void c17_set_dPT82BeforeVenting_element
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c17_elementIndex);
static int32_T c17__s32_add__(SFc17_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c17_b, int32_T c17_c, int32_T c17_EMLOvCount_src_loc, uint32_T
  c17_ssid_src_loc, int32_T c17_offset_src_loc, int32_T c17_length_src_loc);
static void init_dsm_address_info(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c17_i;
  int32_T c17_i1;
  int32_T c17_i2;
  int32_T c17_i3;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c17_doSetSimStateSideEffects = 0U;
  chartInstance->c17_setSimStateSideEffectsInfo = NULL;
  chartInstance->c17_is_active_FUEL_MODE_G_GRU = 0U;
  chartInstance->c17_is_FUEL_MODE_G_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_FUEL_MODE_G_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_FUEL_SHARING_GRU2 = 0U;
  chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_FUEL_SHARING_PRO = 0U;
  chartInstance->c17_is_FUEL_SHARING_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i13 = 0U;
  chartInstance->c17_is_active_GAS_PR_MIN_PRO = 0U;
  chartInstance->c17_is_GAS_PR_MIN_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_PRO = 0U;
  chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i22 = 0U;
  chartInstance->c17_temporalCounter_i22 = 0U;
  chartInstance->c17_temporalCounter_i22 = 0U;
  chartInstance->c17_is_active_GAS_VALVE_2_CLOSE_PRO = 0U;
  chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_b_is_active_PRO = 0U;
  chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i21 = 0U;
  chartInstance->c17_temporalCounter_i21 = 0U;
  chartInstance->c17_temporalCounter_i21 = 0U;
  chartInstance->c17_is_active_GAS_VLAVE_GRU = 0U;
  chartInstance->c17_is_active_FUEL_GAS_PURGING_GRU = 0U;
  chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i20 = 0U;
  chartInstance->c17_is_active_GAS_VENTING_1_GRU = 0U;
  chartInstance->c17_is_GAS_VENTING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i16 = 0U;
  chartInstance->c17_is_active_GAS_VENTING_2_PRO = 0U;
  chartInstance->c17_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i18 = 0U;
  chartInstance->c17_is_active_GAS_VENTING_3_GRU = 0U;
  chartInstance->c17_is_GAS_VENTING_3_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i15 = 0U;
  chartInstance->c17_is_active_INERT_GAS_PURGING_1_GRU = 0U;
  chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i17 = 0U;
  chartInstance->c17_is_active_INERT_GAS_PURGING_2_GRU = 0U;
  chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i19 = 0U;
  chartInstance->c17_is_active_LDIFF_MONITORING_GRU = 0U;
  chartInstance->c17_is_LDIFF_MONITORING_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i14 = 0U;
  chartInstance->c17_is_active_STEP_XFER_GAS_VENTING_GRU = 0U;
  chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1 = 0U;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO = 0U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_GRU = 0U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i8 = 0U;
  chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
  chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i10 = 0U;
  chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK = 0U;
  chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = 0U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i9 = 0U;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO = 0U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i8 = 0U;
  chartInstance->c17_temporalCounter_i8 = 0U;
  chartInstance->c17_temporalCounter_i8 = 0U;
  chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 0U;
  chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i11 = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_GRU = 0U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU = 0U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i12 = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_BLK = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i1 = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_GRU = 0U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
  chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i4 = 0U;
  chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i3 = 0U;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO = 0U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_BLK = 0U;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_PRO = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i2 = 0U;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_GRU = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
  chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i7 = 0U;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
    c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i6 = 0U;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO = 0U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
  chartInstance->c17_temporalCounter_i5 = 0U;
  chartInstance->c17_is_active_c17_ECU_baseline_S = 0U;
  chartInstance->c17_MSG_DI_MDO_SELECTION = 0.0;
  chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR = 0.0;
  chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = 0U;
  chartInstance->c17_EV_MIN_GAS_RATIO = 0U;
  chartInstance->c17_MEM_XFER_FUEL_RACK = 0U;
  for (c17_i = 0; c17_i < 100; c17_i++) {
    chartInstance->c17_MEM_ACTUATOR[c17_i] = 0.0;
  }

  chartInstance->c17_AVR_NUM = 0U;
  chartInstance->c17_UiDIESEL_OVERLAP = 0.0;
  chartInstance->c17_iDIESEL_OVERLAP = 0.0;
  for (c17_i1 = 0; c17_i1 < 100; c17_i1++) {
    chartInstance->c17_MEM_GAC_DU[c17_i1] = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
  }

  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 657U,
                    chartInstance->c17_MSG_DI_MDO_SELECTION);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 654U,
                    chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 651U, (real_T)
                    chartInstance->c17_CNT_GAS_VALVE_2_CLOSE);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 652U, (real_T)
                    chartInstance->c17_EV_MIN_GAS_RATIO);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 656U, (real_T)
                    chartInstance->c17_MEM_XFER_FUEL_RACK);
  for (c17_i2 = 0; c17_i2 < 100; c17_i2++) {
    covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 653U,
                      chartInstance->c17_MEM_ACTUATOR[c17_i2]);
  }

  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 650U, (real_T)
                    chartInstance->c17_AVR_NUM);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 658U,
                    chartInstance->c17_UiDIESEL_OVERLAP);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 659U,
                    chartInstance->c17_iDIESEL_OVERLAP);
  for (c17_i3 = 0; c17_i3 < 100; c17_i3++) {
    covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 655U,
                      chartInstance->c17_MEM_GAC_DU[c17_i3]);
  }

  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                    *chartInstance->c17_OUT_GAS_PR_MIN);
  c17_initialize_debuginfo_c17_ECU_baseline_S(chartInstance);
}

static void initialize_params_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c17_p_postfixPredicateTree[37] = { 0, 1, -3, 2, -3, 3, -3,
    4, -3, 5, 6, -2, -3, 7, 8, -2, 9, 10, -3, -2, 11, 12, 13, -2, -3, -2, -3, 14,
    -3, 15, -3, 16, -3, 17, -3, 18, -3 };

  static const int32_T c17_w_postfixPredicateTree[32] = { 0, 1, 2, -3, -3, 3, 4,
    5, -2, -3, 6, -3, -3, 7, 8, -3, -1, -3, 9, -3, 10, 11, -3, -3, 12, 13, -3,
    14, -3, -3, 15, -3 };

  static const int32_T c17_g_postfixPredicateTree[31] = { 0, 1, -3, 2, -3, 3, 4,
    5, -3, 6, 7, -3, -2, -3, -3, 8, 9, -3, 10, -3, -3, 11, -3, 12, -3, 13, -3,
    14, -3, 15, -3 };

  static const int32_T c17_m_postfixPredicateTree[31] = { 0, 1, 2, -3, -3, 3, 4,
    5, -3, 6, 7, -3, -2, -3, -3, 8, 9, -3, 10, -3, -3, 11, -3, 12, -3, 13, -3,
    14, -3, 15, -3 };

  static const int32_T c17_b_postfixPredicateTree[20] = { 0, 1, -3, 2, 3, -3, -1,
    -3, 4, -3, 5, 6, -3, 7, 8, -3, -2, -3, 9, -3 };

  static const int32_T c17_q_postfixPredicateTree[17] = { 0, 1, -3, 2, -3, 3, -3,
    4, 5, -2, 6, -2, 7, -2, 8, -2, -3 };

  static const int32_T c17_n_relationalopEps[14] = { -1, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -1 };

  static const int32_T c17_n_relationalopType[14] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0 };

  static const int32_T c17_n_relopTxtEndIdx[14] = { 39, 73, 107, 148, 186, 223,
    259, 346, 384, 413, 433, 448, 463, 494 };

  static const int32_T c17_n_relopTxtStartIdx[14] = { 2, 45, 77, 117, 153, 190,
    228, 315, 356, 389, 423, 437, 452, 469 };

  static const int32_T c17_o_postfixPredicateTree[14] = { 0, 1, -3, 2, 3, -3, -1,
    -3, 4, 5, -2, -3, 6, -3 };

  static const int32_T c17_d_relationalopEps[13] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -1 };

  static const int32_T c17_d_relationalopType[13] = { 1, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0 };

  static const int32_T c17_d_relopTxtEndIdx[13] = { 66, 124, 152, 186, 215, 256,
    291, 326, 344, 359, 374, 398, 427 };

  static const int32_T c17_d_relopTxtStartIdx[13] = { 35, 96, 128, 158, 190, 225,
    260, 295, 334, 348, 363, 378, 402 };

  static const int32_T c17_g_relationalopEps[13] = { -1, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -1 };

  static const int32_T c17_g_relationalopType[13] = { 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0 };

  static const int32_T c17_g_relopTxtEndIdx[13] = { 129, 186, 214, 248, 277, 318,
    353, 388, 406, 421, 436, 460, 489 };

  static const int32_T c17_g_relopTxtStartIdx[13] = { 118, 158, 190, 220, 252,
    287, 322, 357, 396, 410, 425, 440, 464 };

  static const int32_T c17_j_relationalopEps[13] = { 0, 0, 0, 0, -1, -1, 0, 0, 0,
    0, 0, 0, -1 };

  static const int32_T c17_j_relationalopType[13] = { 0, 0, 0, 0, 4, 4, 0, 0, 0,
    0, 0, 0, 2 };

  static const int32_T c17_j_relopTxtEndIdx[13] = { 29, 57, 87, 110, 159, 184,
    210, 234, 361, 376, 391, 415, 464 };

  static const int32_T c17_j_relopTxtStartIdx[13] = { 1, 33, 61, 91, 131, 163,
    193, 214, 351, 365, 380, 395, 419 };

  static const int32_T c17_bg_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2, 4,
    -2, 5, -2, -1, -3 };

  static const int32_T c17_e_postfixPredicateTree[12] = { 0, 1, -3, 2, -3, -1, 3,
    4, -3, -2, 5, -2 };

  static const int32_T c17_ig_postfixPredicateTree[12] = { 0, 1, -3, 2, 3, -2, 4,
    -2, 5, -2, -1, -3 };

  static const int32_T c17_gc_postfixPredicateTree[11] = { 0, 1, -2, 2, -2, 3, 4,
    -2, 5, -2, -2 };

  static const int32_T c17_n_postfixPredicateTree[11] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2, 5, -2 };

  static const int32_T c17_de_postfixPredicateTree[10] = { 0, 1, -3, 2, 3, -2, 4,
    -2, -1, -3 };

  static const int32_T c17_j_postfixPredicateTree[10] = { 0, 1, -3, 2, -3, -1, 3,
    4, -3, -2 };

  static const int32_T c17_yb_postfixPredicateTree[10] = { 0, 1, -2, 2, -2, 3,
    -2, 4, -2, -1 };

  static const int32_T c17_ag_postfixPredicateTree[9] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2 };

  static const int32_T c17_kg_postfixPredicateTree[9] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2 };

  static const int32_T c17_wb_postfixPredicateTree[9] = { 0, 1, -2, 2, -2, 3, -2,
    4, -2 };

  static const int32_T c17_wc_postfixPredicateTree[8] = { 0, 1, -1, -3, 2, 3, -2,
    -3 };

  static const int32_T c17_d_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c17_hf_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -2, -2
  };

  static const int32_T c17_k_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c17_k_relationalopEps[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c17_k_relationalopType[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c17_k_relopTxtEndIdx[7] = { 33, 68, 98, 129, 162, 177,
    191 };

  static const int32_T c17_k_relopTxtStartIdx[7] = { 2, 37, 72, 102, 138, 166,
    181 };

  static const int32_T c17_kf_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -2, -2
  };

  static const int32_T c17_relationalopEps[7] = { -1, 0, 0, 0, 0, 0, 0 };

  static const int32_T c17_relationalopType[7] = { 0, 0, 0, 0, 0, 0, 0 };

  static const int32_T c17_relopTxtEndIdx[7] = { 26, 108, 147, 176, 210, 238,
    270 };

  static const int32_T c17_relopTxtStartIdx[7] = { 15, 77, 119, 151, 182, 214,
    247 };

  static const int32_T c17_sf_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -2, -2
  };

  static const int32_T c17_t_postfixPredicateTree[7] = { 0, 1, -2, 2, -2, 3, -2
  };

  static const int32_T c17_ye_postfixPredicateTree[7] = { 0, 1, -2, 2, 3, -2, -2
  };

  static const int32_T c17_r_postfixPredicateTree[6] = { 0, 1, -3, -1, 2, -3 };

  static const int32_T c17_c_relationalopEps[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c17_c_relationalopType[5] = { 0, 0, 0, 0, 0 };

  static const int32_T c17_c_relopTxtEndIdx[5] = { 34, 69, 104, 143, 201 };

  static const int32_T c17_c_relopTxtStartIdx[5] = { 3, 38, 73, 115, 176 };

  static const int32_T c17_h_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c17_lc_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c17_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c17_s_postfixPredicateTree[5] = { 0, 1, -2, 2, -2 };

  static const int32_T c17_u_postfixPredicateTree[5] = { 0, 1, -3, 2, -3 };

  static const int32_T c17_yf_postfixPredicateTree[5] = { 0, 1, 2, -2, -3 };

  static const int32_T c17_ae_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c17_ae_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c17_ae_relopTxtEndIdx[4] = { 40, 85, 131, 173 };

  static const int32_T c17_ae_relopTxtStartIdx[4] = { 3, 46, 92, 136 };

  static const int32_T c17_cb_postfixPredicateTree[4] = { 0, 1, -1, -3 };

  static const int32_T c17_ce_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c17_ce_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c17_ce_relopTxtEndIdx[4] = { 40, 85, 131, 171 };

  static const int32_T c17_ce_relopTxtStartIdx[4] = { 3, 46, 92, 134 };

  static const int32_T c17_e_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c17_e_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c17_e_relopTxtEndIdx[4] = { 34, 69, 104, 138 };

  static const int32_T c17_e_relopTxtStartIdx[4] = { 3, 38, 73, 110 };

  static const int32_T c17_eg_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c17_je_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c17_je_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c17_je_relopTxtEndIdx[4] = { 40, 85, 131, 171 };

  static const int32_T c17_je_relopTxtStartIdx[4] = { 3, 46, 92, 134 };

  static const int32_T c17_sd_relationalopEps[4] = { 0, 0, 0, 0 };

  static const int32_T c17_sd_relationalopType[4] = { 0, 0, 0, 0 };

  static const int32_T c17_sd_relopTxtEndIdx[4] = { 40, 85, 131, 172 };

  static const int32_T c17_sd_relopTxtStartIdx[4] = { 3, 46, 92, 135 };

  static const int32_T c17_ae_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_be_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_bf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_c_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_ce_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_cg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_dd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_dg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_fb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_fg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_gg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_h_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c17_h_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_h_relopTxtEndIdx[3] = { 81, 116, 148 };

  static const int32_T c17_h_relopTxtStartIdx[3] = { 50, 85, 120 };

  static const int32_T c17_hb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_hc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_hd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_hg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_i_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_ib_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c17_ib_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_ib_relopTxtEndIdx[3] = { 68, 107, 144 };

  static const int32_T c17_ib_relopTxtStartIdx[3] = { 37, 76, 116 };

  static const int32_T c17_ic_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_if_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_jb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c17_jb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_jb_relopTxtEndIdx[3] = { 69, 108, 145 };

  static const int32_T c17_jb_relopTxtStartIdx[3] = { 38, 77, 117 };

  static const int32_T c17_jc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ke_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_l_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_le_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_lg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_mb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_mf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ne_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ob_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c17_ob_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_ob_relopTxtEndIdx[3] = { 26, 41, 55 };

  static const int32_T c17_ob_relopTxtStartIdx[3] = { 2, 30, 45 };

  static const int32_T c17_od_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_oe_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_og_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_pe_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c17_pe_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_pe_relopTxtEndIdx[3] = { 25, 59, 74 };

  static const int32_T c17_pe_relopTxtStartIdx[3] = { 2, 49, 64 };

  static const int32_T c17_pg_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_qb_relationalopEps[3] = { 0, 0, 0 };

  static const int32_T c17_qb_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_qb_relopTxtEndIdx[3] = { 25, 60, 82 };

  static const int32_T c17_qb_relopTxtStartIdx[3] = { 1, 29, 64 };

  static const int32_T c17_qc_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_rb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_rc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_tb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_te_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_te_relationalopEps[3] = { -1, 0, 0 };

  static const int32_T c17_te_relationalopType[3] = { 0, 0, 0 };

  static const int32_T c17_te_relopTxtEndIdx[3] = { 18, 52, 67 };

  static const int32_T c17_te_relopTxtStartIdx[3] = { 2, 42, 57 };

  static const int32_T c17_tf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ub_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ud_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_v_postfixPredicateTree[3] = { 0, 1, -2 };

  static const int32_T c17_vc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ve_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_xb_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_xc_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_xf_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_yd_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c17_ad_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_ad_relationalopType[2] = { 0, 0 };

  static const int32_T c17_ad_relopTxtEndIdx[2] = { 24, 50 };

  static const int32_T c17_ad_relopTxtStartIdx[2] = { 1, 26 };

  static const int32_T c17_b_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_b_relationalopType[2] = { 0, 0 };

  static const int32_T c17_b_relopTxtEndIdx[2] = { 13, 27 };

  static const int32_T c17_b_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c17_bb_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_bb_relationalopType[2] = { 0, 0 };

  static const int32_T c17_bb_relopTxtEndIdx[2] = { 29, 63 };

  static const int32_T c17_bb_relopTxtStartIdx[2] = { 1, 33 };

  static const int32_T c17_f_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_f_relationalopType[2] = { 0, 0 };

  static const int32_T c17_f_relopTxtEndIdx[2] = { 13, 27 };

  static const int32_T c17_f_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c17_hd_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_hd_relationalopType[2] = { 0, 0 };

  static const int32_T c17_hd_relopTxtEndIdx[2] = { 30, 64 };

  static const int32_T c17_hd_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c17_i_relationalopEps[2] = { -1, 0 };

  static const int32_T c17_i_relationalopType[2] = { 0, 0 };

  static const int32_T c17_i_relopTxtEndIdx[2] = { 26, 149 };

  static const int32_T c17_i_relopTxtStartIdx[2] = { 15, 123 };

  static const int32_T c17_id_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_id_relationalopType[2] = { 0, 0 };

  static const int32_T c17_id_relopTxtEndIdx[2] = { 30, 62 };

  static const int32_T c17_id_relopTxtStartIdx[2] = { 2, 36 };

  static const int32_T c17_kd_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_kd_relationalopType[2] = { 0, 0 };

  static const int32_T c17_kd_relopTxtEndIdx[2] = { 29, 57 };

  static const int32_T c17_kd_relopTxtStartIdx[2] = { 3, 33 };

  static const int32_T c17_l_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_l_relationalopType[2] = { 0, 0 };

  static const int32_T c17_l_relopTxtEndIdx[2] = { 13, 27 };

  static const int32_T c17_l_relopTxtStartIdx[2] = { 2, 17 };

  static const int32_T c17_m_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_m_relationalopType[2] = { 0, 0 };

  static const int32_T c17_m_relopTxtEndIdx[2] = { 25, 68 };

  static const int32_T c17_m_relopTxtStartIdx[2] = { 1, 42 };

  static const int32_T c17_nd_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c17_oe_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_oe_relationalopType[2] = { 0, 0 };

  static const int32_T c17_oe_relopTxtEndIdx[2] = { 27, 42 };

  static const int32_T c17_oe_relopTxtStartIdx[2] = { 17, 32 };

  static const int32_T c17_qe_postfixPredicateTree[2] = { 0, -1 };

  static const int32_T c17_re_relationalopEps[2] = { -1, -1 };

  static const int32_T c17_re_relationalopType[2] = { 5, 4 };

  static const int32_T c17_re_relopTxtEndIdx[2] = { 81, 137 };

  static const int32_T c17_re_relopTxtStartIdx[2] = { 4, 87 };

  static const int32_T c17_sc_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_sc_relationalopType[2] = { 0, 0 };

  static const int32_T c17_sc_relopTxtEndIdx[2] = { 25, 53 };

  static const int32_T c17_sc_relopTxtStartIdx[2] = { 1, 29 };

  static const int32_T c17_se_relationalopEps[2] = { -1, -1 };

  static const int32_T c17_se_relationalopType[2] = { 5, 4 };

  static const int32_T c17_se_relopTxtEndIdx[2] = { 79, 135 };

  static const int32_T c17_se_relopTxtStartIdx[2] = { 2, 85 };

  static const int32_T c17_vb_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_vb_relationalopType[2] = { 0, 0 };

  static const int32_T c17_vb_relopTxtEndIdx[2] = { 18, 42 };

  static const int32_T c17_vb_relopTxtStartIdx[2] = { 1, 22 };

  static const int32_T c17_ve_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_ve_relationalopType[2] = { 0, 0 };

  static const int32_T c17_ve_relopTxtEndIdx[2] = { 27, 42 };

  static const int32_T c17_ve_relopTxtStartIdx[2] = { 17, 32 };

  static const int32_T c17_wc_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_wc_relationalopType[2] = { 0, 0 };

  static const int32_T c17_wc_relopTxtEndIdx[2] = { 22, 48 };

  static const int32_T c17_wc_relopTxtStartIdx[2] = { 1, 24 };

  static const int32_T c17_xc_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_xc_relationalopType[2] = { 0, 0 };

  static const int32_T c17_xc_relopTxtEndIdx[2] = { 30, 56 };

  static const int32_T c17_xc_relopTxtStartIdx[2] = { 1, 32 };

  static const int32_T c17_yc_relationalopEps[2] = { 0, 0 };

  static const int32_T c17_yc_relationalopType[2] = { 0, 0 };

  static const int32_T c17_yc_relopTxtEndIdx[2] = { 30, 56 };

  static const int32_T c17_yc_relopTxtStartIdx[2] = { 1, 32 };

  static const int32_T c17_ab_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ab_relationalopEps[1] = { 0 };

  static const int32_T c17_ab_relationalopType[1] = { 0 };

  static const int32_T c17_ab_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_ab_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ac_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ac_relationalopEps[1] = { 0 };

  static const int32_T c17_ac_relationalopType[1] = { 0 };

  static const int32_T c17_ac_relopTxtEndIdx[1] = { 40 };

  static const int32_T c17_ac_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ad_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_af_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_bb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_bc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_bc_relationalopEps[1] = { -1 };

  static const int32_T c17_bc_relationalopType[1] = { 0 };

  static const int32_T c17_bc_relopTxtEndIdx[1] = { 41 };

  static const int32_T c17_bc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_bd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_bd_relationalopEps[1] = { 0 };

  static const int32_T c17_bd_relationalopType[1] = { 0 };

  static const int32_T c17_bd_relopTxtEndIdx[1] = { 20 };

  static const int32_T c17_bd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_be_relationalopEps[1] = { 0 };

  static const int32_T c17_be_relationalopType[1] = { 0 };

  static const int32_T c17_be_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_be_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_cb_relationalopEps[1] = { 0 };

  static const int32_T c17_cb_relationalopType[1] = { 0 };

  static const int32_T c17_cb_relopTxtEndIdx[1] = { 38 };

  static const int32_T c17_cb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_cc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_cc_relationalopEps[1] = { 0 };

  static const int32_T c17_cc_relationalopType[1] = { 0 };

  static const int32_T c17_cc_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_cc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_cd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_cd_relationalopEps[1] = { 0 };

  static const int32_T c17_cd_relationalopType[1] = { 0 };

  static const int32_T c17_cd_relopTxtEndIdx[1] = { 20 };

  static const int32_T c17_cd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_cf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_db_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_db_relationalopEps[1] = { 0 };

  static const int32_T c17_db_relationalopType[1] = { 0 };

  static const int32_T c17_db_relopTxtEndIdx[1] = { 44 };

  static const int32_T c17_db_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_dc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_dc_relationalopEps[1] = { 0 };

  static const int32_T c17_dc_relationalopType[1] = { 0 };

  static const int32_T c17_dc_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_dc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_dd_relationalopEps[1] = { 0 };

  static const int32_T c17_dd_relationalopType[1] = { 0 };

  static const int32_T c17_dd_relopTxtEndIdx[1] = { 20 };

  static const int32_T c17_dd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_de_relationalopEps[1] = { 0 };

  static const int32_T c17_de_relationalopType[1] = { 0 };

  static const int32_T c17_de_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_de_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_df_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_eb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_eb_relationalopEps[1] = { -1 };

  static const int32_T c17_eb_relationalopType[1] = { 3 };

  static const int32_T c17_eb_relopTxtEndIdx[1] = { 55 };

  static const int32_T c17_eb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ec_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ec_relationalopEps[1] = { -1 };

  static const int32_T c17_ec_relationalopType[1] = { 5 };

  static const int32_T c17_ec_relopTxtEndIdx[1] = { 56 };

  static const int32_T c17_ec_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_ed_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ed_relationalopEps[1] = { 0 };

  static const int32_T c17_ed_relationalopType[1] = { 0 };

  static const int32_T c17_ed_relopTxtEndIdx[1] = { 27 };

  static const int32_T c17_ed_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_ee_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ee_relationalopEps[1] = { 0 };

  static const int32_T c17_ee_relationalopType[1] = { 0 };

  static const int32_T c17_ee_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_ee_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ef_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_fb_relationalopEps[1] = { 0 };

  static const int32_T c17_fb_relationalopType[1] = { 0 };

  static const int32_T c17_fb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c17_fb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_fc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_fc_relationalopEps[1] = { -1 };

  static const int32_T c17_fc_relationalopType[1] = { 5 };

  static const int32_T c17_fc_relopTxtEndIdx[1] = { 46 };

  static const int32_T c17_fc_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_fd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_fd_relationalopEps[1] = { 0 };

  static const int32_T c17_fd_relationalopType[1] = { 0 };

  static const int32_T c17_fd_relopTxtEndIdx[1] = { 30 };

  static const int32_T c17_fd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_fe_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_fe_relationalopEps[1] = { 0 };

  static const int32_T c17_fe_relationalopType[1] = { 0 };

  static const int32_T c17_fe_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_fe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ff_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_gb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_gb_relationalopEps[1] = { 0 };

  static const int32_T c17_gb_relationalopType[1] = { 0 };

  static const int32_T c17_gb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_gb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_gc_relationalopEps[1] = { 0 };

  static const int32_T c17_gc_relationalopType[1] = { 0 };

  static const int32_T c17_gc_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_gc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_gd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_gd_relationalopEps[1] = { 0 };

  static const int32_T c17_gd_relationalopType[1] = { 0 };

  static const int32_T c17_gd_relopTxtEndIdx[1] = { 13 };

  static const int32_T c17_gd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ge_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ge_relationalopEps[1] = { 0 };

  static const int32_T c17_ge_relationalopType[1] = { 0 };

  static const int32_T c17_ge_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_ge_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_gf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_hb_relationalopEps[1] = { 0 };

  static const int32_T c17_hb_relationalopType[1] = { 0 };

  static const int32_T c17_hb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c17_hb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_hc_relationalopEps[1] = { 0 };

  static const int32_T c17_hc_relationalopType[1] = { 0 };

  static const int32_T c17_hc_relopTxtEndIdx[1] = { 27 };

  static const int32_T c17_hc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_he_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_he_relationalopEps[1] = { 0 };

  static const int32_T c17_he_relationalopType[1] = { 0 };

  static const int32_T c17_he_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_he_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_ib_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ic_relationalopEps[1] = { 0 };

  static const int32_T c17_ic_relationalopType[1] = { 0 };

  static const int32_T c17_ic_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_ic_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_id_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ie_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ie_relationalopEps[1] = { 0 };

  static const int32_T c17_ie_relationalopType[1] = { 0 };

  static const int32_T c17_ie_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_ie_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_jb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_jc_relationalopEps[1] = { 0 };

  static const int32_T c17_jc_relationalopType[1] = { 0 };

  static const int32_T c17_jc_relopTxtEndIdx[1] = { 32 };

  static const int32_T c17_jc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_jd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_jd_relationalopEps[1] = { 0 };

  static const int32_T c17_jd_relationalopType[1] = { 0 };

  static const int32_T c17_jd_relopTxtEndIdx[1] = { 13 };

  static const int32_T c17_jd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_je_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_jf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_jg_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_kb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_kb_relationalopEps[1] = { 0 };

  static const int32_T c17_kb_relationalopType[1] = { 0 };

  static const int32_T c17_kb_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_kb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_kc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_kc_relationalopEps[1] = { 0 };

  static const int32_T c17_kc_relationalopType[1] = { 0 };

  static const int32_T c17_kc_relopTxtEndIdx[1] = { 32 };

  static const int32_T c17_kc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_kd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ke_relationalopEps[1] = { 0 };

  static const int32_T c17_ke_relationalopType[1] = { 0 };

  static const int32_T c17_ke_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_ke_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_lb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_lb_relationalopEps[1] = { 0 };

  static const int32_T c17_lb_relationalopType[1] = { 0 };

  static const int32_T c17_lb_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_lb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_lc_relationalopEps[1] = { 0 };

  static const int32_T c17_lc_relationalopType[1] = { 0 };

  static const int32_T c17_lc_relopTxtEndIdx[1] = { 33 };

  static const int32_T c17_lc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ld_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ld_relationalopEps[1] = { -1 };

  static const int32_T c17_ld_relationalopType[1] = { 0 };

  static const int32_T c17_ld_relopTxtEndIdx[1] = { 35 };

  static const int32_T c17_ld_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_le_relationalopEps[1] = { 0 };

  static const int32_T c17_le_relationalopType[1] = { 0 };

  static const int32_T c17_le_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_le_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_lf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_mb_relationalopEps[1] = { 0 };

  static const int32_T c17_mb_relationalopType[1] = { 0 };

  static const int32_T c17_mb_relopTxtEndIdx[1] = { 27 };

  static const int32_T c17_mb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_mc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_mc_relationalopEps[1] = { -1 };

  static const int32_T c17_mc_relationalopType[1] = { 2 };

  static const int32_T c17_mc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_mc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_md_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_md_relationalopEps[1] = { -1 };

  static const int32_T c17_md_relationalopType[1] = { 0 };

  static const int32_T c17_md_relopTxtEndIdx[1] = { 36 };

  static const int32_T c17_md_relopTxtStartIdx[1] = { 3 };

  static const int32_T c17_me_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_me_relationalopEps[1] = { 0 };

  static const int32_T c17_me_relationalopType[1] = { 0 };

  static const int32_T c17_me_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_me_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_mg_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_nb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_nb_relationalopEps[1] = { 0 };

  static const int32_T c17_nb_relationalopType[1] = { 0 };

  static const int32_T c17_nb_relopTxtEndIdx[1] = { 26 };

  static const int32_T c17_nb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_nc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_nc_relationalopEps[1] = { 0 };

  static const int32_T c17_nc_relationalopType[1] = { 0 };

  static const int32_T c17_nc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_nc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_nd_relationalopEps[1] = { 0 };

  static const int32_T c17_nd_relationalopType[1] = { 0 };

  static const int32_T c17_nd_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_nd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ne_relationalopEps[1] = { -1 };

  static const int32_T c17_ne_relationalopType[1] = { 0 };

  static const int32_T c17_ne_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_ne_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_nf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ng_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_o_relationalopEps[1] = { 0 };

  static const int32_T c17_o_relationalopType[1] = { 0 };

  static const int32_T c17_o_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_o_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ob_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_oc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_oc_relationalopEps[1] = { -1 };

  static const int32_T c17_oc_relationalopType[1] = { 0 };

  static const int32_T c17_oc_relopTxtEndIdx[1] = { 44 };

  static const int32_T c17_oc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_od_relationalopEps[1] = { 0 };

  static const int32_T c17_od_relationalopType[1] = { 0 };

  static const int32_T c17_od_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_od_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_of_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_p_relationalopEps[1] = { 0 };

  static const int32_T c17_p_relationalopType[1] = { 0 };

  static const int32_T c17_p_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_p_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_pb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_pb_relationalopEps[1] = { 0 };

  static const int32_T c17_pb_relationalopType[1] = { 0 };

  static const int32_T c17_pb_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_pb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_pc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_pc_relationalopEps[1] = { 0 };

  static const int32_T c17_pc_relationalopType[1] = { 0 };

  static const int32_T c17_pc_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_pc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_pd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_pd_relationalopEps[1] = { 0 };

  static const int32_T c17_pd_relationalopType[1] = { 0 };

  static const int32_T c17_pd_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_pd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_pe_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_pf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_q_relationalopEps[1] = { 0 };

  static const int32_T c17_q_relationalopType[1] = { 0 };

  static const int32_T c17_q_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_q_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_qb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_qc_relationalopEps[1] = { -1 };

  static const int32_T c17_qc_relationalopType[1] = { 0 };

  static const int32_T c17_qc_relopTxtEndIdx[1] = { 44 };

  static const int32_T c17_qc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_qd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_qd_relationalopEps[1] = { 0 };

  static const int32_T c17_qd_relationalopType[1] = { 0 };

  static const int32_T c17_qd_relopTxtEndIdx[1] = { 27 };

  static const int32_T c17_qd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_qe_relationalopEps[1] = { -1 };

  static const int32_T c17_qe_relationalopType[1] = { 0 };

  static const int32_T c17_qe_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_qe_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_qf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_r_relationalopEps[1] = { 0 };

  static const int32_T c17_r_relationalopType[1] = { 0 };

  static const int32_T c17_r_relopTxtEndIdx[1] = { 38 };

  static const int32_T c17_r_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_rb_relationalopEps[1] = { 0 };

  static const int32_T c17_rb_relationalopType[1] = { 0 };

  static const int32_T c17_rb_relopTxtEndIdx[1] = { 42 };

  static const int32_T c17_rb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_rc_relationalopEps[1] = { 0 };

  static const int32_T c17_rc_relationalopType[1] = { 0 };

  static const int32_T c17_rc_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_rc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_rd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_rd_relationalopEps[1] = { 0 };

  static const int32_T c17_rd_relationalopType[1] = { 0 };

  static const int32_T c17_rd_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_rd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_re_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_rf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_s_relationalopEps[1] = { 0 };

  static const int32_T c17_s_relationalopType[1] = { 0 };

  static const int32_T c17_s_relopTxtEndIdx[1] = { 42 };

  static const int32_T c17_s_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_sb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_sb_relationalopEps[1] = { 0 };

  static const int32_T c17_sb_relationalopType[1] = { 0 };

  static const int32_T c17_sb_relopTxtEndIdx[1] = { 35 };

  static const int32_T c17_sb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_sc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_sd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_se_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_t_relationalopEps[1] = { -1 };

  static const int32_T c17_t_relationalopType[1] = { 5 };

  static const int32_T c17_t_relopTxtEndIdx[1] = { 56 };

  static const int32_T c17_t_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_tb_relationalopEps[1] = { -1 };

  static const int32_T c17_tb_relationalopType[1] = { 0 };

  static const int32_T c17_tb_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_tb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_tc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_tc_relationalopEps[1] = { 0 };

  static const int32_T c17_tc_relationalopType[1] = { 0 };

  static const int32_T c17_tc_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_tc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_td_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_td_relationalopEps[1] = { 0 };

  static const int32_T c17_td_relationalopType[1] = { 0 };

  static const int32_T c17_td_relopTxtEndIdx[1] = { 22 };

  static const int32_T c17_td_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_u_relationalopEps[1] = { 0 };

  static const int32_T c17_u_relationalopType[1] = { 0 };

  static const int32_T c17_u_relopTxtEndIdx[1] = { 34 };

  static const int32_T c17_u_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ub_relationalopEps[1] = { 0 };

  static const int32_T c17_ub_relationalopType[1] = { 0 };

  static const int32_T c17_ub_relopTxtEndIdx[1] = { 37 };

  static const int32_T c17_ub_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_uc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_uc_relationalopEps[1] = { 0 };

  static const int32_T c17_uc_relationalopType[1] = { 0 };

  static const int32_T c17_uc_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_uc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ud_relationalopEps[1] = { 0 };

  static const int32_T c17_ud_relationalopType[1] = { 0 };

  static const int32_T c17_ud_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_ud_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_ue_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_ue_relationalopEps[1] = { -1 };

  static const int32_T c17_ue_relationalopType[1] = { 0 };

  static const int32_T c17_ue_relopTxtEndIdx[1] = { 17 };

  static const int32_T c17_ue_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_uf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_v_relationalopEps[1] = { -1 };

  static const int32_T c17_v_relationalopType[1] = { 2 };

  static const int32_T c17_v_relopTxtEndIdx[1] = { 29 };

  static const int32_T c17_v_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_vb_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_vc_relationalopEps[1] = { 0 };

  static const int32_T c17_vc_relationalopType[1] = { 0 };

  static const int32_T c17_vc_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_vc_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_vd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_vd_relationalopEps[1] = { 0 };

  static const int32_T c17_vd_relationalopType[1] = { 0 };

  static const int32_T c17_vd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_vd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_vf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_w_relationalopEps[1] = { 0 };

  static const int32_T c17_w_relationalopType[1] = { 0 };

  static const int32_T c17_w_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_w_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_wb_relationalopEps[1] = { 0 };

  static const int32_T c17_wb_relationalopType[1] = { 0 };

  static const int32_T c17_wb_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_wb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_wd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_wd_relationalopEps[1] = { 0 };

  static const int32_T c17_wd_relationalopType[1] = { 0 };

  static const int32_T c17_wd_relopTxtEndIdx[1] = { 28 };

  static const int32_T c17_wd_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_we_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_we_relationalopEps[1] = { -1 };

  static const int32_T c17_we_relationalopType[1] = { 2 };

  static const int32_T c17_we_relopTxtEndIdx[1] = { 71 };

  static const int32_T c17_we_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_wf_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_x_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_x_relationalopEps[1] = { 0 };

  static const int32_T c17_x_relationalopType[1] = { 0 };

  static const int32_T c17_x_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_x_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_xb_relationalopEps[1] = { 0 };

  static const int32_T c17_xb_relationalopType[1] = { 0 };

  static const int32_T c17_xb_relopTxtEndIdx[1] = { 21 };

  static const int32_T c17_xb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_xd_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_xd_relationalopEps[1] = { 0 };

  static const int32_T c17_xd_relationalopType[1] = { 0 };

  static const int32_T c17_xd_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_xd_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_xe_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_xe_relationalopEps[1] = { -1 };

  static const int32_T c17_xe_relationalopType[1] = { 5 };

  static const int32_T c17_xe_relopTxtEndIdx[1] = { 72 };

  static const int32_T c17_xe_relopTxtStartIdx[1] = { 2 };

  static const int32_T c17_y_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_y_relationalopEps[1] = { 0 };

  static const int32_T c17_y_relationalopType[1] = { 0 };

  static const int32_T c17_y_relopTxtEndIdx[1] = { 24 };

  static const int32_T c17_y_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_yb_relationalopEps[1] = { -1 };

  static const int32_T c17_yb_relationalopType[1] = { 2 };

  static const int32_T c17_yb_relopTxtEndIdx[1] = { 29 };

  static const int32_T c17_yb_relopTxtStartIdx[1] = { 1 };

  static const int32_T c17_yc_postfixPredicateTree[1] = { 0 };

  static const int32_T c17_yd_relationalopEps[1] = { 0 };

  static const int32_T c17_yd_relationalopType[1] = { 0 };

  static const int32_T c17_yd_relopTxtEndIdx[1] = { 25 };

  static const int32_T c17_yd_relopTxtStartIdx[1] = { 2 };

  static const uint32_T c17_p_transitionTxtEndIdx[19] = { 29U, 57U, 87U, 110U,
    126U, 159U, 184U, 210U, 234U, 261U, 279U, 303U, 322U, 340U, 361U, 376U, 391U,
    415U, 464U };

  static const uint32_T c17_p_transitionTxtStartIdx[19] = { 1U, 33U, 61U, 91U,
    114U, 131U, 163U, 193U, 214U, 239U, 265U, 289U, 308U, 326U, 351U, 365U, 380U,
    395U, 419U };

  static const uint32_T c17_g_transitionTxtEndIdx[16] = { 18U, 31U, 66U, 89U,
    124U, 152U, 186U, 215U, 256U, 291U, 326U, 344U, 359U, 374U, 398U, 427U };

  static const uint32_T c17_g_transitionTxtStartIdx[16] = { 2U, 22U, 35U, 75U,
    96U, 128U, 158U, 190U, 225U, 260U, 295U, 334U, 348U, 363U, 378U, 402U };

  static const uint32_T c17_m_transitionTxtEndIdx[16] = { 11U, 114U, 129U, 151U,
    186U, 214U, 248U, 277U, 318U, 353U, 388U, 406U, 421U, 436U, 460U, 489U };

  static const uint32_T c17_m_transitionTxtStartIdx[16] = { 2U, 92U, 118U, 137U,
    158U, 190U, 220U, 252U, 287U, 322U, 357U, 396U, 410U, 425U, 440U, 464U };

  static const uint32_T c17_w_transitionTxtEndIdx[16] = { 39U, 73U, 107U, 148U,
    186U, 223U, 259U, 288U, 306U, 346U, 384U, 413U, 433U, 448U, 463U, 494U };

  static const uint32_T c17_w_transitionTxtStartIdx[16] = { 2U, 45U, 77U, 117U,
    153U, 190U, 228U, 266U, 292U, 315U, 356U, 389U, 423U, 437U, 452U, 469U };

  static const uint32_T c17_b_transitionTxtEndIdx[10] = { 11U, 26U, 54U, 72U,
    108U, 147U, 176U, 210U, 238U, 270U };

  static const uint32_T c17_b_transitionTxtStartIdx[10] = { 2U, 15U, 32U, 58U,
    77U, 119U, 151U, 182U, 214U, 247U };

  static const uint32_T c17_q_transitionTxtEndIdx[9] = { 33U, 68U, 98U, 129U,
    162U, 177U, 191U, 206U, 224U };

  static const uint32_T c17_q_transitionTxtStartIdx[9] = { 2U, 37U, 72U, 102U,
    138U, 166U, 181U, 194U, 210U };

  static const uint32_T c17_o_transitionTxtEndIdx[7] = { 11U, 26U, 54U, 72U, 97U,
    115U, 149U };

  static const uint32_T c17_o_transitionTxtStartIdx[7] = { 2U, 15U, 32U, 58U,
    83U, 101U, 123U };

  static const uint32_T c17_bg_transitionTxtEndIdx[6] = { 25U, 41U, 59U, 74U,
    90U, 106U };

  static const uint32_T c17_bg_transitionTxtStartIdx[6] = { 2U, 31U, 49U, 64U,
    77U, 94U };

  static const uint32_T c17_e_transitionTxtEndIdx[6] = { 34U, 69U, 104U, 143U,
    171U, 201U };

  static const uint32_T c17_e_transitionTxtStartIdx[6] = { 3U, 38U, 73U, 115U,
    147U, 176U };

  static const uint32_T c17_gc_transitionTxtEndIdx[6] = { 26U, 41U, 55U, 81U,
    102U, 125U };

  static const uint32_T c17_gc_transitionTxtStartIdx[6] = { 2U, 30U, 45U, 64U,
    85U, 106U };

  static const uint32_T c17_ig_transitionTxtEndIdx[6] = { 18U, 34U, 52U, 67U,
    83U, 99U };

  static const uint32_T c17_ig_transitionTxtStartIdx[6] = { 2U, 24U, 42U, 57U,
    70U, 87U };

  static const uint32_T c17_n_transitionTxtEndIdx[6] = { 14U, 28U, 45U, 81U,
    116U, 148U };

  static const uint32_T c17_n_transitionTxtStartIdx[6] = { 2U, 17U, 32U, 50U,
    85U, 120U };

  static const uint32_T c17_ag_transitionTxtEndIdx[5] = { 12U, 27U, 42U, 58U,
    74U };

  static const uint32_T c17_ag_transitionTxtStartIdx[5] = { 1U, 17U, 32U, 45U,
    62U };

  static const uint32_T c17_de_transitionTxtEndIdx[5] = { 18U, 36U, 56U, 72U,
    89U };

  static const uint32_T c17_de_transitionTxtStartIdx[5] = { 2U, 22U, 43U, 60U,
    76U };

  static const uint32_T c17_j_transitionTxtEndIdx[5] = { 34U, 69U, 104U, 138U,
    156U };

  static const uint32_T c17_j_transitionTxtStartIdx[5] = { 3U, 38U, 73U, 110U,
    142U };

  static const uint32_T c17_kg_transitionTxtEndIdx[5] = { 12U, 27U, 42U, 58U,
    74U };

  static const uint32_T c17_kg_transitionTxtStartIdx[5] = { 1U, 17U, 32U, 45U,
    62U };

  static const uint32_T c17_wb_transitionTxtEndIdx[5] = { 16U, 29U, 68U, 107U,
    144U };

  static const uint32_T c17_wb_transitionTxtStartIdx[5] = { 2U, 20U, 37U, 76U,
    116U };

  static const uint32_T c17_yb_transitionTxtEndIdx[5] = { 17U, 30U, 69U, 108U,
    145U };

  static const uint32_T c17_yb_transitionTxtStartIdx[5] = { 3U, 21U, 38U, 77U,
    117U };

  static const uint32_T c17_d_transitionTxtEndIdx[4] = { 13U, 27U, 42U, 60U };

  static const uint32_T c17_d_transitionTxtStartIdx[4] = { 2U, 17U, 30U, 46U };

  static const uint32_T c17_hf_transitionTxtEndIdx[4] = { 40U, 85U, 131U, 173U };

  static const uint32_T c17_hf_transitionTxtStartIdx[4] = { 3U, 46U, 92U, 136U };

  static const uint32_T c17_k_transitionTxtEndIdx[4] = { 13U, 27U, 42U, 60U };

  static const uint32_T c17_k_transitionTxtStartIdx[4] = { 2U, 17U, 30U, 46U };

  static const uint32_T c17_kf_transitionTxtEndIdx[4] = { 40U, 85U, 131U, 171U };

  static const uint32_T c17_kf_transitionTxtStartIdx[4] = { 3U, 46U, 92U, 134U };

  static const uint32_T c17_sf_transitionTxtEndIdx[4] = { 40U, 85U, 131U, 171U };

  static const uint32_T c17_sf_transitionTxtStartIdx[4] = { 3U, 46U, 92U, 134U };

  static const uint32_T c17_t_transitionTxtEndIdx[4] = { 13U, 27U, 42U, 60U };

  static const uint32_T c17_t_transitionTxtStartIdx[4] = { 2U, 17U, 30U, 46U };

  static const uint32_T c17_wc_transitionTxtEndIdx[4] = { 40U, 68U, 93U, 111U };

  static const uint32_T c17_wc_transitionTxtStartIdx[4] = { 1U, 46U, 79U, 97U };

  static const uint32_T c17_ye_transitionTxtEndIdx[4] = { 40U, 85U, 131U, 172U };

  static const uint32_T c17_ye_transitionTxtStartIdx[4] = { 3U, 46U, 92U, 135U };

  static const uint32_T c17_h_transitionTxtEndIdx[3] = { 13U, 27U, 44U };

  static const uint32_T c17_h_transitionTxtStartIdx[3] = { 1U, 16U, 31U };

  static const uint32_T c17_lc_transitionTxtEndIdx[3] = { 25U, 60U, 82U };

  static const uint32_T c17_lc_transitionTxtStartIdx[3] = { 1U, 29U, 64U };

  static const uint32_T c17_r_transitionTxtEndIdx[3] = { 25U, 43U, 69U };

  static const uint32_T c17_r_transitionTxtStartIdx[3] = { 3U, 29U, 52U };

  static const uint32_T c17_s_transitionTxtEndIdx[3] = { 13U, 27U, 44U };

  static const uint32_T c17_s_transitionTxtStartIdx[3] = { 1U, 16U, 31U };

  static const uint32_T c17_transitionTxtEndIdx[3] = { 13U, 27U, 44U };

  static const uint32_T c17_transitionTxtStartIdx[3] = { 1U, 16U, 31U };

  static const uint32_T c17_u_transitionTxtEndIdx[3] = { 25U, 38U, 68U };

  static const uint32_T c17_u_transitionTxtStartIdx[3] = { 1U, 29U, 42U };

  static const uint32_T c17_yf_transitionTxtEndIdx[3] = { 24U, 42U, 59U };

  static const uint32_T c17_yf_transitionTxtStartIdx[3] = { 1U, 29U, 47U };

  static const uint32_T c17_ae_transitionTxtEndIdx[2] = { 30U, 56U };

  static const uint32_T c17_ae_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c17_b_saturationTxtEndIdx[2] = { 159U, 213U };

  static const uint32_T c17_b_saturationTxtStartIdx[2] = { 154U, 208U };

  static const uint32_T c17_be_transitionTxtEndIdx[2] = { 30U, 56U };

  static const uint32_T c17_be_transitionTxtStartIdx[2] = { 1U, 32U };

  static const uint32_T c17_bf_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c17_bf_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c17_c_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c17_c_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c17_cb_transitionTxtEndIdx[2] = { 42U, 70U };

  static const uint32_T c17_cb_transitionTxtStartIdx[2] = { 1U, 48U };

  static const uint32_T c17_ce_transitionTxtEndIdx[2] = { 24U, 50U };

  static const uint32_T c17_ce_transitionTxtStartIdx[2] = { 1U, 26U };

  static const uint32_T c17_cg_transitionTxtEndIdx[2] = { 24U, 38U };

  static const uint32_T c17_cg_transitionTxtStartIdx[2] = { 1U, 28U };

  static const uint32_T c17_dd_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c17_dd_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c17_dg_transitionTxtEndIdx[2] = { 43U, 44U };

  static const uint32_T c17_dg_transitionTxtStartIdx[2] = { 38U, 0U };

  static const uint32_T c17_eg_transitionTxtEndIdx[2] = { 81U, 137U };

  static const uint32_T c17_eg_transitionTxtStartIdx[2] = { 4U, 87U };

  static const uint32_T c17_f_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_f_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_fb_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c17_fb_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c17_fg_transitionTxtEndIdx[2] = { 79U, 135U };

  static const uint32_T c17_fg_transitionTxtStartIdx[2] = { 2U, 85U };

  static const uint32_T c17_gg_transitionTxtEndIdx[2] = { 42U, 43U };

  static const uint32_T c17_gg_transitionTxtStartIdx[2] = { 37U, 0U };

  static const uint32_T c17_hb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_hb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_hc_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c17_hc_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c17_hd_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_hd_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_hg_transitionTxtEndIdx[2] = { 42U, 43U };

  static const uint32_T c17_hg_transitionTxtStartIdx[2] = { 37U, 0U };

  static const uint32_T c17_i_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c17_i_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c17_ic_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c17_ic_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c17_if_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c17_if_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c17_jc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_jc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_ke_transitionTxtEndIdx[2] = { 30U, 64U };

  static const uint32_T c17_ke_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c17_l_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_l_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_le_transitionTxtEndIdx[2] = { 30U, 62U };

  static const uint32_T c17_le_transitionTxtStartIdx[2] = { 2U, 36U };

  static const uint32_T c17_lg_transitionTxtEndIdx[2] = { 36U, 37U };

  static const uint32_T c17_lg_transitionTxtStartIdx[2] = { 31U, 0U };

  static const uint32_T c17_mb_transitionTxtEndIdx[2] = { 29U, 63U };

  static const uint32_T c17_mb_transitionTxtStartIdx[2] = { 1U, 33U };

  static const uint32_T c17_mf_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c17_mf_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c17_ne_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_ne_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_od_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_od_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_oe_transitionTxtEndIdx[2] = { 29U, 57U };

  static const uint32_T c17_oe_transitionTxtStartIdx[2] = { 3U, 33U };

  static const uint32_T c17_og_transitionTxtEndIdx[2] = { 39U, 40U };

  static const uint32_T c17_og_transitionTxtStartIdx[2] = { 34U, 0U };

  static const uint32_T c17_pg_transitionTxtEndIdx[2] = { 37U, 38U };

  static const uint32_T c17_pg_transitionTxtStartIdx[2] = { 32U, 0U };

  static const uint32_T c17_qc_transitionTxtEndIdx[2] = { 18U, 42U };

  static const uint32_T c17_qc_transitionTxtStartIdx[2] = { 1U, 22U };

  static const uint32_T c17_rb_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c17_rb_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c17_rc_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c17_rc_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c17_tb_transitionTxtEndIdx[2] = { 49U, 50U };

  static const uint32_T c17_tb_transitionTxtStartIdx[2] = { 44U, 0U };

  static const uint32_T c17_te_transitionTxtEndIdx[2] = { 17U, 34U };

  static const uint32_T c17_te_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c17_tf_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c17_tf_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c17_ub_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_ub_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_ud_transitionTxtEndIdx[2] = { 25U, 53U };

  static const uint32_T c17_ud_transitionTxtStartIdx[2] = { 1U, 29U };

  static const uint32_T c17_v_transitionTxtEndIdx[2] = { 17U, 35U };

  static const uint32_T c17_v_transitionTxtStartIdx[2] = { 1U, 21U };

  static const uint32_T c17_vc_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_vc_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_ve_transitionTxtEndIdx[2] = { 41U, 42U };

  static const uint32_T c17_ve_transitionTxtStartIdx[2] = { 36U, 0U };

  static const uint32_T c17_xb_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c17_xb_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c17_xc_transitionTxtEndIdx[2] = { 41U, 72U };

  static const uint32_T c17_xc_transitionTxtStartIdx[2] = { 1U, 50U };

  static const uint32_T c17_xf_transitionTxtEndIdx[2] = { 48U, 49U };

  static const uint32_T c17_xf_transitionTxtStartIdx[2] = { 43U, 0U };

  static const uint32_T c17_yd_transitionTxtEndIdx[2] = { 22U, 48U };

  static const uint32_T c17_yd_transitionTxtStartIdx[2] = { 1U, 24U };

  static const uint32_T c17_ab_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_ab_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ac_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_ac_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ad_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_ad_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_af_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_af_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_bb_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c17_bb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_bc_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_bc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_bd_transitionTxtEndIdx[1] = { 56U };

  static const uint32_T c17_bd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_c_saturationTxtEndIdx[1] = { 80U };

  static const uint32_T c17_c_saturationTxtStartIdx[1] = { 75U };

  static const uint32_T c17_cc_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c17_cc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_cd_transitionTxtEndIdx[1] = { 46U };

  static const uint32_T c17_cd_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_cf_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_cf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_d_saturationTxtEndIdx[1] = { 80U };

  static const uint32_T c17_d_saturationTxtStartIdx[1] = { 75U };

  static const uint32_T c17_db_transitionTxtEndIdx[1] = { 56U };

  static const uint32_T c17_db_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_dc_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c17_dc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_df_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_df_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_e_saturationTxtEndIdx[1] = { 80U };

  static const uint32_T c17_e_saturationTxtStartIdx[1] = { 75U };

  static const uint32_T c17_eb_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_eb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ec_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c17_ec_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ed_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_ed_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ee_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c17_ee_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ef_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_ef_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_f_saturationTxtEndIdx[1] = { 69U };

  static const uint32_T c17_f_saturationTxtStartIdx[1] = { 56U };

  static const uint32_T c17_fc_transitionTxtEndIdx[1] = { 26U };

  static const uint32_T c17_fc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_fd_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c17_fd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_fe_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c17_fe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ff_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_ff_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_g_saturationTxtEndIdx[1] = { 76U };

  static const uint32_T c17_g_saturationTxtStartIdx[1] = { 63U };

  static const uint32_T c17_gb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c17_gb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_gd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_gd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ge_transitionTxtEndIdx[1] = { 20U };

  static const uint32_T c17_ge_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_gf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_gf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_h_saturationTxtEndIdx[1] = { 63U };

  static const uint32_T c17_h_saturationTxtStartIdx[1] = { 58U };

  static const uint32_T c17_he_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c17_he_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_i_saturationTxtEndIdx[1] = { 69U };

  static const uint32_T c17_i_saturationTxtStartIdx[1] = { 56U };

  static const uint32_T c17_ib_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_ib_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_id_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c17_id_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ie_transitionTxtEndIdx[1] = { 30U };

  static const uint32_T c17_ie_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_jb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_jb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_jd_transitionTxtEndIdx[1] = { 32U };

  static const uint32_T c17_jd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_je_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c17_je_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_jf_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_jf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_jg_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c17_jg_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_kb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_kb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_kc_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_kc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_kd_transitionTxtEndIdx[1] = { 33U };

  static const uint32_T c17_kd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_lb_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_lb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ld_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_ld_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_lf_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_lf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_mc_transitionTxtEndIdx[1] = { 42U };

  static const uint32_T c17_mc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_md_transitionTxtEndIdx[1] = { 56U };

  static const uint32_T c17_md_transitionTxtStartIdx[1] = { 44U };

  static const uint32_T c17_me_transitionTxtEndIdx[1] = { 13U };

  static const uint32_T c17_me_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_mg_transitionTxtEndIdx[1] = { 71U };

  static const uint32_T c17_mg_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_nb_transitionTxtEndIdx[1] = { 38U };

  static const uint32_T c17_nb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_nc_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c17_nc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_nd_transitionTxtEndIdx[1] = { 15U };

  static const uint32_T c17_nd_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c17_nf_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_nf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ng_transitionTxtEndIdx[1] = { 72U };

  static const uint32_T c17_ng_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_ob_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c17_ob_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_oc_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_oc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_of_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_of_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_pb_transitionTxtEndIdx[1] = { 55U };

  static const uint32_T c17_pb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_pc_transitionTxtEndIdx[1] = { 37U };

  static const uint32_T c17_pc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_pd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_pd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_pe_transitionTxtEndIdx[1] = { 35U };

  static const uint32_T c17_pe_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_pf_transitionTxtEndIdx[1] = { 28U };

  static const uint32_T c17_pf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_qb_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c17_qb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_qd_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c17_qd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_qe_transitionTxtEndIdx[1] = { 36U };

  static const uint32_T c17_qe_transitionTxtStartIdx[1] = { 3U };

  static const uint32_T c17_qf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_qf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_rd_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_rd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_re_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_re_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_rf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_rf_transitionTxtStartIdx[1] = { 2U };

  static const uint32_T c17_saturationTxtEndIdx[1] = { 63U };

  static const uint32_T c17_saturationTxtStartIdx[1] = { 40U };

  static const uint32_T c17_sb_transitionTxtEndIdx[1] = { 34U };

  static const uint32_T c17_sb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_sc_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_sc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_sd_transitionTxtEndIdx[1] = { 44U };

  static const uint32_T c17_sd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_se_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_se_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_tc_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_tc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_td_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_td_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_uc_transitionTxtEndIdx[1] = { 29U };

  static const uint32_T c17_uc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ue_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_ue_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_uf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_uf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_vb_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c17_vb_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_vd_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_vd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_vf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_vf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_wd_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_wd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_we_transitionTxtEndIdx[1] = { 27U };

  static const uint32_T c17_we_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_wf_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_wf_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_x_transitionTxtEndIdx[1] = { 25U };

  static const uint32_T c17_x_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_xd_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_xd_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_xe_transitionTxtEndIdx[1] = { 22U };

  static const uint32_T c17_xe_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_y_transitionTxtEndIdx[1] = { 24U };

  static const uint32_T c17_y_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_yc_transitionTxtEndIdx[1] = { 21U };

  static const uint32_T c17_yc_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c17_ab_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ab_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ac_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ac_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ad_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ad_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ae_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ae_decisionTxtStartIdx = 0U;
  static const uint32_T c17_af_decisionTxtEndIdx = 0U;
  static const uint32_T c17_af_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ag_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ag_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ah_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ah_decisionTxtStartIdx = 0U;
  static const uint32_T c17_b_decisionTxtEndIdx = 0U;
  static const uint32_T c17_b_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_be_decisionTxtEndIdx = 0U;
  static const uint32_T c17_be_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_bh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_bh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_c_decisionTxtEndIdx = 0U;
  static const uint32_T c17_c_decisionTxtStartIdx = 0U;
  static const uint32_T c17_cb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_cb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_cc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_cc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_cd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_cd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ce_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ce_decisionTxtStartIdx = 0U;
  static const uint32_T c17_cf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_cf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_cg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_cg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ch_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ch_decisionTxtStartIdx = 0U;
  static const uint32_T c17_d_decisionTxtEndIdx = 0U;
  static const uint32_T c17_d_decisionTxtStartIdx = 0U;
  static const uint32_T c17_db_decisionTxtEndIdx = 0U;
  static const uint32_T c17_db_decisionTxtStartIdx = 0U;
  static const uint32_T c17_dc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_dc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_dd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_dd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_de_decisionTxtEndIdx = 0U;
  static const uint32_T c17_de_decisionTxtStartIdx = 0U;
  static const uint32_T c17_decisionTxtEndIdx = 0U;
  static const uint32_T c17_decisionTxtStartIdx = 0U;
  static const uint32_T c17_df_decisionTxtEndIdx = 0U;
  static const uint32_T c17_df_decisionTxtStartIdx = 0U;
  static const uint32_T c17_dg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_dg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_dh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_dh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_e_decisionTxtEndIdx = 0U;
  static const uint32_T c17_e_decisionTxtStartIdx = 0U;
  static const uint32_T c17_eb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_eb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ec_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ec_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ed_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ed_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ee_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ee_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ef_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ef_decisionTxtStartIdx = 0U;
  static const uint32_T c17_eg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_eg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_eh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_eh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_f_decisionTxtEndIdx = 0U;
  static const uint32_T c17_f_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fe_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fe_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ff_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ff_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_fh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_fh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_g_decisionTxtEndIdx = 0U;
  static const uint32_T c17_g_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ge_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ge_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_gh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_gh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_h_decisionTxtEndIdx = 0U;
  static const uint32_T c17_h_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_he_decisionTxtEndIdx = 0U;
  static const uint32_T c17_he_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_hh_decisionTxtEndIdx = 0U;
  static const uint32_T c17_hh_decisionTxtStartIdx = 0U;
  static const uint32_T c17_i_decisionTxtEndIdx = 0U;
  static const uint32_T c17_i_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ib_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ib_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ic_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ic_decisionTxtStartIdx = 0U;
  static const uint32_T c17_id_decisionTxtEndIdx = 0U;
  static const uint32_T c17_id_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ie_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ie_decisionTxtStartIdx = 0U;
  static const uint32_T c17_if_decisionTxtEndIdx = 0U;
  static const uint32_T c17_if_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ig_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ig_decisionTxtStartIdx = 0U;
  static const uint32_T c17_j_decisionTxtEndIdx = 0U;
  static const uint32_T c17_j_decisionTxtStartIdx = 0U;
  static const uint32_T c17_jb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_jb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_jc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_jc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_jd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_jd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_je_decisionTxtEndIdx = 0U;
  static const uint32_T c17_je_decisionTxtStartIdx = 0U;
  static const uint32_T c17_jf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_jf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_jg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_jg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_k_decisionTxtEndIdx = 0U;
  static const uint32_T c17_k_decisionTxtStartIdx = 0U;
  static const uint32_T c17_kb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_kb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_kc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_kc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_kd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_kd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ke_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ke_decisionTxtStartIdx = 0U;
  static const uint32_T c17_kf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_kf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_kg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_kg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_l_decisionTxtEndIdx = 0U;
  static const uint32_T c17_l_decisionTxtStartIdx = 0U;
  static const uint32_T c17_lb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_lb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_lc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_lc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ld_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ld_decisionTxtStartIdx = 0U;
  static const uint32_T c17_le_decisionTxtEndIdx = 0U;
  static const uint32_T c17_le_decisionTxtStartIdx = 0U;
  static const uint32_T c17_lf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_lf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_lg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_lg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_m_decisionTxtEndIdx = 0U;
  static const uint32_T c17_m_decisionTxtStartIdx = 0U;
  static const uint32_T c17_mb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_mb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_mc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_mc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_md_decisionTxtEndIdx = 0U;
  static const uint32_T c17_md_decisionTxtStartIdx = 0U;
  static const uint32_T c17_me_decisionTxtEndIdx = 0U;
  static const uint32_T c17_me_decisionTxtStartIdx = 0U;
  static const uint32_T c17_mf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_mf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_mg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_mg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_n_decisionTxtEndIdx = 0U;
  static const uint32_T c17_n_decisionTxtStartIdx = 0U;
  static const uint32_T c17_nb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_nb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_nc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_nc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_nd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_nd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ne_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ne_decisionTxtStartIdx = 0U;
  static const uint32_T c17_nf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_nf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ng_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ng_decisionTxtStartIdx = 0U;
  static const uint32_T c17_o_decisionTxtEndIdx = 0U;
  static const uint32_T c17_o_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ob_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ob_decisionTxtStartIdx = 0U;
  static const uint32_T c17_oc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_oc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_od_decisionTxtEndIdx = 0U;
  static const uint32_T c17_od_decisionTxtStartIdx = 0U;
  static const uint32_T c17_oe_decisionTxtEndIdx = 0U;
  static const uint32_T c17_oe_decisionTxtStartIdx = 0U;
  static const uint32_T c17_of_decisionTxtEndIdx = 0U;
  static const uint32_T c17_of_decisionTxtStartIdx = 0U;
  static const uint32_T c17_og_decisionTxtEndIdx = 0U;
  static const uint32_T c17_og_decisionTxtStartIdx = 0U;
  static const uint32_T c17_p_decisionTxtEndIdx = 0U;
  static const uint32_T c17_p_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pe_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pe_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_pg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_pg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_q_decisionTxtEndIdx = 0U;
  static const uint32_T c17_q_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qe_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qe_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_qg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_qg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_r_decisionTxtEndIdx = 0U;
  static const uint32_T c17_r_decisionTxtStartIdx = 0U;
  static const uint32_T c17_rb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_rb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_rc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_rc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_rd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_rd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_re_decisionTxtEndIdx = 0U;
  static const uint32_T c17_re_decisionTxtStartIdx = 0U;
  static const uint32_T c17_rf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_rf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_rg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_rg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_s_decisionTxtEndIdx = 0U;
  static const uint32_T c17_s_decisionTxtStartIdx = 0U;
  static const uint32_T c17_sb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_sb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_sc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_sc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_sd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_sd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_se_decisionTxtEndIdx = 0U;
  static const uint32_T c17_se_decisionTxtStartIdx = 0U;
  static const uint32_T c17_sf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_sf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_sg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_sg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_t_decisionTxtEndIdx = 0U;
  static const uint32_T c17_t_decisionTxtStartIdx = 0U;
  static const uint32_T c17_tb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_tb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_tc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_tc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_td_decisionTxtEndIdx = 0U;
  static const uint32_T c17_td_decisionTxtStartIdx = 0U;
  static const uint32_T c17_te_decisionTxtEndIdx = 0U;
  static const uint32_T c17_te_decisionTxtStartIdx = 0U;
  static const uint32_T c17_tf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_tf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_tg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_tg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_u_decisionTxtEndIdx = 0U;
  static const uint32_T c17_u_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ub_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ub_decisionTxtStartIdx = 0U;
  static const uint32_T c17_uc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_uc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ud_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ud_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ue_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ue_decisionTxtStartIdx = 0U;
  static const uint32_T c17_uf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_uf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ug_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ug_decisionTxtStartIdx = 0U;
  static const uint32_T c17_v_decisionTxtEndIdx = 0U;
  static const uint32_T c17_v_decisionTxtStartIdx = 0U;
  static const uint32_T c17_vb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_vb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_vc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_vc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_vd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_vd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ve_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ve_decisionTxtStartIdx = 0U;
  static const uint32_T c17_vf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_vf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_vg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_vg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_w_decisionTxtEndIdx = 0U;
  static const uint32_T c17_w_decisionTxtStartIdx = 0U;
  static const uint32_T c17_wb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_wb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_wc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_wc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_wd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_wd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_we_decisionTxtEndIdx = 0U;
  static const uint32_T c17_we_decisionTxtStartIdx = 0U;
  static const uint32_T c17_wf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_wf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_wg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_wg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_x_decisionTxtEndIdx = 0U;
  static const uint32_T c17_x_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xe_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xe_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_xg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_xg_decisionTxtStartIdx = 0U;
  static const uint32_T c17_y_decisionTxtEndIdx = 0U;
  static const uint32_T c17_y_decisionTxtStartIdx = 0U;
  static const uint32_T c17_yb_decisionTxtEndIdx = 0U;
  static const uint32_T c17_yb_decisionTxtStartIdx = 0U;
  static const uint32_T c17_yc_decisionTxtEndIdx = 0U;
  static const uint32_T c17_yc_decisionTxtStartIdx = 0U;
  static const uint32_T c17_yd_decisionTxtEndIdx = 0U;
  static const uint32_T c17_yd_decisionTxtStartIdx = 0U;
  static const uint32_T c17_ye_decisionTxtEndIdx = 0U;
  static const uint32_T c17_ye_decisionTxtStartIdx = 0U;
  static const uint32_T c17_yf_decisionTxtEndIdx = 0U;
  static const uint32_T c17_yf_decisionTxtStartIdx = 0U;
  static const uint32_T c17_yg_decisionTxtEndIdx = 0U;
  static const uint32_T c17_yg_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c17_chart_data_browse_helper);
  chartInstance->c17_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c17_RuntimeVar,
    &chartInstance->c17_IsDebuggerActive,
    &chartInstance->c17_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c17_mlFcnLineNumber, &chartInstance->c17_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c17_covrtInstance, 183U, 1U,
    348U, 1946U);
  covrtChartInitFcn(chartInstance->c17_covrtInstance, 15U, false, false, false);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 0U, 2U, true, false, false,
                    0U, &c17_decisionTxtStartIdx, &c17_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 1U, 1U, false, false,
                    false, 0U, &c17_b_decisionTxtStartIdx,
                    &c17_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 2U, 0U, false, false,
                    false, 0U, &c17_c_decisionTxtStartIdx,
                    &c17_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 3U, 0U, false, false,
                    false, 0U, &c17_d_decisionTxtStartIdx,
                    &c17_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 4U, 2U, true, false, false,
                    0U, &c17_e_decisionTxtStartIdx, &c17_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 5U, 1U, false, false,
                    false, 0U, &c17_f_decisionTxtStartIdx,
                    &c17_f_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 6U, 1U, false, false,
                    false, 0U, &c17_g_decisionTxtStartIdx,
                    &c17_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 7U, 0U, false, false,
                    false, 0U, &c17_h_decisionTxtStartIdx,
                    &c17_h_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 8U, 0U, false, false,
                    false, 0U, &c17_i_decisionTxtStartIdx,
                    &c17_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 9U, 2U, true, false, false,
                    0U, &c17_j_decisionTxtStartIdx, &c17_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c17_k_decisionTxtStartIdx,
                    &c17_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 11U, 4U, true, true, false,
                    0U, &c17_l_decisionTxtStartIdx, &c17_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 12U, 0U, false, false,
                    false, 0U, &c17_m_decisionTxtStartIdx,
                    &c17_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c17_n_decisionTxtStartIdx,
                    &c17_n_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 14U, 0U, false, false,
                    false, 0U, &c17_o_decisionTxtStartIdx,
                    &c17_o_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 15U, 0U, false, false,
                    false, 0U, &c17_p_decisionTxtStartIdx,
                    &c17_p_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 16U, 0U, false, false,
                    false, 0U, &c17_q_decisionTxtStartIdx,
                    &c17_q_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 17U, 4U, true, false,
                    false, 0U, &c17_r_decisionTxtStartIdx,
                    &c17_r_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 18U, 0U, false, false,
                    false, 0U, &c17_s_decisionTxtStartIdx,
                    &c17_s_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 19U, 0U, false, false,
                    false, 0U, &c17_t_decisionTxtStartIdx,
                    &c17_t_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 20U, 1U, false, false,
                    false, 0U, &c17_u_decisionTxtStartIdx,
                    &c17_u_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 21U, 4U, true, true, false,
                    0U, &c17_v_decisionTxtStartIdx, &c17_v_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 22U, 0U, false, false,
                    false, 0U, &c17_w_decisionTxtStartIdx,
                    &c17_w_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 23U, 0U, false, false,
                    false, 0U, &c17_x_decisionTxtStartIdx,
                    &c17_x_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 4U, 23U, 1U,
    c17_saturationTxtStartIdx, c17_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 24U, 0U, false, false,
                    false, 0U, &c17_y_decisionTxtStartIdx,
                    &c17_y_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 25U, 0U, false, false,
                    false, 0U, &c17_ab_decisionTxtStartIdx,
                    &c17_ab_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 26U, 0U, false, false,
                    false, 0U, &c17_bb_decisionTxtStartIdx,
                    &c17_bb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 27U, 6U, false, false,
                    false, 0U, &c17_cb_decisionTxtStartIdx,
                    &c17_cb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 28U, 2U, true, false,
                    false, 0U, &c17_db_decisionTxtStartIdx,
                    &c17_db_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 29U, 2U, true, true, false,
                    0U, &c17_eb_decisionTxtStartIdx, &c17_eb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 30U, 0U, false, false,
                    false, 0U, &c17_fb_decisionTxtStartIdx,
                    &c17_fb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 31U, 0U, false, false,
                    false, 0U, &c17_gb_decisionTxtStartIdx,
                    &c17_gb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 32U, 0U, false, false,
                    false, 0U, &c17_hb_decisionTxtStartIdx,
                    &c17_hb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 33U, 2U, true, false,
                    false, 0U, &c17_ib_decisionTxtStartIdx,
                    &c17_ib_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 34U, 2U, true, true, false,
                    0U, &c17_jb_decisionTxtStartIdx, &c17_jb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 35U, 0U, false, false,
                    false, 0U, &c17_kb_decisionTxtStartIdx,
                    &c17_kb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 36U, 0U, false, false,
                    false, 0U, &c17_lb_decisionTxtStartIdx,
                    &c17_lb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 37U, 0U, false, false,
                    false, 0U, &c17_mb_decisionTxtStartIdx,
                    &c17_mb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 38U, 2U, true, false,
                    false, 0U, &c17_nb_decisionTxtStartIdx,
                    &c17_nb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 39U, 2U, true, true, false,
                    0U, &c17_ob_decisionTxtStartIdx, &c17_ob_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 40U, 0U, false, false,
                    false, 0U, &c17_pb_decisionTxtStartIdx,
                    &c17_pb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 41U, 0U, false, false,
                    false, 0U, &c17_qb_decisionTxtStartIdx,
                    &c17_qb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 42U, 0U, false, false,
                    false, 0U, &c17_rb_decisionTxtStartIdx,
                    &c17_rb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 43U, 2U, true, false,
                    false, 0U, &c17_sb_decisionTxtStartIdx,
                    &c17_sb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 44U, 2U, true, true, false,
                    0U, &c17_tb_decisionTxtStartIdx, &c17_tb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 45U, 0U, false, false,
                    false, 0U, &c17_ub_decisionTxtStartIdx,
                    &c17_ub_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 46U, 0U, false, false,
                    false, 0U, &c17_vb_decisionTxtStartIdx,
                    &c17_vb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 47U, 0U, false, false,
                    false, 0U, &c17_wb_decisionTxtStartIdx,
                    &c17_wb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 48U, 3U, true, false,
                    false, 0U, &c17_xb_decisionTxtStartIdx,
                    &c17_xb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 49U, 0U, false, false,
                    false, 0U, &c17_yb_decisionTxtStartIdx,
                    &c17_yb_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 50U, 2U, true, true, false,
                    0U, &c17_ac_decisionTxtStartIdx, &c17_ac_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 51U, 0U, false, false,
                    false, 0U, &c17_bc_decisionTxtStartIdx,
                    &c17_bc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 52U, 0U, false, false,
                    false, 0U, &c17_cc_decisionTxtStartIdx,
                    &c17_cc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 53U, 0U, false, false,
                    false, 0U, &c17_dc_decisionTxtStartIdx,
                    &c17_dc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 54U, 3U, true, false,
                    false, 0U, &c17_ec_decisionTxtStartIdx,
                    &c17_ec_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 55U, 0U, false, false,
                    false, 0U, &c17_fc_decisionTxtStartIdx,
                    &c17_fc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 56U, 2U, true, true, false,
                    0U, &c17_gc_decisionTxtStartIdx, &c17_gc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 57U, 0U, false, false,
                    false, 0U, &c17_hc_decisionTxtStartIdx,
                    &c17_hc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 58U, 0U, false, false,
                    false, 0U, &c17_ic_decisionTxtStartIdx,
                    &c17_ic_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 59U, 0U, false, false,
                    false, 0U, &c17_jc_decisionTxtStartIdx,
                    &c17_jc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 60U, 1U, false, false,
                    false, 0U, &c17_kc_decisionTxtStartIdx,
                    &c17_kc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 61U, 0U, false, false,
                    false, 0U, &c17_lc_decisionTxtStartIdx,
                    &c17_lc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 62U, 3U, true, false,
                    false, 0U, &c17_mc_decisionTxtStartIdx,
                    &c17_mc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 63U, 0U, false, false,
                    false, 0U, &c17_nc_decisionTxtStartIdx,
                    &c17_nc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 64U, 0U, false, false,
                    false, 0U, &c17_oc_decisionTxtStartIdx,
                    &c17_oc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 65U, 6U, true, true, false,
                    0U, &c17_pc_decisionTxtStartIdx, &c17_pc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 66U, 0U, false, false,
                    false, 0U, &c17_qc_decisionTxtStartIdx,
                    &c17_qc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 67U, 0U, false, false,
                    false, 0U, &c17_rc_decisionTxtStartIdx,
                    &c17_rc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 68U, 0U, false, false,
                    false, 0U, &c17_sc_decisionTxtStartIdx,
                    &c17_sc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 69U, 0U, false, false,
                    false, 0U, &c17_tc_decisionTxtStartIdx,
                    &c17_tc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 70U, 0U, false, false,
                    false, 0U, &c17_uc_decisionTxtStartIdx,
                    &c17_uc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 71U, 0U, false, false,
                    false, 0U, &c17_vc_decisionTxtStartIdx,
                    &c17_vc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 72U, 1U, false, false,
                    false, 0U, &c17_wc_decisionTxtStartIdx,
                    &c17_wc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 73U, 2U, true, false,
                    false, 0U, &c17_xc_decisionTxtStartIdx,
                    &c17_xc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 74U, 0U, false, false,
                    false, 0U, &c17_yc_decisionTxtStartIdx,
                    &c17_yc_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 75U, 0U, false, false,
                    false, 0U, &c17_ad_decisionTxtStartIdx,
                    &c17_ad_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 76U, 5U, true, false,
                    false, 0U, &c17_bd_decisionTxtStartIdx,
                    &c17_bd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 77U, 0U, false, false,
                    false, 0U, &c17_cd_decisionTxtStartIdx,
                    &c17_cd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 78U, 0U, false, false,
                    false, 0U, &c17_dd_decisionTxtStartIdx,
                    &c17_dd_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 4U, 78U, 2U,
    c17_b_saturationTxtStartIdx, c17_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 79U, 0U, false, false,
                    false, 0U, &c17_ed_decisionTxtStartIdx,
                    &c17_ed_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 80U, 5U, false, false,
                    false, 0U, &c17_fd_decisionTxtStartIdx,
                    &c17_fd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 81U, 1U, false, false,
                    false, 0U, &c17_gd_decisionTxtStartIdx,
                    &c17_gd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 82U, 0U, false, false,
                    false, 0U, &c17_hd_decisionTxtStartIdx,
                    &c17_hd_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 4U, 82U, 1U,
    c17_c_saturationTxtStartIdx, c17_c_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 83U, 1U, false, false,
                    false, 0U, &c17_id_decisionTxtStartIdx,
                    &c17_id_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 84U, 3U, true, true, false,
                    0U, &c17_jd_decisionTxtStartIdx, &c17_jd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 85U, 0U, false, false,
                    false, 0U, &c17_kd_decisionTxtStartIdx,
                    &c17_kd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 86U, 0U, false, false,
                    false, 0U, &c17_ld_decisionTxtStartIdx,
                    &c17_ld_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 87U, 0U, false, false,
                    false, 0U, &c17_md_decisionTxtStartIdx,
                    &c17_md_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 88U, 5U, true, true, false,
                    0U, &c17_nd_decisionTxtStartIdx, &c17_nd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 89U, 0U, false, false,
                    false, 0U, &c17_od_decisionTxtStartIdx,
                    &c17_od_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 90U, 0U, false, false,
                    false, 0U, &c17_pd_decisionTxtStartIdx,
                    &c17_pd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 91U, 0U, false, false,
                    false, 0U, &c17_qd_decisionTxtStartIdx,
                    &c17_qd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 92U, 0U, false, false,
                    false, 0U, &c17_rd_decisionTxtStartIdx,
                    &c17_rd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 93U, 0U, false, false,
                    false, 0U, &c17_sd_decisionTxtStartIdx,
                    &c17_sd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 94U, 12U, true, true,
                    false, 0U, &c17_td_decisionTxtStartIdx,
                    &c17_td_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 95U, 0U, false, false,
                    false, 0U, &c17_ud_decisionTxtStartIdx,
                    &c17_ud_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 96U, 0U, false, false,
                    false, 0U, &c17_vd_decisionTxtStartIdx,
                    &c17_vd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 97U, 0U, false, false,
                    false, 0U, &c17_wd_decisionTxtStartIdx,
                    &c17_wd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 98U, 0U, false, false,
                    false, 0U, &c17_xd_decisionTxtStartIdx,
                    &c17_xd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 99U, 0U, false, false,
                    false, 0U, &c17_yd_decisionTxtStartIdx,
                    &c17_yd_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 100U, 0U, false, false,
                    false, 0U, &c17_ae_decisionTxtStartIdx,
                    &c17_ae_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 101U, 0U, false, false,
                    false, 0U, &c17_be_decisionTxtStartIdx,
                    &c17_be_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 102U, 0U, false, false,
                    false, 0U, &c17_ce_decisionTxtStartIdx,
                    &c17_ce_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 103U, 0U, false, false,
                    false, 0U, &c17_de_decisionTxtStartIdx,
                    &c17_de_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 104U, 0U, false, false,
                    false, 0U, &c17_ee_decisionTxtStartIdx,
                    &c17_ee_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 105U, 0U, false, false,
                    false, 0U, &c17_fe_decisionTxtStartIdx,
                    &c17_fe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 106U, 0U, false, false,
                    false, 0U, &c17_ge_decisionTxtStartIdx,
                    &c17_ge_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 107U, 4U, true, true,
                    false, 0U, &c17_he_decisionTxtStartIdx,
                    &c17_he_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 108U, 0U, false, false,
                    false, 0U, &c17_ie_decisionTxtStartIdx,
                    &c17_ie_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 109U, 0U, false, false,
                    false, 0U, &c17_je_decisionTxtStartIdx,
                    &c17_je_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 110U, 0U, false, false,
                    false, 0U, &c17_ke_decisionTxtStartIdx,
                    &c17_ke_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 111U, 0U, false, false,
                    false, 0U, &c17_le_decisionTxtStartIdx,
                    &c17_le_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 112U, 0U, false, false,
                    false, 0U, &c17_me_decisionTxtStartIdx,
                    &c17_me_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 113U, 1U, false, false,
                    false, 0U, &c17_ne_decisionTxtStartIdx,
                    &c17_ne_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 114U, 3U, true, false,
                    false, 0U, &c17_oe_decisionTxtStartIdx,
                    &c17_oe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 115U, 0U, false, false,
                    false, 0U, &c17_pe_decisionTxtStartIdx,
                    &c17_pe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 116U, 0U, false, false,
                    false, 0U, &c17_qe_decisionTxtStartIdx,
                    &c17_qe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 117U, 0U, false, false,
                    false, 0U, &c17_re_decisionTxtStartIdx,
                    &c17_re_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 118U, 2U, true, false,
                    false, 0U, &c17_se_decisionTxtStartIdx,
                    &c17_se_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 119U, 2U, false, false,
                    false, 0U, &c17_te_decisionTxtStartIdx,
                    &c17_te_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 120U, 2U, true, true,
                    false, 0U, &c17_ue_decisionTxtStartIdx,
                    &c17_ue_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 121U, 0U, false, false,
                    false, 0U, &c17_ve_decisionTxtStartIdx,
                    &c17_ve_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 122U, 2U, true, true,
                    false, 0U, &c17_we_decisionTxtStartIdx,
                    &c17_we_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 123U, 0U, false, false,
                    false, 0U, &c17_xe_decisionTxtStartIdx,
                    &c17_xe_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 124U, 0U, false, false,
                    false, 0U, &c17_ye_decisionTxtStartIdx,
                    &c17_ye_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 125U, 3U, true, true,
                    false, 0U, &c17_af_decisionTxtStartIdx,
                    &c17_af_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 126U, 0U, false, false,
                    false, 0U, &c17_bf_decisionTxtStartIdx,
                    &c17_bf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 127U, 0U, false, false,
                    false, 0U, &c17_cf_decisionTxtStartIdx,
                    &c17_cf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 128U, 0U, false, false,
                    false, 0U, &c17_df_decisionTxtStartIdx,
                    &c17_df_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 129U, 0U, false, false,
                    false, 0U, &c17_ef_decisionTxtStartIdx,
                    &c17_ef_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 130U, 1U, false, false,
                    false, 0U, &c17_ff_decisionTxtStartIdx,
                    &c17_ff_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 131U, 4U, true, false,
                    false, 0U, &c17_gf_decisionTxtStartIdx,
                    &c17_gf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 132U, 0U, false, false,
                    false, 0U, &c17_hf_decisionTxtStartIdx,
                    &c17_hf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 133U, 0U, false, false,
                    false, 0U, &c17_if_decisionTxtStartIdx,
                    &c17_if_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 134U, 0U, false, false,
                    false, 0U, &c17_jf_decisionTxtStartIdx,
                    &c17_jf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 135U, 0U, false, false,
                    false, 0U, &c17_kf_decisionTxtStartIdx,
                    &c17_kf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 136U, 2U, true, false,
                    false, 0U, &c17_lf_decisionTxtStartIdx,
                    &c17_lf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 137U, 4U, false, false,
                    false, 0U, &c17_mf_decisionTxtStartIdx,
                    &c17_mf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 138U, 1U, false, false,
                    false, 0U, &c17_nf_decisionTxtStartIdx,
                    &c17_nf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 139U, 0U, false, false,
                    false, 0U, &c17_of_decisionTxtStartIdx,
                    &c17_of_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 4U, 139U, 1U,
    c17_d_saturationTxtStartIdx, c17_d_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 140U, 2U, true, true,
                    false, 0U, &c17_pf_decisionTxtStartIdx,
                    &c17_pf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 141U, 0U, false, false,
                    false, 0U, &c17_qf_decisionTxtStartIdx,
                    &c17_qf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 142U, 0U, false, false,
                    false, 0U, &c17_rf_decisionTxtStartIdx,
                    &c17_rf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 143U, 5U, true, true,
                    false, 0U, &c17_sf_decisionTxtStartIdx,
                    &c17_sf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 144U, 0U, false, false,
                    false, 0U, &c17_tf_decisionTxtStartIdx,
                    &c17_tf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 145U, 0U, false, false,
                    false, 0U, &c17_uf_decisionTxtStartIdx,
                    &c17_uf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 146U, 0U, false, false,
                    false, 0U, &c17_vf_decisionTxtStartIdx,
                    &c17_vf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 147U, 0U, false, false,
                    false, 0U, &c17_wf_decisionTxtStartIdx,
                    &c17_wf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 148U, 0U, false, false,
                    false, 0U, &c17_xf_decisionTxtStartIdx,
                    &c17_xf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 149U, 3U, true, true,
                    false, 0U, &c17_yf_decisionTxtStartIdx,
                    &c17_yf_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 150U, 0U, false, false,
                    false, 0U, &c17_ag_decisionTxtStartIdx,
                    &c17_ag_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 151U, 0U, false, false,
                    false, 0U, &c17_bg_decisionTxtStartIdx,
                    &c17_bg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 152U, 0U, false, false,
                    false, 0U, &c17_cg_decisionTxtStartIdx,
                    &c17_cg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 153U, 0U, false, false,
                    false, 0U, &c17_dg_decisionTxtStartIdx,
                    &c17_dg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 154U, 1U, false, false,
                    false, 0U, &c17_eg_decisionTxtStartIdx,
                    &c17_eg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 155U, 4U, true, false,
                    false, 0U, &c17_fg_decisionTxtStartIdx,
                    &c17_fg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 156U, 0U, false, false,
                    false, 0U, &c17_gg_decisionTxtStartIdx,
                    &c17_gg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 157U, 0U, false, false,
                    false, 0U, &c17_hg_decisionTxtStartIdx,
                    &c17_hg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 158U, 0U, false, false,
                    false, 0U, &c17_ig_decisionTxtStartIdx,
                    &c17_ig_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 159U, 0U, false, false,
                    false, 0U, &c17_jg_decisionTxtStartIdx,
                    &c17_jg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 160U, 2U, true, false,
                    false, 0U, &c17_kg_decisionTxtStartIdx,
                    &c17_kg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 161U, 5U, false, false,
                    false, 0U, &c17_lg_decisionTxtStartIdx,
                    &c17_lg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 162U, 1U, false, false,
                    false, 0U, &c17_mg_decisionTxtStartIdx,
                    &c17_mg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 163U, 0U, false, false,
                    false, 0U, &c17_ng_decisionTxtStartIdx,
                    &c17_ng_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 4U, 163U, 1U,
    c17_e_saturationTxtStartIdx, c17_e_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 164U, 3U, true, true,
                    false, 0U, &c17_og_decisionTxtStartIdx,
                    &c17_og_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 165U, 0U, false, false,
                    false, 0U, &c17_pg_decisionTxtStartIdx,
                    &c17_pg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 166U, 0U, false, false,
                    false, 0U, &c17_qg_decisionTxtStartIdx,
                    &c17_qg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 167U, 0U, false, false,
                    false, 0U, &c17_rg_decisionTxtStartIdx,
                    &c17_rg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 168U, 4U, true, true,
                    false, 0U, &c17_sg_decisionTxtStartIdx,
                    &c17_sg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 169U, 0U, false, false,
                    false, 0U, &c17_tg_decisionTxtStartIdx,
                    &c17_tg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 170U, 0U, false, false,
                    false, 0U, &c17_ug_decisionTxtStartIdx,
                    &c17_ug_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 171U, 0U, false, false,
                    false, 0U, &c17_vg_decisionTxtStartIdx,
                    &c17_vg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 172U, 0U, false, false,
                    false, 0U, &c17_wg_decisionTxtStartIdx,
                    &c17_wg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 173U, 4U, true, true,
                    false, 0U, &c17_xg_decisionTxtStartIdx,
                    &c17_xg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 174U, 0U, false, false,
                    false, 0U, &c17_yg_decisionTxtStartIdx,
                    &c17_yg_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 175U, 0U, false, false,
                    false, 0U, &c17_ah_decisionTxtStartIdx,
                    &c17_ah_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 176U, 0U, false, false,
                    false, 0U, &c17_bh_decisionTxtStartIdx,
                    &c17_bh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 177U, 0U, false, false,
                    false, 0U, &c17_ch_decisionTxtStartIdx,
                    &c17_ch_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 178U, 2U, true, true,
                    false, 0U, &c17_dh_decisionTxtStartIdx,
                    &c17_dh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 179U, 0U, false, false,
                    false, 0U, &c17_eh_decisionTxtStartIdx,
                    &c17_eh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 180U, 0U, false, false,
                    false, 0U, &c17_fh_decisionTxtStartIdx,
                    &c17_fh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 181U, 0U, false, false,
                    false, 0U, &c17_gh_decisionTxtStartIdx,
                    &c17_gh_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c17_covrtInstance, 182U, 0U, false, false,
                    false, 0U, &c17_hh_decisionTxtStartIdx,
                    &c17_hh_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 162U, 3,
                    c17_transitionTxtStartIdx, c17_transitionTxtEndIdx, 5U,
                    c17_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 191U, 10,
                    c17_b_transitionTxtStartIdx, c17_b_transitionTxtEndIdx, 20U,
                    c17_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 191U, 7,
    c17_relopTxtStartIdx, c17_relopTxtEndIdx, c17_relationalopEps,
    c17_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 159U, 2,
                    c17_c_transitionTxtStartIdx, c17_c_transitionTxtEndIdx, 3U,
                    c17_c_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 160U, 4,
                    c17_d_transitionTxtStartIdx, c17_d_transitionTxtEndIdx, 7U,
                    c17_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 160U, 2,
    c17_b_relopTxtStartIdx, c17_b_relopTxtEndIdx, c17_b_relationalopEps,
    c17_b_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 161U, 6,
                    c17_e_transitionTxtStartIdx, c17_e_transitionTxtEndIdx, 12U,
                    c17_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 161U, 5,
    c17_c_relopTxtStartIdx, c17_c_relopTxtEndIdx, c17_c_relationalopEps,
    c17_c_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 157U, 2,
                    c17_f_transitionTxtStartIdx, c17_f_transitionTxtEndIdx, 3U,
                    c17_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 155U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 156U, 16,
                    c17_g_transitionTxtStartIdx, c17_g_transitionTxtEndIdx, 31U,
                    c17_g_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 156U, 13,
    c17_d_relopTxtStartIdx, c17_d_relopTxtEndIdx, c17_d_relationalopEps,
    c17_d_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 158U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 93U, 3,
                    c17_h_transitionTxtStartIdx, c17_h_transitionTxtEndIdx, 5U,
                    c17_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 128U, 2,
                    c17_i_transitionTxtStartIdx, c17_i_transitionTxtEndIdx, 3U,
                    c17_i_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 130U, 5,
                    c17_j_transitionTxtStartIdx, c17_j_transitionTxtEndIdx, 10U,
                    c17_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 130U, 4,
    c17_e_relopTxtStartIdx, c17_e_relopTxtEndIdx, c17_e_relationalopEps,
    c17_e_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 131U, 4,
                    c17_k_transitionTxtStartIdx, c17_k_transitionTxtEndIdx, 7U,
                    c17_k_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 131U, 2,
    c17_f_relopTxtStartIdx, c17_f_relopTxtEndIdx, c17_f_relationalopEps,
    c17_f_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 132U, 2,
                    c17_l_transitionTxtStartIdx, c17_l_transitionTxtEndIdx, 3U,
                    c17_l_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 133U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 134U, 16,
                    c17_m_transitionTxtStartIdx, c17_m_transitionTxtEndIdx, 31U,
                    c17_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 134U, 13,
    c17_g_relopTxtStartIdx, c17_g_relopTxtEndIdx, c17_g_relationalopEps,
    c17_g_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 135U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 74U, 6,
                    c17_n_transitionTxtStartIdx, c17_n_transitionTxtEndIdx, 11U,
                    c17_n_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 74U, 3,
    c17_h_relopTxtStartIdx, c17_h_relopTxtEndIdx, c17_h_relationalopEps,
    c17_h_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 75U, 7,
                    c17_o_transitionTxtStartIdx, c17_o_transitionTxtEndIdx, 14U,
                    c17_o_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 75U, 2,
    c17_i_relopTxtStartIdx, c17_i_relopTxtEndIdx, c17_i_relationalopEps,
    c17_i_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 76U, 19,
                    c17_p_transitionTxtStartIdx, c17_p_transitionTxtEndIdx, 37U,
                    c17_p_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 76U, 13,
    c17_j_relopTxtStartIdx, c17_j_relopTxtEndIdx, c17_j_relationalopEps,
    c17_j_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 77U, 9,
                    c17_q_transitionTxtStartIdx, c17_q_transitionTxtEndIdx, 17U,
                    c17_q_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 77U, 7,
    c17_k_relopTxtStartIdx, c17_k_relopTxtEndIdx, c17_k_relationalopEps,
    c17_k_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 78U, 3,
                    c17_r_transitionTxtStartIdx, c17_r_transitionTxtEndIdx, 6U,
                    c17_r_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 79U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 100U, 3,
                    c17_s_transitionTxtStartIdx, c17_s_transitionTxtEndIdx, 5U,
                    c17_s_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 123U, 4,
                    c17_t_transitionTxtStartIdx, c17_t_transitionTxtEndIdx, 7U,
                    c17_t_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 123U, 2,
    c17_l_relopTxtStartIdx, c17_l_relopTxtEndIdx, c17_l_relationalopEps,
    c17_l_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 127U, 3,
                    c17_u_transitionTxtStartIdx, c17_u_transitionTxtEndIdx, 5U,
                    c17_u_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 127U, 2,
    c17_m_relopTxtStartIdx, c17_m_relopTxtEndIdx, c17_m_relationalopEps,
    c17_m_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 126U, 2,
                    c17_v_transitionTxtStartIdx, c17_v_transitionTxtEndIdx, 3U,
                    c17_v_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 118U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 129U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 94U, 16,
                    c17_w_transitionTxtStartIdx, c17_w_transitionTxtEndIdx, 32U,
                    c17_w_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 94U, 14,
    c17_n_relopTxtStartIdx, c17_n_relopTxtEndIdx, c17_n_relationalopEps,
    c17_n_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 116U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 175U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 174U, 1,
                    c17_x_transitionTxtStartIdx, c17_x_transitionTxtEndIdx, 1U,
                    c17_x_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 174U, 1,
    c17_o_relopTxtStartIdx, c17_o_relopTxtEndIdx, c17_o_relationalopEps,
    c17_o_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 167U, 1,
                    c17_y_transitionTxtStartIdx, c17_y_transitionTxtEndIdx, 1U,
                    c17_y_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 167U, 1,
    c17_p_relopTxtStartIdx, c17_p_relopTxtEndIdx, c17_p_relationalopEps,
    c17_p_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 151U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 150U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 152U, 1,
                    c17_ab_transitionTxtStartIdx, c17_ab_transitionTxtEndIdx, 1U,
                    c17_ab_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 152U, 1,
    c17_q_relopTxtStartIdx, c17_q_relopTxtEndIdx, c17_q_relationalopEps,
    c17_q_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 176U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 153U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 154U, 1,
                    c17_bb_transitionTxtStartIdx, c17_bb_transitionTxtEndIdx, 1U,
                    c17_bb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 154U, 1,
    c17_r_relopTxtStartIdx, c17_r_relopTxtEndIdx, c17_r_relationalopEps,
    c17_r_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 182U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 186U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 187U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 188U, 2,
                    c17_cb_transitionTxtStartIdx, c17_cb_transitionTxtEndIdx, 4U,
                    c17_cb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 188U, 1,
    c17_s_relopTxtStartIdx, c17_s_relopTxtEndIdx, c17_s_relationalopEps,
    c17_s_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 189U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 190U, 1,
                    c17_db_transitionTxtStartIdx, c17_db_transitionTxtEndIdx, 1U,
                    c17_db_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 190U, 1,
    c17_t_relopTxtStartIdx, c17_t_relopTxtEndIdx, c17_t_relationalopEps,
    c17_t_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 165U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 163U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 169U, 1,
                    c17_eb_transitionTxtStartIdx, c17_eb_transitionTxtEndIdx, 1U,
                    c17_eb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 169U, 1,
    c17_u_relopTxtStartIdx, c17_u_relopTxtEndIdx, c17_u_relationalopEps,
    c17_u_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 170U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 5U, 170U, 1U,
    c17_f_saturationTxtStartIdx, c17_f_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 173U, 2,
                    c17_fb_transitionTxtStartIdx, c17_fb_transitionTxtEndIdx, 3U,
                    c17_fb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 164U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 171U, 1,
                    c17_gb_transitionTxtStartIdx, c17_gb_transitionTxtEndIdx, 1U,
                    c17_gb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 171U, 1,
    c17_v_relopTxtStartIdx, c17_v_relopTxtEndIdx, c17_v_relationalopEps,
    c17_v_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 166U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 168U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 172U, 2,
                    c17_hb_transitionTxtStartIdx, c17_hb_transitionTxtEndIdx, 3U,
                    c17_hb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 110U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 96U, 1,
                    c17_ib_transitionTxtStartIdx, c17_ib_transitionTxtEndIdx, 1U,
                    c17_ib_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 96U, 1,
    c17_w_relopTxtStartIdx, c17_w_relopTxtEndIdx, c17_w_relationalopEps,
    c17_w_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 105U, 1,
                    c17_jb_transitionTxtStartIdx, c17_jb_transitionTxtEndIdx, 1U,
                    c17_jb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 105U, 1,
    c17_x_relopTxtStartIdx, c17_x_relopTxtEndIdx, c17_x_relationalopEps,
    c17_x_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 115U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 117U, 1,
                    c17_kb_transitionTxtStartIdx, c17_kb_transitionTxtEndIdx, 1U,
                    c17_kb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 117U, 1,
    c17_y_relopTxtStartIdx, c17_y_relopTxtEndIdx, c17_y_relationalopEps,
    c17_y_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 121U, 1,
                    c17_lb_transitionTxtStartIdx, c17_lb_transitionTxtEndIdx, 1U,
                    c17_lb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 121U, 1,
    c17_ab_relopTxtStartIdx, c17_ab_relopTxtEndIdx, c17_ab_relationalopEps,
    c17_ab_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 146U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 148U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 149U, 2,
                    c17_mb_transitionTxtStartIdx, c17_mb_transitionTxtEndIdx, 3U,
                    c17_mb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 149U, 2,
    c17_bb_relopTxtStartIdx, c17_bb_relopTxtEndIdx, c17_bb_relationalopEps,
    c17_bb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 114U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 122U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 120U, 1,
                    c17_nb_transitionTxtStartIdx, c17_nb_transitionTxtEndIdx, 1U,
                    c17_nb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 120U, 1,
    c17_cb_relopTxtStartIdx, c17_cb_relopTxtEndIdx, c17_cb_relationalopEps,
    c17_cb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 147U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 119U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 124U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 106U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 108U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 113U, 1,
                    c17_ob_transitionTxtStartIdx, c17_ob_transitionTxtEndIdx, 1U,
                    c17_ob_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 113U, 1,
    c17_db_relopTxtStartIdx, c17_db_relopTxtEndIdx, c17_db_relationalopEps,
    c17_db_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 112U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 104U, 1,
                    c17_pb_transitionTxtStartIdx, c17_pb_transitionTxtEndIdx, 1U,
                    c17_pb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 104U, 1,
    c17_eb_relopTxtStartIdx, c17_eb_relopTxtEndIdx, c17_eb_relationalopEps,
    c17_eb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 177U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 179U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 178U, 1,
                    c17_qb_transitionTxtStartIdx, c17_qb_transitionTxtEndIdx, 1U,
                    c17_qb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 178U, 1,
    c17_fb_relopTxtStartIdx, c17_fb_relopTxtEndIdx, c17_fb_relationalopEps,
    c17_fb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 180U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 181U, 2,
                    c17_rb_transitionTxtStartIdx, c17_rb_transitionTxtEndIdx, 3U,
                    c17_rb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 107U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 125U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 109U, 1,
                    c17_sb_transitionTxtStartIdx, c17_sb_transitionTxtEndIdx, 1U,
                    c17_sb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 109U, 1,
    c17_gb_relopTxtStartIdx, c17_gb_relopTxtEndIdx, c17_gb_relationalopEps,
    c17_gb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 102U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 5U, 102U, 1U,
    c17_g_saturationTxtStartIdx, c17_g_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 83U, 2,
                    c17_tb_transitionTxtStartIdx, c17_tb_transitionTxtEndIdx, 3U,
                    c17_tb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 84U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 183U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 184U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 185U, 2,
                    c17_ub_transitionTxtStartIdx, c17_ub_transitionTxtEndIdx, 3U,
                    c17_ub_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 276U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 277U, 1,
                    c17_vb_transitionTxtStartIdx, c17_vb_transitionTxtEndIdx, 1U,
                    c17_vb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 277U, 1,
    c17_hb_relopTxtStartIdx, c17_hb_relopTxtEndIdx, c17_hb_relationalopEps,
    c17_hb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 278U, 5,
                    c17_wb_transitionTxtStartIdx, c17_wb_transitionTxtEndIdx, 9U,
                    c17_wb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 278U, 3,
    c17_ib_relopTxtStartIdx, c17_ib_relopTxtEndIdx, c17_ib_relationalopEps,
    c17_ib_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 279U, 2,
                    c17_xb_transitionTxtStartIdx, c17_xb_transitionTxtEndIdx, 3U,
                    c17_xb_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 280U, 5,
                    c17_yb_transitionTxtStartIdx, c17_yb_transitionTxtEndIdx,
                    10U, c17_yb_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 280U, 3,
    c17_jb_relopTxtStartIdx, c17_jb_relopTxtEndIdx, c17_jb_relationalopEps,
    c17_jb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 340U, 1,
                    c17_ac_transitionTxtStartIdx, c17_ac_transitionTxtEndIdx, 1U,
                    c17_ac_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 340U, 1,
    c17_kb_relopTxtStartIdx, c17_kb_relopTxtEndIdx, c17_kb_relationalopEps,
    c17_kb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 341U, 1,
                    c17_bc_transitionTxtStartIdx, c17_bc_transitionTxtEndIdx, 1U,
                    c17_bc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 341U, 1,
    c17_lb_relopTxtStartIdx, c17_lb_relopTxtEndIdx, c17_lb_relationalopEps,
    c17_lb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 281U, 1,
                    c17_cc_transitionTxtStartIdx, c17_cc_transitionTxtEndIdx, 1U,
                    c17_cc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 281U, 1,
    c17_mb_relopTxtStartIdx, c17_mb_relopTxtEndIdx, c17_mb_relationalopEps,
    c17_mb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 346U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 344U, 1,
                    c17_dc_transitionTxtStartIdx, c17_dc_transitionTxtEndIdx, 1U,
                    c17_dc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 342U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 343U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 345U, 1,
                    c17_ec_transitionTxtStartIdx, c17_ec_transitionTxtEndIdx, 1U,
                    c17_ec_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 347U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 282U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 283U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 284U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 285U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 286U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 287U, 1,
                    c17_fc_transitionTxtStartIdx, c17_fc_transitionTxtEndIdx, 1U,
                    c17_fc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 287U, 1,
    c17_nb_relopTxtStartIdx, c17_nb_relopTxtEndIdx, c17_nb_relationalopEps,
    c17_nb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 326U, 6,
                    c17_gc_transitionTxtStartIdx, c17_gc_transitionTxtEndIdx,
                    11U, c17_gc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 326U, 3,
    c17_ob_relopTxtStartIdx, c17_ob_relopTxtEndIdx, c17_ob_relationalopEps,
    c17_ob_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 328U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 327U, 2,
                    c17_hc_transitionTxtStartIdx, c17_hc_transitionTxtEndIdx, 3U,
                    c17_hc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 329U, 2,
                    c17_ic_transitionTxtStartIdx, c17_ic_transitionTxtEndIdx, 3U,
                    c17_ic_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 288U, 2,
                    c17_jc_transitionTxtStartIdx, c17_jc_transitionTxtEndIdx, 3U,
                    c17_jc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 289U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 290U, 1,
                    c17_kc_transitionTxtStartIdx, c17_kc_transitionTxtEndIdx, 1U,
                    c17_kc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 290U, 1,
    c17_pb_relopTxtStartIdx, c17_pb_relopTxtEndIdx, c17_pb_relationalopEps,
    c17_pb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 291U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 292U, 3,
                    c17_lc_transitionTxtStartIdx, c17_lc_transitionTxtEndIdx, 5U,
                    c17_lc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 292U, 3,
    c17_qb_relopTxtStartIdx, c17_qb_relopTxtEndIdx, c17_qb_relationalopEps,
    c17_qb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 293U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 294U, 1,
                    c17_mc_transitionTxtStartIdx, c17_mc_transitionTxtEndIdx, 1U,
                    c17_mc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 294U, 1,
    c17_rb_relopTxtStartIdx, c17_rb_relopTxtEndIdx, c17_rb_relationalopEps,
    c17_rb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 295U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 296U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 297U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 298U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 299U, 1,
                    c17_nc_transitionTxtStartIdx, c17_nc_transitionTxtEndIdx, 1U,
                    c17_nc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 299U, 1,
    c17_sb_relopTxtStartIdx, c17_sb_relopTxtEndIdx, c17_sb_relationalopEps,
    c17_sb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 300U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 301U, 1,
                    c17_oc_transitionTxtStartIdx, c17_oc_transitionTxtEndIdx, 1U,
                    c17_oc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 301U, 1,
    c17_tb_relopTxtStartIdx, c17_tb_relopTxtEndIdx, c17_tb_relationalopEps,
    c17_tb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 302U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 303U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 337U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 304U, 1,
                    c17_pc_transitionTxtStartIdx, c17_pc_transitionTxtEndIdx, 1U,
                    c17_pc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 304U, 1,
    c17_ub_relopTxtStartIdx, c17_ub_relopTxtEndIdx, c17_ub_relationalopEps,
    c17_ub_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 305U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 306U, 2,
                    c17_qc_transitionTxtStartIdx, c17_qc_transitionTxtEndIdx, 3U,
                    c17_qc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 306U, 2,
    c17_vb_relopTxtStartIdx, c17_vb_relopTxtEndIdx, c17_vb_relationalopEps,
    c17_vb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 307U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 5U, 307U, 1U,
    c17_h_saturationTxtStartIdx, c17_h_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 308U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 309U, 0, NULL, NULL, 0U,
                    NULL);
  covrtSaturationInitFcn(chartInstance->c17_covrtInstance, 5U, 309U, 1U,
    c17_i_saturationTxtStartIdx, c17_i_saturationTxtEndIdx);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 310U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 311U, 2,
                    c17_rc_transitionTxtStartIdx, c17_rc_transitionTxtEndIdx, 3U,
                    c17_rc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 339U, 1,
                    c17_sc_transitionTxtStartIdx, c17_sc_transitionTxtEndIdx, 1U,
                    c17_sc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 339U, 1,
    c17_wb_relopTxtStartIdx, c17_wb_relopTxtEndIdx, c17_wb_relationalopEps,
    c17_wb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 338U, 1,
                    c17_tc_transitionTxtStartIdx, c17_tc_transitionTxtEndIdx, 1U,
                    c17_tc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 338U, 1,
    c17_xb_relopTxtStartIdx, c17_xb_relopTxtEndIdx, c17_xb_relationalopEps,
    c17_xb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 335U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 336U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 312U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 313U, 1,
                    c17_uc_transitionTxtStartIdx, c17_uc_transitionTxtEndIdx, 1U,
                    c17_uc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 313U, 1,
    c17_yb_relopTxtStartIdx, c17_yb_relopTxtEndIdx, c17_yb_relationalopEps,
    c17_yb_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 323U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 324U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 325U, 2,
                    c17_vc_transitionTxtStartIdx, c17_vc_transitionTxtEndIdx, 3U,
                    c17_vc_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 314U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 318U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 315U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 316U, 4,
                    c17_wc_transitionTxtStartIdx, c17_wc_transitionTxtEndIdx, 8U,
                    c17_wc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 316U, 1,
    c17_ac_relopTxtStartIdx, c17_ac_relopTxtEndIdx, c17_ac_relationalopEps,
    c17_ac_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 317U, 2,
                    c17_xc_transitionTxtStartIdx, c17_xc_transitionTxtEndIdx, 3U,
                    c17_xc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 317U, 1,
    c17_bc_relopTxtStartIdx, c17_bc_relopTxtEndIdx, c17_bc_relationalopEps,
    c17_bc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 331U, 1,
                    c17_yc_transitionTxtStartIdx, c17_yc_transitionTxtEndIdx, 1U,
                    c17_yc_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 331U, 1,
    c17_cc_relopTxtStartIdx, c17_cc_relopTxtEndIdx, c17_cc_relationalopEps,
    c17_cc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 330U, 1,
                    c17_ad_transitionTxtStartIdx, c17_ad_transitionTxtEndIdx, 1U,
                    c17_ad_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 330U, 1,
    c17_dc_relopTxtStartIdx, c17_dc_relopTxtEndIdx, c17_dc_relationalopEps,
    c17_dc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 320U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 332U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 319U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 321U, 1,
                    c17_bd_transitionTxtStartIdx, c17_bd_transitionTxtEndIdx, 1U,
                    c17_bd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 321U, 1,
    c17_ec_relopTxtStartIdx, c17_ec_relopTxtEndIdx, c17_ec_relationalopEps,
    c17_ec_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 334U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 333U, 1,
                    c17_cd_transitionTxtStartIdx, c17_cd_transitionTxtEndIdx, 1U,
                    c17_cd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 333U, 1,
    c17_fc_relopTxtStartIdx, c17_fc_relopTxtEndIdx, c17_fc_relationalopEps,
    c17_fc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 322U, 2,
                    c17_dd_transitionTxtStartIdx, c17_dd_transitionTxtEndIdx, 3U,
                    c17_dd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 95U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 103U, 1,
                    c17_ed_transitionTxtStartIdx, c17_ed_transitionTxtEndIdx, 1U,
                    c17_ed_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 103U, 1,
    c17_gc_relopTxtStartIdx, c17_gc_relopTxtEndIdx, c17_gc_relationalopEps,
    c17_gc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 111U, 1,
                    c17_fd_transitionTxtStartIdx, c17_fd_transitionTxtEndIdx, 1U,
                    c17_fd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 111U, 1,
    c17_hc_relopTxtStartIdx, c17_hc_relopTxtEndIdx, c17_hc_relationalopEps,
    c17_hc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 85U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 82U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 86U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 89U, 1,
                    c17_gd_transitionTxtStartIdx, c17_gd_transitionTxtEndIdx, 1U,
                    c17_gd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 89U, 1,
    c17_ic_relopTxtStartIdx, c17_ic_relopTxtEndIdx, c17_ic_relationalopEps,
    c17_ic_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 87U, 2,
                    c17_hd_transitionTxtStartIdx, c17_hd_transitionTxtEndIdx, 3U,
                    c17_hd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 92U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 90U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 101U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 88U, 1,
                    c17_id_transitionTxtStartIdx, c17_id_transitionTxtEndIdx, 1U,
                    c17_id_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 88U, 1,
    c17_jc_relopTxtStartIdx, c17_jc_relopTxtEndIdx, c17_jc_relationalopEps,
    c17_jc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 99U, 1,
                    c17_jd_transitionTxtStartIdx, c17_jd_transitionTxtEndIdx, 1U,
                    c17_jd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 99U, 1,
    c17_kc_relopTxtStartIdx, c17_kc_relopTxtEndIdx, c17_kc_relationalopEps,
    c17_kc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 81U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 91U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 98U, 1,
                    c17_kd_transitionTxtStartIdx, c17_kd_transitionTxtEndIdx, 1U,
                    c17_kd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 98U, 1,
    c17_lc_relopTxtStartIdx, c17_lc_relopTxtEndIdx, c17_lc_relationalopEps,
    c17_lc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 97U, 1,
                    c17_ld_transitionTxtStartIdx, c17_ld_transitionTxtEndIdx, 1U,
                    c17_ld_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 97U, 1,
    c17_mc_relopTxtStartIdx, c17_mc_relopTxtEndIdx, c17_mc_relationalopEps,
    c17_mc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 80U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 136U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 137U, 1,
                    c17_md_transitionTxtStartIdx, c17_md_transitionTxtEndIdx, 1U,
                    c17_md_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 138U, 1,
                    c17_nd_transitionTxtStartIdx, c17_nd_transitionTxtEndIdx, 2U,
                    c17_nd_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 139U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 140U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 141U, 2,
                    c17_od_transitionTxtStartIdx, c17_od_transitionTxtEndIdx, 3U,
                    c17_od_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 193U, 1,
                    c17_pd_transitionTxtStartIdx, c17_pd_transitionTxtEndIdx, 1U,
                    c17_pd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 193U, 1,
    c17_nc_relopTxtStartIdx, c17_nc_relopTxtEndIdx, c17_nc_relationalopEps,
    c17_nc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 142U, 1,
                    c17_qd_transitionTxtStartIdx, c17_qd_transitionTxtEndIdx, 1U,
                    c17_qd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 142U, 1,
    c17_oc_relopTxtStartIdx, c17_oc_relopTxtEndIdx, c17_oc_relationalopEps,
    c17_oc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 194U, 1,
                    c17_rd_transitionTxtStartIdx, c17_rd_transitionTxtEndIdx, 1U,
                    c17_rd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 194U, 1,
    c17_pc_relopTxtStartIdx, c17_pc_relopTxtEndIdx, c17_pc_relationalopEps,
    c17_pc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 192U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 144U, 1,
                    c17_sd_transitionTxtStartIdx, c17_sd_transitionTxtEndIdx, 1U,
                    c17_sd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 144U, 1,
    c17_qc_relopTxtStartIdx, c17_qc_relopTxtEndIdx, c17_qc_relationalopEps,
    c17_qc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 143U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 145U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 55U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 53U, 1,
                    c17_td_transitionTxtStartIdx, c17_td_transitionTxtEndIdx, 1U,
                    c17_td_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 53U, 1,
    c17_rc_relopTxtStartIdx, c17_rc_relopTxtEndIdx, c17_rc_relationalopEps,
    c17_rc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 54U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 52U, 2,
                    c17_ud_transitionTxtStartIdx, c17_ud_transitionTxtEndIdx, 3U,
                    c17_ud_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 52U, 2,
    c17_sc_relopTxtStartIdx, c17_sc_relopTxtEndIdx, c17_sc_relationalopEps,
    c17_sc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 64U, 1,
                    c17_vd_transitionTxtStartIdx, c17_vd_transitionTxtEndIdx, 1U,
                    c17_vd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 64U, 1,
    c17_tc_relopTxtStartIdx, c17_tc_relopTxtEndIdx, c17_tc_relationalopEps,
    c17_tc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 65U, 1,
                    c17_wd_transitionTxtStartIdx, c17_wd_transitionTxtEndIdx, 1U,
                    c17_wd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 65U, 1,
    c17_uc_relopTxtStartIdx, c17_uc_relopTxtEndIdx, c17_uc_relationalopEps,
    c17_uc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 49U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 50U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 66U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 51U, 1,
                    c17_xd_transitionTxtStartIdx, c17_xd_transitionTxtEndIdx, 1U,
                    c17_xd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 51U, 1,
    c17_vc_relopTxtStartIdx, c17_vc_relopTxtEndIdx, c17_vc_relationalopEps,
    c17_vc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 63U, 2,
                    c17_yd_transitionTxtStartIdx, c17_yd_transitionTxtEndIdx, 3U,
                    c17_yd_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 63U, 2,
    c17_wc_relopTxtStartIdx, c17_wc_relopTxtEndIdx, c17_wc_relationalopEps,
    c17_wc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 58U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 62U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 56U, 2,
                    c17_ae_transitionTxtStartIdx, c17_ae_transitionTxtEndIdx, 3U,
                    c17_ae_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 56U, 2,
    c17_xc_relopTxtStartIdx, c17_xc_relopTxtEndIdx, c17_xc_relationalopEps,
    c17_xc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 59U, 2,
                    c17_be_transitionTxtStartIdx, c17_be_transitionTxtEndIdx, 3U,
                    c17_be_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 59U, 2,
    c17_yc_relopTxtStartIdx, c17_yc_relopTxtEndIdx, c17_yc_relationalopEps,
    c17_yc_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 61U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 57U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 60U, 2,
                    c17_ce_transitionTxtStartIdx, c17_ce_transitionTxtEndIdx, 3U,
                    c17_ce_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 60U, 2,
    c17_ad_relopTxtStartIdx, c17_ad_relopTxtEndIdx, c17_ad_relationalopEps,
    c17_ad_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 195U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 196U, 5,
                    c17_de_transitionTxtStartIdx, c17_de_transitionTxtEndIdx,
                    10U, c17_de_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 197U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 198U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 199U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 200U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 0U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 21U, 1,
                    c17_ee_transitionTxtStartIdx, c17_ee_transitionTxtEndIdx, 1U,
                    c17_ee_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 21U, 1,
    c17_bd_relopTxtStartIdx, c17_bd_relopTxtEndIdx, c17_bd_relationalopEps,
    c17_bd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 24U, 1,
                    c17_fe_transitionTxtStartIdx, c17_fe_transitionTxtEndIdx, 1U,
                    c17_fe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 24U, 1,
    c17_cd_relopTxtStartIdx, c17_cd_relopTxtEndIdx, c17_cd_relationalopEps,
    c17_cd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 20U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 17U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 1U, 1,
                    c17_ge_transitionTxtStartIdx, c17_ge_transitionTxtEndIdx, 1U,
                    c17_ge_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 1U, 1,
    c17_dd_relopTxtStartIdx, c17_dd_relopTxtEndIdx, c17_dd_relationalopEps,
    c17_dd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 19U, 1,
                    c17_he_transitionTxtStartIdx, c17_he_transitionTxtEndIdx, 1U,
                    c17_he_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 19U, 1,
    c17_ed_relopTxtStartIdx, c17_ed_relopTxtEndIdx, c17_ed_relationalopEps,
    c17_ed_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 2U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 11U, 1,
                    c17_ie_transitionTxtStartIdx, c17_ie_transitionTxtEndIdx, 1U,
                    c17_ie_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 11U, 1,
    c17_fd_relopTxtStartIdx, c17_fd_relopTxtEndIdx, c17_fd_relationalopEps,
    c17_fd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 3U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 12U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 16U, 1,
                    c17_je_transitionTxtStartIdx, c17_je_transitionTxtEndIdx, 1U,
                    c17_je_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 16U, 1,
    c17_gd_relopTxtStartIdx, c17_gd_relopTxtEndIdx, c17_gd_relationalopEps,
    c17_gd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 4U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 6U, 2,
                    c17_ke_transitionTxtStartIdx, c17_ke_transitionTxtEndIdx, 3U,
                    c17_ke_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 6U, 2,
    c17_hd_relopTxtStartIdx, c17_hd_relopTxtEndIdx, c17_hd_relationalopEps,
    c17_hd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 5U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 7U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 8U, 2,
                    c17_le_transitionTxtStartIdx, c17_le_transitionTxtEndIdx, 3U,
                    c17_le_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 8U, 2,
    c17_id_relopTxtStartIdx, c17_id_relopTxtEndIdx, c17_id_relationalopEps,
    c17_id_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 9U, 1,
                    c17_me_transitionTxtStartIdx, c17_me_transitionTxtEndIdx, 1U,
                    c17_me_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 9U, 1,
    c17_jd_relopTxtStartIdx, c17_jd_relopTxtEndIdx, c17_jd_relationalopEps,
    c17_jd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 10U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 25U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 22U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 67U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 68U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 73U, 2,
                    c17_ne_transitionTxtStartIdx, c17_ne_transitionTxtEndIdx, 3U,
                    c17_ne_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 70U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 69U, 2,
                    c17_oe_transitionTxtStartIdx, c17_oe_transitionTxtEndIdx, 3U,
                    c17_oe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 69U, 2,
    c17_kd_relopTxtStartIdx, c17_kd_relopTxtEndIdx, c17_kd_relationalopEps,
    c17_kd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 71U, 1,
                    c17_pe_transitionTxtStartIdx, c17_pe_transitionTxtEndIdx, 1U,
                    c17_pe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 71U, 1,
    c17_ld_relopTxtStartIdx, c17_ld_relopTxtEndIdx, c17_ld_relationalopEps,
    c17_ld_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 72U, 1,
                    c17_qe_transitionTxtStartIdx, c17_qe_transitionTxtEndIdx, 2U,
                    c17_qe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 72U, 1,
    c17_md_relopTxtStartIdx, c17_md_relopTxtEndIdx, c17_md_relationalopEps,
    c17_md_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 207U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 208U, 1,
                    c17_re_transitionTxtStartIdx, c17_re_transitionTxtEndIdx, 1U,
                    c17_re_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 208U, 1,
    c17_nd_relopTxtStartIdx, c17_nd_relopTxtEndIdx, c17_nd_relationalopEps,
    c17_nd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 225U, 1,
                    c17_se_transitionTxtStartIdx, c17_se_transitionTxtEndIdx, 1U,
                    c17_se_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 225U, 1,
    c17_od_relopTxtStartIdx, c17_od_relopTxtEndIdx, c17_od_relationalopEps,
    c17_od_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 216U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 209U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 206U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 210U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 213U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 214U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 211U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 212U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 201U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 202U, 2,
                    c17_te_transitionTxtStartIdx, c17_te_transitionTxtEndIdx, 3U,
                    c17_te_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 203U, 1,
                    c17_ue_transitionTxtStartIdx, c17_ue_transitionTxtEndIdx, 1U,
                    c17_ue_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 203U, 1,
    c17_pd_relopTxtStartIdx, c17_pd_relopTxtEndIdx, c17_pd_relationalopEps,
    c17_pd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 204U, 2,
                    c17_ve_transitionTxtStartIdx, c17_ve_transitionTxtEndIdx, 3U,
                    c17_ve_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 205U, 1,
                    c17_we_transitionTxtStartIdx, c17_we_transitionTxtEndIdx, 1U,
                    c17_we_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 205U, 1,
    c17_qd_relopTxtStartIdx, c17_qd_relopTxtEndIdx, c17_qd_relationalopEps,
    c17_qd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 217U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 218U, 1,
                    c17_xe_transitionTxtStartIdx, c17_xe_transitionTxtEndIdx, 1U,
                    c17_xe_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 218U, 1,
    c17_rd_relopTxtStartIdx, c17_rd_relopTxtEndIdx, c17_rd_relationalopEps,
    c17_rd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 220U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 222U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 226U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 224U, 4,
                    c17_ye_transitionTxtStartIdx, c17_ye_transitionTxtEndIdx, 7U,
                    c17_ye_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 224U, 4,
    c17_sd_relopTxtStartIdx, c17_sd_relopTxtEndIdx, c17_sd_relationalopEps,
    c17_sd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 227U, 1,
                    c17_af_transitionTxtStartIdx, c17_af_transitionTxtEndIdx, 1U,
                    c17_af_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 227U, 1,
    c17_td_relopTxtStartIdx, c17_td_relopTxtEndIdx, c17_td_relationalopEps,
    c17_td_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 219U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 221U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 223U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 215U, 2,
                    c17_bf_transitionTxtStartIdx, c17_bf_transitionTxtEndIdx, 3U,
                    c17_bf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 233U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 243U, 1,
                    c17_cf_transitionTxtStartIdx, c17_cf_transitionTxtEndIdx, 1U,
                    c17_cf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 243U, 1,
    c17_ud_relopTxtStartIdx, c17_ud_relopTxtEndIdx, c17_ud_relationalopEps,
    c17_ud_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 236U, 1,
                    c17_df_transitionTxtStartIdx, c17_df_transitionTxtEndIdx, 1U,
                    c17_df_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 236U, 1,
    c17_vd_relopTxtStartIdx, c17_vd_relopTxtEndIdx, c17_vd_relationalopEps,
    c17_vd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 240U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 230U, 1,
                    c17_ef_transitionTxtStartIdx, c17_ef_transitionTxtEndIdx, 1U,
                    c17_ef_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 230U, 1,
    c17_wd_relopTxtStartIdx, c17_wd_relopTxtEndIdx, c17_wd_relationalopEps,
    c17_wd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 234U, 1,
                    c17_ff_transitionTxtStartIdx, c17_ff_transitionTxtEndIdx, 1U,
                    c17_ff_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 234U, 1,
    c17_xd_relopTxtStartIdx, c17_xd_relopTxtEndIdx, c17_xd_relationalopEps,
    c17_xd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 237U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 238U, 1,
                    c17_gf_transitionTxtStartIdx, c17_gf_transitionTxtEndIdx, 1U,
                    c17_gf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 238U, 1,
    c17_yd_relopTxtStartIdx, c17_yd_relopTxtEndIdx, c17_yd_relationalopEps,
    c17_yd_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 229U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 239U, 4,
                    c17_hf_transitionTxtStartIdx, c17_hf_transitionTxtEndIdx, 7U,
                    c17_hf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 239U, 4,
    c17_ae_relopTxtStartIdx, c17_ae_relopTxtEndIdx, c17_ae_relationalopEps,
    c17_ae_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 231U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 242U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 241U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 235U, 2,
                    c17_if_transitionTxtStartIdx, c17_if_transitionTxtEndIdx, 3U,
                    c17_if_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 257U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 254U, 1,
                    c17_jf_transitionTxtStartIdx, c17_jf_transitionTxtEndIdx, 1U,
                    c17_jf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 254U, 1,
    c17_be_relopTxtStartIdx, c17_be_relopTxtEndIdx, c17_be_relationalopEps,
    c17_be_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 258U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 249U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 261U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 259U, 4,
                    c17_kf_transitionTxtStartIdx, c17_kf_transitionTxtEndIdx, 7U,
                    c17_kf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 259U, 4,
    c17_ce_relopTxtStartIdx, c17_ce_relopTxtEndIdx, c17_ce_relationalopEps,
    c17_ce_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 250U, 1,
                    c17_lf_transitionTxtStartIdx, c17_lf_transitionTxtEndIdx, 1U,
                    c17_lf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 250U, 1,
    c17_de_relopTxtStartIdx, c17_de_relopTxtEndIdx, c17_de_relationalopEps,
    c17_de_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 228U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 232U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 251U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 247U, 2,
                    c17_mf_transitionTxtStartIdx, c17_mf_transitionTxtEndIdx, 3U,
                    c17_mf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 246U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 255U, 1,
                    c17_nf_transitionTxtStartIdx, c17_nf_transitionTxtEndIdx, 1U,
                    c17_nf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 255U, 1,
    c17_ee_relopTxtStartIdx, c17_ee_relopTxtEndIdx, c17_ee_relationalopEps,
    c17_ee_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 252U, 1,
                    c17_of_transitionTxtStartIdx, c17_of_transitionTxtEndIdx, 1U,
                    c17_of_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 252U, 1,
    c17_fe_relopTxtStartIdx, c17_fe_relopTxtEndIdx, c17_fe_relationalopEps,
    c17_fe_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 256U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 248U, 1,
                    c17_pf_transitionTxtStartIdx, c17_pf_transitionTxtEndIdx, 1U,
                    c17_pf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 248U, 1,
    c17_ge_relopTxtStartIdx, c17_ge_relopTxtEndIdx, c17_ge_relationalopEps,
    c17_ge_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 266U, 1,
                    c17_qf_transitionTxtStartIdx, c17_qf_transitionTxtEndIdx, 1U,
                    c17_qf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 266U, 1,
    c17_he_relopTxtStartIdx, c17_he_relopTxtEndIdx, c17_he_relationalopEps,
    c17_he_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 264U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 262U, 1,
                    c17_rf_transitionTxtStartIdx, c17_rf_transitionTxtEndIdx, 1U,
                    c17_rf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 262U, 1,
    c17_ie_relopTxtStartIdx, c17_ie_relopTxtEndIdx, c17_ie_relationalopEps,
    c17_ie_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 267U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 275U, 4,
                    c17_sf_transitionTxtStartIdx, c17_sf_transitionTxtEndIdx, 7U,
                    c17_sf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 275U, 4,
    c17_je_relopTxtStartIdx, c17_je_relopTxtEndIdx, c17_je_relationalopEps,
    c17_je_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 260U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 245U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 244U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 253U, 2,
                    c17_tf_transitionTxtStartIdx, c17_tf_transitionTxtEndIdx, 3U,
                    c17_tf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 270U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 271U, 1,
                    c17_uf_transitionTxtStartIdx, c17_uf_transitionTxtEndIdx, 1U,
                    c17_uf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 271U, 1,
    c17_ke_relopTxtStartIdx, c17_ke_relopTxtEndIdx, c17_ke_relationalopEps,
    c17_ke_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 272U, 1,
                    c17_vf_transitionTxtStartIdx, c17_vf_transitionTxtEndIdx, 1U,
                    c17_vf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 272U, 1,
    c17_le_relopTxtStartIdx, c17_le_relopTxtEndIdx, c17_le_relationalopEps,
    c17_le_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 268U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 273U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 265U, 1,
                    c17_wf_transitionTxtStartIdx, c17_wf_transitionTxtEndIdx, 1U,
                    c17_wf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 265U, 1,
    c17_me_relopTxtStartIdx, c17_me_relopTxtEndIdx, c17_me_relationalopEps,
    c17_me_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 274U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 269U, 2,
                    c17_xf_transitionTxtStartIdx, c17_xf_transitionTxtEndIdx, 3U,
                    c17_xf_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 263U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 35U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 31U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 33U, 3,
                    c17_yf_transitionTxtStartIdx, c17_yf_transitionTxtEndIdx, 5U,
                    c17_yf_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 33U, 1,
    c17_ne_relopTxtStartIdx, c17_ne_relopTxtEndIdx, c17_ne_relationalopEps,
    c17_ne_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 34U, 5,
                    c17_ag_transitionTxtStartIdx, c17_ag_transitionTxtEndIdx, 9U,
                    c17_ag_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 34U, 2,
    c17_oe_relopTxtStartIdx, c17_oe_relopTxtEndIdx, c17_oe_relationalopEps,
    c17_oe_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 36U, 6,
                    c17_bg_transitionTxtStartIdx, c17_bg_transitionTxtEndIdx,
                    12U, c17_bg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 36U, 3,
    c17_pe_relopTxtStartIdx, c17_pe_relopTxtEndIdx, c17_pe_relationalopEps,
    c17_pe_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 37U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 43U, 2,
                    c17_cg_transitionTxtStartIdx, c17_cg_transitionTxtEndIdx, 3U,
                    c17_cg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 43U, 1,
    c17_qe_relopTxtStartIdx, c17_qe_relopTxtEndIdx, c17_qe_relationalopEps,
    c17_qe_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 26U, 2,
                    c17_dg_transitionTxtStartIdx, c17_dg_transitionTxtEndIdx, 3U,
                    c17_dg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 27U, 2,
                    c17_eg_transitionTxtStartIdx, c17_eg_transitionTxtEndIdx, 4U,
                    c17_eg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 27U, 2,
    c17_re_relopTxtStartIdx, c17_re_relopTxtEndIdx, c17_re_relationalopEps,
    c17_re_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 28U, 2,
                    c17_fg_transitionTxtStartIdx, c17_fg_transitionTxtEndIdx, 3U,
                    c17_fg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 28U, 2,
    c17_se_relopTxtStartIdx, c17_se_relopTxtEndIdx, c17_se_relationalopEps,
    c17_se_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 29U, 2,
                    c17_gg_transitionTxtStartIdx, c17_gg_transitionTxtEndIdx, 3U,
                    c17_gg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 30U, 2,
                    c17_hg_transitionTxtStartIdx, c17_hg_transitionTxtEndIdx, 3U,
                    c17_hg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 32U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 48U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 44U, 6,
                    c17_ig_transitionTxtStartIdx, c17_ig_transitionTxtEndIdx,
                    12U, c17_ig_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 44U, 3,
    c17_te_relopTxtStartIdx, c17_te_relopTxtEndIdx, c17_te_relationalopEps,
    c17_te_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 45U, 1,
                    c17_jg_transitionTxtStartIdx, c17_jg_transitionTxtEndIdx, 1U,
                    c17_jg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 45U, 1,
    c17_ue_relopTxtStartIdx, c17_ue_relopTxtEndIdx, c17_ue_relationalopEps,
    c17_ue_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 40U, 5,
                    c17_kg_transitionTxtStartIdx, c17_kg_transitionTxtEndIdx, 9U,
                    c17_kg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 40U, 2,
    c17_ve_relopTxtStartIdx, c17_ve_relopTxtEndIdx, c17_ve_relationalopEps,
    c17_ve_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 39U, 2,
                    c17_lg_transitionTxtStartIdx, c17_lg_transitionTxtEndIdx, 3U,
                    c17_lg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 38U, 1,
                    c17_mg_transitionTxtStartIdx, c17_mg_transitionTxtEndIdx, 1U,
                    c17_mg_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 38U, 1,
    c17_we_relopTxtStartIdx, c17_we_relopTxtEndIdx, c17_we_relationalopEps,
    c17_we_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 47U, 1,
                    c17_ng_transitionTxtStartIdx, c17_ng_transitionTxtEndIdx, 1U,
                    c17_ng_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c17_covrtInstance, 47U, 1,
    c17_xe_relopTxtStartIdx, c17_xe_relopTxtEndIdx, c17_xe_relationalopEps,
    c17_xe_relationalopType);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 46U, 2,
                    c17_og_transitionTxtStartIdx, c17_og_transitionTxtEndIdx, 3U,
                    c17_og_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 41U, 2,
                    c17_pg_transitionTxtStartIdx, c17_pg_transitionTxtEndIdx, 3U,
                    c17_pg_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c17_covrtInstance, 42U, 0, NULL, NULL, 0U,
                    NULL);
}

static void mdl_cleanup_runtime_resources_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c17_RuntimeVar);
  sf_mex_destroy(&chartInstance->c17_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c17_covrtInstance);
}

static void enable_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c17_set_sim_state_side_effects_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c17_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c17_b_is_PRO == c17_IN_ACTION_1) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c17_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c17_b_is_PRO == c17_IN_ACTION_2) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 6) == 0.0)) {
      chartInstance->c17_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c17_b_is_PRO == c17_IN_DELAY) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c17_temporalCounter_i22 = 0U;
    }

    if ((chartInstance->c17_is_PRO == c17_IN_ACTION_1) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 15) == 0.0)) {
      chartInstance->c17_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c17_is_PRO == c17_IN_ACTION_2) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 16) == 0.0)) {
      chartInstance->c17_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c17_is_PRO == c17_IN_DELAY) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 17) == 0.0)) {
      chartInstance->c17_temporalCounter_i21 = 0U;
    }

    if ((chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU == c17_IN_ACT) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 21) == 0.0)) {
      chartInstance->c17_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK1) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 26) == 0.0)) {
      chartInstance->c17_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK2) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 27) == 0.0)) {
      chartInstance->c17_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE7) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 36) == 0.0)) {
      chartInstance->c17_temporalCounter_i8 = 0U;
    }

    if ((chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == c17_IN_STATE1)
        && (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                       "setSimStateSideEffectsInfo", 1, 40) == 0.0)) {
      chartInstance->c17_temporalCounter_i9 = 0U;
    }

    if ((chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO == c17_IN_STATE_FSM) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 45) == 0.0)) {
      chartInstance->c17_temporalCounter_i11 = 0U;
    }

    if ((chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
         c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 50) == 0.0)) {
      chartInstance->c17_temporalCounter_i10 = 0U;
    }

    if ((chartInstance->c17_is_LDIFF_MONITORING_GRU == c17_IN_INIT) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 72) == 0.0)) {
      chartInstance->c17_temporalCounter_i14 = 0U;
    }

    if ((chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO == c17_IN_DEALY1) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 80) == 0.0)) {
      chartInstance->c17_temporalCounter_i12 = 0U;
    }

    if ((chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO == c17_IN_ACTION_2) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 92) == 0.0)) {
      chartInstance->c17_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO == c17_IN_STATE1) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 113) == 0.0)) {
      chartInstance->c17_temporalCounter_i6 = 0U;
    }

    if ((chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO == c17_IN_STATE_FSM) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 117) == 0.0)) {
      chartInstance->c17_temporalCounter_i5 = 0U;
    }

    if ((chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
         c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 120) == 0.0)) {
      chartInstance->c17_temporalCounter_i7 = 0U;
    }

    if ((chartInstance->c17_is_FUEL_SHARING_PRO == c17_IN_FUEL_SHARING_STATR) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 125) == 0.0)) {
      chartInstance->c17_temporalCounter_i13 = 0U;
    }

    if ((chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO == c17_IN_ACTION_2) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 130) == 0.0)) {
      chartInstance->c17_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO == c17_IN_STATE1) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 141) == 0.0)) {
      chartInstance->c17_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
         c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 146) == 0.0)) {
      chartInstance->c17_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c17_is_FUEL_GAS_PURGING_PRO == c17_IN_DEALY) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 154) == 0.0)) {
      chartInstance->c17_temporalCounter_i20 = 0U;
    }

    if ((chartInstance->c17_is_GAS_VENTING_3_PRO == c17_IN_DEALY) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 159) == 0.0)) {
      chartInstance->c17_temporalCounter_i15 = 0U;
    }

    if ((chartInstance->c17_b_is_GAS_VENTING_2_PRO == c17_IN_DEALY) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 164) == 0.0)) {
      chartInstance->c17_temporalCounter_i18 = 0U;
    }

    if ((chartInstance->c17_is_INERT_GAS_PURGING_1_PRO == c17_IN_DEALY) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 170) == 0.0)) {
      chartInstance->c17_temporalCounter_i17 = 0U;
    }

    if ((chartInstance->c17_is_INERT_GAS_PURGING_2_PRO == c17_IN_DEALY) &&
        (sf_mex_sub(chartInstance->c17_setSimStateSideEffectsInfo,
                    "setSimStateSideEffectsInfo", 1, 176) == 0.0)) {
      chartInstance->c17_temporalCounter_i19 = 0U;
    }

    if ((chartInstance->c17_is_GAS_VENTING_1_PRO == c17_IN_DEALY) && (sf_mex_sub
         (chartInstance->c17_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 181) == 0.0)) {
      chartInstance->c17_temporalCounter_i16 = 0U;
    }

    chartInstance->c17_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  c17_set_sim_state_side_effects_c17_ECU_baseline_S(chartInstance);
  chartInstance->c17_JITTransitionAnimation[0] = 0U;
  chartInstance->c17_JITTransitionAnimation[1] = 0U;
  chartInstance->c17_JITTransitionAnimation[2] = 0U;
  chartInstance->c17_JITTransitionAnimation[3] = 0U;
  chartInstance->c17_JITTransitionAnimation[4] = 0U;
  chartInstance->c17_JITTransitionAnimation[5] = 0U;
  chartInstance->c17_JITTransitionAnimation[6] = 0U;
  chartInstance->c17_JITTransitionAnimation[7] = 0U;
  chartInstance->c17_JITTransitionAnimation[8] = 0U;
  chartInstance->c17_JITTransitionAnimation[9] = 0U;
  chartInstance->c17_JITTransitionAnimation[10] = 0U;
  chartInstance->c17_JITTransitionAnimation[11] = 0U;
  chartInstance->c17_JITTransitionAnimation[12] = 0U;
  chartInstance->c17_JITTransitionAnimation[13] = 0U;
  chartInstance->c17_JITTransitionAnimation[14] = 0U;
  chartInstance->c17_JITTransitionAnimation[15] = 0U;
  chartInstance->c17_JITTransitionAnimation[16] = 0U;
  chartInstance->c17_JITTransitionAnimation[17] = 0U;
  chartInstance->c17_JITTransitionAnimation[18] = 0U;
  chartInstance->c17_JITTransitionAnimation[19] = 0U;
  chartInstance->c17_JITTransitionAnimation[20] = 0U;
  chartInstance->c17_JITTransitionAnimation[21] = 0U;
  chartInstance->c17_JITTransitionAnimation[22] = 0U;
  chartInstance->c17_JITTransitionAnimation[23] = 0U;
  chartInstance->c17_JITTransitionAnimation[24] = 0U;
  chartInstance->c17_JITTransitionAnimation[25] = 0U;
  chartInstance->c17_JITTransitionAnimation[26] = 0U;
  chartInstance->c17_JITTransitionAnimation[27] = 0U;
  chartInstance->c17_JITTransitionAnimation[28] = 0U;
  chartInstance->c17_JITTransitionAnimation[29] = 0U;
  chartInstance->c17_JITTransitionAnimation[30] = 0U;
  chartInstance->c17_JITTransitionAnimation[31] = 0U;
  chartInstance->c17_JITTransitionAnimation[32] = 0U;
  chartInstance->c17_JITTransitionAnimation[33] = 0U;
  chartInstance->c17_JITTransitionAnimation[34] = 0U;
  chartInstance->c17_JITTransitionAnimation[35] = 0U;
  chartInstance->c17_JITTransitionAnimation[36] = 0U;
  chartInstance->c17_JITTransitionAnimation[37] = 0U;
  chartInstance->c17_JITTransitionAnimation[38] = 0U;
  chartInstance->c17_JITTransitionAnimation[39] = 0U;
  chartInstance->c17_JITTransitionAnimation[40] = 0U;
  chartInstance->c17_JITTransitionAnimation[41] = 0U;
  chartInstance->c17_JITTransitionAnimation[42] = 0U;
  chartInstance->c17_JITTransitionAnimation[43] = 0U;
  chartInstance->c17_JITTransitionAnimation[44] = 0U;
  chartInstance->c17_JITTransitionAnimation[45] = 0U;
  chartInstance->c17_JITTransitionAnimation[46] = 0U;
  chartInstance->c17_JITTransitionAnimation[47] = 0U;
  chartInstance->c17_JITTransitionAnimation[48] = 0U;
  chartInstance->c17_JITTransitionAnimation[49] = 0U;
  chartInstance->c17_JITTransitionAnimation[50] = 0U;
  chartInstance->c17_JITTransitionAnimation[51] = 0U;
  chartInstance->c17_JITTransitionAnimation[52] = 0U;
  chartInstance->c17_JITTransitionAnimation[53] = 0U;
  chartInstance->c17_JITTransitionAnimation[54] = 0U;
  chartInstance->c17_JITTransitionAnimation[55] = 0U;
  chartInstance->c17_JITTransitionAnimation[56] = 0U;
  chartInstance->c17_JITTransitionAnimation[57] = 0U;
  chartInstance->c17_JITTransitionAnimation[58] = 0U;
  chartInstance->c17_JITTransitionAnimation[59] = 0U;
  chartInstance->c17_JITTransitionAnimation[60] = 0U;
  chartInstance->c17_JITTransitionAnimation[61] = 0U;
  chartInstance->c17_JITTransitionAnimation[62] = 0U;
  chartInstance->c17_JITTransitionAnimation[63] = 0U;
  chartInstance->c17_JITTransitionAnimation[64] = 0U;
  chartInstance->c17_JITTransitionAnimation[65] = 0U;
  chartInstance->c17_JITTransitionAnimation[66] = 0U;
  chartInstance->c17_JITTransitionAnimation[67] = 0U;
  chartInstance->c17_JITTransitionAnimation[68] = 0U;
  chartInstance->c17_JITTransitionAnimation[69] = 0U;
  chartInstance->c17_JITTransitionAnimation[70] = 0U;
  chartInstance->c17_JITTransitionAnimation[71] = 0U;
  chartInstance->c17_JITTransitionAnimation[72] = 0U;
  chartInstance->c17_JITTransitionAnimation[73] = 0U;
  chartInstance->c17_JITTransitionAnimation[74] = 0U;
  chartInstance->c17_JITTransitionAnimation[75] = 0U;
  chartInstance->c17_JITTransitionAnimation[76] = 0U;
  chartInstance->c17_JITTransitionAnimation[77] = 0U;
  chartInstance->c17_JITTransitionAnimation[78] = 0U;
  chartInstance->c17_JITTransitionAnimation[79] = 0U;
  chartInstance->c17_JITTransitionAnimation[80] = 0U;
  chartInstance->c17_JITTransitionAnimation[81] = 0U;
  chartInstance->c17_JITTransitionAnimation[82] = 0U;
  chartInstance->c17_JITTransitionAnimation[83] = 0U;
  chartInstance->c17_JITTransitionAnimation[84] = 0U;
  chartInstance->c17_JITTransitionAnimation[85] = 0U;
  chartInstance->c17_JITTransitionAnimation[86] = 0U;
  chartInstance->c17_JITTransitionAnimation[87] = 0U;
  chartInstance->c17_JITTransitionAnimation[88] = 0U;
  chartInstance->c17_JITTransitionAnimation[89] = 0U;
  chartInstance->c17_JITTransitionAnimation[90] = 0U;
  chartInstance->c17_JITTransitionAnimation[91] = 0U;
  chartInstance->c17_JITTransitionAnimation[92] = 0U;
  chartInstance->c17_JITTransitionAnimation[93] = 0U;
  chartInstance->c17_JITTransitionAnimation[94] = 0U;
  chartInstance->c17_JITTransitionAnimation[95] = 0U;
  chartInstance->c17_JITTransitionAnimation[96] = 0U;
  chartInstance->c17_JITTransitionAnimation[97] = 0U;
  chartInstance->c17_JITTransitionAnimation[98] = 0U;
  chartInstance->c17_JITTransitionAnimation[99] = 0U;
  chartInstance->c17_JITTransitionAnimation[100] = 0U;
  chartInstance->c17_JITTransitionAnimation[101] = 0U;
  chartInstance->c17_JITTransitionAnimation[102] = 0U;
  chartInstance->c17_JITTransitionAnimation[103] = 0U;
  chartInstance->c17_JITTransitionAnimation[104] = 0U;
  chartInstance->c17_JITTransitionAnimation[105] = 0U;
  chartInstance->c17_JITTransitionAnimation[106] = 0U;
  chartInstance->c17_JITTransitionAnimation[107] = 0U;
  chartInstance->c17_JITTransitionAnimation[108] = 0U;
  chartInstance->c17_JITTransitionAnimation[109] = 0U;
  chartInstance->c17_JITTransitionAnimation[110] = 0U;
  chartInstance->c17_JITTransitionAnimation[111] = 0U;
  chartInstance->c17_JITTransitionAnimation[112] = 0U;
  chartInstance->c17_JITTransitionAnimation[113] = 0U;
  chartInstance->c17_JITTransitionAnimation[114] = 0U;
  chartInstance->c17_JITTransitionAnimation[115] = 0U;
  chartInstance->c17_JITTransitionAnimation[116] = 0U;
  chartInstance->c17_JITTransitionAnimation[117] = 0U;
  chartInstance->c17_JITTransitionAnimation[118] = 0U;
  chartInstance->c17_JITTransitionAnimation[119] = 0U;
  chartInstance->c17_JITTransitionAnimation[120] = 0U;
  chartInstance->c17_JITTransitionAnimation[121] = 0U;
  chartInstance->c17_JITTransitionAnimation[122] = 0U;
  chartInstance->c17_JITTransitionAnimation[123] = 0U;
  chartInstance->c17_JITTransitionAnimation[124] = 0U;
  chartInstance->c17_JITTransitionAnimation[125] = 0U;
  chartInstance->c17_JITTransitionAnimation[126] = 0U;
  chartInstance->c17_JITTransitionAnimation[127] = 0U;
  chartInstance->c17_JITTransitionAnimation[128] = 0U;
  chartInstance->c17_JITTransitionAnimation[129] = 0U;
  chartInstance->c17_JITTransitionAnimation[130] = 0U;
  chartInstance->c17_JITTransitionAnimation[131] = 0U;
  chartInstance->c17_JITTransitionAnimation[132] = 0U;
  chartInstance->c17_JITTransitionAnimation[133] = 0U;
  chartInstance->c17_JITTransitionAnimation[134] = 0U;
  chartInstance->c17_JITTransitionAnimation[135] = 0U;
  chartInstance->c17_JITTransitionAnimation[136] = 0U;
  chartInstance->c17_JITTransitionAnimation[137] = 0U;
  chartInstance->c17_JITTransitionAnimation[138] = 0U;
  chartInstance->c17_JITTransitionAnimation[139] = 0U;
  chartInstance->c17_JITTransitionAnimation[140] = 0U;
  chartInstance->c17_JITTransitionAnimation[141] = 0U;
  chartInstance->c17_JITTransitionAnimation[142] = 0U;
  chartInstance->c17_JITTransitionAnimation[143] = 0U;
  chartInstance->c17_JITTransitionAnimation[144] = 0U;
  chartInstance->c17_JITTransitionAnimation[145] = 0U;
  chartInstance->c17_JITTransitionAnimation[146] = 0U;
  chartInstance->c17_JITTransitionAnimation[147] = 0U;
  chartInstance->c17_JITTransitionAnimation[148] = 0U;
  chartInstance->c17_JITTransitionAnimation[149] = 0U;
  chartInstance->c17_JITTransitionAnimation[150] = 0U;
  chartInstance->c17_JITTransitionAnimation[151] = 0U;
  chartInstance->c17_JITTransitionAnimation[152] = 0U;
  chartInstance->c17_JITTransitionAnimation[153] = 0U;
  chartInstance->c17_JITTransitionAnimation[154] = 0U;
  chartInstance->c17_JITTransitionAnimation[155] = 0U;
  chartInstance->c17_JITTransitionAnimation[156] = 0U;
  chartInstance->c17_JITTransitionAnimation[157] = 0U;
  chartInstance->c17_JITTransitionAnimation[158] = 0U;
  chartInstance->c17_JITTransitionAnimation[159] = 0U;
  chartInstance->c17_JITTransitionAnimation[160] = 0U;
  chartInstance->c17_JITTransitionAnimation[161] = 0U;
  chartInstance->c17_JITTransitionAnimation[162] = 0U;
  chartInstance->c17_JITTransitionAnimation[163] = 0U;
  chartInstance->c17_JITTransitionAnimation[164] = 0U;
  chartInstance->c17_JITTransitionAnimation[165] = 0U;
  chartInstance->c17_JITTransitionAnimation[166] = 0U;
  chartInstance->c17_JITTransitionAnimation[167] = 0U;
  chartInstance->c17_JITTransitionAnimation[168] = 0U;
  chartInstance->c17_JITTransitionAnimation[169] = 0U;
  chartInstance->c17_JITTransitionAnimation[170] = 0U;
  chartInstance->c17_JITTransitionAnimation[171] = 0U;
  chartInstance->c17_JITTransitionAnimation[172] = 0U;
  chartInstance->c17_JITTransitionAnimation[173] = 0U;
  chartInstance->c17_JITTransitionAnimation[174] = 0U;
  chartInstance->c17_JITTransitionAnimation[175] = 0U;
  chartInstance->c17_JITTransitionAnimation[176] = 0U;
  chartInstance->c17_JITTransitionAnimation[177] = 0U;
  chartInstance->c17_JITTransitionAnimation[178] = 0U;
  chartInstance->c17_JITTransitionAnimation[179] = 0U;
  chartInstance->c17_JITTransitionAnimation[180] = 0U;
  chartInstance->c17_JITTransitionAnimation[181] = 0U;
  chartInstance->c17_JITTransitionAnimation[182] = 0U;
  chartInstance->c17_JITTransitionAnimation[183] = 0U;
  chartInstance->c17_JITTransitionAnimation[184] = 0U;
  chartInstance->c17_JITTransitionAnimation[185] = 0U;
  chartInstance->c17_JITTransitionAnimation[186] = 0U;
  chartInstance->c17_JITTransitionAnimation[187] = 0U;
  chartInstance->c17_JITTransitionAnimation[188] = 0U;
  chartInstance->c17_JITTransitionAnimation[189] = 0U;
  chartInstance->c17_JITTransitionAnimation[190] = 0U;
  chartInstance->c17_JITTransitionAnimation[191] = 0U;
  chartInstance->c17_JITTransitionAnimation[192] = 0U;
  chartInstance->c17_JITTransitionAnimation[193] = 0U;
  chartInstance->c17_JITTransitionAnimation[194] = 0U;
  chartInstance->c17_JITTransitionAnimation[195] = 0U;
  chartInstance->c17_JITTransitionAnimation[196] = 0U;
  chartInstance->c17_JITTransitionAnimation[197] = 0U;
  chartInstance->c17_JITTransitionAnimation[198] = 0U;
  chartInstance->c17_JITTransitionAnimation[199] = 0U;
  chartInstance->c17_JITTransitionAnimation[200] = 0U;
  chartInstance->c17_JITTransitionAnimation[201] = 0U;
  chartInstance->c17_JITTransitionAnimation[202] = 0U;
  chartInstance->c17_JITTransitionAnimation[203] = 0U;
  chartInstance->c17_JITTransitionAnimation[204] = 0U;
  chartInstance->c17_JITTransitionAnimation[205] = 0U;
  chartInstance->c17_JITTransitionAnimation[206] = 0U;
  chartInstance->c17_JITTransitionAnimation[207] = 0U;
  chartInstance->c17_JITTransitionAnimation[208] = 0U;
  chartInstance->c17_JITTransitionAnimation[209] = 0U;
  chartInstance->c17_JITTransitionAnimation[210] = 0U;
  chartInstance->c17_JITTransitionAnimation[211] = 0U;
  chartInstance->c17_JITTransitionAnimation[212] = 0U;
  chartInstance->c17_JITTransitionAnimation[213] = 0U;
  chartInstance->c17_JITTransitionAnimation[214] = 0U;
  chartInstance->c17_JITTransitionAnimation[215] = 0U;
  chartInstance->c17_JITTransitionAnimation[216] = 0U;
  chartInstance->c17_JITTransitionAnimation[217] = 0U;
  chartInstance->c17_JITTransitionAnimation[218] = 0U;
  chartInstance->c17_JITTransitionAnimation[219] = 0U;
  chartInstance->c17_JITTransitionAnimation[220] = 0U;
  chartInstance->c17_JITTransitionAnimation[221] = 0U;
  chartInstance->c17_JITTransitionAnimation[222] = 0U;
  chartInstance->c17_JITTransitionAnimation[223] = 0U;
  chartInstance->c17_JITTransitionAnimation[224] = 0U;
  chartInstance->c17_JITTransitionAnimation[225] = 0U;
  chartInstance->c17_JITTransitionAnimation[226] = 0U;
  chartInstance->c17_JITTransitionAnimation[227] = 0U;
  chartInstance->c17_JITTransitionAnimation[228] = 0U;
  chartInstance->c17_JITTransitionAnimation[229] = 0U;
  chartInstance->c17_JITTransitionAnimation[230] = 0U;
  chartInstance->c17_JITTransitionAnimation[231] = 0U;
  chartInstance->c17_JITTransitionAnimation[232] = 0U;
  chartInstance->c17_JITTransitionAnimation[233] = 0U;
  chartInstance->c17_JITTransitionAnimation[234] = 0U;
  chartInstance->c17_JITTransitionAnimation[235] = 0U;
  chartInstance->c17_JITTransitionAnimation[236] = 0U;
  chartInstance->c17_JITTransitionAnimation[237] = 0U;
  chartInstance->c17_JITTransitionAnimation[238] = 0U;
  chartInstance->c17_JITTransitionAnimation[239] = 0U;
  chartInstance->c17_JITTransitionAnimation[240] = 0U;
  chartInstance->c17_JITTransitionAnimation[241] = 0U;
  chartInstance->c17_JITTransitionAnimation[242] = 0U;
  chartInstance->c17_JITTransitionAnimation[243] = 0U;
  chartInstance->c17_JITTransitionAnimation[244] = 0U;
  chartInstance->c17_JITTransitionAnimation[245] = 0U;
  chartInstance->c17_JITTransitionAnimation[246] = 0U;
  chartInstance->c17_JITTransitionAnimation[247] = 0U;
  chartInstance->c17_JITTransitionAnimation[248] = 0U;
  chartInstance->c17_JITTransitionAnimation[249] = 0U;
  chartInstance->c17_JITTransitionAnimation[250] = 0U;
  chartInstance->c17_JITTransitionAnimation[251] = 0U;
  chartInstance->c17_JITTransitionAnimation[252] = 0U;
  chartInstance->c17_JITTransitionAnimation[253] = 0U;
  chartInstance->c17_JITTransitionAnimation[254] = 0U;
  chartInstance->c17_JITTransitionAnimation[255] = 0U;
  chartInstance->c17_JITTransitionAnimation[256] = 0U;
  chartInstance->c17_JITTransitionAnimation[257] = 0U;
  chartInstance->c17_JITTransitionAnimation[258] = 0U;
  chartInstance->c17_JITTransitionAnimation[259] = 0U;
  chartInstance->c17_JITTransitionAnimation[260] = 0U;
  chartInstance->c17_JITTransitionAnimation[261] = 0U;
  chartInstance->c17_JITTransitionAnimation[262] = 0U;
  chartInstance->c17_JITTransitionAnimation[263] = 0U;
  chartInstance->c17_JITTransitionAnimation[264] = 0U;
  chartInstance->c17_JITTransitionAnimation[265] = 0U;
  chartInstance->c17_JITTransitionAnimation[266] = 0U;
  chartInstance->c17_JITTransitionAnimation[267] = 0U;
  chartInstance->c17_JITTransitionAnimation[268] = 0U;
  chartInstance->c17_JITTransitionAnimation[269] = 0U;
  chartInstance->c17_JITTransitionAnimation[270] = 0U;
  chartInstance->c17_JITTransitionAnimation[271] = 0U;
  chartInstance->c17_JITTransitionAnimation[272] = 0U;
  chartInstance->c17_JITTransitionAnimation[273] = 0U;
  chartInstance->c17_JITTransitionAnimation[274] = 0U;
  chartInstance->c17_JITTransitionAnimation[275] = 0U;
  chartInstance->c17_JITTransitionAnimation[276] = 0U;
  chartInstance->c17_JITTransitionAnimation[277] = 0U;
  chartInstance->c17_JITTransitionAnimation[278] = 0U;
  chartInstance->c17_JITTransitionAnimation[279] = 0U;
  chartInstance->c17_JITTransitionAnimation[280] = 0U;
  chartInstance->c17_JITTransitionAnimation[281] = 0U;
  chartInstance->c17_JITTransitionAnimation[282] = 0U;
  chartInstance->c17_JITTransitionAnimation[283] = 0U;
  chartInstance->c17_JITTransitionAnimation[284] = 0U;
  chartInstance->c17_JITTransitionAnimation[285] = 0U;
  chartInstance->c17_JITTransitionAnimation[286] = 0U;
  chartInstance->c17_JITTransitionAnimation[287] = 0U;
  chartInstance->c17_JITTransitionAnimation[288] = 0U;
  chartInstance->c17_JITTransitionAnimation[289] = 0U;
  chartInstance->c17_JITTransitionAnimation[290] = 0U;
  chartInstance->c17_JITTransitionAnimation[291] = 0U;
  chartInstance->c17_JITTransitionAnimation[292] = 0U;
  chartInstance->c17_JITTransitionAnimation[293] = 0U;
  chartInstance->c17_JITTransitionAnimation[294] = 0U;
  chartInstance->c17_JITTransitionAnimation[295] = 0U;
  chartInstance->c17_JITTransitionAnimation[296] = 0U;
  chartInstance->c17_JITTransitionAnimation[297] = 0U;
  chartInstance->c17_JITTransitionAnimation[298] = 0U;
  chartInstance->c17_JITTransitionAnimation[299] = 0U;
  chartInstance->c17_JITTransitionAnimation[300] = 0U;
  chartInstance->c17_JITTransitionAnimation[301] = 0U;
  chartInstance->c17_JITTransitionAnimation[302] = 0U;
  chartInstance->c17_JITTransitionAnimation[303] = 0U;
  chartInstance->c17_JITTransitionAnimation[304] = 0U;
  chartInstance->c17_JITTransitionAnimation[305] = 0U;
  chartInstance->c17_JITTransitionAnimation[306] = 0U;
  chartInstance->c17_JITTransitionAnimation[307] = 0U;
  chartInstance->c17_JITTransitionAnimation[308] = 0U;
  chartInstance->c17_JITTransitionAnimation[309] = 0U;
  chartInstance->c17_JITTransitionAnimation[310] = 0U;
  chartInstance->c17_JITTransitionAnimation[311] = 0U;
  chartInstance->c17_JITTransitionAnimation[312] = 0U;
  chartInstance->c17_JITTransitionAnimation[313] = 0U;
  chartInstance->c17_JITTransitionAnimation[314] = 0U;
  chartInstance->c17_JITTransitionAnimation[315] = 0U;
  chartInstance->c17_JITTransitionAnimation[316] = 0U;
  chartInstance->c17_JITTransitionAnimation[317] = 0U;
  chartInstance->c17_JITTransitionAnimation[318] = 0U;
  chartInstance->c17_JITTransitionAnimation[319] = 0U;
  chartInstance->c17_JITTransitionAnimation[320] = 0U;
  chartInstance->c17_JITTransitionAnimation[321] = 0U;
  chartInstance->c17_JITTransitionAnimation[322] = 0U;
  chartInstance->c17_JITTransitionAnimation[323] = 0U;
  chartInstance->c17_JITTransitionAnimation[324] = 0U;
  chartInstance->c17_JITTransitionAnimation[325] = 0U;
  chartInstance->c17_JITTransitionAnimation[326] = 0U;
  chartInstance->c17_JITTransitionAnimation[327] = 0U;
  chartInstance->c17_JITTransitionAnimation[328] = 0U;
  chartInstance->c17_JITTransitionAnimation[329] = 0U;
  chartInstance->c17_JITTransitionAnimation[330] = 0U;
  chartInstance->c17_JITTransitionAnimation[331] = 0U;
  chartInstance->c17_JITTransitionAnimation[332] = 0U;
  chartInstance->c17_JITTransitionAnimation[333] = 0U;
  chartInstance->c17_JITTransitionAnimation[334] = 0U;
  chartInstance->c17_JITTransitionAnimation[335] = 0U;
  chartInstance->c17_JITTransitionAnimation[336] = 0U;
  chartInstance->c17_JITTransitionAnimation[337] = 0U;
  chartInstance->c17_JITTransitionAnimation[338] = 0U;
  chartInstance->c17_JITTransitionAnimation[339] = 0U;
  chartInstance->c17_JITTransitionAnimation[340] = 0U;
  chartInstance->c17_JITTransitionAnimation[341] = 0U;
  chartInstance->c17_JITTransitionAnimation[342] = 0U;
  chartInstance->c17_JITTransitionAnimation[343] = 0U;
  chartInstance->c17_JITTransitionAnimation[344] = 0U;
  chartInstance->c17_JITTransitionAnimation[345] = 0U;
  chartInstance->c17_JITTransitionAnimation[346] = 0U;
  chartInstance->c17_JITTransitionAnimation[347] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 663U,
                    *chartInstance->c17_AI_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 662U,
                    *chartInstance->c17_AI_AO_MP_DURATION);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 661U,
                    *chartInstance->c17_AI_AO_GAS_DURATION);
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 660U,
                    *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
  if (chartInstance->c17_temporalCounter_i1 < 1U) {
    chartInstance->c17_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i2 < 1U) {
    chartInstance->c17_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i3 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i3++;
  }

  if (chartInstance->c17_temporalCounter_i4 < 1U) {
    chartInstance->c17_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i5 < 1U) {
    chartInstance->c17_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i5 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i6 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i6++;
  }

  if (chartInstance->c17_temporalCounter_i7 < 1U) {
    chartInstance->c17_temporalCounter_i7 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i7 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i8 < 15U) {
    chartInstance->c17_temporalCounter_i8 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i8 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i9 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i9++;
  }

  if (chartInstance->c17_temporalCounter_i10 < 1U) {
    chartInstance->c17_temporalCounter_i10 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i10 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i11 < 1U) {
    chartInstance->c17_temporalCounter_i11 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i11 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i12 < 1U) {
    chartInstance->c17_temporalCounter_i12 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i12 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i13 < 1U) {
    chartInstance->c17_temporalCounter_i13 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i13 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i14 < 3U) {
    chartInstance->c17_temporalCounter_i14 = (uint8_T)((uint32_T)
      chartInstance->c17_temporalCounter_i14 + 1U);
  }

  if (chartInstance->c17_temporalCounter_i15 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i15++;
  }

  if (chartInstance->c17_temporalCounter_i16 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i16++;
  }

  if (chartInstance->c17_temporalCounter_i17 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i17++;
  }

  if (chartInstance->c17_temporalCounter_i18 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i18++;
  }

  if (chartInstance->c17_temporalCounter_i19 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i19++;
  }

  if (chartInstance->c17_temporalCounter_i20 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i20++;
  }

  if (chartInstance->c17_temporalCounter_i21 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i21++;
  }

  if (chartInstance->c17_temporalCounter_i22 < MAX_uint32_T) {
    chartInstance->c17_temporalCounter_i22++;
  }

  c17_broadcast_Timer_c17_ECU_baseline_S(chartInstance);
  c17_update_jit_animation_c17_ECU_baseline_S(chartInstance);
  c17_do_animation_call_c17_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c17_update_jit_animation_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c17_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c17_is_active_FUEL_MODE_G_GRU == 1U);
  chartInstance->c17_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c17_is_FUEL_MODE_G_GRU == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c17_is_FUEL_MODE_G_GRU == c17_IN_FUEL_MODE_G_PRO);
  chartInstance->c17_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c17_is_FUEL_MODE_G_PRO == c17_IN_FUEL_MODE_G);
  chartInstance->c17_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_VALVE_2_CLOSE_PRO == 1U);
  chartInstance->c17_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO == c17_d_IN_INIT);
  chartInstance->c17_JITStateAnimation[6U] = (uint8_T)(chartInstance->c17_is_PRO
    == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[7U] = (uint8_T)(chartInstance->c17_is_PRO
    == c17_IN_DELAY);
  chartInstance->c17_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO == c17_IN_ACTION_4);
  chartInstance->c17_JITStateAnimation[9U] = (uint8_T)(chartInstance->c17_is_PRO
    == c17_IN_ACTION_2);
  chartInstance->c17_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c17_is_PRO == c17_IN_READY);
  chartInstance->c17_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c17_b_is_active_PRO == 1U);
  chartInstance->c17_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO == c17_IN_ACTION_3);
  chartInstance->c17_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO == c17_IN_CKECK);
  chartInstance->c17_JITStateAnimation[14U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_PR_MIN_PRO == 1U);
  chartInstance->c17_JITStateAnimation[15U] = (uint8_T)
    (chartInstance->c17_b_is_PRO == c17_IN_ACTION_2);
  chartInstance->c17_JITStateAnimation[16U] = (uint8_T)
    (chartInstance->c17_is_active_PRO == 1U);
  chartInstance->c17_JITStateAnimation[17U] = (uint8_T)
    (chartInstance->c17_b_is_PRO == c17_IN_DELAY);
  chartInstance->c17_JITStateAnimation[18U] = (uint8_T)
    (chartInstance->c17_is_GAS_PR_MIN_PRO == c17_b_IN_CKECK);
  chartInstance->c17_JITStateAnimation[19U] = (uint8_T)
    (chartInstance->c17_b_is_PRO == c17_IN_READY);
  chartInstance->c17_JITStateAnimation[20U] = (uint8_T)
    (chartInstance->c17_b_is_PRO == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[21U] = (uint8_T)
    (chartInstance->c17_is_GAS_PR_MIN_PRO == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[22U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO ==
     c17_IN_STEP_XFER_GAS_VENTING);
  chartInstance->c17_JITStateAnimation[23U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU ==
     c17_IN_STEP_XFER_GAS_VENTING_PRO);
  chartInstance->c17_JITStateAnimation[24U] = (uint8_T)
    (chartInstance->c17_is_active_STEP_XFER_GAS_VENTING_GRU == 1U);
  chartInstance->c17_JITStateAnimation[25U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU == c17_IN_INIT);
  chartInstance->c17_JITStateAnimation[26U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[27U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO == c17_b_IN_STATE3);
  chartInstance->c17_JITStateAnimation[28U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO == c17_b_IN_STATE4);
  chartInstance->c17_JITStateAnimation[29U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO == c17_IN_STATE);
  chartInstance->c17_JITStateAnimation[30U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[31U] = (uint8_T)
    (chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU ==
     c17_IN_STEP_XFER_GAS_VENTING_NATURAL);
  chartInstance->c17_JITStateAnimation[32U] = (uint8_T)
    (chartInstance->c17_is_active_LDIFF_MONITORING_GRU == 1U);
  chartInstance->c17_JITStateAnimation[33U] = (uint8_T)
    (chartInstance->c17_is_LDIFF_MONITORING_GRU == c17_IN_INIT);
  chartInstance->c17_JITStateAnimation[34U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1 == 1U);
  chartInstance->c17_JITStateAnimation[35U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO == 1U);
  chartInstance->c17_JITStateAnimation[36U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[37U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO == c17_b_IN_READY);
  chartInstance->c17_JITStateAnimation[38U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO == 1U);
  chartInstance->c17_JITStateAnimation[39U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO == c17_IN_XFER_FSM_TO_DIESEL);
  chartInstance->c17_JITStateAnimation[40U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU ==
     c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO);
  chartInstance->c17_JITStateAnimation[41U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO == c17_c_IN_STATE2);
  chartInstance->c17_JITStateAnimation[42U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO == c17_IN_DEALY1);
  chartInstance->c17_JITStateAnimation[43U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO == c17_IN_DEALY1);
  chartInstance->c17_JITStateAnimation[44U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_PRO == 1U);
  chartInstance->c17_JITStateAnimation[45U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[46U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO == 1U);
  chartInstance->c17_JITStateAnimation[47U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO ==
     c17_IN_XFER_FSM_TO_DIESEL_FUEL);
  chartInstance->c17_JITStateAnimation[48U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_GRU == c17_IN_XFER_GAS_TO_FSM_INIT);
  chartInstance->c17_JITStateAnimation[49U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU ==
     c17_IN_XFER_FSM_TO_DIESEL_BLK);
  chartInstance->c17_JITStateAnimation[50U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU == 1U);
  chartInstance->c17_JITStateAnimation[51U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO == 1U);
  chartInstance->c17_JITStateAnimation[52U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO ==
     c17_IN_STAT1);
  chartInstance->c17_JITStateAnimation[53U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO == 1U);
  chartInstance->c17_JITStateAnimation[54U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU == c17_IN_INIT);
  chartInstance->c17_JITStateAnimation[55U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[56U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO ==
     c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP);
  chartInstance->c17_JITStateAnimation[57U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[58U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU ==
     c17_IN_XFER_FSM_TO_DIESEL_INIT);
  chartInstance->c17_JITStateAnimation[59U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_GRU == 1U);
  chartInstance->c17_JITStateAnimation[60U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO ==
     c17_IN_XFER_GAS_TO_FSM_FUEL_PID);
  chartInstance->c17_JITStateAnimation[61U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO ==
     c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[62U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO == 1U);
  chartInstance->c17_JITStateAnimation[63U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO == c17_IN_XFER_GAS_TO_FSM);
  chartInstance->c17_JITStateAnimation[64U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO == c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[65U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[66U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[67U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO == c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[68U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO == c17_b_IN_DELAY);
  chartInstance->c17_JITStateAnimation[69U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO == c17_c_IN_READY);
  chartInstance->c17_JITStateAnimation[70U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[71U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO == c17_IN_DELAY);
  chartInstance->c17_JITStateAnimation[72U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO == c17_IN_ACTION_2);
  chartInstance->c17_JITStateAnimation[73U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO == c17_IN_READY);
  chartInstance->c17_JITStateAnimation[74U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_GRU == 1U);
  chartInstance->c17_JITStateAnimation[75U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK == 1U);
  chartInstance->c17_JITStateAnimation[76U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_GRU == c17_IN_XFER_GAS_TO_FSM_BLK);
  chartInstance->c17_JITStateAnimation[77U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_BLK == 1U);
  chartInstance->c17_JITStateAnimation[78U] = (uint8_T)
    (chartInstance->c17_is_active_FUEL_SHARING_GRU2 == 1U);
  chartInstance->c17_JITStateAnimation[79U] = (uint8_T)
    (chartInstance->c17_is_FUEL_SHARING_GRU2 == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[80U] = (uint8_T)
    (chartInstance->c17_is_FUEL_SHARING_GRU2 == c17_IN_CHECK);
  chartInstance->c17_JITStateAnimation[81U] = (uint8_T)
    (chartInstance->c17_is_active_FUEL_SHARING_PRO == 1U);
  chartInstance->c17_JITStateAnimation[82U] = (uint8_T)
    (chartInstance->c17_is_FUEL_SHARING_PRO == c17_IN_FUEL_SHARING_STATR);
  chartInstance->c17_JITStateAnimation[83U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO ==
     c17_IN_XFER_FSM_TO_GAS_FUEL_PID);
  chartInstance->c17_JITStateAnimation[84U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO == 1U);
  chartInstance->c17_JITStateAnimation[85U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO == c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[86U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[87U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_PRO == c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[88U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_PRO == c17_IN_XFER_FSM_TO_GAS);
  chartInstance->c17_JITStateAnimation[89U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_GRU == c17_IN_XFER_FSM_TO_GAS_BLK);
  chartInstance->c17_JITStateAnimation[90U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO == 1U);
  chartInstance->c17_JITStateAnimation[91U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_GRU == c17_IN_XFER_GAS_TO_FSM_INIT);
  chartInstance->c17_JITStateAnimation[92U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_GAS_GRU == 1U);
  chartInstance->c17_JITStateAnimation[93U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO == c17_IN_ACTION_1);
  chartInstance->c17_JITStateAnimation[94U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO == c17_IN_ACTION_2);
  chartInstance->c17_JITStateAnimation[95U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO == c17_IN_DELAY);
  chartInstance->c17_JITStateAnimation[96U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO == c17_IN_READY);
  chartInstance->c17_JITStateAnimation[97U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_PRO == 1U);
  chartInstance->c17_JITStateAnimation[98U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_BLK == 1U);
  chartInstance->c17_JITStateAnimation[99U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[100U] = (uint8_T)
    (chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
     c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO);
  chartInstance->c17_JITStateAnimation[101U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[102U] = (uint8_T)
    (chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK == 1U);
  chartInstance->c17_JITStateAnimation[103U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO == 1U);
  chartInstance->c17_JITStateAnimation[104U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO == c17_IN_XFER_GAS_TO_FSM_RUN);
  chartInstance->c17_JITStateAnimation[105U] = (uint8_T)
    (chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO == c17_IN_STATE_FSM);
  chartInstance->c17_JITStateAnimation[106U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO == c17_b_IN_STATE_GAS);
  chartInstance->c17_JITStateAnimation[107U] = (uint8_T)
    (chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK == 1U);
  chartInstance->c17_JITStateAnimation[108U] = (uint8_T)
    (chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
     c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO);
  chartInstance->c17_JITStateAnimation[109U] = (uint8_T)
    (chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO == 1U);
  chartInstance->c17_JITStateAnimation[110U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO ==
     c17_IN_XFER_FSM_GAS_RAMP_RUN);
  chartInstance->c17_JITStateAnimation[111U] = (uint8_T)
    (chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO == c17_IN_STATE_GAS);
  chartInstance->c17_JITStateAnimation[112U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_3_GRU == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[113U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_3_GRU == c17_IN_GAS_VENTING_3_PRO);
  chartInstance->c17_JITStateAnimation[114U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_VLAVE_GRU == 1U);
  chartInstance->c17_JITStateAnimation[115U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_VENTING_3_GRU == 1U);
  chartInstance->c17_JITStateAnimation[116U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_VENTING_1_GRU == 1U);
  chartInstance->c17_JITStateAnimation[117U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_3_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[118U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_3_PRO == c17_IN_GAS_VENTING_3);
  chartInstance->c17_JITStateAnimation[119U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_1_GRU ==
     c17_IN_INERT_GAS_PURGING_1_PRO);
  chartInstance->c17_JITStateAnimation[120U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_1_GRU == c17_IN_GAS_VENTING_1_PRO);
  chartInstance->c17_JITStateAnimation[121U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_1_GRU ==
     c17_IN_CHECK_NATURAL_PURGING);
  chartInstance->c17_JITStateAnimation[122U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_1_GRU == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[123U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_1_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[124U] = (uint8_T)
    (chartInstance->c17_is_active_GAS_VENTING_2_PRO == 1U);
  chartInstance->c17_JITStateAnimation[125U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_1_PRO == c17_IN_GAS_VENTING_1);
  chartInstance->c17_JITStateAnimation[126U] = (uint8_T)
    (chartInstance->c17_is_active_INERT_GAS_PURGING_1_GRU == 1U);
  chartInstance->c17_JITStateAnimation[127U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_1_GRU == c17_c_IN_INIT);
  chartInstance->c17_JITStateAnimation[128U] = (uint8_T)
    (chartInstance->c17_is_active_INERT_GAS_PURGING_2_GRU == 1U);
  chartInstance->c17_JITStateAnimation[129U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_1_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[130U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_1_PRO == c17_IN_INERT_GAS_PURGING_1);
  chartInstance->c17_JITStateAnimation[131U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_2_PRO == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[132U] = (uint8_T)
    (chartInstance->c17_is_GAS_VENTING_2_PRO == c17_IN_GAS_VENTING_2_PRO);
  chartInstance->c17_JITStateAnimation[133U] = (uint8_T)
    (chartInstance->c17_b_is_GAS_VENTING_2_PRO == c17_IN_GAS_VENTING_2);
  chartInstance->c17_JITStateAnimation[134U] = (uint8_T)
    (chartInstance->c17_is_active_FUEL_GAS_PURGING_GRU == 1U);
  chartInstance->c17_JITStateAnimation[135U] = (uint8_T)
    (chartInstance->c17_b_is_GAS_VENTING_2_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[136U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_2_GRU == c17_c_IN_INIT);
  chartInstance->c17_JITStateAnimation[137U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_2_PRO == c17_IN_INERT_GAS_PURGING_2);
  chartInstance->c17_JITStateAnimation[138U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_2_GRU ==
     c17_IN_INERT_GAS_PURGING_2_PRO);
  chartInstance->c17_JITStateAnimation[139U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_2_GRU ==
     c17_IN_CHECK_NATURAL_PURGING);
  chartInstance->c17_JITStateAnimation[140U] = (uint8_T)
    (chartInstance->c17_is_INERT_GAS_PURGING_2_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[141U] = (uint8_T)
    (chartInstance->c17_is_FUEL_GAS_PURGING_GRU == c17_b_IN_INIT);
  chartInstance->c17_JITStateAnimation[142U] = (uint8_T)
    (chartInstance->c17_is_FUEL_GAS_PURGING_PRO == c17_IN_FUEL_GAS_PURGING);
  chartInstance->c17_JITStateAnimation[143U] = (uint8_T)
    (chartInstance->c17_is_FUEL_GAS_PURGING_GRU == c17_IN_FUEL_GAS_PURGING_PRO);
  chartInstance->c17_JITStateAnimation[144U] = (uint8_T)
    (chartInstance->c17_is_FUEL_GAS_PURGING_PRO == c17_IN_DEALY);
  chartInstance->c17_JITStateAnimation[145U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_GRU == 1U);
  chartInstance->c17_JITStateAnimation[146U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU ==
     c17_IN_XFER_DIESEL_TO_GAS_INIT);
  chartInstance->c17_JITStateAnimation[147U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU == c17_IN_ACT);
  chartInstance->c17_JITStateAnimation[148U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU ==
     c17_IN_XFER_DIESEL_TO_GAS_BLK);
  chartInstance->c17_JITStateAnimation[149U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO == 1U);
  chartInstance->c17_JITStateAnimation[150U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_XFER_DIESEL_TO_GAS);
  chartInstance->c17_JITStateAnimation[151U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_b_IN_STATE1);
  chartInstance->c17_JITStateAnimation[152U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_b_IN_STATE2);
  chartInstance->c17_JITStateAnimation[153U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK4);
  chartInstance->c17_JITStateAnimation[154U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE3);
  chartInstance->c17_JITStateAnimation[155U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE4);
  chartInstance->c17_JITStateAnimation[156U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE5);
  chartInstance->c17_JITStateAnimation[157U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE7);
  chartInstance->c17_JITStateAnimation[158U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_STATE6);
  chartInstance->c17_JITStateAnimation[159U] = (uint8_T)
    (chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK == 1U);
  chartInstance->c17_JITStateAnimation[160U] = (uint8_T)
    (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK ==
     c17_IN_BUILD_UP_GAS_VALVE_1_OPEN_PRO);
  chartInstance->c17_JITStateAnimation[161U] = (uint8_T)
    (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO ==
     c17_IN_BUILD_UP_GAS_VALVE_1_OPEN);
  chartInstance->c17_JITStateAnimation[162U] = (uint8_T)
    (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[163U] = (uint8_T)
    (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[164U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == 1U);
  chartInstance->c17_JITStateAnimation[165U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO ==
     c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID);
  chartInstance->c17_JITStateAnimation[166U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == c17_IN_CK_MODE);
  chartInstance->c17_JITStateAnimation[167U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == c17_IN_STATE1);
  chartInstance->c17_JITStateAnimation[168U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[169U] = (uint8_T)
    (chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO == 1U);
  chartInstance->c17_JITStateAnimation[170U] = (uint8_T)
    (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO ==
     c17_b_IN_XFER_FSM_GAS_RAMP_RUN);
  chartInstance->c17_JITStateAnimation[171U] = (uint8_T)
    (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO == c17_c_IN_STATE_GAS);
  chartInstance->c17_JITStateAnimation[172U] = (uint8_T)
    (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO == c17_IN_STATE_FSM);
  chartInstance->c17_JITStateAnimation[173U] = (uint8_T)
    (chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK == 1U);
  chartInstance->c17_JITStateAnimation[174U] = (uint8_T)
    (chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK ==
     c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO);
  chartInstance->c17_JITStateAnimation[175U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU == c17_IN_STATE2);
  chartInstance->c17_JITStateAnimation[176U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK2);
  chartInstance->c17_JITStateAnimation[177U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK5);
  chartInstance->c17_JITStateAnimation[178U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO == c17_IN_CK1);
  chartInstance->c17_JITStateAnimation[179U] = (uint8_T)
    (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO == c17_IN_STATE_GAS1);
  chartInstance->c17_JITStateAnimation[180U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO == c17_b_IN_STATE3);
  chartInstance->c17_JITStateAnimation[181U] = (uint8_T)
    (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU == c17_IN_ACT_DIESEL);
}

static void c17_do_animation_call_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c17_ab_y = NULL;
  const mxArray *c17_ac_y = NULL;
  const mxArray *c17_b_y = NULL;
  const mxArray *c17_bb_y = NULL;
  const mxArray *c17_bc_y = NULL;
  const mxArray *c17_c_y = NULL;
  const mxArray *c17_cb_y = NULL;
  const mxArray *c17_cc_y = NULL;
  const mxArray *c17_d_y = NULL;
  const mxArray *c17_db_y = NULL;
  const mxArray *c17_dc_y = NULL;
  const mxArray *c17_e_y = NULL;
  const mxArray *c17_eb_y = NULL;
  const mxArray *c17_ec_y = NULL;
  const mxArray *c17_f_y = NULL;
  const mxArray *c17_fb_y = NULL;
  const mxArray *c17_fc_y = NULL;
  const mxArray *c17_g_y = NULL;
  const mxArray *c17_gb_y = NULL;
  const mxArray *c17_gc_y = NULL;
  const mxArray *c17_h_y = NULL;
  const mxArray *c17_hb_y = NULL;
  const mxArray *c17_hc_y = NULL;
  const mxArray *c17_i_y = NULL;
  const mxArray *c17_ib_y = NULL;
  const mxArray *c17_ic_y = NULL;
  const mxArray *c17_j_y = NULL;
  const mxArray *c17_jb_y = NULL;
  const mxArray *c17_jc_y = NULL;
  const mxArray *c17_k_y = NULL;
  const mxArray *c17_kb_y = NULL;
  const mxArray *c17_kc_y = NULL;
  const mxArray *c17_l_y = NULL;
  const mxArray *c17_lb_y = NULL;
  const mxArray *c17_lc_y = NULL;
  const mxArray *c17_m_y = NULL;
  const mxArray *c17_mb_y = NULL;
  const mxArray *c17_mc_y = NULL;
  const mxArray *c17_n_y = NULL;
  const mxArray *c17_nb_y = NULL;
  const mxArray *c17_nc_y = NULL;
  const mxArray *c17_o_y = NULL;
  const mxArray *c17_ob_y = NULL;
  const mxArray *c17_oc_y = NULL;
  const mxArray *c17_p_y = NULL;
  const mxArray *c17_pb_y = NULL;
  const mxArray *c17_pc_y = NULL;
  const mxArray *c17_q_y = NULL;
  const mxArray *c17_qb_y = NULL;
  const mxArray *c17_qc_y = NULL;
  const mxArray *c17_r_y = NULL;
  const mxArray *c17_rb_y = NULL;
  const mxArray *c17_rc_y = NULL;
  const mxArray *c17_s_y = NULL;
  const mxArray *c17_sb_y = NULL;
  const mxArray *c17_st;
  const mxArray *c17_t_y = NULL;
  const mxArray *c17_tb_y = NULL;
  const mxArray *c17_u_y = NULL;
  const mxArray *c17_ub_y = NULL;
  const mxArray *c17_v_y = NULL;
  const mxArray *c17_vb_y = NULL;
  const mxArray *c17_w_y = NULL;
  const mxArray *c17_wb_y = NULL;
  const mxArray *c17_x_y = NULL;
  const mxArray *c17_xb_y = NULL;
  const mxArray *c17_y = NULL;
  const mxArray *c17_y_y = NULL;
  const mxArray *c17_yb_y = NULL;
  c17_st = NULL;
  c17_st = NULL;
  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_createcellmatrix(127, 1), false);
  c17_b_y = NULL;
  sf_mex_assign(&c17_b_y, sf_mex_create("y", chartInstance->c17_OUT_GAS_PR_MIN,
    5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 0, c17_b_y);
  c17_c_y = NULL;
  sf_mex_assign(&c17_c_y, sf_mex_create("y", &chartInstance->c17_AVR_NUM, 3, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 1, c17_c_y);
  c17_d_y = NULL;
  sf_mex_assign(&c17_d_y, sf_mex_create("y",
    &chartInstance->c17_CNT_GAS_VALVE_2_CLOSE, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 2, c17_d_y);
  c17_e_y = NULL;
  sf_mex_assign(&c17_e_y, sf_mex_create("y",
    &chartInstance->c17_EV_MIN_GAS_RATIO, 5, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 3, c17_e_y);
  c17_f_y = NULL;
  sf_mex_assign(&c17_f_y, sf_mex_create("y", chartInstance->c17_MEM_ACTUATOR, 0,
    0U, 1U, 0U, 1, 100), false);
  sf_mex_setcell(c17_y, 4, c17_f_y);
  c17_g_y = NULL;
  sf_mex_assign(&c17_g_y, sf_mex_create("y",
    &chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 5, c17_g_y);
  c17_h_y = NULL;
  sf_mex_assign(&c17_h_y, sf_mex_create("y", chartInstance->c17_MEM_GAC_DU, 0,
    0U, 1U, 0U, 1, 100), false);
  sf_mex_setcell(c17_y, 6, c17_h_y);
  c17_i_y = NULL;
  sf_mex_assign(&c17_i_y, sf_mex_create("y",
    &chartInstance->c17_MEM_XFER_FUEL_RACK, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 7, c17_i_y);
  c17_j_y = NULL;
  sf_mex_assign(&c17_j_y, sf_mex_create("y",
    &chartInstance->c17_MSG_DI_MDO_SELECTION, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 8, c17_j_y);
  c17_k_y = NULL;
  sf_mex_assign(&c17_k_y, sf_mex_create("y",
    &chartInstance->c17_UiDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 9, c17_k_y);
  c17_l_y = NULL;
  sf_mex_assign(&c17_l_y, sf_mex_create("y", &chartInstance->c17_iDIESEL_OVERLAP,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 10, c17_l_y);
  c17_m_y = NULL;
  sf_mex_assign(&c17_m_y, sf_mex_create("y",
    &chartInstance->c17_is_active_c17_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 11, c17_m_y);
  c17_n_y = NULL;
  sf_mex_assign(&c17_n_y, sf_mex_create("y",
    &chartInstance->c17_is_active_FUEL_MODE_G_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 12, c17_n_y);
  c17_o_y = NULL;
  sf_mex_assign(&c17_o_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_VALVE_2_CLOSE_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 13, c17_o_y);
  c17_p_y = NULL;
  sf_mex_assign(&c17_p_y, sf_mex_create("y", &chartInstance->c17_b_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 14, c17_p_y);
  c17_q_y = NULL;
  sf_mex_assign(&c17_q_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_PR_MIN_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 15, c17_q_y);
  c17_r_y = NULL;
  sf_mex_assign(&c17_r_y, sf_mex_create("y", &chartInstance->c17_is_active_PRO,
    3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 16, c17_r_y);
  c17_s_y = NULL;
  sf_mex_assign(&c17_s_y, sf_mex_create("y",
    &chartInstance->c17_is_active_STEP_XFER_GAS_VENTING_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 17, c17_s_y);
  c17_t_y = NULL;
  sf_mex_assign(&c17_t_y, sf_mex_create("y",
    &chartInstance->c17_is_active_LDIFF_MONITORING_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 18, c17_t_y);
  c17_u_y = NULL;
  sf_mex_assign(&c17_u_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 19, c17_u_y);
  c17_v_y = NULL;
  sf_mex_assign(&c17_v_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 20, c17_v_y);
  c17_w_y = NULL;
  sf_mex_assign(&c17_w_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 21, c17_w_y);
  c17_x_y = NULL;
  sf_mex_assign(&c17_x_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 22, c17_x_y);
  c17_y_y = NULL;
  sf_mex_assign(&c17_y_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO, 3, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 23, c17_y_y);
  c17_ab_y = NULL;
  sf_mex_assign(&c17_ab_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 24, c17_ab_y);
  c17_bb_y = NULL;
  sf_mex_assign(&c17_bb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 25, c17_bb_y);
  c17_cb_y = NULL;
  sf_mex_assign(&c17_cb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 26, c17_cb_y);
  c17_db_y = NULL;
  sf_mex_assign(&c17_db_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 27, c17_db_y);
  c17_eb_y = NULL;
  sf_mex_assign(&c17_eb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 28, c17_eb_y);
  c17_fb_y = NULL;
  sf_mex_assign(&c17_fb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 29, c17_fb_y);
  c17_gb_y = NULL;
  sf_mex_assign(&c17_gb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 30, c17_gb_y);
  c17_hb_y = NULL;
  sf_mex_assign(&c17_hb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 31, c17_hb_y);
  c17_ib_y = NULL;
  sf_mex_assign(&c17_ib_y, sf_mex_create("y",
    &chartInstance->c17_is_active_FUEL_SHARING_GRU2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 32, c17_ib_y);
  c17_jb_y = NULL;
  sf_mex_assign(&c17_jb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_FUEL_SHARING_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 33, c17_jb_y);
  c17_kb_y = NULL;
  sf_mex_assign(&c17_kb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 34, c17_kb_y);
  c17_lb_y = NULL;
  sf_mex_assign(&c17_lb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 35, c17_lb_y);
  c17_mb_y = NULL;
  sf_mex_assign(&c17_mb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_GAS_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 36, c17_mb_y);
  c17_nb_y = NULL;
  sf_mex_assign(&c17_nb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 37, c17_nb_y);
  c17_ob_y = NULL;
  sf_mex_assign(&c17_ob_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_BLK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 38, c17_ob_y);
  c17_pb_y = NULL;
  sf_mex_assign(&c17_pb_y, sf_mex_create("y",
    &chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c17_y, 39, c17_pb_y);
  c17_qb_y = NULL;
  sf_mex_assign(&c17_qb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 40, c17_qb_y);
  c17_rb_y = NULL;
  sf_mex_assign(&c17_rb_y, sf_mex_create("y",
    &chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c17_y, 41, c17_rb_y);
  c17_sb_y = NULL;
  sf_mex_assign(&c17_sb_y, sf_mex_create("y",
    &chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 42, c17_sb_y);
  c17_tb_y = NULL;
  sf_mex_assign(&c17_tb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_VLAVE_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 43, c17_tb_y);
  c17_ub_y = NULL;
  sf_mex_assign(&c17_ub_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_VENTING_3_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 44, c17_ub_y);
  c17_vb_y = NULL;
  sf_mex_assign(&c17_vb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_VENTING_1_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 45, c17_vb_y);
  c17_wb_y = NULL;
  sf_mex_assign(&c17_wb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_GAS_VENTING_2_PRO, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 46, c17_wb_y);
  c17_xb_y = NULL;
  sf_mex_assign(&c17_xb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_INERT_GAS_PURGING_1_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 47, c17_xb_y);
  c17_yb_y = NULL;
  sf_mex_assign(&c17_yb_y, sf_mex_create("y",
    &chartInstance->c17_is_active_INERT_GAS_PURGING_2_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 48, c17_yb_y);
  c17_ac_y = NULL;
  sf_mex_assign(&c17_ac_y, sf_mex_create("y",
    &chartInstance->c17_is_active_FUEL_GAS_PURGING_GRU, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 49, c17_ac_y);
  c17_bc_y = NULL;
  sf_mex_assign(&c17_bc_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_GRU, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 50, c17_bc_y);
  c17_cc_y = NULL;
  sf_mex_assign(&c17_cc_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 51, c17_cc_y);
  c17_dc_y = NULL;
  sf_mex_assign(&c17_dc_y, sf_mex_create("y",
    &chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c17_y, 52, c17_dc_y);
  c17_ec_y = NULL;
  sf_mex_assign(&c17_ec_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO, 3, 0U, 0U, 0U,
    0), false);
  sf_mex_setcell(c17_y, 53, c17_ec_y);
  c17_fc_y = NULL;
  sf_mex_assign(&c17_fc_y, sf_mex_create("y",
    &chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 54, c17_fc_y);
  c17_gc_y = NULL;
  sf_mex_assign(&c17_gc_y, sf_mex_create("y",
    &chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK, 3, 0U, 0U, 0U, 0),
                false);
  sf_mex_setcell(c17_y, 55, c17_gc_y);
  sf_mex_setcell(c17_y, 56, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_MODE_G_GRU));
  sf_mex_setcell(c17_y, 57, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_MODE_G_PRO));
  sf_mex_setcell(c17_y, 58, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO));
  sf_mex_setcell(c17_y, 59, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_PRO));
  sf_mex_setcell(c17_y, 60, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_PR_MIN_PRO));
  sf_mex_setcell(c17_y, 61, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_b_is_PRO));
  sf_mex_setcell(c17_y, 62, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO));
  sf_mex_setcell(c17_y, 63, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU));
  sf_mex_setcell(c17_y, 64, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_LDIFF_MONITORING_GRU));
  sf_mex_setcell(c17_y, 65, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO));
  sf_mex_setcell(c17_y, 66, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO));
  sf_mex_setcell(c17_y, 67, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO));
  sf_mex_setcell(c17_y, 68, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO));
  sf_mex_setcell(c17_y, 69, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO));
  sf_mex_setcell(c17_y, 70, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU));
  sf_mex_setcell(c17_y, 71, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO));
  sf_mex_setcell(c17_y, 72, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO));
  sf_mex_setcell(c17_y, 73, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU));
  sf_mex_setcell(c17_y, 74, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_PRO));
  sf_mex_setcell(c17_y, 75, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_GRU));
  sf_mex_setcell(c17_y, 76, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_SHARING_GRU2));
  sf_mex_setcell(c17_y, 77, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_SHARING_PRO));
  sf_mex_setcell(c17_y, 78, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO));
  sf_mex_setcell(c17_y, 79, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_GAS_PRO));
  sf_mex_setcell(c17_y, 80, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_GAS_GRU));
  sf_mex_setcell(c17_y, 81, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO));
  sf_mex_setcell(c17_y, 82, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK));
  sf_mex_setcell(c17_y, 83, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO));
  sf_mex_setcell(c17_y, 84, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK));
  sf_mex_setcell(c17_y, 85, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO));
  sf_mex_setcell(c17_y, 86, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VENTING_3_PRO));
  sf_mex_setcell(c17_y, 87, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VENTING_3_GRU));
  sf_mex_setcell(c17_y, 88, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VENTING_1_GRU));
  sf_mex_setcell(c17_y, 89, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_INERT_GAS_PURGING_1_PRO));
  sf_mex_setcell(c17_y, 90, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VENTING_1_PRO));
  sf_mex_setcell(c17_y, 91, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_GAS_VENTING_2_PRO));
  sf_mex_setcell(c17_y, 92, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU));
  sf_mex_setcell(c17_y, 93, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU));
  sf_mex_setcell(c17_y, 94, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_b_is_GAS_VENTING_2_PRO));
  sf_mex_setcell(c17_y, 95, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_GAS_PURGING_GRU));
  sf_mex_setcell(c17_y, 96, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_INERT_GAS_PURGING_2_PRO));
  sf_mex_setcell(c17_y, 97, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_FUEL_GAS_PURGING_PRO));
  sf_mex_setcell(c17_y, 98, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU));
  sf_mex_setcell(c17_y, 99, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO));
  sf_mex_setcell(c17_y, 100, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK));
  sf_mex_setcell(c17_y, 101, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO));
  sf_mex_setcell(c17_y, 102, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO));
  sf_mex_setcell(c17_y, 103, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO));
  sf_mex_setcell(c17_y, 104, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK));
  c17_hc_y = NULL;
  sf_mex_assign(&c17_hc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i14, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 105, c17_hc_y);
  c17_ic_y = NULL;
  sf_mex_assign(&c17_ic_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i12, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 106, c17_ic_y);
  sf_mex_setcell(c17_y, 107, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i6));
  c17_jc_y = NULL;
  sf_mex_assign(&c17_jc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 108, c17_jc_y);
  c17_kc_y = NULL;
  sf_mex_assign(&c17_kc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i13, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 109, c17_kc_y);
  c17_lc_y = NULL;
  sf_mex_assign(&c17_lc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 110, c17_lc_y);
  c17_mc_y = NULL;
  sf_mex_assign(&c17_mc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 111, c17_mc_y);
  sf_mex_setcell(c17_y, 112, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i3));
  c17_nc_y = NULL;
  sf_mex_assign(&c17_nc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 113, c17_nc_y);
  c17_oc_y = NULL;
  sf_mex_assign(&c17_oc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i7, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 114, c17_oc_y);
  sf_mex_setcell(c17_y, 115, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i15));
  sf_mex_setcell(c17_y, 116, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i16));
  sf_mex_setcell(c17_y, 117, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i17));
  sf_mex_setcell(c17_y, 118, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i18));
  sf_mex_setcell(c17_y, 119, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i19));
  sf_mex_setcell(c17_y, 120, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i20));
  sf_mex_setcell(c17_y, 121, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i9));
  c17_pc_y = NULL;
  sf_mex_assign(&c17_pc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i11, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 122, c17_pc_y);
  c17_qc_y = NULL;
  sf_mex_assign(&c17_qc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i10, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 123, c17_qc_y);
  sf_mex_setcell(c17_y, 124, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i21));
  sf_mex_setcell(c17_y, 125, c17_emlrt_marshallOut(chartInstance,
    chartInstance->c17_temporalCounter_i22));
  c17_rc_y = NULL;
  sf_mex_assign(&c17_rc_y, sf_mex_create("y",
    &chartInstance->c17_temporalCounter_i8, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c17_y, 126, c17_rc_y);
  sf_mex_assign(&c17_st, c17_y, false);
  return c17_st;
}

static void set_sim_state_c17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_st)
{
  chartInstance->c17_doneDoubleBufferReInit = true;
  c17_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_st));
  chartInstance->c17_doSetSimStateSideEffects = 1U;
  c17_update_jit_animation_c17_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c17_st);
}

static void c17_initialize_debuginfo_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c17_sv[17] = { "FSM_MODE", "CPARA", "MEM_AI_FSR",
    "MEM_GAS_PR_BUILD_UP", "CMEM_PF_MP_RAMP", "EN_GAS_VALVE_2_CLOSE",
    "GAS_VALVE_2_CLOSE_TIME", "CMEM_AI_GAS_PR_REG_OUT", "REF_GAS_VALVE_2_CLOSE",
    "REF_CNT_GAS_VALVE_2_CLOSE", "GAS_VALVE_2_OPEN_TIME",
    "GAS_VALVE_2_STOP_TIME", "EN_GAS_PR_MIN", "GAS_PR_MIN_TIME",
    "REF_GAS_PR_MIN", "GAS_PR_NORMAL_TIME", "GAS_PR_STOP_TIME" };

  int32_T c17_i;
  int32_T c17_i1;
  uint32_T c17_uv[17];
  uint32_T c17_uv1[17];
  void *c17_rv[17];
  void *c17_rv1[17];
  void *c17_rv2[17];
  c17_rv[0] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[1] = (void *)&c17_sf_marshallIn_matrix5000_real_T;
  c17_rv[2] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[3] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[4] = (void *)&c17_sf_marshallIn_uint8_T;
  c17_rv[5] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[6] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[7] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[8] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[9] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[10] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[11] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[12] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[13] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[14] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[15] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv[16] = (void *)&c17_sf_marshallIn_real_T;
  c17_rv1[0] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[1] = (void *)&c17_sf_marshallOut_matrix5000_real_T;
  c17_rv1[2] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[3] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[4] = (void *)&c17_sf_marshallOut_uint8_T;
  c17_rv1[5] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[6] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[7] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[8] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[9] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[10] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[11] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[12] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[13] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[14] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[15] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv1[16] = (void *)&c17_sf_marshallOut_real_T;
  c17_rv2[0] = (void *)chartInstance->c17_FSM_MODE;
  c17_rv2[1] = (void *)chartInstance->c17_CPARA;
  c17_rv2[2] = (void *)chartInstance->c17_MEM_AI_FSR;
  c17_rv2[3] = (void *)chartInstance->c17_MEM_GAS_PR_BUILD_UP;
  c17_rv2[4] = (void *)chartInstance->c17_CMEM_PF_MP_RAMP;
  c17_rv2[5] = (void *)chartInstance->c17_EN_GAS_VALVE_2_CLOSE;
  c17_rv2[6] = (void *)chartInstance->c17_GAS_VALVE_2_CLOSE_TIME;
  c17_rv2[7] = (void *)chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT;
  c17_rv2[8] = (void *)chartInstance->c17_REF_GAS_VALVE_2_CLOSE;
  c17_rv2[9] = (void *)chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE;
  c17_rv2[10] = (void *)chartInstance->c17_GAS_VALVE_2_OPEN_TIME;
  c17_rv2[11] = (void *)chartInstance->c17_GAS_VALVE_2_STOP_TIME;
  c17_rv2[12] = (void *)chartInstance->c17_EN_GAS_PR_MIN;
  c17_rv2[13] = (void *)chartInstance->c17_GAS_PR_MIN_TIME;
  c17_rv2[14] = (void *)chartInstance->c17_REF_GAS_PR_MIN;
  c17_rv2[15] = (void *)chartInstance->c17_GAS_PR_NORMAL_TIME;
  c17_rv2[16] = (void *)chartInstance->c17_GAS_PR_STOP_TIME;
  for (c17_i = 0; c17_i < 17; c17_i++) {
    c17_uv[c17_i] = 0U;
  }

  for (c17_i1 = 0; c17_i1 < 17; c17_i1++) {
    c17_uv1[c17_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c17_RuntimeVar, 0U, 17U,
    c17_sv, c17_uv, &c17_rv2[0U], &c17_rv1[0U], &c17_rv[0U], c17_uv1);
}

static void initSimStructsc17_ECU_baseline_S(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static void c17_enter_internal_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c17_is_active_GAS_PR_MIN_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[48U] = 1U;
  chartInstance->c17_is_GAS_PR_MIN_PRO = c17_b_IN_INIT;
  *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                    *chartInstance->c17_OUT_GAS_PR_MIN);
  chartInstance->c17_is_active_GAS_VALVE_2_CLOSE_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[35U] = 1U;
  chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_d_IN_INIT;
  chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = 0U;
  covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 651U, (real_T)
                    chartInstance->c17_CNT_GAS_VALVE_2_CLOSE);
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[276U] = 1U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_XFER_DIESEL_TO_GAS_INIT;
  c17_enter_atomic_XFER_DIESEL_TO_GAS_INIT(chartInstance);
  chartInstance->c17_is_active_FUEL_MODE_G_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[0U] = 1U;
  chartInstance->c17_is_FUEL_MODE_G_GRU = c17_b_IN_INIT;
  chartInstance->c17_is_active_STEP_XFER_GAS_VENTING_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[55U] = 1U;
  chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_INIT;
  chartInstance->c17_is_active_LDIFF_MONITORING_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[67U] = 1U;
  chartInstance->c17_is_LDIFF_MONITORING_GRU = c17_IN_INIT;
  chartInstance->c17_temporalCounter_i14 = 0U;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1 = 1U;
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[79U] = 1U;
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_b_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP[90] = false;
  sECU_baseline_SLocalData.m_m_STEP[91] = false;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[95U] = 1U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_IN_XFER_FSM_TO_DIESEL_INIT;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL = false;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_BLK = 1U;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[135U] = 1U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG = false;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK = 1U;
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[116U] = 1U;
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_c_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG = false;
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[110U] = 1U;
  chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_XFER_GAS_TO_FSM_INIT;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED = false;
  chartInstance->c17_is_active_FUEL_SHARING_GRU2 = 1U;
  chartInstance->c17_JITTransitionAnimation[136U] = 1U;
  chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_b_IN_INIT;
  *chartInstance->c17_MEM_AI_FSR = 0.0;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_BLK = 1U;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[158U] = 1U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_READY;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG = false;
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[175U] = 1U;
  chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_XFER_GAS_TO_FSM_INIT;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1 = false;
  chartInstance->c17_is_active_GAS_VLAVE_GRU = 1U;
  chartInstance->c17_is_active_FUEL_GAS_PURGING_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[270U] = 1U;
  chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_b_IN_INIT;
  sECU_baseline_SLocalData.m_m_STEP[25] = false;
  chartInstance->c17_is_active_GAS_VENTING_3_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[207U] = 1U;
  chartInstance->c17_is_GAS_VENTING_3_GRU = c17_b_IN_INIT;
  chartInstance->c17_is_active_GAS_VENTING_2_PRO = 1U;
  chartInstance->c17_JITTransitionAnimation[257U] = 1U;
  chartInstance->c17_is_GAS_VENTING_2_PRO = c17_b_IN_INIT;
  chartInstance->c17_is_active_INERT_GAS_PURGING_1_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[233U] = 1U;
  chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_c_IN_INIT;
  chartInstance->c17_is_active_INERT_GAS_PURGING_2_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[246U] = 1U;
  chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_c_IN_INIT;
  chartInstance->c17_is_active_GAS_VENTING_1_GRU = 1U;
  chartInstance->c17_JITTransitionAnimation[217U] = 1U;
  chartInstance->c17_is_GAS_VENTING_1_GRU = c17_b_IN_INIT;
}

static void c17_GAS_PR_MIN_PRO(SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_g_out;
  boolean_T c17_g_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_out;
  boolean_T c17_h_temp;
  boolean_T c17_i_temp;
  boolean_T c17_j_temp;
  boolean_T c17_k_temp;
  boolean_T c17_l_temp;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_GAS_PR_MIN_PRO) {
   case c17_b_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 9, 0, c17_b_IN_CKECK);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      45U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 45U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      45U, 0U, *chartInstance->c17_EN_GAS_PR_MIN, 0.0, -1, 0U,
      *chartInstance->c17_EN_GAS_PR_MIN == 0.0) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[45U] = 1U;
      c17_guard1 = true;
    } else {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 40U,
        0, (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U);
      if (!c17_b_temp) {
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          40U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 40U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c17_d_temp = c17_b_temp;
      if (!c17_d_temp) {
        c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          40U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 40U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c17_f_temp = c17_d_temp;
      if (!c17_f_temp) {
        c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          40U, 3, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c17_h_temp = c17_f_temp;
      if (!c17_h_temp) {
        c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          40U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 40U, 0U, c17_h_temp != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[40U] = 1U;
        c17_guard1 = true;
      } else {
        switch (chartInstance->c17_b_is_PRO) {
         case c17_IN_ACTION_1:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 0,
                            c17_IN_ACTION_1);
          sf_temporal_value_range_check_min(chartInstance->S, 4365U, (real_T)
            (uint32_T)(*chartInstance->c17_GAS_PR_NORMAL_TIME * TICK_50), 0.0);
          c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            46U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
          if (c17_j_temp) {
            c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              46U, 1, (chartInstance->c17_temporalCounter_i22 >= (uint32_T)
                       (*chartInstance->c17_GAS_PR_NORMAL_TIME * TICK_50)) != 0U);
          }

          c17_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 46U, 0U, c17_j_temp != 0U);
          if (c17_f_out) {
            chartInstance->c17_JITTransitionAnimation[46U] = 1U;
            chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_b_is_PRO = c17_IN_ACTION_2;
            chartInstance->c17_temporalCounter_i22 = 0U;
            *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
            covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                              *chartInstance->c17_OUT_GAS_PR_MIN);
          }
          break;

         case c17_IN_ACTION_2:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 0,
                            c17_IN_ACTION_2);
          sf_temporal_value_range_check_min(chartInstance->S, 4359U, (real_T)
            (uint32_T)(*chartInstance->c17_GAS_PR_STOP_TIME * TICK_50), 0.0);
          c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            41U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
          if (c17_k_temp) {
            c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              41U, 1, (chartInstance->c17_temporalCounter_i22 >= (uint32_T)
                       (*chartInstance->c17_GAS_PR_STOP_TIME * TICK_50)) != 0U);
          }

          c17_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 41U, 0U, c17_k_temp != 0U);
          if (c17_g_out) {
            chartInstance->c17_JITTransitionAnimation[41U] = 1U;
            chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_b_is_PRO = c17_IN_READY;
            *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
            covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                              *chartInstance->c17_OUT_GAS_PR_MIN);
          }
          break;

         case c17_IN_DELAY:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 0,
                            c17_IN_DELAY);
          c17_d = muDoubleScalarAbs
            (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
             (chartInstance->S, 4352U, 7, 3, 64U, (int32_T)AI_GAS_PR_ENG_IN, 0,
              119)] - *chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT);
          c17_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 38U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 38U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               38U, 0U, c17_d, *chartInstance->c17_REF_GAS_PR_MIN, -1, 2U, c17_d
               < *chartInstance->c17_REF_GAS_PR_MIN) != 0U) != 0U);
          if (c17_d_out) {
            chartInstance->c17_JITTransitionAnimation[38U] = 1U;
            chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_b_is_PRO = c17_IN_READY;
            *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
            covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                              *chartInstance->c17_OUT_GAS_PR_MIN);
          } else {
            sf_temporal_value_range_check_min(chartInstance->S, 4353U, (real_T)
              (uint32_T)(*chartInstance->c17_GAS_PR_MIN_TIME * TICK_50), 0.0);
            c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              39U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
            if (c17_l_temp) {
              c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 39U, 1, (chartInstance->c17_temporalCounter_i22 >= (uint32_T)
                             (*chartInstance->c17_GAS_PR_MIN_TIME * TICK_50)) !=
                0U);
            }

            c17_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 39U, 0U, c17_l_temp != 0U);
            if (c17_h_out) {
              chartInstance->c17_JITTransitionAnimation[39U] = 1U;
              chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_b_is_PRO = c17_IN_ACTION_1;
              chartInstance->c17_temporalCounter_i22 = 0U;
              *chartInstance->c17_OUT_GAS_PR_MIN = 1U;
              covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)*
                                chartInstance->c17_OUT_GAS_PR_MIN);
            }
          }
          break;

         case c17_IN_READY:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 0,
                            c17_IN_READY);
          c17_d1 = muDoubleScalarAbs
            (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
             (chartInstance->S, 4367U, 7, 3, 64U, (int32_T)AI_GAS_PR_ENG_IN, 0,
              119)] - *chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT);
          c17_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 47U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 47U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               47U, 0U, c17_d1, *chartInstance->c17_REF_GAS_PR_MIN, -1, 5U,
               c17_d1 >= *chartInstance->c17_REF_GAS_PR_MIN) != 0U) != 0U);
          if (c17_e_out) {
            chartInstance->c17_JITTransitionAnimation[47U] = 1U;
            chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_b_is_PRO = c17_IN_DELAY;
            chartInstance->c17_temporalCounter_i22 = 0U;
          }
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c17_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 9, 0, c17_b_IN_INIT);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 44U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      44U, 0U, *chartInstance->c17_EN_GAS_PR_MIN, 1.0, -1, 0U,
      *chartInstance->c17_EN_GAS_PR_MIN == 1.0) != 0U);
    if (c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 44U, 1,
        (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c17_c_temp = c17_temp;
    if (c17_c_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 44U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 44U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      if (!c17_e_temp) {
        c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          44U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 44U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c17_g_temp = c17_e_temp;
      if (!c17_g_temp) {
        c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          44U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c17_i_temp = c17_g_temp;
      if (!c17_i_temp) {
        c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          44U, 5, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c17_c_temp = !c17_i_temp;
    }

    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      44U, 0U, c17_c_temp != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[44U] = 1U;
      chartInstance->c17_is_GAS_PR_MIN_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_PR_MIN_PRO = c17_b_IN_CKECK;
      chartInstance->c17_is_active_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[42U] = 1U;
      chartInstance->c17_b_is_PRO = c17_IN_READY;
      *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
      covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                        *chartInstance->c17_OUT_GAS_PR_MIN);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 9, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_GAS_PR_MIN_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    switch (chartInstance->c17_b_is_PRO) {
     case c17_IN_ACTION_1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 1,
                        c17_IN_ACTION_1);
      chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_ACTION_2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 1,
                        c17_IN_ACTION_2);
      chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_DELAY:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 1,
                        c17_IN_DELAY);
      chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_READY:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 1,
                        c17_IN_READY);
      chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 11, 1, 0);
      chartInstance->c17_b_is_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_active_PRO = 0U;
    chartInstance->c17_is_GAS_PR_MIN_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_GAS_PR_MIN_PRO = c17_b_IN_INIT;
    *chartInstance->c17_OUT_GAS_PR_MIN = 0U;
    covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 664U, (real_T)
                      *chartInstance->c17_OUT_GAS_PR_MIN);
  }
}

static void c17_GAS_VALVE_2_CLOSE_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  int32_T c17_i;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_covSaturation;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_g_out;
  boolean_T c17_g_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_out;
  boolean_T c17_h_temp;
  boolean_T c17_i_out;
  boolean_T c17_i_temp;
  boolean_T c17_j_temp;
  boolean_T c17_k_temp;
  boolean_T c17_l_temp;
  boolean_T c17_m_temp;
  boolean_T c17_n_temp;
  boolean_T c17_o_temp;
  boolean_T c17_out;
  boolean_T c17_p_temp;
  boolean_T c17_q_temp;
  boolean_T c17_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO) {
   case c17_IN_ACTION_3:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 17, 0,
                      c17_IN_ACTION_3);
    chartInstance->c17_JITTransitionAnimation[31U] = 1U;
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_d_IN_INIT;
    chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = 0U;
    covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 651U, (real_T)
                      chartInstance->c17_CNT_GAS_VALVE_2_CLOSE);
    break;

   case c17_IN_ACTION_4:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 17, 0,
                      c17_IN_ACTION_4);
    chartInstance->c17_JITTransitionAnimation[37U] = 1U;
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_d_IN_INIT;
    chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = 0U;
    covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 651U, (real_T)
                      chartInstance->c17_CNT_GAS_VALVE_2_CLOSE);
    break;

   case c17_IN_CKECK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 17, 0, c17_IN_CKECK);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 34U, 0,
      (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 34U, 1,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 34U, 0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U,
        (int32_T)sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c17_c_temp = c17_temp;
    if (!c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 34U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 34U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c17_f_temp = c17_c_temp;
    if (!c17_f_temp) {
      c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 34U,
        3, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c17_h_temp = c17_f_temp;
    if (!c17_h_temp) {
      c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 34U,
        4, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    }

    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      34U, 0U, c17_h_temp != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[34U] = 1U;
      c17_guard1 = true;
    } else {
      c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 43U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 43U, 0U,
         *chartInstance->c17_EN_GAS_VALVE_2_CLOSE, 0.0, -1, 0U,
         *chartInstance->c17_EN_GAS_VALVE_2_CLOSE == 0.0) != 0U);
      if (c17_j_temp) {
        c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          43U, 1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      }

      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 43U, 0U, c17_j_temp != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[43U] = 1U;
        c17_exit_internal_CKECK(chartInstance);
        chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_ACTION_4;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          4335U, 14, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)OPEN;
      } else {
        c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          33U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 33U, 0U,
           *chartInstance->c17_EN_GAS_VALVE_2_CLOSE, 0.0, -1, 0U,
           *chartInstance->c17_EN_GAS_VALVE_2_CLOSE == 0.0) != 0U);
        if (c17_k_temp) {
          c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            33U, 1, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
          if (!c17_l_temp) {
            c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              33U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
          }

          c17_k_temp = c17_l_temp;
        }

        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 33U, 0U, c17_k_temp != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[33U] = 1U;
          c17_guard1 = true;
        } else {
          switch (chartInstance->c17_is_PRO) {
           case c17_IN_ACTION_1:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 0,
                              c17_IN_ACTION_1);
            sf_temporal_value_range_check_min(chartInstance->S, 4331U, (real_T)
              (uint32_T)(*chartInstance->c17_GAS_VALVE_2_OPEN_TIME * TICK_50),
              0.0);
            c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              29U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
            if (c17_m_temp) {
              c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 29U, 1, (chartInstance->c17_temporalCounter_i21 >= (uint32_T)
                             (*chartInstance->c17_GAS_VALVE_2_OPEN_TIME *
                              TICK_50)) != 0U);
            }

            c17_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 29U, 0U, c17_m_temp != 0U);
            if (c17_e_out) {
              chartInstance->c17_JITTransitionAnimation[29U] = 1U;
              chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_PRO = c17_IN_ACTION_2;
              chartInstance->c17_temporalCounter_i21 = 0U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 4336U, 14, 3, 143U, (int32_T)DO_GAS_VALVE_2,
                 0, 89)] = (boolean_T)OPEN;
              c17_i = c17__s32_add__(chartInstance, (int32_T)
                chartInstance->c17_CNT_GAS_VALVE_2_CLOSE, 1, 0, 4336U, 40, 23);
              c17_covSaturation = false;
              if (c17_i < 0) {
                c17_i = 0;
                sf_data_saturate_error(chartInstance->S, 4336U, 40, 23);
              } else {
                if (c17_i > 65535) {
                  c17_i = 65535;
                  sf_data_saturate_error(chartInstance->S, 4336U, 40, 23);
                }

                covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 23,
                  0, 0, c17_covSaturation);
              }

              chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = (uint16_T)c17_i;
              covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 651U, (real_T)
                                chartInstance->c17_CNT_GAS_VALVE_2_CLOSE);
            }
            break;

           case c17_IN_ACTION_2:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 0,
                              c17_IN_ACTION_2);
            sf_temporal_value_range_check_min(chartInstance->S, 4338U, (real_T)
              (uint32_T)(*chartInstance->c17_GAS_VALVE_2_STOP_TIME * TICK_50),
              0.0);
            c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              30U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
            if (c17_n_temp) {
              c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 30U, 1, (chartInstance->c17_temporalCounter_i21 >= (uint32_T)
                             (*chartInstance->c17_GAS_VALVE_2_STOP_TIME *
                              TICK_50)) != 0U);
            }

            c17_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 30U, 0U, c17_n_temp != 0U);
            if (c17_f_out) {
              chartInstance->c17_JITTransitionAnimation[30U] = 1U;
              chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_PRO = c17_IN_READY;
            }
            break;

           case c17_IN_DELAY:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 0,
                              c17_IN_DELAY);
            c17_d = muDoubleScalarAbs
              (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4328U, 9, 3, 64U, (int32_T)AI_GAS_PR_ENG_IN, 0,
                119)] - *chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT);
            c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              27U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 27U, 0U, c17_d,
               *chartInstance->c17_REF_GAS_VALVE_2_CLOSE, -1, 5U, c17_d >=
               *chartInstance->c17_REF_GAS_VALVE_2_CLOSE) != 0U);
            if (c17_o_temp) {
              c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 27U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 27U, 1U,
                 *chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE, (real_T)
                 chartInstance->c17_CNT_GAS_VALVE_2_CLOSE, -1, 4U,
                 *chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE > (real_T)
                 chartInstance->c17_CNT_GAS_VALVE_2_CLOSE) != 0U);
            }

            c17_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 27U, 0U, (!c17_o_temp) !=
               0U);
            if (c17_g_out) {
              chartInstance->c17_JITTransitionAnimation[27U] = 1U;
              chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_PRO = c17_IN_READY;
            } else {
              sf_temporal_value_range_check_min(chartInstance->S, 4324U, (real_T)
                (uint32_T)(*chartInstance->c17_GAS_VALVE_2_CLOSE_TIME * TICK_50),
                0.0);
              c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 26U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) !=
                0U);
              if (c17_q_temp) {
                c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                  5U, 26U, 1, (chartInstance->c17_temporalCounter_i21 >=
                               (uint32_T)
                               (*chartInstance->c17_GAS_VALVE_2_CLOSE_TIME *
                                TICK_50)) != 0U);
              }

              c17_i_out = covrtTransitionDecUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 26U, 0U, c17_q_temp != 0U);
              if (c17_i_out) {
                chartInstance->c17_JITTransitionAnimation[26U] = 1U;
                chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
                chartInstance->c17_is_PRO = c17_IN_ACTION_1;
                chartInstance->c17_temporalCounter_i21 = 0U;
                sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                  (chartInstance->S, 4326U, 14, 3, 143U, (int32_T)DO_GAS_VALVE_2,
                   0, 89)] = (boolean_T)CLOSE;
              }
            }
            break;

           case c17_IN_READY:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 0,
                              c17_IN_READY);
            c17_d1 = muDoubleScalarAbs
              (sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
               (chartInstance->S, 4330U, 7, 3, 64U, (int32_T)AI_GAS_PR_ENG_IN, 0,
                119)] - *chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT);
            c17_p_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              28U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 28U, 0U, c17_d1,
               *chartInstance->c17_REF_GAS_VALVE_2_CLOSE, -1, 5U, c17_d1 >=
               *chartInstance->c17_REF_GAS_VALVE_2_CLOSE) != 0U);
            if (c17_p_temp) {
              c17_p_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 28U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 28U, 1U,
                 *chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE, (real_T)
                 chartInstance->c17_CNT_GAS_VALVE_2_CLOSE, -1, 4U,
                 *chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE > (real_T)
                 chartInstance->c17_CNT_GAS_VALVE_2_CLOSE) != 0U);
            }

            c17_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 28U, 0U, c17_p_temp != 0U);
            if (c17_h_out) {
              chartInstance->c17_JITTransitionAnimation[28U] = 1U;
              chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_PRO = c17_IN_DELAY;
              chartInstance->c17_temporalCounter_i21 = 0U;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
      }
    }
    break;

   case c17_d_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 17, 0, c17_d_IN_INIT);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 36U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      36U, 0U, *chartInstance->c17_EN_GAS_VALVE_2_CLOSE, 1.0, -1, 0U,
      *chartInstance->c17_EN_GAS_VALVE_2_CLOSE == 1.0) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 36U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c17_d_temp = c17_b_temp;
    if (c17_d_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 36U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 36U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      if (!c17_e_temp) {
        c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          36U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 36U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c17_g_temp = c17_e_temp;
      if (!c17_g_temp) {
        c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          36U, 4, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
      }

      c17_i_temp = c17_g_temp;
      if (!c17_i_temp) {
        c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          36U, 5, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
      }

      c17_d_temp = !c17_i_temp;
    }

    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      36U, 0U, c17_d_temp != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[36U] = 1U;
      chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_CKECK;
      chartInstance->c17_b_is_active_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[32U] = 1U;
      chartInstance->c17_is_PRO = c17_IN_READY;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 17, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    c17_exit_internal_CKECK(chartInstance);
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_IN_ACTION_3;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      4342U, 14, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
  }
}

static void c17_exit_internal_CKECK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  switch (chartInstance->c17_is_PRO) {
   case c17_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 1,
                      c17_IN_ACTION_1);
    chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_ACTION_2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 1,
                      c17_IN_ACTION_2);
    chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 1, c17_IN_DELAY);
    chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_READY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 1, c17_IN_READY);
    chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 21, 1, 0);
    chartInstance->c17_is_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  chartInstance->c17_b_is_active_PRO = 0U;
}

static void c17_XFER_DIESEL_TO_GAS_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  uint32_T c17_u1;
  uint32_T c17_u2;
  uint8_T c17_u;
  boolean_T c17_b_covSaturation;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_covSaturation;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_covSaturation;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_g_out;
  boolean_T c17_g_temp;
  boolean_T c17_guard1;
  boolean_T c17_guard2;
  boolean_T c17_h_out;
  boolean_T c17_h_temp;
  boolean_T c17_i_temp;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  c17_guard2 = false;
  switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU) {
   case c17_IN_ACT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0, c17_IN_ACT);
    sf_temporal_value_range_check_min(chartInstance->S, 5943U, 4.0, 0.0);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 279U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 279U,
        1, (chartInstance->c17_temporalCounter_i8 >= 4) != 0U);
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      279U, 0U, c17_b_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[279U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU =
        c17_IN_XFER_DIESEL_TO_GAS_INIT;
      c17_enter_atomic_XFER_DIESEL_TO_GAS_INIT(chartInstance);
    }
    break;

   case c17_IN_ACT_DIESEL:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0,
                      c17_IN_ACT_DIESEL);
    chartInstance->c17_JITTransitionAnimation[343U] = 1U;
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      344U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 344U, 0,
      (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[344U] = 1U;
      chartInstance->c17_JITTransitionAnimation[346U] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_PILOT_INJECTION_CTRL] =
        1U;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 1U;
      c17_guard1 = true;
    } else {
      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 345U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        345U, 0, (sECU_baseline_SLocalData.m_m_MODE != DIESEL) != 0U) != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[345U] = 1U;
        chartInstance->c17_JITTransitionAnimation[347U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_PILOT_INJECTION_CTRL]
          = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 0U;
        c17_guard1 = true;
      }
    }
    break;

   case c17_IN_STATE2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0, c17_IN_STATE2);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 280U, 0,
      (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 280U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c17_c_temp = c17_temp;
    if (!c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 280U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 280U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) !=
        0U);
    }

    c17_e_temp = c17_c_temp;
    if (!c17_e_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 280U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 280U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
        0U);
    }

    c17_g_temp = c17_e_temp;
    if (!c17_g_temp) {
      c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 280U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 280U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG) != 0U);
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      280U, 0U, (!c17_g_temp) != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[280U] = 1U;
      c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 340U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        340U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 340U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
      if (c17_f_out) {
        chartInstance->c17_JITTransitionAnimation[340U] = 1U;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_ACT;
        chartInstance->c17_temporalCounter_i8 = 0U;
        c17_enter_atomic_ACT(chartInstance);
      } else {
        c17_h_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 341U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          341U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 341U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
        if (c17_h_out) {
          chartInstance->c17_JITTransitionAnimation[341U] = 1U;
          chartInstance->c17_JITTransitionAnimation[342U] = 1U;
          chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_ACT_DIESEL;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 2U;
          sECU_baseline_SLocalData.m_m_LSTART_REF_SPEED =
            (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 6122U, 102, 5, 0U, (int32_T)DEF_IDLE_SPEED, 0,
             4999)];
          c17_d1 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 6122U, 154, 5, 0U, (int32_T)
                          DEF_IDLE_SPEED, 0, 4999)]);
          c17_b_covSaturation = false;
          if (c17_d1 < 4.294967296E+9) {
            if (c17_d1 >= 0.0) {
              c17_u1 = (uint32_T)c17_d1;
            } else {
              c17_b_covSaturation = true;
              c17_u1 = 0U;
              sf_data_saturate_error(chartInstance->S, 6122U, 154, 5);
            }
          } else if (c17_d1 >= 4.294967296E+9) {
            c17_b_covSaturation = true;
            c17_u1 = MAX_uint32_T;
            sf_data_saturate_error(chartInstance->S, 6122U, 154, 5);
          } else {
            c17_u1 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 78, 0, 0,
            c17_b_covSaturation);
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_DIESEL_SPEED_SET] =
            c17_u1;
          c17_d2 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                         (chartInstance->S, 6122U, 208, 5, 0U, (int32_T)
                          DEF_IDLE_SPEED_RATE, 0, 4999)]);
          c17_c_covSaturation = false;
          if (c17_d2 < 4.294967296E+9) {
            if (c17_d2 >= 0.0) {
              c17_u2 = (uint32_T)c17_d2;
            } else {
              c17_c_covSaturation = true;
              c17_u2 = 0U;
              sf_data_saturate_error(chartInstance->S, 6122U, 208, 5);
            }
          } else if (c17_d2 >= 4.294967296E+9) {
            c17_c_covSaturation = true;
            c17_u2 = MAX_uint32_T;
            sf_data_saturate_error(chartInstance->S, 6122U, 208, 5);
          } else {
            c17_u2 = 0U;
          }

          covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 78, 1, 0,
            c17_c_covSaturation);
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_DIESEL_SPEED_RATE] =
            c17_u2;
        } else {
          c17_guard2 = true;
        }
      }
    } else {
      c17_guard2 = true;
    }
    break;

   case c17_IN_XFER_DIESEL_TO_GAS_BLK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0,
                      c17_IN_XFER_DIESEL_TO_GAS_BLK);
    c17_XFER_DIESEL_TO_GAS_BLK(chartInstance);
    break;

   case c17_IN_XFER_DIESEL_TO_GAS_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0,
                      c17_IN_XFER_DIESEL_TO_GAS_INIT);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      277U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 277U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      277U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS)
      != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[277U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU =
        c17_IN_XFER_DIESEL_TO_GAS_BLK;
      chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[282U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_XFER_DIESEL_TO_GAS;
      chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[302U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID;
      chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[314U] = 1U;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
        c17_b_IN_XFER_FSM_GAS_RAMP_RUN;
      chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 1U;
      chartInstance->c17_JITTransitionAnimation[323U] = 1U;
      chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
      chartInstance->c17_temporalCounter_i10 = 0U;
      c17_d = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                    (chartInstance->S, 6052U, 75, 5, 0U, (int32_T)
                     TIME_ACTUATOR_FILTER, 0, 4999)]);
      c17_covSaturation = false;
      if (c17_d < 256.0) {
        if (c17_d >= 0.0) {
          c17_u = (uint8_T)c17_d;
        } else {
          c17_covSaturation = true;
          c17_u = 0U;
          sf_data_saturate_error(chartInstance->S, 6052U, 75, 5);
        }
      } else if (c17_d >= 256.0) {
        c17_covSaturation = true;
        c17_u = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 6052U, 75, 5);
      } else {
        c17_u = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 82, 0, 0,
        c17_covSaturation);
      sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
        CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u,
        &chartInstance->c17_MEM_ACTUATOR[0],
        *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
      chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK = 1U;
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK =
        c17_IN_BUILD_UP_GAS_VALVE_1_OPEN_PRO;
      chartInstance->c17_JITTransitionAnimation[297U] = 1U;
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_BUILD_UP_GAS_VALVE_1_OPEN;
      if ((chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK == 1U) &&
          (!(chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK ==
             c17_IN_BUILD_UP_GAS_VALVE_1_OPEN_PRO))) {
        sf_state_inconsistency_error(chartInstance->S, 5988);
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 76, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard2) {
    c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 278U,
      0, (sECU_baseline_SLocalData.m_m_STEP_MODE == GAS) != 0U);
    if (!c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 278U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c17_f_temp = c17_d_temp;
    if (!c17_f_temp) {
      c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 278U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 278U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) !=
        0U);
    }

    c17_h_temp = c17_f_temp;
    if (!c17_h_temp) {
      c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 278U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 278U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
        0U);
    }

    c17_i_temp = c17_h_temp;
    if (!c17_i_temp) {
      c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 278U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 278U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG) != 0U);
    }

    c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      278U, 0U, c17_i_temp != 0U);
    if (c17_g_out) {
      chartInstance->c17_JITTransitionAnimation[278U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU =
        c17_IN_XFER_DIESEL_TO_GAS_INIT;
      c17_enter_atomic_XFER_DIESEL_TO_GAS_INIT(chartInstance);
    }
  }

  if (c17_guard1) {
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_ACT;
    chartInstance->c17_temporalCounter_i8 = 0U;
    c17_enter_atomic_ACT(chartInstance);
  }
}

static void c17_enter_atomic_ACT(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  sECU_baseline_SLocalData.m_m_LIF_DEBUG[0] = 10.0;
  sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
  sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    85, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    112, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    139, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    171, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    202, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)OPEN;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    232, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    264, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    296, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5948U,
    337, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)CLOSE;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
}

static void c17_XFER_DIESEL_TO_GAS_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  uint32_T c17_u;
  uint32_T c17_u1;
  uint32_T c17_u2;
  uint8_T c17_u3;
  boolean_T c17_b_covSaturation;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_covSaturation;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_covSaturation;
  boolean_T c17_d_out;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_i_out;
  boolean_T c17_j_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
    281U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 281U, 0,
    (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
    281U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0,
    0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U) != 0U);
  if (c17_out) {
    chartInstance->c17_JITTransitionAnimation[281U] = 1U;
    switch (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO) {
     case c17_IN_BUILD_UP_GAS_VALVE_1_OPEN:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 1,
                        c17_IN_BUILD_UP_GAS_VALVE_1_OPEN);
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 1,
                        c17_IN_STATE1);
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 1,
                        c17_IN_STATE2);
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 1, 0);
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK =
      c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK = 0U;
    chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
      c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
    switch (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO) {
     case c17_IN_STATE_FSM:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 1,
                        c17_IN_STATE_FSM);
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_c_IN_STATE_GAS:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 1,
                        c17_c_IN_STATE_GAS);
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE_GAS1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 1,
                        c17_IN_STATE_GAS1);
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_b_IN_XFER_FSM_GAS_RAMP_RUN:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 1,
                        c17_b_IN_XFER_FSM_GAS_RAMP_RUN);
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 1, 0);
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 0U;
    switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO) {
     case c17_IN_CK_MODE:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1,
                        c17_IN_CK_MODE);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1,
                        c17_IN_STATE1);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1,
                        c17_IN_STATE2);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_b_IN_STATE3:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1,
                        c17_b_IN_STATE3);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1,
                        c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 1, 0);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = 0U;
    switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO) {
     case c17_IN_CK1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1, c17_IN_CK1);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_CK2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1, c17_IN_CK2);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_CK4:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1, c17_IN_CK4);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_CK5:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1, c17_IN_CK5);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_b_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_b_IN_STATE1);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_b_IN_STATE2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_b_IN_STATE2);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE3:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_STATE3);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE4:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_STATE4);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE5:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_STATE5);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE6:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_STATE6);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_STATE7:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_STATE7);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_XFER_DIESEL_TO_GAS:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1,
                        c17_IN_XFER_DIESEL_TO_GAS);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 1, 0);
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO = 0U;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_IN_STATE2;
  } else {
    c17_XFER_DIESEL_TO_GAS_PRO(chartInstance);
    switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO) {
     case c17_IN_CK_MODE:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0,
                        c17_IN_CK_MODE);
      chartInstance->c17_JITTransitionAnimation[305U] = 1U;
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 306U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 306U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_START, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_START) != 0U);
      if (!c17_temp) {
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 306U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 306U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
      }

      c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 306U, 0U, c17_temp != 0U);
      if (c17_d_out) {
        chartInstance->c17_JITTransitionAnimation[306U] = 1U;
        chartInstance->c17_JITTransitionAnimation[307U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
          2U;
        c17_d1 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 6015U, 58, 5, 0U, (int32_T)
                        DEF_IDLE_SPEED, 0, 4999)]);
        c17_b_covSaturation = false;
        if (c17_d1 < 4.294967296E+9) {
          if (c17_d1 >= 0.0) {
            c17_u2 = (uint32_T)c17_d1;
          } else {
            c17_b_covSaturation = true;
            c17_u2 = 0U;
            sf_data_saturate_error(chartInstance->S, 6015U, 58, 5);
          }
        } else if (c17_d1 >= 4.294967296E+9) {
          c17_b_covSaturation = true;
          c17_u2 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 6015U, 58, 5);
        } else {
          c17_u2 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 5, 307, 0, 0,
          c17_b_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_SET] =
          c17_u2;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_RATE] = 0U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1 = true;
      } else {
        chartInstance->c17_JITTransitionAnimation[308U] = 1U;
        chartInstance->c17_JITTransitionAnimation[309U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
          2U;
        c17_d = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
        c17_covSaturation = false;
        if (c17_d < 4.294967296E+9) {
          if (c17_d >= 0.0) {
            c17_u1 = (uint32_T)c17_d;
          } else {
            c17_covSaturation = true;
            c17_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 6017U, 56, 13);
          }
        } else if (c17_d >= 4.294967296E+9) {
          c17_covSaturation = true;
          c17_u1 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 6017U, 56, 13);
        } else {
          c17_u1 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 5, 309, 0, 0,
          c17_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_SET] =
          c17_u1;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_RATE] = 0U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1 = true;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] =
          13U;
      }

      chartInstance->c17_JITTransitionAnimation[310U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = c17_IN_STATE1;
      chartInstance->c17_temporalCounter_i9 = 0U;
      break;

     case c17_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0,
                        c17_IN_STATE1);
      sf_temporal_value_range_check_min(chartInstance->S, 6019U, (real_T)
        (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                   (chartInstance->S, 6019U, 0, 5, 0U, (int32_T)
                    TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50), 0.0);
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 311U,
        0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
      if (c17_b_temp) {
        c17_u = (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                           (chartInstance->S, 6019U, 6, 5, 0U, (int32_T)
                            TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50);
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          311U, 1, (chartInstance->c17_temporalCounter_i9 >= c17_u) != 0U);
      }

      c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 311U, 0U, c17_b_temp != 0U);
      if (c17_e_out) {
        chartInstance->c17_JITTransitionAnimation[311U] = 1U;
        c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 338U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          338U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 338U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
        if (c17_f_out) {
          chartInstance->c17_JITTransitionAnimation[338U] = 1U;
          chartInstance->c17_JITTransitionAnimation[312U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[75] = false;
          sECU_baseline_SLocalData.m_m_STEP[76] = true;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 3U;
          chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = c17_IN_STATE2;
        } else {
          c17_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 339U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 339U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               339U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START,
               1.0, 0, 0U, (int32_T)
               sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
          if (c17_h_out) {
            chartInstance->c17_JITTransitionAnimation[339U] = 1U;
            chartInstance->c17_JITTransitionAnimation[335U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP[75] = false;
            sECU_baseline_SLocalData.m_m_STEP[76] = true;
            sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
              = 10U;
            chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
              c17_b_IN_STATE3;
          }
        }
      }
      break;

     case c17_IN_STATE2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0,
                        c17_IN_STATE2);
      c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 313U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        313U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 313U, 0U,
         *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR, 0.5, -1, 2U,
         *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR < 0.5) != 0U) != 0U);
      if (c17_b_out) {
        chartInstance->c17_JITTransitionAnimation[313U] = 1U;
        chartInstance->c17_JITTransitionAnimation[303U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = false;
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED =
          true;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_STEP[27] = false;
        sECU_baseline_SLocalData.m_m_STEP[76] = false;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
          c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID;
      }
      break;

     case c17_b_IN_STATE3:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0,
                        c17_b_IN_STATE3);
      chartInstance->c17_JITTransitionAnimation[336U] = 1U;
      chartInstance->c17_JITTransitionAnimation[337U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED = true;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
      sECU_baseline_SLocalData.m_m_STEP[27] = false;
      sECU_baseline_SLocalData.m_m_STEP[76] = false;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID;
      break;

     case c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0,
                        c17_IN_XFER_DIESEL_TO_GAS_FUEL_PID);
      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 304U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        304U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 304U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID, 1.0, 0,
         0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID) != 0U)
        != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[304U] = 1U;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        sECU_baseline_SLocalData.m_m_STEP[27] = true;
        sECU_baseline_SLocalData.m_m_STEP[75] = true;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = c17_IN_CK_MODE;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 88, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    c17_XFER_FSM_GAS_RAMP_RUN_PRO(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 6051U, 1.0, 0.0);
    c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 325U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 325U,
        1, (chartInstance->c17_temporalCounter_i10 >= 1) != 0U);
    }

    c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      325U, 0U, c17_c_temp != 0U);
    if (c17_g_out) {
      chartInstance->c17_JITTransitionAnimation[325U] = 1U;
      chartInstance->c17_JITTransitionAnimation[324U] = 1U;
      chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
      chartInstance->c17_temporalCounter_i10 = 0U;
      c17_d2 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 6052U, 75, 5, 0U, (int32_T)
                      TIME_ACTUATOR_FILTER, 0, 4999)]);
      c17_c_covSaturation = false;
      if (c17_d2 < 256.0) {
        if (c17_d2 >= 0.0) {
          c17_u3 = (uint8_T)c17_d2;
        } else {
          c17_c_covSaturation = true;
          c17_u3 = 0U;
          sf_data_saturate_error(chartInstance->S, 6052U, 75, 5);
        }
      } else if (c17_d2 >= 256.0) {
        c17_c_covSaturation = true;
        c17_u3 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 6052U, 75, 5);
      } else {
        c17_u3 = 0U;
      }

      covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 82, 0, 0,
        c17_c_covSaturation);
      sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
        CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u3,
        &chartInstance->c17_MEM_ACTUATOR[0],
        *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
    }

    switch (chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO) {
     case c17_IN_BUILD_UP_GAS_VALVE_1_OPEN:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 0,
                        c17_IN_BUILD_UP_GAS_VALVE_1_OPEN);
      c17_i_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 299U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        299U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 299U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN)
        != 0U) != 0U);
      if (c17_i_out) {
        chartInstance->c17_JITTransitionAnimation[299U] = 1U;
        chartInstance->c17_JITTransitionAnimation[300U] = 1U;
        chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO = c17_IN_STATE1;
      }
      break;

     case c17_IN_STATE1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 0,
                        c17_IN_STATE1);
      c17_j_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 301U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        301U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 301U, 0U,
         *chartInstance->c17_MEM_GAS_PR_BUILD_UP, 1.0, -1, 0U,
         *chartInstance->c17_MEM_GAS_PR_BUILD_UP == 1.0) != 0U) != 0U);
      if (c17_j_out) {
        chartInstance->c17_JITTransitionAnimation[301U] = 1U;
        chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO = c17_IN_STATE2;
        sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
          6002U, 7, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)OPEN;
      }
      break;

     case c17_IN_STATE2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 0,
                        c17_IN_STATE2);
      chartInstance->c17_JITTransitionAnimation[298U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN = false;
      sECU_baseline_SLocalData.m_m_STEP[99] = true;
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_BUILD_UP_GAS_VALVE_1_OPEN;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 84, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO =
        c17_IN_NO_ACTIVE_CHILD;
      break;
    }
  }
}

static void c17_XFER_DIESEL_TO_GAS_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_g_out;
  boolean_T c17_g_temp;
  boolean_T c17_h_out;
  boolean_T c17_h_temp;
  boolean_T c17_i_temp;
  boolean_T c17_j_temp;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO) {
   case c17_IN_CK1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_CK1);
    sf_temporal_value_range_check_min(chartInstance->S, 6062U, 10.0, 0.0);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 329U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 329U,
        1, (chartInstance->c17_temporalCounter_i8 >= 10) != 0U);
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      329U, 0U, c17_b_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[329U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_CK4;
      sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)GAS;
      sECU_baseline_SLocalData.m_m_STEP[23] = false;
      sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = true;
    } else {
      c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 326U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 326U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST, 1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST == 1) != 0U);
      if (!c17_f_temp) {
        c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          326U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 326U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c17_g_temp = c17_f_temp;
      if (!c17_g_temp) {
        c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          326U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 326U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c17_h_temp = c17_g_temp;
      if (!c17_h_temp) {
        c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          326U, 3, (sECU_baseline_SLocalData.m_m_LMODE_REQ == DIESEL) != 0U);
        if (!c17_i_temp) {
          c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            326U, 4, (sECU_baseline_SLocalData.m_m_LMODE_REQ == BACKUP) != 0U);
        }

        c17_j_temp = c17_i_temp;
        if (!c17_j_temp) {
          c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            326U, 5, (sECU_baseline_SLocalData.m_m_LMODE_REQ == BLACKOUT) != 0U);
        }

        c17_h_temp = c17_j_temp;
      }

      c17_h_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 326U, 0U, c17_h_temp != 0U);
      if (c17_h_out) {
        chartInstance->c17_JITTransitionAnimation[326U] = 1U;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_CK5;
      }
    }
    break;

   case c17_IN_CK2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_CK2);
    sf_temporal_value_range_check_min(chartInstance->S, 6059U, 10.0, 0.0);
    c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 327U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 327U,
        1, (chartInstance->c17_temporalCounter_i8 >= 10) != 0U);
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      327U, 0U, c17_c_temp != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[327U] = 1U;
      chartInstance->c17_JITTransitionAnimation[286U] = 1U;
      chartInstance->c17_JITTransitionAnimation[283U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
      sECU_baseline_SLocalData.m_m_STEP[19] = false;
      sECU_baseline_SLocalData.m_m_STEP[28] = false;
      sECU_baseline_SLocalData.m_m_STEP[26] = false;
      sECU_baseline_SLocalData.m_m_STEP[27] = false;
      sECU_baseline_SLocalData.m_m_STEP[25] = false;
      sECU_baseline_SLocalData.m_m_STEP[76] = false;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_XFER_DIESEL_TO_GAS;
    }
    break;

   case c17_IN_CK4:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_CK4);
    chartInstance->c17_JITTransitionAnimation[289U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[77] = true;
    sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = true;
    sECU_baseline_SLocalData.m_m_SELECT_GAS_PR_CTRL = 0U;
    sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN = true;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_STATE3;
    break;

   case c17_IN_CK5:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_CK5);
    chartInstance->c17_JITTransitionAnimation[328U] = 1U;
    sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 29, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 56, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 83, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 115, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 146, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
      OPEN;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 176, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 208, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 240, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      6060U, 281, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_STEP[97] = true;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_CK2;
    chartInstance->c17_temporalCounter_i8 = 0U;
    break;

   case c17_b_IN_STATE1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0,
                      c17_b_IN_STATE1);
    chartInstance->c17_JITTransitionAnimation[285U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[99] = false;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[0] = 0.0;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[3] = 0.0;
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[4] = 0.0;
    sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = true;
    sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 0;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      5959U, 140, 3, 143U, (int32_T)DO_FUEL_TRANSFER_STATUS_PMS, 0, 89)] = true;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_b_IN_STATE2;
    break;

   case c17_b_IN_STATE2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0,
                      c17_b_IN_STATE2);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      287U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 287U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      287U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[287U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_CK1;
      chartInstance->c17_temporalCounter_i8 = 0U;
    }
    break;

   case c17_IN_STATE3:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_STATE3);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      290U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 290U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      290U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN, 0.0, 0, 0U,
      !sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[290U] = 1U;
      chartInstance->c17_JITTransitionAnimation[291U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[77] = false;
      *chartInstance->c17_MEM_GAS_PR_BUILD_UP = 1.0;
      sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING = true;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_STATE4;
    }
    break;

   case c17_IN_STATE4:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_STATE4);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 292U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      292U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U);
    if (c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 292U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 292U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) != 0U);
    }

    c17_e_temp = c17_temp;
    if (c17_e_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 292U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 292U, 2U, (real_T)
         *chartInstance->c17_CMEM_PF_MP_RAMP, 0.0, 0, 0U,
         *chartInstance->c17_CMEM_PF_MP_RAMP == 0) != 0U);
    }

    c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      292U, 0U, c17_e_temp != 0U);
    if (c17_g_out) {
      chartInstance->c17_JITTransitionAnimation[292U] = 1U;
      chartInstance->c17_JITTransitionAnimation[293U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP = true;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = true;
      sECU_baseline_SLocalData.m_m_SELECT_GAS_PR_CTRL = 1U;
      chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR =
        *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR;
      covrtSigUpdateFcn(chartInstance->c17_covrtInstance, 654U,
                        chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR);
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED = false;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_STATE5;
    }
    break;

   case c17_IN_STATE5:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_STATE5);
    c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      294U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 294U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      294U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED, 1.0, 0,
      0U, (int32_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED) != 0U)
      != 0U);
    if (c17_c_out) {
      chartInstance->c17_JITTransitionAnimation[294U] = 1U;
      chartInstance->c17_JITTransitionAnimation[296U] = 1U;
      sECU_baseline_SLocalData.m_m_MODE = (uint16_T)GAS;
      sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1 = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5974U, 105, 3, 143U, (int32_T)DO_FUEL_TRANSFER_STATUS_PMS, 0, 89)] =
        false;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_STATE6;
    }
    break;

   case c17_IN_STATE6:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_STATE6);
    chartInstance->c17_JITTransitionAnimation[295U] = 1U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      5973U, 1, 3, 143U, (int32_T)DO_GAS_MODE_ACT_TO_PMS, 0, 89)] = true;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL] =
      1U;
    sECU_baseline_SLocalData.m_m_STEP[28] = true;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_STATE7;
    chartInstance->c17_temporalCounter_i8 = 0U;
    break;

   case c17_IN_STATE7:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, c17_IN_STATE7);
    sf_temporal_value_range_check_min(chartInstance->S, 5965U, 6.0, 0.0);
    c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 288U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 288U,
        1, (chartInstance->c17_temporalCounter_i8 >= 6) != 0U);
    }

    c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      288U, 0U, c17_d_temp != 0U);
    if (c17_f_out) {
      chartInstance->c17_JITTransitionAnimation[288U] = 1U;
      chartInstance->c17_JITTransitionAnimation[286U] = 1U;
      chartInstance->c17_JITTransitionAnimation[283U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
      sECU_baseline_SLocalData.m_m_STEP[19] = false;
      sECU_baseline_SLocalData.m_m_STEP[28] = false;
      sECU_baseline_SLocalData.m_m_STEP[26] = false;
      sECU_baseline_SLocalData.m_m_STEP[27] = false;
      sECU_baseline_SLocalData.m_m_STEP[25] = false;
      sECU_baseline_SLocalData.m_m_STEP[76] = false;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_XFER_DIESEL_TO_GAS;
    }
    break;

   case c17_IN_XFER_DIESEL_TO_GAS:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0,
                      c17_IN_XFER_DIESEL_TO_GAS);
    chartInstance->c17_JITTransitionAnimation[284U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[19] = true;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_b_IN_STATE1;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 94, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_XFER_FSM_GAS_RAMP_RUN_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_guard1;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO) {
   case c17_IN_STATE_FSM:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 0,
                      c17_IN_STATE_FSM);
    sf_temporal_value_range_check_min(chartInstance->S, 6041U, 1.0, 0.0);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 322U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 322U,
        1, (chartInstance->c17_temporalCounter_i11 >= 1) != 0U);
    }

    c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      322U, 0U, c17_b_temp != 0U);
    if (c17_c_out) {
      chartInstance->c17_JITTransitionAnimation[322U] = 1U;
      chartInstance->c17_JITTransitionAnimation[318U] = 1U;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
        c17_b_IN_XFER_FSM_GAS_RAMP_RUN;
    }
    break;

   case c17_c_IN_STATE_GAS:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 0,
                      c17_c_IN_STATE_GAS);
    c17_d = XFER_FUEL_RACK_QAl7lwekdsjF7siSPUjnnC
      (sECU_baseline_SLocalData.m_m_LAI_LOAD);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      321U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 321U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      321U, 0U, c17_d, sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR,
      -1, 5U, c17_d >= sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR)
      != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[321U] = 1U;
      chartInstance->c17_JITTransitionAnimation[315U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[61] = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = true;
      sECU_baseline_SLocalData.m_m_STEP[26] = false;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
        c17_b_IN_XFER_FSM_GAS_RAMP_RUN;
    } else {
      *chartInstance->c17_FSM_MODE = 0.0;
    }
    break;

   case c17_IN_STATE_GAS1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 0,
                      c17_IN_STATE_GAS1);
    c17_d1 = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 6095U, 2, 5, 0U, (int32_T)DEF_MP_DU_TO_GAS, 0, 4999)];
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      333U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 333U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      333U, 0U, c17_d1, *chartInstance->c17_AI_AO_MP_DURATION, -1, 5U, c17_d1 >=
      *chartInstance->c17_AI_AO_MP_DURATION) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[333U] = 1U;
      chartInstance->c17_JITTransitionAnimation[334U] = 1U;
      chartInstance->c17_JITTransitionAnimation[315U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[61] = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = true;
      sECU_baseline_SLocalData.m_m_STEP[26] = false;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
        c17_b_IN_XFER_FSM_GAS_RAMP_RUN;
    } else {
      *chartInstance->c17_FSM_MODE = 0.0;
    }
    break;

   case c17_b_IN_XFER_FSM_GAS_RAMP_RUN:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 0,
                      c17_b_IN_XFER_FSM_GAS_RAMP_RUN);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 316U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      316U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP, 1.0, 0,
      0U, (int32_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP) != 0U);
    if (c17_temp) {
      c17_temp = !covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 316U,
        1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
    }

    c17_c_temp = c17_temp;
    if (c17_c_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 316U,
        2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == MSS) != 0U);
      if (!c17_e_temp) {
        c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          316U, 3, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
      }

      c17_c_temp = c17_e_temp;
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      316U, 0U, c17_c_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[316U] = 1U;
      c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 330U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        330U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 330U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
      if (c17_f_out) {
        chartInstance->c17_JITTransitionAnimation[330U] = 1U;
        chartInstance->c17_JITTransitionAnimation[319U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP[61] = false;
        sECU_baseline_SLocalData.m_m_STEP[26] = true;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
          1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 3U;
        chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_c_IN_STATE_GAS;
        *chartInstance->c17_FSM_MODE = 0.0;
      } else {
        c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 331U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          331U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 331U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U) != 0U);
        if (c17_g_out) {
          chartInstance->c17_JITTransitionAnimation[331U] = 1U;
          chartInstance->c17_JITTransitionAnimation[332U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[61] = false;
          sECU_baseline_SLocalData.m_m_STEP[26] = true;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
            1U;
          chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_STATE_GAS1;
          *chartInstance->c17_FSM_MODE = 0.0;
        } else {
          c17_guard1 = true;
        }
      }
    } else {
      c17_guard1 = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 107, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 317U,
      0, (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
      5U, 317U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP, 1., -1,
      0U, (int32_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP) != 0U);
    if (c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 317U,
        1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      317U, 0U, c17_d_temp != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[317U] = 1U;
      chartInstance->c17_JITTransitionAnimation[320U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[61] = true;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] = 1U;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 3U;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_STATE_FSM;
      chartInstance->c17_temporalCounter_i11 = 0U;
      *chartInstance->c17_FSM_MODE = 1.0;
      sECU_baseline_SLocalData.m_m_MODE = (uint16_T)GAS;
    }
  }
}

static void c17_enter_atomic_XFER_DIESEL_TO_GAS_INIT
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN = false;
  sECU_baseline_SLocalData.m_m_STEP[19] = false;
  sECU_baseline_SLocalData.m_m_STEP[25] = false;
  sECU_baseline_SLocalData.m_m_STEP[26] = false;
  sECU_baseline_SLocalData.m_m_STEP[27] = false;
  sECU_baseline_SLocalData.m_m_STEP[28] = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
  sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S, 5946U,
    316, 3, 143U, (int32_T)DO_FUEL_TRANSFER_STATUS_PMS, 0, 89)] = false;
  sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN = false;
  sECU_baseline_SLocalData.m_m_STEP[23] = false;
  sECU_baseline_SLocalData.m_m_STEP[61] = false;
  sECU_baseline_SLocalData.m_m_STEP[75] = false;
  sECU_baseline_SLocalData.m_m_STEP[76] = false;
  sECU_baseline_SLocalData.m_m_STEP[77] = false;
  sECU_baseline_SLocalData.m_m_STEP[97] = false;
  sECU_baseline_SLocalData.m_m_STEP[99] = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
}

static void c17_STEP_XFER_GAS_VENTING_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_i_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU) {
   case c17_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 62, 0, c17_IN_INIT);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      53U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 53U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      53U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U)
      != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[53U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[86] = true;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU =
        c17_IN_STEP_XFER_GAS_VENTING_PRO;
      chartInstance->c17_JITTransitionAnimation[49U] = 1U;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
        c17_IN_STEP_XFER_GAS_VENTING;
    }
    break;

   case c17_IN_STEP_XFER_GAS_VENTING_NATURAL:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 62, 0,
                      c17_IN_STEP_XFER_GAS_VENTING_NATURAL);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      64U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 64U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      64U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[64U] = 1U;
      chartInstance->c17_JITTransitionAnimation[54U] = 1U;
      c17_checkDegasingValve(chartInstance);
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = false;
      sECU_baseline_SLocalData.m_m_STEP[86] = false;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_INIT;
    }
    break;

   case c17_IN_STEP_XFER_GAS_VENTING_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 62, 0,
                      c17_IN_STEP_XFER_GAS_VENTING_PRO);
    c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      65U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 65U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      65U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) !=
      0U);
    if (c17_c_out) {
      chartInstance->c17_JITTransitionAnimation[65U] = 1U;
      c17_exit_internal_STEP_XFER_GAS_VENTING_PRO(chartInstance);
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU =
        c17_IN_STEP_XFER_GAS_VENTING_NATURAL;
    } else {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 52U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 52U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING,
        0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
      if (c17_temp) {
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 52U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 52U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      }

      c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 52U, 0U, c17_temp != 0U);
      if (c17_d_out) {
        chartInstance->c17_JITTransitionAnimation[52U] = 1U;
        c17_exit_internal_STEP_XFER_GAS_VENTING_PRO(chartInstance);
        chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_INIT;
      } else {
        switch (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO) {
         case c17_IN_STATE:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_IN_STATE);
          c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            63U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 63U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1) != 0U);
          if (c17_b_temp) {
            c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              63U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 63U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c17_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 63U, 0U, c17_b_temp != 0U);
          if (c17_f_out) {
            chartInstance->c17_JITTransitionAnimation[63U] = 1U;
            chartInstance->c17_JITTransitionAnimation[62U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = true;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_STATE1;
          }
          break;

         case c17_IN_STATE1:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_IN_STATE1);
          c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            59U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 59U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1) != 0U);
          if (c17_c_temp) {
            c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              59U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 59U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c17_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 59U, 0U, c17_c_temp != 0U);
          if (c17_g_out) {
            chartInstance->c17_JITTransitionAnimation[59U] = 1U;
            chartInstance->c17_JITTransitionAnimation[57U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2 = true;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_STATE2;
          }
          break;

         case c17_IN_STATE2:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_IN_STATE2);
          c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            60U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 60U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2) != 0U);
          if (c17_d_temp) {
            c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              60U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 60U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c17_h_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 60U, 0U, c17_d_temp != 0U);
          if (c17_h_out) {
            chartInstance->c17_JITTransitionAnimation[60U] = 1U;
            chartInstance->c17_JITTransitionAnimation[61U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = true;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_b_IN_STATE3;
          }
          break;

         case c17_b_IN_STATE3:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_b_IN_STATE3);
          c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            56U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 56U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2) != 0U);
          if (c17_e_temp) {
            c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              56U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 56U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U);
          }

          c17_i_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 56U, 0U, c17_e_temp != 0U);
          if (c17_i_out) {
            chartInstance->c17_JITTransitionAnimation[56U] = 1U;
            chartInstance->c17_JITTransitionAnimation[58U] = 1U;
            sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3 = true;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_b_IN_STATE4;
          }
          break;

         case c17_b_IN_STATE4:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_b_IN_STATE4);
          c17_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 51U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 51U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               51U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3,
               0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3) !=
              0U) != 0U);
          if (c17_e_out) {
            chartInstance->c17_JITTransitionAnimation[51U] = 1U;
            chartInstance->c17_JITTransitionAnimation[66U] = 1U;
            c17_checkDegasingValve(chartInstance);
            sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = false;
            sECU_baseline_SLocalData.m_m_STEP[86] = false;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
              c17_IN_STEP_XFER_GAS_VENTING;
          }
          break;

         case c17_IN_STEP_XFER_GAS_VENTING:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0,
                            c17_IN_STEP_XFER_GAS_VENTING);
          chartInstance->c17_JITTransitionAnimation[50U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1 = true;
          chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_STATE;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 62, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_exit_internal_STEP_XFER_GAS_VENTING_PRO
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  switch (chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO) {
   case c17_IN_STATE:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1, c17_IN_STATE);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_STATE1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1, c17_IN_STATE1);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_STATE2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1, c17_IN_STATE2);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_b_IN_STATE3:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1,
                      c17_b_IN_STATE3);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_b_IN_STATE4:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1,
                      c17_b_IN_STATE4);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   case c17_IN_STEP_XFER_GAS_VENTING:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1,
                      c17_IN_STEP_XFER_GAS_VENTING);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 65, 1, 0);
    chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_XFER_DIESEL_TO_GAS_CK_BLK1(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  boolean_T c17_ab_temp;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_bb_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_cb_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_db_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_eb_temp;
  boolean_T c17_f_temp;
  boolean_T c17_fb_temp;
  boolean_T c17_g_temp;
  boolean_T c17_gb_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_temp;
  boolean_T c17_hb_temp;
  boolean_T c17_i_temp;
  boolean_T c17_ib_temp;
  boolean_T c17_j_temp;
  boolean_T c17_jb_temp;
  boolean_T c17_k_temp;
  boolean_T c17_kb_temp;
  boolean_T c17_l_temp;
  boolean_T c17_lb_temp;
  boolean_T c17_m_temp;
  boolean_T c17_mb_temp;
  boolean_T c17_n_temp;
  boolean_T c17_nb_temp;
  boolean_T c17_o_temp;
  boolean_T c17_out;
  boolean_T c17_p_temp;
  boolean_T c17_q_temp;
  boolean_T c17_r_temp;
  boolean_T c17_s_temp;
  boolean_T c17_t_temp;
  boolean_T c17_temp;
  boolean_T c17_u_temp;
  boolean_T c17_v_temp;
  boolean_T c17_w_temp;
  boolean_T c17_x_temp;
  boolean_T c17_y_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO) {
   case c17_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 73, 0,
                      c17_IN_ACTION_1);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U, 1,
        (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c17_c_temp = c17_temp;
    if (!c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c17_e_temp = c17_c_temp;
    if (!c17_e_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 74U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) !=
        0U);
    }

    c17_g_temp = c17_e_temp;
    if (!c17_g_temp) {
      c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U,
        4, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 74U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
        0U);
    }

    c17_i_temp = c17_g_temp;
    if (!c17_i_temp) {
      c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 74U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 74U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG) != 0U);
    }

    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      74U, 0U, c17_i_temp != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[74U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_LIF_DEBUG[4] = 1.0;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_b_IN_READY;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
      sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
      sECU_baseline_SLocalData.m_m_STEP[90] = false;
      sECU_baseline_SLocalData.m_m_STEP[91] = false;
    } else {
      c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 75U,
        0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (c17_m_temp) {
        c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          75U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 75U, 0U,
           *chartInstance->c17_FSM_MODE, 0.0, -1, 0U,
           *chartInstance->c17_FSM_MODE == 0.0) != 0U);
      }

      c17_p_temp = c17_m_temp;
      if (c17_p_temp) {
        c17_s_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          75U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
        if (c17_s_temp) {
          c17_s_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            75U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c17_p_temp = !c17_s_temp;
      }

      c17_u_temp = c17_p_temp;
      if (c17_u_temp) {
        c17_x_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          75U, 4, (sECU_baseline_SLocalData.m_m_LMODE_REQ == MSS) != 0U);
        if (!c17_x_temp) {
          c17_x_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            75U, 5, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
        }

        c17_u_temp = c17_x_temp;
      }

      c17_ab_temp = c17_u_temp;
      if (c17_ab_temp) {
        c17_ab_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          75U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 75U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
      }

      c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 75U, 0U, c17_ab_temp != 0U);
      if (c17_b_out) {
        chartInstance->c17_JITTransitionAnimation[75U] = 1U;
        c17_guard1 = true;
      } else {
        c17_eb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          77U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 77U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) != 0U);
        if (c17_eb_temp) {
          c17_eb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            77U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 77U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0,
             0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
            0U);
        }

        c17_fb_temp = c17_eb_temp;
        if (c17_fb_temp) {
          c17_fb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            77U, 2, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 77U, 2U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS) != 0U);
        }

        c17_gb_temp = c17_fb_temp;
        if (c17_gb_temp) {
          c17_gb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            77U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 77U, 3U, (real_T)
             sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS) != 0U);
        }

        c17_hb_temp = c17_gb_temp;
        if (c17_hb_temp) {
          c17_ib_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            77U, 4, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 77U, 4U, (real_T)
             sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST, 1.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST == 1) != 0U);
          if (!c17_ib_temp) {
            c17_ib_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 77U, 5, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 77U, 5U, (real_T)
               sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
               sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
          }

          c17_kb_temp = c17_ib_temp;
          if (!c17_kb_temp) {
            c17_kb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 77U, 6, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 77U, 6U, (real_T)
               sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
               sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
          }

          c17_mb_temp = c17_kb_temp;
          if (!c17_mb_temp) {
            c17_mb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 77U, 7, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
          }

          c17_nb_temp = c17_mb_temp;
          if (!c17_nb_temp) {
            c17_nb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 77U, 8, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
          }

          c17_hb_temp = c17_nb_temp;
        }

        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 77U, 0U, c17_hb_temp != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[77U] = 1U;
          c17_guard1 = true;
        } else {
          c17_jb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            78U, 0, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) !=
            0U);
          if (c17_jb_temp) {
            c17_jb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 78U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
          }

          c17_lb_temp = !c17_jb_temp;
          if (c17_lb_temp) {
            c17_lb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 78U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == DIESEL) !=
              0U);
          }

          c17_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 78U, 0U, c17_lb_temp != 0U);
          if (c17_e_out) {
            chartInstance->c17_JITTransitionAnimation[78U] = 1U;
            chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            sECU_baseline_SLocalData.m_m_LIF_DEBUG[3] = 1.0;
            chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_b_IN_READY;
            sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
            sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
            sECU_baseline_SLocalData.m_m_STEP[90] = false;
            sECU_baseline_SLocalData.m_m_STEP[91] = false;
          }
        }
      }
    }
    break;

   case c17_b_IN_READY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 73, 0,
                      c17_b_IN_READY);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      76U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
    }

    c17_d_temp = c17_b_temp;
    if (c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 2U, (real_T)
         sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL) != 0U);
    }

    c17_f_temp = c17_d_temp;
    if (c17_f_temp) {
      c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP) != 0U);
    }

    c17_h_temp = c17_f_temp;
    if (c17_h_temp) {
      c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        4, (sECU_baseline_SLocalData.m_m_MODE == DIESEL) != 0U);
    }

    c17_j_temp = c17_h_temp;
    if (c17_j_temp) {
      c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        5, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 4U,
         *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR, 1.0, -1, 4U,
         *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR > 1.0) != 0U);
      if (!c17_k_temp) {
        c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          76U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 76U, 5U,
           *chartInstance->c17_AI_AO_MP_DURATION, 0.0, -1, 4U,
           *chartInstance->c17_AI_AO_MP_DURATION > 0.0) != 0U);
      }

      c17_j_temp = c17_k_temp;
    }

    c17_l_temp = c17_j_temp;
    if (c17_l_temp) {
      c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        7, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 6U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_START, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_GAS_START) != 0U);
      if (!c17_n_temp) {
        c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          76U, 8, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 76U, 7U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START) != 0U);
      }

      c17_q_temp = c17_n_temp;
      if (!c17_q_temp) {
        c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          76U, 9, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
        if (c17_t_temp) {
          c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            76U, 10, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c17_q_temp = c17_t_temp;
      }

      c17_v_temp = c17_q_temp;
      if (!c17_v_temp) {
        c17_y_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          76U, 11, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        if (c17_y_temp) {
          c17_cb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            76U, 12, (sECU_baseline_SLocalData.m_m_LMODE_REQ == MSS) != 0U);
          if (!c17_cb_temp) {
            c17_cb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 76U, 13, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
          }

          c17_y_temp = c17_cb_temp;
        }

        c17_v_temp = c17_y_temp;
      }

      c17_l_temp = c17_v_temp;
    }

    c17_o_temp = c17_l_temp;
    if (c17_o_temp) {
      c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        14, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 8U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    }

    c17_r_temp = c17_o_temp;
    if (c17_r_temp) {
      c17_r_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        15, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 9U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c17_w_temp = c17_r_temp;
    if (c17_w_temp) {
      c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        16, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 10U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c17_bb_temp = c17_w_temp;
    if (c17_bb_temp) {
      c17_bb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        17, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 11U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP) != 0U);
    }

    c17_db_temp = c17_bb_temp;
    if (c17_db_temp) {
      c17_d = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 5141U, 430, 5, 0U, (int32_T)
         DEF_LOAD_XFER_DIESEL_TO_GAS, 0, 4999)];
      c17_db_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 76U,
        18, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 76U, 12U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD, c17_d, -1, 2U,
         sECU_baseline_SLocalData.m_m_LAI_LOAD < c17_d) != 0U);
    }

    c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      76U, 0U, c17_db_temp != 0U);
    if (c17_c_out) {
      chartInstance->c17_JITTransitionAnimation[76U] = 1U;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = true;
      sECU_baseline_SLocalData.m_m_STEP[90] = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 73, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_b_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
    sECU_baseline_SLocalData.m_m_STEP[90] = false;
    sECU_baseline_SLocalData.m_m_STEP[91] = false;
  }
}

static void c17_XFER_FSM_TO_DIESEL_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c17_b_out;
  boolean_T c17_c_out;
  boolean_T c17_d_out;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU) {
   case c17_IN_XFER_FSM_TO_DIESEL_BLK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 118, 0,
                      c17_IN_XFER_FSM_TO_DIESEL_BLK);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      111U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 111U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      111U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL,
      0.0, 0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL) != 0U)
      != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[111U] = 1U;
      switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU) {
       case c17_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 1,
                          c17_IN_INIT);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 1,
                          c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO);
        switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO) {
         case c17_IN_DEALY1:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1,
                            c17_IN_DEALY1);
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          break;

         case c17_IN_XFER_FSM_TO_DIESEL_FUEL:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1,
                            c17_IN_XFER_FSM_TO_DIESEL_FUEL);
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1, 0);
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          break;
        }

        chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 1, 0);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU = 0U;
      switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO) {
       case c17_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 1,
                          c17_IN_DEALY1);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_c_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 1,
                          c17_c_IN_STATE2);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_FSM_TO_DIESEL:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 1,
                          c17_IN_XFER_FSM_TO_DIESEL);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 1, 0);
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO = 0U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU =
        c17_IN_XFER_FSM_TO_DIESEL_INIT;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL = false;
    } else {
      switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO) {
       case c17_IN_DEALY1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 0,
                          c17_IN_DEALY1);
        sf_temporal_value_range_check_min(chartInstance->S, 5176U, 1.0, 0.0);
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 87U,
          0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_temp) {
          c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            87U, 1, (chartInstance->c17_temporalCounter_i12 >= 1) != 0U);
        }

        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 87U, 0U, c17_temp != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[87U] = 1U;
          chartInstance->c17_JITTransitionAnimation[82U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
          sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
          sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
          *chartInstance->c17_FSM_MODE = 0.0;
          sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO =
            c17_IN_XFER_FSM_TO_DIESEL;
        }
        break;

       case c17_c_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 0,
                          c17_c_IN_STATE2);
        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 89U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          89U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 89U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL) != 0U) !=
          0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[89U] = 1U;
          chartInstance->c17_JITTransitionAnimation[90U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = true;
          chartInstance->c17_JITTransitionAnimation[92U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_DEALY1;
          chartInstance->c17_temporalCounter_i12 = 0U;
        }
        break;

       case c17_IN_XFER_FSM_TO_DIESEL:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 0,
                          c17_IN_XFER_FSM_TO_DIESEL);
        chartInstance->c17_JITTransitionAnimation[86U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL = true;
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_c_IN_STATE2;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 125, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU) {
       case c17_IN_INIT:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 0,
                          c17_IN_INIT);
        c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 88U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          88U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 88U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL)
          != 0U) != 0U);
        if (c17_e_out) {
          chartInstance->c17_JITTransitionAnimation[88U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
            c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO;
          chartInstance->c17_JITTransitionAnimation[81U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
            c17_IN_XFER_FSM_TO_DIESEL_FUEL;
        }
        break;

       case c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 0,
                          c17_IN_XFER_FSM_TO_DIESEL_FUEL_PRO);
        c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 99U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          99U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 99U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL) != 0U) !=
          0U);
        if (c17_f_out) {
          chartInstance->c17_JITTransitionAnimation[99U] = 1U;
          switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO) {
           case c17_IN_DEALY1:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1,
                              c17_IN_DEALY1);
            chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            break;

           case c17_IN_XFER_FSM_TO_DIESEL_FUEL:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1,
                              c17_IN_XFER_FSM_TO_DIESEL_FUEL);
            chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 1, 0);
            chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            break;
          }

          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU = c17_IN_INIT;
        } else {
          switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO) {
           case c17_IN_DEALY1:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 0,
                              c17_IN_DEALY1);
            c17_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 97U, 0U, covrtCondUpdateFcn
               (chartInstance->c17_covrtInstance, 5U, 97U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
                 97U, 0U, *chartInstance->c17_AI_AO_GAS_DURATION, 0.01, -1, 2U, *
                 chartInstance->c17_AI_AO_GAS_DURATION < 0.01) != 0U) != 0U);
            if (c17_g_out) {
              chartInstance->c17_JITTransitionAnimation[97U] = 1U;
              chartInstance->c17_JITTransitionAnimation[91U] = 1U;
              sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL = false;
              sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL]
                = 0U;
              sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL]
                = 0U;
              chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
                c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
                c17_IN_XFER_FSM_TO_DIESEL_FUEL;
            }
            break;

           case c17_IN_XFER_FSM_TO_DIESEL_FUEL:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 0,
                              c17_IN_XFER_FSM_TO_DIESEL_FUEL);
            c17_h_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 98U, 0U, covrtCondUpdateFcn
               (chartInstance->c17_covrtInstance, 5U, 98U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
                 98U, 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL, 1.0,
                 0, 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL) !=
                0U) != 0U);
            if (c17_h_out) {
              chartInstance->c17_JITTransitionAnimation[98U] = 1U;
              chartInstance->c17_JITTransitionAnimation[80U] = 1U;
              sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL]
                = 13U;
              chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
                c17_IN_NO_ACTIVE_CHILD;
              chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO = c17_IN_DEALY1;
            }
            break;

           default:
            covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 122, 0, 0);

            /* Unreachable state, for coverage only */
            chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            break;
          }
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 120, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_IN_XFER_FSM_TO_DIESEL_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 118, 0,
                      c17_IN_XFER_FSM_TO_DIESEL_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      103U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 103U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      103U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL)
      != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[103U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU =
        c17_IN_XFER_FSM_TO_DIESEL_BLK;
      chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[85U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_IN_XFER_FSM_TO_DIESEL;
      chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU = 1U;
      chartInstance->c17_JITTransitionAnimation[101U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU = c17_IN_INIT;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 118, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_XFER_GAS_TO_FSM_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  boolean_T c17_ab_temp;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_g_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_temp;
  boolean_T c17_i_temp;
  boolean_T c17_j_temp;
  boolean_T c17_k_temp;
  boolean_T c17_l_temp;
  boolean_T c17_m_temp;
  boolean_T c17_n_temp;
  boolean_T c17_o_temp;
  boolean_T c17_out;
  boolean_T c17_p_temp;
  boolean_T c17_q_temp;
  boolean_T c17_r_temp;
  boolean_T c17_s_temp;
  boolean_T c17_t_temp;
  boolean_T c17_temp;
  boolean_T c17_u_temp;
  boolean_T c17_v_temp;
  boolean_T c17_w_temp;
  boolean_T c17_x_temp;
  boolean_T c17_y_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO) {
   case c17_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 155, 0,
                      c17_IN_ACTION_1);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 93U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 93U, 1,
        (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c17_e_temp = c17_temp;
    if (!c17_e_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 93U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      93U, 0U, c17_e_temp != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[93U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = false;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_DELAY;
    } else {
      c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 128U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c17_i_temp) {
        c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          128U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 128U, 0U, c17_i_temp != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[128U] = 1U;
        c17_guard1 = true;
      } else {
        c17_p_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          131U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 131U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
        if (!c17_p_temp) {
          c17_p_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            131U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 131U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
        }

        c17_s_temp = c17_p_temp;
        if (!c17_s_temp) {
          c17_s_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            131U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c17_u_temp = c17_s_temp;
        if (!c17_u_temp) {
          c17_u_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            131U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
        }

        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 131U, 0U, c17_u_temp != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[131U] = 1U;
          c17_guard1 = true;
        } else {
          c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            130U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 130U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0,
             0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) !=
            0U);
          if (c17_w_temp) {
            c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              130U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 130U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0,
               0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG)
              != 0U);
          }

          c17_x_temp = c17_w_temp;
          if (c17_x_temp) {
            c17_x_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              130U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 130U, 2U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG, 0.0, 0,
               0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG)
              != 0U);
          }

          c17_y_temp = !c17_x_temp;
          if (!c17_y_temp) {
            c17_ab_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 130U, 3, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 130U, 3U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG, 1.0, 0,
               0U, (int32_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG) != 0U);
            if (c17_ab_temp) {
              c17_ab_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 130U, 4, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) !=
                0U);
            }

            c17_y_temp = c17_ab_temp;
          }

          c17_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 130U, 0U, c17_y_temp != 0U);
          if (c17_f_out) {
            chartInstance->c17_JITTransitionAnimation[130U] = 1U;
            c17_guard1 = true;
          }
        }
      }
    }
    break;

   case c17_IN_ACTION_2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 155, 0,
                      c17_IN_ACTION_2);
    sf_temporal_value_range_check_min(chartInstance->S, 5292U, 1.0, 0.0);
    c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 132U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 132U,
        1, (chartInstance->c17_temporalCounter_i2 >= 1) != 0U);
    }

    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      132U, 0U, c17_c_temp != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[132U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = true;
      sECU_baseline_SLocalData.m_m_XDEBUG[0] = 1.0;
    }
    break;

   case c17_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 155, 0, c17_IN_DELAY);
    chartInstance->c17_JITTransitionAnimation[133U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] = 0U;
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG = false;
    break;

   case c17_IN_READY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 155, 0, c17_IN_READY);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
      0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    if (c17_b_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
      if (c17_d_temp) {
        c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          134U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 134U, 0U,
           *chartInstance->c17_FSM_MODE, 0.0, -1, 0U,
           *chartInstance->c17_FSM_MODE == 0.0) != 0U);
      }

      c17_b_temp = c17_d_temp;
    }

    c17_f_temp = c17_b_temp;
    if (c17_f_temp) {
      c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c17_g_temp) {
        c17_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5295U, 158, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          134U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 134U, 1U, (real_T)c17_i, 0.0, 0,
           0U, c17_i == 0) != 0U);
        if (c17_k_temp) {
          c17_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5295U, 190, 3, 137U, (int32_T)DI_GAS_MODE_REQ, 0,
             139)];
          c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            134U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 134U, 2U, (real_T)c17_i1, 1.0,
             0, 0U, c17_i1 == 1) != 0U);
        }

        c17_n_temp = c17_k_temp;
        if (!c17_n_temp) {
          c17_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5295U, 220, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
             0, 139)];
          c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            134U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 134U, 3U, (real_T)c17_i2, 1.0,
             0, 0U, c17_i2 == 1) != 0U);
          if (c17_q_temp) {
            c17_i3 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 5295U, 252, 3, 137U, (int32_T)DI_DIESEL_GAS_SW,
               0, 139)];
            c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              134U, 7, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 134U, 4U, (real_T)c17_i3,
               1.0, 0, 0U, c17_i3 == 1) != 0U);
          }

          c17_n_temp = c17_q_temp;
        }

        c17_g_temp = c17_n_temp;
      }

      c17_f_temp = c17_g_temp;
    }

    c17_h_temp = c17_f_temp;
    if (c17_h_temp) {
      c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 5U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) != 0U);
      if (c17_j_temp) {
        c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          134U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 134U, 6U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) != 0U);
      }

      c17_m_temp = c17_j_temp;
      if (c17_m_temp) {
        c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          134U, 10, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 134U, 7U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG) != 0U);
      }

      c17_h_temp = c17_m_temp;
    }

    c17_l_temp = c17_h_temp;
    if (c17_l_temp) {
      c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        11, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 8U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    }

    c17_o_temp = c17_l_temp;
    if (c17_o_temp) {
      c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        12, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 9U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c17_r_temp = c17_o_temp;
    if (c17_r_temp) {
      c17_r_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        13, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 10U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c17_t_temp = c17_r_temp;
    if (c17_t_temp) {
      c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        14, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 11U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP) != 0U);
    }

    c17_v_temp = c17_t_temp;
    if (c17_v_temp) {
      c17_v_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 134U,
        15, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 134U, 12U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      134U, 0U, c17_v_temp != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[134U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_ACTION_2;
      chartInstance->c17_temporalCounter_i2 = 0U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 155, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG = false;
  }
}

static void c17_XFER_FSM_TO_DIESEL_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  int16_T c17_i;
  int16_T c17_i1;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_temp;
  boolean_T c17_g_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_temp;
  boolean_T c17_i_temp;
  boolean_T c17_j_temp;
  boolean_T c17_k_temp;
  boolean_T c17_l_temp;
  boolean_T c17_m_temp;
  boolean_T c17_n_temp;
  boolean_T c17_o_temp;
  boolean_T c17_out;
  boolean_T c17_p_temp;
  boolean_T c17_q_temp;
  boolean_T c17_r_temp;
  boolean_T c17_s_temp;
  boolean_T c17_t_temp;
  boolean_T c17_temp;
  boolean_T c17_u_temp;
  boolean_T c17_v_temp;
  boolean_T c17_w_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO) {
   case c17_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 114, 0,
                      c17_IN_ACTION_1);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 100U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 100U,
        1, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c17_c_temp = c17_temp;
    if (!c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 100U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      100U, 0U, c17_c_temp != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[100U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_b_IN_DELAY;
    } else {
      c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 126U,
        0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
      if (!c17_h_temp) {
        c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          126U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
      }

      c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 126U, 0U, c17_h_temp != 0U);
      if (c17_b_out) {
        chartInstance->c17_JITTransitionAnimation[126U] = 1U;
        c17_guard1 = true;
      } else {
        c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          123U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 123U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
        if (!c17_m_temp) {
          c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            123U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 123U, 1U, (real_T)
             sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
        }

        c17_o_temp = c17_m_temp;
        if (!c17_o_temp) {
          c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            123U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
        }

        c17_s_temp = c17_o_temp;
        if (!c17_s_temp) {
          c17_s_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            123U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
        }

        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 123U, 0U, c17_s_temp != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[123U] = 1U;
          c17_guard1 = true;
        } else {
          c17_v_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            127U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 127U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 0.0, 0, 0U,
             !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
          if (c17_v_temp) {
            c17_v_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              127U, 1, (sECU_baseline_SLocalData.m_m_MODE != GAS) != 0U);
          }

          c17_w_temp = c17_v_temp;
          if (c17_w_temp) {
            c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              127U, 2, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 127U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL, 0.0, 0, 0U,
               !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL) != 0U);
          }

          c17_e_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 127U, 0U, c17_w_temp != 0U);
          if (c17_e_out) {
            chartInstance->c17_JITTransitionAnimation[127U] = 1U;
            c17_guard1 = true;
          }
        }
      }
    }
    break;

   case c17_b_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 114, 0,
                      c17_b_IN_DELAY);
    chartInstance->c17_JITTransitionAnimation[129U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] = 0U;
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_c_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG = false;
    break;

   case c17_c_IN_READY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 114, 0,
                      c17_c_IN_READY);
    c17_d = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
      (chartInstance->S, 5186U, 2, 5, 0U, (int32_T)DEF_EN_SMOOTH_GAS_TO_DIESEL,
       0, 4999)];
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      94U, 0U, c17_d, 1.0, -1, 0U, c17_d == 1.0) != 0U);
    if (c17_b_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL], 1.0,
         0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] ==
         1U) != 0U);
      if (c17_d_temp) {
        c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 2U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL],
           1.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] ==
           1U) != 0U);
      }

      c17_b_temp = c17_d_temp;
    }

    c17_e_temp = c17_b_temp;
    if (c17_e_temp) {
      c17_f_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        3, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 3U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL],
         1.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] ==
         1U) != 0U);
      if (c17_f_temp) {
        c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 4U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL],
           2.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL]
           == 2U) != 0U);
        if (!c17_i_temp) {
          c17_i_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            94U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 94U, 5U, (real_T)
             sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL],
             4.0, 0, 0U,
             sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL]
             == 4U) != 0U);
        }

        c17_f_temp = c17_i_temp;
      }

      c17_k_temp = c17_f_temp;
      if (c17_k_temp) {
        c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 6, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 6U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) != 0U);
      }

      c17_e_temp = c17_k_temp;
    }

    c17_g_temp = c17_e_temp;
    if (c17_g_temp) {
      c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        7, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
      if (c17_j_temp) {
        c17_j_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 8, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      }

      c17_g_temp = !c17_j_temp;
    }

    c17_l_temp = c17_g_temp;
    if (c17_l_temp) {
      c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        9, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 7U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) != 0U);
    }

    c17_n_temp = c17_l_temp;
    if (c17_n_temp) {
      c17_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
        (chartInstance->S, 5186U, 356, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
         139)];
      c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        10, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 8U, (real_T)c17_i, 0.0, 0,
         0U, c17_i == 0) != 0U);
      if (c17_q_temp) {
        c17_i1 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5186U, 389, 3, 137U, (int32_T)DI_GAS_MODE_REQ, 0,
           139)];
        c17_q_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 11, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 9U, (real_T)c17_i1, 0.0, 0,
           0U, c17_i1 == 0) != 0U);
      }

      c17_n_temp = c17_q_temp;
    }

    c17_p_temp = c17_n_temp;
    if (c17_p_temp) {
      c17_r_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        12, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 10U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
      if (c17_r_temp) {
        c17_r_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 13, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 11U, (real_T)
           sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
      }

      c17_u_temp = c17_r_temp;
      if (c17_u_temp) {
        c17_u_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          94U, 14, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 94U, 12U, (real_T)
           sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
      }

      c17_p_temp = c17_u_temp;
    }

    c17_t_temp = c17_p_temp;
    if (c17_t_temp) {
      c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 94U,
        15, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 94U, 13U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      94U, 0U, c17_t_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[94U] = 1U;
      chartInstance->c17_JITTransitionAnimation[118U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG = true;
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
        = 1U;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = true;
      sECU_baseline_SLocalData.m_m_XDEBUG[0] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[1] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[2] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[3] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[4] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[5] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[6] = 0.0;
      sECU_baseline_SLocalData.m_m_XDEBUG[7] = 0.0;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 114, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_c_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG = false;
  }
}

static void c17_XFER_GAS_TO_FSM_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  real_T c17_d3;
  uint32_T c17_u;
  uint32_T c17_u1;
  uint32_T c17_u2;
  uint8_T c17_u3;
  uint8_T c17_u4;
  boolean_T c17_b_covSaturation;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_covSaturation;
  boolean_T c17_d_out;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_i_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_XFER_GAS_TO_FSM_GRU) {
   case c17_IN_XFER_GAS_TO_FSM_BLK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 160, 0,
                      c17_IN_XFER_GAS_TO_FSM_BLK);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      105U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 105U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      105U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[105U] = 1U;
      chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO) {
       case c17_IN_STATE_FSM:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 1,
                          c17_IN_STATE_FSM);
        chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_GAS_TO_FSM_RUN:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 1,
                          c17_IN_XFER_GAS_TO_FSM_RUN);
        chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 1, 0);
        chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO = 0U;
      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 1,
                          c17_IN_CK_MODE);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 1,
                          c17_IN_STATE1);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 1,
                          c17_IN_STATE2);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_GAS_TO_FSM_FUEL_PID:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 1,
                          c17_IN_XFER_GAS_TO_FSM_FUEL_PID);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 1, 0);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO = 0U;
      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 1,
                          c17_IN_CK_MODE);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STAT1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 1,
                          c17_IN_STAT1);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 1,
                          c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 1, 0);
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO = 0U;
      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 1,
                          c17_IN_CK_MODE);
        chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 1,
                          c17_IN_STATE1);
        chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 1,
                          c17_IN_STATE2);
        chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_GAS_TO_FSM:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 1,
                          c17_IN_XFER_GAS_TO_FSM);
        chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 1, 0);
        chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO = 0U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_XFER_GAS_TO_FSM_INIT;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP =
        false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED = false;
    } else {
      c17_XFER_GAS_TO_FSM_PRO(chartInstance);
      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 0,
                          c17_IN_CK_MODE);
        chartInstance->c17_JITTransitionAnimation[112U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] =
          1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] =
          11U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 3U;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_STAT1;
        break;

       case c17_IN_STAT1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 0,
                          c17_IN_STAT1);
        c17_d = XFER_FUEL_RACK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LAI_LOAD);
        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 104U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          104U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 104U, 0U, c17_d,
           sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR, -1, 3U,
           c17_d <= sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR) !=
          0U) != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[104U] = 1U;
          chartInstance->c17_JITTransitionAnimation[108U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP =
            false;
          sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID = true;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
            c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP;
        }
        break;

       case c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 0,
                          c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP);
        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 113U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          113U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 113U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP,
           1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP)
          != 0U) != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[113U] = 1U;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
            c17_IN_CK_MODE;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 164, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 0,
                          c17_IN_CK_MODE);
        chartInstance->c17_JITTransitionAnimation[102U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] =
          2U;
        c17_d1 = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
        c17_covSaturation = false;
        if (c17_d1 < 4.294967296E+9) {
          if (c17_d1 >= 0.0) {
            c17_u1 = (uint32_T)c17_d1;
          } else {
            c17_covSaturation = true;
            c17_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 5221U, 63, 13);
          }
        } else if (c17_d1 >= 4.294967296E+9) {
          c17_covSaturation = true;
          c17_u1 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 5221U, 63, 13);
        } else {
          c17_u1 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 5, 102, 0, 0,
          c17_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_DIESEL_SPEED_SET] =
          c17_u1;
        c17_u2 =
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_DIESEL_SPEED_SET];
        sf_mex_printf("%s =\\n", "CTRL[PID_DIESEL_SPEED_SET]");
        sf_mex_call(chartInstance->c17_fEmlrtCtx, NULL, "disp", 0U, 1U, 13,
                    c17_u2);
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_DIESEL_SPEED_RATE] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
          13U;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO = c17_IN_STATE1;
        chartInstance->c17_temporalCounter_i6 = 0U;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 0,
                          c17_IN_STATE1);
        sf_temporal_value_range_check_min(chartInstance->S, 5162U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5162U, 0, 5, 0U, (int32_T)
                      TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50), 0.0);
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 83U,
          0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_temp) {
          c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 5162U,
            6, 5, 0U, (int32_T)TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50);
          c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            83U, 1, (chartInstance->c17_temporalCounter_i6 >= c17_u) != 0U);
        }

        c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 83U, 0U, c17_temp != 0U);
        if (c17_f_out) {
          chartInstance->c17_JITTransitionAnimation[83U] = 1U;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO = c17_IN_STATE2;
        }
        break;

       case c17_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 0,
                          c17_IN_STATE2);
        chartInstance->c17_JITTransitionAnimation[84U] = 1U;
        chartInstance->c17_JITTransitionAnimation[125U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID = false;
        sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED = true;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_XFER_GAS_TO_FSM_FUEL_PID;
        break;

       case c17_IN_XFER_GAS_TO_FSM_FUEL_PID:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 0,
                          c17_IN_XFER_GAS_TO_FSM_FUEL_PID);
        c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 109U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          109U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 109U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID, 1.0, 0,
           0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID) != 0U) !=
          0U);
        if (c17_e_out) {
          chartInstance->c17_JITTransitionAnimation[109U] = 1U;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO = c17_IN_CK_MODE;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 168, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      switch (chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO) {
       case c17_IN_STATE_FSM:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 0,
                          c17_IN_STATE_FSM);
        sf_temporal_value_range_check_min(chartInstance->S, 5581U, 1.0, 0.0);
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          181U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_b_temp) {
          c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            181U, 1, (chartInstance->c17_temporalCounter_i5 >= 1) != 0U);
        }

        c17_h_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 181U, 0U, c17_b_temp != 0U);
        if (c17_h_out) {
          chartInstance->c17_JITTransitionAnimation[181U] = 1U;
          chartInstance->c17_JITTransitionAnimation[179U] = 1U;
          chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO =
            c17_IN_XFER_GAS_TO_FSM_RUN;
        }
        break;

       case c17_IN_XFER_GAS_TO_FSM_RUN:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 0,
                          c17_IN_XFER_GAS_TO_FSM_RUN);
        c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 178U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          178U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 178U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN) != 0U)
          != 0U);
        if (c17_g_out) {
          chartInstance->c17_JITTransitionAnimation[178U] = 1U;
          chartInstance->c17_JITTransitionAnimation[180U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
            = 3U;
          chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_STATE_FSM;
          chartInstance->c17_temporalCounter_i5 = 0U;
          *chartInstance->c17_FSM_MODE = 1.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 178, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      sf_temporal_value_range_check_min(chartInstance->S, 5592U, 1.0, 0.0);
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 185U,
        0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
      if (c17_c_temp) {
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          185U, 1, (chartInstance->c17_temporalCounter_i7 >= 1) != 0U);
      }

      c17_i_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 185U, 0U, c17_c_temp != 0U);
      if (c17_i_out) {
        chartInstance->c17_JITTransitionAnimation[185U] = 1U;
        chartInstance->c17_JITTransitionAnimation[184U] = 1U;
        chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
          c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
        chartInstance->c17_temporalCounter_i7 = 0U;
        c17_d3 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 5593U, 75, 5, 0U, (int32_T)
                        TIME_ACTUATOR_FILTER, 0, 4999)]);
        c17_b_covSaturation = false;
        if (c17_d3 < 256.0) {
          if (c17_d3 >= 0.0) {
            c17_u4 = (uint8_T)c17_d3;
          } else {
            c17_b_covSaturation = true;
            c17_u4 = 0U;
            sf_data_saturate_error(chartInstance->S, 5593U, 75, 5);
          }
        } else if (c17_d3 >= 256.0) {
          c17_b_covSaturation = true;
          c17_u4 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 5593U, 75, 5);
        } else {
          c17_u4 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 163, 0, 0,
          c17_b_covSaturation);
        sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
          CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u4,
          &chartInstance->c17_MEM_ACTUATOR[0],
          *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
      }
    }
    break;

   case c17_IN_XFER_GAS_TO_FSM_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 160, 0,
                      c17_IN_XFER_GAS_TO_FSM_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      96U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 96U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      96U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM) != 0U) !=
      0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[96U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_XFER_GAS_TO_FSM_BLK;
      chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[115U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_XFER_GAS_TO_FSM;
      chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[106U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
        c17_IN_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP;
      chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[107U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO =
        c17_IN_XFER_GAS_TO_FSM_FUEL_PID;
      chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[177U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_IN_XFER_GAS_TO_FSM_RUN;
      chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 1U;
      chartInstance->c17_JITTransitionAnimation[183U] = 1U;
      chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
      chartInstance->c17_temporalCounter_i7 = 0U;
      c17_d2 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5593U, 75, 5, 0U, (int32_T)
                      TIME_ACTUATOR_FILTER, 0, 4999)]);
      if (c17_d2 < 256.0) {
        if (c17_d2 >= 0.0) {
          c17_u3 = (uint8_T)c17_d2;
        } else {
          c17_u3 = 0U;
          sf_data_saturate_error(chartInstance->S, 5593U, 75, 5);
        }
      } else if (c17_d2 >= 256.0) {
        c17_u3 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 5593U, 75, 5);
      } else {
        c17_u3 = 0U;
      }

      sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
        CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u3,
        &chartInstance->c17_MEM_ACTUATOR[0],
        *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 160, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_XFER_GAS_TO_FSM_PRO(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c17_b_out;
  boolean_T c17_c_out;
  boolean_T c17_d_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_XFER_GAS_TO_FSM_PRO) {
   case c17_IN_CK_MODE:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 0,
                      c17_IN_CK_MODE);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 149U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      149U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL], 1.0, 0,
      0U, sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] ==
      1U) != 0U);
    if (c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 149U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 149U, 1U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL],
         2.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] ==
         2U) != 0U);
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      149U, 0U, c17_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[149U] = 1U;
      chartInstance->c17_JITTransitionAnimation[114U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP =
        true;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_STATE1;
      sECU_baseline_SLocalData.m_m_XDEBUG[2] = 1.0;
    } else {
      chartInstance->c17_JITTransitionAnimation[146U] = 1U;
      chartInstance->c17_JITTransitionAnimation[148U] = 1U;
      chartInstance->c17_JITTransitionAnimation[147U] = 1U;
      chartInstance->c17_JITTransitionAnimation[124U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN = true;
      chartInstance->c17_JITTransitionAnimation[119U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_STATE2;
    }
    break;

   case c17_IN_STATE1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 0,
                      c17_IN_STATE1);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      120U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 120U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      120U, 0U, (real_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED, 1.0, 0,
      0U, (int32_T)
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED) != 0U) !=
      0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[120U] = 1U;
      chartInstance->c17_JITTransitionAnimation[124U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN = true;
      chartInstance->c17_JITTransitionAnimation[119U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_STATE2;
    } else {
      sECU_baseline_SLocalData.m_m_XDEBUG[2] = 1.0;
    }
    break;

   case c17_IN_STATE2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 0,
                      c17_IN_STATE2);
    chartInstance->c17_JITTransitionAnimation[122U] = 1U;
    c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      117U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 117U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      117U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM) != 0U) != 0U);
    if (c17_c_out) {
      chartInstance->c17_JITTransitionAnimation[117U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_XFER_GAS_TO_FSM;
    }
    break;

   case c17_IN_XFER_GAS_TO_FSM:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 0,
                      c17_IN_XFER_GAS_TO_FSM);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      121U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 121U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      121U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM) != 0U)
      != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[121U] = 1U;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_CK_MODE;
      sECU_baseline_SLocalData.m_m_XDEBUG[1] = 1.0;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 173, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_XFER_FSM_TO_GAS_CK_BLK(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  int16_T c17_i4;
  int16_T c17_i5;
  int16_T c17_i6;
  int16_T c17_i7;
  boolean_T c17_ab_temp;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_bb_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_cb_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_db_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_eb_temp;
  boolean_T c17_f_out;
  boolean_T c17_f_temp;
  boolean_T c17_fb_temp;
  boolean_T c17_g_out;
  boolean_T c17_g_temp;
  boolean_T c17_gb_temp;
  boolean_T c17_guard1;
  boolean_T c17_h_temp;
  boolean_T c17_hb_temp;
  boolean_T c17_i_temp;
  boolean_T c17_ib_temp;
  boolean_T c17_j_temp;
  boolean_T c17_jb_temp;
  boolean_T c17_k_temp;
  boolean_T c17_kb_temp;
  boolean_T c17_l_temp;
  boolean_T c17_m_temp;
  boolean_T c17_n_temp;
  boolean_T c17_o_temp;
  boolean_T c17_out;
  boolean_T c17_p_temp;
  boolean_T c17_q_temp;
  boolean_T c17_r_temp;
  boolean_T c17_s_temp;
  boolean_T c17_t_temp;
  boolean_T c17_temp;
  boolean_T c17_u_temp;
  boolean_T c17_v_temp;
  boolean_T c17_w_temp;
  boolean_T c17_x_temp;
  boolean_T c17_y_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO) {
   case c17_IN_ACTION_1:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 131, 0,
                      c17_IN_ACTION_1);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 162U, 0,
      (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    if (!c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 162U,
        1, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    }

    c17_d_temp = c17_temp;
    if (!c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 162U,
        2, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      162U, 0U, c17_d_temp != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[162U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_DELAY;
    } else {
      c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 191U,
        0, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
      if (c17_g_temp) {
        c17_g_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          191U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 191U, 0U,
           *chartInstance->c17_FSM_MODE, 0.0, -1, 0U,
           *chartInstance->c17_FSM_MODE == 0.0) != 0U);
      }

      c17_j_temp = c17_g_temp;
      if (c17_j_temp) {
        c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          191U, 2, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
        if (c17_n_temp) {
          c17_n_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            191U, 3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
        }

        c17_j_temp = !c17_n_temp;
      }

      c17_o_temp = c17_j_temp;
      if (c17_o_temp) {
        c17_o_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          191U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 191U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL],
           0.0, 0, 0U,
           sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL]
           == 0U) != 0U);
      }

      c17_s_temp = c17_o_temp;
      if (c17_s_temp) {
        c17_i3 = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5632U, 119, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          191U, 5, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 191U, 2U, (real_T)c17_i3, 1.0,
           0, 0U, c17_i3 == 1) != 0U);
        if (c17_w_temp) {
          c17_i5 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5632U, 151, 3, 137U, (int32_T)DI_DIESEL_GAS_SW, 0,
             139)];
          c17_w_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            191U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 191U, 3U, (real_T)c17_i5, 1.0,
             0, 0U, c17_i5 == 1) != 0U);
        }

        c17_y_temp = c17_w_temp;
        if (!c17_y_temp) {
          c17_i6 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5632U, 182, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
             0, 139)];
          c17_cb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            191U, 7, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 191U, 4U, (real_T)c17_i6, 0.0,
             0, 0U, c17_i6 == 0) != 0U);
          if (c17_cb_temp) {
            c17_i7 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 5632U, 214, 3, 137U, (int32_T)DI_GAS_MODE_REQ,
               0, 139)];
            c17_cb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 191U, 8, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 191U, 5U, (real_T)c17_i7,
               1.0, 0, 0U, c17_i7 == 1) != 0U);
          }

          c17_y_temp = c17_cb_temp;
        }

        c17_s_temp = c17_y_temp;
      }

      c17_v_temp = c17_s_temp;
      if (c17_v_temp) {
        c17_v_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          191U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 191U, 6U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS) != 0U);
      }

      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 191U, 0U, c17_v_temp != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[191U] = 1U;
        c17_guard1 = true;
      } else {
        c17_bb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          159U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
        if (!c17_bb_temp) {
          c17_bb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            159U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
        }

        c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 159U, 0U, c17_bb_temp != 0U);
        if (c17_e_out) {
          chartInstance->c17_JITTransitionAnimation[159U] = 1U;
          c17_guard1 = true;
        } else {
          c17_db_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            160U, 0, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 160U, 0U, (real_T)
             sECU_baseline_SLocalData.m_m_GT_MODE, 1.0, 0, 0U, (int32_T)
             sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
          if (!c17_db_temp) {
            c17_db_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 160U, 1, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 160U, 1U, (real_T)
               sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U, (int32_T)
               sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
          }

          c17_eb_temp = c17_db_temp;
          if (!c17_eb_temp) {
            c17_eb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 160U, 2, (sECU_baseline_SLocalData.m_m_MODE == BACKUP) != 0U);
          }

          c17_fb_temp = c17_eb_temp;
          if (!c17_fb_temp) {
            c17_fb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 160U, 3, (sECU_baseline_SLocalData.m_m_MODE == BLACKOUT) != 0U);
          }

          c17_f_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 160U, 0U, c17_fb_temp != 0U);
          if (c17_f_out) {
            chartInstance->c17_JITTransitionAnimation[160U] = 1U;
            c17_guard1 = true;
          } else {
            c17_gb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
              5U, 161U, 0, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 161U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0,
               0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG)
              != 0U);
            if (c17_gb_temp) {
              c17_gb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 161U, 1, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 161U, 1U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0,
                 0, 0U,
                 !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) !=
                0U);
            }

            c17_hb_temp = c17_gb_temp;
            if (c17_hb_temp) {
              c17_hb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 161U, 2, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 161U, 2U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG, 0.0,
                 0, 0U,
                 !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG) !=
                0U);
            }

            c17_ib_temp = !c17_hb_temp;
            if (!c17_ib_temp) {
              c17_jb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 161U, 3, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 161U, 3U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG) != 0U);
              if (c17_jb_temp) {
                c17_jb_temp = covrtCondUpdateFcn
                  (chartInstance->c17_covrtInstance, 5U, 161U, 4,
                   (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) != 0U);
              }

              c17_ib_temp = c17_jb_temp;
            }

            c17_kb_temp = c17_ib_temp;
            if (!c17_kb_temp) {
              c17_kb_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 161U, 5, (boolean_T)covrtRelationalopUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 161U, 4U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS, 0.0, 0, 0U,
                 !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS) != 0U);
            }

            c17_g_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 161U, 0U, c17_kb_temp != 0U);
            if (c17_g_out) {
              chartInstance->c17_JITTransitionAnimation[161U] = 1U;
              c17_guard1 = true;
            }
          }
        }
      }
    }
    break;

   case c17_IN_ACTION_2:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 131, 0,
                      c17_IN_ACTION_2);
    sf_temporal_value_range_check_min(chartInstance->S, 5496U, 1.0, 0.0);
    c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 157U,
      0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 157U,
        1, (chartInstance->c17_temporalCounter_i1 >= 1) != 0U);
    }

    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      157U, 0U, c17_c_temp != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[157U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_ACTION_1;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = true;
    }
    break;

   case c17_IN_DELAY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 131, 0, c17_IN_DELAY);
    chartInstance->c17_JITTransitionAnimation[155U] = 1U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] = 0U;
    sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] = 0U;
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG = false;
    break;

   case c17_IN_READY:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 131, 0, c17_IN_READY);
    c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
      0, (sECU_baseline_SLocalData.m_m_LMODE_REQ == GAS) != 0U);
    if (c17_b_temp) {
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        1, (sECU_baseline_SLocalData.m_m_MODE == GAS) != 0U);
    }

    c17_e_temp = c17_b_temp;
    if (c17_e_temp) {
      c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL],
         0.0, 0, 1U,
         sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL]
         != 0U) != 0U);
    }

    c17_f_temp = c17_e_temp;
    if (c17_f_temp) {
      c17_h_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        3, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
      if (c17_h_temp) {
        c17_i = (int16_T)sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
          (chartInstance->S, 5494U, 96, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW, 0,
           139)];
        c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          156U, 4, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 156U, 1U, (real_T)c17_i, 0.0, 0,
           0U, c17_i == 0) != 0U);
        if (c17_l_temp) {
          c17_i1 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5494U, 128, 3, 137U, (int32_T)DI_GAS_MODE_REQ, 0,
             139)];
          c17_l_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            156U, 5, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 156U, 2U, (real_T)c17_i1, 1.0,
             0, 0U, c17_i1 == 1) != 0U);
        }

        c17_q_temp = c17_l_temp;
        if (!c17_q_temp) {
          c17_i2 = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 5494U, 158, 3, 137U, (int32_T)DI_LOCAL_REMOTE_SW,
             0, 139)];
          c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            156U, 6, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 156U, 3U, (real_T)c17_i2, 1.0,
             0, 0U, c17_i2 == 1) != 0U);
          if (c17_t_temp) {
            c17_i4 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 5494U, 190, 3, 137U, (int32_T)DI_DIESEL_GAS_SW,
               0, 139)];
            c17_t_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              156U, 7, (boolean_T)covrtRelationalopUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 156U, 4U, (real_T)c17_i4,
               1.0, 0, 0U, c17_i4 == 1) != 0U);
          }

          c17_q_temp = c17_t_temp;
        }

        c17_h_temp = c17_q_temp;
      }

      c17_f_temp = c17_h_temp;
    }

    c17_i_temp = c17_f_temp;
    if (c17_i_temp) {
      c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        8, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 5U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG) != 0U);
      if (c17_k_temp) {
        c17_k_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          156U, 9, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 156U, 6U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG) != 0U);
      }

      c17_p_temp = c17_k_temp;
      if (c17_p_temp) {
        c17_p_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          156U, 10, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 156U, 7U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG) != 0U);
      }

      c17_i_temp = c17_p_temp;
    }

    c17_m_temp = c17_i_temp;
    if (c17_m_temp) {
      c17_m_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        11, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 8U, (real_T)
         sECU_baseline_SLocalData.m_m_EV_MODE, 0.0, 0, 0U,
         sECU_baseline_SLocalData.m_m_EV_MODE == 0) != 0U);
    }

    c17_r_temp = c17_m_temp;
    if (c17_r_temp) {
      c17_r_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        12, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 9U, (real_T)
         sECU_baseline_SLocalData.m_m_GT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_GT_MODE) != 0U);
    }

    c17_u_temp = c17_r_temp;
    if (c17_u_temp) {
      c17_u_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        13, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 10U, (real_T)
         sECU_baseline_SLocalData.m_m_PT_MODE, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_PT_MODE) != 0U);
    }

    c17_x_temp = c17_u_temp;
    if (c17_x_temp) {
      c17_x_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 156U,
        14, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 11U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP) != 0U);
    }

    c17_ab_temp = c17_x_temp;
    if (c17_ab_temp) {
      c17_ab_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        156U, 15, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 156U, 12U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE, 0.0, -1, 0U,
         sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE == 0.0) != 0U);
    }

    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      156U, 0U, c17_ab_temp != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[156U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_ACTION_2;
      chartInstance->c17_temporalCounter_i1 = 0U;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG = true;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 131, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_IN_READY;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
    sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG = false;
  }
}

static void c17_XFER_FSM_TO_GAS_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  real_T c17_d3;
  uint32_T c17_u;
  uint32_T c17_u1;
  uint8_T c17_u2;
  uint8_T c17_u3;
  boolean_T c17_b_covSaturation;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_covSaturation;
  boolean_T c17_d_out;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_i_out;
  boolean_T c17_j_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_XFER_FSM_TO_GAS_GRU) {
   case c17_IN_XFER_FSM_TO_GAS_BLK:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 136, 0,
                      c17_IN_XFER_FSM_TO_GAS_BLK);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      167U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 167U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      167U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[167U] = 1U;
      switch (chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO) {
       case c17_IN_STATE_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 1,
                          c17_IN_STATE_GAS);
        chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_FSM_GAS_RAMP_RUN:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 1,
                          c17_IN_XFER_FSM_GAS_RAMP_RUN);
        chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 1, 0);
        chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 0U;
      chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 0U;
      switch (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1,
                          c17_IN_CK_MODE);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1,
                          c17_IN_STATE1);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1,
                          c17_IN_STATE2);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_b_IN_STATE_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1,
                          c17_b_IN_STATE_GAS);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_FSM_TO_GAS_FUEL_PID:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1,
                          c17_IN_XFER_FSM_TO_GAS_FUEL_PID);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 1, 0);
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO = 0U;
      switch (chartInstance->c17_is_XFER_FSM_TO_GAS_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 1,
                          c17_IN_CK_MODE);
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 1,
                          c17_IN_STATE1);
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_XFER_FSM_TO_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 1,
                          c17_IN_XFER_FSM_TO_GAS);
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 1, 0);
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO = 0U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_XFER_GAS_TO_FSM_INIT;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED = false;
      sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1 = false;
    } else {
      switch (chartInstance->c17_is_XFER_FSM_TO_GAS_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 0,
                          c17_IN_CK_MODE);
        chartInstance->c17_JITTransitionAnimation[176U] = 1U;
        chartInstance->c17_JITTransitionAnimation[153U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1 =
          true;
        sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED = false;
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_STATE1;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 0,
                          c17_IN_STATE1);
        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 154U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          154U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 154U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED, 1.0,
           0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED) !=
          0U) != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[154U] = 1U;
          chartInstance->c17_JITTransitionAnimation[182U] = 1U;
          chartInstance->c17_JITTransitionAnimation[150U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
          chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_XFER_FSM_TO_GAS;
        }
        break;

       case c17_IN_XFER_FSM_TO_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 0,
                          c17_IN_XFER_FSM_TO_GAS);
        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 152U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          152U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 152U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS) != 0U) !=
          0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[152U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_CK_MODE;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 149, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      switch (chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO) {
       case c17_IN_CK_MODE:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0,
                          c17_IN_CK_MODE);
        chartInstance->c17_JITTransitionAnimation[170U] = 1U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
          2U;
        c17_d = trunc(sECU_baseline_SLocalData.m_m_REF_SPEED_SET);
        c17_covSaturation = false;
        if (c17_d < 4.294967296E+9) {
          if (c17_d >= 0.0) {
            c17_u1 = (uint32_T)c17_d;
          } else {
            c17_covSaturation = true;
            c17_u1 = 0U;
            sf_data_saturate_error(chartInstance->S, 5522U, 56, 13);
          }
        } else if (c17_d >= 4.294967296E+9) {
          c17_covSaturation = true;
          c17_u1 = MAX_uint32_T;
          sf_data_saturate_error(chartInstance->S, 5522U, 56, 13);
        } else {
          c17_u1 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 5, 170, 0, 0,
          c17_covSaturation);
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_SET] =
          c17_u1;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_PID_GAS_SPEED_RATE] = 0U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL] =
          13U;
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO = c17_IN_STATE1;
        chartInstance->c17_temporalCounter_i3 = 0U;
        break;

       case c17_IN_STATE1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0,
                          c17_IN_STATE1);
        sf_temporal_value_range_check_min(chartInstance->S, 5526U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5526U, 0, 5, 0U, (int32_T)
                      TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50), 0.0);
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 173U,
          0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_temp) {
          c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 5526U,
            6, 5, 0U, (int32_T)TIME_WAIT_ACTUATOR_POS, 0, 4999)] * TICK_50);
          c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            173U, 1, (chartInstance->c17_temporalCounter_i3 >= c17_u) != 0U);
        }

        c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 173U, 0U, c17_temp != 0U);
        if (c17_g_out) {
          chartInstance->c17_JITTransitionAnimation[173U] = 1U;
          chartInstance->c17_JITTransitionAnimation[164U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_DIESEL_SPEED_CTRL]
            = 3U;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO = c17_IN_STATE2;
          sECU_baseline_SLocalData.m_m_XDEBUG[6] = 1.0;
        }
        break;

       case c17_IN_STATE2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0,
                          c17_IN_STATE2);
        c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 171U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          171U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 171U, 0U,
           *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR, 0.5, -1, 2U,
           *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR < 0.5) != 0U) != 0U);
        if (c17_e_out) {
          chartInstance->c17_JITTransitionAnimation[171U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
            c17_b_IN_STATE_GAS;
          *chartInstance->c17_FSM_MODE = 0.0;
        } else {
          sECU_baseline_SLocalData.m_m_XDEBUG[6] = 1.0;
        }
        break;

       case c17_b_IN_STATE_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0,
                          c17_b_IN_STATE_GAS);
        chartInstance->c17_JITTransitionAnimation[163U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID = false;
        sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED = true;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_DIESEL_SPEED_CTRL] =
          0U;
        sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
          = 1U;
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_XFER_FSM_TO_GAS_FUEL_PID;
        break;

       case c17_IN_XFER_FSM_TO_GAS_FUEL_PID:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0,
                          c17_IN_XFER_FSM_TO_GAS_FUEL_PID);
        c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 169U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          169U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 169U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID, 1.0, 0,
           0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID) != 0U) !=
          0U);
        if (c17_f_out) {
          chartInstance->c17_JITTransitionAnimation[169U] = 1U;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO = c17_IN_CK_MODE;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 143, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
          c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      sf_temporal_value_range_check_min(chartInstance->S, 5525U, 1.0, 0.0);
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 172U,
        0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
      if (c17_b_temp) {
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          172U, 1, (chartInstance->c17_temporalCounter_i4 >= 1) != 0U);
      }

      c17_h_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 172U, 0U, c17_b_temp != 0U);
      if (c17_h_out) {
        chartInstance->c17_JITTransitionAnimation[172U] = 1U;
        chartInstance->c17_JITTransitionAnimation[168U] = 1U;
        chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
          c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
          c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
        chartInstance->c17_temporalCounter_i4 = 0U;
        c17_d3 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 5521U, 75, 5, 0U, (int32_T)
                        TIME_ACTUATOR_FILTER, 0, 4999)]);
        c17_b_covSaturation = false;
        if (c17_d3 < 256.0) {
          if (c17_d3 >= 0.0) {
            c17_u3 = (uint8_T)c17_d3;
          } else {
            c17_b_covSaturation = true;
            c17_u3 = 0U;
            sf_data_saturate_error(chartInstance->S, 5521U, 75, 5);
          }
        } else if (c17_d3 >= 256.0) {
          c17_b_covSaturation = true;
          c17_u3 = MAX_uint8_T;
          sf_data_saturate_error(chartInstance->S, 5521U, 75, 5);
        } else {
          c17_u3 = 0U;
        }

        covrtSaturationUpdateFcn(chartInstance->c17_covrtInstance, 4, 139, 0, 0,
          c17_b_covSaturation);
        sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
          CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u3,
          &chartInstance->c17_MEM_ACTUATOR[0],
          *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
      }

      switch (chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO) {
       case c17_IN_STATE_GAS:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 0,
                          c17_IN_STATE_GAS);
        c17_d2 = XFER_FUEL_RACK_QAl7lwekdsjF7siSPUjnnC
          (sECU_baseline_SLocalData.m_m_LAI_LOAD);
        c17_i_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 190U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          190U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 190U, 0U, c17_d2,
           sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR, -1, 5U,
           c17_d2 >= sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR) !=
          0U) != 0U);
        if (c17_i_out) {
          chartInstance->c17_JITTransitionAnimation[190U] = 1U;
          chartInstance->c17_JITTransitionAnimation[187U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1 =
            false;
          sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID = true;
          chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO =
            c17_IN_XFER_FSM_GAS_RAMP_RUN;
        } else {
          *chartInstance->c17_FSM_MODE = 0.0;
        }
        break;

       case c17_IN_XFER_FSM_GAS_RAMP_RUN:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 0,
                          c17_IN_XFER_FSM_GAS_RAMP_RUN);
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          188U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 188U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1,
           1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1)
          != 0U);
        if (c17_c_temp) {
          c17_c_temp = !covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            188U, 1, (sECU_baseline_SLocalData.m_m_LMODE_REQ == FUELSHARING) !=
            0U);
        }

        c17_j_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 188U, 0U, c17_c_temp != 0U);
        if (c17_j_out) {
          chartInstance->c17_JITTransitionAnimation[188U] = 1U;
          chartInstance->c17_JITTransitionAnimation[189U] = 1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_STEP_GAS_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_GAS_SPEED_CTRL] =
            1U;
          sECU_baseline_SLocalData.m_m_CTRL[c17_m_const_SELECT_PILOT_INJECTION_CTRL]
            = 3U;
          chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO =
            c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_STATE_GAS;
          *chartInstance->c17_FSM_MODE = 0.0;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 140, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_IN_XFER_GAS_TO_FSM_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 136, 0,
                      c17_IN_XFER_GAS_TO_FSM_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      174U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 174U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      174U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS) != 0U)
      != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[174U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_XFER_FSM_TO_GAS_BLK;
      chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[151U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_IN_XFER_FSM_TO_GAS;
      chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[165U] = 1U;
      chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO =
        c17_IN_XFER_FSM_TO_GAS_FUEL_PID;
      chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK = 1U;
      chartInstance->c17_JITTransitionAnimation[166U] = 1U;
      chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
        c17_IN_AVR_AO_MAIN_FUEL_ACTUATOR_PRO;
      chartInstance->c17_temporalCounter_i4 = 0U;
      c17_d1 = trunc((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5521U, 75, 5, 0U, (int32_T)
                      TIME_ACTUATOR_FILTER, 0, 4999)]);
      if (c17_d1 < 256.0) {
        if (c17_d1 >= 0.0) {
          c17_u2 = (uint8_T)c17_d1;
        } else {
          c17_u2 = 0U;
          sf_data_saturate_error(chartInstance->S, 5521U, 75, 5);
        }
      } else if (c17_d1 >= 256.0) {
        c17_u2 = MAX_uint8_T;
        sf_data_saturate_error(chartInstance->S, 5521U, 75, 5);
      } else {
        c17_u2 = 0U;
      }

      sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR =
        CAVR_ACTUATOR_QAl7lwekdsjF7siSPUjnnC(c17_u2,
        &chartInstance->c17_MEM_ACTUATOR[0],
        *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR);
      chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO = 1U;
      chartInstance->c17_JITTransitionAnimation[186U] = 1U;
      chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO =
        c17_IN_XFER_FSM_GAS_RAMP_RUN;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 136, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c17_GAS_VLAVE_GRU(SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  uint32_T c17_u;
  uint32_T c17_u1;
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_h_out;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_FUEL_GAS_PURGING_GRU) {
   case c17_IN_FUEL_GAS_PURGING_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 28, 0,
                      c17_IN_FUEL_GAS_PURGING_PRO);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      272U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 272U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      272U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 0.0,
      0, 0U, !sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[272U] = 1U;
      switch (chartInstance->c17_is_FUEL_GAS_PURGING_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 1,
                          c17_IN_DEALY);
        chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_FUEL_GAS_PURGING:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 1,
                          c17_IN_FUEL_GAS_PURGING);
        chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 1, 0);
        chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_b_IN_INIT;
      sECU_baseline_SLocalData.m_m_STEP[25] = false;
    } else {
      switch (chartInstance->c17_is_FUEL_GAS_PURGING_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 0,
                          c17_IN_DEALY);
        sf_temporal_value_range_check_min(chartInstance->S, 5928U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5928U, 0, 5, 0U, (int32_T)
                      TIME_FUEL_GAS_PURGING, 0, 4999)] * TICK_50), 0.0);
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 269U,
          0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_temp) {
          c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 5928U,
            6, 5, 0U, (int32_T)TIME_FUEL_GAS_PURGING, 0, 4999)] * TICK_50);
          c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            269U, 1, (chartInstance->c17_temporalCounter_i20 >= c17_u) != 0U);
        }

        c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 269U, 0U, c17_temp != 0U);
        if (c17_f_out) {
          chartInstance->c17_JITTransitionAnimation[269U] = 1U;
          chartInstance->c17_JITTransitionAnimation[263U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5919U, 1, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5919U, 33, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)CLOSE;
          chartInstance->c17_JITTransitionAnimation[273U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING = false;
          chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_FUEL_GAS_PURGING;
        }
        break;

       case c17_IN_FUEL_GAS_PURGING:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 0,
                          c17_IN_FUEL_GAS_PURGING);
        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 265U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          265U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 265U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U)
          != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[265U] = 1U;
          chartInstance->c17_JITTransitionAnimation[274U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[25] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5936U, 50, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0,
             89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5936U, 76, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5936U, 107, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_DEALY;
          chartInstance->c17_temporalCounter_i20 = 0U;
        }
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 29, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 28, 0, c17_b_IN_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      271U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 271U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      271U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING) != 0U)
      != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[271U] = 1U;
      chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_IN_FUEL_GAS_PURGING_PRO;
      chartInstance->c17_JITTransitionAnimation[268U] = 1U;
      chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_IN_FUEL_GAS_PURGING;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 28, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  c17_GAS_VENTING_3_GRU(chartInstance);
  switch (chartInstance->c17_is_GAS_VENTING_2_PRO) {
   case c17_IN_GAS_VENTING_2_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 38, 0,
                      c17_IN_GAS_VENTING_2_PRO);
    c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      250U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 250U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      250U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2) != 0U) != 0U);
    if (c17_d_out) {
      chartInstance->c17_JITTransitionAnimation[250U] = 1U;
      c17_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 5912U, 3, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_L1, 0,
         699)];
      c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 259U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 259U, 0U, (real_T)c17_i, 1.0, 0,
         0U, c17_i == 1) != 0U);
      if (!c17_b_temp) {
        c17_i1 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 5912U, 46, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_SF,
           0, 699)];
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          259U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 259U, 1U, (real_T)c17_i1, 1.0,
           0, 0U, c17_i1 == 1) != 0U);
      }

      c17_d_temp = c17_b_temp;
      if (!c17_d_temp) {
        c17_i2 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 5912U, 92, 12, 308U, (int32_T)GT_GAS_PR_REG_OUT_SF,
           0, 499)];
        c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          259U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 259U, 2U, (real_T)c17_i2, 1.0,
           0, 0U, c17_i2 == 1) != 0U);
        if (!c17_e_temp) {
          c17_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 5912U, 134, 12, 343U, (int32_T)
             SB_INERT_GAS_PR_2_L2, 0, 29)];
          c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            259U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 259U, 3U, (real_T)c17_i3, 1.0,
             0, 0U, c17_i3 == 1) != 0U);
        }

        c17_d_temp = c17_e_temp;
      }

      c17_h_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 259U, 0U, c17_d_temp != 0U);
      if (c17_h_out) {
        chartInstance->c17_JITTransitionAnimation[259U] = 1U;
        chartInstance->c17_JITTransitionAnimation[258U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = true;
        sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = true;
      } else {
        chartInstance->c17_JITTransitionAnimation[249U] = 1U;
      }

      switch (chartInstance->c17_b_is_GAS_VENTING_2_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 1,
                          c17_IN_DEALY);
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_GAS_VENTING_2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 1,
                          c17_IN_GAS_VENTING_2);
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 1, 0);
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_2_PRO = c17_b_IN_INIT;
    } else {
      switch (chartInstance->c17_b_is_GAS_VENTING_2_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 0,
                          c17_IN_DEALY);
        sf_temporal_value_range_check_min(chartInstance->S, 5891U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5891U, 0, 5, 0U, (int32_T)TIME_VENTING_2,
                      0, 4999)] * TICK_50), 0.0);
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          247U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_c_temp) {
          c17_u1 = (uint32_T)((*chartInstance->c17_CPARA)
                              [sf_eml_array_bounds_check(chartInstance->S, 5891U,
            6, 5, 0U, (int32_T)TIME_VENTING_2, 0, 4999)] * TICK_50);
          c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            247U, 1, (chartInstance->c17_temporalCounter_i18 >= c17_u1) != 0U);
        }

        c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 247U, 0U, c17_c_temp != 0U);
        if (c17_g_out) {
          chartInstance->c17_JITTransitionAnimation[247U] = 1U;
          chartInstance->c17_JITTransitionAnimation[251U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5899U, 1, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_STEP[32] = false;
          sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2 = false;
          chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_GAS_VENTING_2;
        }
        break;

       case c17_IN_GAS_VENTING_2:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 0,
                          c17_IN_GAS_VENTING_2);
        chartInstance->c17_JITTransitionAnimation[232U] = 1U;
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_DEALY;
        chartInstance->c17_temporalCounter_i18 = 0U;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 39, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 38, 0, c17_b_IN_INIT);
    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      254U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 254U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      254U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2) != 0U) != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[254U] = 1U;
      chartInstance->c17_JITTransitionAnimation[261U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[32] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 13, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 40, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 67, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 99, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 129, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 160, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 191, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5915U, 222, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        OPEN;
      chartInstance->c17_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_2_PRO = c17_IN_GAS_VENTING_2_PRO;
      chartInstance->c17_JITTransitionAnimation[228U] = 1U;
      chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_IN_GAS_VENTING_2;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 38, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_GAS_VENTING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  c17_INERT_GAS_PURGING_1_GRU(chartInstance);
  c17_INERT_GAS_PURGING_2_GRU(chartInstance);
  c17_GAS_VENTING_1_GRU(chartInstance);
}

static void c17_GAS_VENTING_3_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c17_u;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_d_out;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_guard1;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  switch (chartInstance->c17_is_GAS_VENTING_3_GRU) {
   case c17_IN_GAS_VENTING_3_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 43, 0,
                      c17_IN_GAS_VENTING_3_PRO);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      225U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 225U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      225U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[225U] = 1U;
      switch (chartInstance->c17_is_GAS_VENTING_3_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 1,
                          c17_IN_DEALY);
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_GAS_VENTING_3:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 1,
                          c17_IN_GAS_VENTING_3);
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 1, 0);
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_GAS_VENTING_3_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_3_GRU = c17_b_IN_INIT;
    } else {
      switch (chartInstance->c17_is_GAS_VENTING_3_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 0,
                          c17_IN_DEALY);
        sf_temporal_value_range_check_min(chartInstance->S, 5808U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5808U, 0, 5, 0U, (int32_T)TIME_VENTING_3,
                      0, 4999)] * TICK_50), 0.0);
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 204U,
          0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_temp) {
          c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 5808U,
            6, 5, 0U, (int32_T)TIME_VENTING_3, 0, 4999)] * TICK_50);
          c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            204U, 1, (chartInstance->c17_temporalCounter_i15 >= c17_u) != 0U);
        }

        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 204U, 0U, c17_temp != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[204U] = 1U;
          c17_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 203U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 203U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               203U, 0U, (real_T)
               sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0, 0, 0U,
               (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) !=
              0U) != 0U);
          if (c17_d_out) {
            chartInstance->c17_JITTransitionAnimation[203U] = 1U;
            c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              202U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == START) != 0U);
            if (!c17_b_temp) {
              c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                5U, 202U, 1, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U);
            }

            c17_f_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 202U, 0U, c17_b_temp != 0U);
            if (c17_f_out) {
              chartInstance->c17_JITTransitionAnimation[202U] = 1U;
              chartInstance->c17_JITTransitionAnimation[212U] = 1U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5823U, 1, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5823U, 33, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
            } else {
              chartInstance->c17_JITTransitionAnimation[211U] = 1U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5821U, 1, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5821U, 32, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
              chartInstance->c17_JITTransitionAnimation[213U] = 1U;
            }

            chartInstance->c17_JITTransitionAnimation[214U] = 1U;
            c17_guard1 = true;
          } else {
            c17_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 205U, 0U,
               covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 205U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c17_covrtInstance, 5U, 205U,
                 0U, (real_T)
                 sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING, 1.0, 0,
                 0U, (int32_T)
                 sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING) != 0U) !=
               0U);
            if (c17_e_out) {
              chartInstance->c17_JITTransitionAnimation[205U] = 1U;
              chartInstance->c17_JITTransitionAnimation[201U] = 1U;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 1, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0,
                 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 28, 3, 143U, (int32_T)DO_GAS_VALVE_2,
                 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 55, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 87, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 117, 3, 143U, (int32_T)
                 DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 147, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 178, 3, 143U, (int32_T)
                 DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)OPEN;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 209, 3, 143U, (int32_T)
                 DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)CLOSE;
              sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
                (chartInstance->S, 5803U, 242, 3, 143U, (int32_T)
                 DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)CLOSE;
              c17_guard1 = true;
            }
          }
        }
        break;

       case c17_IN_GAS_VENTING_3:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 0,
                          c17_IN_GAS_VENTING_3);
        chartInstance->c17_JITTransitionAnimation[206U] = 1U;
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_DEALY;
        chartInstance->c17_temporalCounter_i15 = 0U;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 44, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 43, 0, c17_b_IN_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      208U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 208U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      208U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[208U] = 1U;
      chartInstance->c17_JITTransitionAnimation[216U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[85] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 13, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 40, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 67, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 99, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 130, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 161, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 192, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 223, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5831U, 256, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      chartInstance->c17_is_GAS_VENTING_3_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_3_GRU = c17_IN_GAS_VENTING_3_PRO;
      chartInstance->c17_JITTransitionAnimation[209U] = 1U;
      chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_GAS_VENTING_3;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 43, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_GAS_VENTING_3_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard1) {
    chartInstance->c17_JITTransitionAnimation[210U] = 1U;
    sECU_baseline_SLocalData.m_m_STEP[85] = false;
    sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3 = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
    sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = false;
    chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_GAS_VENTING_3_PRO = c17_IN_GAS_VENTING_3;
  }
}

static void c17_INERT_GAS_PURGING_1_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c17_u;
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_guard1;
  boolean_T c17_guard2;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  c17_guard2 = false;
  switch (chartInstance->c17_is_INERT_GAS_PURGING_1_GRU) {
   case c17_IN_CHECK_NATURAL_PURGING:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 48, 0,
                      c17_IN_CHECK_NATURAL_PURGING);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      234U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 234U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      234U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U)
      != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[234U] = 1U;
      chartInstance->c17_JITTransitionAnimation[240U] = 1U;
      c17_guard1 = true;
    } else {
      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 236U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        236U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 236U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1) != 0U) != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[236U] = 1U;
        c17_guard1 = true;
      } else {
        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 238U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          238U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 238U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[238U] = 1U;
          chartInstance->c17_JITTransitionAnimation[229U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[33] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 13, 3, 143U, (int32_T)DO_VENTING_VALVE_1,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 44, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 75, 3, 143U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 106, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 137, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 168, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5857U, 200, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)OPEN;
          chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_INERT_GAS_PURGING_1_GRU =
            c17_IN_INERT_GAS_PURGING_1_PRO;
          chartInstance->c17_JITTransitionAnimation[231U] = 1U;
          chartInstance->c17_is_INERT_GAS_PURGING_1_PRO =
            c17_IN_INERT_GAS_PURGING_1;
        }
      }
    }
    break;

   case c17_IN_INERT_GAS_PURGING_1_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 48, 0,
                      c17_IN_INERT_GAS_PURGING_1_PRO);
    c17_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 5876U, 3, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_L1, 0,
       699)];
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 239U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      239U, 0U, (real_T)c17_i, 1.0, 0, 0U, c17_i == 1) != 0U);
    if (!c17_temp) {
      c17_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 5876U, 46, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_SF, 0,
         699)];
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 239U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 239U, 1U, (real_T)c17_i1, 1.0, 0,
         0U, c17_i1 == 1) != 0U);
    }

    c17_b_temp = c17_temp;
    if (!c17_b_temp) {
      c17_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 5876U, 92, 12, 308U, (int32_T)GT_GAS_PR_REG_OUT_SF, 0,
         499)];
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 239U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 239U, 2U, (real_T)c17_i2, 1.0, 0,
         0U, c17_i2 == 1) != 0U);
      if (!c17_c_temp) {
        c17_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
          (chartInstance->S, 5876U, 136, 12, 343U, (int32_T)SB_INERT_GAS_PR_2_L2,
           0, 29)];
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          239U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 239U, 3U, (real_T)c17_i3, 1.0,
           0, 0U, c17_i3 == 1) != 0U);
      }

      c17_b_temp = c17_c_temp;
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      239U, 0U, c17_b_temp != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[239U] = 1U;
      chartInstance->c17_JITTransitionAnimation[237U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
      sECU_baseline_SLocalData.m_m_STEP[33] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5870U, 42, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = true;
      sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = true;
      chartInstance->c17_JITTransitionAnimation[240U] = 1U;
      c17_guard2 = true;
    } else {
      c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 230U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        230U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 230U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1) != 0U) != 0U);
      if (c17_f_out) {
        chartInstance->c17_JITTransitionAnimation[230U] = 1U;
        c17_guard2 = true;
      } else {
        switch (chartInstance->c17_is_INERT_GAS_PURGING_1_PRO) {
         case c17_IN_DEALY:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 0,
                            c17_IN_DEALY);
          sf_temporal_value_range_check_min(chartInstance->S, 5867U, (real_T)
            (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 5867U, 0, 5, 0U, (int32_T)
                        TIME_PURGING_1, 0, 4999)] * TICK_50), 0.0);
          c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            235U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
          if (c17_d_temp) {
            c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              5867U, 6, 5, 0U, (int32_T)TIME_PURGING_1, 0, 4999)] * TICK_50);
            c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              235U, 1, (chartInstance->c17_temporalCounter_i17 >= c17_u) != 0U);
          }

          c17_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 235U, 0U, c17_d_temp != 0U);
          if (c17_g_out) {
            chartInstance->c17_JITTransitionAnimation[235U] = 1U;
            chartInstance->c17_JITTransitionAnimation[241U] = 1U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5881U, 1, 3, 143U, (int32_T)
               DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
            sECU_baseline_SLocalData.m_m_STEP[33] = false;
            chartInstance->c17_is_INERT_GAS_PURGING_1_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_INERT_GAS_PURGING_1_PRO =
              c17_IN_INERT_GAS_PURGING_1;
          }
          break;

         case c17_IN_INERT_GAS_PURGING_1:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 0,
                            c17_IN_INERT_GAS_PURGING_1);
          chartInstance->c17_JITTransitionAnimation[242U] = 1U;
          chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_DEALY;
          chartInstance->c17_temporalCounter_i17 = 0U;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c17_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 48, 0, c17_c_IN_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      243U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 243U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      243U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1)
      != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[243U] = 1U;
      chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_INERT_GAS_PURGING_1_GRU =
        c17_IN_CHECK_NATURAL_PURGING;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 48, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard2) {
    switch (chartInstance->c17_is_INERT_GAS_PURGING_1_PRO) {
     case c17_IN_DEALY:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 1,
                        c17_IN_DEALY);
      chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_INERT_GAS_PURGING_1:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 1,
                        c17_IN_INERT_GAS_PURGING_1);
      chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 50, 1, 0);
      chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_c_IN_INIT;
  }

  if (c17_guard1) {
    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_c_IN_INIT;
  }
}

static void c17_INERT_GAS_PURGING_2_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c17_u;
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_guard1;
  boolean_T c17_guard2;
  boolean_T c17_out;
  boolean_T c17_temp;
  c17_guard1 = false;
  c17_guard2 = false;
  switch (chartInstance->c17_is_INERT_GAS_PURGING_2_GRU) {
   case c17_IN_CHECK_NATURAL_PURGING:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 54, 0,
                      c17_IN_CHECK_NATURAL_PURGING);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      266U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 266U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      266U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 1.0,
      0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U)
      != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[266U] = 1U;
      chartInstance->c17_JITTransitionAnimation[256U] = 1U;
      c17_guard1 = true;
    } else {
      c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 252U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        252U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 252U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2) != 0U) != 0U);
      if (c17_c_out) {
        chartInstance->c17_JITTransitionAnimation[252U] = 1U;
        c17_guard1 = true;
      } else {
        c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 262U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          262U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 262U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING, 0.0, 0, 0U,
           !sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING) != 0U) != 0U);
        if (c17_d_out) {
          chartInstance->c17_JITTransitionAnimation[262U] = 1U;
          chartInstance->c17_JITTransitionAnimation[267U] = 1U;
          sECU_baseline_SLocalData.m_m_STEP[64] = true;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 13, 3, 143U, (int32_T)DO_VENTING_VALVE_1,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 44, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 75, 3, 143U, (int32_T)DO_VENTING_VALVE_3,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 106, 3, 143U, (int32_T)DO_DEGASING_VALVE_1,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 137, 3, 143U, (int32_T)DO_DEGASING_VALVE_2,
             0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 168, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)OPEN;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5926U, 200, 3, 143U, (int32_T)
             DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)OPEN;
          chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_INERT_GAS_PURGING_2_GRU =
            c17_IN_INERT_GAS_PURGING_2_PRO;
          chartInstance->c17_JITTransitionAnimation[260U] = 1U;
          chartInstance->c17_is_INERT_GAS_PURGING_2_PRO =
            c17_IN_INERT_GAS_PURGING_2;
        }
      }
    }
    break;

   case c17_IN_INERT_GAS_PURGING_2_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 54, 0,
                      c17_IN_INERT_GAS_PURGING_2_PRO);
    c17_i = (int16_T)
      sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
      (chartInstance->S, 5937U, 3, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_L1, 0,
       699)];
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 275U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      275U, 0U, (real_T)c17_i, 1.0, 0, 0U, c17_i == 1) != 0U);
    if (!c17_temp) {
      c17_i1 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 5937U, 46, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_SF, 0,
         699)];
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 275U,
        1, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 275U, 1U, (real_T)c17_i1, 1.0, 0,
         0U, c17_i1 == 1) != 0U);
    }

    c17_b_temp = c17_temp;
    if (!c17_b_temp) {
      c17_i2 = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
        (chartInstance->S, 5937U, 92, 12, 308U, (int32_T)GT_GAS_PR_REG_OUT_SF, 0,
         499)];
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 275U,
        2, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 275U, 2U, (real_T)c17_i2, 1.0, 0,
         0U, c17_i2 == 1) != 0U);
      if (!c17_c_temp) {
        c17_i3 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
          (chartInstance->S, 5937U, 134, 12, 343U, (int32_T)SB_INERT_GAS_PR_2_L2,
           0, 29)];
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          275U, 3, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 275U, 3U, (real_T)c17_i3, 1.0,
           0, 0U, c17_i3 == 1) != 0U);
      }

      c17_b_temp = c17_c_temp;
    }

    c17_e_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      275U, 0U, c17_b_temp != 0U);
    if (c17_e_out) {
      chartInstance->c17_JITTransitionAnimation[275U] = 1U;
      chartInstance->c17_JITTransitionAnimation[264U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[64] = false;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5922U, 13, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5922U, 46, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5922U, 79, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5922U, 109, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = true;
      sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = true;
      sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
      chartInstance->c17_JITTransitionAnimation[256U] = 1U;
      c17_guard2 = true;
    } else {
      c17_f_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 248U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        248U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 248U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2, 0.0, 0, 0U,
         !sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2) != 0U) != 0U);
      if (c17_f_out) {
        chartInstance->c17_JITTransitionAnimation[248U] = 1U;
        c17_guard2 = true;
      } else {
        switch (chartInstance->c17_is_INERT_GAS_PURGING_2_PRO) {
         case c17_IN_DEALY:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 0,
                            c17_IN_DEALY);
          sf_temporal_value_range_check_min(chartInstance->S, 5902U, (real_T)
            (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                       (chartInstance->S, 5902U, 0, 5, 0U, (int32_T)
                        TIME_PURGING_2, 0, 4999)] * TICK_50), 0.0);
          c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            253U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
          if (c17_d_temp) {
            c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                               [sf_eml_array_bounds_check(chartInstance->S,
              5902U, 6, 5, 0U, (int32_T)TIME_PURGING_2, 0, 4999)] * TICK_50);
            c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
              253U, 1, (chartInstance->c17_temporalCounter_i19 >= c17_u) != 0U);
          }

          c17_g_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 253U, 0U, c17_d_temp != 0U);
          if (c17_g_out) {
            chartInstance->c17_JITTransitionAnimation[253U] = 1U;
            chartInstance->c17_JITTransitionAnimation[244U] = 1U;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5886U, 2, 3, 143U, (int32_T)
               DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5886U, 35, 3, 143U, (int32_T)
               DO_INERT_GAS_VLAVE_2, 0, 89)] = (boolean_T)CLOSE;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5886U, 68, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
               0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
              (chartInstance->S, 5886U, 98, 3, 143U, (int32_T)DO_VENTING_VALVE_3,
               0, 89)] = (boolean_T)OPEN;
            sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
            sECU_baseline_SLocalData.m_m_STEP[64] = false;
            chartInstance->c17_is_INERT_GAS_PURGING_2_PRO =
              c17_IN_NO_ACTIVE_CHILD;
            chartInstance->c17_is_INERT_GAS_PURGING_2_PRO =
              c17_IN_INERT_GAS_PURGING_2;
          }
          break;

         case c17_IN_INERT_GAS_PURGING_2:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 0,
                            c17_IN_INERT_GAS_PURGING_2);
          chartInstance->c17_JITTransitionAnimation[245U] = 1U;
          chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_DEALY;
          chartInstance->c17_temporalCounter_i19 = 0U;
          break;

         default:
          covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 0, 0);

          /* Unreachable state, for coverage only */
          chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
          break;
        }
      }
    }
    break;

   case c17_c_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 54, 0, c17_c_IN_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      255U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 255U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      255U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2,
      1.0, 0, 0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2)
      != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[255U] = 1U;
      chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_INERT_GAS_PURGING_2_GRU =
        c17_IN_CHECK_NATURAL_PURGING;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 54, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }

  if (c17_guard2) {
    switch (chartInstance->c17_is_INERT_GAS_PURGING_2_PRO) {
     case c17_IN_DEALY:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 1,
                        c17_IN_DEALY);
      chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     case c17_IN_INERT_GAS_PURGING_2:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 1,
                        c17_IN_INERT_GAS_PURGING_2);
      chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 56, 1, 0);
      chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_c_IN_INIT;
  }

  if (c17_guard1) {
    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_IN_NO_ACTIVE_CHILD;
    chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_c_IN_INIT;
  }
}

static void c17_GAS_VENTING_1_GRU(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  uint32_T c17_u;
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_out;
  boolean_T c17_temp;
  switch (chartInstance->c17_is_GAS_VENTING_1_GRU) {
   case c17_IN_GAS_VENTING_1_PRO:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 33, 0,
                      c17_IN_GAS_VENTING_1_PRO);
    c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      227U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 227U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      227U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1, 0.0, 0,
      0U, !sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1) != 0U) != 0U);
    if (c17_out) {
      chartInstance->c17_JITTransitionAnimation[227U] = 1U;
      c17_i = (int16_T)
        sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
        (chartInstance->S, 5839U, 3, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_L1, 0,
         699)];
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 224U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 224U, 0U, (real_T)c17_i, 1.0, 0,
         0U, c17_i == 1) != 0U);
      if (!c17_temp) {
        c17_i1 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
          (chartInstance->S, 5839U, 46, 12, 284U, (int32_T)AL_INERT_GAS_PR_2_SF,
           0, 699)];
        c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 224U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 224U, 1U, (real_T)c17_i1, 1.0,
           0, 0U, c17_i1 == 1) != 0U);
      }

      c17_c_temp = c17_temp;
      if (!c17_c_temp) {
        c17_i2 = (int16_T)
          sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[sf_array_bounds_check
          (chartInstance->S, 5839U, 92, 12, 308U, (int32_T)GT_GAS_PR_REG_OUT_SF,
           0, 499)];
        c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          224U, 2, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 224U, 2U, (real_T)c17_i2, 1.0,
           0, 0U, c17_i2 == 1) != 0U);
        if (!c17_d_temp) {
          c17_i3 = (int16_T)
            sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
            (chartInstance->S, 5839U, 135, 12, 343U, (int32_T)
             SB_INERT_GAS_PR_2_L2, 0, 29)];
          c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            224U, 3, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 224U, 3U, (real_T)c17_i3, 1.0,
             0, 0U, c17_i3 == 1) != 0U);
        }

        c17_c_temp = c17_d_temp;
      }

      c17_d_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 224U, 0U, c17_c_temp != 0U);
      if (c17_d_out) {
        chartInstance->c17_JITTransitionAnimation[224U] = 1U;
        chartInstance->c17_JITTransitionAnimation[220U] = 1U;
        sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = true;
        sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = true;
      } else {
        chartInstance->c17_JITTransitionAnimation[222U] = 1U;
      }

      switch (chartInstance->c17_is_GAS_VENTING_1_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 1,
                          c17_IN_DEALY);
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       case c17_IN_GAS_VENTING_1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 1,
                          c17_IN_GAS_VENTING_1);
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 1, 0);
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }

      chartInstance->c17_is_GAS_VENTING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_1_GRU = c17_b_IN_INIT;
    } else {
      switch (chartInstance->c17_is_GAS_VENTING_1_PRO) {
       case c17_IN_DEALY:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 0,
                          c17_IN_DEALY);
        sf_temporal_value_range_check_min(chartInstance->S, 5829U, (real_T)
          (uint32_T)((*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
                     (chartInstance->S, 5829U, 0, 5, 0U, (int32_T)TIME_VENTING_1,
                      0, 4999)] * TICK_50), 0.0);
        c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          215U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_b_temp) {
          c17_u = (uint32_T)((*chartInstance->c17_CPARA)
                             [sf_eml_array_bounds_check(chartInstance->S, 5829U,
            6, 5, 0U, (int32_T)TIME_VENTING_1, 0, 4999)] * TICK_50);
          c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            215U, 1, (chartInstance->c17_temporalCounter_i16 >= c17_u) != 0U);
        }

        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 215U, 0U, c17_b_temp != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[215U] = 1U;
          chartInstance->c17_JITTransitionAnimation[223U] = 1U;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5838U, 1, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0,
             89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check
            (chartInstance->S, 5838U, 32, 3, 143U, (int32_T)DO_VENTING_VALVE_2,
             0, 89)] = (boolean_T)CLOSE;
          sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1 = false;
          sECU_baseline_SLocalData.m_m_STEP[31] = false;
          chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_GAS_VENTING_1;
        }
        break;

       case c17_IN_GAS_VENTING_1:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 0,
                          c17_IN_GAS_VENTING_1);
        chartInstance->c17_JITTransitionAnimation[221U] = 1U;
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_DEALY;
        chartInstance->c17_temporalCounter_i16 = 0U;
        break;

       default:
        covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 34, 0, 0);

        /* Unreachable state, for coverage only */
        chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_NO_ACTIVE_CHILD;
        break;
      }
    }
    break;

   case c17_b_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 33, 0, c17_b_IN_INIT);
    c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      218U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 218U, 0,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      218U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1, 1.0, 0,
      0U, (int32_T)sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1) != 0U) != 0U);
    if (c17_b_out) {
      chartInstance->c17_JITTransitionAnimation[218U] = 1U;
      chartInstance->c17_JITTransitionAnimation[226U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP[31] = true;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 13, 3, 143U, (int32_T)DO_GAS_VALVE_1, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 40, 3, 143U, (int32_T)DO_GAS_VALVE_2, 0, 89)] = (boolean_T)CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 67, 3, 143U, (int32_T)DO_VENTING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 98, 3, 143U, (int32_T)DO_VENTING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 128, 3, 143U, (int32_T)DO_VENTING_VALVE_3, 0, 89)] = (boolean_T)
        CLOSE;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 159, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 190, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
        OPEN;
      sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
        5848U, 221, 3, 143U, (int32_T)DO_INERT_GAS_VLAVE_1, 0, 89)] = (boolean_T)
        OPEN;
      chartInstance->c17_is_GAS_VENTING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_GAS_VENTING_1_GRU = c17_IN_GAS_VENTING_1_PRO;
      chartInstance->c17_JITTransitionAnimation[219U] = 1U;
      chartInstance->c17_is_GAS_VENTING_1_PRO = c17_IN_GAS_VENTING_1;
    }
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 33, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c17_is_GAS_VENTING_1_GRU = c17_IN_NO_ACTIVE_CHILD;
    break;
  }
}

const mxArray *sf_c17_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c17_nameCaptureInfo = NULL;
  c17_nameCaptureInfo = NULL;
  sf_mex_assign(&c17_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c17_nameCaptureInfo;
}

static void c17_broadcast_Timer_c17_ECU_baseline_S
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  real_T c17_d3;
  int16_T c17_i;
  int16_T c17_i1;
  int16_T c17_i2;
  int16_T c17_i3;
  int16_T c17_i4;
  int16_T c17_i5;
  int16_T c17_i6;
  int16_T c17_i7;
  uint16_T c17_u;
  boolean_T c17_b_out;
  boolean_T c17_b_temp;
  boolean_T c17_c_out;
  boolean_T c17_c_temp;
  boolean_T c17_d_out;
  boolean_T c17_d_temp;
  boolean_T c17_e_out;
  boolean_T c17_e_temp;
  boolean_T c17_f_out;
  boolean_T c17_g_out;
  boolean_T c17_guard1;
  boolean_T c17_guard2;
  boolean_T c17_guard3;
  boolean_T c17_guard4;
  boolean_T c17_guard5;
  boolean_T c17_h_out;
  boolean_T c17_i_out;
  boolean_T c17_j_out;
  boolean_T c17_k_out;
  boolean_T c17_l_out;
  boolean_T c17_m_out;
  boolean_T c17_n_out;
  boolean_T c17_o_out;
  boolean_T c17_out;
  boolean_T c17_p_out;
  boolean_T c17_q_out;
  boolean_T c17_r_out;
  boolean_T c17_s_out;
  boolean_T c17_t_out;
  boolean_T c17_temp;
  chartInstance->c17_sfEvent = c17_event_Timer;
  if (chartInstance->c17_is_active_c17_ECU_baseline_S == 0U) {
    chartInstance->c17_is_active_c17_ECU_baseline_S = 1U;
    c17_enter_internal_c17_ECU_baseline_S(chartInstance);
  } else {
    c17_GAS_PR_MIN_PRO(chartInstance);
    c17_GAS_VALVE_2_CLOSE_PRO(chartInstance);
    c17_XFER_DIESEL_TO_GAS_GRU(chartInstance);
    c17_guard1 = false;
    c17_guard2 = false;
    c17_guard3 = false;
    c17_guard4 = false;
    c17_guard5 = false;
    switch (chartInstance->c17_is_FUEL_MODE_G_GRU) {
     case c17_IN_FUEL_MODE_G_PRO:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 0, 0,
                        c17_IN_FUEL_MODE_G_PRO);
      c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        24U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 24U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 24U, 0U, (real_T)sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G, 0.0,
        0, 0U, !sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G) != 0U) != 0U);
      if (c17_out) {
        chartInstance->c17_JITTransitionAnimation[24U] = 1U;
        chartInstance->c17_is_FUEL_MODE_G_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_FUEL_MODE_G_GRU = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_FUEL_MODE_G_GRU = c17_b_IN_INIT;
      } else {
        c17_c_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 1U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          1U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 1U, 0U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G, 1.0, 0, 0U, (int32_T)
           sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G) != 0U) != 0U);
        if (c17_c_out) {
          chartInstance->c17_JITTransitionAnimation[1U] = 1U;
          c17_i = (int16_T)
            sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
            (chartInstance->S, 4067U, 2, 3, 137U, (int32_T)DI_BLACKOUT_REQ, 0,
             139)];
          c17_d_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 19U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 19U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               19U, 0U, (real_T)c17_i, 1.0, 0, 0U, c17_i == 1) != 0U) != 0U);
          if (c17_d_out) {
            chartInstance->c17_JITTransitionAnimation[19U] = 1U;
            chartInstance->c17_JITTransitionAnimation[2U] = 1U;
            sECU_baseline_SLocalData.m_m_MODE = (uint16_T)BLACKOUT;
            sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)BLACKOUT;
            c17_guard1 = true;
          } else {
            chartInstance->c17_JITTransitionAnimation[15U] = 1U;
            c17_i1 = (int16_T)
              sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
              (chartInstance->S, 4057U, 2, 3, 137U, (int32_T)DI_BACKUP_MODE_REQ,
               0, 139)];
            c17_e_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 11U, 0U, covrtCondUpdateFcn
               (chartInstance->c17_covrtInstance, 5U, 11U, 0, (boolean_T)
                covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
                 11U, 0U, (real_T)c17_i1, 1.0, 0, 0U, c17_i1 == 1) != 0U) != 0U);
            if (c17_e_out) {
              chartInstance->c17_JITTransitionAnimation[11U] = 1U;
              chartInstance->c17_JITTransitionAnimation[3U] = 1U;
              c17_guard3 = true;
            } else {
              chartInstance->c17_JITTransitionAnimation[12U] = 1U;
              c17_f_out = covrtTransitionDecUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 16U, 0U,
                 covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 16U, 0,
                                    (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c17_covrtInstance, 5U, 16U,
                   0U, (real_T)sECU_baseline_SLocalData.m_m_PT_MODE, 1.0, 0, 0U,
                   (int32_T)sECU_baseline_SLocalData.m_m_PT_MODE) != 0U) != 0U);
              if (c17_f_out) {
                chartInstance->c17_JITTransitionAnimation[16U] = 1U;
                c17_guard3 = true;
              } else {
                chartInstance->c17_JITTransitionAnimation[4U] = 1U;
                c17_i2 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                  (chartInstance->S, 4051U, 2, 3, 137U, (int32_T)
                   DI_LOCAL_REMOTE_SW, 0, 139)];
                c17_b_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance,
                  5U, 6U, 0, (boolean_T)covrtRelationalopUpdateFcn
                  (chartInstance->c17_covrtInstance, 5U, 6U, 0U, (real_T)c17_i2,
                   0.0, 0, 0U, c17_i2 == 0) != 0U);
                if (c17_b_temp) {
                  c17_i3 = (int16_T)
                    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                    (chartInstance->S, 4051U, 36, 3, 137U, (int32_T)
                     DI_DIESEL_MODE_REQ, 0, 139)];
                  c17_b_temp = covrtCondUpdateFcn
                    (chartInstance->c17_covrtInstance, 5U, 6U, 1, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
                      5U, 6U, 1U, (real_T)c17_i3, 1.0, 0, 0U, c17_i3 == 1) != 0U);
                }

                c17_h_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c17_covrtInstance, 5U, 6U, 0U, c17_b_temp !=
                   0U);
                if (c17_h_out) {
                  chartInstance->c17_JITTransitionAnimation[6U] = 1U;
                  chartInstance->c17_JITTransitionAnimation[5U] = 1U;
                  c17_guard5 = true;
                } else {
                  chartInstance->c17_JITTransitionAnimation[7U] = 1U;
                  c17_i4 = (int16_T)
                    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                    (chartInstance->S, 4053U, 2, 3, 137U, (int32_T)
                     DI_LOCAL_REMOTE_SW, 0, 139)];
                  c17_d_temp = covrtCondUpdateFcn
                    (chartInstance->c17_covrtInstance, 5U, 8U, 0, (boolean_T)
                     covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance,
                      5U, 8U, 0U, (real_T)c17_i4, 1.0, 0, 0U, c17_i4 == 1) != 0U);
                  if (c17_d_temp) {
                    c17_i5 = (int16_T)
                      sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check
                      (chartInstance->S, 4053U, 36, 3, 137U, (int32_T)
                       DI_DIESEL_GAS_SW, 0, 139)];
                    c17_d_temp = covrtCondUpdateFcn
                      (chartInstance->c17_covrtInstance, 5U, 8U, 1, (boolean_T)
                       covrtRelationalopUpdateFcn
                       (chartInstance->c17_covrtInstance, 5U, 8U, 1U, (real_T)
                        c17_i5, 0.0, 0, 0U, c17_i5 == 0) != 0U);
                  }

                  c17_j_out = covrtTransitionDecUpdateFcn
                    (chartInstance->c17_covrtInstance, 5U, 8U, 0U, c17_d_temp !=
                     0U);
                  if (c17_j_out) {
                    chartInstance->c17_JITTransitionAnimation[8U] = 1U;
                    c17_guard5 = true;
                  } else {
                    chartInstance->c17_JITTransitionAnimation[14U] = 1U;
                    c17_n_out = covrtTransitionDecUpdateFcn
                      (chartInstance->c17_covrtInstance, 5U, 9U, 0U,
                       covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
                                          9U, 0, (boolean_T)
                                          covrtRelationalopUpdateFcn
                                          (chartInstance->c17_covrtInstance, 5U,
                         9U, 0U, (real_T)sECU_baseline_SLocalData.m_m_GT_MODE,
                         1.0, 0, 0U, (int32_T)
                         sECU_baseline_SLocalData.m_m_GT_MODE) != 0U) != 0U);
                    if (c17_n_out) {
                      chartInstance->c17_JITTransitionAnimation[9U] = 1U;
                      c17_guard4 = true;
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;

     case c17_b_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 0, 0,
                        c17_b_IN_INIT);
      c17_b_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 21U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        21U, 0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 21U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G, 1.0, 0, 0U, (int32_T)
         sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G) != 0U) != 0U);
      if (c17_b_out) {
        chartInstance->c17_JITTransitionAnimation[21U] = 1U;
        chartInstance->c17_is_FUEL_MODE_G_GRU = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_FUEL_MODE_G_GRU = c17_IN_FUEL_MODE_G_PRO;
        chartInstance->c17_JITTransitionAnimation[20U] = 1U;
        chartInstance->c17_is_FUEL_MODE_G_PRO = c17_IN_FUEL_MODE_G;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 0, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c17_is_FUEL_MODE_G_GRU = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c17_guard5) {
      chartInstance->c17_JITTransitionAnimation[13U] = 1U;
      c17_guard4 = true;
    }

    if (c17_guard4) {
      chartInstance->c17_JITTransitionAnimation[10U] = 1U;
      sECU_baseline_SLocalData.m_m_MODE = (uint16_T)DIESEL;
      sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)DIESEL;
      c17_u = sECU_baseline_SLocalData.m_m_STEP_MODE;
      sf_mex_printf("%s =\\n", "STEP_MODE");
      sf_mex_call(chartInstance->c17_fEmlrtCtx, NULL, "disp", 0U, 1U, 11, c17_u);
      chartInstance->c17_JITTransitionAnimation[22U] = 1U;
      c17_guard2 = true;
    }

    if (c17_guard3) {
      chartInstance->c17_JITTransitionAnimation[18U] = 1U;
      sECU_baseline_SLocalData.m_m_MODE = (uint16_T)BACKUP;
      sECU_baseline_SLocalData.m_m_STEP_MODE = (uint16_T)BACKUP;
      c17_guard2 = true;
    }

    if (c17_guard2) {
      chartInstance->c17_JITTransitionAnimation[25U] = 1U;
      c17_guard1 = true;
    }

    if (c17_guard1) {
      chartInstance->c17_JITTransitionAnimation[23U] = 1U;
      chartInstance->c17_JITTransitionAnimation[17U] = 1U;
      sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G = false;
      chartInstance->c17_is_FUEL_MODE_G_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_FUEL_MODE_G_PRO = c17_IN_FUEL_MODE_G;
    }

    c17_STEP_XFER_GAS_VENTING_GRU(chartInstance);
    sf_temporal_value_range_check_min(chartInstance->S, 5116U, 2.0, 0.0);
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 73U, 0,
      (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
    if (c17_temp) {
      c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 73U, 1,
        (chartInstance->c17_temporalCounter_i14 >= 2) != 0U);
    }

    c17_g_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
      73U, 0U, c17_temp != 0U);
    if (c17_g_out) {
      chartInstance->c17_JITTransitionAnimation[73U] = 1U;
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 69U,
        0, (boolean_T)covrtRelationalopUpdateFcn
        (chartInstance->c17_covrtInstance, 5U, 69U, 0U, (real_T)
         sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING, 1.0, 0, 0U,
         (int32_T)sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING) != 0U);
      if (!c17_c_temp) {
        c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          69U, 1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 69U, 1U, (real_T)
           sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING, 1.0, 0, 0U,
           (int32_T)sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING) != 0U);
      }

      c17_i_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 69U, 0U, c17_c_temp != 0U);
      if (c17_i_out) {
        chartInstance->c17_JITTransitionAnimation[69U] = 1U;
        c17_d = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 5113U, 3, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED, 0,
           4999)];
        c17_k_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 72U, 0U, (!covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          72U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c17_covrtInstance, 5U, 72U, 0U, c17_d, 1.0, -1, 0U,
           c17_d == 1.0) != 0U)) != 0U);
        c17_guard1 = false;
        if (c17_k_out) {
          chartInstance->c17_JITTransitionAnimation[72U] = 1U;
          chartInstance->c17_JITTransitionAnimation[70U] = 1U;
          *chartInstance->c17_dPT82BeforeVenting_address =
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 5111U, 22, 3, 64U, (int32_T)AI_GAS_PR_REG_OUT, 0,
             119)];
          c17_set_dPT82BeforeVenting_legacy(chartInstance);
          ssUpdateDataStoreLog_wrapper(chartInstance->S, 0);
          c17_get_dPT82BeforeVenting(chartInstance);
          sECU_baseline_SLocalData.m_m_LDIFF_PT89_PT82 =
            sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
            (chartInstance->S, 5111U, 64, 3, 64U, (int32_T)AI_INERT_GAS_PR_2, 0,
             119)] - *chartInstance->c17_dPT82BeforeVenting_address;
          c17_guard1 = true;
        } else {
          c17_d1 = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 5112U, 2, 5, 0U, (int32_T)DEF_SINGLE_BLOCK_BLEED,
             0, 4999)];
          c17_o_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 71U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 71U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               71U, 0U, c17_d1, 1.0, -1, 0U, c17_d1 == 1.0) != 0U) != 0U);
          if (c17_o_out) {
            chartInstance->c17_JITTransitionAnimation[71U] = 1U;
            chartInstance->c17_JITTransitionAnimation[68U] = 1U;
            *chartInstance->c17_dPT82BeforeVenting_address =
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 5109U, 22, 3, 64U, (int32_T)AI_GAS_PR_REG_OUT,
               0, 119)];
            c17_set_dPT82BeforeVenting_legacy(chartInstance);
            ssUpdateDataStoreLog_wrapper(chartInstance->S, 0);
            c17_get_dPT82BeforeVenting(chartInstance);
            sECU_baseline_SLocalData.m_m_LDIFF_PT89_PT82 =
              sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
              (chartInstance->S, 5109U, 64, 3, 64U, (int32_T)AI_INERT_GAS_PR_1,
               0, 119)] - *chartInstance->c17_dPT82BeforeVenting_address;
            c17_guard1 = true;
          }
        }

        if (c17_guard1) {
          chartInstance->c17_is_LDIFF_MONITORING_GRU = c17_IN_NO_ACTIVE_CHILD;
          chartInstance->c17_is_LDIFF_MONITORING_GRU = c17_IN_INIT;
          chartInstance->c17_temporalCounter_i14 = 0U;
        }
      }
    }

    c17_XFER_DIESEL_TO_GAS_CK_BLK1(chartInstance);
    c17_XFER_FSM_TO_DIESEL_GRU(chartInstance);
    c17_XFER_GAS_TO_FSM_CK_BLK(chartInstance);
    c17_XFER_FSM_TO_DIESEL_CK_BLK(chartInstance);
    c17_XFER_GAS_TO_FSM_GRU(chartInstance);
    c17_guard1 = false;
    c17_guard2 = false;
    switch (chartInstance->c17_is_FUEL_SHARING_GRU2) {
     case c17_IN_CHECK:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 4, 0, c17_IN_CHECK);
      c17_l_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 138U, 0U, (!covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        138U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U)) != 0U);
      if (c17_l_out) {
        chartInstance->c17_JITTransitionAnimation[138U] = 1U;
        chartInstance->c17_is_FUEL_SHARING_PRO = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_active_FUEL_SHARING_PRO = 0U;
        chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_IN_NO_ACTIVE_CHILD;
        *chartInstance->c17_FSM_MODE = 0.0;
        chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_b_IN_INIT;
        *chartInstance->c17_MEM_AI_FSR = 0.0;
      } else {
        sf_temporal_value_range_check_min(chartInstance->S, 5412U, 1.0, 0.0);
        c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
          141U, 0, (chartInstance->c17_sfEvent == c17_event_Timer) != 0U);
        if (c17_e_temp) {
          c17_e_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
            141U, 1, (chartInstance->c17_temporalCounter_i13 >= 1) != 0U);
        }

        c17_p_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
          5U, 141U, 0U, c17_e_temp != 0U);
        if (c17_p_out) {
          chartInstance->c17_JITTransitionAnimation[141U] = 1U;
          c17_d2 = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 5415U, 1, 5, 0U, (int32_T)
             DEF_EN_FUEL_SHARING_RATION_MANUAL, 0, 4999)];
          c17_q_out = covrtTransitionDecUpdateFcn
            (chartInstance->c17_covrtInstance, 5U, 144U, 0U, covrtCondUpdateFcn
             (chartInstance->c17_covrtInstance, 5U, 144U, 0, (boolean_T)
              covrtRelationalopUpdateFcn(chartInstance->c17_covrtInstance, 5U,
               144U, 0U, c17_d2, 1.0, -1, 0U, c17_d2 == 1.0) != 0U) != 0U);
          if (c17_q_out) {
            chartInstance->c17_JITTransitionAnimation[144U] = 1U;
            chartInstance->c17_JITTransitionAnimation[145U] = 1U;
            *chartInstance->c17_MEM_AI_FSR = (*chartInstance->c17_CPARA)
              [sf_eml_array_bounds_check(chartInstance->S, 5416U, 13, 5, 0U,
              (int32_T)DEF_FUEL_SHARING_RATION_MANUAL, 0, 4999)];
            c17_guard2 = true;
          } else {
            c17_d3 = (*chartInstance->c17_CPARA)[sf_eml_array_bounds_check
              (chartInstance->S, 5413U, 1, 5, 0U, (int32_T)
               DEF_EN_FUEL_SHARING_RATION_MANUAL, 0, 4999)];
            c17_r_out = covrtTransitionDecUpdateFcn
              (chartInstance->c17_covrtInstance, 5U, 142U, 0U,
               covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 142U, 0,
                                  (boolean_T)covrtRelationalopUpdateFcn
                                  (chartInstance->c17_covrtInstance, 5U, 142U,
                 0U, c17_d3, 0.0, -1, 0U, c17_d3 == 0.0) != 0U) != 0U);
            if (c17_r_out) {
              chartInstance->c17_JITTransitionAnimation[142U] = 1U;
              c17_i6 = (int16_T)
                sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                (chartInstance->S, 5664U, 1, 12, 284U, (int32_T)AL_FSM_SIGNAL_SF,
                 0, 699)];
              c17_s_out = covrtTransitionDecUpdateFcn
                (chartInstance->c17_covrtInstance, 5U, 193U, 0U,
                 covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 193U,
                                    0, (boolean_T)covrtRelationalopUpdateFcn
                                    (chartInstance->c17_covrtInstance, 5U, 193U,
                   0U, (real_T)c17_i6, 1.0, 0, 0U, c17_i6 == 1) != 0U) != 0U);
              if (c17_s_out) {
                chartInstance->c17_JITTransitionAnimation[193U] = 1U;
                *chartInstance->c17_MEM_AI_FSR = 0.0;
                c17_guard1 = true;
              } else {
                c17_i7 = (int16_T)
                  sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[sf_array_bounds_check
                  (chartInstance->S, 5665U, 1, 12, 284U, (int32_T)
                   AL_FSM_SIGNAL_SF, 0, 699)];
                c17_t_out = covrtTransitionDecUpdateFcn
                  (chartInstance->c17_covrtInstance, 5U, 194U, 0U,
                   covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 194U,
                                      0, (boolean_T)covrtRelationalopUpdateFcn
                                      (chartInstance->c17_covrtInstance, 5U,
                     194U, 0U, (real_T)c17_i7, 0.0, 0, 0U, c17_i7 == 0) != 0U)
                   != 0U);
                if (c17_t_out) {
                  chartInstance->c17_JITTransitionAnimation[194U] = 1U;
                  chartInstance->c17_JITTransitionAnimation[143U] = 1U;
                  *chartInstance->c17_MEM_AI_FSR =
                    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check
                    (chartInstance->S, 5414U, 14, 3, 64U, (int32_T)AI_FSM_RATIO,
                     0, 119)];
                  c17_guard2 = true;
                }
              }
            }
          }
        }
      }
      break;

     case c17_b_IN_INIT:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 4, 0,
                        c17_b_IN_INIT);
      c17_m_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance,
        5U, 137U, 0U, covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U,
        137U, 0, (sECU_baseline_SLocalData.m_m_OP_MODE == RUN) != 0U) != 0U);
      if (c17_m_out) {
        chartInstance->c17_JITTransitionAnimation[137U] = 1U;
        chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_IN_NO_ACTIVE_CHILD;
        chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_IN_CHECK;
        chartInstance->c17_is_active_FUEL_SHARING_PRO = 1U;
        chartInstance->c17_JITTransitionAnimation[139U] = 1U;
        chartInstance->c17_is_FUEL_SHARING_PRO = c17_IN_FUEL_SHARING_STATR;
        chartInstance->c17_temporalCounter_i13 = 0U;
      }
      break;

     default:
      covrtDecUpdateFcn(chartInstance->c17_covrtInstance, 4U, 4, 0, 0);

      /* Unreachable state, for coverage only */
      chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_IN_NO_ACTIVE_CHILD;
      break;
    }

    if (c17_guard2) {
      chartInstance->c17_JITTransitionAnimation[192U] = 1U;
      c17_guard1 = true;
    }

    if (c17_guard1) {
      chartInstance->c17_JITTransitionAnimation[140U] = 1U;
      chartInstance->c17_is_FUEL_SHARING_PRO = c17_IN_NO_ACTIVE_CHILD;
      chartInstance->c17_is_FUEL_SHARING_PRO = c17_IN_FUEL_SHARING_STATR;
      chartInstance->c17_temporalCounter_i13 = 0U;
    }

    c17_XFER_FSM_TO_GAS_CK_BLK(chartInstance);
    c17_XFER_FSM_TO_GAS_GRU(chartInstance);
    c17_GAS_VLAVE_GRU(chartInstance);
  }
}

static void c17_checkDegasingValve(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  boolean_T c17_b_temp;
  boolean_T c17_c_temp;
  boolean_T c17_d_temp;
  boolean_T c17_out;
  boolean_T c17_temp;
  chartInstance->c17_JITTransitionAnimation[195U] = 1U;
  c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 196U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE != STOPPED) != 0U);
  if (c17_temp) {
    c17_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 196U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE != READY) != 0U);
  }

  c17_b_temp = c17_temp;
  if (c17_b_temp) {
    c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 196U,
      2, (sECU_baseline_SLocalData.m_m_EV_MODE == SD) != 0U);
    if (!c17_c_temp) {
      c17_c_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 196U,
        3, (sECU_baseline_SLocalData.m_m_EV_MODE == ESD) != 0U);
    }

    c17_d_temp = c17_c_temp;
    if (!c17_d_temp) {
      c17_d_temp = covrtCondUpdateFcn(chartInstance->c17_covrtInstance, 5U, 196U,
        4, (sECU_baseline_SLocalData.m_m_EV_MODE == STOP) != 0U);
    }

    c17_b_temp = !c17_d_temp;
  }

  c17_out = covrtTransitionDecUpdateFcn(chartInstance->c17_covrtInstance, 5U,
    196U, 0U, c17_b_temp != 0U);
  if (c17_out) {
    chartInstance->c17_JITTransitionAnimation[196U] = 1U;
    chartInstance->c17_JITTransitionAnimation[198U] = 1U;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      5680U, 2, 3, 143U, (int32_T)DO_DEGASING_VALVE_1, 0, 89)] = (boolean_T)
      CLOSE;
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
      5680U, 34, 3, 143U, (int32_T)DO_DEGASING_VALVE_2, 0, 89)] = (boolean_T)
      CLOSE;
    chartInstance->c17_JITTransitionAnimation[199U] = 1U;
  } else {
    chartInstance->c17_JITTransitionAnimation[197U] = 1U;
  }

  chartInstance->c17_JITTransitionAnimation[200U] = 1U;
}

static const mxArray *c17_emlrt_marshallOut(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const uint32_T c17_u)
{
  const mxArray *c17_y = NULL;
  (void)chartInstance;
  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_create("y", &c17_u, 7, 0U, 0U, 0U, 0), false);
  return c17_y;
}

static void c17_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u)
{
  real_T c17_dv[100];
  real_T c17_dv1[100];
  int32_T c17_i;
  int32_T c17_i1;
  *chartInstance->c17_OUT_GAS_PR_MIN = c17_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 0)), "OUT_GAS_PR_MIN");
  chartInstance->c17_AVR_NUM = c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c17_u, 1)), "AVR_NUM");
  chartInstance->c17_CNT_GAS_VALVE_2_CLOSE = c17_b_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 2)),
     "CNT_GAS_VALVE_2_CLOSE");
  chartInstance->c17_EV_MIN_GAS_RATIO = c17_b_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 3)), "EV_MIN_GAS_RATIO");
  c17_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 4)),
    "MEM_ACTUATOR", c17_dv);
  for (c17_i = 0; c17_i < 100; c17_i++) {
    chartInstance->c17_MEM_ACTUATOR[c17_i] = c17_dv[c17_i];
  }

  chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR = c17_h_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 5)),
     "MEM_AO_MAIN_FUEL_ACTUATOR");
  c17_f_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 6)),
    "MEM_GAC_DU", c17_dv1);
  for (c17_i1 = 0; c17_i1 < 100; c17_i1++) {
    chartInstance->c17_MEM_GAC_DU[c17_i1] = c17_dv1[c17_i1];
  }

  chartInstance->c17_MEM_XFER_FUEL_RACK = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 7)), "MEM_XFER_FUEL_RACK");
  chartInstance->c17_MSG_DI_MDO_SELECTION = c17_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 8)), "MSG_DI_MDO_SELECTION");
  chartInstance->c17_UiDIESEL_OVERLAP = c17_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 9)), "UiDIESEL_OVERLAP");
  chartInstance->c17_iDIESEL_OVERLAP = c17_h_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 10)), "iDIESEL_OVERLAP");
  chartInstance->c17_is_active_c17_ECU_baseline_S = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 11)),
     "is_active_c17_ECU_baseline_S");
  chartInstance->c17_is_active_FUEL_MODE_G_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 12)),
     "is_active_FUEL_MODE_G_GRU");
  chartInstance->c17_is_active_GAS_VALVE_2_CLOSE_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 13)),
     "is_active_GAS_VALVE_2_CLOSE_PRO");
  chartInstance->c17_b_is_active_PRO = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 14)), "is_active_PRO");
  chartInstance->c17_is_active_GAS_PR_MIN_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 15)),
     "is_active_GAS_PR_MIN_PRO");
  chartInstance->c17_is_active_PRO = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 16)), "is_active_PRO");
  chartInstance->c17_is_active_STEP_XFER_GAS_VENTING_GRU =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 17)),
    "is_active_STEP_XFER_GAS_VENTING_GRU");
  chartInstance->c17_is_active_LDIFF_MONITORING_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 18)),
     "is_active_LDIFF_MONITORING_GRU");
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_BLK1 =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 19)),
    "is_active_XFER_DIESEL_TO_GAS_CK_BLK1");
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_CK_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 20)),
    "is_active_XFER_DIESEL_TO_GAS_CK_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 21)),
     "is_active_XFER_FSM_TO_DIESEL_PRO");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 22)),
     "is_active_XFER_GAS_TO_FSM_CK_PRO");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 23)),
    "is_active_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_FUEL_GRU =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 24)),
    "is_active_XFER_FSM_TO_DIESEL_FUEL_GRU");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 25)),
    "is_active_XFER_GAS_TO_FSM_FUEL_PID_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 26)),
    "is_active_XFER_FSM_TO_DIESEL_CK_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 27)),
     "is_active_XFER_FSM_TO_DIESEL_GRU");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 28)),
     "is_active_XFER_GAS_TO_FSM_PRO");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 29)),
     "is_active_XFER_GAS_TO_FSM_GRU");
  chartInstance->c17_is_active_XFER_FSM_TO_DIESEL_CK_BLK =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 30)),
    "is_active_XFER_FSM_TO_DIESEL_CK_BLK");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_CK_BLK = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 31)),
     "is_active_XFER_GAS_TO_FSM_CK_BLK");
  chartInstance->c17_is_active_FUEL_SHARING_GRU2 = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 32)),
     "is_active_FUEL_SHARING_GRU2");
  chartInstance->c17_is_active_FUEL_SHARING_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 33)),
     "is_active_FUEL_SHARING_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 34)),
    "is_active_XFER_FSM_TO_GAS_FUEL_PID_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 35)),
     "is_active_XFER_FSM_TO_GAS_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 36)),
     "is_active_XFER_FSM_TO_GAS_GRU");
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 37)),
     "is_active_XFER_FSM_TO_GAS_CK_PRO");
  chartInstance->c17_is_active_XFER_FSM_TO_GAS_CK_BLK = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 38)),
     "is_active_XFER_FSM_TO_GAS_CK_BLK");
  chartInstance->c17_c_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 39)),
    "is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_is_active_XFER_GAS_TO_FSM_RUN_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 40)),
     "is_active_XFER_GAS_TO_FSM_RUN_PRO");
  chartInstance->c17_b_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 41)),
    "is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_b_is_active_XFER_FSM_GAS_RAMP_RUN_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 42)),
    "is_active_XFER_FSM_GAS_RAMP_RUN_PRO");
  chartInstance->c17_is_active_GAS_VLAVE_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 43)),
     "is_active_GAS_VLAVE_GRU");
  chartInstance->c17_is_active_GAS_VENTING_3_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 44)),
     "is_active_GAS_VENTING_3_GRU");
  chartInstance->c17_is_active_GAS_VENTING_1_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 45)),
     "is_active_GAS_VENTING_1_GRU");
  chartInstance->c17_is_active_GAS_VENTING_2_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 46)),
     "is_active_GAS_VENTING_2_PRO");
  chartInstance->c17_is_active_INERT_GAS_PURGING_1_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 47)),
     "is_active_INERT_GAS_PURGING_1_GRU");
  chartInstance->c17_is_active_INERT_GAS_PURGING_2_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 48)),
     "is_active_INERT_GAS_PURGING_2_GRU");
  chartInstance->c17_is_active_FUEL_GAS_PURGING_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 49)),
     "is_active_FUEL_GAS_PURGING_GRU");
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_GRU = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 50)),
     "is_active_XFER_DIESEL_TO_GAS_GRU");
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_PRO = c17_d_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 51)),
     "is_active_XFER_DIESEL_TO_GAS_PRO");
  chartInstance->c17_is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 52)),
    "is_active_BUILD_UP_GAS_VALVE_1_CLOSE_BLK");
  chartInstance->c17_is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 53)),
    "is_active_XFER_DIESEL_TO_GAS_FUEL_PID_PRO");
  chartInstance->c17_is_active_XFER_FSM_GAS_RAMP_RUN_PRO =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 54)),
    "is_active_XFER_FSM_GAS_RAMP_RUN_PRO");
  chartInstance->c17_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK =
    c17_d_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 55)),
    "is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_is_FUEL_MODE_G_GRU = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 56)), "is_FUEL_MODE_G_GRU");
  chartInstance->c17_is_FUEL_MODE_G_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 57)), "is_FUEL_MODE_G_PRO");
  chartInstance->c17_is_GAS_VALVE_2_CLOSE_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 58)),
     "is_GAS_VALVE_2_CLOSE_PRO");
  chartInstance->c17_is_PRO = c17_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c17_u, 59)), "is_PRO");
  chartInstance->c17_is_GAS_PR_MIN_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 60)), "is_GAS_PR_MIN_PRO");
  chartInstance->c17_b_is_PRO = c17_j_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c17_u, 61)), "is_PRO");
  chartInstance->c17_is_STEP_XFER_GAS_VENTING_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 62)),
     "is_STEP_XFER_GAS_VENTING_PRO");
  chartInstance->c17_is_STEP_XFER_GAS_VENTING_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 63)),
     "is_STEP_XFER_GAS_VENTING_GRU");
  chartInstance->c17_is_LDIFF_MONITORING_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 64)),
     "is_LDIFF_MONITORING_GRU");
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_CK_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 65)),
     "is_XFER_DIESEL_TO_GAS_CK_PRO");
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 66)),
     "is_XFER_FSM_TO_DIESEL_PRO");
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 67)),
     "is_XFER_FSM_TO_DIESEL_FUEL_PRO");
  chartInstance->c17_is_XFER_GAS_TO_FSM_CK_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 68)),
     "is_XFER_GAS_TO_FSM_CK_PRO");
  chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO =
    c17_j_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 69)),
    "is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO");
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_FUEL_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 70)),
     "is_XFER_FSM_TO_DIESEL_FUEL_GRU");
  chartInstance->c17_is_XFER_GAS_TO_FSM_FUEL_PID_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 71)),
     "is_XFER_GAS_TO_FSM_FUEL_PID_PRO");
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_CK_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 72)),
     "is_XFER_FSM_TO_DIESEL_CK_PRO");
  chartInstance->c17_is_XFER_FSM_TO_DIESEL_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 73)),
     "is_XFER_FSM_TO_DIESEL_GRU");
  chartInstance->c17_is_XFER_GAS_TO_FSM_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 74)),
     "is_XFER_GAS_TO_FSM_PRO");
  chartInstance->c17_is_XFER_GAS_TO_FSM_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 75)),
     "is_XFER_GAS_TO_FSM_GRU");
  chartInstance->c17_is_FUEL_SHARING_GRU2 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 76)), "is_FUEL_SHARING_GRU2");
  chartInstance->c17_is_FUEL_SHARING_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 77)), "is_FUEL_SHARING_PRO");
  chartInstance->c17_is_XFER_FSM_TO_GAS_FUEL_PID_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 78)),
     "is_XFER_FSM_TO_GAS_FUEL_PID_PRO");
  chartInstance->c17_is_XFER_FSM_TO_GAS_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 79)),
     "is_XFER_FSM_TO_GAS_PRO");
  chartInstance->c17_is_XFER_FSM_TO_GAS_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 80)),
     "is_XFER_FSM_TO_GAS_GRU");
  chartInstance->c17_is_XFER_FSM_TO_GAS_CK_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 81)),
     "is_XFER_FSM_TO_GAS_CK_PRO");
  chartInstance->c17_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 82)),
     "is_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_is_XFER_GAS_TO_FSM_RUN_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 83)),
     "is_XFER_GAS_TO_FSM_RUN_PRO");
  chartInstance->c17_b_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 84)),
     "is_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 85)),
     "is_XFER_FSM_GAS_RAMP_RUN_PRO");
  chartInstance->c17_is_GAS_VENTING_3_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 86)), "is_GAS_VENTING_3_PRO");
  chartInstance->c17_is_GAS_VENTING_3_GRU = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 87)), "is_GAS_VENTING_3_GRU");
  chartInstance->c17_is_GAS_VENTING_1_GRU = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 88)), "is_GAS_VENTING_1_GRU");
  chartInstance->c17_is_INERT_GAS_PURGING_1_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 89)),
     "is_INERT_GAS_PURGING_1_PRO");
  chartInstance->c17_is_GAS_VENTING_1_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 90)), "is_GAS_VENTING_1_PRO");
  chartInstance->c17_is_GAS_VENTING_2_PRO = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 91)), "is_GAS_VENTING_2_PRO");
  chartInstance->c17_is_INERT_GAS_PURGING_1_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 92)),
     "is_INERT_GAS_PURGING_1_GRU");
  chartInstance->c17_is_INERT_GAS_PURGING_2_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 93)),
     "is_INERT_GAS_PURGING_2_GRU");
  chartInstance->c17_b_is_GAS_VENTING_2_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 94)),
     "is_GAS_VENTING_2_PRO");
  chartInstance->c17_is_FUEL_GAS_PURGING_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 95)),
     "is_FUEL_GAS_PURGING_GRU");
  chartInstance->c17_is_INERT_GAS_PURGING_2_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 96)),
     "is_INERT_GAS_PURGING_2_PRO");
  chartInstance->c17_is_FUEL_GAS_PURGING_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 97)),
     "is_FUEL_GAS_PURGING_PRO");
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_GRU = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 98)),
     "is_XFER_DIESEL_TO_GAS_GRU");
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 99)),
     "is_XFER_DIESEL_TO_GAS_PRO");
  chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 100)),
     "is_BUILD_UP_GAS_VALVE_1_CLOSE_BLK");
  chartInstance->c17_is_BUILD_UP_GAS_VALVE_1_OPEN_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 101)),
     "is_BUILD_UP_GAS_VALVE_1_OPEN_PRO");
  chartInstance->c17_is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 102)),
     "is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO");
  chartInstance->c17_b_is_XFER_FSM_GAS_RAMP_RUN_PRO = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 103)),
     "is_XFER_FSM_GAS_RAMP_RUN_PRO");
  chartInstance->c17_c_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK = c17_j_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c17_u, 104)),
     "is_AVR_AO_MAIN_FUEL_ACTUATOR_BK");
  chartInstance->c17_temporalCounter_i14 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 105)), "temporalCounter_i14");
  chartInstance->c17_temporalCounter_i12 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 106)), "temporalCounter_i12");
  chartInstance->c17_temporalCounter_i6 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 107)), "temporalCounter_i6");
  chartInstance->c17_temporalCounter_i2 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 108)), "temporalCounter_i2");
  chartInstance->c17_temporalCounter_i13 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 109)), "temporalCounter_i13");
  chartInstance->c17_temporalCounter_i1 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 110)), "temporalCounter_i1");
  chartInstance->c17_temporalCounter_i4 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 111)), "temporalCounter_i4");
  chartInstance->c17_temporalCounter_i3 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 112)), "temporalCounter_i3");
  chartInstance->c17_temporalCounter_i5 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 113)), "temporalCounter_i5");
  chartInstance->c17_temporalCounter_i7 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 114)), "temporalCounter_i7");
  chartInstance->c17_temporalCounter_i15 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 115)), "temporalCounter_i15");
  chartInstance->c17_temporalCounter_i16 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 116)), "temporalCounter_i16");
  chartInstance->c17_temporalCounter_i17 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 117)), "temporalCounter_i17");
  chartInstance->c17_temporalCounter_i18 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 118)), "temporalCounter_i18");
  chartInstance->c17_temporalCounter_i19 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 119)), "temporalCounter_i19");
  chartInstance->c17_temporalCounter_i20 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 120)), "temporalCounter_i20");
  chartInstance->c17_temporalCounter_i9 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 121)), "temporalCounter_i9");
  chartInstance->c17_temporalCounter_i11 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 122)), "temporalCounter_i11");
  chartInstance->c17_temporalCounter_i10 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 123)), "temporalCounter_i10");
  chartInstance->c17_temporalCounter_i21 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 124)), "temporalCounter_i21");
  chartInstance->c17_temporalCounter_i22 = c17_j_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 125)), "temporalCounter_i22");
  chartInstance->c17_temporalCounter_i8 = c17_d_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c17_u, 126)), "temporalCounter_i8");
  sf_mex_assign(&chartInstance->c17_setSimStateSideEffectsInfo,
                c17_l_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c17_u, 127)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c17_u);
}

static uint16_T c17_b_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_OUT_GAS_PR_MIN, const char_T
  *c17_identifier)
{
  emlrtMsgIdentifier c17_thisId;
  uint16_T c17_y;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_c_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_b_OUT_GAS_PR_MIN),
    &c17_thisId);
  sf_mex_destroy(&c17_b_OUT_GAS_PR_MIN);
  return c17_y;
}

static uint16_T c17_c_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId)
{
  uint16_T c17_b_u;
  uint16_T c17_y;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), &c17_b_u, 1, 5, 0U, 0, 0U, 0);
  c17_y = c17_b_u;
  sf_mex_destroy(&c17_u);
  return c17_y;
}

static uint8_T c17_d_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_AVR_NUM, const char_T *c17_identifier)
{
  emlrtMsgIdentifier c17_thisId;
  uint8_T c17_y;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_e_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_b_AVR_NUM),
    &c17_thisId);
  sf_mex_destroy(&c17_b_AVR_NUM);
  return c17_y;
}

static uint8_T c17_e_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId)
{
  uint8_T c17_b_u;
  uint8_T c17_y;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), &c17_b_u, 1, 3, 0U, 0, 0U, 0);
  c17_y = c17_b_u;
  sf_mex_destroy(&c17_u);
  return c17_y;
}

static void c17_f_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_MEM_ACTUATOR, const char_T
  *c17_identifier, real_T c17_y[100])
{
  emlrtMsgIdentifier c17_thisId;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_g_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_b_MEM_ACTUATOR),
    &c17_thisId, c17_y);
  sf_mex_destroy(&c17_b_MEM_ACTUATOR);
}

static void c17_g_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId,
  real_T c17_y[100])
{
  real_T c17_dv[100];
  int32_T c17_i;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), c17_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c17_i = 0; c17_i < 100; c17_i++) {
    c17_y[c17_i] = c17_dv[c17_i];
  }

  sf_mex_destroy(&c17_u);
}

static real_T c17_h_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_MEM_AO_MAIN_FUEL_ACTUATOR, const char_T
  *c17_identifier)
{
  emlrtMsgIdentifier c17_thisId;
  real_T c17_y;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c17_b_MEM_AO_MAIN_FUEL_ACTUATOR), &c17_thisId);
  sf_mex_destroy(&c17_b_MEM_AO_MAIN_FUEL_ACTUATOR);
  return c17_y;
}

static real_T c17_i_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId)
{
  real_T c17_d;
  real_T c17_y;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), &c17_d, 1, 0, 0U, 0, 0U, 0);
  c17_y = c17_d;
  sf_mex_destroy(&c17_u);
  return c17_y;
}

static uint32_T c17_j_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_b_is_FUEL_MODE_G_GRU, const char_T
  *c17_identifier)
{
  emlrtMsgIdentifier c17_thisId;
  uint32_T c17_y;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_k_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c17_b_is_FUEL_MODE_G_GRU), &c17_thisId);
  sf_mex_destroy(&c17_b_is_FUEL_MODE_G_GRU);
  return c17_y;
}

static uint32_T c17_k_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId)
{
  uint32_T c17_b_u;
  uint32_T c17_y;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), &c17_b_u, 1, 7, 0U, 0, 0U, 0);
  c17_y = c17_b_u;
  sf_mex_destroy(&c17_u);
  return c17_y;
}

static const mxArray *c17_l_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_b_setSimStateSideEffectsInfo, const char_T
  *c17_identifier)
{
  emlrtMsgIdentifier c17_thisId;
  const mxArray *c17_y = NULL;
  c17_y = NULL;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  sf_mex_assign(&c17_y, c17_m_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c17_b_setSimStateSideEffectsInfo), &c17_thisId), true);
  sf_mex_destroy(&c17_b_setSimStateSideEffectsInfo);
  return c17_y;
}

static const mxArray *c17_m_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId)
{
  const mxArray *c17_y = NULL;
  (void)chartInstance;
  (void)c17_parentId;
  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_duplicatearraysafe(&c17_u), true);
  sf_mex_destroy(&c17_u);
  return c17_y;
}

static void c17_slStringInitializeDynamicBuffers
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c17_init_sf_message_store_memory(SFc17_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c17_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c17_inData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c17_mxArrayOutData;
  const mxArray *c17_y = NULL;
  real_T c17_u;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_mxArrayOutData = NULL;
  c17_mxArrayOutData = NULL;
  c17_u = *(real_T *)c17_inData;
  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_create("y", &c17_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c17_mxArrayOutData, c17_y, false);
  return c17_mxArrayOutData;
}

static void c17_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c17_thisId;
  const mxArray *c17_b_MEM_AO_MAIN_FUEL_ACTUATOR;
  real_T c17_y;
  const char_T *c17_identifier;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_b_MEM_AO_MAIN_FUEL_ACTUATOR = sf_mex_dup(c17_mxArrayInData);
  c17_identifier = c17_varName;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_i_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c17_b_MEM_AO_MAIN_FUEL_ACTUATOR), &c17_thisId);
  sf_mex_destroy(&c17_b_MEM_AO_MAIN_FUEL_ACTUATOR);
  *(real_T *)c17_outData = c17_y;
  sf_mex_destroy(&c17_mxArrayInData);
}

static const mxArray *c17_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c17_inData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c17_mxArrayOutData;
  const mxArray *c17_y = NULL;
  real_T c17_u[5000];
  int32_T c17_i;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_mxArrayOutData = NULL;
  c17_mxArrayOutData = NULL;
  for (c17_i = 0; c17_i < 5000; c17_i++) {
    c17_u[c17_i] = (*(real_T (*)[5000])c17_inData)[c17_i];
  }

  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_create("y", c17_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c17_mxArrayOutData, c17_y, false);
  return c17_mxArrayOutData;
}

static void c17_n_emlrt_marshallIn(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c17_u, const emlrtMsgIdentifier *c17_parentId,
  real_T c17_y[5000])
{
  real_T c17_dv[5000];
  int32_T c17_i;
  (void)chartInstance;
  sf_mex_import(c17_parentId, sf_mex_dup(c17_u), c17_dv, 1, 0, 0U, 1, 0U, 1,
                5000);
  for (c17_i = 0; c17_i < 5000; c17_i++) {
    c17_y[c17_i] = c17_dv[c17_i];
  }

  sf_mex_destroy(&c17_u);
}

static void c17_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c17_thisId;
  const mxArray *c17_b_CPARA;
  real_T c17_y[5000];
  int32_T c17_i;
  const char_T *c17_identifier;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_b_CPARA = sf_mex_dup(c17_mxArrayInData);
  c17_identifier = c17_varName;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_b_CPARA), &c17_thisId,
    c17_y);
  sf_mex_destroy(&c17_b_CPARA);
  for (c17_i = 0; c17_i < 5000; c17_i++) {
    (*(real_T (*)[5000])c17_outData)[c17_i] = c17_y[c17_i];
  }

  sf_mex_destroy(&c17_mxArrayInData);
}

static const mxArray *c17_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c17_inData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c17_mxArrayOutData;
  const mxArray *c17_y = NULL;
  uint8_T c17_u;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_mxArrayOutData = NULL;
  c17_mxArrayOutData = NULL;
  c17_u = *(uint8_T *)c17_inData;
  c17_y = NULL;
  sf_mex_assign(&c17_y, sf_mex_create("y", &c17_u, 3, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c17_mxArrayOutData, c17_y, false);
  return c17_mxArrayOutData;
}

static void c17_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c17_mxArrayInData, const char_T *c17_varName, void *c17_outData)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c17_thisId;
  const mxArray *c17_b_AVR_NUM;
  const char_T *c17_identifier;
  uint8_T c17_y;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c17_b_AVR_NUM = sf_mex_dup(c17_mxArrayInData);
  c17_identifier = c17_varName;
  c17_thisId.fIdentifier = (const char_T *)c17_identifier;
  c17_thisId.fParent = NULL;
  c17_thisId.bParentIsCell = false;
  c17_y = c17_e_emlrt_marshallIn(chartInstance, sf_mex_dup(c17_b_AVR_NUM),
    &c17_thisId);
  sf_mex_destroy(&c17_b_AVR_NUM);
  *(uint8_T *)c17_outData = c17_y;
  sf_mex_destroy(&c17_mxArrayInData);
}

static void c17_chart_data_browse_helper(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c17_ssIdNumber, const mxArray **c17_mxData, uint8_T
  *c17_isValueTooBig)
{
  real_T c17_d;
  real_T c17_d1;
  real_T c17_d2;
  real_T c17_d3;
  uint16_T c17_u;
  *c17_mxData = NULL;
  *c17_mxData = NULL;
  *c17_isValueTooBig = 0U;
  switch (c17_ssIdNumber) {
   case 1298U:
    c17_d = *chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR;
    sf_mex_assign(c17_mxData, sf_mex_create("mxData", &c17_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 1307U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_MSG_DI_MDO_SELECTION, 0, 0U, 0U, 0U, 0), false);
    break;

   case 1308U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_MEM_AO_MAIN_FUEL_ACTUATOR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2023U:
    c17_u = *chartInstance->c17_OUT_GAS_PR_MIN;
    sf_mex_assign(c17_mxData, sf_mex_create("mxData", &c17_u, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2051U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_CNT_GAS_VALVE_2_CLOSE, 5, 0U, 0U, 0U, 0), false);
    break;

   case 2172U:
    c17_d1 = *chartInstance->c17_AI_AO_GAS_DURATION;
    sf_mex_assign(c17_mxData, sf_mex_create("mxData", &c17_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 2176U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_EV_MIN_GAS_RATIO, 5, 0U, 0U, 0U, 0), false);
    break;

   case 2337U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_MEM_XFER_FUEL_RACK, 3, 0U, 0U, 0U, 0), false);
    break;

   case 2609U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      chartInstance->c17_dPT82BeforeVenting_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2716U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      chartInstance->c17_MEM_ACTUATOR, 0, 0U, 1U, 0U, 1, 100), false);
    break;

   case 2718U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_AVR_NUM, 3, 0U, 0U, 0U, 0), false);
    break;

   case 2751U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_UiDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 2752U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      &chartInstance->c17_iDIESEL_OVERLAP, 0, 0U, 0U, 0U, 0), false);
    break;

   case 5117U:
    sf_mex_assign(c17_mxData, sf_mex_create("mxData",
      chartInstance->c17_MEM_GAC_DU, 0, 0U, 1U, 0U, 1, 100), false);
    break;

   case 6099U:
    c17_d2 = *chartInstance->c17_AI_AO_MP_DURATION;
    sf_mex_assign(c17_mxData, sf_mex_create("mxData", &c17_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 6100U:
    c17_d3 = *chartInstance->c17_AI_ENGINE_SPEED;
    sf_mex_assign(c17_mxData, sf_mex_create("mxData", &c17_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;
  }
}

static void c17_get_dPT82BeforeVenting(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c17_dsmdiag_dPT82BeforeVenting) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "dPT82BeforeVenting");
  }
}

static void c17_set_dPT82BeforeVenting_legacy(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c17_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "dPT82BeforeVenting");
  }
}

static void c17_set_dPT82BeforeVenting(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c17_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0,
      "dPT82BeforeVenting");
  }
}

static void c17_get_dPT82BeforeVenting_element
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c17_elementIndex)
{
  if (chartInstance->c17_dsmdiag_dPT82BeforeVenting) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "dPT82BeforeVenting",
      c17_elementIndex);
  }
}

static void c17_set_dPT82BeforeVenting_element
  (SFc17_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c17_elementIndex)
{
  if (chartInstance->c17_dsmdiag_dPT82BeforeVenting) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "dPT82BeforeVenting",
      c17_elementIndex);
  }
}

static int32_T c17__s32_add__(SFc17_ECU_baseline_SInstanceStruct *chartInstance,
  int32_T c17_b, int32_T c17_c, int32_T c17_EMLOvCount_src_loc, uint32_T
  c17_ssid_src_loc, int32_T c17_offset_src_loc, int32_T c17_length_src_loc)
{
  int32_T c17_a;
  (void)c17_EMLOvCount_src_loc;
  c17_a = c17_b + c17_c;
  if (((c17_a ^ c17_b) & (c17_a ^ c17_c)) < 0) {
    sf_data_overflow_error(chartInstance->S, c17_ssid_src_loc,
      c17_offset_src_loc, c17_length_src_loc);
  }

  return c17_a;
}

static void init_dsm_address_info(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "dPT82BeforeVenting", (void **)
    &chartInstance->c17_dPT82BeforeVenting_address);
}

static void init_simulink_io_address(SFc17_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c17_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 4))[0U];
  chartInstance->c17_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c17_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c17_AI_AO_MAIN_FUEL_ACTUATOR = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c17_OUT_GAS_PR_MIN = (uint16_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c17_AI_AO_GAS_DURATION = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c17_AI_AO_MP_DURATION = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 2);
  chartInstance->c17_AI_ENGINE_SPEED = (real_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c17_dsmdiag_dPT82BeforeVenting = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0,
    "dPT82BeforeVenting");
  get_FSM_MODE_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c17_FSM_MODE);
  get_CPARA_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c17_CPARA);
  get_MEM_AI_FSR_addr_QAl7lwekdsjF7siSPUjnnC(&chartInstance->c17_MEM_AI_FSR);
  get_MEM_GAS_PR_BUILD_UP_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_MEM_GAS_PR_BUILD_UP);
  get_CMEM_PF_MP_RAMP_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_CMEM_PF_MP_RAMP);
  get_EN_GAS_VALVE_2_CLOSE_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_EN_GAS_VALVE_2_CLOSE);
  get_GAS_VALVE_2_CLOSE_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_VALVE_2_CLOSE_TIME);
  get_CMEM_AI_GAS_PR_REG_OUT_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_CMEM_AI_GAS_PR_REG_OUT);
  get_REF_GAS_VALVE_2_CLOSE_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_REF_GAS_VALVE_2_CLOSE);
  get_REF_CNT_GAS_VALVE_2_CLOSE_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_REF_CNT_GAS_VALVE_2_CLOSE);
  get_GAS_VALVE_2_OPEN_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_VALVE_2_OPEN_TIME);
  get_GAS_VALVE_2_STOP_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_VALVE_2_STOP_TIME);
  get_EN_GAS_PR_MIN_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_EN_GAS_PR_MIN);
  get_GAS_PR_MIN_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_PR_MIN_TIME);
  get_REF_GAS_PR_MIN_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_REF_GAS_PR_MIN);
  get_GAS_PR_NORMAL_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_PR_NORMAL_TIME);
  get_GAS_PR_STOP_TIME_addr_QAl7lwekdsjF7siSPUjnnC
    (&chartInstance->c17_GAS_PR_STOP_TIME);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c17_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4171467815U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3160447698U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3688328591U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(3401204696U);
}

mxArray *sf_c17_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c17_ECU_baseline_S_jit_fallback_info(void)
{
  const char *infoFields[] = { "fallbackType", "fallbackReason",
    "hiddenFallbackType", "hiddenFallbackReason", "incompatibleSymbol" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 5, infoFields);
  mxArray *fallbackType = mxCreateString("pre");
  mxArray *fallbackReason = mxCreateString("hasBreakpoints");
  mxArray *hiddenFallbackType = mxCreateString("late");
  mxArray *hiddenFallbackReason = mxCreateString("machine_data");
  mxArray *incompatibleSymbol = mxCreateString("m_STEP_XFER_FSM_TO_DIESEL_FUEL");
  mxSetField(mxInfo, 0, infoFields[0], fallbackType);
  mxSetField(mxInfo, 0, infoFields[1], fallbackReason);
  mxSetField(mxInfo, 0, infoFields[2], hiddenFallbackType);
  mxSetField(mxInfo, 0, infoFields[3], hiddenFallbackReason);
  mxSetField(mxInfo, 0, infoFields[4], incompatibleSymbol);
  return mxInfo;
}

mxArray *sf_c17_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c17_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrtnN1r21YYxpU0y7qu7ZJ0a5J2aVO3yRrYIHbaJoHSRbGVRMS2jGyZ3mlp4oEhTdLYDRsdWwd"
    "lMOjNIBcrjGUby5ZehCbEH1e96j+wQRksFAq72G5zMcoojE1flqxj2TpYx9tbRQYhjkC2f3rOec"
    "973vPYVBMboaTXUekYu0NRrdL5oHQ0U+rrJa3dJB2faGf1eot+vVc6sh8upeTrmeVZdk46L8xcV"
    "9ozNz9gF95fVN5/hDLev9Xi/ZvK3v8V7br62nvX0f1frY0pfGX3t1jcf7Ts/jatzQkJcZKOizFe"
    "jLBR9VrpedXPc3DM0f2X1yvut+J5GeGR23SSF6NCBAZH6zfK/VM2HG8gHHI7GFV1SdLhJCMGxGC"
    "YizMUEH2ob7H6WxvCJR9MUu5nChpPJ1gOBM/IOhbPYYRHbkeYiEgHEwKd4HgKij5Lq8r9MRuebo"
    "Snu8TDiRFaEmlCYMImOCh8f+9g6XUI4Tuk8U3SQTEkAOIZ/w4rTnQgPB0az9UJhlfF4ungNCCu+"
    "VUsrtcRLrkdiU+KIVaMhDgxzoSZoBQqomC4Pl6vO/4J6RDLSEQil2T4MB0DwXMbj+c1hEduIziE"
    "9Ol1OD+pn28X/95EeOR2OiPOzGbTKylx1j8sMkFBvDaTSc2nF1JinFz/c8jHP6g7vht8SsCIcCF"
    "GnBQneYFofHfI92gLi+80wnfaxFeRPUk5LgeD788trPF2BOE7YuKTaYDo9XwLK853ITxdFXqpqx"
    "AZDQTXq9vu0umWmjddteE5i/CcNfHEE0xMTTmUEcZEE2zUiCAgOPd2sOLHKYTzlIkzHGInJqQAG"
    "WWl7FdHBMHXnsPS8RzCd87Ep0iozd4JThEzOC2Oh6f9YHTsyBHor9ac6qgEwtmTw+qvvQhnbyXn"
    "RDwiQ2q4UOLoKDE+WT2JT8ZURQTBF1L53rPhG0T4BmvyKfmZJiRPR2JCDAwvhzcu+xDePrv+qiC"
    "rMwkIzhgeZz/C2W+va4wNqSEIBGeCWJw16wktzqYbFGelLguC7zM8vh6Er6dmfwWUv242gg9QvN"
    "lu3DiU8jo44zDXoHxAgoSRt+ax+E4ifCcr6zPxKbq09ggAylfx+E4gfCeq85WmCRh88TypeV8bh"
    "3I3BTjv38iTiqdlnIDmi0wj+ADNF5/mCeczxuIYBN+dBvFBmSfukYgzsuPBcsdWHJ8G0k8f4nGe"
    "QTjP1JzveSFqTBswOB/vEz138yTzVNULEomZFAXB+WMBa1+jE+HsrNyHCtNJRpk5QHBtFAjkp+X"
    "V/yFY9f/7pPn8sPh2SfMFYI27JwUC8wUbZXjN2yjwk2YVgXA+bQxnABrnswKB/Ti1OFyGCWc/Ll"
    "Aklaea96mg1BWvNIgPyjpjrog1Ds8jfOdNfOMCGw6JQqzMeOLXjCdQ1huZItY+1QDCOWCno7m0A"
    "Sfu3C3ujzx1rfiCrDt8RHxv9fhkJU5LwxsIrtvEuAjXUX1EfHx1+sIsDXwguDT/nt3vU1oRrlaV"
    "i2D91/ef+PbaEY52Qx/DsEcB6neab++F12cFz8dWxcdsbdTTpALBd6sBfFpkB8Gn+RDrrB9ZGhB"
    "BcHXknOhW05AHgg/Tj1fFX29txIMUH9/KOVmPVzNuwYmbo871qzAaQtIP029YZR2HZzSExMs1pL"
    "8SrB/5iPgM6/y9S02DIQi+hPP5opqxEARfmvR8Qbp+6yPiK7TLY44jfMet+yeceWKTKBeceKL5z"
    "+r53W2pnoAaz2DkZXhcxxCuYxZcZOt3PiJ+Myfxv5rRDATfjbzjcYYazEBwZYhywYkfmL4yjPkM"
    "+bUVEL57jsZbzUI5CL6Hjvy5NY1WIPgeu1y/3TyRfNlqwwoE3w8FJ/mJ2XgEiWuDIBekOuZ9Ylx"
    "+UFyPCk7ipJXBCFac/ImgbpDG2S4xrgAorifE+yOsfe6nhPkCwPj2XNovnznyQVsa90BwHS6S7o"
    "+w4n9fkahuYOoJmH7LWuvTCqMlpPXpFdJ8wNbfmH7LKr7n2kZLSJxpR75ZS04uxkTB+KAyeDr6E"
    "D5f1X5aaSQFwXm36O71+FoReD2l3+F++Wrd+wbZ1PWlxeWZ+eDizYVsallM+y8Y/bKp9v+Jl38f"
    "+f/ED2ht+bulstRihprNUmXPZ9Dm+zWbvl8zlVpx+Fyf74z9r/9bDkrXgHt0fSe3L3S18kNX6Hq"
    "Jco+uc56uuq4BF+m6kfPisB6Hh9yj60DeG6+6ri4arx95uuq6XnCRrl94uuq6DrlI1y89XXVdL7"
    "pI1589XXVdh12k6695Lx/W86aL7tG1UPB01XW95B5df/F0NXQddo+uv3m6GrqOuEfXvzxdDV1H3"
    "aNrd9HTVa8PD7pH17eL3jqnpOuoi9Y5n3vj1YjDfvfo+rWnq6Gri+Lw956uxvxqjNc2ILpO2TyX"
    "A8hz6Sp96B9bY8r5d+28t+XprOsccI/OR7dVfTu18z9bXl5V0nnE0KULiM4xm+fSgjyX3tKHXi6"
    "q+m5o503tfM15/P4XogDD6g=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c17_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sPRylYKf1fwGyk5lxGsDg5G";
}

static void sf_opaque_initialize_c17_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c17_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_disable_c17_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c17_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c17_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c17_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c17_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc17_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c17_ECU_baseline_S
      ((SFc17_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c17_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c17_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c17_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc17_ECU_baseline_S((SFc17_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c17_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [108] = {
    "eNrtXXtsHMd5H1IP62WbkvWgYytmGMuWgNjhHR8iBVXh8W5JXXkv3IOV2xSb5d2S3Oi4R+/uUWR",
    "stA7qGA7gFg3gP+yiqN0idmVAammbFJU0bmX5IQlwAzewjUQw4CIIWv9TQH8EhmGgaGd2915zj9",
    "3bx3F0HBLH4z5mZ37zfd/v+2b2m13QEQwD+HMX/CwJHWA7/N4BP51A+9mmb3eUfbT9W8FJffvJ3",
    "QCkcxl+lhcT+ZkZYQk09yPm52OcxM3LoPkfkZvn47ycy+YVIScGxZmc+bKCOMNLvJiGF1jISUpT",
    "9crCfD4riGfH82Ia1Sz/0ZyQnkvM5fLZzBi8IJeJitnlevUu5JUYrDEgSHxaGef5jDIn5fKzc+N",
    "ZbrZxL0jKOf8cnz4r5+eb7iuZVxL5BQRVDuezirCQ5ZklPh0UZYWDvSAb4E0onML7laXmOhnhlR",
    "OF0rn5hazAieb7eo6TE/wC1A6FTy1k4N9oXoG9Z6pseo6TlDF+jlvk5ZBwVq09J/KmahdkePa0I",
    "HJKThK4LDOf9aOrmcQby0KMYWgS2WZlBPGOSTx3diEniEqTBpEYh/3MiNx0lg/w0/nZJutN8I/n",
    "kTVMCfw5XmpOvjP+3CIvcbN8VGyuzaqMmCVVKYu2ZLKsIszzU5zkS0PdlflMc7wBjU5OcFAd+SS",
    "8TFNlebWLg3JSEhahbjTLdUFk/pa4Lj+vab9sqaxaL7PIN61XxXrH06Kfy2bl5somcwshfpHPqv",
    "UHOIWzUFarv4nCsixkkjmoHYhtmmSsvChAS9DL+nNiRjCvlYtYKdWxRaCTMlFcmEdmwGdgNxebX",
    "ryQkR3lZSU374eUEwiFTNZXXTYoKrw0w6V50z5G4gSZhw1W9arJejOCjAwJloa9pKgoTV9Bs0FL",
    "RYE8kxcD53LSWdjHzTqzUl8hS2iuNJ+ZhcSs8CrJMVC7p7hs3mSb5+VZaD9QPVIyZNnm6oVlkf1",
    "YKpzm0nN8BnlOIcuHIc/CC5gVsYxcvg+iXRSU5QAvpyVhwawl5SGhQ6eLeim5vMCnxLNi7pw4Lu",
    "XmE3rk1UCveB6yBieJgjg7Bl24tDwOG2+u1RL/eFJl92aDHNTPnJLlppFuTPAi9IYIK4oauDS0K",
    "kaEITJskJ2yCeEHMIgRZUFWoKNe1ly95vdQ/H4afgrx+9Ya8fu+svi9S99Oe46zjD/FTnMyD3uV",
    "ZxOgeL2+suvtMTEeMFMOVJUr1Vf4PlpWvqNGvaDsG50/XHb+zs7K87dh9XUW9qEfvfxoWfk7sfq",
    "2YuW3630XHvztLz3+t/7qL3yf37j+/gM/wnHj7eioakdHsf23ngZNjbvu0rfvL8RPRbZerCI0M3",
    "pxCNMLtC3H4svZxyZnPDPnJpbPDmaXJuTA7OCE1l8G7f1zrL2F/T0oZoPGrHKDlA5m9PEb2uby2",
    "rgCl+d2g/7YWaZXsCe/Y6v83740iutDrf66C+svtB1NJdkJX4KNxdlwMFKpz9bx7Bi1Vf7kK1Xl",
    "a+G5A8ODtn1TcTaSCpOBY/vLo2b0+ACGA237I5pcpnyhKYb1sv5QNMEAQuQD/t6UvnVhuNCHmUJ",
    "6pkKL+5LBKBF4hl8xhWcPhgdth5kw6/MnU75kNA5Ikc/C82r5mAGeezE89xbwRNmwDwppPMWEKs",
    "CRgu9/3zQlr10Yvl06vgmfnw2kCMIz9g+jVuMghOfMOBPXhBX3+ScJwpV93hSu/RgutB1OTLCBI",
    "BsORNkEE2L8kCoixOD6s1cs819KCAQZiIiNTjHxkC9GBJ6nzOG5G8ODtjE4Dsmnx6Z/0uo34r/7",
    "MTz3q3OCLIdGfjxbe4RBBL74P1vm9xI+lTDC0QDDTrAT8ZSj/G4T3zsrpvA9gOF7oAJfVfQEY9w",
    "oGfh+v2LK3u7E8N1ZgQ+hIUReX62Y4vluDE93lby0UQiCRgSu3a+3l5ye0OKmMwZ4vonh+WYFnk",
    "SSiWkhh2phTCQZjJQYhAict940xR9fx3B+vQJnKBAcH4cEGQnC6LcIkQh8e1dNyfFBDN+DFfhUE",
    "ereOxlVhemfZMdCkx5i5Lhv1QF9rY1Ts0pCcB5eNaWvPRjOnmqc44kwAqnDJYVHRxzDh6QH8SGY",
    "mhCJwBfQ8H3PAF8fhq+vIT41PtMFGfeFY6kYMXij5uzyCIb3iJG+qpA1T0IEzpg5nA9hOB8ylms",
    "sGNAoiAicScd4tlKepPGs4BLPQpUlAt8z5vAdxvAdbqivBMWvF93ARxDfvO6eHcK4jhw7XHUpHo",
    "AgyYhb10zhuw/Dd1/1/EzitK8w9vASFK+aw/c1DN/X6uMruAky8CXWnPL7uh0iNSXQ7z++5hSfl",
    "uEkyF/IbuAjyF/8cM3heKY0OCYC39Mu4SPFT7zoBM+gjIead2zZsUlC9PQtczi/geH8RkN/H09F",
    "Sm6DDJwfbRJ53lxzMk7VckHCsQqJEoHzHy+NWs1Dw+5DhXxTjOo5iMB1/pID8Wn57H8/WfP/rzm",
    "Nz0MWvptO4/OSZXefXnLAXwQjTFzPbUzFJyqlSAjOz9zB6SUN5xeXHLgfp00Ol8Ek536cd92pOL",
    "XyPhUp84qnXMJHyjgjs27KDo9i+I5W4BtLBUMBNhUrSzzx6IknpIw35HVT96mOYTiPGcmxcmqDH",
    "N55bn1zxKkvrd8m445eR/LerOTJQpw1E96IwPWUY7gcnkftdSSPz2JeWM0EPiJw6fl7RutTtmO4",
    "tmu4HJz/7W1J3t5eDMfeknxKCXuAIL3T8/Zue/ksmstjq5PHXDtRTxcVEfiecAGfzuxE4NPzEC3",
    "OH9VMQCQC175VO3JrmJBHBD6T+Xh18utrJ+KRxI8Pr9oZj9dL3CKHN0fsy68q0ZAk+ZnMN6wzjj",
    "OXaEgS3qgr+urg/FGvI3mGFte7NEwwJAJf0r6/qJdYSAQ+wWl/4fT8ba8jeYVGccxBDN/B2vpJj",
    "p+46CgucvhEzz+zsu62MJ+AJ56REZeZw3UPhuueGricnb/rdSTfzA7/10s0IwLf42u27QxPMCMC",
    "l+woLnL4w2RemQl/hq22IgTfi7bsreFEORH43rKVn9sw0YoIfB+1ufxurjkSL9e6YUUEvlcv2Yl",
    "PKhOPSMJ13kFcJM1jvuYYLg9RuN65ZIcnayUYkcWTHzooN5Ls7KZjuLxE4frUcX0k6z73Zw7j8x",
    "KG71ab6uUXtvKgaybuEYFrz7rT+kgW/x9Zd1RuxMwnmMy3bDQ+rUq0JGl8esppfISNv03mW9bJe",
    "26caEkSTsFW3mxNnNEYEyEmD0o2J8deDF9vXT2tTiQlAudz6+09Hn9pnfD5lIds3i9/3vJ9A4VH",
    "L7fgsv5cHr1jghU8AyW97Gju+edb9G3UNl4BORmkiy/mwZ/DXqt9nRXt6wT8os1+/erN0Q19bjl",
    "RcvW2j1wfWd0Ucq2VD10l1yHQPnLNULkW5eptI7meX6U8XOTh/vaR67E1aq9FubaRvT5J5VqU60",
    "AbyfUnVK5Fufa3kVxfoHItynWwjeT6H1SuRbkebyO5/maNxsPFuGmwfeR66RKVa1GuQ+0j10+oX",
    "EtyPd4+cv0tlWtJrsPtI9cvqVxLch1pH7neu07lWpwf7msfuX5rnY5zCnIdaaNxzo+pvZZ42NM+",
    "cv07KteSXNuIh39K5VryryV77SJErqcN+mUL1i/dhUr/e2VU/f4v/fvWCpVzUc7e9pHzXa9r8j2",
    "kf//fCo2rCnIeLsmlmxA5xwz6ZSvWLz2FSk+ua/I9r39f1L+nneHvcjw7OxuX74T/ddToBzPlAC",
    "1HRLmOTYhvjwm732qxXEeLy4ENwne0rFxHjXKg7Lsdzm/E8wA7v4tgHMXvoeb84C5QWt83nhfTi",
    "pATZTDFSQI3neXl4nWXButfd2eN6xbeLz5Qdt0IN8+DGCfBL+i+0bUTwUCpmyP5+WheWcgrchme",
    "UdD8e8z9ana/ntCvX2duW/32b63R/i59G/nzSUHMlKkDSC4v8OXbsZykBMUMv1QIcYR5ueJ4AXJ",
    "CkQRxFph5zusODBfajipzvARFY/U5sRLPZdmk3XUNt/7N6XikGbtzu9/uwMqj7bwgKsOw42i/3Y",
    "769tgo7bfW69uvDXC/ipVD24w/xU5zMp8VRJ5NnBjo7x8cPjEwMgj/DvUNek8MeR/xDPTvMjit8",
    "fGB442OD44MjBgcH7Itl+9Qv0bthfo16teoX7v99O2yAe5nsHLPtMivGfu91vituzD86lp7dTF5",
    "Sn1Ut19/L8+XnfX9Vif1W5R/27zflgxwB7ByASMeGeg70f+Id8iABQZryY3yAOUBygNkxhNPY+W",
    "ebswDg17vyAnvI97BhqNYb1/DaGHQMzzcuPzIcKt4hI6DKY/QcTDlXzoOpn6L+i3qt6jfon6L+i",
    "1qp9Rv0Xkb6rco/7YLjwz1DRnO3w4OeTwNjw+ODDQ8PjB8nMa/lEdo/Ev5l8a/1G9Rv0X9FvVb1",
    "G9R/qV+i/otsv1Wo/VgACtvtP4PVPmnUjm316mtfLvx+Tux8xe2NbeerfDe6r+Bn9z09/m0kkgE",
    "K7ytIId5WeZmeZ/ISFJO0vbOa/uS/JJSdq6+NxUPgeq9mNvW94ZyaQ4tdksonKRU7Q3x4qwyV0d",
    "Odxrg215nXWgz62zL5+1q2VGmo1RuL/xch+f/5duet3vAw2DHv/f9U/KTHvDp1R5w9IPLv+oBv7",
    "v644+Pgndv/OjaMXhcudYDAv/63U88byc/6V5dfa8HPHvt5LUr//Ldyz3gR9eOwL/KtZ/+ApU7C",
    "TjQA+aABHgwA/4A9IJ5uEcBWfh3GpwAMty7AI8KYFHdz0M9e1jdG4X7eSDC72nwffhfGh4dA8sg",
    "AYIgA8/5Fvwcgf8tw3M4eFUBnnEEfubglgTPleGvAI8fgbWgXw/wghFwHJY6BltxCn4n4fF5eGU",
    "J/n8SfBuWOwU+hFjOXFM+7gGXf3XhZwsXelZ7QGit0AskoCm1v9H52l5ePb+ATbkGbfjCMYhAk2",
    "/36pUbPeAP3wtAaXZfRTJcu3r9jd+98ShAffDum2d+iY6OwqO/efMn19BZx35x5caZjx+8rPzcu",
    "C966vQGr7ZtGp7HAxZ+ltTeYNUzWHiuCD+K2iM9UGZDUGZ9UHIaZqR3SEdRWzTtO/Px/1z99OqD",
    "7xcwPgp2wV+VTwz8yAjmR9A2NGWFn8nmzp1IZ6QTSUmYneUlPuOfgxYelCM5hVni03mFz/hg2C4",
    "oApcVfqBaexN+fxtWL9r25zK8BFq7frxQ7jTlXUd595YB7/4pxrs/h+eTxJL9EHk5S4bhtSagZQ",
    "bgFVm4FYB1sXAfA0Lw44csGoR7IjV55sD1M9e6V6+/d+XGBz/rgWUUvfUzEFkOnAMar3743v3Q6",
    "1y48tr7BUYq8RDeMz01eAZxhqLyOMKYhRwgV9X0KMQoqEdzYBYefxSk4Nl5+B8Pj5T3XgB+I27S",
    "rvgo3Ifq1q5Weeyozb5FbHb4wuoHT8K+uXjl/uuF/jvz8cKFF1bMYa+tGTldK/zwPxGeIUDMMbV",
    "VqJ0ylMQ4xIL6YxYez6n9hVovqxrjhS3VWvjujc/fQFybveh5u9Q6jXE1pi3ZmZX381XybUrMy3",
    "wmwClcVGIWeVG5Lfl0lPKpo3z6uQGfPobx6RtE8SmypeMwiinxKQOmVB4NQs5kIbP64LVZEIffG",
    "pNSHm22TymPUh6lPGqXR/8E49FLhPFoP/ytjEsZ+GHBGWiDDORPFn6n1KhUY1M/mKRc2nS/tgeX",
    "Uh4tlTtKedRRHv3QgEdjGI++TBiPHoeWNFzGoz4YjyL2jED2CVPGbLoH24ExKV/SuJOO3+tZ+yC",
    "0pBJfpuBxNBfK6HOgLKxrSo1AQ5BLY5RBm+5TOn5vRx4dpjzqKI/+pwGPnsF4dIVAHvWW8ShlUS",
    "dY1Evj0Dblzz7Kn47y568N+DOB8eerRPEnipc8Nec/J9S5TnR/PkVZs+l+pPOdNO6kvNm+cecQt",
    "KM++Fs+34nymBgQgcyJ7sEzajZTDH4z0B4pgzbbozTubC/+/HyuOf4s9Msp+JFlIZPM+eeEbMaX",
    "VoRFQVkO8HJaEhbUJFntcIjnZmodLfD3XON1A9MN1j+Y4cPX7tbXGzT5HrnCe+rQdxohDGaWkjn",
    "0ppswt1DWnvL309Vq/1ab7S88u8NofePdmF6hbfXRHuFogGEn2Fg8aqn+TmDuvXlbK+rfCoKRYN",
    "JKfVfutvZ+VrPyOm+wrqWzRfLajclrd6W8LNf/Tpf+bJdOd/oPdDbuvx0O9Z+V9XQ+fzIYjbD9d",
    "vTcRr0DVurdYmcdwSSDHttjqZ+3ttiuf6/r5fdc0ssd5OulZ4P00ttqvQwwId9jNvXSSr1xxhew",
    "Wu9Xun7OueR3uloUJ7SaR1odH+zeS3mE8gi5PLJ4j66fW1zSzy2N9XPPBvJIIulLMjZ5xMpzENR",
    "6Pdbq3WK3Xq+7+lm33n5r9W6zW++AtXq3F9afGtR7AKv3gFovE2PVh1VO+BLsFBNJBiMTFvXsCd",
    "0+u1zyH5cN/Px2h+yzVf620+T9hsOY3A7Xkxsb8SVTcV8I2LNXo/bci7Xn3rrtQTMj1uVxS9enW",
    "8AdfXqhRfMVrdKnffvbYz6O1PjN6XjmsC6vL12S18st4ksr/i7A+EKPeTYonvHa40cjP7sPqxdt",
    "a8+DToTZZJQNBJkEE7Le7w/revOUS3pzlBA7d0tvjOR3CKv3UE35qU/3ttSOkf10nE3H2eSOswP",
    "7q/XISf1cIcQv1XrOpH9SvUsEWh1HIL/ksRm3nzGotxert7fAayhkh7yG6E29T6YTXNwXjqVi1u",
    "UQbRM/Rdp48D5MjvfV90/FEZiV9sQK4wmXeKCbED+1UTzQbvNtRnFVN1Zvdz3+iQUDVtqR1PX1c",
    "5f45q8J8VskjX/txDdbNii+EfZXy9NJPRlukV8ysreDWL8drO0nxkKTRIynkNu01I5ndHnOueSn",
    "uqifais/ZSXfD/NTluq/uEl45x6s/+6p4edV0gHu8s5+rB37a7RDJR2L7dh3YBPntZy+ffJaDut",
    "y2uGSnFZadB/JyryzGk8nTvvi6HYcIs+49XYkDlQ/l9fR+3EGfnYX9bNt5Wd3YvXuLNSLCNqGnL",
    "fZHY/qcSlyE3bGo48X7MUl3nlhk8+jumUvluPDkt5Yql8+sMnjwzK7a4f48IcH6H0+ep+P3Pt8L",
    "x6oHmc4mq/XorjYSv6c+nrCKBv2BSOajy+8q1C/Y2KlPW/p/fmsS/3ZR8h6yPpxG5oZAa7ztpn5",
    "hXgqYrkdH1G7cNQubm56u7A3njFrF7Xyu4txFbINdENftwwr7Xj1oFZuySU59hA836XmndmUn5H",
    "+1HqPbnk2db/F+s+3idyM9H8v1n978f6zmY/e6nnL16jcVLl5bjO5vXNwc+TnusWTVuK/YISJJ1",
    "UnF0vFJ1StsYz/Q+rnNtTPWc2DvEn5Uu0/723Gl58erH7+iaPPpWnRPLmV+Fy9j1pYt1fgLtD6f",
    "Jwa/Gn5uUZbWqw/n1H9IVB/vLeN/tyi/n5D/b3XYv1fbBJ/X+s+lTo3V25uusu/Hfz9nkN0fLTx",
    "4yOvZfxHDlG+dJMvu7B6u2rYu5X6vbrcvnQpTnq5RflbRjy1paL/tqB7wq7Kaxcmr13afWjb67x",
    "JX89Td32BntBfnsrhZh5X3fUFle2wvL7glG43Xdtduh+4rbHddG+Q3fgnPa7GE9X1eV0dL1TXN+",
    "Dq8z2r6xvcmOdKeew9V6rV/HMH2Jjnd+0AG/P8rp126x20Vu8uu/UOWat3t916j1urdw+w+fyWC",
    "n9inY8zhzZvfslYKhgKsKmY9pgwX2iKYT1sNMZEbOSXCIfaY/7PynPX6vanA/P/m2W9gnyIrmuh",
    "euJcnq5bzxW1/FyQynFQYUmLZX17TreXZ12yl74W5bVvdJ7rRuUTml3nUmteo1i/x3r9ZucX3M5",
    "nfOkQzfNtlOd71KD9AGu/2+d/CZqTU2FeCD03W84vLOQkRf7jfp/IZZdlQVZPK+yOSblFXioekn",
    "hOzokyqP6x8/43q+UAsP7em3OCmMmdkx8ZGRix3A70//8DIL269A==",
    ""
  };

  static char newstr [8005] = "";
  newstr[0] = '\0';
  for (i = 0; i < 108; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c17_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c17_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3470931277U));
  ssSetChecksum1(S,(2394768177U));
  ssSetChecksum2(S,(3387441539U));
  ssSetChecksum3(S,(2233452232U));
}

static void mdlRTW_c17_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c17_ECU_baseline_S(SimStruct *S)
{
  SFc17_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc17_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc17_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc17_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c17_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c17_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c17_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c17_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c17_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c17_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c17_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c17_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c17_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c17_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c17_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths =
    mdlSetWorkWidths_c17_ECU_baseline_S;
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
    chartInstance->c17_JITStateAnimation,
    chartInstance->c17_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c17_ECU_baseline_S(chartInstance);
}

void c17_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c17_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c17_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c17_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c17_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

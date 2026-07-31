/* Include files */

#include "ECU_baseline_S_sfun.h"
#include "c6_ECU_baseline_S.h"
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
#define c6_IN_CONVER                   (1U)
#define c6_IN_CV50                     (1U)
#define c6_IN_EFIP                     (2U)
#define c6_IN_INIT                     (3U)
#define c6_IN_SELECTION                (1U)
#define c6_const_SF_MIN_CURR           (2.8)
#define c6_const_SF_MAX_CURR           (21.0)
#define CALL_EVENT                     (-1)
#define c6_IN_NO_ACTIVE_CHILD          ((uint8_T)0U)
#define c6_event_Timer                 (0)

/* Variable Declarations */

/* Variable Definitions */
static real_T _sfTime_;

/* Function Declarations */
static void initialize_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void initialize_params_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_start_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_terminate_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void mdl_setup_runtime_resources_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void mdl_cleanup_runtime_resources_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void enable_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void disable_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_sim_state_side_effects_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void sf_gateway_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void ext_mode_exec_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_update_jit_animation_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_do_animation_call_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static const mxArray *get_sim_state_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void set_sim_state_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_st);
static void c6_initialize_debuginfo_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void initSimStructsc6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_enter_atomic_CONVER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_b_enter_atomic_CONVER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_CV50_EFIP_SELECT(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_enter_atomic_EFIP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_EFIP(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_INIT(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_broadcast_Timer_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c6_b_ICP_AI_DIESEL_IN_DU_BIAS, const char_T *c6_identifier,
  real_T c6_y[10]);
static void c6_b_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[10]);
static real_T c6_c_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ACTUAL_LOAD, const char_T
  *c6_identifier);
static real_T c6_d_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static void c6_e_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_CYL_MONITOR, const char_T
  *c6_identifier, real_T c6_y[110]);
static void c6_f_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[110]);
static void c6_g_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ENGINE_TYPE_0, const char_T
  *c6_identifier, real_T c6_y[17]);
static void c6_h_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[17]);
static void c6_i_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_EVENT, const char_T *c6_identifier,
  boolean_T c6_y[240]);
static void c6_j_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[240]);
static void c6_k_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_GENSET_STATE, const char_T
  *c6_identifier, real_T c6_y[22]);
static void c6_l_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[22]);
static void c6_m_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ICP_MONITOR, const char_T
  *c6_identifier, real_T c6_y[83]);
static void c6_n_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[83]);
static void c6_o_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_LAMDA, const char_T *c6_identifier,
  real_T c6_y[40]);
static void c6_p_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[40]);
static void c6_q_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_MONITOR, const char_T *c6_identifier,
  real_T c6_y[600]);
static void c6_r_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[600]);
static void c6_s_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_STEP, const char_T *c6_identifier,
  boolean_T c6_y[100]);
static void c6_t_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[100]);
static int8_T c6_u_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_LSELECT_CV50_TO_EFIP, const char_T
  *c6_identifier);
static int8_T c6_v_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static boolean_T c6_w_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_SIG_INVERT, const char_T *c6_identifier);
static boolean_T c6_x_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static uint8_T c6_y_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_is_active_c6_ECU_baseline_S, const char_T *
  c6_identifier);
static uint8_T c6_ab_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static uint32_T c6_bb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_is_MAPPING_1, const char_T *c6_identifier);
static uint32_T c6_cb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static const mxArray *c6_db_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_setSimStateSideEffectsInfo, const char_T
  *c6_identifier);
static const mxArray *c6_eb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId);
static void c6_slStringInitializeDynamicBuffers
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_init_sf_message_store_memory(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static const mxArray *c6_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c6_inData);
static void c6_fb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[5000]);
static void c6_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c6_inData);
static void c6_gb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[600]);
static void c6_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c6_inData);
static void c6_hb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[600]);
static void c6_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_matrix100_real_T(void *chartInstanceVoid,
  void *c6_inData);
static void c6_ib_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[100]);
static void c6_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c6_inData);
static void c6_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c6_inData);
static void c6_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static const mxArray *c6_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c6_inData);
static void c6_jb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[16]);
static void c6_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData);
static void c6_chart_data_browse_helper(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c6_ssIdNumber, const mxArray **c6_mxData, uint8_T
  *c6_isValueTooBig);
static void c6_get_ABP_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_ABP_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_ABP_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_ABP_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_ABP_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_ABP_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_ABP_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_ABP_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_ABP_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_ABP_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_AFR_LOAD_STEP_CA_ON(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_AFR_LOAD_STEP_CA_ON_legacy(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c6_set_AFR_LOAD_STEP_CA_ON(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_AFR_LOAD_STEP_CA_ON_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_AFR_LOAD_STEP_CA_ON_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_AFR_LOAD_STEP_PRESET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_AFR_LOAD_STEP_PRESET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_AFR_LOAD_STEP_PRESET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_AFR_LOAD_STEP_PRESET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_AFR_LOAD_STEP_PRESET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_BACK_UP_POWER_IMEP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_BACK_UP_POWER_IMEP_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_BACK_UP_POWER_IMEP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_BACK_UP_POWER_IMEP_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_set_BACK_UP_POWER_IMEP_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_get_CHANGEOVER_MODE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_CHANGEOVER_MODE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_CHANGEOVER_MODE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_CHANGEOVER_MODE_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_CHANGEOVER_MODE_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_DIESEL_ACTUATOR_START(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_DIESEL_ACTUATOR_START_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_DIESEL_ACTUATOR_START(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_DIESEL_ACTUATOR_START_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_DIESEL_ACTUATOR_START_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_DIESEL_FUEL_INJECT_IN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_DIESEL_FUEL_INJECT_IN_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_DIESEL_FUEL_INJECT_IN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_DIESEL_FUEL_INJECT_IN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_DIESEL_FUEL_INJECT_IN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_DIESEL_PRESET_RACK_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_DIESEL_PRESET_RACK_MODIFIED_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_DIESEL_PRESET_RACK_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_DIESEL_PRESET_RACK_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_DIESEL_PRESET_RACK_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_DIESEL_PRESET_RACK_PRE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_DIESEL_PRESET_RACK_PRE_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_DIESEL_PRESET_RACK_PRE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_DIESEL_PRESET_RACK_PRE_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_DIESEL_PRESET_RACK_PRE_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_DOI_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EFIP_DOI_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_DOI_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EFIP_DOI_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_DOI_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_DOI_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EFIP_DOI_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_DOI_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EFIP_DOI_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_DOI_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_EGT_SCATTER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_EGT_SCATTER_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_EGT_SCATTER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_EGT_SCATTER_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_EGT_SCATTER_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_GLOBAL_DURATION(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_GLOBAL_DURATION_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_GLOBAL_DURATION(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_GLOBAL_DURATION_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_GLOBAL_DURATION_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_GLOBAL_DURATION_ms(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_GLOBAL_DURATION_ms_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EFIP_GLOBAL_DURATION_ms(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_GLOBAL_DURATION_ms_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_GLOBAL_DURATION_ms_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_GLOBAL_TMING(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_GLOBAL_TMING_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_GLOBAL_TMING(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_GLOBAL_TMING_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_GLOBAL_TMING_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_TIMING_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_COC_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EFIP_TIMING_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_TIMING_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_TIMING_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_TIMING_HFO_OFF(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_HFO_OFF_legacy(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance);
static void c6_set_EFIP_TIMING_HFO_OFF(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_TIMING_HFO_OFF_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_TIMING_HFO_OFF_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_TIMING_MAX(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_MAX(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_TIMING_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_TIMING_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_TIMING_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_TIMING_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_TIMING_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EFIP_TIMING_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EFIP_TIMING_PMAX_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EFIP_TIMING_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EFIP_TIMING_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EFIP_TIMING_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVA_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVA_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVA_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_DELAY_BY_CLOSE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_DELAY_BY_LO_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_EVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVC_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVC_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_EVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_EVC_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_EVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_EVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_EVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_FUEL_MODE_W_PID(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_FUEL_MODE_W_PID_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_FUEL_MODE_W_PID(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_FUEL_MODE_W_PID_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_FUEL_MODE_W_PID_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_GAS_DOI_BAL_OFFSET_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_GAS_DOI_BAL_OFFSET_MIN_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_GAS_DOI_BAL_OFFSET_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_GAS_DOI_BAL_OFFSET_MIN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_GAS_DOI_BAL_OFFSET_MIN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IMEP_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IMEP_MODIFIED_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IMEP_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IMEP_MODIFIED_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IMEP_MODIFIED_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_INIT_IMEP(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_INIT_IMEP_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_INIT_IMEP(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_INIT_IMEP_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_INIT_IMEP_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVA_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVA_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVA_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_BAL_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVC_BAL_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVC_BAL_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_BAL_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_BAL_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVC_BAL_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVC_BAL_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_BAL_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_BAL_P_DIESEL(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_DIESEL(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IVC_BAL_P_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_BAL_P_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_BAL_P_GAS(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_GAS(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IVC_BAL_P_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_BAL_P_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_BAL_P_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_TARGET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_BAL_P_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IVC_BAL_P_TARGET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_BAL_P_TARGET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_DELAY_BY_CLOSE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_DELAY_BY_LO_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_IVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVC_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVC_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_IVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_IVC_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_IVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_IVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_IVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_Ki_cor_fac(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_Ki_cor_fac_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_Ki_cor_fac(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_Ki_cor_fac_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_Ki_cor_fac_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_LO_TEMP_ENG(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_LO_TEMP_ENG_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_LO_TEMP_ENG(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_LO_TEMP_ENG_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_LO_TEMP_ENG_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_LT_CASCADE_DATA(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_LT_CASCADE_DATA_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_LT_CASCADE_DATA(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_LT_CASCADE_DATA_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_LT_CASCADE_DATA_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_PILOT_GLO_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_PILOT_GLO_COC_TARGET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_PILOT_GLO_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_PILOT_GLO_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_PILOT_GLO_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_PILOT_GLO_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_PILOT_GLO_PMAX_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_PILOT_GLO_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_PILOT_GLO_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_PILOT_GLO_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_PILOT_INDI_SOC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_PILOT_INDI_SOC_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_PILOT_INDI_SOC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_PILOT_INDI_SOC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_PILOT_INDI_SOC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_SOC_DEV(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_SOC_DEV_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_SOC_DEV(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_SOC_DEV_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_SOC_DEV_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_f_CATempRef(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_f_CATempRef_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_f_CATempRef(SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_f_CATempRef_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_f_CATempRef_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_m_InitPIDGain_Kp(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_m_InitPIDGain_Kp_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_set_m_InitPIDGain_Kp(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void c6_get_m_InitPIDGain_Kp_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_set_m_InitPIDGain_Kp_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex);
static void c6_get_uLeftMinForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_uLeftMinForNextCyclicSlowTurn_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_uLeftMinForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_uLeftMinForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_uLeftMinForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_get_uLeftSecForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_uLeftSecForNextCyclicSlowTurn_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_set_uLeftSecForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance);
static void c6_get_uLeftSecForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void c6_set_uLeftSecForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex);
static void init_dsm_address_info(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);
static void init_simulink_io_address(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance);

/* Function Definitions */
static void initialize_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i25;
  int32_T c6_i26;
  int32_T c6_i27;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  sim_mode_is_external(chartInstance->S);
  _sfTime_ = sf_get_time(chartInstance->S);
  chartInstance->c6_doSetSimStateSideEffects = 0U;
  chartInstance->c6_setSimStateSideEffectsInfo = NULL;
  chartInstance->c6_is_active_CV50_EFIP_SELECT = 0U;
  chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_is_active_MAPPING_1 = 0U;
  chartInstance->c6_is_MAPPING_1 = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_temporalCounter_i2 = 0U;
  chartInstance->c6_is_active_MAPPING_2 = 0U;
  chartInstance->c6_is_MAPPING_2 = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_temporalCounter_i1 = 0U;
  chartInstance->c6_is_active_MAPPING_3 = 0U;
  chartInstance->c6_is_MAPPING_3 = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_temporalCounter_i3 = 0U;
  chartInstance->c6_is_active_MAPPING_4 = 0U;
  chartInstance->c6_is_MAPPING_4 = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_temporalCounter_i4 = 0U;
  chartInstance->c6_is_active_MAPPING_5 = 0U;
  chartInstance->c6_is_MAPPING_5 = c6_IN_NO_ACTIVE_CHILD;
  chartInstance->c6_temporalCounter_i5 = 0U;
  chartInstance->c6_is_active_c6_ECU_baseline_S = 0U;
  chartInstance->c6_INIT_IN_WG_MATRIX = 0.0;
  chartInstance->c6_data = 0.0;
  chartInstance->c6_DIESEL_INJECTION_RATE = 0.0;
  chartInstance->c6_data1 = 0.0;
  chartInstance->c6_OUT_PILOTINDU = 0.0;
  chartInstance->c6_IN_AI_SPEED = 0.0;
  chartInstance->c6_OUT_PILOTINDU1 = 0.0;
  chartInstance->c6_IN_AI_SPEED1 = 0.0;
  chartInstance->c6_OUT_PILOTINDU2 = 0.0;
  chartInstance->c6_IN_AI_SPEED2 = 0.0;
  chartInstance->c6_SF_MIN_CURR = 2.8;
  chartInstance->c6_SF_MAX_CURR = 21.0;
  if (sf_get_output_port_reusable(chartInstance->S, 1) == 0) {
    for (c6_i = 0; c6_i < 600; c6_i++) {
      (*chartInstance->c6_IF_MONITOR)[c6_i] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 2) == 0) {
    for (c6_i1 = 0; c6_i1 < 83; c6_i1++) {
      (*chartInstance->c6_IF_ICP_MONITOR)[c6_i1] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 3) == 0) {
    *chartInstance->c6_IF_ENGINE_SPEED = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 4) == 0) {
    *chartInstance->c6_IF_ACTUAL_LOAD = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 5) == 0) {
    for (c6_i2 = 0; c6_i2 < 10; c6_i2++) {
      (*chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS)[c6_i2] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 6) == 0) {
    for (c6_i3 = 0; c6_i3 < 10; c6_i3++) {
      (*chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS)[c6_i3] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 7) == 0) {
    for (c6_i4 = 0; c6_i4 < 10; c6_i4++) {
      (*chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS)[c6_i4] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 8) == 0) {
    for (c6_i5 = 0; c6_i5 < 100; c6_i5++) {
      (*chartInstance->c6_IF_STEP)[c6_i5] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 9) == 0) {
    *chartInstance->c6_IF_CA_PR_NOR = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 10) == 0) {
    *chartInstance->c6_IF_CA_PR_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 11) == 0) {
    *chartInstance->c6_IF_HT_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 12) == 0) {
    *chartInstance->c6_IF_CA_TEMP_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 13) == 0) {
    *chartInstance->c6_IF_IMEP_MEAN_VALUE = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 14) == 0) {
    *chartInstance->c6_IF_PMAX_MEAN_VALUE = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 15) == 0) {
    *chartInstance->c6_IF_EGT_MEAN = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 16) == 0) {
    *chartInstance->c6_IF_EGT_MAX = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 17) == 0) {
    *chartInstance->c6_IF_EGT_MIN = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 18) == 0) {
    *chartInstance->c6_IF_EGT_MIN_MAX = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 19) == 0) {
    *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 20) == 0) {
    *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 21) == 0) {
    *chartInstance->c6_IF_PILOT_FO_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 22) == 0) {
    *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 23) == 0) {
    *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 24) == 0) {
    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 25) == 0) {
    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 26) == 0) {
    for (c6_i6 = 0; c6_i6 < 22; c6_i6++) {
      (*chartInstance->c6_IF_GENSET_STATE)[c6_i6] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 27) == 0) {
    for (c6_i7 = 0; c6_i7 < 110; c6_i7++) {
      (*chartInstance->c6_IF_CYL_MONITOR)[c6_i7] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 28) == 0) {
    *chartInstance->c6_IF_GAS_PR_SET_ABS = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 29) == 0) {
    *chartInstance->c6_IF_GAS_PR_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 30) == 0) {
    for (c6_i8 = 0; c6_i8 < 17; c6_i8++) {
      (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i8] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 31) == 0) {
    for (c6_i9 = 0; c6_i9 < 40; c6_i9++) {
      (*chartInstance->c6_IF_LAMDA)[c6_i9] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 32) == 0) {
    for (c6_i10 = 0; c6_i10 < 240; c6_i10++) {
      (*chartInstance->c6_IF_EVENT)[c6_i10] = false;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 33) == 0) {
    *chartInstance->c6_IF_TE76X = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 34) == 0) {
    *chartInstance->c6_IF_REF_SPEED = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 35) == 0) {
    *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 36) == 0) {
    *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 37) == 0) {
    for (c6_i11 = 0; c6_i11 < 10; c6_i11++) {
      (*chartInstance->c6_IF_KNOCK_CON_ADJUST)[c6_i11] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 38) == 0) {
    *chartInstance->c6_IF_PT62X = 0.0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 39) == 0) {
    *chartInstance->c6_SIG_INVERT = false;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 40) == 0) {
    *chartInstance->c6_LSELECT_CV50_TO_EFIP = 0;
  }

  if (sf_get_output_port_reusable(chartInstance->S, 41) == 0) {
    for (c6_i12 = 0; c6_i12 < 10; c6_i12++) {
      (*chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS)[c6_i12] = 0.0;
    }
  }

  if (sf_get_output_port_reusable(chartInstance->S, 42) == 0) {
    for (c6_i13 = 0; c6_i13 < 10; c6_i13++) {
      (*chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS)[c6_i13] = 0.0;
    }
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 665U,
                    chartInstance->c6_INIT_IN_WG_MATRIX);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 666U,
                    chartInstance->c6_data);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 664U,
                    chartInstance->c6_DIESEL_INJECTION_RATE);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 667U,
                    chartInstance->c6_data1);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 661U,
                    chartInstance->c6_OUT_PILOTINDU);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 658U,
                    chartInstance->c6_IN_AI_SPEED);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 662U,
                    chartInstance->c6_OUT_PILOTINDU1);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 659U,
                    chartInstance->c6_IN_AI_SPEED1);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 663U,
                    chartInstance->c6_OUT_PILOTINDU2);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 660U,
                    chartInstance->c6_IN_AI_SPEED2);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 727U,
                    chartInstance->c6_SF_MIN_CURR);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 726U,
                    chartInstance->c6_SF_MAX_CURR);
  for (c6_i14 = 0; c6_i14 < 600; c6_i14++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i14]);
  }

  for (c6_i15 = 0; c6_i15 < 83; c6_i15++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 685U,
                      (*chartInstance->c6_IF_ICP_MONITOR)[c6_i15]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 686U,
                    *chartInstance->c6_IF_ENGINE_SPEED);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 687U,
                    *chartInstance->c6_IF_ACTUAL_LOAD);
  for (c6_i16 = 0; c6_i16 < 10; c6_i16++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 688U,
                      (*chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS)[c6_i16]);
  }

  for (c6_i17 = 0; c6_i17 < 10; c6_i17++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 689U,
                      (*chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS)[c6_i17]);
  }

  for (c6_i18 = 0; c6_i18 < 10; c6_i18++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 690U,
                      (*chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS)[c6_i18]);
  }

  for (c6_i19 = 0; c6_i19 < 100; c6_i19++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 691U, (real_T)
                      (*chartInstance->c6_IF_STEP)[c6_i19]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 692U,
                    *chartInstance->c6_IF_CA_PR_NOR);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 693U,
                    *chartInstance->c6_IF_CA_PR_SET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 694U,
                    *chartInstance->c6_IF_HT_SET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 695U,
                    *chartInstance->c6_IF_CA_TEMP_SET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 696U,
                    *chartInstance->c6_IF_IMEP_MEAN_VALUE);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 697U,
                    *chartInstance->c6_IF_PMAX_MEAN_VALUE);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 698U,
                    *chartInstance->c6_IF_EGT_MEAN);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 699U,
                    *chartInstance->c6_IF_EGT_MAX);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 700U,
                    *chartInstance->c6_IF_EGT_MIN);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 701U,
                    *chartInstance->c6_IF_EGT_MIN_MAX);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 702U,
                    *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 703U,
                    *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 704U,
                    *chartInstance->c6_IF_PILOT_FO_SET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 705U,
                    *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 706U,
                    *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 707U,
                    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 708U,
                    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B);
  for (c6_i20 = 0; c6_i20 < 22; c6_i20++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i20]);
  }

  for (c6_i21 = 0; c6_i21 < 110; c6_i21++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 710U,
                      (*chartInstance->c6_IF_CYL_MONITOR)[c6_i21]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 711U,
                    *chartInstance->c6_IF_GAS_PR_SET_ABS);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 712U,
                    *chartInstance->c6_IF_GAS_PR_SET);
  for (c6_i22 = 0; c6_i22 < 17; c6_i22++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 713U,
                      (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i22]);
  }

  for (c6_i23 = 0; c6_i23 < 40; c6_i23++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 714U,
                      (*chartInstance->c6_IF_LAMDA)[c6_i23]);
  }

  for (c6_i24 = 0; c6_i24 < 240; c6_i24++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i24]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 716U,
                    *chartInstance->c6_IF_TE76X);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 717U,
                    *chartInstance->c6_IF_REF_SPEED);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 718U,
                    *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 719U,
                    *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET);
  for (c6_i25 = 0; c6_i25 < 10; c6_i25++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 720U,
                      (*chartInstance->c6_IF_KNOCK_CON_ADJUST)[c6_i25]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 721U,
                    *chartInstance->c6_IF_PT62X);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 722U, (real_T)
                    *chartInstance->c6_SIG_INVERT);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 723U, (real_T)
                    *chartInstance->c6_LSELECT_CV50_TO_EFIP);
  for (c6_i26 = 0; c6_i26 < 10; c6_i26++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 724U,
                      (*chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS)[c6_i26]);
  }

  for (c6_i27 = 0; c6_i27 < 10; c6_i27++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 725U,
                      (*chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS)[c6_i27]);
  }

  c6_initialize_debuginfo_c6_ECU_baseline_S(chartInstance);
}

static void initialize_params_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void mdl_start_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_terminate_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void mdl_setup_runtime_resources_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const int32_T c6_b_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c6_c_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c6_d_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c6_e_postfixPredicateTree[5] = { 0, 1, -2, 2, -3 };

  static const int32_T c6_l_postfixPredicateTree[4] = { 0, 1, -3, -1 };

  static const int32_T c6_f_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_g_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_h_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_k_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_m_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_postfixPredicateTree[3] = { 0, 1, -3 };

  static const int32_T c6_g_relationalopEps[2] = { -1, -1 };

  static const int32_T c6_g_relationalopType[2] = { 0, 0 };

  static const int32_T c6_g_relopTxtEndIdx[2] = { 30, 65 };

  static const int32_T c6_g_relopTxtStartIdx[2] = { 3, 40 };

  static const int32_T c6_h_relationalopEps[2] = { -1, -1 };

  static const int32_T c6_h_relationalopType[2] = { 0, 0 };

  static const int32_T c6_h_relopTxtEndIdx[2] = { 28, 63 };

  static const int32_T c6_h_relopTxtStartIdx[2] = { 1, 38 };

  static const int32_T c6_b_relationalopEps[1] = { -1 };

  static const int32_T c6_b_relationalopType[1] = { 0 };

  static const int32_T c6_b_relopTxtEndIdx[1] = { 68 };

  static const int32_T c6_b_relopTxtStartIdx[1] = { 42 };

  static const int32_T c6_c_relationalopEps[1] = { -1 };

  static const int32_T c6_c_relationalopType[1] = { 0 };

  static const int32_T c6_c_relopTxtEndIdx[1] = { 68 };

  static const int32_T c6_c_relopTxtStartIdx[1] = { 42 };

  static const int32_T c6_d_relationalopEps[1] = { -1 };

  static const int32_T c6_d_relationalopType[1] = { 0 };

  static const int32_T c6_d_relopTxtEndIdx[1] = { 67 };

  static const int32_T c6_d_relopTxtStartIdx[1] = { 42 };

  static const int32_T c6_e_relationalopEps[1] = { -1 };

  static const int32_T c6_e_relationalopType[1] = { 0 };

  static const int32_T c6_e_relopTxtEndIdx[1] = { 17 };

  static const int32_T c6_e_relopTxtStartIdx[1] = { 1 };

  static const int32_T c6_f_relationalopEps[1] = { -1 };

  static const int32_T c6_f_relationalopType[1] = { 4 };

  static const int32_T c6_f_relopTxtEndIdx[1] = { 16 };

  static const int32_T c6_f_relopTxtStartIdx[1] = { 1 };

  static const int32_T c6_i_postfixPredicateTree[1] = { 0 };

  static const int32_T c6_j_postfixPredicateTree[1] = { 0 };

  static const int32_T c6_relationalopEps[1] = { -1 };

  static const int32_T c6_relationalopType[1] = { 0 };

  static const int32_T c6_relopTxtEndIdx[1] = { 68 };

  static const int32_T c6_relopTxtStartIdx[1] = { 42 };

  static const uint32_T c6_saturationTxtEndIdx[9] = { 1252U, 1257U, 1264U, 240U,
    2633U, 37U, 7512U, 7544U, 8811U };

  static const uint32_T c6_saturationTxtStartIdx[9] = { 1249U, 1254U, 1259U,
    233U, 2618U, 30U, 7502U, 7534U, 8796U };

  static const uint32_T c6_b_transitionTxtEndIdx[3] = { 18U, 37U, 68U };

  static const uint32_T c6_b_transitionTxtStartIdx[3] = { 2U, 23U, 42U };

  static const uint32_T c6_c_transitionTxtEndIdx[3] = { 18U, 37U, 68U };

  static const uint32_T c6_c_transitionTxtStartIdx[3] = { 2U, 23U, 42U };

  static const uint32_T c6_d_transitionTxtEndIdx[3] = { 18U, 37U, 68U };

  static const uint32_T c6_d_transitionTxtStartIdx[3] = { 2U, 23U, 42U };

  static const uint32_T c6_e_transitionTxtEndIdx[3] = { 18U, 37U, 67U };

  static const uint32_T c6_e_transitionTxtStartIdx[3] = { 2U, 23U, 42U };

  static const uint32_T c6_b_saturationTxtEndIdx[2] = { 3689U, 3723U };

  static const uint32_T c6_b_saturationTxtStartIdx[2] = { 3675U, 3711U };

  static const uint32_T c6_f_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c6_f_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c6_g_transitionTxtEndIdx[2] = { 14U, 15U };

  static const uint32_T c6_g_transitionTxtStartIdx[2] = { 9U, 0U };

  static const uint32_T c6_h_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c6_h_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c6_k_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c6_k_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c6_l_transitionTxtEndIdx[2] = { 30U, 65U };

  static const uint32_T c6_l_transitionTxtStartIdx[2] = { 3U, 40U };

  static const uint32_T c6_m_transitionTxtEndIdx[2] = { 28U, 63U };

  static const uint32_T c6_m_transitionTxtStartIdx[2] = { 1U, 38U };

  static const uint32_T c6_transitionTxtEndIdx[2] = { 13U, 14U };

  static const uint32_T c6_transitionTxtStartIdx[2] = { 8U, 0U };

  static const uint32_T c6_i_transitionTxtEndIdx[1] = { 17U };

  static const uint32_T c6_i_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c6_j_transitionTxtEndIdx[1] = { 16U };

  static const uint32_T c6_j_transitionTxtStartIdx[1] = { 1U };

  static const uint32_T c6_b_decisionTxtEndIdx = 0U;
  static const uint32_T c6_b_decisionTxtStartIdx = 0U;
  static const uint32_T c6_c_decisionTxtEndIdx = 0U;
  static const uint32_T c6_c_decisionTxtStartIdx = 0U;
  static const uint32_T c6_d_decisionTxtEndIdx = 0U;
  static const uint32_T c6_d_decisionTxtStartIdx = 0U;
  static const uint32_T c6_decisionTxtEndIdx = 0U;
  static const uint32_T c6_decisionTxtStartIdx = 0U;
  static const uint32_T c6_e_decisionTxtEndIdx = 0U;
  static const uint32_T c6_e_decisionTxtStartIdx = 0U;
  static const uint32_T c6_f_decisionTxtEndIdx = 0U;
  static const uint32_T c6_f_decisionTxtStartIdx = 0U;
  static const uint32_T c6_g_decisionTxtEndIdx = 0U;
  static const uint32_T c6_g_decisionTxtStartIdx = 0U;
  static const uint32_T c6_h_decisionTxtEndIdx = 0U;
  static const uint32_T c6_h_decisionTxtStartIdx = 0U;
  static const uint32_T c6_i_decisionTxtEndIdx = 0U;
  static const uint32_T c6_i_decisionTxtStartIdx = 0U;
  static const uint32_T c6_j_decisionTxtEndIdx = 0U;
  static const uint32_T c6_j_decisionTxtStartIdx = 0U;
  static const uint32_T c6_k_decisionTxtEndIdx = 0U;
  static const uint32_T c6_k_decisionTxtStartIdx = 0U;
  static const uint32_T c6_l_decisionTxtEndIdx = 0U;
  static const uint32_T c6_l_decisionTxtStartIdx = 0U;
  static const uint32_T c6_m_decisionTxtEndIdx = 0U;
  static const uint32_T c6_m_decisionTxtStartIdx = 0U;
  static const uint32_T c6_n_decisionTxtEndIdx = 0U;
  static const uint32_T c6_n_decisionTxtStartIdx = 0U;
  setDebuggerFlag(chartInstance->S, true);
  setDataBrowseFcn(chartInstance->S, (void *)&c6_chart_data_browse_helper);
  chartInstance->c6_RuntimeVar = sfListenerCacheSimStruct(chartInstance->S);
  sfListenerInitializeRuntimeVars(chartInstance->c6_RuntimeVar,
    &chartInstance->c6_IsDebuggerActive,
    &chartInstance->c6_IsSequenceViewerPresent, 0, 0,
    &chartInstance->c6_mlFcnLineNumber, &chartInstance->c6_IsHeatMapPresent, 0);
  sim_mode_is_external(chartInstance->S);
  covrtCreateStateflowInstanceData(chartInstance->c6_covrtInstance, 14U, 1U, 27U,
    2085U);
  covrtChartInitFcn(chartInstance->c6_covrtInstance, 6U, false, false, false);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 0U, 3U, true, false, false,
                    0U, &c6_decisionTxtStartIdx, &c6_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 1U, 0U, false, false, false,
                    0U, &c6_b_decisionTxtStartIdx, &c6_b_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 2U, 0U, false, false, false,
                    0U, &c6_c_decisionTxtStartIdx, &c6_c_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 3U, 0U, false, false, false,
                    0U, &c6_d_decisionTxtStartIdx, &c6_d_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 4U, 1U, false, false, false,
                    0U, &c6_e_decisionTxtStartIdx, &c6_e_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 5U, 0U, false, false, false,
                    0U, &c6_f_decisionTxtStartIdx, &c6_f_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c6_covrtInstance, 4U, 5U, 9U,
    c6_saturationTxtStartIdx, c6_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 6U, 1U, false, false, false,
                    0U, &c6_g_decisionTxtStartIdx, &c6_g_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 7U, 0U, false, false, false,
                    0U, &c6_h_decisionTxtStartIdx, &c6_h_decisionTxtEndIdx);
  covrtSaturationInitFcn(chartInstance->c6_covrtInstance, 4U, 7U, 2U,
    c6_b_saturationTxtStartIdx, c6_b_saturationTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 8U, 1U, false, false, false,
                    0U, &c6_i_decisionTxtStartIdx, &c6_i_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 9U, 0U, false, false, false,
                    0U, &c6_j_decisionTxtStartIdx, &c6_j_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 10U, 1U, false, false,
                    false, 0U, &c6_k_decisionTxtStartIdx,
                    &c6_k_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 11U, 0U, false, false,
                    false, 0U, &c6_l_decisionTxtStartIdx,
                    &c6_l_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 12U, 1U, false, false,
                    false, 0U, &c6_m_decisionTxtStartIdx,
                    &c6_m_decisionTxtEndIdx);
  covrtStateInitFcn(chartInstance->c6_covrtInstance, 13U, 0U, false, false,
                    false, 0U, &c6_n_decisionTxtStartIdx,
                    &c6_n_decisionTxtEndIdx);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 3U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 4U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 5U, 2,
                    c6_transitionTxtStartIdx, c6_transitionTxtEndIdx, 3U,
                    c6_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 26U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 21U, 3,
                    c6_b_transitionTxtStartIdx, c6_b_transitionTxtEndIdx, 5U,
                    c6_b_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 21U, 1,
    c6_relopTxtStartIdx, c6_relopTxtEndIdx, c6_relationalopEps,
    c6_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 23U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 24U, 3,
                    c6_c_transitionTxtStartIdx, c6_c_transitionTxtEndIdx, 5U,
                    c6_c_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 24U, 1,
    c6_b_relopTxtStartIdx, c6_b_relopTxtEndIdx, c6_b_relationalopEps,
    c6_b_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 22U, 3,
                    c6_d_transitionTxtStartIdx, c6_d_transitionTxtEndIdx, 5U,
                    c6_d_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 22U, 1,
    c6_c_relopTxtStartIdx, c6_c_relopTxtEndIdx, c6_c_relationalopEps,
    c6_c_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 25U, 3,
                    c6_e_transitionTxtStartIdx, c6_e_transitionTxtEndIdx, 5U,
                    c6_e_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 25U, 1,
    c6_d_relopTxtStartIdx, c6_d_relopTxtEndIdx, c6_d_relationalopEps,
    c6_d_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 0U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 1U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 2U, 2,
                    c6_f_transitionTxtStartIdx, c6_f_transitionTxtEndIdx, 3U,
                    c6_f_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 6U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 7U, 0, NULL, NULL, 0U, NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 8U, 2,
                    c6_g_transitionTxtStartIdx, c6_g_transitionTxtEndIdx, 3U,
                    c6_g_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 14U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 11U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 9U, 2,
                    c6_h_transitionTxtStartIdx, c6_h_transitionTxtEndIdx, 3U,
                    c6_h_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 13U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 10U, 1,
                    c6_i_transitionTxtStartIdx, c6_i_transitionTxtEndIdx, 1U,
                    c6_i_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 10U, 1,
    c6_e_relopTxtStartIdx, c6_e_relopTxtEndIdx, c6_e_relationalopEps,
    c6_e_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 12U, 1,
                    c6_j_transitionTxtStartIdx, c6_j_transitionTxtEndIdx, 1U,
                    c6_j_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 12U, 1,
    c6_f_relopTxtStartIdx, c6_f_relopTxtEndIdx, c6_f_relationalopEps,
    c6_f_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 15U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 16U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 17U, 2,
                    c6_k_transitionTxtStartIdx, c6_k_transitionTxtEndIdx, 3U,
                    c6_k_postfixPredicateTree);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 18U, 0, NULL, NULL, 0U,
                    NULL);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 19U, 2,
                    c6_l_transitionTxtStartIdx, c6_l_transitionTxtEndIdx, 4U,
                    c6_l_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 19U, 2,
    c6_g_relopTxtStartIdx, c6_g_relopTxtEndIdx, c6_g_relationalopEps,
    c6_g_relationalopType);
  covrtTransInitFcn(chartInstance->c6_covrtInstance, 20U, 2,
                    c6_m_transitionTxtStartIdx, c6_m_transitionTxtEndIdx, 3U,
                    c6_m_postfixPredicateTree);
  covrtRelationalopInitFcn(chartInstance->c6_covrtInstance, 20U, 2,
    c6_h_relopTxtStartIdx, c6_h_relopTxtEndIdx, c6_h_relationalopEps,
    c6_h_relationalopType);
}

static void mdl_cleanup_runtime_resources_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfListenerLightTerminate(chartInstance->c6_RuntimeVar);
  sf_mex_destroy(&chartInstance->c6_setSimStateSideEffectsInfo);
  covrtDeleteStateflowInstanceData(chartInstance->c6_covrtInstance);
}

static void enable_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void disable_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  _sfTime_ = sf_get_time(chartInstance->S);
}

static void c6_set_sim_state_side_effects_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_doSetSimStateSideEffects != 0) {
    if ((chartInstance->c6_is_MAPPING_1 == c6_IN_CONVER) && (sf_mex_sub
         (chartInstance->c6_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 3) == 0.0)) {
      chartInstance->c6_temporalCounter_i2 = 0U;
    }

    if ((chartInstance->c6_is_MAPPING_2 == c6_IN_CONVER) && (sf_mex_sub
         (chartInstance->c6_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 5) == 0.0)) {
      chartInstance->c6_temporalCounter_i1 = 0U;
    }

    if ((chartInstance->c6_is_MAPPING_3 == c6_IN_CONVER) && (sf_mex_sub
         (chartInstance->c6_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 7) == 0.0)) {
      chartInstance->c6_temporalCounter_i3 = 0U;
    }

    if ((chartInstance->c6_is_MAPPING_4 == c6_IN_CONVER) && (sf_mex_sub
         (chartInstance->c6_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 9) == 0.0)) {
      chartInstance->c6_temporalCounter_i4 = 0U;
    }

    if ((chartInstance->c6_is_MAPPING_5 == c6_IN_SELECTION) && (sf_mex_sub
         (chartInstance->c6_setSimStateSideEffectsInfo,
          "setSimStateSideEffectsInfo", 1, 11) == 0.0)) {
      chartInstance->c6_temporalCounter_i5 = 0U;
    }

    chartInstance->c6_doSetSimStateSideEffects = 0U;
  }
}

static void sf_gateway_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i2;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  c6_set_sim_state_side_effects_c6_ECU_baseline_S(chartInstance);
  chartInstance->c6_JITTransitionAnimation[0] = 0U;
  chartInstance->c6_JITTransitionAnimation[1] = 0U;
  chartInstance->c6_JITTransitionAnimation[2] = 0U;
  chartInstance->c6_JITTransitionAnimation[3] = 0U;
  chartInstance->c6_JITTransitionAnimation[4] = 0U;
  chartInstance->c6_JITTransitionAnimation[5] = 0U;
  chartInstance->c6_JITTransitionAnimation[6] = 0U;
  chartInstance->c6_JITTransitionAnimation[7] = 0U;
  chartInstance->c6_JITTransitionAnimation[8] = 0U;
  chartInstance->c6_JITTransitionAnimation[9] = 0U;
  chartInstance->c6_JITTransitionAnimation[10] = 0U;
  chartInstance->c6_JITTransitionAnimation[11] = 0U;
  chartInstance->c6_JITTransitionAnimation[12] = 0U;
  chartInstance->c6_JITTransitionAnimation[13] = 0U;
  chartInstance->c6_JITTransitionAnimation[14] = 0U;
  chartInstance->c6_JITTransitionAnimation[15] = 0U;
  chartInstance->c6_JITTransitionAnimation[16] = 0U;
  chartInstance->c6_JITTransitionAnimation[17] = 0U;
  chartInstance->c6_JITTransitionAnimation[18] = 0U;
  chartInstance->c6_JITTransitionAnimation[19] = 0U;
  chartInstance->c6_JITTransitionAnimation[20] = 0U;
  chartInstance->c6_JITTransitionAnimation[21] = 0U;
  chartInstance->c6_JITTransitionAnimation[22] = 0U;
  chartInstance->c6_JITTransitionAnimation[23] = 0U;
  chartInstance->c6_JITTransitionAnimation[24] = 0U;
  chartInstance->c6_JITTransitionAnimation[25] = 0U;
  chartInstance->c6_JITTransitionAnimation[26] = 0U;
  _sfTime_ = sf_get_time(chartInstance->S);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 683U,
                    *chartInstance->c6_EFIP_GLOBAL_TIMING_HFO);
  for (c6_i = 0; c6_i < 10; c6_i++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 682U,
                      (*chartInstance->c6_DIESEL_IN_T_OFFSET)[c6_i]);
  }

  for (c6_i1 = 0; c6_i1 < 10; c6_i1++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 681U,
                      (*chartInstance->c6_DIESEL_IN_DU_OFFSET)[c6_i1]);
  }

  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 680U, (real_T)
                    *chartInstance->c6_IF_GAS_LEAKAGE_TEST);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 679U, (real_T)
                    *chartInstance->c6_IF_COSMO_RESET);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 678U, (real_T)
                    *chartInstance->c6_SYNC_ENABLE_LOP);
  for (c6_i2 = 0; c6_i2 < 12; c6_i2++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 677U, (real_T)
                      (*chartInstance->c6_IN_POWERLINK_ST)[c6_i2]);
  }

  for (c6_i3 = 0; c6_i3 < 700; c6_i3++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 676U,
                      (*chartInstance->c6_IN_SF_REF)[c6_i3]);
  }

  for (c6_i4 = 0; c6_i4 < 700; c6_i4++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 675U,
                      (*chartInstance->c6_IN_SF_T)[c6_i4]);
  }

  for (c6_i5 = 0; c6_i5 < 700; c6_i5++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 674U, (real_T)
                      (*chartInstance->c6_IN_SF_EN)[c6_i5]);
  }

  for (c6_i6 = 0; c6_i6 < 4; c6_i6++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 673U,
                      (*chartInstance->c6_IN_ICP_AO)[c6_i6]);
  }

  for (c6_i7 = 0; c6_i7 < 10; c6_i7++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 672U,
                      (*chartInstance->c6_IN_SOGAV_IN_DU_OFFSET)[c6_i7]);
  }

  for (c6_i8 = 0; c6_i8 < 10; c6_i8++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 671U,
                      (*chartInstance->c6_IN_PILOT_IN_T_OFFSET)[c6_i8]);
  }

  for (c6_i9 = 0; c6_i9 < 10; c6_i9++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 670U,
                      (*chartInstance->c6_IN_PILOT_IN_DU_OFFSET)[c6_i9]);
  }

  for (c6_i10 = 0; c6_i10 < 21; c6_i10++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 669U,
                      (*chartInstance->c6_IF_ENGINE_TYPE)[c6_i10]);
  }

  for (c6_i11 = 0; c6_i11 < 5000; c6_i11++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 668U,
                      (*chartInstance->c6_IF_PARAMETER)[c6_i11]);
  }

  if (chartInstance->c6_temporalCounter_i1 < 7U) {
    chartInstance->c6_temporalCounter_i1 = (uint8_T)((uint32_T)
      chartInstance->c6_temporalCounter_i1 + 1U);
  }

  if (chartInstance->c6_temporalCounter_i2 < 1U) {
    chartInstance->c6_temporalCounter_i2 = (uint8_T)((uint32_T)
      chartInstance->c6_temporalCounter_i2 + 1U);
  }

  if (chartInstance->c6_temporalCounter_i3 < 15U) {
    chartInstance->c6_temporalCounter_i3 = (uint8_T)((uint32_T)
      chartInstance->c6_temporalCounter_i3 + 1U);
  }

  if (chartInstance->c6_temporalCounter_i4 < 1U) {
    chartInstance->c6_temporalCounter_i4 = (uint8_T)((uint32_T)
      chartInstance->c6_temporalCounter_i4 + 1U);
  }

  if (chartInstance->c6_temporalCounter_i5 < 7U) {
    chartInstance->c6_temporalCounter_i5 = (uint8_T)((uint32_T)
      chartInstance->c6_temporalCounter_i5 + 1U);
  }

  c6_broadcast_Timer_c6_ECU_baseline_S(chartInstance);
  c6_update_jit_animation_c6_ECU_baseline_S(chartInstance);
  c6_do_animation_call_c6_ECU_baseline_S(chartInstance);
}

static void ext_mode_exec_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c6_update_jit_animation_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  chartInstance->c6_JITStateAnimation[0U] = (uint8_T)
    (chartInstance->c6_is_active_MAPPING_1 == 1U);
  chartInstance->c6_JITStateAnimation[1U] = (uint8_T)
    (chartInstance->c6_is_MAPPING_1 == c6_IN_CONVER);
  chartInstance->c6_JITStateAnimation[2U] = (uint8_T)
    (chartInstance->c6_is_active_MAPPING_2 == 1U);
  chartInstance->c6_JITStateAnimation[3U] = (uint8_T)
    (chartInstance->c6_is_MAPPING_2 == c6_IN_CONVER);
  chartInstance->c6_JITStateAnimation[4U] = (uint8_T)
    (chartInstance->c6_is_active_MAPPING_3 == 1U);
  chartInstance->c6_JITStateAnimation[5U] = (uint8_T)
    (chartInstance->c6_is_MAPPING_3 == c6_IN_CONVER);
  chartInstance->c6_JITStateAnimation[6U] = (uint8_T)
    (chartInstance->c6_is_active_MAPPING_4 == 1U);
  chartInstance->c6_JITStateAnimation[7U] = (uint8_T)
    (chartInstance->c6_is_MAPPING_4 == c6_IN_CONVER);
  chartInstance->c6_JITStateAnimation[8U] = (uint8_T)
    (chartInstance->c6_is_active_MAPPING_5 == 1U);
  chartInstance->c6_JITStateAnimation[9U] = (uint8_T)
    (chartInstance->c6_is_MAPPING_5 == c6_IN_SELECTION);
  chartInstance->c6_JITStateAnimation[10U] = (uint8_T)
    (chartInstance->c6_is_CV50_EFIP_SELECT == c6_IN_EFIP);
  chartInstance->c6_JITStateAnimation[11U] = (uint8_T)
    (chartInstance->c6_is_active_CV50_EFIP_SELECT == 1U);
  chartInstance->c6_JITStateAnimation[12U] = (uint8_T)
    (chartInstance->c6_is_CV50_EFIP_SELECT == c6_IN_INIT);
  chartInstance->c6_JITStateAnimation[13U] = (uint8_T)
    (chartInstance->c6_is_CV50_EFIP_SELECT == c6_IN_CV50);
}

static void c6_do_animation_call_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  sfDoAnimationWrapper(chartInstance->S, false, true);
  sfDoAnimationWrapper(chartInstance->S, false, false);
}

static const mxArray *get_sim_state_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  const mxArray *c6_ab_y = NULL;
  const mxArray *c6_ac_y = NULL;
  const mxArray *c6_b_y = NULL;
  const mxArray *c6_bb_y = NULL;
  const mxArray *c6_bc_y = NULL;
  const mxArray *c6_c_y = NULL;
  const mxArray *c6_cb_y = NULL;
  const mxArray *c6_cc_y = NULL;
  const mxArray *c6_d_y = NULL;
  const mxArray *c6_db_y = NULL;
  const mxArray *c6_dc_y = NULL;
  const mxArray *c6_e_y = NULL;
  const mxArray *c6_eb_y = NULL;
  const mxArray *c6_ec_y = NULL;
  const mxArray *c6_f_y = NULL;
  const mxArray *c6_fb_y = NULL;
  const mxArray *c6_fc_y = NULL;
  const mxArray *c6_g_y = NULL;
  const mxArray *c6_gb_y = NULL;
  const mxArray *c6_gc_y = NULL;
  const mxArray *c6_h_y = NULL;
  const mxArray *c6_hb_y = NULL;
  const mxArray *c6_hc_y = NULL;
  const mxArray *c6_i_y = NULL;
  const mxArray *c6_ib_y = NULL;
  const mxArray *c6_ic_y = NULL;
  const mxArray *c6_j_y = NULL;
  const mxArray *c6_jb_y = NULL;
  const mxArray *c6_jc_y = NULL;
  const mxArray *c6_k_y = NULL;
  const mxArray *c6_kb_y = NULL;
  const mxArray *c6_kc_y = NULL;
  const mxArray *c6_l_y = NULL;
  const mxArray *c6_lb_y = NULL;
  const mxArray *c6_lc_y = NULL;
  const mxArray *c6_m_y = NULL;
  const mxArray *c6_mb_y = NULL;
  const mxArray *c6_mc_y = NULL;
  const mxArray *c6_n_y = NULL;
  const mxArray *c6_nb_y = NULL;
  const mxArray *c6_nc_y = NULL;
  const mxArray *c6_o_y = NULL;
  const mxArray *c6_ob_y = NULL;
  const mxArray *c6_oc_y = NULL;
  const mxArray *c6_p_y = NULL;
  const mxArray *c6_pb_y = NULL;
  const mxArray *c6_pc_y = NULL;
  const mxArray *c6_q_y = NULL;
  const mxArray *c6_qb_y = NULL;
  const mxArray *c6_qc_y = NULL;
  const mxArray *c6_r_y = NULL;
  const mxArray *c6_rb_y = NULL;
  const mxArray *c6_rc_y = NULL;
  const mxArray *c6_s_y = NULL;
  const mxArray *c6_sb_y = NULL;
  const mxArray *c6_sc_y = NULL;
  const mxArray *c6_st;
  const mxArray *c6_t_y = NULL;
  const mxArray *c6_tb_y = NULL;
  const mxArray *c6_tc_y = NULL;
  const mxArray *c6_u_y = NULL;
  const mxArray *c6_ub_y = NULL;
  const mxArray *c6_uc_y = NULL;
  const mxArray *c6_v_y = NULL;
  const mxArray *c6_vb_y = NULL;
  const mxArray *c6_w_y = NULL;
  const mxArray *c6_wb_y = NULL;
  const mxArray *c6_x_y = NULL;
  const mxArray *c6_xb_y = NULL;
  const mxArray *c6_y = NULL;
  const mxArray *c6_y_y = NULL;
  const mxArray *c6_yb_y = NULL;
  c6_st = NULL;
  c6_st = NULL;
  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_createcellmatrix(70, 1), false);
  c6_b_y = NULL;
  sf_mex_assign(&c6_b_y, sf_mex_create("y",
    *chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 0, c6_b_y);
  c6_c_y = NULL;
  sf_mex_assign(&c6_c_y, sf_mex_create("y",
    *chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 1, c6_c_y);
  c6_d_y = NULL;
  sf_mex_assign(&c6_d_y, sf_mex_create("y",
    *chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 2, c6_d_y);
  c6_e_y = NULL;
  sf_mex_assign(&c6_e_y, sf_mex_create("y",
    *chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 3, c6_e_y);
  c6_f_y = NULL;
  sf_mex_assign(&c6_f_y, sf_mex_create("y",
    *chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 4, c6_f_y);
  c6_g_y = NULL;
  sf_mex_assign(&c6_g_y, sf_mex_create("y", chartInstance->c6_IF_ACTUAL_LOAD, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 5, c6_g_y);
  c6_h_y = NULL;
  sf_mex_assign(&c6_h_y, sf_mex_create("y",
    chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 6, c6_h_y);
  c6_i_y = NULL;
  sf_mex_assign(&c6_i_y, sf_mex_create("y", chartInstance->c6_IF_CA_PR_NOR, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 7, c6_i_y);
  c6_j_y = NULL;
  sf_mex_assign(&c6_j_y, sf_mex_create("y", chartInstance->c6_IF_CA_PR_SET, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 8, c6_j_y);
  c6_k_y = NULL;
  sf_mex_assign(&c6_k_y, sf_mex_create("y", chartInstance->c6_IF_CA_TEMP_SET, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 9, c6_k_y);
  c6_l_y = NULL;
  sf_mex_assign(&c6_l_y, sf_mex_create("y", *chartInstance->c6_IF_CYL_MONITOR, 0,
    0U, 1U, 0U, 1, 110), false);
  sf_mex_setcell(c6_y, 10, c6_l_y);
  c6_m_y = NULL;
  sf_mex_assign(&c6_m_y, sf_mex_create("y", chartInstance->c6_IF_EGT_MAX, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 11, c6_m_y);
  c6_n_y = NULL;
  sf_mex_assign(&c6_n_y, sf_mex_create("y", chartInstance->c6_IF_EGT_MEAN, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 12, c6_n_y);
  c6_o_y = NULL;
  sf_mex_assign(&c6_o_y, sf_mex_create("y", chartInstance->c6_IF_EGT_MIN, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 13, c6_o_y);
  c6_p_y = NULL;
  sf_mex_assign(&c6_p_y, sf_mex_create("y", chartInstance->c6_IF_EGT_MIN_MAX, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 14, c6_p_y);
  c6_q_y = NULL;
  sf_mex_assign(&c6_q_y, sf_mex_create("y", chartInstance->c6_IF_ENGINE_SPEED, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 15, c6_q_y);
  c6_r_y = NULL;
  sf_mex_assign(&c6_r_y, sf_mex_create("y", *chartInstance->c6_IF_ENGINE_TYPE_0,
    0, 0U, 1U, 0U, 1, 17), false);
  sf_mex_setcell(c6_y, 16, c6_r_y);
  c6_s_y = NULL;
  sf_mex_assign(&c6_s_y, sf_mex_create("y", *chartInstance->c6_IF_EVENT, 11, 0U,
    1U, 0U, 1, 240), false);
  sf_mex_setcell(c6_y, 17, c6_s_y);
  c6_t_y = NULL;
  sf_mex_assign(&c6_t_y, sf_mex_create("y",
    chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 18, c6_t_y);
  c6_u_y = NULL;
  sf_mex_assign(&c6_u_y, sf_mex_create("y", chartInstance->c6_IF_GAS_PR_SET, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 19, c6_u_y);
  c6_v_y = NULL;
  sf_mex_assign(&c6_v_y, sf_mex_create("y", chartInstance->c6_IF_GAS_PR_SET_ABS,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 20, c6_v_y);
  c6_w_y = NULL;
  sf_mex_assign(&c6_w_y, sf_mex_create("y", *chartInstance->c6_IF_GENSET_STATE,
    0, 0U, 1U, 0U, 1, 22), false);
  sf_mex_setcell(c6_y, 21, c6_w_y);
  c6_x_y = NULL;
  sf_mex_assign(&c6_x_y, sf_mex_create("y", chartInstance->c6_IF_HT_SET, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 22, c6_x_y);
  c6_y_y = NULL;
  sf_mex_assign(&c6_y_y, sf_mex_create("y", *chartInstance->c6_IF_ICP_MONITOR, 0,
    0U, 1U, 0U, 1, 83), false);
  sf_mex_setcell(c6_y, 23, c6_y_y);
  c6_ab_y = NULL;
  sf_mex_assign(&c6_ab_y, sf_mex_create("y",
    chartInstance->c6_IF_IMEP_MEAN_VALUE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 24, c6_ab_y);
  c6_bb_y = NULL;
  sf_mex_assign(&c6_bb_y, sf_mex_create("y",
    *chartInstance->c6_IF_KNOCK_CON_ADJUST, 0, 0U, 1U, 0U, 1, 10), false);
  sf_mex_setcell(c6_y, 25, c6_bb_y);
  c6_cb_y = NULL;
  sf_mex_assign(&c6_cb_y, sf_mex_create("y", *chartInstance->c6_IF_LAMDA, 0, 0U,
    1U, 0U, 1, 40), false);
  sf_mex_setcell(c6_y, 26, c6_cb_y);
  c6_db_y = NULL;
  sf_mex_assign(&c6_db_y, sf_mex_create("y",
    chartInstance->c6_IF_LO_FILTER_DIFF_PR_A, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 27, c6_db_y);
  c6_eb_y = NULL;
  sf_mex_assign(&c6_eb_y, sf_mex_create("y",
    chartInstance->c6_IF_LO_FILTER_DIFF_PR_B, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 28, c6_eb_y);
  c6_fb_y = NULL;
  sf_mex_assign(&c6_fb_y, sf_mex_create("y",
    chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 29, c6_fb_y);
  c6_gb_y = NULL;
  sf_mex_assign(&c6_gb_y, sf_mex_create("y", *chartInstance->c6_IF_MONITOR, 0,
    0U, 1U, 0U, 1, 600), false);
  sf_mex_setcell(c6_y, 30, c6_gb_y);
  c6_hb_y = NULL;
  sf_mex_assign(&c6_hb_y, sf_mex_create("y",
    chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 31, c6_hb_y);
  c6_ib_y = NULL;
  sf_mex_assign(&c6_ib_y, sf_mex_create("y",
    chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 32, c6_ib_y);
  c6_jb_y = NULL;
  sf_mex_assign(&c6_jb_y, sf_mex_create("y", chartInstance->c6_IF_PILOT_FO_SET,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 33, c6_jb_y);
  c6_kb_y = NULL;
  sf_mex_assign(&c6_kb_y, sf_mex_create("y",
    chartInstance->c6_IF_PMAX_MEAN_VALUE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 34, c6_kb_y);
  c6_lb_y = NULL;
  sf_mex_assign(&c6_lb_y, sf_mex_create("y",
    chartInstance->c6_IF_POILOT_PREESE_VALVE_SET, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 35, c6_lb_y);
  c6_mb_y = NULL;
  sf_mex_assign(&c6_mb_y, sf_mex_create("y", chartInstance->c6_IF_PT62X, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 36, c6_mb_y);
  c6_nb_y = NULL;
  sf_mex_assign(&c6_nb_y, sf_mex_create("y", chartInstance->c6_IF_REF_SPEED, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 37, c6_nb_y);
  c6_ob_y = NULL;
  sf_mex_assign(&c6_ob_y, sf_mex_create("y", *chartInstance->c6_IF_STEP, 11, 0U,
    1U, 0U, 1, 100), false);
  sf_mex_setcell(c6_y, 38, c6_ob_y);
  c6_pb_y = NULL;
  sf_mex_assign(&c6_pb_y, sf_mex_create("y", chartInstance->c6_IF_TE76X, 0, 0U,
    0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 39, c6_pb_y);
  c6_qb_y = NULL;
  sf_mex_assign(&c6_qb_y, sf_mex_create("y",
    chartInstance->c6_LSELECT_CV50_TO_EFIP, 2, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 40, c6_qb_y);
  c6_rb_y = NULL;
  sf_mex_assign(&c6_rb_y, sf_mex_create("y", chartInstance->c6_SIG_INVERT, 11,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 41, c6_rb_y);
  c6_sb_y = NULL;
  sf_mex_assign(&c6_sb_y, sf_mex_create("y",
    &chartInstance->c6_DIESEL_INJECTION_RATE, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 42, c6_sb_y);
  c6_tb_y = NULL;
  sf_mex_assign(&c6_tb_y, sf_mex_create("y",
    &chartInstance->c6_INIT_IN_WG_MATRIX, 0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 43, c6_tb_y);
  c6_ub_y = NULL;
  sf_mex_assign(&c6_ub_y, sf_mex_create("y", &chartInstance->c6_IN_AI_SPEED, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 44, c6_ub_y);
  c6_vb_y = NULL;
  sf_mex_assign(&c6_vb_y, sf_mex_create("y", &chartInstance->c6_IN_AI_SPEED1, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 45, c6_vb_y);
  c6_wb_y = NULL;
  sf_mex_assign(&c6_wb_y, sf_mex_create("y", &chartInstance->c6_IN_AI_SPEED2, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 46, c6_wb_y);
  c6_xb_y = NULL;
  sf_mex_assign(&c6_xb_y, sf_mex_create("y", &chartInstance->c6_OUT_PILOTINDU, 0,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 47, c6_xb_y);
  c6_yb_y = NULL;
  sf_mex_assign(&c6_yb_y, sf_mex_create("y", &chartInstance->c6_OUT_PILOTINDU1,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 48, c6_yb_y);
  c6_ac_y = NULL;
  sf_mex_assign(&c6_ac_y, sf_mex_create("y", &chartInstance->c6_OUT_PILOTINDU2,
    0, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 49, c6_ac_y);
  c6_bc_y = NULL;
  sf_mex_assign(&c6_bc_y, sf_mex_create("y", &chartInstance->c6_data, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c6_y, 50, c6_bc_y);
  c6_cc_y = NULL;
  sf_mex_assign(&c6_cc_y, sf_mex_create("y", &chartInstance->c6_data1, 0, 0U, 0U,
    0U, 0), false);
  sf_mex_setcell(c6_y, 51, c6_cc_y);
  c6_dc_y = NULL;
  sf_mex_assign(&c6_dc_y, sf_mex_create("y",
    &chartInstance->c6_is_active_c6_ECU_baseline_S, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 52, c6_dc_y);
  c6_ec_y = NULL;
  sf_mex_assign(&c6_ec_y, sf_mex_create("y",
    &chartInstance->c6_is_active_MAPPING_1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 53, c6_ec_y);
  c6_fc_y = NULL;
  sf_mex_assign(&c6_fc_y, sf_mex_create("y",
    &chartInstance->c6_is_active_MAPPING_2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 54, c6_fc_y);
  c6_gc_y = NULL;
  sf_mex_assign(&c6_gc_y, sf_mex_create("y",
    &chartInstance->c6_is_active_MAPPING_3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 55, c6_gc_y);
  c6_hc_y = NULL;
  sf_mex_assign(&c6_hc_y, sf_mex_create("y",
    &chartInstance->c6_is_active_MAPPING_4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 56, c6_hc_y);
  c6_ic_y = NULL;
  sf_mex_assign(&c6_ic_y, sf_mex_create("y",
    &chartInstance->c6_is_active_MAPPING_5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 57, c6_ic_y);
  c6_jc_y = NULL;
  sf_mex_assign(&c6_jc_y, sf_mex_create("y",
    &chartInstance->c6_is_active_CV50_EFIP_SELECT, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 58, c6_jc_y);
  c6_kc_y = NULL;
  sf_mex_assign(&c6_kc_y, sf_mex_create("y", &chartInstance->c6_is_MAPPING_1, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 59, c6_kc_y);
  c6_lc_y = NULL;
  sf_mex_assign(&c6_lc_y, sf_mex_create("y", &chartInstance->c6_is_MAPPING_2, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 60, c6_lc_y);
  c6_mc_y = NULL;
  sf_mex_assign(&c6_mc_y, sf_mex_create("y", &chartInstance->c6_is_MAPPING_3, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 61, c6_mc_y);
  c6_nc_y = NULL;
  sf_mex_assign(&c6_nc_y, sf_mex_create("y", &chartInstance->c6_is_MAPPING_4, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 62, c6_nc_y);
  c6_oc_y = NULL;
  sf_mex_assign(&c6_oc_y, sf_mex_create("y", &chartInstance->c6_is_MAPPING_5, 7,
    0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 63, c6_oc_y);
  c6_pc_y = NULL;
  sf_mex_assign(&c6_pc_y, sf_mex_create("y",
    &chartInstance->c6_is_CV50_EFIP_SELECT, 7, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 64, c6_pc_y);
  c6_qc_y = NULL;
  sf_mex_assign(&c6_qc_y, sf_mex_create("y",
    &chartInstance->c6_temporalCounter_i2, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 65, c6_qc_y);
  c6_rc_y = NULL;
  sf_mex_assign(&c6_rc_y, sf_mex_create("y",
    &chartInstance->c6_temporalCounter_i1, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 66, c6_rc_y);
  c6_sc_y = NULL;
  sf_mex_assign(&c6_sc_y, sf_mex_create("y",
    &chartInstance->c6_temporalCounter_i3, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 67, c6_sc_y);
  c6_tc_y = NULL;
  sf_mex_assign(&c6_tc_y, sf_mex_create("y",
    &chartInstance->c6_temporalCounter_i4, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 68, c6_tc_y);
  c6_uc_y = NULL;
  sf_mex_assign(&c6_uc_y, sf_mex_create("y",
    &chartInstance->c6_temporalCounter_i5, 3, 0U, 0U, 0U, 0), false);
  sf_mex_setcell(c6_y, 69, c6_uc_y);
  sf_mex_assign(&c6_st, c6_y, false);
  return c6_st;
}

static void set_sim_state_c6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_st)
{
  const mxArray *c6_u;
  real_T c6_dv11[600];
  real_T c6_dv5[110];
  real_T c6_dv8[83];
  real_T c6_dv10[40];
  real_T c6_dv7[22];
  real_T c6_dv6[17];
  real_T c6_dv[10];
  real_T c6_dv1[10];
  real_T c6_dv2[10];
  real_T c6_dv3[10];
  real_T c6_dv4[10];
  real_T c6_dv9[10];
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i2;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  boolean_T c6_bv[240];
  boolean_T c6_bv1[100];
  chartInstance->c6_doneDoubleBufferReInit = true;
  c6_u = sf_mex_dup(c6_st);
  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 0)),
                      "ICP_AI_DIESEL_IN_DU_BIAS", c6_dv);
  for (c6_i = 0; c6_i < 10; c6_i++) {
    (*chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS)[c6_i] = c6_dv[c6_i];
  }

  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 1)),
                      "ICP_AI_DIESEL_IN_T_BIAS", c6_dv1);
  for (c6_i1 = 0; c6_i1 < 10; c6_i1++) {
    (*chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS)[c6_i1] = c6_dv1[c6_i1];
  }

  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 2)),
                      "ICP_AI_PILOT_IN_DU_BIAS", c6_dv2);
  for (c6_i2 = 0; c6_i2 < 10; c6_i2++) {
    (*chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS)[c6_i2] = c6_dv2[c6_i2];
  }

  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 3)),
                      "ICP_AI_PILOT_IN_T_BIAS", c6_dv3);
  for (c6_i3 = 0; c6_i3 < 10; c6_i3++) {
    (*chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS)[c6_i3] = c6_dv3[c6_i3];
  }

  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 4)),
                      "ICP_AI_SOGAV_IN_DU_BIAS", c6_dv4);
  for (c6_i4 = 0; c6_i4 < 10; c6_i4++) {
    (*chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS)[c6_i4] = c6_dv4[c6_i4];
  }

  *chartInstance->c6_IF_ACTUAL_LOAD = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 5)), "IF_ACTUAL_LOAD");
  *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 6)),
     "IF_ACTUAL_LOAD_NOT_FILTER");
  *chartInstance->c6_IF_CA_PR_NOR = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 7)), "IF_CA_PR_NOR");
  *chartInstance->c6_IF_CA_PR_SET = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 8)), "IF_CA_PR_SET");
  *chartInstance->c6_IF_CA_TEMP_SET = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 9)), "IF_CA_TEMP_SET");
  c6_e_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 10)),
                        "IF_CYL_MONITOR", c6_dv5);
  for (c6_i5 = 0; c6_i5 < 110; c6_i5++) {
    (*chartInstance->c6_IF_CYL_MONITOR)[c6_i5] = c6_dv5[c6_i5];
  }

  *chartInstance->c6_IF_EGT_MAX = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 11)), "IF_EGT_MAX");
  *chartInstance->c6_IF_EGT_MEAN = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 12)), "IF_EGT_MEAN");
  *chartInstance->c6_IF_EGT_MIN = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 13)), "IF_EGT_MIN");
  *chartInstance->c6_IF_EGT_MIN_MAX = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 14)), "IF_EGT_MIN_MAX");
  *chartInstance->c6_IF_ENGINE_SPEED = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 15)), "IF_ENGINE_SPEED");
  c6_g_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 16)),
                        "IF_ENGINE_TYPE_0", c6_dv6);
  for (c6_i6 = 0; c6_i6 < 17; c6_i6++) {
    (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i6] = c6_dv6[c6_i6];
  }

  c6_i_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 17)),
                        "IF_EVENT", c6_bv);
  for (c6_i7 = 0; c6_i7 < 240; c6_i7++) {
    (*chartInstance->c6_IF_EVENT)[c6_i7] = c6_bv[c6_i7];
  }

  *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 18)),
     "IF_GAS_PR_CHAGE_AIR_PR_DEV");
  *chartInstance->c6_IF_GAS_PR_SET = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 19)), "IF_GAS_PR_SET");
  *chartInstance->c6_IF_GAS_PR_SET_ABS = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 20)), "IF_GAS_PR_SET_ABS");
  c6_k_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 21)),
                        "IF_GENSET_STATE", c6_dv7);
  for (c6_i8 = 0; c6_i8 < 22; c6_i8++) {
    (*chartInstance->c6_IF_GENSET_STATE)[c6_i8] = c6_dv7[c6_i8];
  }

  *chartInstance->c6_IF_HT_SET = c6_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c6_u, 22)), "IF_HT_SET");
  c6_m_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 23)),
                        "IF_ICP_MONITOR", c6_dv8);
  for (c6_i9 = 0; c6_i9 < 83; c6_i9++) {
    (*chartInstance->c6_IF_ICP_MONITOR)[c6_i9] = c6_dv8[c6_i9];
  }

  *chartInstance->c6_IF_IMEP_MEAN_VALUE = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 24)), "IF_IMEP_MEAN_VALUE");
  c6_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 25)),
                      "IF_KNOCK_CON_ADJUST", c6_dv9);
  for (c6_i10 = 0; c6_i10 < 10; c6_i10++) {
    (*chartInstance->c6_IF_KNOCK_CON_ADJUST)[c6_i10] = c6_dv9[c6_i10];
  }

  c6_o_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 26)),
                        "IF_LAMDA", c6_dv10);
  for (c6_i11 = 0; c6_i11 < 40; c6_i11++) {
    (*chartInstance->c6_IF_LAMDA)[c6_i11] = c6_dv10[c6_i11];
  }

  *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 27)),
     "IF_LO_FILTER_DIFF_PR_A");
  *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 28)),
     "IF_LO_FILTER_DIFF_PR_B");
  *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 29)),
     "IF_MAIN_FO_FILTER_DIFF_PR");
  c6_q_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 30)),
                        "IF_MONITOR", c6_dv11);
  for (c6_i12 = 0; c6_i12 < 600; c6_i12++) {
    (*chartInstance->c6_IF_MONITOR)[c6_i12] = c6_dv11[c6_i12];
  }

  *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 31)),
     "IF_PILOT_FO_FILTER_DIRR_PR");
  *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 32)),
     "IF_PILOT_FO_PR_RELIEF_VAVLE_SET");
  *chartInstance->c6_IF_PILOT_FO_SET = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 33)), "IF_PILOT_FO_SET");
  *chartInstance->c6_IF_PMAX_MEAN_VALUE = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 34)), "IF_PMAX_MEAN_VALUE");
  *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET = c6_c_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 35)),
     "IF_POILOT_PREESE_VALVE_SET");
  *chartInstance->c6_IF_PT62X = c6_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c6_u, 36)), "IF_PT62X");
  *chartInstance->c6_IF_REF_SPEED = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 37)), "IF_REF_SPEED");
  c6_s_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 38)),
                        "IF_STEP", c6_bv1);
  for (c6_i13 = 0; c6_i13 < 100; c6_i13++) {
    (*chartInstance->c6_IF_STEP)[c6_i13] = c6_bv1[c6_i13];
  }

  *chartInstance->c6_IF_TE76X = c6_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c6_u, 39)), "IF_TE76X");
  *chartInstance->c6_LSELECT_CV50_TO_EFIP = c6_u_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 40)), "LSELECT_CV50_TO_EFIP");
  *chartInstance->c6_SIG_INVERT = c6_w_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 41)), "SIG_INVERT");
  chartInstance->c6_DIESEL_INJECTION_RATE = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 42)), "DIESEL_INJECTION_RATE");
  chartInstance->c6_INIT_IN_WG_MATRIX = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 43)), "INIT_IN_WG_MATRIX");
  chartInstance->c6_IN_AI_SPEED = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 44)), "IN_AI_SPEED");
  chartInstance->c6_IN_AI_SPEED1 = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 45)), "IN_AI_SPEED1");
  chartInstance->c6_IN_AI_SPEED2 = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 46)), "IN_AI_SPEED2");
  chartInstance->c6_OUT_PILOTINDU = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 47)), "OUT_PILOTINDU");
  chartInstance->c6_OUT_PILOTINDU1 = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 48)), "OUT_PILOTINDU1");
  chartInstance->c6_OUT_PILOTINDU2 = c6_c_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 49)), "OUT_PILOTINDU2");
  chartInstance->c6_data = c6_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c6_u, 50)), "data");
  chartInstance->c6_data1 = c6_c_emlrt_marshallIn(chartInstance, sf_mex_dup
    (sf_mex_getcell(c6_u, 51)), "data1");
  chartInstance->c6_is_active_c6_ECU_baseline_S = c6_y_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 52)),
     "is_active_c6_ECU_baseline_S");
  chartInstance->c6_is_active_MAPPING_1 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 53)), "is_active_MAPPING_1");
  chartInstance->c6_is_active_MAPPING_2 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 54)), "is_active_MAPPING_2");
  chartInstance->c6_is_active_MAPPING_3 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 55)), "is_active_MAPPING_3");
  chartInstance->c6_is_active_MAPPING_4 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 56)), "is_active_MAPPING_4");
  chartInstance->c6_is_active_MAPPING_5 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 57)), "is_active_MAPPING_5");
  chartInstance->c6_is_active_CV50_EFIP_SELECT = c6_y_emlrt_marshallIn
    (chartInstance, sf_mex_dup(sf_mex_getcell(c6_u, 58)),
     "is_active_CV50_EFIP_SELECT");
  chartInstance->c6_is_MAPPING_1 = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 59)), "is_MAPPING_1");
  chartInstance->c6_is_MAPPING_2 = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 60)), "is_MAPPING_2");
  chartInstance->c6_is_MAPPING_3 = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 61)), "is_MAPPING_3");
  chartInstance->c6_is_MAPPING_4 = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 62)), "is_MAPPING_4");
  chartInstance->c6_is_MAPPING_5 = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 63)), "is_MAPPING_5");
  chartInstance->c6_is_CV50_EFIP_SELECT = c6_bb_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 64)), "is_CV50_EFIP_SELECT");
  chartInstance->c6_temporalCounter_i2 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 65)), "temporalCounter_i2");
  chartInstance->c6_temporalCounter_i1 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 66)), "temporalCounter_i1");
  chartInstance->c6_temporalCounter_i3 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 67)), "temporalCounter_i3");
  chartInstance->c6_temporalCounter_i4 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 68)), "temporalCounter_i4");
  chartInstance->c6_temporalCounter_i5 = c6_y_emlrt_marshallIn(chartInstance,
    sf_mex_dup(sf_mex_getcell(c6_u, 69)), "temporalCounter_i5");
  sf_mex_assign(&chartInstance->c6_setSimStateSideEffectsInfo,
                c6_db_emlrt_marshallIn(chartInstance, sf_mex_dup(sf_mex_getcell
    (c6_u, 70)), "setSimStateSideEffectsInfo"), true);
  sf_mex_destroy(&c6_u);
  chartInstance->c6_doSetSimStateSideEffects = 1U;
  c6_update_jit_animation_c6_ECU_baseline_S(chartInstance);
  sf_mex_destroy(&c6_st);
}

static void c6_initialize_debuginfo_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  static const char_T *c6_sv[20] = { "CPARA", "CSF_EN", "CSF_T", "CREF", "CMIN",
    "CMAX", "FSM_MODE", "CPILOT_BUILDUP", "MEM_GASRATIO", "CMEM_CCO_MIN_N",
    "CMEM_CCO_CURR", "CMEM_REF_CHARGE_AIR_PR", "CMEM_AI_GAS_PR_REG_OUT",
    "CMEM_AFR_LOAD_STEP_PRESET_MODIFIED", "CMEM_DIESEL_PRESET_RACK_MODIFIED",
    "CMEM_m_InitPIDGain_Kp", "CMEM_GAC_OFFSET_CCO_TRAN",
    "CMEM_BACK_UP_POWER_IMEP", "CMEM_PMAX_COV", "CMEM_IMEP_COV" };

  int32_T c6_i;
  int32_T c6_i1;
  uint32_T c6_uv[20];
  uint32_T c6_uv1[20];
  void *c6_rv[20];
  void *c6_rv1[20];
  void *c6_rv2[20];
  c6_rv[0] = (void *)&c6_sf_marshallIn_matrix5000_real_T;
  c6_rv[1] = (void *)&c6_sf_marshallIn_matrix600_boolean_T;
  c6_rv[2] = (void *)&c6_sf_marshallIn_matrix600_real_T;
  c6_rv[3] = (void *)&c6_sf_marshallIn_matrix600_real_T;
  c6_rv[4] = (void *)&c6_sf_marshallIn_matrix100_real_T;
  c6_rv[5] = (void *)&c6_sf_marshallIn_matrix100_real_T;
  c6_rv[6] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[7] = (void *)&c6_sf_marshallIn_uint8_T;
  c6_rv[8] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[9] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[10] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[11] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[12] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[13] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[14] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[15] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[16] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[17] = (void *)&c6_sf_marshallIn_real_T;
  c6_rv[18] = (void *)&c6_sf_marshallIn_matrix16_real_T;
  c6_rv[19] = (void *)&c6_sf_marshallIn_matrix16_real_T;
  c6_rv1[0] = (void *)&c6_sf_marshallOut_matrix5000_real_T;
  c6_rv1[1] = (void *)&c6_sf_marshallOut_matrix600_boolean_T;
  c6_rv1[2] = (void *)&c6_sf_marshallOut_matrix600_real_T;
  c6_rv1[3] = (void *)&c6_sf_marshallOut_matrix600_real_T;
  c6_rv1[4] = (void *)&c6_sf_marshallOut_matrix100_real_T;
  c6_rv1[5] = (void *)&c6_sf_marshallOut_matrix100_real_T;
  c6_rv1[6] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[7] = (void *)&c6_sf_marshallOut_uint8_T;
  c6_rv1[8] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[9] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[10] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[11] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[12] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[13] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[14] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[15] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[16] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[17] = (void *)&c6_sf_marshallOut_real_T;
  c6_rv1[18] = (void *)&c6_sf_marshallOut_matrix16_real_T;
  c6_rv1[19] = (void *)&c6_sf_marshallOut_matrix16_real_T;
  c6_rv2[0] = (void *)chartInstance->c6_CPARA;
  c6_rv2[1] = (void *)chartInstance->c6_CSF_EN;
  c6_rv2[2] = (void *)chartInstance->c6_CSF_T;
  c6_rv2[3] = (void *)chartInstance->c6_CREF;
  c6_rv2[4] = (void *)chartInstance->c6_CMIN;
  c6_rv2[5] = (void *)chartInstance->c6_CMAX;
  c6_rv2[6] = (void *)chartInstance->c6_FSM_MODE;
  c6_rv2[7] = (void *)chartInstance->c6_CPILOT_BUILDUP;
  c6_rv2[8] = (void *)chartInstance->c6_MEM_GASRATIO;
  c6_rv2[9] = (void *)chartInstance->c6_CMEM_CCO_MIN_N;
  c6_rv2[10] = (void *)chartInstance->c6_CMEM_CCO_CURR;
  c6_rv2[11] = (void *)chartInstance->c6_CMEM_REF_CHARGE_AIR_PR;
  c6_rv2[12] = (void *)chartInstance->c6_CMEM_AI_GAS_PR_REG_OUT;
  c6_rv2[13] = (void *)chartInstance->c6_CMEM_AFR_LOAD_STEP_PRESET_MODIFIED;
  c6_rv2[14] = (void *)chartInstance->c6_CMEM_DIESEL_PRESET_RACK_MODIFIED;
  c6_rv2[15] = (void *)chartInstance->c6_CMEM_m_InitPIDGain_Kp;
  c6_rv2[16] = (void *)chartInstance->c6_CMEM_GAC_OFFSET_CCO_TRAN;
  c6_rv2[17] = (void *)chartInstance->c6_CMEM_BACK_UP_POWER_IMEP;
  c6_rv2[18] = (void *)chartInstance->c6_CMEM_PMAX_COV;
  c6_rv2[19] = (void *)chartInstance->c6_CMEM_IMEP_COV;
  for (c6_i = 0; c6_i < 20; c6_i++) {
    c6_uv[c6_i] = 0U;
  }

  for (c6_i1 = 0; c6_i1 < 20; c6_i1++) {
    c6_uv1[c6_i1] = 0U;
  }

  sfListenerPushScopeForChartJitOff(chartInstance->c6_RuntimeVar, 0U, 20U, c6_sv,
    c6_uv, &c6_rv2[0U], &c6_rv1[0U], &c6_rv[0U], c6_uv1);
}

static void initSimStructsc6_ECU_baseline_S(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static void c6_enter_atomic_CONVER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c6_dv[10];
  real_T c6_d;
  real_T c6_d1;
  real_T c6_d2;
  real_T c6_d3;
  real_T c6_d4;
  real_T c6_d5;
  real_T c6_d6;
  real_T c6_d7;
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i100;
  int32_T c6_i101;
  int32_T c6_i102;
  int32_T c6_i103;
  int32_T c6_i104;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i25;
  int32_T c6_i26;
  int32_T c6_i27;
  int32_T c6_i28;
  int32_T c6_i29;
  int32_T c6_i3;
  int32_T c6_i30;
  int32_T c6_i31;
  int32_T c6_i32;
  int32_T c6_i33;
  int32_T c6_i34;
  int32_T c6_i35;
  int32_T c6_i36;
  int32_T c6_i37;
  int32_T c6_i38;
  int32_T c6_i39;
  int32_T c6_i4;
  int32_T c6_i40;
  int32_T c6_i41;
  int32_T c6_i42;
  int32_T c6_i43;
  int32_T c6_i44;
  int32_T c6_i45;
  int32_T c6_i46;
  int32_T c6_i47;
  int32_T c6_i48;
  int32_T c6_i49;
  int32_T c6_i5;
  int32_T c6_i50;
  int32_T c6_i51;
  int32_T c6_i52;
  int32_T c6_i53;
  int32_T c6_i54;
  int32_T c6_i55;
  int32_T c6_i56;
  int32_T c6_i57;
  int32_T c6_i58;
  int32_T c6_i59;
  int32_T c6_i6;
  int32_T c6_i60;
  int32_T c6_i61;
  int32_T c6_i62;
  int32_T c6_i63;
  int32_T c6_i64;
  int32_T c6_i65;
  int32_T c6_i66;
  int32_T c6_i67;
  int32_T c6_i68;
  int32_T c6_i69;
  int32_T c6_i7;
  int32_T c6_i70;
  int32_T c6_i71;
  int32_T c6_i72;
  int32_T c6_i73;
  int32_T c6_i74;
  int32_T c6_i75;
  int32_T c6_i76;
  int32_T c6_i77;
  int32_T c6_i78;
  int32_T c6_i79;
  int32_T c6_i8;
  int32_T c6_i80;
  int32_T c6_i81;
  int32_T c6_i82;
  int32_T c6_i83;
  int32_T c6_i84;
  int32_T c6_i85;
  int32_T c6_i86;
  int32_T c6_i87;
  int32_T c6_i88;
  int32_T c6_i89;
  int32_T c6_i9;
  int32_T c6_i90;
  int32_T c6_i91;
  int32_T c6_i92;
  int32_T c6_i93;
  int32_T c6_i94;
  int32_T c6_i95;
  int32_T c6_i96;
  int32_T c6_i97;
  int32_T c6_i98;
  int32_T c6_i99;
  uint16_T c6_u;
  uint16_T c6_u1;
  uint16_T c6_u2;
  uint16_T c6_u3;
  uint16_T c6_u4;
  uint16_T c6_u5;
  uint16_T c6_u7;
  uint8_T c6_u6;
  uint8_T c6_u8;
  boolean_T c6_b_covSaturation;
  boolean_T c6_c_covSaturation;
  boolean_T c6_covSaturation;
  boolean_T c6_d_covSaturation;
  boolean_T c6_e_covSaturation;
  boolean_T c6_f_covSaturation;
  boolean_T c6_g_covSaturation;
  boolean_T c6_h_covSaturation;
  boolean_T c6_i_covSaturation;
  chartInstance->c6_OUT_PILOTINDU = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 661U,
                    chartInstance->c6_OUT_PILOTINDU);
  chartInstance->c6_IN_AI_SPEED = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 658U,
                    chartInstance->c6_IN_AI_SPEED);
  chartInstance->c6_OUT_PILOTINDU1 = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 662U,
                    chartInstance->c6_OUT_PILOTINDU1);
  chartInstance->c6_IN_AI_SPEED1 = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 659U,
                    chartInstance->c6_IN_AI_SPEED1);
  chartInstance->c6_OUT_PILOTINDU2 = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 663U,
                    chartInstance->c6_OUT_PILOTINDU2);
  chartInstance->c6_IN_AI_SPEED2 = 0.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 660U,
                    chartInstance->c6_IN_AI_SPEED2);
  c6_u = sECU_baseline_SLocalData.m_m_OP_MODE;
  c6_covSaturation = false;
  if (c6_u > 127) {
    c6_covSaturation = true;
    c6_u = 127U;
    sf_data_saturate_error(chartInstance->S, 182U, 30, 7);
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 5, 0,
    c6_covSaturation);
  FUNC_GAS_LEAKAGE_vR35E9EUY4DoxbW6NTV10F((int8_T)c6_u,
    &sECU_baseline_SLocalData.m_m_STEP[0],
    sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED,
    sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST,
    &(*chartInstance->c6_IF_GENSET_STATE)[0]);
  FUNC_GAS_VALVE_STOP_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_STEP
    [0], sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG,
    sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[sf_array_bounds_check
    (chartInstance->S, 182U, 161, 12, 350U, (int32_T)SB_INERT_GAS_PR_2_L2, 0, 29)],
    &(*chartInstance->c6_IF_GENSET_STATE)[0]);
  c6_u1 = sECU_baseline_SLocalData.m_m_OP_MODE;
  c6_b_covSaturation = false;
  if (c6_u1 > 255) {
    c6_b_covSaturation = true;
    c6_u1 = 255U;
    sf_data_saturate_error(chartInstance->S, 182U, 233, 7);
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 3, 0,
    c6_b_covSaturation);
  FUNC_PILOT_FUEL_CK_vR35E9EUY4DoxbW6NTV10F((uint8_T)c6_u1,
    &sECU_baseline_SLocalData.m_m_STEP[0],
    sECU_baseline_SLocalData.m_m_STEP_PF_TEST,
    sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED,
    sECU_baseline_SLocalData.m_m_STEP_PF_TEST_FINISHED,
    sECU_baseline_SLocalData.m_m_LMSG_MP_TEST_FAIL,
    sECU_baseline_SLocalData.m_m_STEP_IMEP_CK,
    sECU_baseline_SLocalData.m_m_STEP_EGT_CK,
    sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED_OK,
    sECU_baseline_SLocalData.m_m_STEP_PRECON_OK,
    &(*chartInstance->c6_IF_GENSET_STATE)[0]);
  FUNC_ICP_MONITOR_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_ICP_MONITOR)[0],
    &(*chartInstance->c6_IN_PILOT_IN_DU_OFFSET)[0],
    &(*chartInstance->c6_IN_PILOT_IN_T_OFFSET)[0],
    &(*chartInstance->c6_IN_SOGAV_IN_DU_OFFSET)[0],
    &(*chartInstance->c6_IN_ICP_AO)[0]);
  for (c6_i = 0; c6_i < 10; c6_i++) {
    c6_dv[c6_i] = -sECU_baseline_SLocalData.m_m_LICP_DEV_EX_TEMP[c6_i];
  }

  FUNC_CYL_MONITOR_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_CYL_MONITOR)[0],
    &sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_PMAX[0],
    &sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[0],
    &sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_IMEP[0], &c6_dv[0],
    sECU_baseline_SLocalData.m_m_LSM2_AVR_SOC,
    &sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_SOC[0],
    sECU_baseline_SLocalData.m_m_LSM2_AVR_COC,
    &sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_COC[0]);
  FUNC_MAP_EVENT_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_CTRL[c6_m_const_STEP_DIESEL_SPEED_CTRL],
     sECU_baseline_SLocalData.m_m_CTRL[c6_m_const_STEP_PILOT_INJECTION_CTRL],
     sECU_baseline_SLocalData.m_m_STEP_TEST_MODE,
     sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE,
     &(*chartInstance->c6_IF_GENSET_STATE)[0], &(*chartInstance->c6_IF_EVENT)[0]);
  c6_d = trunc(sECU_baseline_SLocalData.m_m_D_O);
  c6_c_covSaturation = false;
  if (c6_d < 65536.0) {
    if (c6_d >= 0.0) {
      c6_u2 = (uint16_T)c6_d;
    } else {
      c6_c_covSaturation = true;
      c6_u2 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 1249, 3);
    }
  } else if (c6_d >= 65536.0) {
    c6_c_covSaturation = true;
    c6_u2 = MAX_uint16_T;
    sf_data_saturate_error(chartInstance->S, 182U, 1249, 3);
  } else {
    c6_u2 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 0, 0,
    c6_c_covSaturation);
  c6_d1 = trunc(sECU_baseline_SLocalData.m_m_G_O);
  c6_d_covSaturation = false;
  if (c6_d1 < 65536.0) {
    if (c6_d1 >= 0.0) {
      c6_u3 = (uint16_T)c6_d1;
    } else {
      c6_d_covSaturation = true;
      c6_u3 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 1254, 3);
    }
  } else if (c6_d1 >= 65536.0) {
    c6_d_covSaturation = true;
    c6_u3 = MAX_uint16_T;
    sf_data_saturate_error(chartInstance->S, 182U, 1254, 3);
  } else {
    c6_u3 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 1, 0,
    c6_d_covSaturation);
  c6_d2 = trunc(sECU_baseline_SLocalData.m_m_MSS_O);
  c6_e_covSaturation = false;
  if (c6_d2 < 65536.0) {
    if (c6_d2 >= 0.0) {
      c6_u4 = (uint16_T)c6_d2;
    } else {
      c6_e_covSaturation = true;
      c6_u4 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 1259, 5);
    }
  } else if (c6_d2 >= 65536.0) {
    c6_e_covSaturation = true;
    c6_u4 = MAX_uint16_T;
    sf_data_saturate_error(chartInstance->S, 182U, 1259, 5);
  } else {
    c6_u4 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 2, 0,
    c6_e_covSaturation);
  FUNC_MAP_MONITORING_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0],
    sECU_baseline_SLocalData.m_m_LAI_LOAD,
    sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED,
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR,
    sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP,
    sECU_baseline_SLocalData.m_m_MODE,
    sECU_baseline_SLocalData.m_m_CTRL[c6_m_const_STEP_GAS_SPEED_CTRL] != 0U,
    sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1,
    sECU_baseline_SLocalData.m_m_OP_MODE, sECU_baseline_SLocalData.m_m_ESD_MODE
    != 0.0, sECU_baseline_SLocalData.m_m_SD_MODE != 0.0,
    sECU_baseline_SLocalData.m_m_STEP_START_RETRY,
    sECU_baseline_SLocalData.m_m_STEP_TEST_MODE,
    sECU_baseline_SLocalData.m_m_STEP[38], false,
    &sECU_baseline_SLocalData.m_m_STEP[0], *chartInstance->c6_FSM_MODE != 0.0,
    sECU_baseline_SLocalData.m_m_GT_MODE,
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
    182U, 1228, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)], c6_u2, c6_u3, c6_u4,
    (uint16_T)sECU_baseline_SLocalData.m_m_LMODE_REQ,
    sECU_baseline_SLocalData.m_m_LLOAD_REJECTION_1);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 112U,
    &sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[0], 0U, 3U);
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_KNOCK_CON_ADJUST)[0],
    &sECU_baseline_SLocalData.m_m_LICP_AO_KNOCK_PILOT_T_OFFSET[0], 10U);
  DMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_EVENT)[0], 207U,
    &sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[0], 0U, 12U);
  (*chartInstance->c6_IF_GENSET_STATE)[0] = (*chartInstance->c6_IF_MONITOR)[1];
  for (c6_i1 = 0; c6_i1 < 22; c6_i1++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i1]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[1] = (*chartInstance->c6_IF_MONITOR)[0];
  for (c6_i2 = 0; c6_i2 < 22; c6_i2++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i2]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[4] = (*chartInstance->c6_IF_MONITOR)[2];
  for (c6_i3 = 0; c6_i3 < 22; c6_i3++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i3]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[8] =
    FUNC_PILOT_PR_STATE_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_CTRL[c6_m_const_STEP_PILOT_PR_CTRL] != 0U,
     *chartInstance->c6_CPILOT_BUILDUP != 0,
     sECU_baseline_SLocalData.m_m_EV_MODE != 0);
  for (c6_i4 = 0; c6_i4 < 22; c6_i4++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i4]);
  }

  c6_d3 = trunc((*chartInstance->c6_IF_GENSET_STATE)[8]);
  c6_f_covSaturation = false;
  if (c6_d3 < 65536.0) {
    if (c6_d3 >= 0.0) {
      c6_u5 = (uint16_T)c6_d3;
    } else {
      c6_f_covSaturation = true;
      c6_u5 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 2618, 15);
    }
  } else if (c6_d3 >= 65536.0) {
    c6_f_covSaturation = true;
    c6_u5 = MAX_uint16_T;
    sf_data_saturate_error(chartInstance->S, 182U, 2618, 15);
  } else {
    c6_u5 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 4, 0,
    c6_f_covSaturation);
  sECU_baseline_SLocalData.m_m_LPILOT_PR_STATE = c6_u5;
  (*chartInstance->c6_IF_GENSET_STATE)[9] = (real_T)
    sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE;
  for (c6_i5 = 0; c6_i5 < 22; c6_i5++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i5]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[10] =
    sECU_baseline_SLocalData.m_m_fExtVentRemainTime;
  for (c6_i6 = 0; c6_i6 < 22; c6_i6++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i6]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[11] =
    sECU_baseline_SLocalData.m_m_fCycilcSlowTurnState;
  for (c6_i7 = 0; c6_i7 < 22; c6_i7++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i7]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[12] =
    sECU_baseline_SLocalData.m_m_fCycilcSlowTurnResult;
  for (c6_i8 = 0; c6_i8 < 22; c6_i8++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i8]);
  }

  c6_get_uLeftMinForNextCyclicSlowTurn(chartInstance);
  (*chartInstance->c6_IF_GENSET_STATE)[13] = (real_T)
    *chartInstance->c6_uLeftMinForNextCyclicSlowTurn_address;
  for (c6_i9 = 0; c6_i9 < 22; c6_i9++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i9]);
  }

  c6_get_uLeftSecForNextCyclicSlowTurn(chartInstance);
  (*chartInstance->c6_IF_GENSET_STATE)[14] = (real_T)
    *chartInstance->c6_uLeftSecForNextCyclicSlowTurn_address;
  for (c6_i10 = 0; c6_i10 < 22; c6_i10++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i10]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[15] =
    sECU_baseline_SLocalData.m_m_fLoSbOvrRemainTime1;
  for (c6_i11 = 0; c6_i11 < 22; c6_i11++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i11]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[16] =
    sECU_baseline_SLocalData.m_m_fLoSbOvrRemainTime2;
  for (c6_i12 = 0; c6_i12 < 22; c6_i12++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i12]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[18] =
    FUNC_FUEL_MODE_REQUEST_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LMODE_REQ);
  for (c6_i13 = 0; c6_i13 < 22; c6_i13++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i13]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[19] = (*chartInstance->c6_IF_MONITOR)[0];
  for (c6_i14 = 0; c6_i14 < 22; c6_i14++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i14]);
  }

  (*chartInstance->c6_IF_GENSET_STATE)[21] =
    sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime;
  for (c6_i15 = 0; c6_i15 < 22; c6_i15++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 709U,
                      (*chartInstance->c6_IF_GENSET_STATE)[c6_i15]);
  }

  (*chartInstance->c6_IF_ENGINE_TYPE_0)[2] = (*chartInstance->c6_IF_ENGINE_TYPE)
    [0];
  for (c6_i16 = 0; c6_i16 < 17; c6_i16++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 713U,
                      (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i16]);
  }

  (*chartInstance->c6_IF_ENGINE_TYPE_0)[1] = (*chartInstance->c6_IF_ENGINE_TYPE)
    [1];
  for (c6_i17 = 0; c6_i17 < 17; c6_i17++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 713U,
                      (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i17]);
  }

  (*chartInstance->c6_IF_EVENT)[218] =
    sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE;
  for (c6_i18 = 0; c6_i18 < 240; c6_i18++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i18]);
  }

  (*chartInstance->c6_IF_EVENT)[232] =
    sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT;
  for (c6_i19 = 0; c6_i19 < 240; c6_i19++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i19]);
  }

  (*chartInstance->c6_IF_EVENT)[224] =
    !sECU_baseline_SLocalData.m_m_bMainFuelApplied;
  for (c6_i20 = 0; c6_i20 < 240; c6_i20++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i20]);
  }

  (*chartInstance->c6_IF_EVENT)[227] =
    sECU_baseline_SLocalData.m_m_LDI[sf_array_bounds_check(chartInstance->S,
    182U, 3380, 3, 140U, (int32_T)DI_MSS_MODE_REQUEST, 0, 139)];
  for (c6_i21 = 0; c6_i21 < 240; c6_i21++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i21]);
  }

  (*chartInstance->c6_IF_EVENT)[228] =
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
    182U, 3422, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
  for (c6_i22 = 0; c6_i22 < 240; c6_i22++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i22]);
  }

  (*chartInstance->c6_IF_EVENT)[229] =
    (sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE != 0.0);
  for (c6_i23 = 0; c6_i23 < 240; c6_i23++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i23]);
  }

  (*chartInstance->c6_IF_EVENT)[230] =
    (sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE != 0);
  for (c6_i24 = 0; c6_i24 < 240; c6_i24++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 715U, (real_T)
                      (*chartInstance->c6_IF_EVENT)[c6_i24]);
  }

  (*chartInstance->c6_IF_ICP_MONITOR)[82] =
    sECU_baseline_SLocalData.m_m_LAO_L_SPEED;
  for (c6_i25 = 0; c6_i25 < 83; c6_i25++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 685U,
                      (*chartInstance->c6_IF_ICP_MONITOR)[c6_i25]);
  }

  (*chartInstance->c6_IF_ICP_MONITOR)[80] =
    sECU_baseline_SLocalData.m_m_REF_SPEED_SET;
  for (c6_i26 = 0; c6_i26 < 83; c6_i26++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 685U,
                      (*chartInstance->c6_IF_ICP_MONITOR)[c6_i26]);
  }

  (*chartInstance->c6_IF_MONITOR)[56] =
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[0];
  for (c6_i27 = 0; c6_i27 < 600; c6_i27++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i27]);
  }

  (*chartInstance->c6_IF_MONITOR)[57] =
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[1];
  for (c6_i28 = 0; c6_i28 < 600; c6_i28++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i28]);
  }

  (*chartInstance->c6_IF_MONITOR)[58] =
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[2];
  for (c6_i29 = 0; c6_i29 < 600; c6_i29++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i29]);
  }

  (*chartInstance->c6_IF_MONITOR)[59] = sECU_baseline_SLocalData.m_m_LAI_LOAD;
  for (c6_i30 = 0; c6_i30 < 600; c6_i30++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i30]);
  }

  (*chartInstance->c6_IF_MONITOR)[60] =
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1;
  for (c6_i31 = 0; c6_i31 < 600; c6_i31++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i31]);
  }

  (*chartInstance->c6_IF_MONITOR)[61] =
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR;
  for (c6_i32 = 0; c6_i32 < 600; c6_i32++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i32]);
  }

  (*chartInstance->c6_IF_MONITOR)[62] =
    sECU_baseline_SLocalData.m_m_LICP_A_AVR_EX_TEMP;
  for (c6_i33 = 0; c6_i33 < 600; c6_i33++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i33]);
  }

  (*chartInstance->c6_IF_MONITOR)[63] =
    sECU_baseline_SLocalData.m_m_LICP_B_AVR_EX_TEMP;
  for (c6_i34 = 0; c6_i34 < 600; c6_i34++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i34]);
  }

  (*chartInstance->c6_IF_MONITOR)[64] = *chartInstance->c6_MEM_GASRATIO;
  for (c6_i35 = 0; c6_i35 < 600; c6_i35++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i35]);
  }

  c6_get_INIT_IMEP(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[111] = *chartInstance->c6_INIT_IMEP_address;
  for (c6_i36 = 0; c6_i36 < 600; c6_i36++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i36]);
  }

  (*chartInstance->c6_IF_MONITOR)[116] =
    sECU_baseline_SLocalData.m_m_LDEF_AL_LO_ENG_PR_1_L2;
  for (c6_i37 = 0; c6_i37 < 600; c6_i37++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i37]);
  }

  (*chartInstance->c6_IF_MONITOR)[117] =
    sECU_baseline_SLocalData.m_m_LDEF_LR_LO_ENG_PR_1_L3;
  for (c6_i38 = 0; c6_i38 < 600; c6_i38++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i38]);
  }

  (*chartInstance->c6_IF_MONITOR)[118] =
    sECU_baseline_SLocalData.m_m_LDEF_SD_LO_ENG_PR_1_L4;
  for (c6_i39 = 0; c6_i39 < 600; c6_i39++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i39]);
  }

  (*chartInstance->c6_IF_MONITOR)[119] =
    sECU_baseline_SLocalData.m_m_LDEF_AL_LO_TC_A_PR_L1;
  for (c6_i40 = 0; c6_i40 < 600; c6_i40++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i40]);
  }

  c6_get_AFR_LOAD_STEP_PRESET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[121] =
    *chartInstance->c6_AFR_LOAD_STEP_PRESET_address;
  for (c6_i41 = 0; c6_i41 < 600; c6_i41++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i41]);
  }

  (*chartInstance->c6_IF_MONITOR)[122] =
    sECU_baseline_SLocalData.m_m_LDEF_AL_EX_TEMP_D1;
  for (c6_i42 = 0; c6_i42 < 600; c6_i42++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i42]);
  }

  (*chartInstance->c6_IF_MONITOR)[123] =
    sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1;
  for (c6_i43 = 0; c6_i43 < 600; c6_i43++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i43]);
  }

  (*chartInstance->c6_IF_MONITOR)[124] =
    sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2;
  for (c6_i44 = 0; c6_i44 < 600; c6_i44++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i44]);
  }

  (*chartInstance->c6_IF_MONITOR)[125] =
    sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1;
  for (c6_i45 = 0; c6_i45 < 600; c6_i45++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i45]);
  }

  (*chartInstance->c6_IF_MONITOR)[115] = (real_T)
    sECU_baseline_SLocalData.m_m_bMainFuelApplied;
  for (c6_i46 = 0; c6_i46 < 600; c6_i46++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i46]);
  }

  (*chartInstance->c6_IF_MONITOR)[137] =
    sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered;
  for (c6_i47 = 0; c6_i47 < 600; c6_i47++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i47]);
  }

  c6_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[151] =
    *chartInstance->c6_AFR_LOAD_STEP_PRESET_MODIFIED_address;
  for (c6_i48 = 0; c6_i48 < 600; c6_i48++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i48]);
  }

  (*chartInstance->c6_IF_MONITOR)[221] = *chartInstance->c6_CMEM_CCO_MIN_N;
  for (c6_i49 = 0; c6_i49 < 600; c6_i49++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i49]);
  }

  (*chartInstance->c6_IF_MONITOR)[226] = sECU_baseline_SLocalData.m_m_MPI_ACTIVE;
  for (c6_i50 = 0; c6_i50 < 600; c6_i50++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i50]);
  }

  (*chartInstance->c6_IF_MONITOR)[227] = *chartInstance->c6_CMEM_CCO_CURR;
  for (c6_i51 = 0; c6_i51 < 600; c6_i51++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i51]);
  }

  (*chartInstance->c6_IF_MONITOR)[228] = (real_T)
    sECU_baseline_SLocalData.m_m_LDO[sf_array_bounds_check(chartInstance->S,
    182U, 4730, 3, 146U, (int32_T)DO_MSS_ACTIVE, 0, 89)];
  for (c6_i52 = 0; c6_i52 < 600; c6_i52++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i52]);
  }

  (*chartInstance->c6_IF_MONITOR)[229] = sECU_baseline_SLocalData.m_m_CCO_ACTIVE;
  for (c6_i53 = 0; c6_i53 < 600; c6_i53++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i53]);
  }

  (*chartInstance->c6_IF_MONITOR)[230] =
    sECU_baseline_SLocalData.m_m_fExt_CP_SF_RemainTime;
  for (c6_i54 = 0; c6_i54 < 600; c6_i54++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i54]);
  }

  (*chartInstance->c6_IF_MONITOR)[231] =
    sECU_baseline_SLocalData.m_m_CYL_NUM_FAIL_COUNT;
  for (c6_i55 = 0; c6_i55 < 600; c6_i55++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i55]);
  }

  (*chartInstance->c6_IF_MONITOR)[232] =
    sECU_baseline_SLocalData.m_m_PRE_INJ_DUR;
  for (c6_i56 = 0; c6_i56 < 600; c6_i56++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i56]);
  }

  c6_get_Ki_cor_fac(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[291] = *chartInstance->c6_Ki_cor_fac_address;
  for (c6_i57 = 0; c6_i57 < 600; c6_i57++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i57]);
  }

  c6_get_ABP_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[292] = *chartInstance->c6_ABP_DIESEL_address;
  for (c6_i58 = 0; c6_i58 < 600; c6_i58++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i58]);
  }

  c6_get_ABP_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[293] = *chartInstance->c6_ABP_GAS_address;
  for (c6_i59 = 0; c6_i59 < 600; c6_i59++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i59]);
  }

  c6_get_m_InitPIDGain_Kp(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[294] =
    *chartInstance->c6_m_InitPIDGain_Kp_address;
  for (c6_i60 = 0; c6_i60 < 600; c6_i60++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i60]);
  }

  c6_get_DIESEL_FUEL_INJECT_IN(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[295] =
    *chartInstance->c6_DIESEL_FUEL_INJECT_IN_address;
  for (c6_i61 = 0; c6_i61 < 600; c6_i61++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i61]);
  }

  c6_get_SOC_DEV(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[296] = *chartInstance->c6_SOC_DEV_address;
  for (c6_i62 = 0; c6_i62 < 600; c6_i62++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i62]);
  }

  (*chartInstance->c6_IF_MONITOR)[297] = (real_T)
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST;
  for (c6_i63 = 0; c6_i63 < 600; c6_i63++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i63]);
  }

  (*chartInstance->c6_IF_MONITOR)[298] = (real_T)
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT;
  for (c6_i64 = 0; c6_i64 < 600; c6_i64++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i64]);
  }

  c6_get_AFR_LOAD_STEP_CA_ON(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[299] =
    *chartInstance->c6_AFR_LOAD_STEP_CA_ON_address;
  for (c6_i65 = 0; c6_i65 < 600; c6_i65++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i65]);
  }

  c6_get_IMEP_MODIFIED(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[300] =
    *chartInstance->c6_IMEP_MODIFIED_address;
  for (c6_i66 = 0; c6_i66 < 600; c6_i66++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i66]);
  }

  *chartInstance->c6_IF_ACTUAL_LOAD = sECU_baseline_SLocalData.m_m_LAI_LOAD;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 687U,
                    *chartInstance->c6_IF_ACTUAL_LOAD);
  *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER =
    sECU_baseline_SLocalData.m_m_LAI_LOAD_INST;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 706U,
                    *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER);
  *chartInstance->c6_IF_CA_PR_NOR =
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 692U,
                    *chartInstance->c6_IF_CA_PR_NOR);
  *chartInstance->c6_IF_CA_PR_SET = *chartInstance->c6_CMEM_REF_CHARGE_AIR_PR;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 693U,
                    *chartInstance->c6_IF_CA_PR_SET);
  *chartInstance->c6_IF_GAS_PR_SET_ABS =
    *chartInstance->c6_CMEM_AI_GAS_PR_REG_OUT + 1.0;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 711U,
                    *chartInstance->c6_IF_GAS_PR_SET_ABS);
  *chartInstance->c6_IF_GAS_PR_SET = *chartInstance->c6_CMEM_AI_GAS_PR_REG_OUT;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 712U,
                    *chartInstance->c6_IF_GAS_PR_SET);
  *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6040, 3, 67U, (int32_T)AI_GAS_PR_ENG_IN, 0, 119)] -
    sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 705U,
                    *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV);
  *chartInstance->c6_IF_HT_SET = chartInstance->c6_pid_HT->Ref;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 694U,
                    *chartInstance->c6_IF_HT_SET);
  *chartInstance->c6_IF_IMEP_MEAN_VALUE =
    sECU_baseline_SLocalData.m_m_LSM2_AVR_IMEP;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 696U,
                    *chartInstance->c6_IF_IMEP_MEAN_VALUE);
  *chartInstance->c6_IF_REF_SPEED = sECU_baseline_SLocalData.m_m_REF_SPEED_SET;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 717U,
                    *chartInstance->c6_IF_REF_SPEED);
  *chartInstance->c6_IF_EGT_MEAN = sECU_baseline_SLocalData.m_m_LICP_AVR_EX_TEMP;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 698U,
                    *chartInstance->c6_IF_EGT_MEAN);
  *chartInstance->c6_IF_EGT_MAX = sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[6];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 699U,
                    *chartInstance->c6_IF_EGT_MAX);
  *chartInstance->c6_IF_EGT_MIN = sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[7];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 700U,
                    *chartInstance->c6_IF_EGT_MIN);
  *chartInstance->c6_IF_EGT_MIN_MAX = muDoubleScalarAbs
    (sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[6] -
     sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[7]);
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 701U,
                    *chartInstance->c6_IF_EGT_MIN_MAX);
  *chartInstance->c6_IF_ENGINE_SPEED = sECU_baseline_SLocalData.m_m_LAO_SPEED;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 686U,
                    *chartInstance->c6_IF_ENGINE_SPEED);
  *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6436, 3, 67U, (int32_T)AI_LO_PR_FILTER_A, 0, 119)] -
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6460, 3, 67U, (int32_T)AI_LO_ENG_PR_1, 0, 119)];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 707U,
                    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A);
  *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6521, 3, 67U, (int32_T)AI_LO_PR_FILTER_B, 0, 119)] -
    sECU_baseline_SLocalData.m_m_LAI_ESM[sf_array_bounds_check(chartInstance->S,
    182U, 6545, 7, 73U, (int32_T)AI_ESM_LO_ENG_PR_2, 0, 3)];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 708U,
                    *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B);
  *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6609, 3, 67U, (int32_T)AI_MAIN_FO_FILTER_PR, 0, 119)] -
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6637, 3, 67U, (int32_T)AI_MAIN_FO_ENG_PR, 0, 119)];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 702U,
                    *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR);
  *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR =
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6697, 3, 67U, (int32_T)AI_PILOT_FO_FILTER_PR, 0, 119)] -
    sECU_baseline_SLocalData.m_m_LAI[sf_array_bounds_check(chartInstance->S,
    182U, 6725, 3, 67U, (int32_T)AI_PILOT_FO_PUMP_PR_1, 0, 119)];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 703U,
                    *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR);
  *chartInstance->c6_IF_PILOT_FO_SET = chartInstance->c6_pid_PilotFuelPump->Ref;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 704U,
                    *chartInstance->c6_IF_PILOT_FO_SET);
  *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET =
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 718U,
                    *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET);
  *chartInstance->c6_IF_PT62X = sECU_baseline_SLocalData.m_m_LPT62X;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 721U,
                    *chartInstance->c6_IF_PT62X);
  *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET =
    sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 719U,
                    *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET);
  *chartInstance->c6_IF_PMAX_MEAN_VALUE =
    sECU_baseline_SLocalData.m_m_LSM2_AVR_PMAX;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 697U,
                    *chartInstance->c6_IF_PMAX_MEAN_VALUE);
  *chartInstance->c6_IF_TE76X = sECU_baseline_SLocalData.m_m_LTE76X;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 716U,
                    *chartInstance->c6_IF_TE76X);
  sECU_baseline_SLocalData.m_m_LCOSMO_RESET = *chartInstance->c6_IF_COSMO_RESET;
  sECU_baseline_SLocalData.m_m_LDELAY_SET = (*chartInstance->c6_IF_ENGINE_TYPE)
    [19];
  c6_d4 = trunc((*chartInstance->c6_IF_MONITOR)[0]);
  c6_g_covSaturation = false;
  if (c6_d4 < 256.0) {
    if (c6_d4 >= 0.0) {
      c6_u6 = (uint8_T)c6_d4;
    } else {
      c6_g_covSaturation = true;
      c6_u6 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 7502, 10);
    }
  } else if (c6_d4 >= 256.0) {
    c6_g_covSaturation = true;
    c6_u6 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 182U, 7502, 10);
  } else {
    c6_u6 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 6, 0,
    c6_g_covSaturation);
  sECU_baseline_SLocalData.m_m_LFUEL_MODE_APPLIED = c6_u6;
  c6_d5 = trunc((*chartInstance->c6_IF_MONITOR)[1]);
  c6_h_covSaturation = false;
  if (c6_d5 < 65536.0) {
    if (c6_d5 >= 0.0) {
      c6_u7 = (uint16_T)c6_d5;
    } else {
      c6_h_covSaturation = true;
      c6_u7 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 7534, 10);
    }
  } else if (c6_d5 >= 65536.0) {
    c6_h_covSaturation = true;
    c6_u7 = MAX_uint16_T;
    sf_data_saturate_error(chartInstance->S, 182U, 7534, 10);
  } else {
    c6_u7 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 7, 0,
    c6_h_covSaturation);
  sECU_baseline_SLocalData.m_m_LGENSET_STATE = c6_u7;
  c6_get_AFR_LOAD_STEP_PRESET_MODIFIED(chartInstance);
  *chartInstance->c6_CMEM_AFR_LOAD_STEP_PRESET_MODIFIED =
    *chartInstance->c6_AFR_LOAD_STEP_PRESET_MODIFIED_address;
  c6_get_DIESEL_PRESET_RACK_MODIFIED(chartInstance);
  *chartInstance->c6_CMEM_DIESEL_PRESET_RACK_MODIFIED =
    *chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address;
  c6_get_m_InitPIDGain_Kp(chartInstance);
  *chartInstance->c6_CMEM_m_InitPIDGain_Kp =
    *chartInstance->c6_m_InitPIDGain_Kp_address;
  c6_d6 = *chartInstance->c6_CMEM_m_InitPIDGain_Kp;
  sf_mex_printf("%s =\\n", "CMEM_m_InitPIDGain_Kp");
  sf_mex_call(chartInstance->c6_fEmlrtCtx, NULL, "disp", 0U, 1U, 6, c6_d6);
  *chartInstance->c6_CMEM_CCO_CURR = sECU_baseline_SLocalData.m_m_Current_CCO_N;
  *chartInstance->c6_CMEM_GAC_OFFSET_CCO_TRAN = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 182U, 8148, 5, 0U, (int32_T)
    DEF_GAC_OFFSET_CCO_TRAN, 0, 4999)];
  c6_get_BACK_UP_POWER_IMEP(chartInstance);
  *chartInstance->c6_CMEM_BACK_UP_POWER_IMEP =
    *chartInstance->c6_BACK_UP_POWER_IMEP_address;
  sECU_baseline_SLocalData.m_m_fGasStopSig = (real32_T)
    (*chartInstance->c6_IF_GENSET_STATE)[5];
  sECU_baseline_SLocalData.m_m_ENG_NUM_CYN =
    (*chartInstance->c6_IF_ENGINE_TYPE_0)[1];
  sECU_baseline_SLocalData.m_m_EN_LDELAY_SET =
    (*chartInstance->c6_IF_ENGINE_TYPE)[18];
  sECU_baseline_SLocalData.m_m_ENG_TYPE = (*chartInstance->c6_IF_ENGINE_TYPE)[0];
  sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST =
    *chartInstance->c6_IF_GAS_LEAKAGE_TEST;
  c6_d7 = trunc((*chartInstance->c6_IF_GENSET_STATE)[7]);
  c6_i_covSaturation = false;
  if (c6_d7 < 256.0) {
    if (c6_d7 >= 0.0) {
      c6_u8 = (uint8_T)c6_d7;
    } else {
      c6_i_covSaturation = true;
      c6_u8 = 0U;
      sf_data_saturate_error(chartInstance->S, 182U, 8796, 15);
    }
  } else if (c6_d7 >= 256.0) {
    c6_i_covSaturation = true;
    c6_u8 = MAX_uint8_T;
    sf_data_saturate_error(chartInstance->S, 182U, 8796, 15);
  } else {
    c6_u8 = 0U;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 5, 8, 0,
    c6_i_covSaturation);
  sECU_baseline_SLocalData.m_m_LMP_TEST_STATE = c6_u8;
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_D_LOAD[0], 0U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 3800U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_D_SPEED[0], 0U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 3804U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_D_V[0], 0U, &(*
    chartInstance->c6_IF_PARAMETER)[0], 3808U, 16U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_G_LOAD[0], 0U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 3824U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_G_SPEED[0], 0U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 3828U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_G_V[0], 0U, &(*
    chartInstance->c6_IF_PARAMETER)[0], 3832U, 16U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_MSS_LOAD[0],
    0U, &(*chartInstance->c6_IF_PARAMETER)[0], 3848U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_MSS_SPEED[0],
    0U, &(*chartInstance->c6_IF_PARAMETER)[0], 3852U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_MSS_V[0], 0U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 3856U, 16U);
  (*chartInstance->c6_IF_MONITOR)[301] =
    sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE;
  for (c6_i67 = 0; c6_i67 < 600; c6_i67++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i67]);
  }

  c6_get_LT_CASCADE_DATA(chartInstance);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 302U,
    &(*chartInstance->c6_LT_CASCADE_DATA_address)[0], 0U, 16U);
  c6_get_f_CATempRef(chartInstance);
  sECU_baseline_SLocalData.m_m_LADVANCED_PID =
    *chartInstance->c6_f_CATempRef_address;
  (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 182U,
    9759, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0, 4999)] =
    (*chartInstance->c6_IF_PARAMETER)[sf_array_bounds_check(chartInstance->S,
    182U, 9783, 12, 668U, (int32_T)EN_CASCADE_CTRL, 0, 4999)];
  c6_get_PILOT_GLO_PMAX_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[349] =
    *chartInstance->c6_PILOT_GLO_PMAX_TARGET_address;
  for (c6_i68 = 0; c6_i68 < 600; c6_i68++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i68]);
  }

  c6_get_PILOT_GLO_COC_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[350] =
    *chartInstance->c6_PILOT_GLO_COC_TARGET_address;
  for (c6_i69 = 0; c6_i69 < 600; c6_i69++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i69]);
  }

  c6_get_PILOT_INDI_SOC_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[351] =
    *chartInstance->c6_PILOT_INDI_SOC_TARGET_address;
  for (c6_i70 = 0; c6_i70 < 600; c6_i70++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i70]);
  }

  c6_get_GAS_DOI_BAL_OFFSET_MIN(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[352] =
    *chartInstance->c6_GAS_DOI_BAL_OFFSET_MIN_address;
  for (c6_i71 = 0; c6_i71 < 600; c6_i71++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i71]);
  }

  (*chartInstance->c6_IF_MONITOR)[353] = (real_T)
    sECU_baseline_SLocalData.m_m_LLOAD_REJECTION_1;
  for (c6_i72 = 0; c6_i72 < 600; c6_i72++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i72]);
  }

  (*chartInstance->c6_IF_MONITOR)[354] =
    sECU_baseline_SLocalData.m_m_LSM2_AVR_COC;
  for (c6_i73 = 0; c6_i73 < 600; c6_i73++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i73]);
  }

  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 355U,
    &(*chartInstance->c6_CMEM_PMAX_COV)[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 365U,
    &(*chartInstance->c6_CMEM_IMEP_COV)[0], 0U, 10U);
  c6_get_IVA_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[400] = *chartInstance->c6_IVA_DIESEL_address;
  for (c6_i74 = 0; c6_i74 < 600; c6_i74++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i74]);
  }

  c6_get_IVA_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[401] = *chartInstance->c6_IVA_GAS_address;
  for (c6_i75 = 0; c6_i75 < 600; c6_i75++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i75]);
  }

  c6_get_IVC_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[402] = *chartInstance->c6_IVC_DIESEL_address;
  for (c6_i76 = 0; c6_i76 < 600; c6_i76++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i76]);
  }

  c6_get_IVC_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[403] = *chartInstance->c6_IVC_GAS_address;
  for (c6_i77 = 0; c6_i77 < 600; c6_i77++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i77]);
  }

  c6_get_IVC_DELAY_BY_CLOSE(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[404] =
    *chartInstance->c6_IVC_DELAY_BY_CLOSE_address;
  for (c6_i78 = 0; c6_i78 < 600; c6_i78++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i78]);
  }

  c6_get_IVC_DELAY_BY_LO(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[405] =
    *chartInstance->c6_IVC_DELAY_BY_LO_address;
  for (c6_i79 = 0; c6_i79 < 600; c6_i79++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i79]);
  }

  c6_get_IVC_BAL_MAX(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[406] = *chartInstance->c6_IVC_BAL_MAX_address;
  for (c6_i80 = 0; c6_i80 < 600; c6_i80++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i80]);
  }

  c6_get_IVC_BAL_MIN(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[407] = *chartInstance->c6_IVC_BAL_MIN_address;
  for (c6_i81 = 0; c6_i81 < 600; c6_i81++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i81]);
  }

  c6_get_IVC_BAL_P_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[408] =
    *chartInstance->c6_IVC_BAL_P_TARGET_address;
  for (c6_i82 = 0; c6_i82 < 600; c6_i82++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i82]);
  }

  c6_get_EVA_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[409] = *chartInstance->c6_EVA_DIESEL_address;
  for (c6_i83 = 0; c6_i83 < 600; c6_i83++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i83]);
  }

  c6_get_EVA_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[410] = *chartInstance->c6_EVA_GAS_address;
  for (c6_i84 = 0; c6_i84 < 600; c6_i84++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i84]);
  }

  c6_get_EVC_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[411] = *chartInstance->c6_EVC_DIESEL_address;
  for (c6_i85 = 0; c6_i85 < 600; c6_i85++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i85]);
  }

  c6_get_EVC_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[412] = *chartInstance->c6_EVC_GAS_address;
  for (c6_i86 = 0; c6_i86 < 600; c6_i86++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i86]);
  }

  c6_get_IVA_SET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[413] = *chartInstance->c6_IVA_SET_address;
  for (c6_i87 = 0; c6_i87 < 600; c6_i87++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i87]);
  }

  (*chartInstance->c6_IF_MONITOR)[414] =
    sECU_baseline_SLocalData.m_m_LIVC_GENERAL;
  for (c6_i88 = 0; c6_i88 < 600; c6_i88++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i88]);
  }

  (*chartInstance->c6_IF_MONITOR)[415] =
    sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL;
  for (c6_i89 = 0; c6_i89 < 600; c6_i89++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i89]);
  }

  c6_get_IVC_DELAY_BY_LO(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[416] =
    *chartInstance->c6_IVC_DELAY_BY_LO_address;
  for (c6_i90 = 0; c6_i90 < 600; c6_i90++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i90]);
  }

  c6_get_IVC_DELAY_BY_CLOSE(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[417] =
    *chartInstance->c6_IVC_DELAY_BY_CLOSE_address;
  for (c6_i91 = 0; c6_i91 < 600; c6_i91++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i91]);
  }

  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 428U,
    &sECU_baseline_SLocalData.m_m_LIVC_OFFSET[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 438U,
    &sECU_baseline_SLocalData.m_m_LIVC_TOTAL[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 448U,
    &sECU_baseline_SLocalData.m_m_LHiCMM_PR_FMI[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 458U,
    &sECU_baseline_SLocalData.m_m_LHiCMM_CYL_PCOMP[0], 0U, 10U);
  (*chartInstance->c6_IF_MONITOR)[468] =
    sECU_baseline_SLocalData.m_m_LHiCMM_AVR_PCOMP;
  for (c6_i92 = 0; c6_i92 < 600; c6_i92++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i92]);
  }

  c6_get_EVC_DELAY_BY_LO(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[469] =
    *chartInstance->c6_EVC_DELAY_BY_LO_address;
  for (c6_i93 = 0; c6_i93 < 600; c6_i93++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i93]);
  }

  c6_get_EVC_DELAY_BY_CLOSE(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[470] =
    *chartInstance->c6_EVC_DELAY_BY_CLOSE_address;
  for (c6_i94 = 0; c6_i94 < 600; c6_i94++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i94]);
  }

  c6_get_EVA_SET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[471] = *chartInstance->c6_EVA_SET_address;
  for (c6_i95 = 0; c6_i95 < 600; c6_i95++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i95]);
  }

  (*chartInstance->c6_IF_MONITOR)[472] =
    sECU_baseline_SLocalData.m_m_LEVC_GENERAL;
  for (c6_i96 = 0; c6_i96 < 600; c6_i96++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i96]);
  }

  (*chartInstance->c6_IF_MONITOR)[473] =
    sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL;
  for (c6_i97 = 0; c6_i97 < 600; c6_i97++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i97]);
  }

  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 474U,
    &sECU_baseline_SLocalData.m_m_LEVC_OFFSET[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 484U,
    &sECU_baseline_SLocalData.m_m_LEVC_TOTAL[0], 0U, 10U);
  c6_get_IVC_BAL_P_DIESEL(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[494] =
    *chartInstance->c6_IVC_BAL_P_DIESEL_address;
  for (c6_i98 = 0; c6_i98 < 600; c6_i98++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i98]);
  }

  c6_get_IVC_BAL_P_GAS(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[495] =
    *chartInstance->c6_IVC_BAL_P_GAS_address;
  for (c6_i99 = 0; c6_i99 < 600; c6_i99++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i99]);
  }

  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 327U,
    &(*chartInstance->c6_DIESEL_IN_DU_OFFSET)[0], 0U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_MONITOR)[0], 337U,
    &(*chartInstance->c6_DIESEL_IN_T_OFFSET)[0], 0U, 10U);
  c6_get_EFIP_GLOBAL_TMING(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[319] =
    *chartInstance->c6_EFIP_GLOBAL_TMING_address;
  for (c6_i100 = 0; c6_i100 < 600; c6_i100++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i100]);
  }

  c6_get_EFIP_GLOBAL_DURATION(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[376] =
    *chartInstance->c6_EFIP_GLOBAL_DURATION_address;
  for (c6_i101 = 0; c6_i101 < 600; c6_i101++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i101]);
  }

  c6_get_EFIP_GLOBAL_DURATION_ms(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[377] =
    *chartInstance->c6_EFIP_GLOBAL_DURATION_ms_address;
  for (c6_i102 = 0; c6_i102 < 600; c6_i102++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i102]);
  }

  (*chartInstance->c6_IF_MONITOR)[378] = (real_T)
    sECU_baseline_SLocalData.m_m_LEFIP_EFIP_DOI_STRATEGY;
  for (c6_i103 = 0; c6_i103 < 600; c6_i103++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i103]);
  }

  (*chartInstance->c6_IF_MONITOR)[379] = (real_T)
    sECU_baseline_SLocalData.m_m_LEFIP_EFIP_TIMING_STRATEGY;
  for (c6_i104 = 0; c6_i104 < 600; c6_i104++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i104]);
  }

  sECU_baseline_SLocalData.m_m_EFIP_DURATION = (*chartInstance->c6_IF_MONITOR)
    [376];
  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX =
    (*chartInstance->c6_IF_MONITOR)[348];
  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX_HYS =
    (*chartInstance->c6_IF_PARAMETER)[4152];
  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX_DELAY =
    (*chartInstance->c6_IF_PARAMETER)[4153];
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_LAMDA)[0], 0U,
    &sECU_baseline_SLocalData.m_m_IF_LAMDA_TEST[0], 0U, 39U);
}

static void c6_b_enter_atomic_CONVER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  real_T c6_d;
  real_T c6_d1;
  int32_T c6_i2;
  int32_T c6_i3;
  int8_T c6_i;
  int8_T c6_i1;
  boolean_T c6_b_covSaturation;
  boolean_T c6_covSaturation;
  FUNC_MAP_PARAMETER_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_PARAMETER)[0]);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS)
    [0], 0U, &(*chartInstance->c6_IF_PARAMETER)[0], 946U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS)
    [0], 0U, &(*chartInstance->c6_IF_PARAMETER)[0], 1015U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS)
    [0], 0U, &(*chartInstance->c6_IF_PARAMETER)[0], 1035U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 2600U,
    &(*chartInstance->c6_IF_ENGINE_TYPE)[0], 0U, 11U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_IF_STEP)[0],
    &sECU_baseline_SLocalData.m_m_STEP[0], 100U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CSF_EN)[0],
    &(*chartInstance->c6_IN_SF_EN)[0], 700U);
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CSF_T)[0],
    &(*chartInstance->c6_IN_SF_T)[0], 700U);
  AMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CREF)[0],
    &(*chartInstance->c6_IN_SF_REF)[0], 700U);
  DMEMCOPY_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_LMEM_PL_COMM_ST
    [0], &(*chartInstance->c6_IN_POWERLINK_ST)[0], 12U);
  sECU_baseline_SLocalData.m_m_GAC_DUR_MAX_LIM[0] =
    (*chartInstance->c6_IF_PARAMETER)[942];
  sECU_baseline_SLocalData.m_m_GAC_DUR_MAX_LIM[1] =
    (*chartInstance->c6_IF_PARAMETER)[943];
  sECU_baseline_SLocalData.m_m_GAC_DUR_MAX_HYST =
    (*chartInstance->c6_IF_PARAMETER)[944];
  sECU_baseline_SLocalData.m_m_LLOP_COMM[sf_array_bounds_check(chartInstance->S,
    206U, 1217, 9, 277U, (int32_T)DEF_SYNC_ENABLE_LOP, 0, 3)] = (real_T)
    *chartInstance->c6_SYNC_ENABLE_LOP;
  sECU_baseline_SLocalData.m_m_NO_OF_T_TC = (*chartInstance->c6_IF_ENGINE_TYPE)
    [3];
  sECU_baseline_SLocalData.m_m_NO_OF_T_CAM = (*chartInstance->c6_IF_ENGINE_TYPE)
    [4];
  sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 =
    (*chartInstance->c6_IF_ENGINE_TYPE)[15];
  sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 =
    (*chartInstance->c6_IF_ENGINE_TYPE)[17];
  sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN =
    (*chartInstance->c6_IF_ENGINE_TYPE)[9];
  sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST =
    (*chartInstance->c6_IF_ENGINE_TYPE)[10];
  (*chartInstance->c6_CSF_T)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    1653, 5, 0U, (int32_T)P_GT_EX_TEMP_L1, 0, 599)] = 2.0;
  sECU_baseline_SLocalData.m_m_LMEM_CV82_MIN = (*chartInstance->c6_IF_PARAMETER)
    [2031];
  sECU_baseline_SLocalData.m_m_LMEM_CV82_MAX = (*chartInstance->c6_IF_PARAMETER)
    [2032];
  (*chartInstance->c6_CMIN)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    1766, 4, 0U, (int32_T)AI_GAS_FLOW, 0, 99)] = -0.075000000000000011 *
    ((*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
      1808, 5, 0U, (int32_T)DEF_GAS_FLOW_20MA, 0, 4999)] -
     (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
      1835, 5, 0U, (int32_T)DEF_GAS_FLOW_4MA, 0, 4999)]) +
    (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    1862, 5, 0U, (int32_T)DEF_GAS_FLOW_4MA, 0, 4999)];
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    1887, 4, 0U, (int32_T)AI_GAS_FLOW, 0, 99)] = 1.0625 *
    ((*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
      1928, 5, 0U, (int32_T)DEF_GAS_FLOW_20MA, 0, 4999)] -
     (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
      1955, 5, 0U, (int32_T)DEF_GAS_FLOW_4MA, 0, 4999)]) +
    (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    1982, 5, 0U, (int32_T)DEF_GAS_FLOW_4MA, 0, 4999)];
  sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV =
    (*chartInstance->c6_IF_PARAMETER)[2047];
  sECU_baseline_SLocalData.m_m_LMEM_TIME_SV88_OPEN_DELAY =
    (*chartInstance->c6_IF_PARAMETER)[2048];
  sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE =
    (*chartInstance->c6_IF_PARAMETER)[2049];
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[0], 0U,
     &(*chartInstance->c6_IF_PARAMETER)[0], 3344U, 5U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[0], 0U,
     &(*chartInstance->c6_IF_PARAMETER)[0], 3352U, 5U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[0], 0U,
     &(*chartInstance->c6_IF_PARAMETER)[0], 3420U, 5U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[0],
    0U, &(*chartInstance->c6_IF_PARAMETER)[0], 3425U, 5U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4439U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4439U, 12U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4471U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4471U, 4U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4495U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4495U, 6U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4511U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4511U, 8U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4539U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4539U, 15U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 2903U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 2903U, 31U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&sECU_baseline_SLocalData.m_m_IVC_MANU_OFFSET[0], 0U,
     &(*chartInstance->c6_CPARA)[0], 2904U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&sECU_baseline_SLocalData.m_m_EVC_MANU_OFFSET[0], 0U,
     &(*chartInstance->c6_CPARA)[0], 2923U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4149U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4149U, 3U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4154U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4154U, 3U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4178U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4178U, 45U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F
    (&(*chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS)[0], 0U,
     &(*chartInstance->c6_IF_PARAMETER)[0], 4157U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS)
    [0], 0U, &(*chartInstance->c6_IF_PARAMETER)[0], 4167U, 10U);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 45U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 45U, 24U);
  chartInstance->c6_DIESEL_INJECTION_RATE = (*chartInstance->c6_IF_PARAMETER)
    [4255];
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 664U,
                    chartInstance->c6_DIESEL_INJECTION_RATE);
  AMEMCOPY_N_vR35E9EUY4DoxbW6NTV10F(&(*chartInstance->c6_CPARA)[0], 4249U,
    &(*chartInstance->c6_IF_PARAMETER)[0], 4249U, 6U);
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    3500, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR, 0, 99)] =
    sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 + 1.25;
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    3551, 4, 0U, (int32_T)AI_DVT_CON_AIR_PR_2, 0, 99)] =
    sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 + 1.25;
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    3604, 4, 0U, (int32_T)AI_INST_AIR_PR, 0, 99)] =
    sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 + 1.25;
  c6_d = trunc((*chartInstance->c6_IF_ENGINE_TYPE)[0]);
  c6_covSaturation = false;
  if (c6_d < 128.0) {
    if (c6_d >= -128.0) {
      c6_i = (int8_T)c6_d;
    } else {
      c6_covSaturation = true;
      c6_i = MIN_int8_T;
      sf_data_saturate_error(chartInstance->S, 206U, 3675, 14);
    }
  } else if (c6_d >= 128.0) {
    c6_covSaturation = true;
    c6_i = MAX_int8_T;
    sf_data_saturate_error(chartInstance->S, 206U, 3675, 14);
  } else {
    c6_i = 0;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 7, 0, 0,
    c6_covSaturation);
  sECU_baseline_SLocalData.m_m_CURRENT_ENGINE_TYPE = c6_i;
  c6_d1 = trunc((*chartInstance->c6_IF_PARAMETER)[4255]);
  c6_b_covSaturation = false;
  if (c6_d1 < 128.0) {
    if (c6_d1 >= -128.0) {
      c6_i1 = (int8_T)c6_d1;
    } else {
      c6_b_covSaturation = true;
      c6_i1 = MIN_int8_T;
      sf_data_saturate_error(chartInstance->S, 206U, 3711, 12);
    }
  } else if (c6_d1 >= 128.0) {
    c6_b_covSaturation = true;
    c6_i1 = MAX_int8_T;
    sf_data_saturate_error(chartInstance->S, 206U, 3711, 12);
  } else {
    c6_i1 = 0;
  }

  covrtSaturationUpdateFcn(chartInstance->c6_covrtInstance, 4, 7, 1, 0,
    c6_b_covSaturation);
  sECU_baseline_SLocalData.m_m_CURRENT_SOURCE = c6_i1;
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    3747, 4, 0U, (int32_T)AI_STARTING_AIR_PR, 0, 99)] =
    (*chartInstance->c6_IF_ENGINE_TYPE)[12] * 1.125;
  (*chartInstance->c6_CMAX)[sf_eml_array_bounds_check(chartInstance->S, 206U,
    3800, 4, 0U, (int32_T)AI_SPEED_REF, 0, 99)] = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 206U, 3820, 5, 0U, (int32_T)
    DEF_SPEED_20MA, 0, 4999)] * 1.25;
  (*chartInstance->c6_IF_MONITOR)[598] = (*chartInstance->c6_CMAX)
    [sf_eml_array_bounds_check(chartInstance->S, 206U, 3867, 4, 0U, (int32_T)
    AI_STARTING_AIR_PR, 0, 99)];
  for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i2]);
  }

  (*chartInstance->c6_IF_MONITOR)[599] = (*chartInstance->c6_CMAX)
    [sf_eml_array_bounds_check(chartInstance->S, 206U, 3911, 4, 0U, (int32_T)
    AI_SPEED_REF, 0, 99)];
  for (c6_i3 = 0; c6_i3 < 600; c6_i3++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i3]);
  }
}

static void c6_CV50_EFIP_SELECT(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  boolean_T c6_b_temp;
  boolean_T c6_out;
  boolean_T c6_temp;
  switch (chartInstance->c6_is_CV50_EFIP_SELECT) {
   case c6_IN_CV50:
    covrtDecUpdateFcn(chartInstance->c6_covrtInstance, 4U, 0, 0, c6_IN_CV50);
    c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 22U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c6_temp) {
      c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 22U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c6_b_temp = c6_temp;
    if (c6_b_temp) {
      c6_b_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 22U, 2,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance,
        5U, 22U, 0U, chartInstance->c6_DIESEL_INJECTION_RATE, 1.0, -1, 0U,
        chartInstance->c6_DIESEL_INJECTION_RATE == 1.0) != 0U);
    }

    c6_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      22U, 0U, c6_b_temp != 0U);
    if (c6_out) {
      chartInstance->c6_JITTransitionAnimation[22U] = 1U;
      chartInstance->c6_JITTransitionAnimation[23U] = 1U;
      chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
      chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_INIT;
    } else {
      *chartInstance->c6_LSELECT_CV50_TO_EFIP = 0;
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 723U, (real_T)
                        *chartInstance->c6_LSELECT_CV50_TO_EFIP);
      (*chartInstance->c6_IF_MONITOR)[148] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED, (uint16_T)
         DIESEL_ACTUATOR_MAX_LIMIT);
      for (c6_i = 0; c6_i < 600; c6_i++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i]);
      }

      (*chartInstance->c6_IF_MONITOR)[76] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
         BOOST_CA_PR_DIESEL);
      for (c6_i1 = 0; c6_i1 < 600; c6_i1++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i1]);
      }

      c6_get_DIESEL_ACTUATOR_START(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[110] =
        *chartInstance->c6_DIESEL_ACTUATOR_START_address;
      for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i2]);
      }

      (*chartInstance->c6_IF_MONITOR)[347] = 0.0;
      for (c6_i3 = 0; c6_i3 < 600; c6_i3++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i3]);
      }

      (*chartInstance->c6_IF_MONITOR)[348] = 0.0;
      for (c6_i4 = 0; c6_i4 < 600; c6_i4++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i4]);
      }

      (*chartInstance->c6_IF_MONITOR)[375] = 0.0;
      for (c6_i5 = 0; c6_i5 < 600; c6_i5++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i5]);
      }

      (*chartInstance->c6_IF_MONITOR)[320] = 0.0;
      for (c6_i6 = 0; c6_i6 < 600; c6_i6++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i6]);
      }

      (*chartInstance->c6_IF_MONITOR)[321] = 0.0;
      for (c6_i7 = 0; c6_i7 < 600; c6_i7++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i7]);
      }

      (*chartInstance->c6_IF_MONITOR)[322] = 0.0;
      for (c6_i8 = 0; c6_i8 < 600; c6_i8++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i8]);
      }

      (*chartInstance->c6_IF_MONITOR)[323] = 0.0;
      for (c6_i9 = 0; c6_i9 < 600; c6_i9++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i9]);
      }

      (*chartInstance->c6_IF_MONITOR)[324] = 0.0;
      for (c6_i10 = 0; c6_i10 < 600; c6_i10++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i10]);
      }

      (*chartInstance->c6_IF_MONITOR)[325] = 0.0;
      for (c6_i11 = 0; c6_i11 < 600; c6_i11++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i11]);
      }

      (*chartInstance->c6_IF_MONITOR)[326] = 0.0;
      for (c6_i12 = 0; c6_i12 < 600; c6_i12++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i12]);
      }

      (*chartInstance->c6_IF_MONITOR)[88] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL);
      for (c6_i13 = 0; c6_i13 < 600; c6_i13++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i13]);
      }

      (*chartInstance->c6_IF_MONITOR)[89] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL_RAMPDOWN);
      for (c6_i14 = 0; c6_i14 < 600; c6_i14++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i14]);
      }

      (*chartInstance->c6_IF_MONITOR)[90] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)DIESEL_CUTOFF);
      for (c6_i15 = 0; c6_i15 < 600; c6_i15++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i15]);
      }

      c6_get_DIESEL_PRESET_RACK_PRE(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[91] =
        *chartInstance->c6_DIESEL_PRESET_RACK_PRE_address;
      for (c6_i16 = 0; c6_i16 < 600; c6_i16++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i16]);
      }

      c6_get_DIESEL_PRESET_RACK_MODIFIED(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[289] =
        *chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address;
      for (c6_i17 = 0; c6_i17 < 600; c6_i17++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i17]);
      }

      (*chartInstance->c6_IF_MONITOR)[380] = 0.0;
      for (c6_i18 = 0; c6_i18 < 600; c6_i18++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i18]);
      }

      (*chartInstance->c6_IF_MONITOR)[381] = 0.0;
      for (c6_i19 = 0; c6_i19 < 600; c6_i19++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i19]);
      }

      (*chartInstance->c6_IF_MONITOR)[382] = 0.0;
      for (c6_i20 = 0; c6_i20 < 600; c6_i20++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i20]);
      }

      (*chartInstance->c6_IF_MONITOR)[383] = 0.0;
      for (c6_i21 = 0; c6_i21 < 600; c6_i21++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i21]);
      }

      (*chartInstance->c6_IF_MONITOR)[384] = 0.0;
      for (c6_i22 = 0; c6_i22 < 600; c6_i22++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i22]);
      }

      sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ = ((*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 911, 5, 0U, (int32_T)
        DEF_EN_ACTUATOR_STARTER_POS, 0, 4999)] != 0.0);
      sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 968, 5, 0U, (int32_T)
        TIME_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ =
        (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        384U, 1029, 5, 0U, (int32_T)DEF_SPEED_DERIVATIVE_ACTUATOR_STARTER_POS, 0,
        4999)];
      sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1100, 5, 0U, (int32_T)
        DEF_RATE_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1158, 5, 0U, (int32_T)
        DEF_MAX_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_HFO_OFFSET = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1218, 5, 0U, (int32_T)
        DEF_HFO_OFFSET, 0, 4999)];
      (*chartInstance->c6_IF_MONITOR)[318] = 0.0;
      for (c6_i23 = 0; c6_i23 < 600; c6_i23++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i23]);
      }

      (*chartInstance->c6_IF_MONITOR)[395] = 0.0;
      for (c6_i24 = 0; c6_i24 < 600; c6_i24++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i24]);
      }
    }
    break;

   case c6_IN_EFIP:
    covrtDecUpdateFcn(chartInstance->c6_covrtInstance, 4U, 0, 0, c6_IN_EFIP);
    c6_EFIP(chartInstance);
    break;

   case c6_IN_INIT:
    covrtDecUpdateFcn(chartInstance->c6_covrtInstance, 4U, 0, 0, c6_IN_INIT);
    c6_INIT(chartInstance);
    break;

   default:
    covrtDecUpdateFcn(chartInstance->c6_covrtInstance, 4U, 0, 0, 0);

    /* Unreachable state, for coverage only */
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
    break;
  }
}

static void c6_enter_atomic_EFIP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  *chartInstance->c6_LSELECT_CV50_TO_EFIP = 1;
  covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 723U, (real_T)
                    *chartInstance->c6_LSELECT_CV50_TO_EFIP);
  (*chartInstance->c6_IF_MONITOR)[148] = 0.0;
  for (c6_i = 0; c6_i < 600; c6_i++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i]);
  }

  (*chartInstance->c6_IF_MONITOR)[76] = 0.0;
  for (c6_i1 = 0; c6_i1 < 600; c6_i1++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i1]);
  }

  (*chartInstance->c6_IF_MONITOR)[110] = 0.0;
  for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i2]);
  }

  c6_get_DIESEL_ACTUATOR_START(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[347] =
    *chartInstance->c6_DIESEL_ACTUATOR_START_address;
  for (c6_i3 = 0; c6_i3 < 600; c6_i3++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i3]);
  }

  (*chartInstance->c6_IF_MONITOR)[348] =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
     BOOST_CA_PR_DIESEL);
  for (c6_i4 = 0; c6_i4 < 600; c6_i4++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i4]);
  }

  (*chartInstance->c6_IF_MONITOR)[375] =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED, (uint16_T)
     DIESEL_ACTUATOR_MAX_LIMIT);
  for (c6_i5 = 0; c6_i5 < 600; c6_i5++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i5]);
  }

  c6_get_EFIP_EGT_SCATTER(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[320] =
    *chartInstance->c6_EFIP_EGT_SCATTER_address;
  for (c6_i6 = 0; c6_i6 < 600; c6_i6++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i6]);
  }

  c6_get_EFIP_DOI_MIN(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[321] = *chartInstance->c6_EFIP_DOI_MIN_address;
  for (c6_i7 = 0; c6_i7 < 600; c6_i7++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i7]);
  }

  c6_get_EFIP_DOI_MAX(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[322] = *chartInstance->c6_EFIP_DOI_MAX_address;
  for (c6_i8 = 0; c6_i8 < 600; c6_i8++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i8]);
  }

  c6_get_EFIP_TIMING_MIN(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[323] =
    *chartInstance->c6_EFIP_TIMING_MIN_address;
  for (c6_i9 = 0; c6_i9 < 600; c6_i9++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i9]);
  }

  c6_get_EFIP_TIMING_MAX(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[324] =
    *chartInstance->c6_EFIP_TIMING_MAX_address;
  for (c6_i10 = 0; c6_i10 < 600; c6_i10++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i10]);
  }

  c6_get_EFIP_TIMING_PMAX_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[325] =
    *chartInstance->c6_EFIP_TIMING_PMAX_TARGET_address;
  for (c6_i11 = 0; c6_i11 < 600; c6_i11++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i11]);
  }

  c6_get_EFIP_TIMING_COC_TARGET(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[326] =
    *chartInstance->c6_EFIP_TIMING_COC_TARGET_address;
  for (c6_i12 = 0; c6_i12 < 600; c6_i12++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i12]);
  }

  (*chartInstance->c6_IF_MONITOR)[88] = 0.0;
  for (c6_i13 = 0; c6_i13 < 600; c6_i13++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i13]);
  }

  (*chartInstance->c6_IF_MONITOR)[89] = 0.0;
  for (c6_i14 = 0; c6_i14 < 600; c6_i14++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i14]);
  }

  (*chartInstance->c6_IF_MONITOR)[90] = 0.0;
  for (c6_i15 = 0; c6_i15 < 600; c6_i15++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i15]);
  }

  (*chartInstance->c6_IF_MONITOR)[91] = 0.0;
  for (c6_i16 = 0; c6_i16 < 600; c6_i16++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i16]);
  }

  (*chartInstance->c6_IF_MONITOR)[289] = 0.0;
  for (c6_i17 = 0; c6_i17 < 600; c6_i17++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i17]);
  }

  (*chartInstance->c6_IF_MONITOR)[380] =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL);
  for (c6_i18 = 0; c6_i18 < 600; c6_i18++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i18]);
  }

  (*chartInstance->c6_IF_MONITOR)[381] =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL_RAMPDOWN);
  for (c6_i19 = 0; c6_i19 < 600; c6_i19++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i19]);
  }

  (*chartInstance->c6_IF_MONITOR)[382] =
    flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
    (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)DIESEL_CUTOFF);
  for (c6_i20 = 0; c6_i20 < 600; c6_i20++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i20]);
  }

  c6_get_DIESEL_PRESET_RACK_PRE(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[383] =
    *chartInstance->c6_DIESEL_PRESET_RACK_PRE_address;
  for (c6_i21 = 0; c6_i21 < 600; c6_i21++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i21]);
  }

  c6_get_DIESEL_PRESET_RACK_MODIFIED(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[384] =
    *chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address;
  for (c6_i22 = 0; c6_i22 < 600; c6_i22++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i22]);
  }

  sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ = ((*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 378U, 1051, 5, 0U, (int32_T)
    DEF_EN_DIESEL_INJ_STARTER_DUR, 0, 4999)] != 0.0);
  sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 378U, 1110, 5, 0U, (int32_T)
    TIME_DIESEL_INJ_STARTER_DUR, 0, 4999)];
  sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ =
    (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S, 378U,
    1173, 5, 0U, (int32_T)DEF_SPEED_DERIVATIVE_DIESEL_INJ_STARTER_DUR, 0, 4999)];
  sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 378U, 1246, 5, 0U, (int32_T)
    DEF_RATE_DIESEL_INJ_STARTER_DUR, 0, 4999)];
  sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 378U, 1306, 5, 0U, (int32_T)
    DEF_MAX_DIESEL_INJ_STARTER_DUR, 0, 4999)];
  c6_get_EFIP_TIMING_HFO_OFF(chartInstance);
  (*chartInstance->c6_IF_MONITOR)[318] =
    *chartInstance->c6_EFIP_TIMING_HFO_OFF_address;
  for (c6_i23 = 0; c6_i23 < 600; c6_i23++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i23]);
  }

  (*chartInstance->c6_IF_MONITOR)[395] =
    *chartInstance->c6_EFIP_GLOBAL_TIMING_HFO;
  for (c6_i24 = 0; c6_i24 < 600; c6_i24++) {
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                      (*chartInstance->c6_IF_MONITOR)[c6_i24]);
  }

  sECU_baseline_SLocalData.m_m_L_HFO_OFFSET = (*chartInstance->c6_CPARA)
    [sf_eml_array_bounds_check(chartInstance->S, 378U, 1443, 5, 0U, (int32_T)
    DEF_INJ_HFO_OFFSET, 0, 4999)];
}

static void c6_EFIP(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  boolean_T c6_b_temp;
  boolean_T c6_out;
  boolean_T c6_temp;
  c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 25U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c6_temp) {
    c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 25U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c6_b_temp = c6_temp;
  if (c6_b_temp) {
    c6_b_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 25U, 2,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      25U, 0U, chartInstance->c6_DIESEL_INJECTION_RATE, 0.0, -1, 0U,
      chartInstance->c6_DIESEL_INJECTION_RATE == 0.0) != 0U);
  }

  c6_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U, 25U,
    0U, c6_b_temp != 0U);
  if (c6_out) {
    chartInstance->c6_JITTransitionAnimation[25U] = 1U;
    chartInstance->c6_JITTransitionAnimation[23U] = 1U;
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_INIT;
  } else {
    *chartInstance->c6_LSELECT_CV50_TO_EFIP = 1;
    covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 723U, (real_T)
                      *chartInstance->c6_LSELECT_CV50_TO_EFIP);
    (*chartInstance->c6_IF_MONITOR)[148] = 0.0;
    for (c6_i = 0; c6_i < 600; c6_i++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i]);
    }

    (*chartInstance->c6_IF_MONITOR)[76] = 0.0;
    for (c6_i1 = 0; c6_i1 < 600; c6_i1++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i1]);
    }

    (*chartInstance->c6_IF_MONITOR)[110] = 0.0;
    for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i2]);
    }

    c6_get_DIESEL_ACTUATOR_START(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[347] =
      *chartInstance->c6_DIESEL_ACTUATOR_START_address;
    for (c6_i3 = 0; c6_i3 < 600; c6_i3++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i3]);
    }

    (*chartInstance->c6_IF_MONITOR)[348] =
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
       BOOST_CA_PR_DIESEL);
    for (c6_i4 = 0; c6_i4 < 600; c6_i4++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i4]);
    }

    (*chartInstance->c6_IF_MONITOR)[375] =
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED, (uint16_T)
       DIESEL_ACTUATOR_MAX_LIMIT);
    for (c6_i5 = 0; c6_i5 < 600; c6_i5++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i5]);
    }

    c6_get_EFIP_EGT_SCATTER(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[320] =
      *chartInstance->c6_EFIP_EGT_SCATTER_address;
    for (c6_i6 = 0; c6_i6 < 600; c6_i6++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i6]);
    }

    c6_get_EFIP_DOI_MIN(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[321] =
      *chartInstance->c6_EFIP_DOI_MIN_address;
    for (c6_i7 = 0; c6_i7 < 600; c6_i7++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i7]);
    }

    c6_get_EFIP_DOI_MAX(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[322] =
      *chartInstance->c6_EFIP_DOI_MAX_address;
    for (c6_i8 = 0; c6_i8 < 600; c6_i8++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i8]);
    }

    c6_get_EFIP_TIMING_MIN(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[323] =
      *chartInstance->c6_EFIP_TIMING_MIN_address;
    for (c6_i9 = 0; c6_i9 < 600; c6_i9++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i9]);
    }

    c6_get_EFIP_TIMING_MAX(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[324] =
      *chartInstance->c6_EFIP_TIMING_MAX_address;
    for (c6_i10 = 0; c6_i10 < 600; c6_i10++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i10]);
    }

    c6_get_EFIP_TIMING_PMAX_TARGET(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[325] =
      *chartInstance->c6_EFIP_TIMING_PMAX_TARGET_address;
    for (c6_i11 = 0; c6_i11 < 600; c6_i11++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i11]);
    }

    c6_get_EFIP_TIMING_COC_TARGET(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[326] =
      *chartInstance->c6_EFIP_TIMING_COC_TARGET_address;
    for (c6_i12 = 0; c6_i12 < 600; c6_i12++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i12]);
    }

    (*chartInstance->c6_IF_MONITOR)[88] = 0.0;
    for (c6_i13 = 0; c6_i13 < 600; c6_i13++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i13]);
    }

    (*chartInstance->c6_IF_MONITOR)[89] = 0.0;
    for (c6_i14 = 0; c6_i14 < 600; c6_i14++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i14]);
    }

    (*chartInstance->c6_IF_MONITOR)[90] = 0.0;
    for (c6_i15 = 0; c6_i15 < 600; c6_i15++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i15]);
    }

    (*chartInstance->c6_IF_MONITOR)[91] = 0.0;
    for (c6_i16 = 0; c6_i16 < 600; c6_i16++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i16]);
    }

    (*chartInstance->c6_IF_MONITOR)[289] = 0.0;
    for (c6_i17 = 0; c6_i17 < 600; c6_i17++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i17]);
    }

    (*chartInstance->c6_IF_MONITOR)[380] =
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL);
    for (c6_i18 = 0; c6_i18 < 600; c6_i18++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i18]);
    }

    (*chartInstance->c6_IF_MONITOR)[381] =
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL_RAMPDOWN);
    for (c6_i19 = 0; c6_i19 < 600; c6_i19++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i19]);
    }

    (*chartInstance->c6_IF_MONITOR)[382] =
      flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
      (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)DIESEL_CUTOFF);
    for (c6_i20 = 0; c6_i20 < 600; c6_i20++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i20]);
    }

    c6_get_DIESEL_PRESET_RACK_PRE(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[383] =
      *chartInstance->c6_DIESEL_PRESET_RACK_PRE_address;
    for (c6_i21 = 0; c6_i21 < 600; c6_i21++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i21]);
    }

    c6_get_DIESEL_PRESET_RACK_MODIFIED(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[384] =
      *chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address;
    for (c6_i22 = 0; c6_i22 < 600; c6_i22++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i22]);
    }

    sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ = ((*chartInstance->c6_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 378U, 1051, 5, 0U, (int32_T)
      DEF_EN_DIESEL_INJ_STARTER_DUR, 0, 4999)] != 0.0);
    sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ = (*chartInstance->c6_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 378U, 1110, 5, 0U, (int32_T)
      TIME_DIESEL_INJ_STARTER_DUR, 0, 4999)];
    sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ =
      (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
      378U, 1173, 5, 0U, (int32_T)DEF_SPEED_DERIVATIVE_DIESEL_INJ_STARTER_DUR, 0,
      4999)];
    sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ = (*chartInstance->c6_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 378U, 1246, 5, 0U, (int32_T)
      DEF_RATE_DIESEL_INJ_STARTER_DUR, 0, 4999)];
    sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ = (*chartInstance->c6_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 378U, 1306, 5, 0U, (int32_T)
      DEF_MAX_DIESEL_INJ_STARTER_DUR, 0, 4999)];
    c6_get_EFIP_TIMING_HFO_OFF(chartInstance);
    (*chartInstance->c6_IF_MONITOR)[318] =
      *chartInstance->c6_EFIP_TIMING_HFO_OFF_address;
    for (c6_i23 = 0; c6_i23 < 600; c6_i23++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i23]);
    }

    (*chartInstance->c6_IF_MONITOR)[395] =
      *chartInstance->c6_EFIP_GLOBAL_TIMING_HFO;
    for (c6_i24 = 0; c6_i24 < 600; c6_i24++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                        (*chartInstance->c6_IF_MONITOR)[c6_i24]);
    }

    sECU_baseline_SLocalData.m_m_L_HFO_OFFSET = (*chartInstance->c6_CPARA)
      [sf_eml_array_bounds_check(chartInstance->S, 378U, 1443, 5, 0U, (int32_T)
      DEF_INJ_HFO_OFFSET, 0, 4999)];
  }
}

static void c6_INIT(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i21;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  boolean_T c6_b_out;
  boolean_T c6_b_temp;
  boolean_T c6_c_temp;
  boolean_T c6_d_temp;
  boolean_T c6_out;
  boolean_T c6_temp;
  c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 24U, 0,
    (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
  if (!c6_temp) {
    c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 24U, 1,
      (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
  }

  c6_b_temp = c6_temp;
  if (c6_b_temp) {
    c6_b_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 24U, 2,
      (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      24U, 0U, chartInstance->c6_DIESEL_INJECTION_RATE, 1.0, -1, 0U,
      chartInstance->c6_DIESEL_INJECTION_RATE == 1.0) != 0U);
  }

  c6_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U, 24U,
    0U, c6_b_temp != 0U);
  if (c6_out) {
    chartInstance->c6_JITTransitionAnimation[24U] = 1U;
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_EFIP;
    c6_enter_atomic_EFIP(chartInstance);
  } else {
    c6_c_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 21U, 0,
      (sECU_baseline_SLocalData.m_m_OP_MODE == STOPPED) != 0U);
    if (!c6_c_temp) {
      c6_c_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 21U, 1,
        (sECU_baseline_SLocalData.m_m_OP_MODE == READY) != 0U);
    }

    c6_d_temp = c6_c_temp;
    if (c6_d_temp) {
      c6_d_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 21U, 2,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance,
        5U, 21U, 0U, chartInstance->c6_DIESEL_INJECTION_RATE, 0.0, -1, 0U,
        chartInstance->c6_DIESEL_INJECTION_RATE == 0.0) != 0U);
    }

    c6_b_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      21U, 0U, c6_d_temp != 0U);
    if (c6_b_out) {
      chartInstance->c6_JITTransitionAnimation[21U] = 1U;
      chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_NO_ACTIVE_CHILD;
      chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_CV50;
      *chartInstance->c6_LSELECT_CV50_TO_EFIP = 0;
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 723U, (real_T)
                        *chartInstance->c6_LSELECT_CV50_TO_EFIP);
      (*chartInstance->c6_IF_MONITOR)[148] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED, (uint16_T)
         DIESEL_ACTUATOR_MAX_LIMIT);
      for (c6_i = 0; c6_i < 600; c6_i++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i]);
      }

      (*chartInstance->c6_IF_MONITOR)[76] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR, (uint16_T)
         BOOST_CA_PR_DIESEL);
      for (c6_i1 = 0; c6_i1 < 600; c6_i1++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i1]);
      }

      c6_get_DIESEL_ACTUATOR_START(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[110] =
        *chartInstance->c6_DIESEL_ACTUATOR_START_address;
      for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i2]);
      }

      (*chartInstance->c6_IF_MONITOR)[347] = 0.0;
      for (c6_i3 = 0; c6_i3 < 600; c6_i3++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i3]);
      }

      (*chartInstance->c6_IF_MONITOR)[348] = 0.0;
      for (c6_i4 = 0; c6_i4 < 600; c6_i4++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i4]);
      }

      (*chartInstance->c6_IF_MONITOR)[375] = 0.0;
      for (c6_i5 = 0; c6_i5 < 600; c6_i5++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i5]);
      }

      (*chartInstance->c6_IF_MONITOR)[320] = 0.0;
      for (c6_i6 = 0; c6_i6 < 600; c6_i6++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i6]);
      }

      (*chartInstance->c6_IF_MONITOR)[321] = 0.0;
      for (c6_i7 = 0; c6_i7 < 600; c6_i7++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i7]);
      }

      (*chartInstance->c6_IF_MONITOR)[322] = 0.0;
      for (c6_i8 = 0; c6_i8 < 600; c6_i8++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i8]);
      }

      (*chartInstance->c6_IF_MONITOR)[323] = 0.0;
      for (c6_i9 = 0; c6_i9 < 600; c6_i9++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i9]);
      }

      (*chartInstance->c6_IF_MONITOR)[324] = 0.0;
      for (c6_i10 = 0; c6_i10 < 600; c6_i10++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i10]);
      }

      (*chartInstance->c6_IF_MONITOR)[325] = 0.0;
      for (c6_i11 = 0; c6_i11 < 600; c6_i11++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i11]);
      }

      (*chartInstance->c6_IF_MONITOR)[326] = 0.0;
      for (c6_i12 = 0; c6_i12 < 600; c6_i12++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i12]);
      }

      (*chartInstance->c6_IF_MONITOR)[88] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL);
      for (c6_i13 = 0; c6_i13 < 600; c6_i13++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i13]);
      }

      (*chartInstance->c6_IF_MONITOR)[89] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)XFER_DIESEL_RAMPDOWN);
      for (c6_i14 = 0; c6_i14 < 600; c6_i14++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i14]);
      }

      (*chartInstance->c6_IF_MONITOR)[90] =
        flinear_Interporation_vR35E9EUY4DoxbW6NTV10F
        (sECU_baseline_SLocalData.m_m_LAI_LOAD, (uint16_T)DIESEL_CUTOFF);
      for (c6_i15 = 0; c6_i15 < 600; c6_i15++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i15]);
      }

      c6_get_DIESEL_PRESET_RACK_PRE(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[91] =
        *chartInstance->c6_DIESEL_PRESET_RACK_PRE_address;
      for (c6_i16 = 0; c6_i16 < 600; c6_i16++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i16]);
      }

      c6_get_DIESEL_PRESET_RACK_MODIFIED(chartInstance);
      (*chartInstance->c6_IF_MONITOR)[289] =
        *chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address;
      for (c6_i17 = 0; c6_i17 < 600; c6_i17++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i17]);
      }

      (*chartInstance->c6_IF_MONITOR)[380] = 0.0;
      for (c6_i18 = 0; c6_i18 < 600; c6_i18++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i18]);
      }

      (*chartInstance->c6_IF_MONITOR)[381] = 0.0;
      for (c6_i19 = 0; c6_i19 < 600; c6_i19++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i19]);
      }

      (*chartInstance->c6_IF_MONITOR)[382] = 0.0;
      for (c6_i20 = 0; c6_i20 < 600; c6_i20++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i20]);
      }

      (*chartInstance->c6_IF_MONITOR)[383] = 0.0;
      for (c6_i21 = 0; c6_i21 < 600; c6_i21++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i21]);
      }

      (*chartInstance->c6_IF_MONITOR)[384] = 0.0;
      for (c6_i22 = 0; c6_i22 < 600; c6_i22++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i22]);
      }

      sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ = ((*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 911, 5, 0U, (int32_T)
        DEF_EN_ACTUATOR_STARTER_POS, 0, 4999)] != 0.0);
      sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 968, 5, 0U, (int32_T)
        TIME_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ =
        (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check(chartInstance->S,
        384U, 1029, 5, 0U, (int32_T)DEF_SPEED_DERIVATIVE_ACTUATOR_STARTER_POS, 0,
        4999)];
      sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1100, 5, 0U, (int32_T)
        DEF_RATE_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1158, 5, 0U, (int32_T)
        DEF_MAX_ACTUATOR_STARTER_POS, 0, 4999)];
      sECU_baseline_SLocalData.m_m_L_HFO_OFFSET = (*chartInstance->c6_CPARA)
        [sf_eml_array_bounds_check(chartInstance->S, 384U, 1218, 5, 0U, (int32_T)
        DEF_HFO_OFFSET, 0, 4999)];
      (*chartInstance->c6_IF_MONITOR)[318] = 0.0;
      for (c6_i23 = 0; c6_i23 < 600; c6_i23++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i23]);
      }

      (*chartInstance->c6_IF_MONITOR)[395] = 0.0;
      for (c6_i24 = 0; c6_i24 < 600; c6_i24++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 684U,
                          (*chartInstance->c6_IF_MONITOR)[c6_i24]);
      }
    }
  }
}

const mxArray *sf_c6_ECU_baseline_S_get_eml_resolved_functions_info(void)
{
  const mxArray *c6_nameCaptureInfo = NULL;
  c6_nameCaptureInfo = NULL;
  sf_mex_assign(&c6_nameCaptureInfo, sf_mex_create("nameCaptureInfo", NULL, 0,
    0U, 1U, 0U, 2, 0, 1), false);
  return c6_nameCaptureInfo;
}

static void c6_broadcast_Timer_c6_ECU_baseline_S
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  real_T c6_d;
  real_T c6_d1;
  real_T c6_d2;
  real_T c6_d3;
  int32_T c6_i;
  int32_T c6_i1;
  boolean_T c6_b_out;
  boolean_T c6_b_temp;
  boolean_T c6_c_out;
  boolean_T c6_c_temp;
  boolean_T c6_d_out;
  boolean_T c6_d_temp;
  boolean_T c6_e_out;
  boolean_T c6_e_temp;
  boolean_T c6_f_out;
  boolean_T c6_f_temp;
  boolean_T c6_g_out;
  boolean_T c6_g_temp;
  boolean_T c6_guard1;
  boolean_T c6_h_out;
  boolean_T c6_i_out;
  boolean_T c6_out;
  boolean_T c6_temp;
  chartInstance->c6_sfEvent = c6_event_Timer;
  if (chartInstance->c6_is_active_c6_ECU_baseline_S == 0U) {
    chartInstance->c6_is_active_c6_ECU_baseline_S = 1U;
    chartInstance->c6_is_active_MAPPING_1 = 1U;
    chartInstance->c6_JITTransitionAnimation[0U] = 1U;
    chartInstance->c6_is_MAPPING_1 = c6_IN_CONVER;
    chartInstance->c6_temporalCounter_i2 = 0U;
    c6_enter_atomic_CONVER(chartInstance);
    chartInstance->c6_is_active_MAPPING_2 = 1U;
    chartInstance->c6_JITTransitionAnimation[3U] = 1U;
    chartInstance->c6_is_MAPPING_2 = c6_IN_CONVER;
    chartInstance->c6_temporalCounter_i1 = 0U;
    c6_b_enter_atomic_CONVER(chartInstance);
    chartInstance->c6_is_active_MAPPING_3 = 1U;
    chartInstance->c6_JITTransitionAnimation[6U] = 1U;
    chartInstance->c6_is_MAPPING_3 = c6_IN_CONVER;
    chartInstance->c6_temporalCounter_i3 = 0U;
    (*chartInstance->c6_IF_ENGINE_TYPE_0)[0] = (real_T)
      FUNC_MPTIMINGCRC_vR35E9EUY4DoxbW6NTV10F();
    for (c6_i = 0; c6_i < 17; c6_i++) {
      covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 713U,
                        (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i]);
    }

    chartInstance->c6_is_active_MAPPING_4 = 1U;
    chartInstance->c6_JITTransitionAnimation[14U] = 1U;
    chartInstance->c6_is_MAPPING_4 = c6_IN_CONVER;
    chartInstance->c6_temporalCounter_i4 = 0U;
    chartInstance->c6_is_active_MAPPING_5 = 1U;
    chartInstance->c6_JITTransitionAnimation[15U] = 1U;
    chartInstance->c6_is_MAPPING_5 = c6_IN_SELECTION;
    chartInstance->c6_temporalCounter_i5 = 0U;
    chartInstance->c6_is_active_CV50_EFIP_SELECT = 1U;
    chartInstance->c6_JITTransitionAnimation[26U] = 1U;
    chartInstance->c6_is_CV50_EFIP_SELECT = c6_IN_INIT;
  } else {
    chartInstance->c6_JITTransitionAnimation[1U] = 1U;
    sf_temporal_value_range_check_min(chartInstance->S, 181U, 1.0, 0.0);
    c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 2U, 0,
      (chartInstance->c6_sfEvent == c6_event_Timer) != 0U);
    if (c6_temp) {
      c6_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 2U, 1,
        (chartInstance->c6_temporalCounter_i2 >= 1) != 0U);
    }

    c6_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U, 2U,
      0U, c6_temp != 0U);
    if (c6_out) {
      chartInstance->c6_JITTransitionAnimation[2U] = 1U;
      chartInstance->c6_is_MAPPING_1 = c6_IN_NO_ACTIVE_CHILD;
      chartInstance->c6_is_MAPPING_1 = c6_IN_CONVER;
      chartInstance->c6_temporalCounter_i2 = 0U;
      c6_enter_atomic_CONVER(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 205U, 4.0, 0.0);
    c6_b_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 5U, 0,
      (chartInstance->c6_sfEvent == c6_event_Timer) != 0U);
    if (c6_b_temp) {
      c6_b_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 5U, 1,
        (chartInstance->c6_temporalCounter_i1 >= 4) != 0U);
    }

    c6_b_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      5U, 0U, c6_b_temp != 0U);
    if (c6_b_out) {
      chartInstance->c6_JITTransitionAnimation[5U] = 1U;
      chartInstance->c6_JITTransitionAnimation[4U] = 1U;
      chartInstance->c6_is_MAPPING_2 = c6_IN_NO_ACTIVE_CHILD;
      chartInstance->c6_is_MAPPING_2 = c6_IN_CONVER;
      chartInstance->c6_temporalCounter_i1 = 0U;
      c6_b_enter_atomic_CONVER(chartInstance);
    }

    sf_temporal_value_range_check_min(chartInstance->S, 254U, 10.0, 0.0);
    c6_c_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 8U, 0,
      (chartInstance->c6_sfEvent == c6_event_Timer) != 0U);
    if (c6_c_temp) {
      c6_c_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 8U, 1,
        (chartInstance->c6_temporalCounter_i3 >= 10) != 0U);
    }

    c6_c_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      8U, 0U, c6_c_temp != 0U);
    if (c6_c_out) {
      chartInstance->c6_JITTransitionAnimation[8U] = 1U;
      chartInstance->c6_JITTransitionAnimation[7U] = 1U;
      chartInstance->c6_is_MAPPING_3 = c6_IN_NO_ACTIVE_CHILD;
      chartInstance->c6_is_MAPPING_3 = c6_IN_CONVER;
      chartInstance->c6_temporalCounter_i3 = 0U;
      (*chartInstance->c6_IF_ENGINE_TYPE_0)[0] = (real_T)
        FUNC_MPTIMINGCRC_vR35E9EUY4DoxbW6NTV10F();
      for (c6_i1 = 0; c6_i1 < 17; c6_i1++) {
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 713U,
                          (*chartInstance->c6_IF_ENGINE_TYPE_0)[c6_i1]);
      }
    }

    sf_temporal_value_range_check_min(chartInstance->S, 289U, 1.0, 0.0);
    c6_d_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 9U, 0,
      (chartInstance->c6_sfEvent == c6_event_Timer) != 0U);
    if (c6_d_temp) {
      c6_d_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 9U, 1,
        (chartInstance->c6_temporalCounter_i4 >= 1) != 0U);
    }

    c6_d_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      9U, 0U, c6_d_temp != 0U);
    if (c6_d_out) {
      chartInstance->c6_JITTransitionAnimation[9U] = 1U;
      c6_e_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
        10U, 0U, covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 10U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance,
        5U, 10U, 0U, sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 0U,
        sECU_baseline_SLocalData.m_m_EN_LDELAY_SET == 0.0) != 0U) != 0U);
      c6_guard1 = false;
      if (c6_e_out) {
        chartInstance->c6_JITTransitionAnimation[10U] = 1U;
        chartInstance->c6_JITTransitionAnimation[11U] = 1U;
        sECU_baseline_SLocalData.m_m_LDELAY_SET = 6.0;
        c6_guard1 = true;
      } else {
        c6_f_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance,
          5U, 12U, 0U, covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U,
          12U, 0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c6_covrtInstance, 5U, 12U, 0U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET, 0.0, -1, 4U,
           sECU_baseline_SLocalData.m_m_EN_LDELAY_SET > 0.0) != 0U) != 0U);
        if (c6_f_out) {
          chartInstance->c6_JITTransitionAnimation[12U] = 1U;
          chartInstance->c6_JITTransitionAnimation[13U] = 1U;
          sECU_baseline_SLocalData.m_m_LDELAY_SET =
            (*chartInstance->c6_IF_ENGINE_TYPE)[19];
          c6_guard1 = true;
        }
      }

      if (c6_guard1) {
        chartInstance->c6_is_MAPPING_4 = c6_IN_NO_ACTIVE_CHILD;
        chartInstance->c6_is_MAPPING_4 = c6_IN_CONVER;
        chartInstance->c6_temporalCounter_i4 = 0U;
      }
    }

    sf_temporal_value_range_check_min(chartInstance->S, 345U, 5.0, 0.0);
    c6_e_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 17U, 0,
      (chartInstance->c6_sfEvent == c6_event_Timer) != 0U);
    if (c6_e_temp) {
      c6_e_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 17U, 1,
        (chartInstance->c6_temporalCounter_i5 >= 5) != 0U);
    }

    c6_g_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
      17U, 0U, c6_e_temp != 0U);
    if (c6_g_out) {
      chartInstance->c6_JITTransitionAnimation[17U] = 1U;
      c6_d = (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check
        (chartInstance->S, 347U, 3, 5, 0U, (int32_T)DEF_PID_LT_CTRL, 0, 4999)];
      c6_f_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 19U, 0,
        (boolean_T)covrtRelationalopUpdateFcn(chartInstance->c6_covrtInstance,
        5U, 19U, 0U, c6_d, 0.0, -1, 0U, c6_d == 0.0) != 0U);
      if (c6_f_temp) {
        c6_d1 = (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 347U, 40, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0, 4999)];
        c6_f_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 19U,
          1, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c6_covrtInstance, 5U, 19U, 1U, c6_d1, 1.0, -1, 0U,
           c6_d1 == 1.0) != 0U);
      }

      c6_h_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance, 5U,
        19U, 0U, (!c6_f_temp) != 0U);
      c6_guard1 = false;
      if (c6_h_out) {
        chartInstance->c6_JITTransitionAnimation[19U] = 1U;
        chartInstance->c6_JITTransitionAnimation[16U] = 1U;
        *chartInstance->c6_IF_CA_TEMP_SET = chartInstance->c6_pid_LT->Ref1;
        covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 695U,
                          *chartInstance->c6_IF_CA_TEMP_SET);
        c6_guard1 = true;
      } else {
        c6_d2 = (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check
          (chartInstance->S, 348U, 1, 5, 0U, (int32_T)DEF_PID_LT_CTRL, 0, 4999)];
        c6_g_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U, 20U,
          0, (boolean_T)covrtRelationalopUpdateFcn
          (chartInstance->c6_covrtInstance, 5U, 20U, 0U, c6_d2, 0.0, -1, 0U,
           c6_d2 == 0.0) != 0U);
        if (c6_g_temp) {
          c6_d3 = (*chartInstance->c6_CPARA)[sf_eml_array_bounds_check
            (chartInstance->S, 348U, 38, 5, 0U, (int32_T)EN_CASCADE_CTRL, 0,
             4999)];
          c6_g_temp = covrtCondUpdateFcn(chartInstance->c6_covrtInstance, 5U,
            20U, 1, (boolean_T)covrtRelationalopUpdateFcn
            (chartInstance->c6_covrtInstance, 5U, 20U, 1U, c6_d3, 1.0, -1, 0U,
             c6_d3 == 1.0) != 0U);
        }

        c6_i_out = covrtTransitionDecUpdateFcn(chartInstance->c6_covrtInstance,
          5U, 20U, 0U, c6_g_temp != 0U);
        if (c6_i_out) {
          chartInstance->c6_JITTransitionAnimation[20U] = 1U;
          chartInstance->c6_JITTransitionAnimation[18U] = 1U;
          *chartInstance->c6_IF_CA_TEMP_SET =
            sECU_baseline_SLocalData.m_m_LADVANCED_PID;
          covrtSigUpdateFcn(chartInstance->c6_covrtInstance, 695U,
                            *chartInstance->c6_IF_CA_TEMP_SET);
          c6_guard1 = true;
        }
      }

      if (c6_guard1) {
        chartInstance->c6_is_MAPPING_5 = c6_IN_NO_ACTIVE_CHILD;
        chartInstance->c6_is_MAPPING_5 = c6_IN_SELECTION;
        chartInstance->c6_temporalCounter_i5 = 0U;
      }
    }

    c6_CV50_EFIP_SELECT(chartInstance);
  }
}

static void c6_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct *chartInstance,
  const mxArray *c6_b_ICP_AI_DIESEL_IN_DU_BIAS, const char_T *c6_identifier,
  real_T c6_y[10])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_b_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_ICP_AI_DIESEL_IN_DU_BIAS),
                        &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_ICP_AI_DIESEL_IN_DU_BIAS);
}

static void c6_b_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[10])
{
  real_T c6_dv[10];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 10);
  for (c6_i = 0; c6_i < 10; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static real_T c6_c_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ACTUAL_LOAD, const char_T
  *c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  real_T c6_y;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_ACTUAL_LOAD),
    &c6_thisId);
  sf_mex_destroy(&c6_b_IF_ACTUAL_LOAD);
  return c6_y;
}

static real_T c6_d_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  real_T c6_d;
  real_T c6_y;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), &c6_d, 1, 0, 0U, 0, 0U, 0);
  c6_y = c6_d;
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static void c6_e_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_CYL_MONITOR, const char_T
  *c6_identifier, real_T c6_y[110])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_f_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_CYL_MONITOR),
                        &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_IF_CYL_MONITOR);
}

static void c6_f_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[110])
{
  real_T c6_dv[110];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 110);
  for (c6_i = 0; c6_i < 110; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_g_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ENGINE_TYPE_0, const char_T
  *c6_identifier, real_T c6_y[17])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_h_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_ENGINE_TYPE_0),
                        &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_IF_ENGINE_TYPE_0);
}

static void c6_h_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[17])
{
  real_T c6_dv[17];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 17);
  for (c6_i = 0; c6_i < 17; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_i_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_EVENT, const char_T *c6_identifier,
  boolean_T c6_y[240])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_j_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_EVENT), &c6_thisId,
                        c6_y);
  sf_mex_destroy(&c6_b_IF_EVENT);
}

static void c6_j_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[240])
{
  int32_T c6_i;
  boolean_T c6_bv[240];
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_bv, 1, 11, 0U, 1, 0U, 1, 240);
  for (c6_i = 0; c6_i < 240; c6_i++) {
    c6_y[c6_i] = c6_bv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_k_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_GENSET_STATE, const char_T
  *c6_identifier, real_T c6_y[22])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_l_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_GENSET_STATE),
                        &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_IF_GENSET_STATE);
}

static void c6_l_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[22])
{
  real_T c6_dv[22];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 22);
  for (c6_i = 0; c6_i < 22; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_m_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_ICP_MONITOR, const char_T
  *c6_identifier, real_T c6_y[83])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_n_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_ICP_MONITOR),
                        &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_IF_ICP_MONITOR);
}

static void c6_n_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[83])
{
  real_T c6_dv[83];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 83);
  for (c6_i = 0; c6_i < 83; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_o_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_LAMDA, const char_T *c6_identifier,
  real_T c6_y[40])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_p_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_LAMDA), &c6_thisId,
                        c6_y);
  sf_mex_destroy(&c6_b_IF_LAMDA);
}

static void c6_p_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[40])
{
  real_T c6_dv[40];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 40);
  for (c6_i = 0; c6_i < 40; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_q_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_MONITOR, const char_T *c6_identifier,
  real_T c6_y[600])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_r_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_MONITOR), &c6_thisId,
                        c6_y);
  sf_mex_destroy(&c6_b_IF_MONITOR);
}

static void c6_r_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[600])
{
  real_T c6_dv[600];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c6_i = 0; c6_i < 600; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_s_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_IF_STEP, const char_T *c6_identifier,
  boolean_T c6_y[100])
{
  emlrtMsgIdentifier c6_thisId;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_t_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_STEP), &c6_thisId,
                        c6_y);
  sf_mex_destroy(&c6_b_IF_STEP);
}

static void c6_t_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[100])
{
  int32_T c6_i;
  boolean_T c6_bv[100];
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_bv, 1, 11, 0U, 1, 0U, 1, 100);
  for (c6_i = 0; c6_i < 100; c6_i++) {
    c6_y[c6_i] = c6_bv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static int8_T c6_u_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_LSELECT_CV50_TO_EFIP, const char_T
  *c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  int8_T c6_y;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_v_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c6_b_LSELECT_CV50_TO_EFIP), &c6_thisId);
  sf_mex_destroy(&c6_b_LSELECT_CV50_TO_EFIP);
  return c6_y;
}

static int8_T c6_v_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  int8_T c6_i;
  int8_T c6_y;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), &c6_i, 1, 2, 0U, 0, 0U, 0);
  c6_y = c6_i;
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static boolean_T c6_w_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_SIG_INVERT, const char_T *c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  boolean_T c6_y;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_x_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_SIG_INVERT),
    &c6_thisId);
  sf_mex_destroy(&c6_b_SIG_INVERT);
  return c6_y;
}

static boolean_T c6_x_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  boolean_T c6_b;
  boolean_T c6_y;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), &c6_b, 1, 11, 0U, 0, 0U, 0);
  c6_y = c6_b;
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static uint8_T c6_y_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_is_active_c6_ECU_baseline_S, const char_T *
  c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  uint8_T c6_y;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_ab_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c6_b_is_active_c6_ECU_baseline_S), &c6_thisId);
  sf_mex_destroy(&c6_b_is_active_c6_ECU_baseline_S);
  return c6_y;
}

static uint8_T c6_ab_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  uint8_T c6_b_u;
  uint8_T c6_y;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), &c6_b_u, 1, 3, 0U, 0, 0U, 0);
  c6_y = c6_b_u;
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static uint32_T c6_bb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_is_MAPPING_1, const char_T *c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  uint32_T c6_y;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_cb_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_is_MAPPING_1),
    &c6_thisId);
  sf_mex_destroy(&c6_b_is_MAPPING_1);
  return c6_y;
}

static uint32_T c6_cb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  uint32_T c6_b_u;
  uint32_T c6_y;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), &c6_b_u, 1, 7, 0U, 0, 0U, 0);
  c6_y = c6_b_u;
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static const mxArray *c6_db_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_b_setSimStateSideEffectsInfo, const char_T
  *c6_identifier)
{
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_y = NULL;
  c6_y = NULL;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  sf_mex_assign(&c6_y, c6_eb_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c6_b_setSimStateSideEffectsInfo), &c6_thisId), true);
  sf_mex_destroy(&c6_b_setSimStateSideEffectsInfo);
  return c6_y;
}

static const mxArray *c6_eb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId)
{
  const mxArray *c6_y = NULL;
  (void)chartInstance;
  (void)c6_parentId;
  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_duplicatearraysafe(&c6_u), true);
  sf_mex_destroy(&c6_u);
  return c6_y;
}

static void c6_slStringInitializeDynamicBuffers
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  (void)chartInstance;
}

static void c6_init_sf_message_store_memory(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  (void)chartInstance;
}

static const mxArray *c6_sf_marshallOut_matrix5000_real_T(void
  *chartInstanceVoid, void *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  real_T c6_u[5000];
  int32_T c6_i;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  for (c6_i = 0; c6_i < 5000; c6_i++) {
    c6_u[c6_i] = (*(real_T (*)[5000])c6_inData)[c6_i];
  }

  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", c6_u, 0, 0U, 1U, 0U, 1, 5000), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_fb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[5000])
{
  real_T c6_dv[5000];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 5000);
  for (c6_i = 0; c6_i < 5000; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_sf_marshallIn_matrix5000_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_CPARA;
  real_T c6_y[5000];
  int32_T c6_i;
  const char_T *c6_identifier;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_CPARA = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_fb_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_CPARA), &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_CPARA);
  for (c6_i = 0; c6_i < 5000; c6_i++) {
    (*(real_T (*)[5000])c6_outData)[c6_i] = c6_y[c6_i];
  }

  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_matrix600_boolean_T(void
  *chartInstanceVoid, void *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  int32_T c6_i;
  boolean_T c6_u[600];
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  for (c6_i = 0; c6_i < 600; c6_i++) {
    c6_u[c6_i] = (*(boolean_T (*)[600])c6_inData)[c6_i];
  }

  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", c6_u, 11, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_gb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  boolean_T c6_y[600])
{
  int32_T c6_i;
  boolean_T c6_bv[600];
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_bv, 1, 11, 0U, 1, 0U, 1, 600);
  for (c6_i = 0; c6_i < 600; c6_i++) {
    c6_y[c6_i] = c6_bv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_sf_marshallIn_matrix600_boolean_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_CSF_EN;
  int32_T c6_i;
  const char_T *c6_identifier;
  boolean_T c6_y[600];
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_CSF_EN = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_gb_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_CSF_EN), &c6_thisId,
    c6_y);
  sf_mex_destroy(&c6_b_CSF_EN);
  for (c6_i = 0; c6_i < 600; c6_i++) {
    (*(boolean_T (*)[600])c6_outData)[c6_i] = c6_y[c6_i];
  }

  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_matrix600_real_T(void *chartInstanceVoid,
  void *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  real_T c6_u[600];
  int32_T c6_i;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  for (c6_i = 0; c6_i < 600; c6_i++) {
    c6_u[c6_i] = (*(real_T (*)[600])c6_inData)[c6_i];
  }

  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", c6_u, 0, 0U, 1U, 0U, 1, 600), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_hb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[600])
{
  real_T c6_dv[600];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 600);
  for (c6_i = 0; c6_i < 600; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_sf_marshallIn_matrix600_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_CSF_T;
  real_T c6_y[600];
  int32_T c6_i;
  const char_T *c6_identifier;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_CSF_T = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_hb_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_CSF_T), &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_CSF_T);
  for (c6_i = 0; c6_i < 600; c6_i++) {
    (*(real_T (*)[600])c6_outData)[c6_i] = c6_y[c6_i];
  }

  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_matrix100_real_T(void *chartInstanceVoid,
  void *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  real_T c6_u[100];
  int32_T c6_i;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  for (c6_i = 0; c6_i < 100; c6_i++) {
    c6_u[c6_i] = (*(real_T (*)[100])c6_inData)[c6_i];
  }

  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", c6_u, 0, 0U, 1U, 0U, 1, 100), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_ib_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[100])
{
  real_T c6_dv[100];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 100);
  for (c6_i = 0; c6_i < 100; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_sf_marshallIn_matrix100_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_CMIN;
  real_T c6_y[100];
  int32_T c6_i;
  const char_T *c6_identifier;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_CMIN = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_ib_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_CMIN), &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_CMIN);
  for (c6_i = 0; c6_i < 100; c6_i++) {
    (*(real_T (*)[100])c6_outData)[c6_i] = c6_y[c6_i];
  }

  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_real_T(void *chartInstanceVoid, void
  *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  real_T c6_u;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  c6_u = *(real_T *)c6_inData;
  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", &c6_u, 0, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_sf_marshallIn_real_T(void *chartInstanceVoid, const mxArray
  *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_IF_ACTUAL_LOAD;
  real_T c6_y;
  const char_T *c6_identifier;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_IF_ACTUAL_LOAD = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_d_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_IF_ACTUAL_LOAD),
    &c6_thisId);
  sf_mex_destroy(&c6_b_IF_ACTUAL_LOAD);
  *(real_T *)c6_outData = c6_y;
  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_uint8_T(void *chartInstanceVoid, void
  *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  uint8_T c6_u;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  c6_u = *(uint8_T *)c6_inData;
  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", &c6_u, 3, 0U, 0U, 0U, 0), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_sf_marshallIn_uint8_T(void *chartInstanceVoid, const mxArray
  *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_is_active_c6_ECU_baseline_S;
  const char_T *c6_identifier;
  uint8_T c6_y;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_is_active_c6_ECU_baseline_S = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_y = c6_ab_emlrt_marshallIn(chartInstance, sf_mex_dup
    (c6_b_is_active_c6_ECU_baseline_S), &c6_thisId);
  sf_mex_destroy(&c6_b_is_active_c6_ECU_baseline_S);
  *(uint8_T *)c6_outData = c6_y;
  sf_mex_destroy(&c6_mxArrayInData);
}

static const mxArray *c6_sf_marshallOut_matrix16_real_T(void *chartInstanceVoid,
  void *c6_inData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  const mxArray *c6_mxArrayOutData;
  const mxArray *c6_y = NULL;
  real_T c6_u[16];
  int32_T c6_i;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_mxArrayOutData = NULL;
  c6_mxArrayOutData = NULL;
  for (c6_i = 0; c6_i < 16; c6_i++) {
    c6_u[c6_i] = (*(real_T (*)[16])c6_inData)[c6_i];
  }

  c6_y = NULL;
  sf_mex_assign(&c6_y, sf_mex_create("y", c6_u, 0, 0U, 1U, 0U, 1, 16), false);
  sf_mex_assign(&c6_mxArrayOutData, c6_y, false);
  return c6_mxArrayOutData;
}

static void c6_jb_emlrt_marshallIn(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, const mxArray *c6_u, const emlrtMsgIdentifier *c6_parentId,
  real_T c6_y[16])
{
  real_T c6_dv[16];
  int32_T c6_i;
  (void)chartInstance;
  sf_mex_import(c6_parentId, sf_mex_dup(c6_u), c6_dv, 1, 0, 0U, 1, 0U, 1, 16);
  for (c6_i = 0; c6_i < 16; c6_i++) {
    c6_y[c6_i] = c6_dv[c6_i];
  }

  sf_mex_destroy(&c6_u);
}

static void c6_sf_marshallIn_matrix16_real_T(void *chartInstanceVoid, const
  mxArray *c6_mxArrayInData, const char_T *c6_varName, void *c6_outData)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  emlrtMsgIdentifier c6_thisId;
  const mxArray *c6_b_CMEM_PMAX_COV;
  real_T c6_y[16];
  int32_T c6_i;
  const char_T *c6_identifier;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)chartInstanceVoid;
  c6_b_CMEM_PMAX_COV = sf_mex_dup(c6_mxArrayInData);
  c6_identifier = c6_varName;
  c6_thisId.fIdentifier = (const char_T *)c6_identifier;
  c6_thisId.fParent = NULL;
  c6_thisId.bParentIsCell = false;
  c6_jb_emlrt_marshallIn(chartInstance, sf_mex_dup(c6_b_CMEM_PMAX_COV),
    &c6_thisId, c6_y);
  sf_mex_destroy(&c6_b_CMEM_PMAX_COV);
  for (c6_i = 0; c6_i < 16; c6_i++) {
    (*(real_T (*)[16])c6_outData)[c6_i] = c6_y[c6_i];
  }

  sf_mex_destroy(&c6_mxArrayInData);
}

static void c6_chart_data_browse_helper(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, int32_T c6_ssIdNumber, const mxArray **c6_mxData, uint8_T
  *c6_isValueTooBig)
{
  real_T c6_dv[5000];
  real_T c6_dv9[700];
  real_T c6_dv2[600];
  real_T c6_dv7[110];
  real_T c6_dv3[83];
  real_T c6_dv8[40];
  real_T c6_dv5[22];
  real_T c6_dv1[21];
  real_T c6_dv4[10];
  real_T c6_dv6[4];
  real_T c6_d;
  real_T c6_d1;
  real_T c6_d10;
  real_T c6_d11;
  real_T c6_d12;
  real_T c6_d13;
  real_T c6_d14;
  real_T c6_d15;
  real_T c6_d16;
  real_T c6_d17;
  real_T c6_d18;
  real_T c6_d19;
  real_T c6_d2;
  real_T c6_d20;
  real_T c6_d21;
  real_T c6_d22;
  real_T c6_d23;
  real_T c6_d24;
  real_T c6_d25;
  real_T c6_d26;
  real_T c6_d3;
  real_T c6_d4;
  real_T c6_d5;
  real_T c6_d6;
  real_T c6_d7;
  real_T c6_d8;
  real_T c6_d9;
  int32_T c6_i;
  int32_T c6_i1;
  int32_T c6_i10;
  int32_T c6_i11;
  int32_T c6_i12;
  int32_T c6_i13;
  int32_T c6_i14;
  int32_T c6_i15;
  int32_T c6_i16;
  int32_T c6_i17;
  int32_T c6_i18;
  int32_T c6_i19;
  int32_T c6_i2;
  int32_T c6_i20;
  int32_T c6_i22;
  int32_T c6_i23;
  int32_T c6_i24;
  int32_T c6_i25;
  int32_T c6_i3;
  int32_T c6_i4;
  int32_T c6_i5;
  int32_T c6_i6;
  int32_T c6_i7;
  int32_T c6_i8;
  int32_T c6_i9;
  int8_T c6_i21;
  boolean_T c6_bv1[700];
  boolean_T c6_bv3[240];
  boolean_T c6_bv[100];
  boolean_T c6_bv2[12];
  boolean_T c6_b;
  boolean_T c6_b1;
  boolean_T c6_b2;
  boolean_T c6_b3;
  *c6_mxData = NULL;
  *c6_mxData = NULL;
  *c6_isValueTooBig = 0U;
  switch (c6_ssIdNumber) {
   case 183U:
    for (c6_i = 0; c6_i < 5000; c6_i++) {
      c6_dv[c6_i] = (*chartInstance->c6_IF_PARAMETER)[c6_i];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv, 0, 0U, 1U, 0U, 1,
      5000), false);
    break;

   case 234U:
    for (c6_i1 = 0; c6_i1 < 21; c6_i1++) {
      c6_dv1[c6_i1] = (*chartInstance->c6_IF_ENGINE_TYPE)[c6_i1];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv1, 0, 0U, 1U, 0U, 1,
      21), false);
    break;

   case 176U:
    for (c6_i2 = 0; c6_i2 < 600; c6_i2++) {
      c6_dv2[c6_i2] = (*chartInstance->c6_IF_MONITOR)[c6_i2];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv2, 0, 0U, 1U, 0U, 1,
      600), false);
    break;

   case 232U:
    for (c6_i3 = 0; c6_i3 < 83; c6_i3++) {
      c6_dv3[c6_i3] = (*chartInstance->c6_IF_ICP_MONITOR)[c6_i3];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv3, 0, 0U, 1U, 0U, 1,
      83), false);
    break;

   case 195U:
    c6_d = *chartInstance->c6_IF_ENGINE_SPEED;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 196U:
    c6_d1 = *chartInstance->c6_IF_ACTUAL_LOAD;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d1, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 184U:
    for (c6_i4 = 0; c6_i4 < 10; c6_i4++) {
      c6_dv4[c6_i4] = (*chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS)[c6_i4];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 185U:
    for (c6_i5 = 0; c6_i5 < 10; c6_i5++) {
      c6_dv4[c6_i5] = (*chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS)[c6_i5];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 186U:
    for (c6_i6 = 0; c6_i6 < 10; c6_i6++) {
      c6_dv4[c6_i6] = (*chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS)[c6_i6];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 200U:
    for (c6_i7 = 0; c6_i7 < 100; c6_i7++) {
      c6_bv[c6_i7] = (*chartInstance->c6_IF_STEP)[c6_i7];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_bv, 11, 0U, 1U, 0U, 1,
      100), false);
    break;

   case 207U:
    c6_d2 = *chartInstance->c6_IF_CA_PR_NOR;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d2, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 208U:
    c6_d3 = *chartInstance->c6_IF_CA_PR_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d3, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 209U:
    c6_d4 = *chartInstance->c6_IF_HT_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d4, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 210U:
    c6_d5 = *chartInstance->c6_IF_CA_TEMP_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d5, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 211U:
    c6_d6 = *chartInstance->c6_IF_IMEP_MEAN_VALUE;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d6, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 212U:
    c6_d7 = *chartInstance->c6_IF_PMAX_MEAN_VALUE;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d7, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 213U:
    c6_d8 = *chartInstance->c6_IF_EGT_MEAN;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d8, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 214U:
    c6_d9 = *chartInstance->c6_IF_EGT_MAX;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d9, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 215U:
    c6_d10 = *chartInstance->c6_IF_EGT_MIN;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d10, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 216U:
    c6_d11 = *chartInstance->c6_IF_EGT_MIN_MAX;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d11, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 217U:
    c6_d12 = *chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d12, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 218U:
    c6_d13 = *chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d13, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 219U:
    c6_d14 = *chartInstance->c6_IF_PILOT_FO_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d14, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 220U:
    c6_d15 = *chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d15, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 222U:
    c6_d16 = *chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d16, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 223U:
    c6_d17 = *chartInstance->c6_IF_LO_FILTER_DIFF_PR_A;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d17, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 224U:
    c6_d18 = *chartInstance->c6_IF_LO_FILTER_DIFF_PR_B;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d18, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 225U:
    for (c6_i8 = 0; c6_i8 < 22; c6_i8++) {
      c6_dv5[c6_i8] = (*chartInstance->c6_IF_GENSET_STATE)[c6_i8];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv5, 0, 0U, 1U, 0U, 1,
      22), false);
    break;

   case 228U:
    for (c6_i9 = 0; c6_i9 < 10; c6_i9++) {
      c6_dv4[c6_i9] = (*chartInstance->c6_IN_PILOT_IN_DU_OFFSET)[c6_i9];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 229U:
    for (c6_i10 = 0; c6_i10 < 10; c6_i10++) {
      c6_dv4[c6_i10] = (*chartInstance->c6_IN_PILOT_IN_T_OFFSET)[c6_i10];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 230U:
    for (c6_i11 = 0; c6_i11 < 10; c6_i11++) {
      c6_dv4[c6_i11] = (*chartInstance->c6_IN_SOGAV_IN_DU_OFFSET)[c6_i11];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 231U:
    for (c6_i12 = 0; c6_i12 < 4; c6_i12++) {
      c6_dv6[c6_i12] = (*chartInstance->c6_IN_ICP_AO)[c6_i12];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv6, 0, 0U, 1U, 0U, 1, 4),
                  false);
    break;

   case 233U:
    for (c6_i13 = 0; c6_i13 < 110; c6_i13++) {
      c6_dv7[c6_i13] = (*chartInstance->c6_IF_CYL_MONITOR)[c6_i13];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv7, 0, 0U, 1U, 0U, 1,
      110), false);
    break;

   case 235U:
    c6_d19 = *chartInstance->c6_IF_GAS_PR_SET_ABS;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d19, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 236U:
    c6_d20 = *chartInstance->c6_IF_GAS_PR_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d20, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 237U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      *chartInstance->c6_IF_ENGINE_TYPE_0, 0, 0U, 1U, 0U, 1, 17), false);
    break;

   case 238U:
    for (c6_i14 = 0; c6_i14 < 40; c6_i14++) {
      c6_dv8[c6_i14] = (*chartInstance->c6_IF_LAMDA)[c6_i14];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv8, 0, 0U, 1U, 0U, 1,
      40), false);
    break;

   case 240U:
    for (c6_i15 = 0; c6_i15 < 700; c6_i15++) {
      c6_bv1[c6_i15] = (*chartInstance->c6_IN_SF_EN)[c6_i15];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_bv1, 11, 0U, 1U, 0U, 1,
      700), false);
    break;

   case 241U:
    for (c6_i16 = 0; c6_i16 < 700; c6_i16++) {
      c6_dv9[c6_i16] = (*chartInstance->c6_IN_SF_T)[c6_i16];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv9, 0, 0U, 1U, 0U, 1,
      700), false);
    break;

   case 242U:
    for (c6_i17 = 0; c6_i17 < 700; c6_i17++) {
      c6_dv9[c6_i17] = (*chartInstance->c6_IN_SF_REF)[c6_i17];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv9, 0, 0U, 1U, 0U, 1,
      700), false);
    break;

   case 243U:
    for (c6_i18 = 0; c6_i18 < 12; c6_i18++) {
      c6_bv2[c6_i18] = (*chartInstance->c6_IN_POWERLINK_ST)[c6_i18];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_bv2, 11, 0U, 1U, 0U, 1,
      12), false);
    break;

   case 245U:
    for (c6_i19 = 0; c6_i19 < 240; c6_i19++) {
      c6_bv3[c6_i19] = (*chartInstance->c6_IF_EVENT)[c6_i19];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_bv3, 11, 0U, 1U, 0U, 1,
      240), false);
    break;

   case 246U:
    c6_d21 = *chartInstance->c6_IF_TE76X;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d21, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 249U:
    c6_d22 = *chartInstance->c6_IF_REF_SPEED;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d22, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 256U:
    c6_b = *chartInstance->c6_SYNC_ENABLE_LOP;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_b, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 257U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_uLeftSecForNextCyclicSlowTurn_address, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 258U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_uLeftMinForNextCyclicSlowTurn_address, 5, 0U, 0U, 0U, 0),
                  false);
    break;

   case 259U:
    c6_b1 = *chartInstance->c6_IF_COSMO_RESET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_b1, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 239U:
    c6_d23 = *chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d23, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 267U:
    c6_d24 = *chartInstance->c6_IF_POILOT_PREESE_VALVE_SET;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d24, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 268U:
    for (c6_i20 = 0; c6_i20 < 10; c6_i20++) {
      c6_dv4[c6_i20] = (*chartInstance->c6_IF_KNOCK_CON_ADJUST)[c6_i20];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 270U:
    c6_d25 = *chartInstance->c6_IF_PT62X;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d25, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 271U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_SF_MIN_CURR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 272U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_SF_MAX_CURR, 0, 0U, 0U, 0U, 0), false);
    break;

   case 277U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_INIT_IN_WG_MATRIX, 0, 0U, 0U, 0U, 0), false);
    break;

   case 308U:
    c6_b2 = *chartInstance->c6_SIG_INVERT;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_b2, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 312U:
    c6_b3 = *chartInstance->c6_IF_GAS_LEAKAGE_TEST;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_b3, 11, 0U, 0U, 0U, 0),
                  false);
    break;

   case 313U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_Ki_cor_fac_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 314U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_ABP_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 315U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_ABP_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 317U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_AFR_LOAD_STEP_PRESET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 318U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_AFR_LOAD_STEP_PRESET_MODIFIED_address, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 319U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_DIESEL_ACTUATOR_START_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 321U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_m_InitPIDGain_Kp_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 322U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_BACK_UP_POWER_IMEP_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 323U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 324U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_DIESEL_PRESET_RACK_PRE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 325U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_DIESEL_FUEL_INJECT_IN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 326U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_AFR_LOAD_STEP_CA_ON_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 327U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_SOC_DEV_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 328U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IMEP_MODIFIED_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 329U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      *chartInstance->c6_LT_CASCADE_DATA_address, 0, 0U, 1U, 0U, 1, 16), false);
    break;

   case 338U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_INIT_IMEP_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 350U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_f_CATempRef_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 351U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_PILOT_GLO_PMAX_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 353U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_PILOT_GLO_COC_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 354U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_GAS_DOI_BAL_OFFSET_MIN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 355U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_PILOT_INDI_SOC_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 356U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVA_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 357U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVA_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 358U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 359U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 360U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_DELAY_BY_CLOSE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 361U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_DELAY_BY_LO_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 362U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_BAL_P_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 363U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVA_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 364U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVA_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 365U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVC_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 366U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVC_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 367U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVA_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 368U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 369U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVA_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 370U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVC_SET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 371U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVC_DELAY_BY_CLOSE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 372U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EVC_DELAY_BY_LO_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 373U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_BAL_MAX_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 374U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_BAL_MIN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 375U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_BAL_P_GAS_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 376U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_IVC_BAL_P_DIESEL_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 389U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_EGT_SCATTER_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 390U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_DOI_MIN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 391U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_DOI_MAX_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 392U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_TIMING_MIN_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 393U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_TIMING_MAX_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 394U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_TIMING_PMAX_TARGET_address, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 395U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_TIMING_COC_TARGET_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 396U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_GLOBAL_TMING_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 397U:
    c6_i21 = *chartInstance->c6_LSELECT_CV50_TO_EFIP;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_i21, 2, 0U, 0U, 0U, 0),
                  false);
    break;

   case 398U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_GLOBAL_DURATION_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 399U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_GLOBAL_DURATION_ms_address, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 402U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &chartInstance->c6_data, 0,
      0U, 0U, 0U, 0), false);
    break;

   case 408U:
    for (c6_i22 = 0; c6_i22 < 10; c6_i22++) {
      c6_dv4[c6_i22] = (*chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS)[c6_i22];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 409U:
    for (c6_i23 = 0; c6_i23 < 10; c6_i23++) {
      c6_dv4[c6_i23] = (*chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS)[c6_i23];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 410U:
    for (c6_i24 = 0; c6_i24 < 10; c6_i24++) {
      c6_dv4[c6_i24] = (*chartInstance->c6_DIESEL_IN_DU_OFFSET)[c6_i24];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 412U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_DIESEL_INJECTION_RATE, 0, 0U, 0U, 0U, 0), false);
    break;

   case 413U:
    for (c6_i25 = 0; c6_i25 < 10; c6_i25++) {
      c6_dv4[c6_i25] = (*chartInstance->c6_DIESEL_IN_T_OFFSET)[c6_i25];
    }

    sf_mex_assign(c6_mxData, sf_mex_create("mxData", c6_dv4, 0, 0U, 1U, 0U, 1,
      10), false);
    break;

   case 415U:
    c6_d26 = *chartInstance->c6_EFIP_GLOBAL_TIMING_HFO;
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &c6_d26, 0, 0U, 0U, 0U, 0),
                  false);
    break;

   case 416U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_EFIP_TIMING_HFO_OFF_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 418U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData", &chartInstance->c6_data1, 0,
      0U, 0U, 0U, 0), false);
    break;

   case 419U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_FUEL_MODE_W_PID_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 420U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_CHANGEOVER_MODE_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 421U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      chartInstance->c6_LO_TEMP_ENG_address, 0, 0U, 0U, 0U, 0), false);
    break;

   case 261U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_OUT_PILOTINDU, 0, 0U, 0U, 0U, 0), false);
    break;

   case 262U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_IN_AI_SPEED, 0, 0U, 0U, 0U, 0), false);
    break;

   case 263U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_OUT_PILOTINDU1, 0, 0U, 0U, 0U, 0), false);
    break;

   case 264U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_IN_AI_SPEED1, 0, 0U, 0U, 0U, 0), false);
    break;

   case 265U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_OUT_PILOTINDU2, 0, 0U, 0U, 0U, 0), false);
    break;

   case 266U:
    sf_mex_assign(c6_mxData, sf_mex_create("mxData",
      &chartInstance->c6_IN_AI_SPEED2, 0, 0U, 0U, 0U, 0), false);
    break;
  }
}

static void c6_get_ABP_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 0, "ABP_DIESEL");
  }
}

static void c6_set_ABP_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 0, "ABP_DIESEL");
  }
}

static void c6_set_ABP_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 0, "ABP_DIESEL");
  }
}

static void c6_get_ABP_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_ABP_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 0, "ABP_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_ABP_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_ABP_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 0, "ABP_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_ABP_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 1, "ABP_GAS");
  }
}

static void c6_set_ABP_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 1, "ABP_GAS");
  }
}

static void c6_set_ABP_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_ABP_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 1, "ABP_GAS");
  }
}

static void c6_get_ABP_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_ABP_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 1, "ABP_GAS",
      c6_elementIndex);
  }
}

static void c6_set_ABP_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_ABP_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 1, "ABP_GAS",
      c6_elementIndex);
  }
}

static void c6_get_AFR_LOAD_STEP_CA_ON(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssReadFromDataStore_wrapper(chartInstance->S, 2, "AFR_LOAD_STEP_CA_ON");
  }
}

static void c6_set_AFR_LOAD_STEP_CA_ON_legacy(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStore_wrapper(chartInstance->S, 2, "AFR_LOAD_STEP_CA_ON");
  }
}

static void c6_set_AFR_LOAD_STEP_CA_ON(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 2,
      "AFR_LOAD_STEP_CA_ON");
  }
}

static void c6_get_AFR_LOAD_STEP_CA_ON_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 2,
      "AFR_LOAD_STEP_CA_ON", c6_elementIndex);
  }
}

static void c6_set_AFR_LOAD_STEP_CA_ON_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 2, "AFR_LOAD_STEP_CA_ON",
      c6_elementIndex);
  }
}

static void c6_get_AFR_LOAD_STEP_PRESET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 3, "AFR_LOAD_STEP_PRESET");
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 3, "AFR_LOAD_STEP_PRESET");
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 3,
      "AFR_LOAD_STEP_PRESET");
  }
}

static void c6_get_AFR_LOAD_STEP_PRESET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 3,
      "AFR_LOAD_STEP_PRESET", c6_elementIndex);
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 3,
      "AFR_LOAD_STEP_PRESET", c6_elementIndex);
  }
}

static void c6_get_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssReadFromDataStore_wrapper(chartInstance->S, 4,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStore_wrapper(chartInstance->S, 4,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 4,
      "AFR_LOAD_STEP_PRESET_MODIFIED");
  }
}

static void c6_get_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 4,
      "AFR_LOAD_STEP_PRESET_MODIFIED", c6_elementIndex);
  }
}

static void c6_set_AFR_LOAD_STEP_PRESET_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 4,
      "AFR_LOAD_STEP_PRESET_MODIFIED", c6_elementIndex);
  }
}

static void c6_get_BACK_UP_POWER_IMEP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP) {
    ssReadFromDataStore_wrapper(chartInstance->S, 5, "BACK_UP_POWER_IMEP");
  }
}

static void c6_set_BACK_UP_POWER_IMEP_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP) {
    ssWriteToDataStore_wrapper(chartInstance->S, 5, "BACK_UP_POWER_IMEP");
  }
}

static void c6_set_BACK_UP_POWER_IMEP(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 5,
      "BACK_UP_POWER_IMEP");
  }
}

static void c6_get_BACK_UP_POWER_IMEP_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 5, "BACK_UP_POWER_IMEP",
      c6_elementIndex);
  }
}

static void c6_set_BACK_UP_POWER_IMEP_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 5, "BACK_UP_POWER_IMEP",
      c6_elementIndex);
  }
}

static void c6_get_CHANGEOVER_MODE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_CHANGEOVER_MODE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 6, "CHANGEOVER_MODE");
  }
}

static void c6_set_CHANGEOVER_MODE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_CHANGEOVER_MODE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 6, "CHANGEOVER_MODE");
  }
}

static void c6_set_CHANGEOVER_MODE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_CHANGEOVER_MODE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 6, "CHANGEOVER_MODE");
  }
}

static void c6_get_CHANGEOVER_MODE_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_CHANGEOVER_MODE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 6, "CHANGEOVER_MODE",
      c6_elementIndex);
  }
}

static void c6_set_CHANGEOVER_MODE_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_CHANGEOVER_MODE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 6, "CHANGEOVER_MODE",
      c6_elementIndex);
  }
}

static void c6_get_DIESEL_ACTUATOR_START(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START) {
    ssReadFromDataStore_wrapper(chartInstance->S, 7, "DIESEL_ACTUATOR_START");
  }
}

static void c6_set_DIESEL_ACTUATOR_START_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStore_wrapper(chartInstance->S, 7, "DIESEL_ACTUATOR_START");
  }
}

static void c6_set_DIESEL_ACTUATOR_START(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 7,
      "DIESEL_ACTUATOR_START");
  }
}

static void c6_get_DIESEL_ACTUATOR_START_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 7,
      "DIESEL_ACTUATOR_START", c6_elementIndex);
  }
}

static void c6_set_DIESEL_ACTUATOR_START_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 7,
      "DIESEL_ACTUATOR_START", c6_elementIndex);
  }
}

static void c6_get_DIESEL_FUEL_INJECT_IN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 8, "DIESEL_FUEL_INJECT_IN");
  }
}

static void c6_set_DIESEL_FUEL_INJECT_IN_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 8, "DIESEL_FUEL_INJECT_IN");
  }
}

static void c6_set_DIESEL_FUEL_INJECT_IN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 8,
      "DIESEL_FUEL_INJECT_IN");
  }
}

static void c6_get_DIESEL_FUEL_INJECT_IN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 8,
      "DIESEL_FUEL_INJECT_IN", c6_elementIndex);
  }
}

static void c6_set_DIESEL_FUEL_INJECT_IN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 8,
      "DIESEL_FUEL_INJECT_IN", c6_elementIndex);
  }
}

static void c6_get_DIESEL_PRESET_RACK_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED) {
    ssReadFromDataStore_wrapper(chartInstance->S, 9,
      "DIESEL_PRESET_RACK_MODIFIED");
  }
}

static void c6_set_DIESEL_PRESET_RACK_MODIFIED_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED) {
    ssWriteToDataStore_wrapper(chartInstance->S, 9,
      "DIESEL_PRESET_RACK_MODIFIED");
  }
}

static void c6_set_DIESEL_PRESET_RACK_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 9,
      "DIESEL_PRESET_RACK_MODIFIED");
  }
}

static void c6_get_DIESEL_PRESET_RACK_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 9,
      "DIESEL_PRESET_RACK_MODIFIED", c6_elementIndex);
  }
}

static void c6_set_DIESEL_PRESET_RACK_MODIFIED_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 9,
      "DIESEL_PRESET_RACK_MODIFIED", c6_elementIndex);
  }
}

static void c6_get_DIESEL_PRESET_RACK_PRE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 10, "DIESEL_PRESET_RACK_PRE");
  }
}

static void c6_set_DIESEL_PRESET_RACK_PRE_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 10, "DIESEL_PRESET_RACK_PRE");
  }
}

static void c6_set_DIESEL_PRESET_RACK_PRE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 10,
      "DIESEL_PRESET_RACK_PRE");
  }
}

static void c6_get_DIESEL_PRESET_RACK_PRE_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 10,
      "DIESEL_PRESET_RACK_PRE", c6_elementIndex);
  }
}

static void c6_set_DIESEL_PRESET_RACK_PRE_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 10,
      "DIESEL_PRESET_RACK_PRE", c6_elementIndex);
  }
}

static void c6_get_EFIP_DOI_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MAX) {
    ssReadFromDataStore_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX");
  }
}

static void c6_set_EFIP_DOI_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MAX) {
    ssWriteToDataStore_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX");
  }
}

static void c6_set_EFIP_DOI_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MAX) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX");
  }
}

static void c6_get_EFIP_DOI_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MAX) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_DOI_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MAX) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_DOI_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MIN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN");
  }
}

static void c6_set_EFIP_DOI_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MIN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN");
  }
}

static void c6_set_EFIP_DOI_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MIN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN");
  }
}

static void c6_get_EFIP_DOI_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MIN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_DOI_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_DOI_MIN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_EGT_SCATTER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER) {
    ssReadFromDataStore_wrapper(chartInstance->S, 13, "EFIP_EGT_SCATTER");
  }
}

static void c6_set_EFIP_EGT_SCATTER_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER) {
    ssWriteToDataStore_wrapper(chartInstance->S, 13, "EFIP_EGT_SCATTER");
  }
}

static void c6_set_EFIP_EGT_SCATTER(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 13,
      "EFIP_EGT_SCATTER");
  }
}

static void c6_get_EFIP_EGT_SCATTER_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 13, "EFIP_EGT_SCATTER",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_EGT_SCATTER_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 13, "EFIP_EGT_SCATTER",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_GLOBAL_DURATION(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION) {
    ssReadFromDataStore_wrapper(chartInstance->S, 14, "EFIP_GLOBAL_DURATION");
  }
}

static void c6_set_EFIP_GLOBAL_DURATION_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION) {
    ssWriteToDataStore_wrapper(chartInstance->S, 14, "EFIP_GLOBAL_DURATION");
  }
}

static void c6_set_EFIP_GLOBAL_DURATION(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 14,
      "EFIP_GLOBAL_DURATION");
  }
}

static void c6_get_EFIP_GLOBAL_DURATION_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 14,
      "EFIP_GLOBAL_DURATION", c6_elementIndex);
  }
}

static void c6_set_EFIP_GLOBAL_DURATION_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 14,
      "EFIP_GLOBAL_DURATION", c6_elementIndex);
  }
}

static void c6_get_EFIP_GLOBAL_DURATION_ms(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms) {
    ssReadFromDataStore_wrapper(chartInstance->S, 15, "EFIP_GLOBAL_DURATION_ms");
  }
}

static void c6_set_EFIP_GLOBAL_DURATION_ms_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms) {
    ssWriteToDataStore_wrapper(chartInstance->S, 15, "EFIP_GLOBAL_DURATION_ms");
  }
}

static void c6_set_EFIP_GLOBAL_DURATION_ms(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 15,
      "EFIP_GLOBAL_DURATION_ms");
  }
}

static void c6_get_EFIP_GLOBAL_DURATION_ms_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 15,
      "EFIP_GLOBAL_DURATION_ms", c6_elementIndex);
  }
}

static void c6_set_EFIP_GLOBAL_DURATION_ms_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 15,
      "EFIP_GLOBAL_DURATION_ms", c6_elementIndex);
  }
}

static void c6_get_EFIP_GLOBAL_TMING(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING) {
    ssReadFromDataStore_wrapper(chartInstance->S, 16, "EFIP_GLOBAL_TMING");
  }
}

static void c6_set_EFIP_GLOBAL_TMING_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING) {
    ssWriteToDataStore_wrapper(chartInstance->S, 16, "EFIP_GLOBAL_TMING");
  }
}

static void c6_set_EFIP_GLOBAL_TMING(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 16,
      "EFIP_GLOBAL_TMING");
  }
}

static void c6_get_EFIP_GLOBAL_TMING_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 16, "EFIP_GLOBAL_TMING",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_GLOBAL_TMING_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 16, "EFIP_GLOBAL_TMING",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_TIMING_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 17, "EFIP_TIMING_COC_TARGET");
  }
}

static void c6_set_EFIP_TIMING_COC_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 17, "EFIP_TIMING_COC_TARGET");
  }
}

static void c6_set_EFIP_TIMING_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 17,
      "EFIP_TIMING_COC_TARGET");
  }
}

static void c6_get_EFIP_TIMING_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 17,
      "EFIP_TIMING_COC_TARGET", c6_elementIndex);
  }
}

static void c6_set_EFIP_TIMING_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 17,
      "EFIP_TIMING_COC_TARGET", c6_elementIndex);
  }
}

static void c6_get_EFIP_TIMING_HFO_OFF(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF) {
    ssReadFromDataStore_wrapper(chartInstance->S, 18, "EFIP_TIMING_HFO_OFF");
  }
}

static void c6_set_EFIP_TIMING_HFO_OFF_legacy(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF) {
    ssWriteToDataStore_wrapper(chartInstance->S, 18, "EFIP_TIMING_HFO_OFF");
  }
}

static void c6_set_EFIP_TIMING_HFO_OFF(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 18,
      "EFIP_TIMING_HFO_OFF");
  }
}

static void c6_get_EFIP_TIMING_HFO_OFF_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 18,
      "EFIP_TIMING_HFO_OFF", c6_elementIndex);
  }
}

static void c6_set_EFIP_TIMING_HFO_OFF_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 18,
      "EFIP_TIMING_HFO_OFF", c6_elementIndex);
  }
}

static void c6_get_EFIP_TIMING_MAX(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MAX) {
    ssReadFromDataStore_wrapper(chartInstance->S, 19, "EFIP_TIMING_MAX");
  }
}

static void c6_set_EFIP_TIMING_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MAX) {
    ssWriteToDataStore_wrapper(chartInstance->S, 19, "EFIP_TIMING_MAX");
  }
}

static void c6_set_EFIP_TIMING_MAX(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MAX) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 19, "EFIP_TIMING_MAX");
  }
}

static void c6_get_EFIP_TIMING_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MAX) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 19, "EFIP_TIMING_MAX",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_TIMING_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MAX) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 19, "EFIP_TIMING_MAX",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_TIMING_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MIN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 20, "EFIP_TIMING_MIN");
  }
}

static void c6_set_EFIP_TIMING_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MIN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 20, "EFIP_TIMING_MIN");
  }
}

static void c6_set_EFIP_TIMING_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MIN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 20, "EFIP_TIMING_MIN");
  }
}

static void c6_get_EFIP_TIMING_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MIN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 20, "EFIP_TIMING_MIN",
      c6_elementIndex);
  }
}

static void c6_set_EFIP_TIMING_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_MIN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 20, "EFIP_TIMING_MIN",
      c6_elementIndex);
  }
}

static void c6_get_EFIP_TIMING_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 21, "EFIP_TIMING_PMAX_TARGET");
  }
}

static void c6_set_EFIP_TIMING_PMAX_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 21, "EFIP_TIMING_PMAX_TARGET");
  }
}

static void c6_set_EFIP_TIMING_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 21,
      "EFIP_TIMING_PMAX_TARGET");
  }
}

static void c6_get_EFIP_TIMING_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 21,
      "EFIP_TIMING_PMAX_TARGET", c6_elementIndex);
  }
}

static void c6_set_EFIP_TIMING_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 21,
      "EFIP_TIMING_PMAX_TARGET", c6_elementIndex);
  }
}

static void c6_get_EVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 22, "EVA_DIESEL");
  }
}

static void c6_set_EVA_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 22, "EVA_DIESEL");
  }
}

static void c6_set_EVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 22, "EVA_DIESEL");
  }
}

static void c6_get_EVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 22, "EVA_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_EVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 22, "EVA_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_EVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 23, "EVA_GAS");
  }
}

static void c6_set_EVA_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 23, "EVA_GAS");
  }
}

static void c6_set_EVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 23, "EVA_GAS");
  }
}

static void c6_get_EVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 23, "EVA_GAS",
      c6_elementIndex);
  }
}

static void c6_set_EVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 23, "EVA_GAS",
      c6_elementIndex);
  }
}

static void c6_get_EVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 24, "EVA_SET");
  }
}

static void c6_set_EVA_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 24, "EVA_SET");
  }
}

static void c6_set_EVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVA_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 24, "EVA_SET");
  }
}

static void c6_get_EVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 24, "EVA_SET",
      c6_elementIndex);
  }
}

static void c6_set_EVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVA_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 24, "EVA_SET",
      c6_elementIndex);
  }
}

static void c6_get_EVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 25, "EVC_DELAY_BY_CLOSE");
  }
}

static void c6_set_EVC_DELAY_BY_CLOSE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 25, "EVC_DELAY_BY_CLOSE");
  }
}

static void c6_set_EVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 25,
      "EVC_DELAY_BY_CLOSE");
  }
}

static void c6_get_EVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 25,
      "EVC_DELAY_BY_CLOSE", c6_elementIndex);
  }
}

static void c6_set_EVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 25, "EVC_DELAY_BY_CLOSE",
      c6_elementIndex);
  }
}

static void c6_get_EVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO) {
    ssReadFromDataStore_wrapper(chartInstance->S, 26, "EVC_DELAY_BY_LO");
  }
}

static void c6_set_EVC_DELAY_BY_LO_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStore_wrapper(chartInstance->S, 26, "EVC_DELAY_BY_LO");
  }
}

static void c6_set_EVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 26, "EVC_DELAY_BY_LO");
  }
}

static void c6_get_EVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 26, "EVC_DELAY_BY_LO",
      c6_elementIndex);
  }
}

static void c6_set_EVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 26, "EVC_DELAY_BY_LO",
      c6_elementIndex);
  }
}

static void c6_get_EVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 27, "EVC_DIESEL");
  }
}

static void c6_set_EVC_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 27, "EVC_DIESEL");
  }
}

static void c6_set_EVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 27, "EVC_DIESEL");
  }
}

static void c6_get_EVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 27, "EVC_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_EVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 27, "EVC_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_EVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 28, "EVC_GAS");
  }
}

static void c6_set_EVC_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 28, "EVC_GAS");
  }
}

static void c6_set_EVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 28, "EVC_GAS");
  }
}

static void c6_get_EVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 28, "EVC_GAS",
      c6_elementIndex);
  }
}

static void c6_set_EVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 28, "EVC_GAS",
      c6_elementIndex);
  }
}

static void c6_get_EVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 29, "EVC_SET");
  }
}

static void c6_set_EVC_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 29, "EVC_SET");
  }
}

static void c6_set_EVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_EVC_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 29, "EVC_SET");
  }
}

static void c6_get_EVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 29, "EVC_SET",
      c6_elementIndex);
  }
}

static void c6_set_EVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_EVC_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 29, "EVC_SET",
      c6_elementIndex);
  }
}

static void c6_get_FUEL_MODE_W_PID(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_FUEL_MODE_W_PID) {
    ssReadFromDataStore_wrapper(chartInstance->S, 30, "FUEL_MODE_W_PID");
  }
}

static void c6_set_FUEL_MODE_W_PID_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_FUEL_MODE_W_PID) {
    ssWriteToDataStore_wrapper(chartInstance->S, 30, "FUEL_MODE_W_PID");
  }
}

static void c6_set_FUEL_MODE_W_PID(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_FUEL_MODE_W_PID) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 30, "FUEL_MODE_W_PID");
  }
}

static void c6_get_FUEL_MODE_W_PID_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_FUEL_MODE_W_PID) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 30, "FUEL_MODE_W_PID",
      c6_elementIndex);
  }
}

static void c6_set_FUEL_MODE_W_PID_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_FUEL_MODE_W_PID) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 30, "FUEL_MODE_W_PID",
      c6_elementIndex);
  }
}

static void c6_get_GAS_DOI_BAL_OFFSET_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 31, "GAS_DOI_BAL_OFFSET_MIN");
  }
}

static void c6_set_GAS_DOI_BAL_OFFSET_MIN_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 31, "GAS_DOI_BAL_OFFSET_MIN");
  }
}

static void c6_set_GAS_DOI_BAL_OFFSET_MIN(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 31,
      "GAS_DOI_BAL_OFFSET_MIN");
  }
}

static void c6_get_GAS_DOI_BAL_OFFSET_MIN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 31,
      "GAS_DOI_BAL_OFFSET_MIN", c6_elementIndex);
  }
}

static void c6_set_GAS_DOI_BAL_OFFSET_MIN_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 31,
      "GAS_DOI_BAL_OFFSET_MIN", c6_elementIndex);
  }
}

static void c6_get_IMEP_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IMEP_MODIFIED) {
    ssReadFromDataStore_wrapper(chartInstance->S, 32, "IMEP_MODIFIED");
  }
}

static void c6_set_IMEP_MODIFIED_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStore_wrapper(chartInstance->S, 32, "IMEP_MODIFIED");
  }
}

static void c6_set_IMEP_MODIFIED(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 32, "IMEP_MODIFIED");
  }
}

static void c6_get_IMEP_MODIFIED_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IMEP_MODIFIED) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 32, "IMEP_MODIFIED",
      c6_elementIndex);
  }
}

static void c6_set_IMEP_MODIFIED_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IMEP_MODIFIED) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 32, "IMEP_MODIFIED",
      c6_elementIndex);
  }
}

static void c6_get_INIT_IMEP(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_INIT_IMEP) {
    ssReadFromDataStore_wrapper(chartInstance->S, 33, "INIT_IMEP");
  }
}

static void c6_set_INIT_IMEP_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_INIT_IMEP) {
    ssWriteToDataStore_wrapper(chartInstance->S, 33, "INIT_IMEP");
  }
}

static void c6_set_INIT_IMEP(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_INIT_IMEP) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 33, "INIT_IMEP");
  }
}

static void c6_get_INIT_IMEP_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_INIT_IMEP) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 33, "INIT_IMEP",
      c6_elementIndex);
  }
}

static void c6_set_INIT_IMEP_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_INIT_IMEP) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 33, "INIT_IMEP",
      c6_elementIndex);
  }
}

static void c6_get_IVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 34, "IVA_DIESEL");
  }
}

static void c6_set_IVA_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 34, "IVA_DIESEL");
  }
}

static void c6_set_IVA_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 34, "IVA_DIESEL");
  }
}

static void c6_get_IVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 34, "IVA_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_IVA_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 34, "IVA_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_IVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 35, "IVA_GAS");
  }
}

static void c6_set_IVA_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 35, "IVA_GAS");
  }
}

static void c6_set_IVA_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 35, "IVA_GAS");
  }
}

static void c6_get_IVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 35, "IVA_GAS",
      c6_elementIndex);
  }
}

static void c6_set_IVA_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 35, "IVA_GAS",
      c6_elementIndex);
  }
}

static void c6_get_IVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 36, "IVA_SET");
  }
}

static void c6_set_IVA_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 36, "IVA_SET");
  }
}

static void c6_set_IVA_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVA_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 36, "IVA_SET");
  }
}

static void c6_get_IVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 36, "IVA_SET",
      c6_elementIndex);
  }
}

static void c6_set_IVA_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVA_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 36, "IVA_SET",
      c6_elementIndex);
  }
}

static void c6_get_IVC_BAL_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MAX) {
    ssReadFromDataStore_wrapper(chartInstance->S, 37, "IVC_BAL_MAX");
  }
}

static void c6_set_IVC_BAL_MAX_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStore_wrapper(chartInstance->S, 37, "IVC_BAL_MAX");
  }
}

static void c6_set_IVC_BAL_MAX(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 37, "IVC_BAL_MAX");
  }
}

static void c6_get_IVC_BAL_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MAX) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 37, "IVC_BAL_MAX",
      c6_elementIndex);
  }
}

static void c6_set_IVC_BAL_MAX_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MAX) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 37, "IVC_BAL_MAX",
      c6_elementIndex);
  }
}

static void c6_get_IVC_BAL_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MIN) {
    ssReadFromDataStore_wrapper(chartInstance->S, 38, "IVC_BAL_MIN");
  }
}

static void c6_set_IVC_BAL_MIN_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStore_wrapper(chartInstance->S, 38, "IVC_BAL_MIN");
  }
}

static void c6_set_IVC_BAL_MIN(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 38, "IVC_BAL_MIN");
  }
}

static void c6_get_IVC_BAL_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MIN) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 38, "IVC_BAL_MIN",
      c6_elementIndex);
  }
}

static void c6_set_IVC_BAL_MIN_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_MIN) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 38, "IVC_BAL_MIN",
      c6_elementIndex);
  }
}

static void c6_get_IVC_BAL_P_DIESEL(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 39, "IVC_BAL_P_DIESEL");
  }
}

static void c6_set_IVC_BAL_P_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 39, "IVC_BAL_P_DIESEL");
  }
}

static void c6_set_IVC_BAL_P_DIESEL(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 39,
      "IVC_BAL_P_DIESEL");
  }
}

static void c6_get_IVC_BAL_P_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 39, "IVC_BAL_P_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_IVC_BAL_P_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 39, "IVC_BAL_P_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_IVC_BAL_P_GAS(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 40, "IVC_BAL_P_GAS");
  }
}

static void c6_set_IVC_BAL_P_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 40, "IVC_BAL_P_GAS");
  }
}

static void c6_set_IVC_BAL_P_GAS(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 40, "IVC_BAL_P_GAS");
  }
}

static void c6_get_IVC_BAL_P_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 40, "IVC_BAL_P_GAS",
      c6_elementIndex);
  }
}

static void c6_set_IVC_BAL_P_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 40, "IVC_BAL_P_GAS",
      c6_elementIndex);
  }
}

static void c6_get_IVC_BAL_P_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 41, "IVC_BAL_P_TARGET");
  }
}

static void c6_set_IVC_BAL_P_TARGET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 41, "IVC_BAL_P_TARGET");
  }
}

static void c6_set_IVC_BAL_P_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 41,
      "IVC_BAL_P_TARGET");
  }
}

static void c6_get_IVC_BAL_P_TARGET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 41, "IVC_BAL_P_TARGET",
      c6_elementIndex);
  }
}

static void c6_set_IVC_BAL_P_TARGET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 41, "IVC_BAL_P_TARGET",
      c6_elementIndex);
  }
}

static void c6_get_IVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssReadFromDataStore_wrapper(chartInstance->S, 42, "IVC_DELAY_BY_CLOSE");
  }
}

static void c6_set_IVC_DELAY_BY_CLOSE_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStore_wrapper(chartInstance->S, 42, "IVC_DELAY_BY_CLOSE");
  }
}

static void c6_set_IVC_DELAY_BY_CLOSE(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 42,
      "IVC_DELAY_BY_CLOSE");
  }
}

static void c6_get_IVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 42,
      "IVC_DELAY_BY_CLOSE", c6_elementIndex);
  }
}

static void c6_set_IVC_DELAY_BY_CLOSE_element(SFc6_ECU_baseline_SInstanceStruct *
  chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 42, "IVC_DELAY_BY_CLOSE",
      c6_elementIndex);
  }
}

static void c6_get_IVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO) {
    ssReadFromDataStore_wrapper(chartInstance->S, 43, "IVC_DELAY_BY_LO");
  }
}

static void c6_set_IVC_DELAY_BY_LO_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStore_wrapper(chartInstance->S, 43, "IVC_DELAY_BY_LO");
  }
}

static void c6_set_IVC_DELAY_BY_LO(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 43, "IVC_DELAY_BY_LO");
  }
}

static void c6_get_IVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 43, "IVC_DELAY_BY_LO",
      c6_elementIndex);
  }
}

static void c6_set_IVC_DELAY_BY_LO_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 43, "IVC_DELAY_BY_LO",
      c6_elementIndex);
  }
}

static void c6_get_IVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DIESEL) {
    ssReadFromDataStore_wrapper(chartInstance->S, 44, "IVC_DIESEL");
  }
}

static void c6_set_IVC_DIESEL_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DIESEL) {
    ssWriteToDataStore_wrapper(chartInstance->S, 44, "IVC_DIESEL");
  }
}

static void c6_set_IVC_DIESEL(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_DIESEL) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 44, "IVC_DIESEL");
  }
}

static void c6_get_IVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DIESEL) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 44, "IVC_DIESEL",
      c6_elementIndex);
  }
}

static void c6_set_IVC_DIESEL_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_DIESEL) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 44, "IVC_DIESEL",
      c6_elementIndex);
  }
}

static void c6_get_IVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_GAS) {
    ssReadFromDataStore_wrapper(chartInstance->S, 45, "IVC_GAS");
  }
}

static void c6_set_IVC_GAS_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_GAS) {
    ssWriteToDataStore_wrapper(chartInstance->S, 45, "IVC_GAS");
  }
}

static void c6_set_IVC_GAS(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_GAS) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 45, "IVC_GAS");
  }
}

static void c6_get_IVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_GAS) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 45, "IVC_GAS",
      c6_elementIndex);
  }
}

static void c6_set_IVC_GAS_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_GAS) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 45, "IVC_GAS",
      c6_elementIndex);
  }
}

static void c6_get_IVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_SET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 46, "IVC_SET");
  }
}

static void c6_set_IVC_SET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_SET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 46, "IVC_SET");
  }
}

static void c6_set_IVC_SET(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_IVC_SET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 46, "IVC_SET");
  }
}

static void c6_get_IVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_SET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 46, "IVC_SET",
      c6_elementIndex);
  }
}

static void c6_set_IVC_SET_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_IVC_SET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 46, "IVC_SET",
      c6_elementIndex);
  }
}

static void c6_get_Ki_cor_fac(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_Ki_cor_fac) {
    ssReadFromDataStore_wrapper(chartInstance->S, 47, "Ki_cor_fac");
  }
}

static void c6_set_Ki_cor_fac_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStore_wrapper(chartInstance->S, 47, "Ki_cor_fac");
  }
}

static void c6_set_Ki_cor_fac(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 47, "Ki_cor_fac");
  }
}

static void c6_get_Ki_cor_fac_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_Ki_cor_fac) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 47, "Ki_cor_fac",
      c6_elementIndex);
  }
}

static void c6_set_Ki_cor_fac_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_Ki_cor_fac) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 47, "Ki_cor_fac",
      c6_elementIndex);
  }
}

static void c6_get_LO_TEMP_ENG(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LO_TEMP_ENG) {
    ssReadFromDataStore_wrapper(chartInstance->S, 48, "LO_TEMP_ENG");
  }
}

static void c6_set_LO_TEMP_ENG_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LO_TEMP_ENG) {
    ssWriteToDataStore_wrapper(chartInstance->S, 48, "LO_TEMP_ENG");
  }
}

static void c6_set_LO_TEMP_ENG(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LO_TEMP_ENG) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 48, "LO_TEMP_ENG");
  }
}

static void c6_get_LO_TEMP_ENG_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_LO_TEMP_ENG) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 48, "LO_TEMP_ENG",
      c6_elementIndex);
  }
}

static void c6_set_LO_TEMP_ENG_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_LO_TEMP_ENG) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 48, "LO_TEMP_ENG",
      c6_elementIndex);
  }
}

static void c6_get_LT_CASCADE_DATA(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LT_CASCADE_DATA) {
    ssReadFromDataStore_wrapper(chartInstance->S, 49, "LT_CASCADE_DATA");
  }
}

static void c6_set_LT_CASCADE_DATA_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LT_CASCADE_DATA) {
    ssWriteToDataStore_wrapper(chartInstance->S, 49, "LT_CASCADE_DATA");
  }
}

static void c6_set_LT_CASCADE_DATA(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_LT_CASCADE_DATA) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 49, "LT_CASCADE_DATA");
  }
}

static void c6_get_LT_CASCADE_DATA_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_LT_CASCADE_DATA) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 49, "LT_CASCADE_DATA",
      c6_elementIndex);
  }
}

static void c6_set_LT_CASCADE_DATA_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_LT_CASCADE_DATA) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 49, "LT_CASCADE_DATA",
      c6_elementIndex);
  }
}

static void c6_get_PILOT_GLO_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 50, "PILOT_GLO_COC_TARGET");
  }
}

static void c6_set_PILOT_GLO_COC_TARGET_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 50, "PILOT_GLO_COC_TARGET");
  }
}

static void c6_set_PILOT_GLO_COC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 50,
      "PILOT_GLO_COC_TARGET");
  }
}

static void c6_get_PILOT_GLO_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 50,
      "PILOT_GLO_COC_TARGET", c6_elementIndex);
  }
}

static void c6_set_PILOT_GLO_COC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 50,
      "PILOT_GLO_COC_TARGET", c6_elementIndex);
  }
}

static void c6_get_PILOT_GLO_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 51, "PILOT_GLO_PMAX_TARGET");
  }
}

static void c6_set_PILOT_GLO_PMAX_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 51, "PILOT_GLO_PMAX_TARGET");
  }
}

static void c6_set_PILOT_GLO_PMAX_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 51,
      "PILOT_GLO_PMAX_TARGET");
  }
}

static void c6_get_PILOT_GLO_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 51,
      "PILOT_GLO_PMAX_TARGET", c6_elementIndex);
  }
}

static void c6_set_PILOT_GLO_PMAX_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 51,
      "PILOT_GLO_PMAX_TARGET", c6_elementIndex);
  }
}

static void c6_get_PILOT_INDI_SOC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET) {
    ssReadFromDataStore_wrapper(chartInstance->S, 52, "PILOT_INDI_SOC_TARGET");
  }
}

static void c6_set_PILOT_INDI_SOC_TARGET_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET) {
    ssWriteToDataStore_wrapper(chartInstance->S, 52, "PILOT_INDI_SOC_TARGET");
  }
}

static void c6_set_PILOT_INDI_SOC_TARGET(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 52,
      "PILOT_INDI_SOC_TARGET");
  }
}

static void c6_get_PILOT_INDI_SOC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 52,
      "PILOT_INDI_SOC_TARGET", c6_elementIndex);
  }
}

static void c6_set_PILOT_INDI_SOC_TARGET_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 52,
      "PILOT_INDI_SOC_TARGET", c6_elementIndex);
  }
}

static void c6_get_SOC_DEV(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_SOC_DEV) {
    ssReadFromDataStore_wrapper(chartInstance->S, 53, "SOC_DEV");
  }
}

static void c6_set_SOC_DEV_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_SOC_DEV) {
    ssWriteToDataStore_wrapper(chartInstance->S, 53, "SOC_DEV");
  }
}

static void c6_set_SOC_DEV(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_SOC_DEV) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 53, "SOC_DEV");
  }
}

static void c6_get_SOC_DEV_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_SOC_DEV) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 53, "SOC_DEV",
      c6_elementIndex);
  }
}

static void c6_set_SOC_DEV_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_SOC_DEV) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 53, "SOC_DEV",
      c6_elementIndex);
  }
}

static void c6_get_f_CATempRef(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_f_CATempRef) {
    ssReadFromDataStore_wrapper(chartInstance->S, 54, "f_CATempRef");
  }
}

static void c6_set_f_CATempRef_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_f_CATempRef) {
    ssWriteToDataStore_wrapper(chartInstance->S, 54, "f_CATempRef");
  }
}

static void c6_set_f_CATempRef(SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_f_CATempRef) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 54, "f_CATempRef");
  }
}

static void c6_get_f_CATempRef_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_f_CATempRef) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 54, "f_CATempRef",
      c6_elementIndex);
  }
}

static void c6_set_f_CATempRef_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_f_CATempRef) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 54, "f_CATempRef",
      c6_elementIndex);
  }
}

static void c6_get_m_InitPIDGain_Kp(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_m_InitPIDGain_Kp) {
    ssReadFromDataStore_wrapper(chartInstance->S, 55, "m_InitPIDGain_Kp");
  }
}

static void c6_set_m_InitPIDGain_Kp_legacy(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_m_InitPIDGain_Kp) {
    ssWriteToDataStore_wrapper(chartInstance->S, 55, "m_InitPIDGain_Kp");
  }
}

static void c6_set_m_InitPIDGain_Kp(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  if (chartInstance->c6_dsmdiag_m_InitPIDGain_Kp) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 55,
      "m_InitPIDGain_Kp");
  }
}

static void c6_get_m_InitPIDGain_Kp_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_m_InitPIDGain_Kp) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 55, "m_InitPIDGain_Kp",
      c6_elementIndex);
  }
}

static void c6_set_m_InitPIDGain_Kp_element(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_m_InitPIDGain_Kp) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 55, "m_InitPIDGain_Kp",
      c6_elementIndex);
  }
}

static void c6_get_uLeftMinForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn) {
    ssReadFromDataStore_wrapper(chartInstance->S, 56,
      "uLeftMinForNextCyclicSlowTurn");
  }
}

static void c6_set_uLeftMinForNextCyclicSlowTurn_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn) {
    ssWriteToDataStore_wrapper(chartInstance->S, 56,
      "uLeftMinForNextCyclicSlowTurn");
  }
}

static void c6_set_uLeftMinForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 56,
      "uLeftMinForNextCyclicSlowTurn");
  }
}

static void c6_get_uLeftMinForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 56,
      "uLeftMinForNextCyclicSlowTurn", c6_elementIndex);
  }
}

static void c6_set_uLeftMinForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 56,
      "uLeftMinForNextCyclicSlowTurn", c6_elementIndex);
  }
}

static void c6_get_uLeftSecForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn) {
    ssReadFromDataStore_wrapper(chartInstance->S, 57,
      "uLeftSecForNextCyclicSlowTurn");
  }
}

static void c6_set_uLeftSecForNextCyclicSlowTurn_legacy
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn) {
    ssWriteToDataStore_wrapper(chartInstance->S, 57,
      "uLeftSecForNextCyclicSlowTurn");
  }
}

static void c6_set_uLeftSecForNextCyclicSlowTurn
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance)
{
  if (chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn) {
    ssWriteToDataStoreAndLogToDI_wrapper(chartInstance->S, 57,
      "uLeftSecForNextCyclicSlowTurn");
  }
}

static void c6_get_uLeftSecForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn) {
    ssReadFromDataStoreElement_wrapper(chartInstance->S, 57,
      "uLeftSecForNextCyclicSlowTurn", c6_elementIndex);
  }
}

static void c6_set_uLeftSecForNextCyclicSlowTurn_element
  (SFc6_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c6_elementIndex)
{
  if (chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn) {
    ssWriteToDataStoreElement_wrapper(chartInstance->S, 57,
      "uLeftSecForNextCyclicSlowTurn", c6_elementIndex);
  }
}

static void init_dsm_address_info(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ABP_DIESEL",
    (void **)&chartInstance->c6_ABP_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "ABP_GAS",
    (void **)&chartInstance->c6_ABP_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "AFR_LOAD_STEP_CA_ON", (void **)
    &chartInstance->c6_AFR_LOAD_STEP_CA_ON_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "AFR_LOAD_STEP_PRESET", (void **)
    &chartInstance->c6_AFR_LOAD_STEP_PRESET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "AFR_LOAD_STEP_PRESET_MODIFIED", (void **)
    &chartInstance->c6_AFR_LOAD_STEP_PRESET_MODIFIED_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "BACK_UP_POWER_IMEP", (void **)&chartInstance->c6_BACK_UP_POWER_IMEP_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "CHANGEOVER_MODE", (void **)&chartInstance->c6_CHANGEOVER_MODE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "DIESEL_ACTUATOR_START", (void **)
    &chartInstance->c6_DIESEL_ACTUATOR_START_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "DIESEL_FUEL_INJECT_IN", (void **)
    &chartInstance->c6_DIESEL_FUEL_INJECT_IN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "DIESEL_PRESET_RACK_MODIFIED", (void **)
    &chartInstance->c6_DIESEL_PRESET_RACK_MODIFIED_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "DIESEL_PRESET_RACK_PRE", (void **)
    &chartInstance->c6_DIESEL_PRESET_RACK_PRE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_DOI_MAX", (void **)&chartInstance->c6_EFIP_DOI_MAX_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_DOI_MIN", (void **)&chartInstance->c6_EFIP_DOI_MIN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_EGT_SCATTER", (void **)&chartInstance->c6_EFIP_EGT_SCATTER_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_GLOBAL_DURATION", (void **)
    &chartInstance->c6_EFIP_GLOBAL_DURATION_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_GLOBAL_DURATION_ms", (void **)
    &chartInstance->c6_EFIP_GLOBAL_DURATION_ms_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_GLOBAL_TMING", (void **)&chartInstance->c6_EFIP_GLOBAL_TMING_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_TIMING_COC_TARGET", (void **)
    &chartInstance->c6_EFIP_TIMING_COC_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_TIMING_HFO_OFF", (void **)
    &chartInstance->c6_EFIP_TIMING_HFO_OFF_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_TIMING_MAX", (void **)&chartInstance->c6_EFIP_TIMING_MAX_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_TIMING_MIN", (void **)&chartInstance->c6_EFIP_TIMING_MIN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EFIP_TIMING_PMAX_TARGET", (void **)
    &chartInstance->c6_EFIP_TIMING_PMAX_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVA_DIESEL",
    (void **)&chartInstance->c6_EVA_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVA_GAS",
    (void **)&chartInstance->c6_EVA_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVA_SET",
    (void **)&chartInstance->c6_EVA_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EVC_DELAY_BY_CLOSE", (void **)&chartInstance->c6_EVC_DELAY_BY_CLOSE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "EVC_DELAY_BY_LO", (void **)&chartInstance->c6_EVC_DELAY_BY_LO_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVC_DIESEL",
    (void **)&chartInstance->c6_EVC_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVC_GAS",
    (void **)&chartInstance->c6_EVC_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "EVC_SET",
    (void **)&chartInstance->c6_EVC_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "FUEL_MODE_W_PID", (void **)&chartInstance->c6_FUEL_MODE_W_PID_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "GAS_DOI_BAL_OFFSET_MIN", (void **)
    &chartInstance->c6_GAS_DOI_BAL_OFFSET_MIN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IMEP_MODIFIED", (void **)&chartInstance->c6_IMEP_MODIFIED_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "INIT_IMEP",
    (void **)&chartInstance->c6_INIT_IMEP_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVA_DIESEL",
    (void **)&chartInstance->c6_IVA_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVA_GAS",
    (void **)&chartInstance->c6_IVA_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVA_SET",
    (void **)&chartInstance->c6_IVA_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_MAX",
    (void **)&chartInstance->c6_IVC_BAL_MAX_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_BAL_MIN",
    (void **)&chartInstance->c6_IVC_BAL_MIN_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_BAL_P_DIESEL", (void **)&chartInstance->c6_IVC_BAL_P_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_BAL_P_GAS", (void **)&chartInstance->c6_IVC_BAL_P_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_BAL_P_TARGET", (void **)&chartInstance->c6_IVC_BAL_P_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_DELAY_BY_CLOSE", (void **)&chartInstance->c6_IVC_DELAY_BY_CLOSE_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "IVC_DELAY_BY_LO", (void **)&chartInstance->c6_IVC_DELAY_BY_LO_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_DIESEL",
    (void **)&chartInstance->c6_IVC_DIESEL_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_GAS",
    (void **)&chartInstance->c6_IVC_GAS_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "IVC_SET",
    (void **)&chartInstance->c6_IVC_SET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "Ki_cor_fac",
    (void **)&chartInstance->c6_Ki_cor_fac_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "LO_TEMP_ENG",
    (void **)&chartInstance->c6_LO_TEMP_ENG_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "LT_CASCADE_DATA", (void **)&chartInstance->c6_LT_CASCADE_DATA_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "PILOT_GLO_COC_TARGET", (void **)
    &chartInstance->c6_PILOT_GLO_COC_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "PILOT_GLO_PMAX_TARGET", (void **)
    &chartInstance->c6_PILOT_GLO_PMAX_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "PILOT_INDI_SOC_TARGET", (void **)
    &chartInstance->c6_PILOT_INDI_SOC_TARGET_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "SOC_DEV",
    (void **)&chartInstance->c6_SOC_DEV_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S, "f_CATempRef",
    (void **)&chartInstance->c6_f_CATempRef_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "m_InitPIDGain_Kp", (void **)&chartInstance->c6_m_InitPIDGain_Kp_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "uLeftMinForNextCyclicSlowTurn", (void **)
    &chartInstance->c6_uLeftMinForNextCyclicSlowTurn_address);
  ssGetSFcnPrimitiveDataStoreNameAddrIdx_wrapper(chartInstance->S,
    "uLeftSecForNextCyclicSlowTurn", (void **)
    &chartInstance->c6_uLeftSecForNextCyclicSlowTurn_address);
}

static void init_simulink_io_address(SFc6_ECU_baseline_SInstanceStruct
  *chartInstance)
{
  chartInstance->c6_Timer = (int8_T *)(ssGetInputPortSignalPtrs_wrapper
    (chartInstance->S, 16))[0U];
  chartInstance->c6_covrtInstance = (CovrtStateflowInstance *)
    sfrtGetCovrtInstance(chartInstance->S);
  chartInstance->c6_fEmlrtCtx = (void *)sfrtGetEmlrtCtx(chartInstance->S);
  chartInstance->c6_IF_PARAMETER = (real_T (*)[5000])
    ssGetInputPortSignal_wrapper(chartInstance->S, 0);
  chartInstance->c6_IF_ENGINE_TYPE = (real_T (*)[21])
    ssGetInputPortSignal_wrapper(chartInstance->S, 1);
  chartInstance->c6_IF_MONITOR = (real_T (*)[600])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 1);
  chartInstance->c6_IF_ICP_MONITOR = (real_T (*)[83])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c6_IF_ENGINE_SPEED = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 3);
  chartInstance->c6_IF_ACTUAL_LOAD = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 4);
  chartInstance->c6_ICP_AI_SOGAV_IN_DU_BIAS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 5);
  chartInstance->c6_ICP_AI_PILOT_IN_DU_BIAS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 6);
  chartInstance->c6_ICP_AI_PILOT_IN_T_BIAS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 7);
  chartInstance->c6_IF_STEP = (boolean_T (*)[100])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c6_IF_CA_PR_NOR = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 9);
  chartInstance->c6_IF_CA_PR_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c6_IF_HT_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c6_IF_CA_TEMP_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 12);
  chartInstance->c6_IF_IMEP_MEAN_VALUE = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 13);
  chartInstance->c6_IF_PMAX_MEAN_VALUE = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 14);
  chartInstance->c6_IF_EGT_MEAN = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 15);
  chartInstance->c6_IF_EGT_MAX = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 16);
  chartInstance->c6_IF_EGT_MIN = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 17);
  chartInstance->c6_IF_EGT_MIN_MAX = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 18);
  chartInstance->c6_IF_MAIN_FO_FILTER_DIFF_PR = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 19);
  chartInstance->c6_IF_PILOT_FO_FILTER_DIRR_PR = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 20);
  chartInstance->c6_IF_PILOT_FO_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 21);
  chartInstance->c6_IF_GAS_PR_CHAGE_AIR_PR_DEV = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 22);
  chartInstance->c6_IF_ACTUAL_LOAD_NOT_FILTER = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 23);
  chartInstance->c6_IF_LO_FILTER_DIFF_PR_A = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 24);
  chartInstance->c6_IF_LO_FILTER_DIFF_PR_B = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 25);
  chartInstance->c6_IF_GENSET_STATE = (real_T (*)[22])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 26);
  chartInstance->c6_IN_PILOT_IN_DU_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 2);
  chartInstance->c6_IN_PILOT_IN_T_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 3);
  chartInstance->c6_IN_SOGAV_IN_DU_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 4);
  chartInstance->c6_IN_ICP_AO = (real_T (*)[4])ssGetInputPortSignal_wrapper
    (chartInstance->S, 5);
  chartInstance->c6_IF_CYL_MONITOR = (real_T (*)[110])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 27);
  chartInstance->c6_IF_GAS_PR_SET_ABS = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 28);
  chartInstance->c6_IF_GAS_PR_SET = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 29);
  chartInstance->c6_IF_ENGINE_TYPE_0 = (real_T (*)[17])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 30);
  chartInstance->c6_IF_LAMDA = (real_T (*)[40])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 31);
  chartInstance->c6_IN_SF_EN = (boolean_T (*)[700])ssGetInputPortSignal_wrapper
    (chartInstance->S, 6);
  chartInstance->c6_IN_SF_T = (real_T (*)[700])ssGetInputPortSignal_wrapper
    (chartInstance->S, 7);
  chartInstance->c6_IN_SF_REF = (real_T (*)[700])ssGetInputPortSignal_wrapper
    (chartInstance->S, 8);
  chartInstance->c6_IN_POWERLINK_ST = (boolean_T (*)[12])
    ssGetInputPortSignal_wrapper(chartInstance->S, 9);
  chartInstance->c6_IF_EVENT = (boolean_T (*)[240])ssGetOutputPortSignal_wrapper
    (chartInstance->S, 32);
  chartInstance->c6_IF_TE76X = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 33);
  chartInstance->c6_IF_REF_SPEED = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 34);
  chartInstance->c6_SYNC_ENABLE_LOP = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 10);
  chartInstance->c6_IF_COSMO_RESET = (boolean_T *)ssGetInputPortSignal_wrapper
    (chartInstance->S, 11);
  chartInstance->c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 35);
  chartInstance->c6_IF_POILOT_PREESE_VALVE_SET = (real_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 36);
  chartInstance->c6_IF_KNOCK_CON_ADJUST = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 37);
  chartInstance->c6_IF_PT62X = (real_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 38);
  chartInstance->c6_SIG_INVERT = (boolean_T *)ssGetOutputPortSignal_wrapper
    (chartInstance->S, 39);
  chartInstance->c6_IF_GAS_LEAKAGE_TEST = (boolean_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 12);
  chartInstance->c6_LSELECT_CV50_TO_EFIP = (int8_T *)
    ssGetOutputPortSignal_wrapper(chartInstance->S, 40);
  chartInstance->c6_ICP_AI_DIESEL_IN_T_BIAS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 41);
  chartInstance->c6_ICP_AI_DIESEL_IN_DU_BIAS = (real_T (*)[10])
    ssGetOutputPortSignal_wrapper(chartInstance->S, 42);
  chartInstance->c6_DIESEL_IN_DU_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 13);
  chartInstance->c6_DIESEL_IN_T_OFFSET = (real_T (*)[10])
    ssGetInputPortSignal_wrapper(chartInstance->S, 14);
  chartInstance->c6_EFIP_GLOBAL_TIMING_HFO = (real_T *)
    ssGetInputPortSignal_wrapper(chartInstance->S, 15);
  chartInstance->c6_dsmdiag_ABP_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 0, "ABP_DIESEL");
  chartInstance->c6_dsmdiag_ABP_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 1, "ABP_GAS");
  chartInstance->c6_dsmdiag_AFR_LOAD_STEP_CA_ON = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 2,
    "AFR_LOAD_STEP_CA_ON");
  chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 3,
    "AFR_LOAD_STEP_PRESET");
  chartInstance->c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 4,
    "AFR_LOAD_STEP_PRESET_MODIFIED");
  chartInstance->c6_dsmdiag_BACK_UP_POWER_IMEP = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 5,
    "BACK_UP_POWER_IMEP");
  chartInstance->c6_dsmdiag_CHANGEOVER_MODE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 6,
    "CHANGEOVER_MODE");
  chartInstance->c6_dsmdiag_DIESEL_ACTUATOR_START = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 7,
    "DIESEL_ACTUATOR_START");
  chartInstance->c6_dsmdiag_DIESEL_FUEL_INJECT_IN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 8,
    "DIESEL_FUEL_INJECT_IN");
  chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 9,
    "DIESEL_PRESET_RACK_MODIFIED");
  chartInstance->c6_dsmdiag_DIESEL_PRESET_RACK_PRE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 10,
    "DIESEL_PRESET_RACK_PRE");
  chartInstance->c6_dsmdiag_EFIP_DOI_MAX = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 11, "EFIP_DOI_MAX");
  chartInstance->c6_dsmdiag_EFIP_DOI_MIN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 12, "EFIP_DOI_MIN");
  chartInstance->c6_dsmdiag_EFIP_EGT_SCATTER = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 13,
    "EFIP_EGT_SCATTER");
  chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 14,
    "EFIP_GLOBAL_DURATION");
  chartInstance->c6_dsmdiag_EFIP_GLOBAL_DURATION_ms = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 15,
    "EFIP_GLOBAL_DURATION_ms");
  chartInstance->c6_dsmdiag_EFIP_GLOBAL_TMING = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 16,
    "EFIP_GLOBAL_TMING");
  chartInstance->c6_dsmdiag_EFIP_TIMING_COC_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 17,
    "EFIP_TIMING_COC_TARGET");
  chartInstance->c6_dsmdiag_EFIP_TIMING_HFO_OFF = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 18,
    "EFIP_TIMING_HFO_OFF");
  chartInstance->c6_dsmdiag_EFIP_TIMING_MAX = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 19,
    "EFIP_TIMING_MAX");
  chartInstance->c6_dsmdiag_EFIP_TIMING_MIN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 20,
    "EFIP_TIMING_MIN");
  chartInstance->c6_dsmdiag_EFIP_TIMING_PMAX_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 21,
    "EFIP_TIMING_PMAX_TARGET");
  chartInstance->c6_dsmdiag_EVA_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 22, "EVA_DIESEL");
  chartInstance->c6_dsmdiag_EVA_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 23, "EVA_GAS");
  chartInstance->c6_dsmdiag_EVA_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 24, "EVA_SET");
  chartInstance->c6_dsmdiag_EVC_DELAY_BY_CLOSE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 25,
    "EVC_DELAY_BY_CLOSE");
  chartInstance->c6_dsmdiag_EVC_DELAY_BY_LO = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 26,
    "EVC_DELAY_BY_LO");
  chartInstance->c6_dsmdiag_EVC_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 27, "EVC_DIESEL");
  chartInstance->c6_dsmdiag_EVC_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 28, "EVC_GAS");
  chartInstance->c6_dsmdiag_EVC_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 29, "EVC_SET");
  chartInstance->c6_dsmdiag_FUEL_MODE_W_PID = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 30,
    "FUEL_MODE_W_PID");
  chartInstance->c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 31,
    "GAS_DOI_BAL_OFFSET_MIN");
  chartInstance->c6_dsmdiag_IMEP_MODIFIED = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 32,
    "IMEP_MODIFIED");
  chartInstance->c6_dsmdiag_INIT_IMEP = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 33, "INIT_IMEP");
  chartInstance->c6_dsmdiag_IVA_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 34, "IVA_DIESEL");
  chartInstance->c6_dsmdiag_IVA_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 35, "IVA_GAS");
  chartInstance->c6_dsmdiag_IVA_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 36, "IVA_SET");
  chartInstance->c6_dsmdiag_IVC_BAL_MAX = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 37, "IVC_BAL_MAX");
  chartInstance->c6_dsmdiag_IVC_BAL_MIN = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 38, "IVC_BAL_MIN");
  chartInstance->c6_dsmdiag_IVC_BAL_P_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 39,
    "IVC_BAL_P_DIESEL");
  chartInstance->c6_dsmdiag_IVC_BAL_P_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 40,
    "IVC_BAL_P_GAS");
  chartInstance->c6_dsmdiag_IVC_BAL_P_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 41,
    "IVC_BAL_P_TARGET");
  chartInstance->c6_dsmdiag_IVC_DELAY_BY_CLOSE = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 42,
    "IVC_DELAY_BY_CLOSE");
  chartInstance->c6_dsmdiag_IVC_DELAY_BY_LO = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 43,
    "IVC_DELAY_BY_LO");
  chartInstance->c6_dsmdiag_IVC_DIESEL = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 44, "IVC_DIESEL");
  chartInstance->c6_dsmdiag_IVC_GAS = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 45, "IVC_GAS");
  chartInstance->c6_dsmdiag_IVC_SET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 46, "IVC_SET");
  chartInstance->c6_dsmdiag_Ki_cor_fac = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 47, "Ki_cor_fac");
  chartInstance->c6_dsmdiag_LO_TEMP_ENG = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 48, "LO_TEMP_ENG");
  chartInstance->c6_dsmdiag_LT_CASCADE_DATA = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 49,
    "LT_CASCADE_DATA");
  chartInstance->c6_dsmdiag_PILOT_GLO_COC_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 50,
    "PILOT_GLO_COC_TARGET");
  chartInstance->c6_dsmdiag_PILOT_GLO_PMAX_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 51,
    "PILOT_GLO_PMAX_TARGET");
  chartInstance->c6_dsmdiag_PILOT_INDI_SOC_TARGET = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 52,
    "PILOT_INDI_SOC_TARGET");
  chartInstance->c6_dsmdiag_SOC_DEV = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 53, "SOC_DEV");
  chartInstance->c6_dsmdiag_f_CATempRef = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 54, "f_CATempRef");
  chartInstance->c6_dsmdiag_m_InitPIDGain_Kp = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 55,
    "m_InitPIDGain_Kp");
  chartInstance->c6_dsmdiag_uLeftMinForNextCyclicSlowTurn = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 56,
    "uLeftMinForNextCyclicSlowTurn");
  chartInstance->c6_dsmdiag_uLeftSecForNextCyclicSlowTurn = (boolean_T)
    ssGetDSMBlockDiagnosticsEnabled_wrapper(chartInstance->S, 57,
    "uLeftSecForNextCyclicSlowTurn");
  get_CPARA_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CPARA);
  get_CSF_EN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CSF_EN);
  get_CSF_T_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CSF_T);
  get_CREF_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CREF);
  get_CMIN_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CMIN);
  get_CMAX_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CMAX);
  get_FSM_MODE_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_FSM_MODE);
  get_CPILOT_BUILDUP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CPILOT_BUILDUP);
  get_MEM_GASRATIO_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_MEM_GASRATIO);
  get_CMEM_CCO_MIN_N_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_CCO_MIN_N);
  get_CMEM_CCO_CURR_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CMEM_CCO_CURR);
  get_CMEM_REF_CHARGE_AIR_PR_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_REF_CHARGE_AIR_PR);
  get_CMEM_AI_GAS_PR_REG_OUT_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_AI_GAS_PR_REG_OUT);
  get_CMEM_AFR_LOAD_STEP_PRESET_MODIFIED_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_AFR_LOAD_STEP_PRESET_MODIFIED);
  get_CMEM_DIESEL_PRESET_RACK_MODIFIED_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_DIESEL_PRESET_RACK_MODIFIED);
  get_CMEM_m_InitPIDGain_Kp_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_m_InitPIDGain_Kp);
  get_CMEM_GAC_OFFSET_CCO_TRAN_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_GAC_OFFSET_CCO_TRAN);
  get_CMEM_BACK_UP_POWER_IMEP_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_CMEM_BACK_UP_POWER_IMEP);
  get_CMEM_PMAX_COV_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CMEM_PMAX_COV);
  get_CMEM_IMEP_COV_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_CMEM_IMEP_COV);
  get_pid_HT_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_pid_HT);
  get_pid_PilotFuelPump_addr_vR35E9EUY4DoxbW6NTV10F
    (&chartInstance->c6_pid_PilotFuelPump);
  get_pid_LT_addr_vR35E9EUY4DoxbW6NTV10F(&chartInstance->c6_pid_LT);
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* SFunction Glue Code */
void sf_c6_ECU_baseline_S_get_check_sum(mxArray *plhs[])
{
  ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(4186762772U);
  ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(3228170327U);
  ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3221418493U);
  ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(4169384402U);
}

mxArray *sf_c6_ECU_baseline_S_third_party_uses_info(void)
{
  mxArray * mxcell3p = mxCreateCellMatrix(1,0);
  return(mxcell3p);
}

mxArray *sf_c6_ECU_baseline_S_jit_fallback_info(void)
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

mxArray *sf_c6_ECU_baseline_S_updateBuildInfo_args_info(void)
{
  mxArray *mxBIArgs = mxCreateCellMatrix(1,0);
  return mxBIArgs;
}

static const mxArray *sf_get_sim_state_info_c6_ECU_baseline_S(void)
{
  const char *infoFields[] = { "chartChecksum", "varInfo" };

  mxArray *mxInfo = mxCreateStructMatrix(1, 1, 2, infoFields);
  mxArray *mxVarInfo = sf_mex_decode(
    "eNrt291S20YUAGBBSAL5ISRpkya9iKcXvcbmJ72LFmktNpEljbR2yNXiEtMasC2wSZNe+RHyCHm"
    "EPAKPkEfII/QRuivJtrz11BqtZjjD4BmNZzVI+ONIZ88eC22B1DT+WuWb/krTbvH3Zb4tavHrZj"
    "Je4Fs1eY/3L433l/g2+BS2xP7+2QF5z9+7zU40bp5/JN3DXnT+37TJ+W/NOP9C6vwryf749c8rp"
    "eM/f9LF8bup45dmHP9T6vi1ZEwMjyHCTIIDbDPiMLPOdggKVpOfu1TXMJvrqeR6OstFI5YGwlX6"
    "Q9XlEdulqXDBcOnZXE8k15MZriRcMFyacrwC10INcPEa/hm59DmuVcklxqTKkEHryGa2i0wgcbo"
    "4jjzeHM8zyfPsPx7m8KuwSmyK/ZTr0n3f25nidU/y3Yt9BmKez2U+GI92pO4JMAXj0Y9U7ifuob"
    "jmxSIY81RHyfPOZjXXIVRccTDyQ7b43JE8d2IPtiiroT1A+eBLNs9dyXM35cHIAZTf1ONDHEDx0"
    "Y5V7p/EE19zIDz72eqFB5LnQeJxLOJgFngYm0Dun2z5bU3yrE156DsPs3UYnq4uHz/Lsyx5lhNP"
    "AzsURl2arY57Ljmexw4LBaIwMHaRhXnt7YuBiRuA8sIw23V3X/Ldn/LFhQ+MvNDJtD56KHkeyh6"
    "GdgJI9XbpRCXfWdgRpoAiioF4ss2vK5JnJfbs0lGxDWZ+VapPxdIcVn26f5TpPnokeR4lnhr2oo"
    "KONZBdx4DidBFmcj2WXI9j1xvHNd4ww3UYMl/XAwrI1VGZb21UMxGMuvs4f9+OO9ykVcJMUq2KV"
    "I6g5IeTYl07UOYlpT5XDfFFRVXGgcrrhyrrwHFOh9MXUqpn4554OmC+Pw4YjPzRyeR7IfleSD5+"
    "h/nYJrjKJ7CGjaNqA8a8fKxSB459YDxDpTrDq6E9mHXG11DpPnOjQHk+xgEWtgaeFLww7rNQpd7"
    "w6HZlD8b81VPp+/s8QcRNJDDzVTtTXG5LntuxJ6DYA1LPKvWPKH65DeP6+vYxU377QXKIsR1gGx"
    "uUGY2tdUZdhqvEg1NH9HPXRQGxGHEa2C80ny3ratdbtuc7fpQ8Yjx+sOM1jxbha0NfdFmAuLzT/"
    "P0wXruK5wTeWrxOpz7Z0wDFaz/M/32TEz0GMUrbMDzDMP88NPGUwXi+FOKpgPF4Ye4+uVunceFN"
    "HLMOxROGufuVU54yEM/ngjwVIJ5SPB+tz/EsTXmWtPfNQRPG5/87U/12U4qHGAtDubD7pKTmSH7"
    "/vHXcz5JDjNt91jwYtD+02ME2w0ad/d7st07a3RYLCpx3FH2lw9z98ImvhjyPOBYrA3K1C3RV4L"
    "j0XoGuDTiui9MCXZtwXOvnBbq24Li+/pW7vzVxRStbsaxl8VK3yPXFL4XkxTz1K/dNJUQYnnYRn"
    "goYj94rwrMBxpPkP0XPJhhPkvcUPVtgPEm+y5nHZya6Yly/Kta3Zu7vXwatTtg7a54YvfPuoHXG"
    "2pVU/l74//9vS38e8f9tN1LP+7QGWq+vHQzS9fe8ddDi1Odb1FofFP+uF4f65fbxAcW1fJXi2r6"
    "O6yiuG1cort9713EdxXXzKsX19Dquo7huXaG4fjtXjuu/Pg6Szw=="
    );
  mxArray *mxChecksum = mxCreateDoubleMatrix(1, 4, mxREAL);
  sf_c6_ECU_baseline_S_get_check_sum(&mxChecksum);
  mxSetField(mxInfo, 0, infoFields[0], mxChecksum);
  mxSetField(mxInfo, 0, infoFields[1], mxVarInfo);
  return mxInfo;
}

static const char* sf_get_instance_specialization(void)
{
  return "sr7GzKhS2k1Zl1UzxZJ2iwE";
}

static void sf_opaque_initialize_c6_ECU_baseline_S(void *chartInstanceVar)
{
  initialize_params_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
  initialize_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_enable_c6_ECU_baseline_S(void *chartInstanceVar)
{
  enable_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*) chartInstanceVar);
}

static void sf_opaque_disable_c6_ECU_baseline_S(void *chartInstanceVar)
{
  disable_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_gateway_c6_ECU_baseline_S(void *chartInstanceVar)
{
  sf_gateway_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static const mxArray* sf_opaque_get_sim_state_c6_ECU_baseline_S(SimStruct* S)
{
  return get_sim_state_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct *)
    sf_get_chart_instance_ptr(S));     /* raw sim ctx */
}

static void sf_opaque_set_sim_state_c6_ECU_baseline_S(SimStruct* S, const
  mxArray *st)
{
  set_sim_state_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    sf_get_chart_instance_ptr(S), st);
}

static void sf_opaque_cleanup_runtime_resources_c6_ECU_baseline_S(void
  *chartInstanceVar)
{
  if (chartInstanceVar!=NULL) {
    SimStruct *S = ((SFc6_ECU_baseline_SInstanceStruct*) chartInstanceVar)->S;
    if (sim_mode_is_rtw_gen(S) || sim_mode_is_external(S)) {
      sf_clear_rtw_identifier(S);
      unload_ECU_baseline_S_optimization_info();
    }

    mdl_cleanup_runtime_resources_c6_ECU_baseline_S
      ((SFc6_ECU_baseline_SInstanceStruct*) chartInstanceVar);
    utFree(chartInstanceVar);
    if (ssGetUserData(S)!= NULL) {
      sf_free_ChartRunTimeInfo(S);
    }

    ssSetUserData(S,NULL);
  }
}

static void sf_opaque_mdl_start_c6_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_start_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_mdl_terminate_c6_ECU_baseline_S(void *chartInstanceVar)
{
  mdl_terminate_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

static void sf_opaque_init_subchart_simstructs(void *chartInstanceVar)
{
  initSimStructsc6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
    chartInstanceVar);
}

extern unsigned int sf_machine_global_initializer_called(void);
static void mdlProcessParameters_c6_ECU_baseline_S(SimStruct *S)
{
  int i;
  for (i=0;i<ssGetNumRunTimeParams(S);i++) {
    if (ssGetSFcnParamTunable(S,i)) {
      ssUpdateDlgParamAsRunTimeParam(S,i);
    }
  }

  sf_warn_if_symbolic_dimension_param_changed(S);
  if (sf_machine_global_initializer_called()) {
    initialize_params_c6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
    initSimStructsc6_ECU_baseline_S((SFc6_ECU_baseline_SInstanceStruct*)
      sf_get_chart_instance_ptr(S));
  }
}

const char* sf_c6_ECU_baseline_S_get_post_codegen_info(void)
{
  int i;
  const char* encStrCodegen [117] = {
    "eNrtXV+MG8d93judZf1zItuxrKQOzDr+IxeVy793J8FxjlouT2vxn8nl+eSkWO+Re3drkbs0d3k",
    "6uXkQChhIH1o4L4VR9MEo0sItlMK1lcJpg/Ys2JEEuIUQwEYCpIAe8tA+FMhj0KfOLMk73op33F",
    "1SxznyO5u62+XO7Hy/+c33/WZ2doabENMc+fkK+bx35AB3kPw+RD6TXPPngdbxRMeneX6Ke7F1/",
    "P2jHFcyyuqKqhcay8vaOuftR29Uc0pdqZqc9x9dqap51TQqDUszdFFfNtyn1fRlta7qJZJBzahb",
    "nu5ratVGRdMvJRt6id7ZfHVVK60WVo1GpXyOZKiUs3rlyk73rTWsHLljQqurJSupqmVrtW40Vla",
    "TFWVldyvUrcv8qlq6ZDaqnm1lqlahUaNQzXSjYmm1iiqsqyVRNy2FWMHsgbdgKZbKW+vejEzxmo",
    "V2aqNaq2iK7t7Wq4pZUGvEOyy1WCuTf7MNi1jPVdrSqlK3zqmryppqprRL9t0NXXV1d80kVy9pu",
    "mIZdU2pCNUKT3NziTdXIRjTpElUvNYRwXuuriqXaoamWx4bRCFJ7CzoylJFTahLjRWP9y2obzZo",
    "a1jQ1Mtq3Vv9LvPGmlpXVtSs7q3Mdh0J67ZTbrYll2ktraouKPV4ifiuqZa98QZpdGZBIe6oSiQ",
    "bT2lV28SiKdW1NeIbXrlOpM3fF9c1qk3vN32lte8rrKme/WrzvsmSziuViuktrWTUUuqaWrHvn1",
    "AsxUfa5v09JDZNrSwZxDso23hkrIaukZbQSssbellz75VrjlS2sGWISLlIrlVpM1DLxMybRd/Mq",
    "Fc7apiWUeUJ5SRSKZf3uzetqFtqfVkpqa41pq5opkoKbPuVx/uWNZM2JJKaWMmyUbrOodkGfSXl",
    "zOWGnrhs1C8RG3sVsy1b0ZbgLbVaXiHEbKk2yQnEuxeUSsNlmavmCmk/xD2KJmFZb/claWn78ZW",
    "4pJRW1TJVTq2ipgnPkgzcVrFJJT9O0K5p1pWEapbqWs1tS2oQQieiS60kXampRf2SblzWk3WjWm",
    "hFXrv4laoS1lDquqavnCMSXr+SJIV3V+q6+qZks7vXIIfaWbEqyhL1jXlVJ2pIsdKoQSmRViXoJ",
    "EQmBeonbUF7iwQxuqmZFhHqK02pb+oejd/Pk087fp/qEr8/3BG/H28dl6ZlgS/KS4qpEqOqcqH1",
    "Pc0v2JHfMRf9ATfpuHvSbd2v/ftUR/qJLvflOn47cR+e3H79w477TbbPOX868pvryO8hx/2nHPk",
    "dbNnyf1754a+e/KyoW1N/+9Rf/Bd/jx2c5Zq4p1wTm/f/7Xc4T/2wr7SOn2jHU5vsvXYPwbnxk8",
    "cdfkKPzfrM/FsXVgvhS6HXKqHiW+uvvRzWLgtNe/Uob9JR3vb5AI3hSOO2uaJeEsut/hw9VhrNf",
    "gbNf7ajvAd72ONwh59RS/aV/p0rc27sddJhL3os8jk5LsoJUSgIKVnMyImifE6MFzr9fGi4rrrD",
    "1c0P7sEl2bA4JnAFVvrFlRNTWamjutjANecO1wkHrhNdcLWqiw1cXN/1VcjOxxeYq6+rq3NOHem",
    "G6ysOXPRYTMpxXirGU3IqG08wUk8bl2w8uR54vu7A8/V78MgZ4oVJMSUJ+S66PzR8dzVX9XXMge",
    "9YEx8fl3N5gizPDB7ujf7xFASJGTxzb/TTnggeSUjnmojY0KlqX3gupuR0NiNK1OPY4Ad39XPEg",
    "edIE48wL8np+CJDfPCeOzxHHXiOduAR4hmG+K3/+hEzDNUPd6mf9tPC0/Q5JvC87i5e+KoDz1db",
    "eDLzYkaQCzlBSDDSftzx23EHnuPb8EgXc4IcZAOPPudM3w3PIQeeQy08C0JGYiMudRfHfcOB4xt",
    "NHPPxAg0M+PPxeYHE3nl6kBAWGOKFq+787iEHvoe24WsGPmzwQnXO77jeNjxy/FyBpXg7UOmH7+",
    "aFDMVUkOKSwAged/p62IHncBPPeakdbDOjr33Fp7RrzlZ8+vobrtrRIw48j7TwpIWcHdDJC/FUU",
    "WConjZqrnA96sD1aBPXhUyWvyDz2YwcT7xcLEgM4ar2o7epeDoRZyPuvuR/3I7gyLaGSuSEmExS",
    "Ko+zwg+VweI6x4ou9TXOlY6TTkXSCY4pXl/upx+4yensjAv1Fc82x8Q7Kyyf36wwNvij6grfkw5",
    "8TzrwkRaWF1KikCQCtpAS7GiDDV2+1E8cuImPGTxX+4ozcun4Iptxxge1vtpZ1q6oXF4QCgLFti",
    "BsBbxstLNaP/FGTpoOL7KhX0Y/4/55QhDNQSRm9EpzVS8POvA82MRTkIQcI/FsX+NHkjAzzYZ/3",
    "Vl3xW9fc+Cgx6mCkBJ4SeYXYkFZyspCUsyxE0eYvuOigjgvi5kFIT9QPjs015+/uZvf8ZgDDz3e",
    "nNjxMqktkfQN83SUhRFcuTf9j4eR2JXOE3h1nsTpUl5c5Biqr9dr/p83ZexpEG3aZgPP1Zp/Hdr",
    "CE2IGz3sDwRNmBk+u5nucPFuUmoG3mEkUWcFTq/ker9yGJ8QInncGhCfMCJ5AU4+CPfBMbcMzxZ",
    "UVS2Gj/G+5it8ecNQHPaYYQgNrJ4H+cLTu36sf93sOHPRYM2WFzuRX5e4zxpnAF1j2PR6+hS8dz",
    "+XEzLwcYgiXNkBcYXZwzRkDxBVhB9fGmwPEFWUHV7AxQFwxdnB9cNn3+NYWLrtnS7u1crOrO8j+",
    "xVMD4UU/8SvBt40Q2cCjDQJPmBk8c8Yg8ESYwdPivz7xRJnB0+K9PvHEmMHT4jufPN6V6AaD69k",
    "+49uE7+cvlkpfvlYqvNGg70DLWriDvye8vY93oGO+j2pxhsmVrM74u1c/aHJb+SY5da1Pu24szw",
    "13HJ+heg2NUr1qqNd2vUZGqF7vGqjXdr1GR6le30S9tus1NkL1eqcxkHr1ul7ARBe8XtYZQLrhp",
    "psYQ3xu1hE57jPdH/hM57ec3JDweV0fZb9fvxufc47rjzOMo/371quTnvTuSMe8mq018uwFwpba",
    "6xrRfO/kds5X6pJv+/lutCNfuooWZy9aphKZNu0ZLoktM2ecS9D5fc8vWczw9htKKSF+IT4v2Ou",
    "PHtw5Dnhgh3Y00Rq3vaDp2xYAlFrrymw+8jbqlqiX1fbapAlt+3Kjm5ALVp2u0uR3vlbWWlXrpG",
    "rcpD/oSE+PNd2alaW+50P9+6DjES/tbhh2WzKMyvDtdnEOdhsPf0M79We3uqow4G/TfbXTxR64n",
    "3Kko8fbp0ycjc5MR6fPhsj/s+GzocjpUCg8iPFzd+u7dRvX39Tj1vx8KZvbzG/1gZ11eWpMdBn6",
    "An2B3aAv0Bd/47+2vrTe2CsKKZm/sJXfbx/aWV+OjqC+dHtfqdEKKNHeocvQF9gNdoPdYDfYDXa",
    "D3WA32A393L3v5/p+rtmxAh6eazLkrxvSHNq5n/RPw26wG+zGvN2OQ4+76XHHjgk0n6tHd9bjw9",
    "DjvfPXq99FO/eVPgi7QVfgb/C3EbUbxmPQTuFvo+5v+72/0W39Nbu/kY7nmrv+NM/98sGd+xsHR",
    "7C/0S09nd8SCcsS2jnshudKsBv0mL3ncePrbzreB+ko36OdcUxr3FTMzG/md/ebO8czJzF+uofP",
    "M/8U/T3oC+wGu8FuDPXXQtPor6HfAbuhncLfYDfYDXaD3WC3vbObn+dWfMO0jCpvlFVhvVbvb92",
    "1YdvNzz49y0rFVDm8xwy/8+93vfB328f4VLKQltPZhBD4/W8Hgs+D96AX6H/BbrAb7Aa7wW5Dtd",
    "t+n5/Xbb/ueFpI89ncRTmzlQ/ezx2N59nj3v/wur8uaYzF8X6+eAj+dh/9zbnPSrAIu/mxW6S4P",
    "/TYD4+09di2y9TOOnwAOryHfor31oZhN/Di7vgPbCv3AS5EBGVU+ykJ9FNGdr442rm3fko4OFMc",
    "b397Cf6Gfgr7ehwujvb7MM3163N5uSDFJWEzv6vYHwXzxTHfaGx5shefPOYoNz0+xTfJ5FxRTCW",
    "KudbsD/jhaD6vcucnJxzlO9HWHXvHFDpJSM4LrxSFQquefje5s+5MQnegO9xo7zfDensf1PPp9z",
    "HuMxLrq6I/6a8fPrb+9oOP4G/c3r4HEJkNUreD/Xy012hxvOaNQZehy9Bl6DL8bU90OQpdhi5Dl",
    "/eTLgfBk9Bl6PJo6/IsdNnnfInpInQZuoz+MnQZugx/G7Auh9FfRn8ZugxdRjuHLkOX2dFl9Jeh",
    "y9BljGOjnUOXocvM6HIkDF3GODZ0Gf1ltHPoMnSZFV2Oor+M/jJ0GbqMdg5dhi4zo8sx9Jehy9B",
    "ljGOjnUOXocvs6PI0dBnj2Nj3Yh/xJPa92NP1ZCPBcd/3AnEg1pOFHrOmxx9Dj6HH46jHsVgRdu",
    "u9PujDjnLT42d5QiRyLh1flPnswneDfww/hE5z2IcFOg2dhk4PWKenodP96bSYFnLQaeg0dBrj2",
    "9Bp6PT90eloeLaIfTjhb9Bj6DH0GHoMPR6yHkegx/A36DH0GHoMPYYeD12Po9Bj+Bv0GHoMPYYe",
    "Q4+Hrscx6DH8DXoMPYYeQ4+hx0PX45ko9Bj+Bj2GHkOPocfQ42Hr8Sz0GP4GPYYeQ4+hx9Djob8",
    "HFZ6BHsPfoMfQY+gx9Bh6PGw9jkCP4W/QY+gx9Bh63C19AvzIYd1r+Bv0GHq8pceRM/tDj3utt/",
    "OIo3z0OFnM8HI6npNz8TzRZknIb+W3MbGzLk9Al/fOb/vcH6CX337Lke5bu/htODh9NhaLnI7NR",
    "hFHwl/Rz0Ycif1Txmwc8Ux0Gusb3sdxnVHRY+xnBj2GHkOP4W/3fz+zUDAUw35m0GXoMnQZ7Ry6",
    "DF1mRZcj0GXo8r7cL2Xc/bUX/sOOctPjZ3n6IA37VvTLm+HpYLDIjfv8iBj0GvMj2Nfp0P7QaT8",
    "8kmjptG2XqZ31+cCY9JuXDIMBXrw4N6j2BbtBT+7Xc9IQCWHGgRfnGONF9Fu890ef5QtJWchsdl",
    "zGmifvvg2e3EOenBlhnoyDJ0dsfIfwpLR9fGdsxyfAk+DJ+8CTs+DJfTV+260+n+XzQpLQJPgR/",
    "Ah+xDjkaI6nncI45BDsBl70+HwmjPmNmN84DH/9Gto55jdifuMIz9OJRKJRzG/0115jRQ66DF2G",
    "LkOXocvwtwHrciwMXYYuQ5ehy2jn0GXoMiO6HA0HocvQZegydBntHLoMXWZGl/GePnTZlS5v4D1",
    "9vKcP3rSPo1G6Ojr0Gno9PL+DXmM+GPQaeg3edMObMyHoNfR6mH4HvfbWv46ifw29hl6PKW+eiU",
    "GvodfD9DvotTe9noZeQ6+h1+PJm7EQ+tfQ66H6HfTam17PQq+h19DrMeVNPL+GXg/X76DXHp9fx",
    "/D8GnoNvR7LfWHOBCPQa+j1MP0Oeu1NryMh7OOG97awvyr2z0J8iPjwvus01iPDfqvQaeg02jl0",
    "GjrNrE6H0Z+GTmP8G7wJ3vTy3DAUxfNqjH8P1e+g197i7Qjml0GvoddjypuxKPQaej1Mv4NeQ6+",
    "h19Br8KYb3pyZhV5Dr4fpd9Brb+Ph0Rj2t8Rzazy3xrrg0GX428D70TPQZTynhi5Dl9HOocvQZV",
    "Z0eRq6DF12pcsfYHwb49to95vjZNBp6PRe+hvs5s1u4Sjmd0Ofoc9j2a8JY343dHq4fge9Hs31v",
    "s/3KN9jjvLR42VaMKUuizrRyJpRVyzN0Fv5Bad21u0DGO9mym/dtjfYbXA6c9SRjh4XdbNRI+3I",
    "Usub+YwiT+5W7loPu73kSPfSLjwZmY2ejYVPh0IzR3a5pG97fQf8CR4Af4I/wZ/gT/An+BP8Cf4",
    "Ef4I/wZ/gT/An+BP8Cf4Ef4I/wZ/gT/An7Ab+vH92G+Rz9sjM7NlQLHY6HBrEc3bwJNo7eBI8CZ",
    "4ET6K9gyfBk+BJ8CR4EjwJngRPgifBk+BJ8CR4EjwJngRPgifBk+BJ8CR4EjwJngRPgifBk7Abe",
    "BI8CZ4ET8Ju4EnwJHgS7R08CZ4ET4In0d7Bk+BJ9uyG9xnBn+BP2A38Cf4Ef4IHYDfwJ/gT/Ake",
    "AH+CP8Gf4E/wJ/gT/An+ZIs/e9X3cUe56SdZzPByOieJaTEzz+d5e/++iZ15c2IEebNb+oamW6F",
    "pWdrPfvxOD9wXHeku7uLH4VjsbCR2OhY+sssVu3wXHAwvwM/h52Pj5+927KM64Uj/uCO9m33upr",
    "bZYYrj0/FFv/sL2tuDuowzjjnS0+O0kJbn44V8XBKzbuO8bnEaX0jKQsZd+q44SHqJ62OfxJyYy",
    "kryuaKYShRz7vJ5yJEPPeapQXg+K/PFfN5vfeaFpJt+1AnH/U+07x8XaZ3IubycF+blbFHy61di",
    "xi8fJQtpOZ1NCG5wPOxIT49rWlnOaRXDSjbUSq5RrXmIh7vWb7teCCY5427fxR3tS+pH5s/H8/M",
    "CMXWe2NndvKSnHPk9tVlfybycysYTckESciQ7oSBI1HpiUhQSW7hzPfIPOPIPtPNPiCTHVDvjfJ",
    "y/sJm73/66nW+VdNc1Kycm5hVNly/UOHd2PenI72Q7v/k4L2eTSVpIWlVSPp7xyyfUf1KSu/I87",
    "kj/eLs856iliqRGsq8KeVlMC7n+eCFHiFrmswtcn/xCS9KRj1/7nO/CC8e66PWEQ7fa/niK21nX",
    "Jhw67+f6u4Xdrz/uuL72gLc4sN2+/4p8jKU31JJVKIjbokHNTKumqayocV2o141682y1eU5S162",
    "Oa1tni/kUd+9ZR1jZOpsySvY4V8FS6tY9Z1OqvmKt7hAXPNQD38GWJzjTHZ7cPd1k6y+a7neTu/",
    "vV0sRWOsrZn5Lr//yT0CcB7jnu0H8E/1H6MsD9+kaAO/X5x78IcL+58WdfnOI+vf32zefJ99bNA",
    "Jf4t+99GfpE+vLk9eufBbgf3Hzx5sa/fu/jAPf2zWfIv9bNH/2MpnuRUwiTrXJ1TuWWuW8T1qyS",
    "MxZXIf8ucWc5k5ytkW81bs0+rxI/e84+myXnVU4nv5e4N8hfJfLtOe4KV+BErkyu+UPyeYb8dYV",
    "co5BcNXLFM+SzSo7q5FqT/KeR758hd6H/RYkln+OeJyV4ifyWyHdVkmud/P0i90ckzUvcHYJj8a",
    "b1RYD7+BfXflq7Frge4FI/aVuABSRb5d/t+uZZ1b6+jc26SdrvtecJgmbdnry+cTvAvfxZgtTky",
    "Ru0/n5y49aHv/nwBY7a4NOPFv+TfjtHvv3VRz+8Sa96/mcbtxe/ePpj61962yKwgzVUu2xL5DqV",
    "k8ln3baGbF8hk2t18rFsiwS4GVJfZ7gw4ccmZupz1D9pWZqet/jF/9749Y2nf97G+AJ3hPzndvz",
    "ojINX6TFpypa6XDEuny2V62elurayotbVMr9KWrhoZgxLWFdLDUstxy2qnZpS0d5qj3W7jZ+7xr",
    "9GWa1zvfm8Gw9yfaabBe8OlHfv9uDdRQfvfkCuZ4clw6TdzXTwjMhlyEcirZP+JXOvcvPk3zQXJ",
    "+fy5NxiV4557NbizZPXb322cfvznwZIWaxWqZcJIoO7zDU59c5nTxC1ubbx9z9vs9EWBzktEujC",
    "MZQvLJvDKbYKaf/mPXd6gWDT7G8NboV8/wJXJFc3yF8q+abTagnym/JSM8cXyDl672Zu27871Zd",
    "NKY9989r1z79PLPPjjSduta23+EXt2rsfuEPe3R+Mli/w5C+dXKERxDm7TLSUJqmHJEFCrbFCvj",
    "dsa9Gym7afhLlQq4Sf3v7vDynLVn4c+mSrdE2ubXKsm/7Mkw6ee/Iefi3qDVMtJxRLydaFNVW39",
    "iV/BsGfA+XPX/bgz1cc/Pk3TPFnhOCe7eBPms98iz0XOIFwpgTG9GjFUWBM9+NA48Kbp8CbA+XN",
    "Oz14M+Pgzb9mjDent/GmSNiSJ7xZIJwJxvRqv1FhTPAl+BJ82b29z2wbzxTAl33YD3w5enwZAF8",
    "OlC9v9eDLCw6+/Eum+JI+/Ql38GXZvp8CpvRoudFgSvAkeHJYPJly8OS7jPFkaFs/vM2TITClR9",
    "vhOc9o8SSek+/tc/IFB09eY44nz3TwZJLwjcCl7GfjWdL6BPtZuUxaj0iOwJ3e7In+OPgT/Dna/",
    "BneNn7Jc+e5OJfh5glzZltPyre4FPzpzZ7gT8wzAn/2N88o7+DPHzHHn6EO/kyRnGVOIlyZJi1G",
    "Jr8pl4I3vdkRvAneHHXe/Of7zJuSgzffZ2x++/Q23swSzpFa/XTKoZI9UzNBzoI7vdkS453gTfD",
    "mqMabtK2HHe8FyaTHLtpzjnIk3hQwzunZjog3Mc4J3uxvnLPo4M1/YI43I67iTTxh92pNvBeEuB",
    "P82W/cWXDw598xx5/RnnEnuNOrJTGPE3EneHO0486Yq7gzDO70aE3EnYg7wZ+jH3dO94w7wZ1eL",
    "Ym4c9R489Bhb7zZtgvdr8E0tbJk8KtapRwvWdqaZl1JqGaprtXsRfWaX6dUZbnbt637Lx7afZ3R",
    "Y7usz+2GB/+pvZ4m5w3nI61j+rtEEYrldcnIKFU1rXSuh/xej3VVJ/ss/0Q/63pnMwtC3t99b8N",
    "uvu77f7Cbr/s+MQG7+blvoWU3buL+2O39PbJbr/W4DzvsRo8LQkrgJTGb6eP+f9Ky3537ZL/1id",
    "3td3BA9vO8v8BCLOjnfpM+7yckxZyf+x3weT8xI0p7sU661+u98lt7fXyBxlvNXcXM1yJxXalcM",
    "bXmbjjt07m6sabWN7+qq4pp6Ns2zNnBz7z0C/2m4zj/+6ld1vSycdk8fSZ6xnc56N//D46uJvQ=",
    ""
  };

  static char newstr [8701] = "";
  newstr[0] = '\0';
  for (i = 0; i < 117; i++) {
    strcat(newstr, encStrCodegen[i]);
  }

  return newstr;
}

static void mdlSetWorkWidths_c6_ECU_baseline_S(SimStruct *S)
{
  const char* newstr = sf_c6_ECU_baseline_S_get_post_codegen_info();
  sf_set_work_widths(S, newstr);
  ssSetChecksum0(S,(3650179561U));
  ssSetChecksum1(S,(1851114783U));
  ssSetChecksum2(S,(581239924U));
  ssSetChecksum3(S,(4447630U));
}

static void mdlRTW_c6_ECU_baseline_S(SimStruct *S)
{
  if (sim_mode_is_rtw_gen(S)) {
    ssWriteRTWStrParam(S, "StateflowChartType", "Stateflow");
  }
}

static void mdlSetupRuntimeResources_c6_ECU_baseline_S(SimStruct *S)
{
  SFc6_ECU_baseline_SInstanceStruct *chartInstance;
  chartInstance = (SFc6_ECU_baseline_SInstanceStruct *)utMalloc(sizeof
    (SFc6_ECU_baseline_SInstanceStruct));
  if (chartInstance==NULL) {
    sf_mex_error_message("Could not allocate memory for chart instance.");
  }

  memset(chartInstance, 0, sizeof(SFc6_ECU_baseline_SInstanceStruct));
  chartInstance->chartInfo.chartInstance = chartInstance;
  chartInstance->chartInfo.isEMLChart = 0;
  chartInstance->chartInfo.chartInitialized = 0;
  chartInstance->chartInfo.sFunctionGateway =
    sf_opaque_gateway_c6_ECU_baseline_S;
  chartInstance->chartInfo.initializeChart =
    sf_opaque_initialize_c6_ECU_baseline_S;
  chartInstance->chartInfo.mdlStart = sf_opaque_mdl_start_c6_ECU_baseline_S;
  chartInstance->chartInfo.mdlTerminate =
    sf_opaque_mdl_terminate_c6_ECU_baseline_S;
  chartInstance->chartInfo.mdlCleanupRuntimeResources =
    sf_opaque_cleanup_runtime_resources_c6_ECU_baseline_S;
  chartInstance->chartInfo.enableChart = sf_opaque_enable_c6_ECU_baseline_S;
  chartInstance->chartInfo.disableChart = sf_opaque_disable_c6_ECU_baseline_S;
  chartInstance->chartInfo.getSimState =
    sf_opaque_get_sim_state_c6_ECU_baseline_S;
  chartInstance->chartInfo.setSimState =
    sf_opaque_set_sim_state_c6_ECU_baseline_S;
  chartInstance->chartInfo.getSimStateInfo =
    sf_get_sim_state_info_c6_ECU_baseline_S;
  chartInstance->chartInfo.zeroCrossings = NULL;
  chartInstance->chartInfo.outputs = NULL;
  chartInstance->chartInfo.derivatives = NULL;
  chartInstance->chartInfo.mdlRTW = mdlRTW_c6_ECU_baseline_S;
  chartInstance->chartInfo.mdlSetWorkWidths = mdlSetWorkWidths_c6_ECU_baseline_S;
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
    chartInstance->c6_JITStateAnimation,
    chartInstance->c6_JITTransitionAnimation);
  init_dsm_address_info(chartInstance);
  init_simulink_io_address(chartInstance);
  if (!sim_mode_is_rtw_gen(S)) {
  }

  mdl_setup_runtime_resources_c6_ECU_baseline_S(chartInstance);
}

void c6_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void *data)
{
  switch (method) {
   case SS_CALL_MDL_SETUP_RUNTIME_RESOURCES:
    mdlSetupRuntimeResources_c6_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_SET_WORK_WIDTHS:
    mdlSetWorkWidths_c6_ECU_baseline_S(S);
    break;

   case SS_CALL_MDL_PROCESS_PARAMETERS:
    mdlProcessParameters_c6_ECU_baseline_S(S);
    break;

   default:
    /* Unhandled method */
    sf_mex_error_message("Stateflow Internal Error:\n"
                         "Error calling c6_ECU_baseline_S_method_dispatcher.\n"
                         "Can't handle method %d.\n", method);
    break;
  }
}

#ifndef __c37_ECU_baseline_S_h__
#define __c37_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc37_ECU_baseline_SInstanceStruct
#define typedef_SFc37_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c37_is_AL_SAFTEY_MODULE_STOPPED_GRU;
  uint32_T c37_is_PRO;
  uint32_T c37_is_AL_START_BLOCK_ACT_GRU;
  uint32_T c37_b_is_PRO;
  uint32_T c37_is_SB_TEST_MODE_GRU;
  uint32_T c37_c_is_PRO;
  uint32_T c37_is_ENGINE_START_FAIL_GRU;
  uint32_T c37_d_is_PRO;
  uint32_T c37_is_ENEING_STOP_FAIL_GRU;
  uint32_T c37_e_is_PRO;
  uint32_T c37_is_SD_SLOW_TURNING_LO_PRESSURE_GRU;
  uint32_T c37_f_is_PRO;
  uint32_T c37_is_SD_SLOW_TURNING_CRANKING_GRU;
  uint32_T c37_g_is_PRO;
  uint32_T c37_is_SB_SLOW_TURNING_FAIL_GRU;
  uint32_T c37_h_is_PRO;
  uint32_T c37_is_STOP_CB_CLOSED_GRU;
  uint32_T c37_i_is_PRO;
  uint32_T c37_is_ESD_LOP_WB;
  uint32_T c37_j_is_PRO;
  uint32_T c37_is_ESD_ACP_WB;
  uint32_T c37_k_is_PRO;
  uint32_T c37_is_ESD_EXT_1_WB;
  uint32_T c37_l_is_PRO;
  uint32_T c37_is_ESD_EXT_2_WB;
  uint32_T c37_m_is_PRO;
  uint32_T c37_is_ESD_EXT_3_WB;
  uint32_T c37_n_is_PRO;
  uint32_T c37_is_ESD_EXT_4_WB;
  uint32_T c37_o_is_PRO;
  uint32_T c37_is_ESD_OIL_MIST_SHUTDOWN_WB;
  uint32_T c37_p_is_PRO;
  uint32_T c37_is_ESD_LOP_BU;
  uint32_T c37_q_is_PRO;
  uint32_T c37_is_ESD_ACP_BU;
  uint32_T c37_r_is_PRO;
  uint32_T c37_is_ESD_EXT_1_BU;
  uint32_T c37_s_is_PRO;
  uint32_T c37_is_ESD_EXT_2_BU;
  uint32_T c37_t_is_PRO;
  uint32_T c37_is_ESD_EXT_3_BU;
  uint32_T c37_u_is_PRO;
  uint32_T c37_is_ESD_EXT_4_BU;
  uint32_T c37_v_is_PRO;
  uint32_T c37_is_ESD_OIL_MIST_SHUTDOWN;
  uint32_T c37_w_is_PRO;
  uint32_T c37_is_GT_EXT_1_BU_GRU;
  uint32_T c37_x_is_PRO;
  uint32_T c37_is_GT_EXT_2_BU_GRU;
  uint32_T c37_y_is_PRO;
  uint32_T c37_is_STOP_SOL_WB_BY_ESM_GRU1;
  uint32_T c37_ab_is_PRO;
  uint32_T c37_is_CHECK_SB_FLAG;
  uint32_T c37_is_VENT_ACTIVATED_SB;
  uint32_T c37_bb_is_PRO;
  uint32_T c37_is_SB_REMOTE;
  uint32_T c37_cb_is_PRO;
  uint32_T c37_is_GT_LOCAL_BU;
  uint32_T c37_db_is_PRO;
  boolean_T c37_LESD_DI_ESD_LOP_SF;
  boolean_T c37_LESD_DI_ESD_CB_STOP_SF_SOL_VV;
  boolean_T c37_LESD_DI_EXT_1_BU;
  boolean_T c37_LESD_DI_EXT_1_SF;
  boolean_T c37_LESD_DI_EXT_2_BU;
  boolean_T c37_LESD_DI_EXT_2_SF;
  boolean_T c37_LESD_DI_EXT_3_BU;
  boolean_T c37_LESD_DI_EXT_3_SF;
  boolean_T c37_LESD_DI_EXT_4_BU;
  boolean_T c37_LESD_DI_EXT_4_SF;
  boolean_T c37_LESD_DI_LOP_BU;
  boolean_T c37_LESD_DI_LOP_SF;
  boolean_T c37_LESD_DI_ROP_BU;
  boolean_T c37_LESD_DI_ROP_SF;
  boolean_T c37_LESD_OIL_MIST_SHUTDOWN;
  boolean_T c37_LESD_OIL_MIST_SHUTDOWN_SF;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c37_sfEvent;
  boolean_T c37_doneDoubleBufferReInit;
  uint8_T c37_is_active_c37_ECU_baseline_S;
  uint8_T c37_is_active_ESD_BUTTON_GRU;
  uint8_T c37_is_active_ESD_LOP_BU;
  uint8_T c37_is_active_PRO;
  uint8_T c37_is_active_ESD_ACP_BU;
  uint8_T c37_b_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_1_BU;
  uint8_T c37_c_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_2_BU;
  uint8_T c37_d_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_4_BU;
  uint8_T c37_e_is_active_PRO;
  uint8_T c37_is_active_ESD_OIL_MIST_SHUTDOWN;
  uint8_T c37_f_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_3_BU;
  uint8_T c37_g_is_active_PRO;
  uint8_T c37_is_active_LINE_SUPERVISION_GRU;
  uint8_T c37_is_active_ESD_ACP_WB;
  uint8_T c37_h_is_active_PRO;
  uint8_T c37_is_active_ESD_LOP_WB;
  uint8_T c37_i_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_1_WB;
  uint8_T c37_j_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_2_WB;
  uint8_T c37_k_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_3_WB;
  uint8_T c37_l_is_active_PRO;
  uint8_T c37_is_active_ESD_EXT_4_WB;
  uint8_T c37_m_is_active_PRO;
  uint8_T c37_is_active_ESD_OIL_MIST_SHUTDOWN_WB;
  uint8_T c37_n_is_active_PRO;
  uint8_T c37_is_active_LINE_SUPERVISION_GRU1_ad;
  uint8_T c37_is_active_GT_EXT_2_BU_GRU;
  uint8_T c37_o_is_active_PRO;
  uint8_T c37_is_active_GT_EXT_1_BU_GRU;
  uint8_T c37_p_is_active_PRO;
  uint8_T c37_is_active_STOP_SOL_WB_BY_ESM_GRU1;
  uint8_T c37_q_is_active_PRO;
  uint8_T c37_is_active_GT_BUTTON_GRU;
  uint8_T c37_is_active_GT_LOCAL_BU;
  uint8_T c37_r_is_active_PRO;
  uint8_T c37_is_active_START_BLOCK_STOP_FAILED;
  uint8_T c37_is_active_AL_SAFTEY_MODULE_STOPPED_GRU;
  uint8_T c37_s_is_active_PRO;
  uint8_T c37_is_active_AL_START_BLOCK_ACT_GRU;
  uint8_T c37_t_is_active_PRO;
  uint8_T c37_is_active_SB_TEST_MODE_GRU;
  uint8_T c37_u_is_active_PRO;
  uint8_T c37_is_active_ENGINE_START_FAIL_GRU;
  uint8_T c37_v_is_active_PRO;
  uint8_T c37_is_active_ENEING_STOP_FAIL_GRU;
  uint8_T c37_w_is_active_PRO;
  uint8_T c37_is_active_SD_SLOW_TURNING_LO_PRESSURE_GRU;
  uint8_T c37_x_is_active_PRO;
  uint8_T c37_is_active_SD_SLOW_TURNING_CRANKING_GRU;
  uint8_T c37_y_is_active_PRO;
  uint8_T c37_is_active_SB_SLOW_TURNING_FAIL_GRU;
  uint8_T c37_ab_is_active_PRO;
  uint8_T c37_is_active_STOP_CB_CLOSED_GRU;
  uint8_T c37_bb_is_active_PRO;
  uint8_T c37_is_active_CHECK_SB_FLAG_GRU;
  uint8_T c37_is_active_CHECK_SB_FLAG;
  uint8_T c37_is_active_SB_REMOTE_GRU;
  uint8_T c37_is_active_SB_REMOTE;
  uint8_T c37_cb_is_active_PRO;
  uint8_T c37_is_active_EXT_VENT_ACTIVATED_GRU;
  uint8_T c37_is_active_VENT_ACTIVATED_SB;
  uint8_T c37_db_is_active_PRO;
  uint8_T c37_JITStateAnimation[233];
  uint8_T c37_JITTransitionAnimation[255];
  int32_T c37_IsDebuggerActive;
  int32_T c37_IsSequenceViewerPresent;
  int32_T c37_SequenceViewerOptimization;
  int32_T c37_IsHeatMapPresent;
  void *c37_RuntimeVar;
  uint32_T c37_temporalCounter_i1;
  uint32_T c37_temporalCounter_i2;
  uint32_T c37_temporalCounter_i3;
  uint32_T c37_temporalCounter_i4;
  uint32_T c37_temporalCounter_i5;
  uint32_T c37_temporalCounter_i6;
  uint32_T c37_temporalCounter_i7;
  uint32_T c37_temporalCounter_i8;
  uint32_T c37_temporalCounter_i9;
  uint32_T c37_temporalCounter_i10;
  uint32_T c37_temporalCounter_i11;
  uint32_T c37_temporalCounter_i12;
  uint32_T c37_temporalCounter_i13;
  uint32_T c37_temporalCounter_i14;
  uint32_T c37_temporalCounter_i15;
  uint32_T c37_temporalCounter_i16;
  uint32_T c37_temporalCounter_i17;
  uint32_T c37_temporalCounter_i18;
  uint32_T c37_temporalCounter_i19;
  uint32_T c37_temporalCounter_i20;
  uint32_T c37_temporalCounter_i21;
  uint32_T c37_temporalCounter_i22;
  uint32_T c37_temporalCounter_i23;
  uint32_T c37_temporalCounter_i24;
  uint32_T c37_temporalCounter_i25;
  uint32_T c37_temporalCounter_i26;
  uint32_T c37_temporalCounter_i27;
  uint32_T c37_temporalCounter_i28;
  uint32_T c37_temporalCounter_i29;
  uint8_T c37_doSetSimStateSideEffects;
  const mxArray *c37_setSimStateSideEffectsInfo;
  uint32_T c37_mlFcnLineNumber;
  boolean_T c37_dsmdiag_ENGINE_CTRL;
  boolean_T *c37_ENGINE_CTRL_address;
  int8_T *c37_Timer;
  CovrtStateflowInstance *c37_covrtInstance;
  void *c37_fEmlrtCtx;
  boolean_T (*c37_CSF_EN)[600];
  real_T (*c37_CREF)[600];
  real_T (*c37_CSF_T)[600];
  uint32_T *c37_CSB_CODE;
} SFc37_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc37_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c37_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c37_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c37_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

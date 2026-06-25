#ifndef __c32_ECU_baseline_S_h__
#define __c32_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc32_ECU_baseline_SInstanceStruct
#define typedef_SFc32_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c32_is_SD_OVERRIDE_AT_GAS_MODE_GT;
  uint32_T c32_is_PRO;
  uint32_T c32_is_INT_TEMP_MCP_SF;
  uint32_T c32_b_is_PRO;
  uint32_T c32_is_INT_TEMP_MCP_H1;
  uint32_T c32_c_is_PRO;
  uint32_T c32_is_INT_TEMP_MCP_FAN;
  uint32_T c32_d_is_PRO;
  uint32_T c32_is_INT_TEMP_ACP_SF;
  uint32_T c32_e_is_PRO;
  uint32_T c32_is_INT_TEMP_ACP_H1;
  uint32_T c32_f_is_PRO;
  uint32_T c32_is_INT_TEMP_ACP_FAN;
  uint32_T c32_g_is_PRO;
  uint32_T c32_is_CRANKCASE_PR_SF;
  uint32_T c32_h_is_PRO;
  uint32_T c32_is_CRANKCASE_PR_H1;
  uint32_T c32_i_is_PRO;
  uint32_T c32_is_CRANKCASE_PR_H2;
  uint32_T c32_j_is_PRO;
  uint32_T c32_is_AL_CRANKCASE_PR_H3;
  uint32_T c32_k_is_PRO;
  uint32_T c32_is_OIL_MIST_DETECTOR_FAIL;
  uint32_T c32_l_is_PRO;
  uint32_T c32_is_OIL_MIST_DETECTOR_ALARM_AL;
  uint32_T c32_m_is_PRO;
  uint32_T c32_is_OIL_MIST_DETECTOR_ALARM_LR;
  uint32_T c32_n_is_PRO;
  uint32_T c32_is_TURNING_GEAR_ENGAGED;
  uint32_T c32_o_is_PRO;
  uint32_T c32_is_REDUN_PWR_SUPPY_MCPACP;
  uint32_T c32_p_is_PRO;
  uint32_T c32_is_REDUN_PWR_SUPPY_ESM;
  uint32_T c32_q_is_PRO;
  uint32_T c32_is_REDUN_PWR_SUPPY_ICM;
  uint32_T c32_r_is_PRO;
  uint32_T c32_is_EARTH_FLT_MCPACP;
  uint32_T c32_s_is_PRO;
  uint32_T c32_is_EARTH_FLT_ESM;
  uint32_T c32_t_is_PRO;
  uint32_T c32_is_EARTH_FLT_ICM;
  uint32_T c32_u_is_PRO;
  uint32_T c32_is_GT_ACTIVE;
  uint32_T c32_v_is_PRO;
  uint32_T c32_is_PT_ACTIVE;
  uint32_T c32_w_is_PRO;
  uint32_T c32_is_AL_ACTIVE;
  uint32_T c32_x_is_PRO;
  uint32_T c32_is_GT_LOAD_HIGH_LOW_FSM_GRU;
  uint32_T c32_is_HIGH_PRO;
  uint32_T c32_is_HIGH_PRO1;
  uint32_T c32_is_FSM_SIGNAL_SF;
  uint32_T c32_y_is_PRO;
  uint32_T c32_is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU;
  uint32_T c32_ab_is_PRO;
  uint32_T c32_is_CPU_TEMP_MCM_H1;
  uint32_T c32_bb_is_PRO;
  uint32_T c32_is_CPU_TEMP_ACM_H1;
  uint32_T c32_cb_is_PRO;
  uint32_T c32_is_CPU_TEMP_ESM_H1;
  uint32_T c32_db_is_PRO;
  uint32_T c32_is_MCP_FAN_CTRL_WITH_CPU_TEMP;
  uint32_T c32_eb_is_PRO;
  uint32_T c32_is_ACP_FAN_CTRL_WITH_CPU_TEMP;
  uint32_T c32_fb_is_PRO;
  uint32_T c32_b_is_CPU_TEMP_MCM_H1;
  uint32_T c32_gb_is_PRO;
  uint32_T c32_b_is_CPU_TEMP_ACM_H1;
  uint32_T c32_hb_is_PRO;
  uint32_T c32_b_is_CPU_TEMP_ESM_H1;
  uint32_T c32_ib_is_PRO;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c32_sfEvent;
  boolean_T c32_doneDoubleBufferReInit;
  uint8_T c32_is_active_c32_ECU_baseline_S;
  uint8_T c32_is_active_OIL_MIST_DETECTOR_GRU;
  uint8_T c32_is_active_OIL_MIST_DETECTOR_FAIL;
  uint8_T c32_is_active_PRO;
  uint8_T c32_is_active_OIL_MIST_DETECTOR_ALARM_AL;
  uint8_T c32_b_is_active_PRO;
  uint8_T c32_is_active_OIL_MIST_DETECTOR_ALARM_LR;
  uint8_T c32_c_is_active_PRO;
  uint8_T c32_is_active_DI_TURNING_GEAR_ENGAGED_MAX_GRU;
  uint8_T c32_is_active_TURNING_GEAR_ENGAGED;
  uint8_T c32_d_is_active_PRO;
  uint8_T c32_is_active_CRANKCASE_PR_GRU;
  uint8_T c32_is_active_CRANKCASE_PR_SF;
  uint8_T c32_e_is_active_PRO;
  uint8_T c32_is_active_CRANKCASE_PR_H1;
  uint8_T c32_f_is_active_PRO;
  uint8_T c32_is_active_CRANKCASE_PR_H2;
  uint8_T c32_g_is_active_PRO;
  uint8_T c32_is_active_AL_CRANKCASE_PR_H3;
  uint8_T c32_h_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_MCP_GRU;
  uint8_T c32_is_active_INT_TEMP_MCP_SF;
  uint8_T c32_i_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_MCP_H1;
  uint8_T c32_j_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_MCP_FAN;
  uint8_T c32_k_is_active_PRO;
  uint8_T c32_is_active_REDUN_PWR_SUPPLY_GRU;
  uint8_T c32_is_active_REDUN_PWR_SUPPY_MCPACP;
  uint8_T c32_l_is_active_PRO;
  uint8_T c32_is_active_REDUN_PWR_SUPPY_ESM;
  uint8_T c32_m_is_active_PRO;
  uint8_T c32_is_active_REDUN_PWR_SUPPY_ICM;
  uint8_T c32_n_is_active_PRO;
  uint8_T c32_is_active_EARTH_FLT_DETECTION_GRU;
  uint8_T c32_is_active_EARTH_FLT_MCPACP;
  uint8_T c32_o_is_active_PRO;
  uint8_T c32_is_active_EARTH_FLT_ESM;
  uint8_T c32_p_is_active_PRO;
  uint8_T c32_is_active_EARTH_FLT_ICM;
  uint8_T c32_q_is_active_PRO;
  uint8_T c32_is_active_PT_GT_ACTIVE_GRU;
  uint8_T c32_is_active_PT_ACTIVE;
  uint8_T c32_r_is_active_PRO;
  uint8_T c32_is_active_GT_ACTIVE;
  uint8_T c32_s_is_active_PRO;
  uint8_T c32_is_active_AL_ACTIVE_GRU1;
  uint8_T c32_is_active_AL_ACTIVE;
  uint8_T c32_t_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_ACP_GRU;
  uint8_T c32_is_active_INT_TEMP_ACP_SF;
  uint8_T c32_u_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_ACP_H1;
  uint8_T c32_v_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_ACP_FAN;
  uint8_T c32_w_is_active_PRO;
  uint8_T c32_is_active_SD_OVERRIDE_AT_GAS_MODE;
  uint8_T c32_is_active_SD_OVERRIDE_AT_GAS_MODE_GT;
  uint8_T c32_x_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_MCP_GRU1;
  uint8_T c32_is_active_CPU_TEMP_MCM_H1;
  uint8_T c32_y_is_active_PRO;
  uint8_T c32_is_active_CPU_TEMP_ACM_H1;
  uint8_T c32_ab_is_active_PRO;
  uint8_T c32_is_active_CPU_TEMP_ESM_H1;
  uint8_T c32_bb_is_active_PRO;
  uint8_T c32_is_active_FAN_CTRL_USING_CPU_TEMP;
  uint8_T c32_is_active_MCP_FAN_CTRL_WITH_CPU_TEMP;
  uint8_T c32_cb_is_active_PRO;
  uint8_T c32_is_active_ACP_FAN_CTRL_WITH_CPU_TEMP;
  uint8_T c32_db_is_active_PRO;
  uint8_T c32_is_active_INT_TEMP_MCP_GRU2;
  uint8_T c32_b_is_active_CPU_TEMP_MCM_H1;
  uint8_T c32_eb_is_active_PRO;
  uint8_T c32_b_is_active_CPU_TEMP_ACM_H1;
  uint8_T c32_fb_is_active_PRO;
  uint8_T c32_b_is_active_CPU_TEMP_ESM_H1;
  uint8_T c32_gb_is_active_PRO;
  uint8_T c32_is_active_FSM_GRU;
  uint8_T c32_is_active_GT_LOAD_HIGH_LOW_FSM_GRU;
  uint8_T c32_is_active_HIGH_PRO;
  uint8_T c32_is_active_HIGH_PRO1;
  uint8_T c32_is_active_FSM_SIGNAL_SF;
  uint8_T c32_hb_is_active_PRO;
  uint8_T c32_is_active_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU;
  uint8_T c32_ib_is_active_PRO;
  uint8_T c32_JITStateAnimation[292];
  uint8_T c32_JITTransitionAnimation[313];
  int32_T c32_IsDebuggerActive;
  int32_T c32_IsSequenceViewerPresent;
  int32_T c32_SequenceViewerOptimization;
  int32_T c32_IsHeatMapPresent;
  void *c32_RuntimeVar;
  uint32_T c32_temporalCounter_i1;
  uint32_T c32_temporalCounter_i2;
  uint32_T c32_temporalCounter_i3;
  uint32_T c32_temporalCounter_i4;
  uint32_T c32_temporalCounter_i5;
  uint32_T c32_temporalCounter_i6;
  uint32_T c32_temporalCounter_i7;
  uint32_T c32_temporalCounter_i8;
  uint32_T c32_temporalCounter_i9;
  uint32_T c32_temporalCounter_i10;
  uint32_T c32_temporalCounter_i11;
  uint32_T c32_temporalCounter_i12;
  uint32_T c32_temporalCounter_i13;
  uint32_T c32_temporalCounter_i14;
  uint32_T c32_temporalCounter_i15;
  uint32_T c32_temporalCounter_i16;
  uint32_T c32_temporalCounter_i17;
  uint32_T c32_temporalCounter_i18;
  uint32_T c32_temporalCounter_i19;
  uint32_T c32_temporalCounter_i20;
  uint32_T c32_temporalCounter_i21;
  uint32_T c32_temporalCounter_i22;
  uint32_T c32_temporalCounter_i23;
  uint32_T c32_temporalCounter_i24;
  uint32_T c32_temporalCounter_i25;
  uint32_T c32_temporalCounter_i26;
  uint32_T c32_temporalCounter_i27;
  uint32_T c32_temporalCounter_i28;
  uint32_T c32_temporalCounter_i29;
  uint32_T c32_temporalCounter_i30;
  uint32_T c32_temporalCounter_i31;
  uint32_T c32_temporalCounter_i32;
  uint8_T c32_doSetSimStateSideEffects;
  const mxArray *c32_setSimStateSideEffectsInfo;
  uint32_T c32_mlFcnLineNumber;
  int8_T *c32_Timer;
  CovrtStateflowInstance *c32_covrtInstance;
  void *c32_fEmlrtCtx;
  real_T (*c32_CMIN)[100];
  real_T (*c32_CMAX)[100];
  real_T (*c32_CPARA)[5000];
  boolean_T (*c32_CSF_EN)[600];
  real_T (*c32_CSF_T)[600];
  real_T (*c32_CREF)[600];
  uint32_T *c32_CGT_CODE;
  uint32_T *c32_CPT_CODE;
  real_T *c32_FSM_MODE;
  real_T *c32_MEM_AI_FSR;
} SFc32_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc32_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c32_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c32_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c32_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

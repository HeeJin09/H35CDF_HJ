#ifndef __c9_ECU_baseline_S_h__
#define __c9_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc9_ECU_baseline_SInstanceStruct
#define typedef_SFc9_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c9_is_LT_TEMP_CAC_IN_SF;
  uint32_T c9_is_PRO;
  uint32_T c9_is_LT_TEMP_CAC_IN_H1;
  uint32_T c9_b_is_PRO;
  uint32_T c9_is_AFTER_RATED;
  uint32_T c9_c_is_PRO;
  uint32_T c9_is_LT_TEMP_CAC_OUT_SF;
  uint32_T c9_d_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_1_SF;
  uint32_T c9_e_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_2_SF;
  uint32_T c9_f_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_BOTH_SF;
  uint32_T c9_g_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_DEV_H1;
  uint32_T c9_h_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_1_H1;
  uint32_T c9_i_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_1_H2;
  uint32_T c9_j_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_1_H3;
  uint32_T c9_k_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_2_H1;
  uint32_T c9_l_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_2_H2;
  uint32_T c9_m_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_OUT_2_H3;
  uint32_T c9_n_is_PRO;
  uint32_T c9_is_HT_JACKET_PR_SF;
  uint32_T c9_o_is_PRO;
  uint32_T c9_is_HT_JACKET_PR_L1;
  uint32_T c9_p_is_PRO;
  uint32_T c9_is_HT_JACKET_PR_L2;
  uint32_T c9_q_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_IN_SF_AL;
  uint32_T c9_r_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_IN_L1_AL;
  uint32_T c9_s_is_PRO;
  uint32_T c9_is_HT_TEMP_JACKET_IN_L2_SB;
  uint32_T c9_t_is_PRO;
  uint32_T c9_is_HT_JACKET_PR_2_SF;
  uint32_T c9_u_is_PRO;
  uint32_T c9_is_LT_CAC_PR_SF;
  uint32_T c9_v_is_PRO;
  uint32_T c9_is_LT_CAC_PR_L1;
  uint32_T c9_w_is_PRO;
  uint32_T c9_is_LT_CAC_PR_2_SF;
  uint32_T c9_x_is_PRO;
  uint32_T c9_is_HT_CW_CTRL_CMD_DF;
  uint32_T c9_y_is_PRO;
  uint32_T c9_is_LT_CW_CTRL_CMD_DF;
  uint32_T c9_ab_is_PRO;
  uint32_T c9_is_LT_CW_CTRL_FDB_SF;
  uint32_T c9_bb_is_PRO;
  uint32_T c9_is_LT_CW_CTRL_FDB_D;
  uint32_T c9_cb_is_PRO;
  uint32_T c9_is_HT_CW_CTRL_FDB_SF;
  uint32_T c9_db_is_PRO;
  uint32_T c9_is_HT_CW_CTRL_FDB_D;
  uint32_T c9_eb_is_PRO;
  boolean_T c9_MEM_LT_TEMP_CAC_IN_H1;
  real_T c9_MIN_AO_HT_CTRL_VALVE_SET;
  real_T c9_MAX_AO_HT_CTRL_VALVE_SET;
  real_T c9_MAX_AI_HT_CTRL_VALVE_POSITION;
  real_T c9_MIN_AI_HT_CTRL_VALVE_POSITION;
  real_T c9_MIN_AO_LT_CTRL_VALVE_SET;
  real_T c9_MAX_AO_LT_CTRL_VALVE_SET;
  real_T c9_MAX_AI_LT_CTRL_VALVE_POSITION;
  real_T c9_MIN_AI_LT_CTRL_VALVE_POSITION;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c9_sfEvent;
  boolean_T c9_doneDoubleBufferReInit;
  uint8_T c9_is_active_c9_ECU_baseline_S;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_GRU;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_1_SF;
  uint8_T c9_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_2_SF;
  uint8_T c9_b_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_BOTH_SF;
  uint8_T c9_c_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_DEV_H1;
  uint8_T c9_d_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_1_H1;
  uint8_T c9_e_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_1_H2;
  uint8_T c9_f_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_1_H3;
  uint8_T c9_g_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_2_H1;
  uint8_T c9_h_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_2_H2;
  uint8_T c9_i_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_OUT_2_H3;
  uint8_T c9_j_is_active_PRO;
  uint8_T c9_is_active_LT_TEMP_CAC_IN;
  uint8_T c9_is_active_LT_TEMP_CAC_IN_SF;
  uint8_T c9_k_is_active_PRO;
  uint8_T c9_is_active_LT_TEMP_CAC_IN_H1;
  uint8_T c9_l_is_active_PRO;
  uint8_T c9_is_active_AFTER_RATED;
  uint8_T c9_m_is_active_PRO;
  uint8_T c9_is_active_LT_TEMP_CAC_OUT;
  uint8_T c9_is_active_LT_TEMP_CAC_OUT_SF;
  uint8_T c9_n_is_active_PRO;
  uint8_T c9_is_active_HT_JACKET_PR_GRU;
  uint8_T c9_is_active_HT_JACKET_PR_SF;
  uint8_T c9_o_is_active_PRO;
  uint8_T c9_is_active_HT_JACKET_PR_L1;
  uint8_T c9_p_is_active_PRO;
  uint8_T c9_is_active_HT_JACKET_PR_L2;
  uint8_T c9_q_is_active_PRO;
  uint8_T c9_is_active_LT_CAC_PR_GRU;
  uint8_T c9_is_active_LT_CAC_PR_SF;
  uint8_T c9_r_is_active_PRO;
  uint8_T c9_is_active_LT_CAC_PR_L1;
  uint8_T c9_s_is_active_PRO;
  uint8_T c9_is_active_LT_CAC_PR_2_GRU;
  uint8_T c9_is_active_LT_CAC_PR_2_SF;
  uint8_T c9_t_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_IN_GRU;
  uint8_T c9_is_active_HT_TEMP_JACKET_IN_SF_AL;
  uint8_T c9_u_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_IN_L1_AL;
  uint8_T c9_v_is_active_PRO;
  uint8_T c9_is_active_HT_TEMP_JACKET_IN_L2_SB;
  uint8_T c9_w_is_active_PRO;
  uint8_T c9_is_active_HT_JACKET_PR_2_GRU;
  uint8_T c9_is_active_HT_JACKET_PR_2_SF;
  uint8_T c9_x_is_active_PRO;
  uint8_T c9_is_active_HT_CW_CTRL_CMD_GRU;
  uint8_T c9_is_active_HT_CW_CTRL_CMD_DF;
  uint8_T c9_y_is_active_PRO;
  uint8_T c9_is_active_LT_CW_CTRL_CMD_GRU;
  uint8_T c9_is_active_LT_CW_CTRL_CMD_DF;
  uint8_T c9_ab_is_active_PRO;
  uint8_T c9_is_active_HT_CW_CTRL_FDB_GRU;
  uint8_T c9_is_active_HT_CW_CTRL_FDB_SF;
  uint8_T c9_bb_is_active_PRO;
  uint8_T c9_is_active_HT_CW_CTRL_FDB_D;
  uint8_T c9_cb_is_active_PRO;
  uint8_T c9_is_active_LT_CW_CTRL_FDB_GRU;
  uint8_T c9_is_active_LT_CW_CTRL_FDB_SF;
  uint8_T c9_db_is_active_PRO;
  uint8_T c9_is_active_LT_CW_CTRL_FDB_D;
  uint8_T c9_eb_is_active_PRO;
  uint8_T c9_JITStateAnimation[248];
  uint8_T c9_JITTransitionAnimation[264];
  int32_T c9_IsDebuggerActive;
  int32_T c9_IsSequenceViewerPresent;
  int32_T c9_SequenceViewerOptimization;
  int32_T c9_IsHeatMapPresent;
  void *c9_RuntimeVar;
  uint32_T c9_temporalCounter_i1;
  uint32_T c9_temporalCounter_i2;
  uint32_T c9_temporalCounter_i3;
  uint32_T c9_temporalCounter_i4;
  uint32_T c9_temporalCounter_i5;
  uint32_T c9_temporalCounter_i6;
  uint32_T c9_temporalCounter_i7;
  uint32_T c9_temporalCounter_i8;
  uint32_T c9_temporalCounter_i9;
  uint32_T c9_temporalCounter_i10;
  uint32_T c9_temporalCounter_i11;
  uint32_T c9_temporalCounter_i12;
  uint32_T c9_temporalCounter_i13;
  uint32_T c9_temporalCounter_i14;
  uint32_T c9_temporalCounter_i15;
  uint32_T c9_temporalCounter_i16;
  uint32_T c9_temporalCounter_i17;
  uint32_T c9_temporalCounter_i18;
  uint32_T c9_temporalCounter_i19;
  uint32_T c9_temporalCounter_i20;
  uint32_T c9_temporalCounter_i21;
  uint32_T c9_temporalCounter_i22;
  uint32_T c9_temporalCounter_i23;
  uint32_T c9_temporalCounter_i24;
  uint32_T c9_temporalCounter_i25;
  uint32_T c9_temporalCounter_i26;
  uint32_T c9_temporalCounter_i27;
  uint32_T c9_temporalCounter_i28;
  uint32_T c9_temporalCounter_i29;
  uint32_T c9_temporalCounter_i30;
  uint8_T c9_doSetSimStateSideEffects;
  const mxArray *c9_setSimStateSideEffectsInfo;
  uint32_T c9_mlFcnLineNumber;
  int8_T *c9_Timer;
  CovrtStateflowInstance *c9_covrtInstance;
  void *c9_fEmlrtCtx;
  real_T *c9_IN_LAO_HT_CTRL_VALVE_SET;
  real_T *c9_IN_LAO_LT_CTRL_VALVE_SET;
  real_T (*c9_CMIN)[100];
  real_T (*c9_CMAX)[100];
  boolean_T (*c9_CSF_EN)[600];
  real_T (*c9_CSF_T)[600];
  real_T (*c9_CREF)[600];
  real_T (*c9_CPARA)[5000];
} SFc9_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc9_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c9_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c9_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c9_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

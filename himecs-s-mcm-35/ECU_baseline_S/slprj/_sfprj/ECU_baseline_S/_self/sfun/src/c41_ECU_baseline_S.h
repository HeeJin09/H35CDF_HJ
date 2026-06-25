#ifndef __c41_ECU_baseline_S_h__
#define __c41_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc41_ECU_baseline_SInstanceStruct
#define typedef_SFc41_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c41_is_GRU_LIMIT_SW_GRU;
  uint32_T c41_is_MSG_SH_CONF_ERR;
  uint32_T c41_is_PRO;
  uint32_T c41_is_MSG_BOOST_SU_FT;
  uint32_T c41_b_is_PRO;
  uint32_T c41_is_MSG_IN_VOLT_FT;
  uint32_T c41_c_is_PRO;
  uint32_T c41_is_MSG_INT_TEMP_HIGH_WA;
  uint32_T c41_d_is_PRO;
  uint32_T c41_is_MSG_CAN2_COM_FT;
  uint32_T c41_e_is_PRO;
  uint32_T c41_is_MSG_MEM_FT;
  uint32_T c41_f_is_PRO;
  uint32_T c41_is_MSG_SU_VOLT_LOW_FT;
  uint32_T c41_g_is_PRO;
  uint32_T c41_is_MSG_INT_TEMP_HIGH_CRI;
  uint32_T c41_h_is_PRO;
  uint32_T c41_is_MSG_CAN3_COM_FT;
  uint32_T c41_i_is_PRO;
  uint32_T c41_is_LMSG_SH_DI_COM_TO;
  uint32_T c41_j_is_PRO;
  uint32_T c41_is_MSG_SU_VOLT_HIGH_FT;
  uint32_T c41_k_is_PRO;
  uint32_T c41_is_MSG_INT_ERR;
  uint32_T c41_l_is_PRO;
  uint32_T c41_is_MSG_MAIN_COM_FT;
  uint32_T c41_m_is_PRO;
  uint32_T c41_is_MSG_IO_LOCK_ST;
  uint32_T c41_n_is_PRO;
  uint32_T c41_is_MSG_OUT_FT;
  uint32_T c41_o_is_PRO;
  real_T c41_LMSG_BOOST_SU_FT;
  real_T c41_LMSG_CAN2_COM_FT;
  real_T c41_LMSG_CAN3_COM_FT;
  real_T c41_LMSG_INT_ERR;
  real_T c41_LMSG_INT_TEMP_HIGH_CRI;
  real_T c41_LMSG_INT_TEMP_HIGH_WA;
  real_T c41_LMSG_IN_VOLT_FT;
  real_T c41_LMSG_IO_LOCK_ST;
  real_T c41_LMSG_MAIN_COM_FT_1;
  real_T c41_LMSG_MAIN_COM_FT_2;
  real_T c41_LMSG_MAIN_COM_FT_3;
  real_T c41_LMSG_MAIN_COM_FT_4;
  real_T c41_LMSG_MEM_FT;
  real_T c41_LMSG_OUT_FT;
  real_T c41_LMSG_SH_CONF_ERR_1;
  real_T c41_LMSG_SH_CONF_ERR_2;
  real_T c41_LMSG_SH_DI_COM_TO;
  real_T c41_LMSG_SU_VOLT_HIGH_FT;
  real_T c41_LMSG_SU_VOLT_LOW_FT;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c41_sfEvent;
  boolean_T c41_doneDoubleBufferReInit;
  uint8_T c41_is_active_c41_ECU_baseline_S;
  uint8_T c41_is_active_ICM_alarm_message;
  uint8_T c41_is_active_MSG_SH_CONF_ERR;
  uint8_T c41_is_active_PRO;
  uint8_T c41_is_active_LMSG_SH_DI_COM_TO;
  uint8_T c41_b_is_active_PRO;
  uint8_T c41_is_active_MSG_IO_LOCK_ST;
  uint8_T c41_c_is_active_PRO;
  uint8_T c41_is_active_MSG_BOOST_SU_FT;
  uint8_T c41_d_is_active_PRO;
  uint8_T c41_is_active_MSG_MEM_FT;
  uint8_T c41_e_is_active_PRO;
  uint8_T c41_is_active_MSG_OUT_FT;
  uint8_T c41_f_is_active_PRO;
  uint8_T c41_is_active_MSG_IN_VOLT_FT;
  uint8_T c41_g_is_active_PRO;
  uint8_T c41_is_active_MSG_SU_VOLT_LOW_FT;
  uint8_T c41_h_is_active_PRO;
  uint8_T c41_is_active_MSG_SU_VOLT_HIGH_FT;
  uint8_T c41_i_is_active_PRO;
  uint8_T c41_is_active_MSG_INT_TEMP_HIGH_WA;
  uint8_T c41_j_is_active_PRO;
  uint8_T c41_is_active_MSG_INT_TEMP_HIGH_CRI;
  uint8_T c41_k_is_active_PRO;
  uint8_T c41_is_active_MSG_INT_ERR;
  uint8_T c41_l_is_active_PRO;
  uint8_T c41_is_active_MSG_CAN2_COM_FT;
  uint8_T c41_m_is_active_PRO;
  uint8_T c41_is_active_MSG_CAN3_COM_FT;
  uint8_T c41_n_is_active_PRO;
  uint8_T c41_is_active_MSG_MAIN_COM_FT;
  uint8_T c41_o_is_active_PRO;
  uint8_T c41_is_active_GRU_LIMIT_SW_GRU;
  uint8_T c41_JITStateAnimation[125];
  uint8_T c41_JITTransitionAnimation[142];
  int32_T c41_IsDebuggerActive;
  int32_T c41_IsSequenceViewerPresent;
  int32_T c41_SequenceViewerOptimization;
  int32_T c41_IsHeatMapPresent;
  void *c41_RuntimeVar;
  uint8_T c41_temporalCounter_i1;
  uint32_T c41_temporalCounter_i2;
  uint32_T c41_temporalCounter_i3;
  uint32_T c41_temporalCounter_i4;
  uint32_T c41_temporalCounter_i5;
  uint32_T c41_temporalCounter_i6;
  uint32_T c41_temporalCounter_i7;
  uint32_T c41_temporalCounter_i8;
  uint32_T c41_temporalCounter_i9;
  uint32_T c41_temporalCounter_i10;
  uint32_T c41_temporalCounter_i11;
  uint32_T c41_temporalCounter_i12;
  uint32_T c41_temporalCounter_i13;
  uint32_T c41_temporalCounter_i14;
  uint32_T c41_temporalCounter_i15;
  uint32_T c41_temporalCounter_i16;
  uint8_T c41_doSetSimStateSideEffects;
  const mxArray *c41_setSimStateSideEffectsInfo;
  uint32_T c41_mlFcnLineNumber;
  boolean_T c41_dsmdiag_ENGINE_CTRL;
  boolean_T *c41_ENGINE_CTRL_address;
  int8_T *c41_Timer;
  CovrtStateflowInstance *c41_covrtInstance;
  void *c41_fEmlrtCtx;
  boolean_T (*c41_CSF_EN)[600];
  real_T (*c41_CSF_T)[600];
} SFc41_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc41_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c41_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c41_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c41_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

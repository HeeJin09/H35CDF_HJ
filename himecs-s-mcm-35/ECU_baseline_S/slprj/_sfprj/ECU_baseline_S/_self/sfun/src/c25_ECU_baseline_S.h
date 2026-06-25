#ifndef __c25_ECU_baseline_S_h__
#define __c25_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc25_ECU_baseline_SInstanceStruct
#define typedef_SFc25_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c25_is_PMAX_1_SF_PRO;
  uint32_T c25_is_PRO;
  uint32_T c25_is_PMAX_2_SF_PRO;
  uint32_T c25_b_is_PRO;
  uint32_T c25_is_PMAX_3_SF_PRO;
  uint32_T c25_c_is_PRO;
  uint32_T c25_is_PMAX_4_SF_PRO;
  uint32_T c25_d_is_PRO;
  uint32_T c25_is_PMAX_5_SF_PRO;
  uint32_T c25_e_is_PRO;
  uint32_T c25_is_PMAX_6_SF_PRO;
  uint32_T c25_f_is_PRO;
  uint32_T c25_is_PMAX_7_SF_PRO;
  uint32_T c25_g_is_PRO;
  uint32_T c25_is_PMAX_8_SF_PRO;
  uint32_T c25_h_is_PRO;
  uint32_T c25_is_PMAX_9_SF_PRO;
  uint32_T c25_i_is_PRO;
  uint32_T c25_is_PMAX_10_SF_PRO;
  uint32_T c25_j_is_PRO;
  uint32_T c25_is_CONVERT_GRU;
  uint8_T c25_ICM_CAN_2_PRI;
  uint8_T c25_ICM_CAN_3_SCND;
  uint8_T c25_EID_MINOR;
  uint8_T c25_EID_MAJOR;
  uint8_T c25_PRIMARY;
  uint8_T c25_SECONDARY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c25_sfEvent;
  uint8_T c25_is_active_c25_ECU_baseline_S;
  uint8_T c25_is_active_CONVERT_GRU;
  uint8_T c25_is_active_CHECK_PMAX_SF_GRU;
  uint8_T c25_is_active_PMAX_1_SF_PRO;
  uint8_T c25_is_active_PRO;
  uint8_T c25_is_active_PMAX_2_SF_PRO;
  uint8_T c25_b_is_active_PRO;
  uint8_T c25_is_active_PMAX_3_SF_PRO;
  uint8_T c25_c_is_active_PRO;
  uint8_T c25_is_active_PMAX_4_SF_PRO;
  uint8_T c25_d_is_active_PRO;
  uint8_T c25_is_active_PMAX_5_SF_PRO;
  uint8_T c25_e_is_active_PRO;
  uint8_T c25_is_active_PMAX_6_SF_PRO;
  uint8_T c25_f_is_active_PRO;
  uint8_T c25_is_active_PMAX_7_SF_PRO;
  uint8_T c25_g_is_active_PRO;
  uint8_T c25_is_active_PMAX_8_SF_PRO;
  uint8_T c25_h_is_active_PRO;
  uint8_T c25_is_active_PMAX_9_SF_PRO;
  uint8_T c25_i_is_active_PRO;
  uint8_T c25_is_active_PMAX_10_SF_PRO;
  uint8_T c25_j_is_active_PRO;
  uint8_T c25_JITStateAnimation[73];
  uint8_T c25_JITTransitionAnimation[83];
  int32_T c25_IsDebuggerActive;
  int32_T c25_IsSequenceViewerPresent;
  int32_T c25_SequenceViewerOptimization;
  int32_T c25_IsHeatMapPresent;
  void *c25_RuntimeVar;
  uint8_T c25_temporalCounter_i1;
  uint8_T c25_doSetSimStateSideEffects;
  const mxArray *c25_setSimStateSideEffectsInfo;
  uint32_T c25_mlFcnLineNumber;
  int8_T *c25_Timer;
  CovrtStateflowInstance *c25_covrtInstance;
  void *c25_fEmlrtCtx;
  boolean_T (*c25_DRIVER_FAIL)[14];
  boolean_T (*c25_IN_ENABLE_CYL_A)[10];
  boolean_T (*c25_IN_ENABLE_CYL_B)[10];
  boolean_T (*c25_IN_LAI_DF)[120];
  boolean_T (*c25_IN_ICM_A_COMM_FAIL)[2];
  boolean_T (*c25_IN_ICM_B_COMM_FAIL)[2];
  boolean_T *c25_IN_LOP_COMM_FAIL;
  boolean_T *c25_IN_KMM_COMM_FAIL;
  boolean_T (*c25_IN_ICM_EID_AL)[2];
  boolean_T (*c25_IN_ICM_A_SPD_FAIL)[2];
  boolean_T (*c25_IN_ICM_B_SPD_FAIL)[2];
  boolean_T (*c25_IN_WB)[10];
  boolean_T (*c25_IN_CYL_PR_FMI)[20];
  boolean_T (*c25_OUT_CYL_PR_SF)[20];
  boolean_T (*c25_IN_MCM_MODULEFAIL)[20];
  boolean_T (*c25_IN_ACM_MODULEFAIL)[22];
  boolean_T (*c25_IN_ESM_MODULEFAIL)[6];
  boolean_T *c25_IN_OVRSPD_TEST_ON;
  boolean_T (*c25_IN_BEARING_EN)[12];
  boolean_T *c25_IN_DI_INIT_STATUS;
  boolean_T (*c25_IN_ICM_C_COMM_FAIL)[2];
  boolean_T (*c25_IN_ICM_D_COMM_FAIL)[2];
  boolean_T (*c25_IN_ICM_C_SPD_FAIL)[2];
  boolean_T (*c25_IN_ICM_D_SPD_FAIL)[2];
  boolean_T *c25_IN_ICM_B_EID_AL_EID_MINOR;
  boolean_T *c25_IN_ICM_B_EID_AL_EID_MAJOR;
  boolean_T *c25_IN_ICM_C_EID_AL_EID_MINOR;
  boolean_T *c25_IN_ICM_C_EID_AL_EID_MAJOR;
  boolean_T *c25_IN_RS485_FAIL;
  real_T (*c25_CPARA)[5000];
} SFc25_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc25_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c25_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c25_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c25_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

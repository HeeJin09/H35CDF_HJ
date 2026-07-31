#ifndef __c101_ECU_baseline_S_h__
#define __c101_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc101_ECU_baseline_SInstanceStruct
#define typedef_SFc101_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c101_is_PCOMP_1_SF_PRO;
  uint32_T c101_is_PRO;
  uint32_T c101_is_PCOMP_6_SF_PRO;
  uint32_T c101_b_is_PRO;
  uint32_T c101_is_PCOMP_2_SF_PRO;
  uint32_T c101_c_is_PRO;
  uint32_T c101_is_PCOMP_7_SF_PRO;
  uint32_T c101_d_is_PRO;
  uint32_T c101_is_PCOMP_3_SF_PRO;
  uint32_T c101_e_is_PRO;
  uint32_T c101_is_PCOMP_8_SF_PRO;
  uint32_T c101_f_is_PRO;
  uint32_T c101_is_PCOMP_4_SF_PRO;
  uint32_T c101_g_is_PRO;
  uint32_T c101_is_PCOMP_9_SF_PRO;
  uint32_T c101_h_is_PRO;
  uint32_T c101_is_PCOMP_5_SF_PRO;
  uint32_T c101_i_is_PRO;
  uint32_T c101_is_PCOMP_10_SF_PRO;
  uint32_T c101_j_is_PRO;
  uint32_T c101_is_PCOMP_STATUS_PRO;
  uint8_T c101_ICM_CAN_2_PRI;
  uint8_T c101_ICM_CAN_3_SCND;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c101_sfEvent;
  uint8_T c101_is_active_c101_ECU_baseline_S;
  uint8_T c101_is_active_CHECK_HiCMM_PCOMP_SF_PRO;
  uint8_T c101_is_active_PCOMP_1_SF_PRO;
  uint8_T c101_is_active_PRO;
  uint8_T c101_is_active_PCOMP_2_SF_PRO;
  uint8_T c101_b_is_active_PRO;
  uint8_T c101_is_active_PCOMP_3_SF_PRO;
  uint8_T c101_c_is_active_PRO;
  uint8_T c101_is_active_PCOMP_4_SF_PRO;
  uint8_T c101_d_is_active_PRO;
  uint8_T c101_is_active_PCOMP_5_SF_PRO;
  uint8_T c101_e_is_active_PRO;
  uint8_T c101_is_active_PCOMP_6_SF_PRO;
  uint8_T c101_f_is_active_PRO;
  uint8_T c101_is_active_PCOMP_7_SF_PRO;
  uint8_T c101_g_is_active_PRO;
  uint8_T c101_is_active_PCOMP_8_SF_PRO;
  uint8_T c101_h_is_active_PRO;
  uint8_T c101_is_active_PCOMP_9_SF_PRO;
  uint8_T c101_i_is_active_PRO;
  uint8_T c101_is_active_PCOMP_10_SF_PRO;
  uint8_T c101_j_is_active_PRO;
  uint8_T c101_is_active_PCOMP_STATUS_PRO;
  uint8_T c101_JITStateAnimation[73];
  uint8_T c101_JITTransitionAnimation[83];
  int32_T c101_IsDebuggerActive;
  int32_T c101_IsSequenceViewerPresent;
  int32_T c101_SequenceViewerOptimization;
  int32_T c101_IsHeatMapPresent;
  void *c101_RuntimeVar;
  uint8_T c101_temporalCounter_i1;
  uint8_T c101_doSetSimStateSideEffects;
  const mxArray *c101_setSimStateSideEffectsInfo;
  uint32_T c101_mlFcnLineNumber;
  int8_T *c101_Timer;
  CovrtStateflowInstance *c101_covrtInstance;
  void *c101_fEmlrtCtx;
  boolean_T (*c101_IN_ENABLE_CYL_A)[10];
  boolean_T (*c101_IN_HiCMM_CommFail)[2];
  uint8_T (*c101_IN_HiCMM_PR_FMI)[10];
  real_T (*c101_IN_HiCMM_PCOMP)[10];
  boolean_T (*c101_OUT_CYL_HiCMM_PR_SF)[10];
} SFc101_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc101_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c101_ECU_baseline_S_get_eml_resolved_functions_info
  (void);

/* Function Definitions */
extern void sf_c101_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c101_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

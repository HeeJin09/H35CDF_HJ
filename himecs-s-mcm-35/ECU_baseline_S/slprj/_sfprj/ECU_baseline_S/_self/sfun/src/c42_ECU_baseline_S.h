#ifndef __c42_ECU_baseline_S_h__
#define __c42_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc42_ECU_baseline_SInstanceStruct
#define typedef_SFc42_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c42_is_CONVER_GRU;
  uint32_T c42_is_CHECK_SIM_VAR;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c42_sfEvent;
  boolean_T c42_doneDoubleBufferReInit;
  uint8_T c42_is_active_c42_ECU_baseline_S;
  uint8_T c42_is_active_CONVER_GRU;
  uint8_T c42_is_active_CHECK_SIM;
  uint8_T c42_is_active_CHECK_SIM_VAR;
  uint8_T c42_JITStateAnimation[6];
  uint8_T c42_JITTransitionAnimation[6];
  int32_T c42_IsDebuggerActive;
  int32_T c42_IsSequenceViewerPresent;
  int32_T c42_SequenceViewerOptimization;
  int32_T c42_IsHeatMapPresent;
  void *c42_RuntimeVar;
  uint8_T c42_temporalCounter_i1;
  uint8_T c42_doSetSimStateSideEffects;
  const mxArray *c42_setSimStateSideEffectsInfo;
  uint32_T c42_mlFcnLineNumber;
  boolean_T c42_dsmdiag_dActualLoadForSim;
  real_T *c42_dActualLoadForSim_address;
  int8_T *c42_Timer;
  CovrtStateflowInstance *c42_covrtInstance;
  void *c42_fEmlrtCtx;
  real_T (*c42_AI)[113];
  real_T *c42_AI_PILOT_FO_PUMP_PR;
  boolean_T (*c42_ESD_SYS)[26];
  boolean_T *c42_CHARGE_AIR_PR_1_SF;
  boolean_T *c42_LOAD_SF;
  boolean_T *c42_IMEP_AVR_SF;
  boolean_T (*c42_CPM_A_SYS)[7];
  boolean_T (*c42_CPM_B_SYS)[7];
  real_T (*c42_SYS_SPEED)[7];
  boolean_T (*c42_SYS_COMM)[19];
  boolean_T (*c42_SYS_STATUS)[8];
  real_T (*c42_TC_10)[2];
  boolean_T (*c42_SM2_DI_MISSFIRE)[16];
  real_T (*c42_SM2_INST_PMAX)[16];
  real_T (*c42_SM2_INST_IMEP)[16];
  uint16_T (*c42_SYS_A_LECM)[10];
  uint16_T (*c42_SYS_B_LECM)[10];
  boolean_T (*c42_LECM_COMM)[4];
  boolean_T *c42_IN_SIMMODE;
  boolean_T (*c42_IN_LDI_ESM)[8];
  real_T (*c42_IN_LAI_ESM)[4];
  boolean_T (*c42_IN_LDO_ESM)[2];
  boolean_T (*c42_IN_ESM_ESD)[2];
  boolean_T (*c42_IN_ESM_SD)[2];
  boolean_T (*c42_IN_ESM_SF)[2];
  real_T *c42_IN_ESM_SPEED;
} SFc42_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc42_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c42_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c42_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c42_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

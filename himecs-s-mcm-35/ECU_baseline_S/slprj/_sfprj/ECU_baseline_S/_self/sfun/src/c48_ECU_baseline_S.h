#ifndef __c48_ECU_baseline_S_h__
#define __c48_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc48_ECU_baseline_SInstanceStruct
#define typedef_SFc48_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c48_is_CONVER_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c48_sfEvent;
  uint8_T c48_is_active_c48_ECU_baseline_S;
  uint8_T c48_is_active_CONVER_GRU;
  uint8_T c48_JITStateAnimation[2];
  uint8_T c48_JITTransitionAnimation[3];
  int32_T c48_IsDebuggerActive;
  int32_T c48_IsSequenceViewerPresent;
  int32_T c48_SequenceViewerOptimization;
  int32_T c48_IsHeatMapPresent;
  void *c48_RuntimeVar;
  uint8_T c48_temporalCounter_i1;
  uint8_T c48_doSetSimStateSideEffects;
  const mxArray *c48_setSimStateSideEffectsInfo;
  uint32_T c48_mlFcnLineNumber;
  int8_T *c48_Timer;
  CovrtStateflowInstance *c48_covrtInstance;
  void *c48_fEmlrtCtx;
  real_T *c48_IN_TC_SPD_A_HZ;
  real_T *c48_OUT_TC_SPD_A;
  boolean_T (*c48_IN_PILOT_DET_ERR)[20];
  boolean_T (*c48_IN_GAV_DET_ERR)[20];
  real_T *c48_IN_ICM_SPD_A_HZ;
  real_T *c48_OUT_ICM_SPD_A;
  real_T *c48_IN_LOAD_PCNT;
  int16_T (*c48_IN_SCR)[20];
  boolean_T (*c48_IN_InVVT_DET_ERR)[10];
  boolean_T (*c48_IN_ExVVT_DET_ERR)[10];
  boolean_T (*c48_IN_EFIP_DET_ERR)[10];
} SFc48_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc48_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c48_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c48_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c48_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

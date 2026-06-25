#ifndef __c7_ECU_baseline_S_h__
#define __c7_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc7_ECU_baseline_SInstanceStruct
#define typedef_SFc7_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c7_is_CONVER_GRU;
  uint32_T c7_is_AO_ENG_POWER_GRU1;
  uint16_T c7_SEL_AWG_EWG;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c7_sfEvent;
  boolean_T c7_doneDoubleBufferReInit;
  uint8_T c7_is_active_c7_ECU_baseline_S;
  uint8_T c7_is_active_CONVER_GRU;
  uint8_T c7_is_active_AO_ENG_POWER_GRU1;
  uint8_T c7_JITStateAnimation[4];
  uint8_T c7_JITTransitionAnimation[9];
  int32_T c7_IsDebuggerActive;
  int32_T c7_IsSequenceViewerPresent;
  int32_T c7_SequenceViewerOptimization;
  int32_T c7_IsHeatMapPresent;
  void *c7_RuntimeVar;
  uint8_T c7_temporalCounter_i1;
  uint8_T c7_temporalCounter_i2;
  uint8_T c7_doSetSimStateSideEffects;
  const mxArray *c7_setSimStateSideEffectsInfo;
  uint32_T c7_mlFcnLineNumber;
  int8_T *c7_Timer;
  CovrtStateflowInstance *c7_covrtInstance;
  void *c7_fEmlrtCtx;
  real_T (*c7_AO)[15];
  real_T *c7_PWM_PILOT_FUEL_PR_CON_SET;
  real_T *c7_PWM_PILOT_FUEL_PR_RELIEF_SET;
  boolean_T *c7_bOut_ResetCmd;
  real_T *c7_TC_VEL_1;
} SFc7_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc7_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c7_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c7_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c7_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

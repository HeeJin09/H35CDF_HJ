#ifndef __c24_ECU_baseline_S_h__
#define __c24_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc24_ECU_baseline_SInstanceStruct
#define typedef_SFc24_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c24_is_AI_LOAD_BLK;
  uint32_T c24_is_LOAD_TEST;
  real_T c24_MEM_LOAD[200];
  real_T c24_MEM_CA[200];
  real_T c24_MEM_IMEP[200];
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c24_sfEvent;
  boolean_T c24_doneDoubleBufferReInit;
  uint8_T c24_is_active_c24_ECU_baseline_S;
  uint8_T c24_is_active_AI_LOAD_BLK;
  uint8_T c24_is_active_LOAD_TEST;
  uint8_T c24_JITStateAnimation[5];
  uint8_T c24_JITTransitionAnimation[6];
  int32_T c24_IsDebuggerActive;
  int32_T c24_IsSequenceViewerPresent;
  int32_T c24_SequenceViewerOptimization;
  int32_T c24_IsHeatMapPresent;
  void *c24_RuntimeVar;
  uint8_T c24_temporalCounter_i1;
  uint8_T c24_doSetSimStateSideEffects;
  const mxArray *c24_setSimStateSideEffectsInfo;
  uint32_T c24_mlFcnLineNumber;
  int8_T *c24_Timer;
  CovrtStateflowInstance *c24_covrtInstance;
  void *c24_fEmlrtCtx;
  real_T *c24_AI_CHARGE_AIR_PR;
  real_T *c24_AI_LOAD;
  real_T *c24_AI_AVR_IMEP;
  real_T *c24_CMEM_AI_LOAD;
  real_T *c24_CMEM_AI_LOAD_L;
  real_T *c24_CMEM_AI_CHARGE_AIR_PR_1;
  real_T *c24_CMEM_AI_POWER_IMEP;
  real_T *c24_CMEM_AI_CHARGE_AIR_PR_1_L;
  real_T (*c24_CPARA)[5000];
} SFc24_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc24_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c24_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c24_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c24_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

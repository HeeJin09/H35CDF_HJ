#ifndef __c4_ECU_baseline_S_h__
#define __c4_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc4_ECU_baseline_SInstanceStruct
#define typedef_SFc4_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c4_is_AI_SPEED_BLK;
  uint32_T c4_is_SPEED_MON_TEST;
  real_T c4_MEM_SPEED[300];
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c4_sfEvent;
  boolean_T c4_doneDoubleBufferReInit;
  uint8_T c4_is_active_c4_ECU_baseline_S;
  uint8_T c4_is_active_AI_SPEED_BLK;
  uint8_T c4_is_active_SPEED_MON_TEST;
  uint8_T c4_JITStateAnimation[5];
  uint8_T c4_JITTransitionAnimation[6];
  int32_T c4_IsDebuggerActive;
  int32_T c4_IsSequenceViewerPresent;
  int32_T c4_SequenceViewerOptimization;
  int32_T c4_IsHeatMapPresent;
  void *c4_RuntimeVar;
  uint8_T c4_temporalCounter_i1;
  uint8_T c4_doSetSimStateSideEffects;
  const mxArray *c4_setSimStateSideEffectsInfo;
  uint32_T c4_mlFcnLineNumber;
  int8_T *c4_Timer;
  CovrtStateflowInstance *c4_covrtInstance;
  void *c4_fEmlrtCtx;
  real_T *c4_AI_SPEED;
  real_T *c4_AO_L_SPEED;
  real_T (*c4_CPARA)[5000];
} SFc4_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc4_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c4_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c4_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c4_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

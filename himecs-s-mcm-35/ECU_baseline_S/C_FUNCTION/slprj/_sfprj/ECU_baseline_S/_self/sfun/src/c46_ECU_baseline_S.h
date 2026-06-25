#ifndef __c46_ECU_baseline_S_h__
#define __c46_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc46_ECU_baseline_SInstanceStruct
#define typedef_SFc46_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c46_is_LAMP_TEST;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c46_sfEvent;
  uint8_T c46_is_active_c46_ECU_baseline_S;
  uint8_T c46_is_active_LAMP_TEST_GRU;
  uint8_T c46_is_active_LAMP_TEST;
  uint8_T c46_JITStateAnimation[4];
  uint8_T c46_JITTransitionAnimation[17];
  int32_T c46_IsDebuggerActive;
  int32_T c46_IsSequenceViewerPresent;
  int32_T c46_SequenceViewerOptimization;
  int32_T c46_IsHeatMapPresent;
  void *c46_RuntimeVar;
  uint8_T c46_doSetSimStateSideEffects;
  const mxArray *c46_setSimStateSideEffectsInfo;
  uint32_T c46_mlFcnLineNumber;
  int8_T *c46_Timer;
  CovrtStateflowInstance *c46_covrtInstance;
  void *c46_fEmlrtCtx;
  uint32_T *c46_CAL_CODE;
} SFc46_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc46_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c46_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c46_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c46_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

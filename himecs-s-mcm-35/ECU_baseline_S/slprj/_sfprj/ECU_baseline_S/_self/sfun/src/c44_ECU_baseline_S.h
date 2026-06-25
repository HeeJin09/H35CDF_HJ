#ifndef __c44_ECU_baseline_S_h__
#define __c44_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc44_ECU_baseline_SInstanceStruct
#define typedef_SFc44_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c44_is_CONVER_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c44_sfEvent;
  uint8_T c44_is_active_c44_ECU_baseline_S;
  uint8_T c44_is_active_CONVER_GRU;
  uint8_T c44_JITStateAnimation[2];
  uint8_T c44_JITTransitionAnimation[3];
  int32_T c44_IsDebuggerActive;
  int32_T c44_IsSequenceViewerPresent;
  int32_T c44_SequenceViewerOptimization;
  int32_T c44_IsHeatMapPresent;
  void *c44_RuntimeVar;
  uint8_T c44_temporalCounter_i1;
  uint8_T c44_doSetSimStateSideEffects;
  const mxArray *c44_setSimStateSideEffectsInfo;
  uint32_T c44_mlFcnLineNumber;
  int8_T *c44_Timer;
  CovrtStateflowInstance *c44_covrtInstance;
  void *c44_fEmlrtCtx;
  boolean_T (*c44_DI)[134];
} SFc44_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc44_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c44_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c44_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c44_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

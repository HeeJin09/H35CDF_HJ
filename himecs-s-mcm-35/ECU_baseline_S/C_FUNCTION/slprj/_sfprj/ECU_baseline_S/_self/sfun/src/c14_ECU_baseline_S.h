#ifndef __c14_ECU_baseline_S_h__
#define __c14_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc14_ECU_baseline_SInstanceStruct
#define typedef_SFc14_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c14_is_START_BLOCK_PRO;
  uint32_T c14_is_LMEM_SB_CODE_CK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c14_sfEvent;
  boolean_T c14_doneDoubleBufferReInit;
  uint8_T c14_is_active_c14_ECU_baseline_S;
  uint8_T c14_is_active_START_BLOCK_PRO;
  uint8_T c14_is_active_LMEM_SB_CODE_CK;
  uint8_T c14_JITStateAnimation[7];
  uint8_T c14_JITTransitionAnimation[13];
  int32_T c14_IsDebuggerActive;
  int32_T c14_IsSequenceViewerPresent;
  int32_T c14_SequenceViewerOptimization;
  int32_T c14_IsHeatMapPresent;
  void *c14_RuntimeVar;
  uint32_T c14_temporalCounter_i1;
  uint8_T c14_doSetSimStateSideEffects;
  const mxArray *c14_setSimStateSideEffectsInfo;
  uint32_T c14_mlFcnLineNumber;
  int8_T *c14_Timer;
  CovrtStateflowInstance *c14_covrtInstance;
  void *c14_fEmlrtCtx;
} SFc14_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc14_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c14_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c14_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c14_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

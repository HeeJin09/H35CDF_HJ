#ifndef __c29_ECU_baseline_S_h__
#define __c29_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc29_ECU_baseline_SInstanceStruct
#define typedef_SFc29_ECU_baseline_SInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c29_sfEvent;
  uint8_T c29_is_active_c29_ECU_baseline_S;
  uint8_T c29_is_active_CONFIG_GRU;
  uint8_T c29_is_active_INIT_MPC_LOGIC_PARA;
  uint8_T c29_JITStateAnimation[2];
  uint8_T c29_JITTransitionAnimation[1];
  int32_T c29_IsDebuggerActive;
  int32_T c29_IsSequenceViewerPresent;
  int32_T c29_SequenceViewerOptimization;
  int32_T c29_IsHeatMapPresent;
  void *c29_RuntimeVar;
  uint8_T c29_doSetSimStateSideEffects;
  const mxArray *c29_setSimStateSideEffectsInfo;
  uint32_T c29_mlFcnLineNumber;
  CovrtStateflowInstance *c29_covrtInstance;
  void *c29_fEmlrtCtx;
} SFc29_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc29_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c29_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c29_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c29_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

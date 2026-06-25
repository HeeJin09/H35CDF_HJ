#ifndef __c59_ECU_baseline_S_h__
#define __c59_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc59_ECU_baseline_SInstanceStruct
#define typedef_SFc59_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c59_is_GASTRIP_NO_PRO;
  uint32_T c59_is_RUN;
  uint32_T c59_is_GASTRIP_PT99_PRO;
  uint32_T c59_b_is_RUN;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c59_sfEvent;
  uint8_T c59_is_active_c59_ECU_baseline_S;
  uint8_T c59_is_active_CONF_DO_GRU;
  uint8_T c59_is_active_CONF_DO_GASTRIP;
  uint8_T c59_is_active_GASTRIP_NO_PRO;
  uint8_T c59_is_active_GASTRIP_PT99_PRO;
  uint8_T c59_JITStateAnimation[12];
  uint8_T c59_JITTransitionAnimation[12];
  int32_T c59_IsDebuggerActive;
  int32_T c59_IsSequenceViewerPresent;
  int32_T c59_SequenceViewerOptimization;
  int32_T c59_IsHeatMapPresent;
  void *c59_RuntimeVar;
  uint8_T c59_doSetSimStateSideEffects;
  const mxArray *c59_setSimStateSideEffectsInfo;
  uint32_T c59_mlFcnLineNumber;
  int8_T *c59_Timer;
  CovrtStateflowInstance *c59_covrtInstance;
  void *c59_fEmlrtCtx;
  uint16_T *c59_IN_CONF_VAL;
} SFc59_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc59_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c59_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c59_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c59_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

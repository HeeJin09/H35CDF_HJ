#ifndef __c23_ECU_baseline_S_h__
#define __c23_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc23_ECU_baseline_SInstanceStruct
#define typedef_SFc23_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c23_is_UPDATE_PARAM;
  uint32_T c23_is_UPDATE_DO_TYPE;
  uint16_T c23_TYPE;
  real_T c23_DO_DELAY;
  boolean_T c23_CONT_TYPE;
  boolean_T c23_ACTIVATE;
  boolean_T c23_DEACTIVATE;
  int16_T c23_NONE;
  int16_T c23_AL_TYPE;
  int16_T c23_CONT_CHK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c23_sfEvent;
  boolean_T c23_doneDoubleBufferReInit;
  uint8_T c23_is_active_c23_ECU_baseline_S;
  uint8_T c23_is_active_CONF_DO;
  uint8_T c23_is_active_CHECK_PARAM;
  uint8_T c23_is_active_UPDATE_PARAM;
  uint8_T c23_is_active_UPDATE_DO_TYPE;
  uint8_T c23_JITStateAnimation[6];
  uint8_T c23_JITTransitionAnimation[61];
  int32_T c23_IsDebuggerActive;
  int32_T c23_IsSequenceViewerPresent;
  int32_T c23_SequenceViewerOptimization;
  int32_T c23_IsHeatMapPresent;
  void *c23_RuntimeVar;
  uint8_T c23_temporalCounter_i1;
  uint8_T c23_temporalCounter_i2;
  uint8_T c23_doSetSimStateSideEffects;
  const mxArray *c23_setSimStateSideEffectsInfo;
  uint32_T c23_mlFcnLineNumber;
  int8_T *c23_Timer;
  CovrtStateflowInstance *c23_covrtInstance;
  void *c23_fEmlrtCtx;
  uint16_T *c23_IN_TYPE;
  real_T *c23_IN_DELAY;
  boolean_T *c23_OUTPUT;
} SFc23_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc23_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c23_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c23_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c23_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

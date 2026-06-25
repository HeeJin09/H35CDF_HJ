#ifndef __c72_ECU_baseline_S_h__
#define __c72_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc72_ECU_baseline_SInstanceStruct
#define typedef_SFc72_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c72_is_UPDATE_PARAM;
  uint32_T c72_is_UPDATE_DO_TYPE;
  uint16_T c72_TYPE;
  real_T c72_DO_DELAY;
  boolean_T c72_CONT_TYPE;
  boolean_T c72_ACTIVATE;
  boolean_T c72_DEACTIVATE;
  int16_T c72_NONE;
  int16_T c72_AL_TYPE;
  int16_T c72_CONT_CHK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c72_sfEvent;
  boolean_T c72_doneDoubleBufferReInit;
  uint8_T c72_is_active_c72_ECU_baseline_S;
  uint8_T c72_is_active_CONF_DO;
  uint8_T c72_is_active_CHECK_PARAM;
  uint8_T c72_is_active_UPDATE_PARAM;
  uint8_T c72_is_active_UPDATE_DO_TYPE;
  uint8_T c72_JITStateAnimation[6];
  uint8_T c72_JITTransitionAnimation[61];
  int32_T c72_IsDebuggerActive;
  int32_T c72_IsSequenceViewerPresent;
  int32_T c72_SequenceViewerOptimization;
  int32_T c72_IsHeatMapPresent;
  void *c72_RuntimeVar;
  uint8_T c72_temporalCounter_i1;
  uint8_T c72_temporalCounter_i2;
  uint8_T c72_doSetSimStateSideEffects;
  const mxArray *c72_setSimStateSideEffectsInfo;
  uint32_T c72_mlFcnLineNumber;
  int8_T *c72_Timer;
  CovrtStateflowInstance *c72_covrtInstance;
  void *c72_fEmlrtCtx;
  uint16_T *c72_IN_TYPE;
  real_T *c72_IN_DELAY;
  boolean_T *c72_OUTPUT;
} SFc72_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc72_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c72_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c72_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c72_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

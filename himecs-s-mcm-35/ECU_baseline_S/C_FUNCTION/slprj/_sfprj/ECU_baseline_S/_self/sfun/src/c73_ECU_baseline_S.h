#ifndef __c73_ECU_baseline_S_h__
#define __c73_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc73_ECU_baseline_SInstanceStruct
#define typedef_SFc73_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c73_is_UPDATE_PARAM;
  uint32_T c73_is_UPDATE_DO_TYPE;
  uint16_T c73_TYPE;
  real_T c73_DO_DELAY;
  boolean_T c73_CONT_TYPE;
  boolean_T c73_ACTIVATE;
  boolean_T c73_DEACTIVATE;
  int16_T c73_NONE;
  int16_T c73_AL_TYPE;
  int16_T c73_CONT_CHK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c73_sfEvent;
  boolean_T c73_doneDoubleBufferReInit;
  uint8_T c73_is_active_c73_ECU_baseline_S;
  uint8_T c73_is_active_CONF_DO;
  uint8_T c73_is_active_CHECK_PARAM;
  uint8_T c73_is_active_UPDATE_PARAM;
  uint8_T c73_is_active_UPDATE_DO_TYPE;
  uint8_T c73_JITStateAnimation[6];
  uint8_T c73_JITTransitionAnimation[61];
  int32_T c73_IsDebuggerActive;
  int32_T c73_IsSequenceViewerPresent;
  int32_T c73_SequenceViewerOptimization;
  int32_T c73_IsHeatMapPresent;
  void *c73_RuntimeVar;
  uint8_T c73_temporalCounter_i1;
  uint8_T c73_temporalCounter_i2;
  uint8_T c73_doSetSimStateSideEffects;
  const mxArray *c73_setSimStateSideEffectsInfo;
  uint32_T c73_mlFcnLineNumber;
  int8_T *c73_Timer;
  CovrtStateflowInstance *c73_covrtInstance;
  void *c73_fEmlrtCtx;
  uint16_T *c73_IN_TYPE;
  real_T *c73_IN_DELAY;
  boolean_T *c73_OUTPUT;
} SFc73_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc73_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c73_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c73_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c73_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

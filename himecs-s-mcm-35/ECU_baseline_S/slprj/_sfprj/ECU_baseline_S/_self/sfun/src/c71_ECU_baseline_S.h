#ifndef __c71_ECU_baseline_S_h__
#define __c71_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc71_ECU_baseline_SInstanceStruct
#define typedef_SFc71_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c71_is_UPDATE_PARAM;
  uint32_T c71_is_UPDATE_DO_TYPE;
  uint16_T c71_TYPE;
  real_T c71_DO_DELAY;
  boolean_T c71_CONT_TYPE;
  boolean_T c71_ACTIVATE;
  boolean_T c71_DEACTIVATE;
  int16_T c71_NONE;
  int16_T c71_AL_TYPE;
  int16_T c71_CONT_CHK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c71_sfEvent;
  boolean_T c71_doneDoubleBufferReInit;
  uint8_T c71_is_active_c71_ECU_baseline_S;
  uint8_T c71_is_active_CONF_DO;
  uint8_T c71_is_active_CHECK_PARAM;
  uint8_T c71_is_active_UPDATE_PARAM;
  uint8_T c71_is_active_UPDATE_DO_TYPE;
  uint8_T c71_JITStateAnimation[6];
  uint8_T c71_JITTransitionAnimation[61];
  int32_T c71_IsDebuggerActive;
  int32_T c71_IsSequenceViewerPresent;
  int32_T c71_SequenceViewerOptimization;
  int32_T c71_IsHeatMapPresent;
  void *c71_RuntimeVar;
  uint8_T c71_temporalCounter_i1;
  uint8_T c71_temporalCounter_i2;
  uint8_T c71_doSetSimStateSideEffects;
  const mxArray *c71_setSimStateSideEffectsInfo;
  uint32_T c71_mlFcnLineNumber;
  int8_T *c71_Timer;
  CovrtStateflowInstance *c71_covrtInstance;
  void *c71_fEmlrtCtx;
  uint16_T *c71_IN_TYPE;
  real_T *c71_IN_DELAY;
  boolean_T *c71_OUTPUT;
} SFc71_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc71_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c71_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c71_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c71_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

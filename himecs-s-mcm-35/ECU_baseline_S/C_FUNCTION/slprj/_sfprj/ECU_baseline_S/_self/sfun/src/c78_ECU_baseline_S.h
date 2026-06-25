#ifndef __c78_ECU_baseline_S_h__
#define __c78_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc78_ECU_baseline_SInstanceStruct
#define typedef_SFc78_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c78_is_UPDATE_PARAM;
  uint32_T c78_is_UPDATE_EN_PARAM;
  uint32_T c78_is_UPDATE_AL_TYPE;
  uint32_T c78_is_UPDATE_CONT_TYPE;
  uint32_T c78_is_SAFETY_FUNC;
  uint32_T c78_is_SAFETY_FUNC_NO;
  uint32_T c78_is_SAFETY_FUNC_NC;
  uint32_T c78_is_SAFETY_FUNC_OUTPUT;
  int16_T c78_TYPE;
  real_T c78_DI_DELAY;
  boolean_T c78_SAFETY_OUTPUT;
  boolean_T c78_CONT_TYPE;
  real_T c78_EN_SAFETY;
  boolean_T c78_ACTIVATE;
  boolean_T c78_DEACTIVATE;
  int16_T c78_TYPE_NONE;
  int16_T c78_TYPE_AL;
  int16_T c78_TYPE_GT;
  int16_T c78_TYPE_PT;
  int16_T c78_TYPE_SD;
  int16_T c78_TYPE_LL;
  int16_T c78_TYPE_LR;
  int16_T c78_AL_TYPE;
  int16_T c78_CONT_CHK;
  boolean_T c78_NO;
  boolean_T c78_NC;
  real_T c78_DI_CONF;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c78_sfEvent;
  boolean_T c78_doneDoubleBufferReInit;
  uint8_T c78_is_active_c78_ECU_baseline_S;
  uint8_T c78_is_active_CONF_DI;
  uint8_T c78_is_active_CONF_DI_SAFETY_FUNC;
  uint8_T c78_is_active_SAFETY_FUNC;
  uint8_T c78_is_active_SAFETY_FUNC_OUTPUT;
  uint8_T c78_is_active_CHECK_PARAM;
  uint8_T c78_is_active_UPDATE_EN_PARAM;
  uint8_T c78_is_active_UPDATE_AL_TYPE;
  uint8_T c78_is_active_UPDATE_CONT_TYPE;
  uint8_T c78_is_active_UPDATE_PARAM;
  uint8_T c78_JITStateAnimation[25];
  uint8_T c78_JITTransitionAnimation[109];
  int32_T c78_IsDebuggerActive;
  int32_T c78_IsSequenceViewerPresent;
  int32_T c78_SequenceViewerOptimization;
  int32_T c78_IsHeatMapPresent;
  void *c78_RuntimeVar;
  uint8_T c78_temporalCounter_i1;
  uint8_T c78_temporalCounter_i2;
  uint8_T c78_temporalCounter_i3;
  uint8_T c78_temporalCounter_i4;
  uint32_T c78_temporalCounter_i5;
  uint8_T c78_temporalCounter_i6;
  uint8_T c78_doSetSimStateSideEffects;
  const mxArray *c78_setSimStateSideEffectsInfo;
  uint32_T c78_mlFcnLineNumber;
  int8_T *c78_Timer;
  CovrtStateflowInstance *c78_covrtInstance;
  void *c78_fEmlrtCtx;
  int16_T *c78_IN_TYPE;
  real_T *c78_IN_DELAY;
  boolean_T *c78_IN_DI;
  int32_T (*c78_IN_INDEX)[6];
} SFc78_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc78_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c78_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c78_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c78_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c79_ECU_baseline_S_h__
#define __c79_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc79_ECU_baseline_SInstanceStruct
#define typedef_SFc79_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c79_is_UPDATE_PARAM;
  uint32_T c79_is_UPDATE_EN_PARAM;
  uint32_T c79_is_UPDATE_AL_TYPE;
  uint32_T c79_is_UPDATE_CONT_TYPE;
  uint32_T c79_is_SAFETY_FUNC;
  uint32_T c79_is_SAFETY_FUNC_NO;
  uint32_T c79_is_SAFETY_FUNC_NC;
  uint32_T c79_is_SAFETY_FUNC_OUTPUT;
  int16_T c79_TYPE;
  real_T c79_DI_DELAY;
  boolean_T c79_SAFETY_OUTPUT;
  boolean_T c79_CONT_TYPE;
  real_T c79_EN_SAFETY;
  boolean_T c79_ACTIVATE;
  boolean_T c79_DEACTIVATE;
  int16_T c79_TYPE_NONE;
  int16_T c79_TYPE_AL;
  int16_T c79_TYPE_GT;
  int16_T c79_TYPE_PT;
  int16_T c79_TYPE_SD;
  int16_T c79_TYPE_LL;
  int16_T c79_TYPE_LR;
  int16_T c79_AL_TYPE;
  int16_T c79_CONT_CHK;
  boolean_T c79_NO;
  boolean_T c79_NC;
  real_T c79_DI_CONF;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c79_sfEvent;
  boolean_T c79_doneDoubleBufferReInit;
  uint8_T c79_is_active_c79_ECU_baseline_S;
  uint8_T c79_is_active_CONF_DI;
  uint8_T c79_is_active_CONF_DI_SAFETY_FUNC;
  uint8_T c79_is_active_SAFETY_FUNC;
  uint8_T c79_is_active_SAFETY_FUNC_OUTPUT;
  uint8_T c79_is_active_CHECK_PARAM;
  uint8_T c79_is_active_UPDATE_EN_PARAM;
  uint8_T c79_is_active_UPDATE_AL_TYPE;
  uint8_T c79_is_active_UPDATE_CONT_TYPE;
  uint8_T c79_is_active_UPDATE_PARAM;
  uint8_T c79_JITStateAnimation[25];
  uint8_T c79_JITTransitionAnimation[109];
  int32_T c79_IsDebuggerActive;
  int32_T c79_IsSequenceViewerPresent;
  int32_T c79_SequenceViewerOptimization;
  int32_T c79_IsHeatMapPresent;
  void *c79_RuntimeVar;
  uint8_T c79_temporalCounter_i1;
  uint8_T c79_temporalCounter_i2;
  uint8_T c79_temporalCounter_i3;
  uint8_T c79_temporalCounter_i4;
  uint32_T c79_temporalCounter_i5;
  uint8_T c79_temporalCounter_i6;
  uint8_T c79_doSetSimStateSideEffects;
  const mxArray *c79_setSimStateSideEffectsInfo;
  uint32_T c79_mlFcnLineNumber;
  int8_T *c79_Timer;
  CovrtStateflowInstance *c79_covrtInstance;
  void *c79_fEmlrtCtx;
  int16_T *c79_IN_TYPE;
  real_T *c79_IN_DELAY;
  boolean_T *c79_IN_DI;
  int32_T (*c79_IN_INDEX)[6];
} SFc79_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc79_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c79_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c79_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c79_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

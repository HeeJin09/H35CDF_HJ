#ifndef __c74_ECU_baseline_S_h__
#define __c74_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc74_ECU_baseline_SInstanceStruct
#define typedef_SFc74_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c74_is_UPDATE_PARAM;
  uint32_T c74_is_UPDATE_EN_PARAM;
  uint32_T c74_is_UPDATE_AL_TYPE;
  uint32_T c74_is_UPDATE_CONT_TYPE;
  uint32_T c74_is_SAFETY_FUNC;
  uint32_T c74_is_SAFETY_FUNC_NO;
  uint32_T c74_is_SAFETY_FUNC_NC;
  uint32_T c74_is_SAFETY_FUNC_OUTPUT;
  int16_T c74_TYPE;
  real_T c74_DI_DELAY;
  boolean_T c74_SAFETY_OUTPUT;
  boolean_T c74_CONT_TYPE;
  real_T c74_EN_SAFETY;
  boolean_T c74_ACTIVATE;
  boolean_T c74_DEACTIVATE;
  int16_T c74_TYPE_NONE;
  int16_T c74_TYPE_AL;
  int16_T c74_TYPE_GT;
  int16_T c74_TYPE_PT;
  int16_T c74_TYPE_SD;
  int16_T c74_TYPE_LL;
  int16_T c74_TYPE_LR;
  int16_T c74_AL_TYPE;
  int16_T c74_CONT_CHK;
  boolean_T c74_NO;
  boolean_T c74_NC;
  real_T c74_DI_CONF;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c74_sfEvent;
  boolean_T c74_doneDoubleBufferReInit;
  uint8_T c74_is_active_c74_ECU_baseline_S;
  uint8_T c74_is_active_CONF_DI;
  uint8_T c74_is_active_CONF_DI_SAFETY_FUNC;
  uint8_T c74_is_active_SAFETY_FUNC;
  uint8_T c74_is_active_SAFETY_FUNC_OUTPUT;
  uint8_T c74_is_active_CHECK_PARAM;
  uint8_T c74_is_active_UPDATE_EN_PARAM;
  uint8_T c74_is_active_UPDATE_AL_TYPE;
  uint8_T c74_is_active_UPDATE_CONT_TYPE;
  uint8_T c74_is_active_UPDATE_PARAM;
  uint8_T c74_JITStateAnimation[25];
  uint8_T c74_JITTransitionAnimation[109];
  int32_T c74_IsDebuggerActive;
  int32_T c74_IsSequenceViewerPresent;
  int32_T c74_SequenceViewerOptimization;
  int32_T c74_IsHeatMapPresent;
  void *c74_RuntimeVar;
  uint8_T c74_temporalCounter_i1;
  uint8_T c74_temporalCounter_i2;
  uint8_T c74_temporalCounter_i3;
  uint8_T c74_temporalCounter_i4;
  uint32_T c74_temporalCounter_i5;
  uint8_T c74_temporalCounter_i6;
  uint8_T c74_doSetSimStateSideEffects;
  const mxArray *c74_setSimStateSideEffectsInfo;
  uint32_T c74_mlFcnLineNumber;
  int8_T *c74_Timer;
  CovrtStateflowInstance *c74_covrtInstance;
  void *c74_fEmlrtCtx;
  int16_T *c74_IN_TYPE;
  real_T *c74_IN_DELAY;
  boolean_T *c74_IN_DI;
  int32_T (*c74_IN_INDEX)[6];
} SFc74_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc74_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c74_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c74_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c74_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

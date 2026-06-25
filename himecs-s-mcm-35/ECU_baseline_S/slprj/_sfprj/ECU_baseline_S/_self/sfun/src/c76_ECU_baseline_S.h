#ifndef __c76_ECU_baseline_S_h__
#define __c76_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc76_ECU_baseline_SInstanceStruct
#define typedef_SFc76_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c76_is_CHECK_INDEX;
  uint32_T c76_is_CHECK_CONF_DI;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c76_sfEvent;
  uint8_T c76_is_active_c76_ECU_baseline_S;
  uint8_T c76_is_active_CHECK_INDEX;
  uint8_T c76_is_active_CHECK_CONF_DI;
  uint8_T c76_JITStateAnimation[4];
  uint8_T c76_JITTransitionAnimation[6];
  int32_T c76_IsDebuggerActive;
  int32_T c76_IsSequenceViewerPresent;
  int32_T c76_SequenceViewerOptimization;
  int32_T c76_IsHeatMapPresent;
  void *c76_RuntimeVar;
  uint8_T c76_temporalCounter_i1;
  uint8_T c76_temporalCounter_i2;
  uint8_T c76_doSetSimStateSideEffects;
  const mxArray *c76_setSimStateSideEffectsInfo;
  uint32_T c76_mlFcnLineNumber;
  int8_T *c76_Timer;
  CovrtStateflowInstance *c76_covrtInstance;
  void *c76_fEmlrtCtx;
  int32_T (*c76_OUT_IND_CONF1)[6];
  int32_T (*c76_OUT_IND_CONF2)[6];
  int32_T (*c76_OUT_IND_CONF3)[6];
  int32_T (*c76_OUT_IND_CONF4)[6];
  boolean_T *c76_OUT_CONF_DI1;
  boolean_T *c76_OUT_CONF_DI2;
  boolean_T *c76_OUT_CONF_DI3;
  boolean_T *c76_OUT_CONF_DI4;
} SFc76_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc76_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c76_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c76_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c76_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

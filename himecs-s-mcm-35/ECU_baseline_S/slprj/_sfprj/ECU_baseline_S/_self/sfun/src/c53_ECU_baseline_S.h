#ifndef __c53_ECU_baseline_S_h__
#define __c53_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc53_ECU_baseline_SInstanceStruct
#define typedef_SFc53_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c53_is_CHECK_AL;
  uint32_T c53_is_AL_LAMP_CONTROL;
  uint32_T c53_is_LAMP_CONTROL;
  uint32_T c53_is_SAVE_STATE;
  boolean_T c53_bAlFlag;
  uint16_T c53_uiNoOfAl;
  uint16_T c53_uiCnt;
  uint16_T c53_LOOPCNT;
  uint16_T c53_uiNoOfAl_prevState;
  uint16_T c53_DELAY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c53_sfEvent;
  uint8_T c53_is_active_c53_ECU_baseline_S;
  uint8_T c53_is_active_REFLICKERING_LAMP_GRU;
  uint8_T c53_is_active_CHECK_AL;
  uint8_T c53_is_active_AL_LAMP_CONTROL;
  uint8_T c53_is_active_SAVE_STATE;
  uint8_T c53_JITStateAnimation[10];
  uint8_T c53_JITTransitionAnimation[24];
  int32_T c53_IsDebuggerActive;
  int32_T c53_IsSequenceViewerPresent;
  int32_T c53_SequenceViewerOptimization;
  int32_T c53_IsHeatMapPresent;
  void *c53_RuntimeVar;
  uint8_T c53_temporalCounter_i1;
  uint8_T c53_temporalCounter_i2;
  uint8_T c53_temporalCounter_i3;
  uint8_T c53_doSetSimStateSideEffects;
  const mxArray *c53_setSimStateSideEffectsInfo;
  uint32_T c53_mlFcnLineNumber;
  int8_T *c53_Timer;
  CovrtStateflowInstance *c53_covrtInstance;
  void *c53_fEmlrtCtx;
  boolean_T (*c53_IN_AL_ITEM)[10];
  uint32_T *c53_IN_DO_IND;
} SFc53_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc53_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c53_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c53_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c53_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

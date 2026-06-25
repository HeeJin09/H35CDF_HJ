#ifndef __c54_ECU_baseline_S_h__
#define __c54_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc54_ECU_baseline_SInstanceStruct
#define typedef_SFc54_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c54_is_CHECK_AL;
  uint32_T c54_is_AL_LAMP_CONTROL;
  uint32_T c54_is_LAMP_CONTROL;
  uint32_T c54_is_SAVE_STATE;
  boolean_T c54_bAlFlag;
  uint16_T c54_uiNoOfAl;
  uint16_T c54_uiCnt;
  uint16_T c54_LOOPCNT;
  uint16_T c54_uiNoOfAl_prevState;
  uint16_T c54_DELAY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c54_sfEvent;
  uint8_T c54_is_active_c54_ECU_baseline_S;
  uint8_T c54_is_active_REFLICKERING_LAMP_GRU;
  uint8_T c54_is_active_CHECK_AL;
  uint8_T c54_is_active_AL_LAMP_CONTROL;
  uint8_T c54_is_active_SAVE_STATE;
  uint8_T c54_JITStateAnimation[10];
  uint8_T c54_JITTransitionAnimation[24];
  int32_T c54_IsDebuggerActive;
  int32_T c54_IsSequenceViewerPresent;
  int32_T c54_SequenceViewerOptimization;
  int32_T c54_IsHeatMapPresent;
  void *c54_RuntimeVar;
  uint8_T c54_temporalCounter_i1;
  uint8_T c54_temporalCounter_i2;
  uint8_T c54_temporalCounter_i3;
  uint8_T c54_doSetSimStateSideEffects;
  const mxArray *c54_setSimStateSideEffectsInfo;
  uint32_T c54_mlFcnLineNumber;
  int8_T *c54_Timer;
  CovrtStateflowInstance *c54_covrtInstance;
  void *c54_fEmlrtCtx;
  boolean_T (*c54_IN_AL_ITEM)[10];
  uint32_T *c54_IN_DO_IND;
} SFc54_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc54_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c54_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c54_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c54_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

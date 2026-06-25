#ifndef __c56_ECU_baseline_S_h__
#define __c56_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc56_ECU_baseline_SInstanceStruct
#define typedef_SFc56_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c56_is_CHECK_AL;
  uint32_T c56_is_AL_LAMP_CONTROL;
  uint32_T c56_is_LAMP_CONTROL;
  uint32_T c56_is_SAVE_STATE;
  boolean_T c56_bAlFlag;
  uint32_T c56_uiNoOfAl;
  uint16_T c56_uiCnt;
  uint16_T c56_LOOPCNT;
  uint32_T c56_uiNoOfAl_prevState;
  uint16_T c56_DELAY;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c56_sfEvent;
  uint8_T c56_is_active_c56_ECU_baseline_S;
  uint8_T c56_is_active_REFLICKERING_LAMP_GRU;
  uint8_T c56_is_active_CHECK_AL;
  uint8_T c56_is_active_AL_LAMP_CONTROL;
  uint8_T c56_is_active_SAVE_STATE;
  uint8_T c56_JITStateAnimation[10];
  uint8_T c56_JITTransitionAnimation[24];
  int32_T c56_IsDebuggerActive;
  int32_T c56_IsSequenceViewerPresent;
  int32_T c56_SequenceViewerOptimization;
  int32_T c56_IsHeatMapPresent;
  void *c56_RuntimeVar;
  uint8_T c56_temporalCounter_i1;
  uint8_T c56_temporalCounter_i2;
  uint8_T c56_temporalCounter_i3;
  uint8_T c56_doSetSimStateSideEffects;
  const mxArray *c56_setSimStateSideEffectsInfo;
  uint32_T c56_mlFcnLineNumber;
  int8_T *c56_Timer;
  CovrtStateflowInstance *c56_covrtInstance;
  void *c56_fEmlrtCtx;
  uint16_T (*c56_IN_AL_ITEM)[10];
  uint32_T *c56_IN_DO_IND;
} SFc56_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc56_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c56_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c56_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c56_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

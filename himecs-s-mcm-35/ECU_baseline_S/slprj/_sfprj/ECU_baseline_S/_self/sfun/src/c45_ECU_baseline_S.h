#ifndef __c45_ECU_baseline_S_h__
#define __c45_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc45_ECU_baseline_SInstanceStruct
#define typedef_SFc45_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c45_is_CHECK_AL;
  uint32_T c45_is_AL_LAMP_CTRL;
  uint32_T c45_is_LAMP_CTRL;
  uint32_T c45_is_AL;
  uint32_T c45_is_AL_ACTIVE;
  uint32_T c45_is_SAVE_STATE;
  uint32_T c45_is_SD_LAMP_CTRL;
  uint32_T c45_b_is_LAMP_CTRL;
  boolean_T c45_bAlFlag;
  uint32_T c45_uiNoOfAl;
  uint16_T c45_uiCnt;
  uint16_T c45_LOOPCNT;
  uint32_T c45_uiNoOfAl_prevState;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c45_sfEvent;
  uint8_T c45_is_active_c45_ECU_baseline_S;
  uint8_T c45_is_active_LAMP_CTRL_GRU;
  uint8_T c45_is_active_CHECK_AL;
  uint8_T c45_is_active_AL_LAMP_CTRL;
  uint8_T c45_is_active_SAVE_STATE;
  uint8_T c45_is_active_SD_LAMP_CTRL;
  uint8_T c45_JITStateAnimation[19];
  uint8_T c45_JITTransitionAnimation[32];
  int32_T c45_IsDebuggerActive;
  int32_T c45_IsSequenceViewerPresent;
  int32_T c45_SequenceViewerOptimization;
  int32_T c45_IsHeatMapPresent;
  void *c45_RuntimeVar;
  uint8_T c45_temporalCounter_i1;
  uint8_T c45_temporalCounter_i2;
  uint8_T c45_temporalCounter_i3;
  uint8_T c45_doSetSimStateSideEffects;
  const mxArray *c45_setSimStateSideEffectsInfo;
  uint32_T c45_mlFcnLineNumber;
  int8_T *c45_Timer;
  CovrtStateflowInstance *c45_covrtInstance;
  void *c45_fEmlrtCtx;
  uint16_T (*c45_IN_AL_ITEM)[10];
} SFc45_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc45_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c45_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c45_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c45_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

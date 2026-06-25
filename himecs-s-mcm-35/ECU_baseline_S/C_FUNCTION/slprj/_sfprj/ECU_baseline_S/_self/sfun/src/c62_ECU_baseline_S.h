#ifndef __c62_ECU_baseline_S_h__
#define __c62_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc62_ECU_baseline_SInstanceStruct
#define typedef_SFc62_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c62_is_CHECK_INPUT;
  uint32_T c62_is_SAVE_DATA;
  uint32_T c62_is_AVERAGE;
  uint16_T c62_uiCnt;
  real_T c62_dInputArr[100];
  uint16_T c62_uiArrLen;
  uint16_T c62_uiNoOfAvr;
  real_T c62_dSumOfInst;
  uint16_T c62_uiCnt2;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c62_sfEvent;
  uint8_T c62_is_active_c62_ECU_baseline_S;
  uint8_T c62_is_active_CHECK_INPUT;
  uint8_T c62_is_active_SAVE_DATA;
  uint8_T c62_is_active_AVERAGE;
  uint8_T c62_JITStateAnimation[7];
  uint8_T c62_JITTransitionAnimation[28];
  int32_T c62_IsDebuggerActive;
  int32_T c62_IsSequenceViewerPresent;
  int32_T c62_SequenceViewerOptimization;
  int32_T c62_IsHeatMapPresent;
  void *c62_RuntimeVar;
  uint8_T c62_doSetSimStateSideEffects;
  const mxArray *c62_setSimStateSideEffectsInfo;
  uint32_T c62_mlFcnLineNumber;
  int8_T *c62_Timer;
  CovrtStateflowInstance *c62_covrtInstance;
  void *c62_fEmlrtCtx;
  real_T *c62_IN_SIGNAL;
  real_T *c62_OUT_NOTFILTERED;
  real_T *c62_OUT_FILTERED;
  real_T *c62_IN_FILTERTIME;
  real_T *c62_IN_SAMPLETIME;
  real_T *c62_IN_FUNC_EN;
} SFc62_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc62_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c62_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c62_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c62_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

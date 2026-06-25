#ifndef __c98_ECU_baseline_S_h__
#define __c98_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc98_ECU_baseline_SInstanceStruct
#define typedef_SFc98_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c98_is_TAG_FOR_VVT_BLK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c98_sfEvent;
  uint8_T c98_is_active_c98_ECU_baseline_S;
  uint8_T c98_is_active_TAG_FOR_VVT_BLK;
  uint8_T c98_JITStateAnimation[5];
  uint8_T c98_JITTransitionAnimation[13];
  int32_T c98_IsDebuggerActive;
  int32_T c98_IsSequenceViewerPresent;
  int32_T c98_SequenceViewerOptimization;
  int32_T c98_IsHeatMapPresent;
  void *c98_RuntimeVar;
  uint8_T c98_doSetSimStateSideEffects;
  const mxArray *c98_setSimStateSideEffectsInfo;
  uint32_T c98_mlFcnLineNumber;
  int8_T *c98_Timer;
  CovrtStateflowInstance *c98_covrtInstance;
  void *c98_fEmlrtCtx;
  real_T *c98_FUEL_MODE_W_PID;
  real_T *c98_LO_TEMP_ENG;
  real_T *c98_CHANGEOVER_MODE;
} SFc98_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc98_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c98_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c98_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c98_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

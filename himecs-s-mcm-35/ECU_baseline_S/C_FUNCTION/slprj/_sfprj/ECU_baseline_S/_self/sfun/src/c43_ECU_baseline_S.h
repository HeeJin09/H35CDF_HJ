#ifndef __c43_ECU_baseline_S_h__
#define __c43_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc43_ECU_baseline_SInstanceStruct
#define typedef_SFc43_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c43_is_CONVER_GRU;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c43_sfEvent;
  uint8_T c43_is_active_c43_ECU_baseline_S;
  uint8_T c43_is_active_CONVER_GRU;
  uint8_T c43_JITStateAnimation[2];
  uint8_T c43_JITTransitionAnimation[3];
  int32_T c43_IsDebuggerActive;
  int32_T c43_IsSequenceViewerPresent;
  int32_T c43_SequenceViewerOptimization;
  int32_T c43_IsHeatMapPresent;
  void *c43_RuntimeVar;
  uint8_T c43_temporalCounter_i1;
  uint8_T c43_doSetSimStateSideEffects;
  const mxArray *c43_setSimStateSideEffectsInfo;
  uint32_T c43_mlFcnLineNumber;
  int8_T *c43_Timer;
  CovrtStateflowInstance *c43_covrtInstance;
  void *c43_fEmlrtCtx;
  boolean_T (*c43_OUT_AL_CODE)[800];
  boolean_T (*c43_OUT_PT_CODE)[130];
  boolean_T (*c43_OUT_GT_CODE)[500];
  boolean_T (*c43_OUT_SB_CODE)[30];
  boolean_T (*c43_OUT_SD_CODE)[150];
  boolean_T (*c43_OUT_ESD_CODE)[30];
  boolean_T (*c43_OUT_LL_CODE)[20];
  boolean_T (*c43_OUT_LR_CODE)[200];
  boolean_T (*c43_OUT_MSG_CODE)[130];
  boolean_T (*c43_OUT_MON_MODE)[8];
} SFc43_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc43_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c43_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c43_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c43_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

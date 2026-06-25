#ifndef __c55_ECU_baseline_S_h__
#define __c55_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc55_ECU_baseline_SInstanceStruct
#define typedef_SFc55_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c55_is_CHECK_DATA;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c55_sfEvent;
  uint8_T c55_is_active_c55_ECU_baseline_S;
  uint8_T c55_is_active_PREPARE_DATA_GRU;
  uint8_T c55_is_active_CHECK_DATA;
  uint8_T c55_JITStateAnimation[3];
  uint8_T c55_JITTransitionAnimation[3];
  int32_T c55_IsDebuggerActive;
  int32_T c55_IsSequenceViewerPresent;
  int32_T c55_SequenceViewerOptimization;
  int32_T c55_IsHeatMapPresent;
  void *c55_RuntimeVar;
  uint8_T c55_temporalCounter_i1;
  uint8_T c55_doSetSimStateSideEffects;
  const mxArray *c55_setSimStateSideEffectsInfo;
  uint32_T c55_mlFcnLineNumber;
  int8_T *c55_Timer;
  CovrtStateflowInstance *c55_covrtInstance;
  void *c55_fEmlrtCtx;
  boolean_T (*c55_OUT_MOTOR_COMM_AL_DATA)[10];
  boolean_T (*c55_OUT_UPS_COMM_AL_DATA)[10];
  uint16_T (*c55_OUT_ENG_COMM_AL_DATA)[10];
  uint32_T *c55_OUT_MOTOR_COMM_AL_DO_IND;
  uint32_T *c55_OUT_UPS_COMM_AL_DO_IND;
  uint32_T *c55_OUT_ENG_COMM_AL_DO_IND;
  uint32_T *c55_CAL_CODE;
  uint32_T *c55_CLL_CODE;
  uint32_T *c55_CLR_CODE;
  uint32_T *c55_CPT_CODE;
  uint32_T *c55_CGT_CODE;
} SFc55_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc55_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c55_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c55_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c55_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c20_ECU_baseline_S_h__
#define __c20_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc20_ECU_baseline_SInstanceStruct
#define typedef_SFc20_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c20_is_PID_LT_PRO;
  uint32_T c20_is_PID_LT_BK;
  uint32_T c20_is_LT_PRO;
  uint32_T c20_is_HT_PRO;
  uint32_T c20_is_CAT_MAP_PRO;
  uint32_T c20_is_PID_HT_GRU;
  uint32_T c20_is_PID_HT_BLK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c20_sfEvent;
  uint8_T c20_is_active_c20_ECU_baseline_S;
  uint8_T c20_is_active_LT_HT_CTRL_BLK;
  uint8_T c20_is_active_PID_LT_PRO;
  uint8_T c20_is_active_PID_HT_GRU;
  uint8_T c20_is_active_HT_PRO;
  uint8_T c20_is_active_LT_PRO;
  uint8_T c20_is_active_CAT_MAP_PRO;
  uint8_T c20_JITStateAnimation[17];
  uint8_T c20_JITTransitionAnimation[56];
  int32_T c20_IsDebuggerActive;
  int32_T c20_IsSequenceViewerPresent;
  int32_T c20_SequenceViewerOptimization;
  int32_T c20_IsHeatMapPresent;
  void *c20_RuntimeVar;
  uint32_T c20_temporalCounter_i1;
  uint32_T c20_temporalCounter_i2;
  uint32_T c20_temporalCounter_i3;
  uint8_T c20_doSetSimStateSideEffects;
  const mxArray *c20_setSimStateSideEffectsInfo;
  uint32_T c20_mlFcnLineNumber;
  boolean_T c20_dsmdiag_ENGINE_CTRL;
  boolean_T *c20_ENGINE_CTRL_address;
  int8_T *c20_Timer;
  CovrtStateflowInstance *c20_covrtInstance;
  void *c20_fEmlrtCtx;
  real_T *c20_CA_TEMP;
  real_T *c20_pid2_out;
  real_T *c20_LT_IN_TEMP;
  real_T *c20_CASCADE_RESET;
  real_T *c20_OUT_CA_TEMP;
  real_T *c20_LT_CON_MIN;
  real_T (*c20_CPARA)[5000];
  real_T *c20_LT_Control_Valve;
  real_T *c20_HT_Control_Valve;
} SFc20_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc20_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c20_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c20_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c20_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

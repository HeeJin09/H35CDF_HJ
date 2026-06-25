#ifndef __c92_ECU_baseline_S_h__
#define __c92_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc92_ECU_baseline_SInstanceStruct
#define typedef_SFc92_ECU_baseline_SInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c92_sfEvent;
  boolean_T c92_doneDoubleBufferReInit;
  uint8_T c92_is_active_c92_ECU_baseline_S;
  uint8_T c92_JITStateAnimation[1];
  uint8_T c92_JITTransitionAnimation[1];
  int32_T c92_IsDebuggerActive;
  int32_T c92_IsSequenceViewerPresent;
  int32_T c92_SequenceViewerOptimization;
  int32_T c92_IsHeatMapPresent;
  void *c92_RuntimeVar;
  uint32_T c92_mlFcnLineNumber;
  void *c92_fcnDataPtrs[26];
  char_T *c92_dataNames[26];
  uint32_T c92_numFcnVars;
  uint32_T c92_ssIds[26];
  uint32_T c92_statuses[26];
  void *c92_outMexFcns[26];
  void *c92_inMexFcns[26];
  CovrtStateflowInstance *c92_covrtInstance;
  void *c92_fEmlrtCtx;
  real_T *c92_ys2;
  real_T *c92_u2_pid_max;
  real_T *c92_u2_pid_min;
  real_T *c92_y2;
  real_T *c92_kc2;
  real_T *c92_ti2;
  real_T *c92_td2;
  real_T *c92_s2;
  real_T *c92_pid2_out;
  real_T *c92_derivative2;
  real_T *c92_filter2;
  real_T *c92_y2b;
  real_T *c92_ys2b;
  real_T *c92_b_s2;
  real_T *c92_b_derivative2;
  real_T *c92_b_ys2b;
  real_T *c92_b_y2b;
  real_T *c92_s2b;
  real_T *c92_delta2;
  boolean_T *c92_pid_index;
  real_T *c92_restart;
  real_T *c92_secondary_proportional;
  real_T *c92_restart2;
} SFc92_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc92_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c92_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c92_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c92_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

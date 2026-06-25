#ifndef __c89_ECU_baseline_S_h__
#define __c89_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc89_ECU_baseline_SInstanceStruct
#define typedef_SFc89_ECU_baseline_SInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c89_sfEvent;
  boolean_T c89_doneDoubleBufferReInit;
  uint8_T c89_is_active_c89_ECU_baseline_S;
  uint8_T c89_JITStateAnimation[1];
  uint8_T c89_JITTransitionAnimation[1];
  int32_T c89_IsDebuggerActive;
  int32_T c89_IsSequenceViewerPresent;
  int32_T c89_SequenceViewerOptimization;
  int32_T c89_IsHeatMapPresent;
  void *c89_RuntimeVar;
  uint32_T c89_mlFcnLineNumber;
  void *c89_fcnDataPtrs[43];
  char_T *c89_dataNames[43];
  uint32_T c89_numFcnVars;
  uint32_T c89_ssIds[43];
  uint32_T c89_statuses[43];
  void *c89_outMexFcns[43];
  void *c89_inMexFcns[43];
  CovrtStateflowInstance *c89_covrtInstance;
  void *c89_fEmlrtCtx;
  real_T *c89_u1_pid_max;
  real_T *c89_u1_pid_min;
  real_T *c89_y;
  real_T *c89_ys2;
  real_T *c89_ys;
  real_T *c89_kc;
  real_T *c89_ti;
  real_T *c89_td;
  real_T *c89_delt;
  real_T *c89_derivative1;
  real_T *c89_filter;
  real_T *c89_s;
  real_T *c89_b_s;
  real_T *c89_u2_pid_max;
  real_T *c89_u2_pid_min;
  real_T *c89_y2;
  real_T *c89_kc2;
  real_T *c89_ti2;
  real_T *c89_td2;
  real_T *c89_s2b;
  real_T *c89_derivative2;
  real_T *c89_filter2;
  real_T *c89_yb;
  real_T *c89_ysb;
  real_T *c89_y2b;
  real_T *c89_ys2b;
  real_T *c89_b_derivative1;
  real_T *c89_b_derivative2;
  real_T *c89_b_ysb;
  real_T *c89_b_yb;
  real_T *c89_secondary_max;
  boolean_T *c89_pid_index;
  real_T *c89_feed_foward;
  real_T *c89_restart;
  real_T *c89_secondary_min;
  real_T *c89_primary_proportional;
  real_T *c89_restart2;
} SFc89_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc89_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c89_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c89_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c89_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

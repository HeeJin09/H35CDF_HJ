#ifndef __c3_ECU_baseline_S_h__
#define __c3_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc3_ECU_baseline_SInstanceStruct
#define typedef_SFc3_ECU_baseline_SInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c3_sfEvent;
  boolean_T c3_doneDoubleBufferReInit;
  uint8_T c3_is_active_c3_ECU_baseline_S;
  uint8_T c3_JITStateAnimation[1];
  uint8_T c3_JITTransitionAnimation[1];
  int32_T c3_IsDebuggerActive;
  int32_T c3_IsSequenceViewerPresent;
  int32_T c3_SequenceViewerOptimization;
  int32_T c3_IsHeatMapPresent;
  void *c3_RuntimeVar;
  uint32_T c3_mlFcnLineNumber;
  void *c3_fcnDataPtrs[2];
  char_T *c3_dataNames[2];
  uint32_T c3_numFcnVars;
  uint32_T c3_ssIds[2];
  uint32_T c3_statuses[2];
  void *c3_outMexFcns[2];
  void *c3_inMexFcns[2];
  CovrtStateflowInstance *c3_covrtInstance;
  void *c3_fEmlrtCtx;
  real_T (*c3_u)[10];
  real_T (*c3_y)[10];
} SFc3_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc3_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c3_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c3_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c3_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

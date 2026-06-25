#ifndef __c1_ECU_baseline_S_h__
#define __c1_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc1_ECU_baseline_SInstanceStruct
#define typedef_SFc1_ECU_baseline_SInstanceStruct

typedef struct {
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c1_sfEvent;
  boolean_T c1_doneDoubleBufferReInit;
  uint8_T c1_is_active_c1_ECU_baseline_S;
  uint8_T c1_JITStateAnimation[1];
  uint8_T c1_JITTransitionAnimation[1];
  int32_T c1_IsDebuggerActive;
  int32_T c1_IsSequenceViewerPresent;
  int32_T c1_SequenceViewerOptimization;
  int32_T c1_IsHeatMapPresent;
  void *c1_RuntimeVar;
  uint32_T c1_mlFcnLineNumber;
  void *c1_fcnDataPtrs[2];
  char_T *c1_dataNames[2];
  uint32_T c1_numFcnVars;
  uint32_T c1_ssIds[2];
  uint32_T c1_statuses[2];
  void *c1_outMexFcns[2];
  void *c1_inMexFcns[2];
  CovrtStateflowInstance *c1_covrtInstance;
  void *c1_fEmlrtCtx;
  real_T (*c1_u)[10];
  real_T (*c1_y)[10];
} SFc1_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc1_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c1_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c1_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c1_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

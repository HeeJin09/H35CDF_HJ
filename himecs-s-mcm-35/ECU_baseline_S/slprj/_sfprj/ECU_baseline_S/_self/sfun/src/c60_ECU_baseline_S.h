#ifndef __c60_ECU_baseline_S_h__
#define __c60_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc60_ECU_baseline_SInstanceStruct
#define typedef_SFc60_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c60_is_CONVER_GRU;
  real_T c60_gCNT[10];
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c60_sfEvent;
  uint8_T c60_is_active_c60_ECU_baseline_S;
  uint8_T c60_is_active_CONVER_GRU;
  uint8_T c60_JITStateAnimation[2];
  uint8_T c60_JITTransitionAnimation[3];
  int32_T c60_IsDebuggerActive;
  int32_T c60_IsSequenceViewerPresent;
  int32_T c60_SequenceViewerOptimization;
  int32_T c60_IsHeatMapPresent;
  void *c60_RuntimeVar;
  uint8_T c60_temporalCounter_i1;
  uint8_T c60_doSetSimStateSideEffects;
  const mxArray *c60_setSimStateSideEffectsInfo;
  uint32_T c60_mlFcnLineNumber;
  int8_T *c60_Timer;
  CovrtStateflowInstance *c60_covrtInstance;
  void *c60_fEmlrtCtx;
  real_T (*c60_AI_PMAX)[10];
  real_T (*c60_AI_IMEP)[10];
  real_T (*c60_IN_AI_IMEP)[10];
  real_T (*c60_IN_AI_PMAX)[10];
  real_T (*c60_IN_AI_SOC)[10];
  real_T (*c60_AI_SOC)[10];
  real_T (*c60_IN_AI_COC)[10];
  real_T (*c60_CPARA)[5000];
  real_T (*c60_MEM_CYL_AVR_AI_PMAX)[16];
  real_T (*c60_MEM_CYL_AVR_AI_IMEP)[16];
  real_T (*c60_MEM_CYL_AVR_AI_SOC)[16];
  real_T (*c60_MEM_CYL_AVR_AI_COC)[16];
} SFc60_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc60_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c60_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c60_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c60_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

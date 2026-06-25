#ifndef __c39_ECU_baseline_S_h__
#define __c39_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc39_ECU_baseline_SInstanceStruct
#define typedef_SFc39_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c39_is_RUN_Cyclic;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c39_sfEvent;
  uint8_T c39_is_active_c39_ECU_baseline_S;
  uint8_T c39_is_active_shareVars;
  uint8_T c39_is_active_shareVars1;
  uint8_T c39_is_active_RUN_Cyclic;
  uint8_T c39_JITStateAnimation[4];
  uint8_T c39_JITTransitionAnimation[2];
  int32_T c39_IsDebuggerActive;
  int32_T c39_IsSequenceViewerPresent;
  int32_T c39_SequenceViewerOptimization;
  int32_T c39_IsHeatMapPresent;
  void *c39_RuntimeVar;
  uint8_T c39_temporalCounter_i1;
  uint8_T c39_doSetSimStateSideEffects;
  const mxArray *c39_setSimStateSideEffectsInfo;
  uint32_T c39_mlFcnLineNumber;
  boolean_T c39_dsmdiag_dSpChargeAirPr;
  real_T *c39_dSpChargeAirPr_address;
  CovrtStateflowInstance *c39_covrtInstance;
  void *c39_fEmlrtCtx;
  uint16_T *c39_uOpMode;
  uint16_T *c39_uFuelMode;
  uint16_T *c39_uEvMove;
  boolean_T *c39_bPtMode;
  boolean_T *c39_bGtMode;
  boolean_T (*c39_abOpLog)[100];
  real_T *c39_CMEM_REF_CHARGE_AIR_PR;
} SFc39_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc39_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c39_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c39_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c39_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

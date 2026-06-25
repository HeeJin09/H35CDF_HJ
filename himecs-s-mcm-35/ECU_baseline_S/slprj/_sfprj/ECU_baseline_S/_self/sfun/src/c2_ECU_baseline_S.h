#ifndef __c2_ECU_baseline_S_h__
#define __c2_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc2_ECU_baseline_SInstanceStruct
#define typedef_SFc2_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c2_is_PILOT_PR_CTRL_GRU;
  uint32_T c2_is_CTRL_VALVE_PRO;
  uint32_T c2_is_PILOT_PR_RELIEF_GRU;
  uint32_T c2_is_RELIEF_VALVE;
  uint16_T c2_MEM_FAIL_SB[16];
  real_T c2_REF_MAX_AI_PILOT_FO_ENG_PR;
  real_T c2_REF_MIN_AI_PILOT_FO_ENG_PR;
  real_T c2_MP_IN_TEST;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c2_sfEvent;
  boolean_T c2_doneDoubleBufferReInit;
  uint8_T c2_is_active_c2_ECU_baseline_S;
  uint8_T c2_is_active_PILOT_CTRL_BLK;
  uint8_T c2_is_active_PILOT_PR_CTRL_GRU;
  uint8_T c2_is_active_CTRL_VALVE_PRO;
  uint8_T c2_is_active_PILOT_PR_RELIEF_GRU;
  uint8_T c2_is_active_RELIEF_VALVE;
  uint8_T c2_is_active_AFTER_START_GRU;
  uint8_T c2_JITStateAnimation[13];
  uint8_T c2_JITTransitionAnimation[15];
  int32_T c2_IsDebuggerActive;
  int32_T c2_IsSequenceViewerPresent;
  int32_T c2_SequenceViewerOptimization;
  int32_T c2_IsHeatMapPresent;
  void *c2_RuntimeVar;
  uint8_T c2_temporalCounter_i1;
  uint8_T c2_temporalCounter_i2;
  uint8_T c2_doSetSimStateSideEffects;
  const mxArray *c2_setSimStateSideEffectsInfo;
  uint32_T c2_mlFcnLineNumber;
  int8_T *c2_Timer;
  CovrtStateflowInstance *c2_covrtInstance;
  void *c2_fEmlrtCtx;
  real_T *c2_AI_ENGINE_SPEED;
  uint8_T *c2_CPILOT_BUILDUP;
  real_T *c2_Relief_Valve;
  real_T *c2_Control_Valve;
  real_T (*c2_CPARA)[5000];
  real_T (*c2_CREF)[600];
} SFc2_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc2_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c2_m_const_STEP_PF_TEST_CTRL   ((uint16_T)20U)
#define c2_m_const_STEP_PILOT_PR_CTRL  ((uint16_T)15U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c2_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c2_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c2_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

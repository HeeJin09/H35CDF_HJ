#ifndef __c87_ECU_baseline_S_h__
#define __c87_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc87_ECU_baseline_SInstanceStruct
#define typedef_SFc87_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c87_is_DROOP_SPEED_LOAD_CTRL_GRU1;
  uint32_T c87_is_DROOP_SPEED_LOAD_CTRL_PRO;
  uint32_T c87_is_START_SPEED_LOAD_CTRL;
  uint32_T c87_is_START_PRO;
  real_T c87_TEMP_SPEED;
  uint8_T c87_FLAG_SPEED;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c87_sfEvent;
  boolean_T c87_doneDoubleBufferReInit;
  uint8_T c87_is_active_c87_ECU_baseline_S;
  uint8_T c87_is_active_START_SPEED_LOAD_CTRL;
  uint8_T c87_is_active_START_PRO;
  uint8_T c87_is_active_DROOP_SPEED_LOAD_CTRL_GRU1;
  uint8_T c87_is_active_DROOP_SPEED_LOAD_CTRL_PRO;
  uint8_T c87_JITStateAnimation[12];
  uint8_T c87_JITTransitionAnimation[64];
  int32_T c87_IsDebuggerActive;
  int32_T c87_IsSequenceViewerPresent;
  int32_T c87_SequenceViewerOptimization;
  int32_T c87_IsHeatMapPresent;
  void *c87_RuntimeVar;
  uint8_T c87_temporalCounter_i1;
  uint8_T c87_temporalCounter_i2;
  uint8_T c87_doSetSimStateSideEffects;
  const mxArray *c87_setSimStateSideEffectsInfo;
  uint32_T c87_mlFcnLineNumber;
  int8_T *c87_Timer;
  CovrtStateflowInstance *c87_covrtInstance;
  void *c87_fEmlrtCtx;
  real_T *c87_OUT_RAMP;
  real_T *c87_OUT_REF_SPEED_SET;
  real_T *c87_AI_ENGINE_SPEED;
  real_T *c87_IN_OUT_REF_SPEED_SET;
  real_T (*c87_CMIN)[100];
  real_T (*c87_CPARA)[5000];
  real_T (*c87_CMAX)[100];
  PIDREG3 *c87_pid_Pilot;
  PIDREG3 *c87_pid_Diesel;
  PIDREG3 *c87_pid_Gas;
} SFc87_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc87_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c87_m_const_SELECT_PMS_MODE    ((uint16_T)22U)
#define c87_m_const_PID_GAS_SPEED_SET  ((uint16_T)7U)
#define c87_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c87_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)
#define c87_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)
#define c87_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c87_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c87_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c87_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

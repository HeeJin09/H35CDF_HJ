#ifndef __c21_Cylinder_val_run_mode_h__
#define __c21_Cylinder_val_run_mode_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc21_Cylinder_val_run_modeInstanceStruct
#define typedef_SFc21_Cylinder_val_run_modeInstanceStruct

typedef struct {
  uint32_T c21_is_PILOT_GLO_BAL;
  uint32_T c21_is_PILOT_GLO_BAL_PRO;
  uint32_T c21_is_LOAD_GAS;
  uint32_T c21_is_INIT;
  uint32_T c21_is_GAS;
  uint32_T c21_is_parameter;
  uint32_T c21_is_GAS_PILOT_GLO_BAL_CTRL_1;
  uint16_T c21_PID_KI;
  uint16_T c21_PID_KP;
  uint16_T c21_PID_CYL_BAL_SET;
  real_T c21_STEP;
  real_T c21_CTRL;
  uint16_T c21_NUM_CYL_BAL;
  uint16_T c21_CORRECTION;
  real_T c21_GAS_PILOT_GLO_BAL_PI_I;
  real_T c21_GAS_PILOT_GLO_BAL_PI_P;
  real_T c21_CYL_BAL_AY_num;
  real_T c21_PILOT_GLO_STRATEGY;
  real_T c21_GAS_PILOT_GLO_BAL_Measured;
  real_T c21_GAS_PILOT_GLO_BAL_TARGET;
  boolean_T c21_STEP_GAS_PILOT_GLO_BAL_CTRL;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c21_sfEvent;
  boolean_T c21_doneDoubleBufferReInit;
  uint8_T c21_is_active_c21_Cylinder_val_run_mode;
  uint8_T c21_is_active_GAS_PILOT_GLO_BAL_CTRL_1;
  uint8_T c21_is_active_parameter;
  uint8_T c21_is_active_PILOT_GLO_BAL;
  uint8_T c21_JITStateAnimation[36];
  uint8_T c21_JITTransitionAnimation[91];
  int32_T c21_IsDebuggerActive;
  int32_T c21_IsSequenceViewerPresent;
  int32_T c21_SequenceViewerOptimization;
  int32_T c21_IsHeatMapPresent;
  void *c21_RuntimeVar;
  uint8_T c21_temporalCounter_i1;
  uint8_T c21_doSetSimStateSideEffects;
  const mxArray *c21_setSimStateSideEffectsInfo;
  uint32_T c21_mlFcnLineNumber;
  int8_T *c21_Timer;
  CovrtStateflowInstance *c21_covrtInstance;
  void *c21_fEmlrtCtx;
  real_T (*c21_GAS_PILOT_GLO_BAL_TARGET_LOW)[2];
  real_T (*c21_CYL_BAL_AY)[7];
  boolean_T (*c21_DI_CYL_BAL_SF)[10];
  real_T (*c21_SM2_AI_CYL_BAL)[10];
  real_T (*c21_GAS_PILOT_GLO_BAL_Measured_LOW)[2];
  real_T (*c21_b_GAS_PILOT_GLO_BAL_TARGET_LOW)[2];
  boolean_T *c21_LICP_A_1_CF;
  boolean_T *c21_LICP_A_AI_SPEED_1_SF;
  boolean_T (*c21_LICP_DI_EX_TEMP_SF)[3];
  boolean_T *c21_STEP_PID_CYL_BAL;
  int16_T *c21_LAI_LOAD;
  real_T (*c21_ICP_AO_KNOCK_GAS_DU_OFFSET)[10];
  real_T *c21_GAS_PILOT_GLO_BAL_OFFSET;
  real_T *c21_out;
  real_T *c21_OP_MODE;
  real_T *c21_LFUEL_MODE_APPLIED;
  boolean_T *c21_PILOT_GLO_BAL_OP;
  boolean_T *c21_XFER_MODE_DIESEL_TO_GAS;
  boolean_T *c21_STEP_XFER_DIESEL_TO_GAS_1;
  real_T (*c21_PILOT_GLO_STRATEGY_LOW)[5];
  real_T (*c21_LOAD_POINT)[3];
  real_T *c21_LOAD_HYS;
  real_T *c21_MODE;
  real_T *c21_H_debug;
} SFc21_Cylinder_val_run_modeInstanceStruct;

#endif                                 /* typedef_SFc21_Cylinder_val_run_modeInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray
  *sf_c21_Cylinder_val_run_mode_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c21_Cylinder_val_run_mode_get_check_sum(mxArray *plhs[]);
extern void c21_Cylinder_val_run_mode_method_dispatcher(SimStruct *S, int_T
  method, void *data);

#endif

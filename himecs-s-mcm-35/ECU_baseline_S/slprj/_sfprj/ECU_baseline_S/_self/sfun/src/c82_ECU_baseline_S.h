#ifndef __c82_ECU_baseline_S_h__
#define __c82_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc82_ECU_baseline_SInstanceStruct
#define typedef_SFc82_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c82_is_MSS_AVAILABLE_BLK;
  uint32_T c82_is_MSS_PRO;
  uint32_T c82_is_MSS_LOAD_AVAILABLE;
  uint32_T c82_is_AFTER_GAS_START;
  uint32_T c82_is_PRO;
  uint32_T c82_is_MSS_SET_VALVUE_STATUS_BLK;
  uint32_T c82_is_MSS_STATUS_BLK;
  uint32_T c82_is_LOAD_STEP_IGNORE_BLK;
  uint32_T c82_is_MPI_DUR_UP_SWTICH;
  uint32_T c82_is_MPI_DUR_DOWN_SWTICH;
  uint32_T c82_is_CCO_TRANSFER_BLK;
  uint32_T c82_is_MSS_SETTING_BLK;
  uint32_T c82_is_MSS_SETTING_BLK_ON;
  uint32_T c82_is_MSS_CA_DEV_PRO;
  uint32_T c82_is_CCO_MIN_CAL1;
  uint32_T c82_is_CCO_STEP_SEQUENCE_BLK;
  uint32_T c82_is_MPI_COMMAND_SEQEUNCE_BLK;
  uint32_T c82_b_is_MPI_COMMAND_SEQEUNCE_BLK;
  uint32_T c82_is_MPI_ACTIVE_BLK;
  uint32_T c82_is_CCO_ACTIVE_BLK;
  uint32_T c82_is_CCO_PRO;
  uint32_T c82_is_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  real_T c82_Current_CCO_N_bf;
  boolean_T c82_LOAD_STATE;
  real_T c82_CCO_LOAD_AVAILABLE;
  real_T c82_AFTER_GAS_START;
  real_T c82_step_mss;
  real_T c82_MPI_SIGNAL;
  real_T c82_CCO_RAPID_OUT_MEM;
  real_T c82_MEM_GAV[200];
  real_T c82_L_LOAD_STEP_ACTIVE;
  real_T c82_MPI_PRE_PILOT_DUR_RAMP_UP;
  real_T c82_MPI_PRE_PILOT_DUR_RAMP_DOWN;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c82_sfEvent;
  boolean_T c82_doneDoubleBufferReInit;
  uint8_T c82_is_active_c82_ECU_baseline_S;
  uint8_T c82_is_active_MSS_STATUE_BLK;
  uint8_T c82_is_active_AFTER_GAS_START;
  uint8_T c82_is_active_PRO;
  uint8_T c82_is_active_MSS_SETTING_BLK;
  uint8_T c82_is_active_CCO_TRANSFER_BLK;
  uint8_T c82_is_active_STATUS_SWITCH_BLK;
  uint8_T c82_is_active_MSS_SET_VALVUE_STATUS_BLK;
  uint8_T c82_is_active_MSS_STATUS_BLK;
  uint8_T c82_is_active_LOAD_STEP_IGNORE_BLK;
  uint8_T c82_is_active_MPI_DUR_SWTICH;
  uint8_T c82_is_active_MPI_DUR_UP_SWTICH;
  uint8_T c82_is_active_MPI_DUR_DOWN_SWTICH;
  uint8_T c82_is_active_MSS_LOAD_AVAILABLE;
  uint8_T c82_is_active_CCO_MIN_CAL1;
  uint8_T c82_is_active_MPI_COMMAND_SEQEUNCE_BLK;
  uint8_T c82_is_active_MSS_AVAILABLE_BLK;
  uint8_T c82_is_active_CCO_ACTIVE_BLK;
  uint8_T c82_is_active_AVR_AO_MAIN_FUEL_ACTUATOR_BK;
  uint8_T c82_is_active_MPI_ACTIVE_BLK;
  uint8_T c82_is_active_MSS_CA_DEV_GRU;
  uint8_T c82_is_active_MSS_CA_DEV_PRO;
  uint8_T c82_JITStateAnimation[74];
  uint8_T c82_JITTransitionAnimation[142];
  int32_T c82_IsDebuggerActive;
  int32_T c82_IsSequenceViewerPresent;
  int32_T c82_SequenceViewerOptimization;
  int32_T c82_IsHeatMapPresent;
  void *c82_RuntimeVar;
  uint32_T c82_temporalCounter_i1;
  uint32_T c82_temporalCounter_i2;
  uint32_T c82_temporalCounter_i3;
  uint32_T c82_temporalCounter_i4;
  uint32_T c82_temporalCounter_i5;
  uint32_T c82_temporalCounter_i6;
  uint32_T c82_temporalCounter_i7;
  uint32_T c82_temporalCounter_i8;
  uint32_T c82_temporalCounter_i9;
  uint32_T c82_temporalCounter_i10;
  uint32_T c82_temporalCounter_i11;
  uint32_T c82_temporalCounter_i12;
  uint8_T c82_temporalCounter_i13;
  uint8_T c82_doSetSimStateSideEffects;
  const mxArray *c82_setSimStateSideEffectsInfo;
  uint32_T c82_mlFcnLineNumber;
  boolean_T c82_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED;
  real_T *c82_AFR_LOAD_STEP_PRESET_MODIFIED_address;
  int8_T *c82_Timer;
  CovrtStateflowInstance *c82_covrtInstance;
  void *c82_fEmlrtCtx;
  real_T *c82_AI_AO_GAS_DURATION;
  boolean_T *c82_MPI_COMMAND;
  real_T (*c82_OUT_MSS_CONTROL)[6];
  real_T *c82_CMEM_SET_STEP;
  real_T (*c82_CPARA)[5000];
  real_T *c82_CMEM_CCO_MIN_N;
  real_T *c82_CMEM_MSS_CURR_PAST;
  real_T *c82_CMEM_CCO_RAPID_ESCAPE;
  real_T *c82_CMEM_GAC_COR;
  real_T *c82_CMEM_PAST_CCO_CURR;
} SFc82_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc82_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c82_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c82_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c82_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

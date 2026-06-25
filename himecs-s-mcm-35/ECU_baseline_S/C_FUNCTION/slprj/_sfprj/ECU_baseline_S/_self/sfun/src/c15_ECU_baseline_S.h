#ifndef __c15_ECU_baseline_S_h__
#define __c15_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc15_ECU_baseline_SInstanceStruct
#define typedef_SFc15_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c15_is_c15_ECU_baseline_S;
  uint32_T c15_is_CYCLIC_SLOWTURNING_BLK1;
  uint32_T c15_is_CYCLIC_SLOWTURNING_PRO;
  uint32_T c15_is_PRO;
  uint32_T c15_is_SLOWTURNING_CK_BLK;
  uint32_T c15_is_SLOWTURNING_CK_PRO;
  uint32_T c15_is_SLOWTURNING_START_BLK;
  uint32_T c15_is_SLOWTURNING_START_PRO;
  uint32_T c15_is_PICKUP_M_BLK;
  uint32_T c15_is_PICKUP_PRO;
  uint32_T c15_is_PICKUP_R_BLK;
  uint32_T c15_b_is_PICKUP_PRO;
  uint32_T c15_is_DEGASING_BLK;
  uint32_T c15_is_DEGASING_PRO;
  uint32_T c15_is_STOP_VALVE_BLK;
  uint32_T c15_is_STOP_VALVE_PRO;
  uint32_T c15_is_STARTAIR_VALVE_ACTIVE_BLK;
  uint32_T c15_is_STARTAIR_VALVE_ACTIVE_PRO;
  uint32_T c15_is_START_MODE_BLK;
  uint32_T c15_is_START_MODE_PRO;
  uint32_T c15_is_PILOT_FO_ENG_PR_CTRL_BLK;
  uint32_T c15_is_PILOT_FO_ENG_PR_CTRL_PRO;
  uint32_T c15_is_START_INIT_BLK;
  uint32_T c15_is_START_INIT_PRO;
  uint32_T c15_is_DIESEL_FUEL_LIMIT_BLK;
  uint32_T c15_b_is_PRO;
  uint32_T c15_is_SPEED_LIMIT_DIESEL_FUEL_INJECTION_BLK;
  uint32_T c15_is_SPEED_LIMIT_DIESEL_FUEL_INJECTION_PRO;
  uint32_T c15_is_START_RETRY_BLK;
  uint32_T c15_is_START_RETRY_PRO;
  uint32_T c15_is_PRE_IDLE_SPEED_BLK;
  uint32_T c15_is_PRE_IDLE_SPEED_PRO;
  uint32_T c15_is_PRE_IDLE_TIMER_BLK;
  uint32_T c15_is_RUN;
  uint32_T c15_is_GAS_READY_FOR_GAS_OP;
  uint32_T c15_is_GAS_READY_FOR_GAS_OP_PRO;
  uint32_T c15_is_IDLE_SPEED_GRU;
  uint32_T c15_is_IDLE_SPEED_CK;
  uint32_T c15_is_PF_TEST_BLK;
  uint32_T c15_is_PRE;
  uint32_T c15_is_PF_TEST_PRO;
  uint32_T c15_is_WARM_UP_PRO;
  uint32_T c15_is_WARM_UP_MIN_PRO;
  uint32_T c15_is_WARM_UP_MAX_PRO;
  uint32_T c15_is_PF_TEST_CK_BLK;
  uint32_T c15_is_PF_TEST_CK_PRO;
  uint32_T c15_is_LOCAL_REMOTE_SW_PRO;
  uint32_T c15_is_SPEED_LIMIT_ENGINE_RUN_PRO;
  uint32_T c15_is_STOP_LAMP_PRO;
  uint32_T c15_is_STABLE_RATED_SPEED_BLK;
  uint32_T c15_is_STABLE_RATED_SPEED_PRO;
  uint32_T c15_c_is_PRO;
  uint32_T c15_is_RUN_CB_BLK;
  uint32_T c15_is_RUN_CB_PRO;
  uint32_T c15_is_RATED_SPEED_BLK;
  uint32_T c15_is_RATED_SPEED_PRO;
  uint32_T c15_is_MODE_LAMP_PRO;
  uint32_T c15_is_SPEED_LEVEL_PRO;
  uint32_T c15_is_CB_CLOSED_LAMP_PRO;
  uint16_T c15_CNT_CYL;
  uint32_T c15_CNT_M_PICKUP;
  int32_T c15_CNT_SLOWTURNING_RETRY;
  real_T c15_MSG_FAIL_WARM;
  uint16_T c15_DI_TYPE_L_V;
  boolean_T c15_SELECT_WARM_UP;
  boolean_T c15_MEM_WARM_UP_FINISHED;
  uint32_T c15_MAX_PICKUP;
  boolean_T c15_MEM_STRART_CK;
  real_T c15_REF_OFFSET_SPEED;
  boolean_T c15_MEM_START;
  int16_T c15_CNT_CYCLIC;
  boolean_T c15_MEM_GT_PMAX_ACT_H2[16];
  int16_T c15_MEM_GT_PMAX_H2[16];
  uint32_T c15_ulInitLeftTimeForNextCyclicSlowTurn;
  uint16_T c15_uCntToMeasureLeftSec;
  uint16_T c15_uCntTick50;
  uint16_T c15_uCntToMeasureLeftMin;
  uint32_T c15_ulInitLeftTimeForNextCyclicSlowTurnPrev;
  real_T c15_MP_IN_TEST;
  real_T c15_TEMP_TIME_PILOT_FUEL_INJECTION_TEST_EGT;
  uint32_T c15_CNT_R_PICKUP;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c15_sfEvent;
  boolean_T c15_doneDoubleBufferReInit;
  uint8_T c15_is_active_c15_ECU_baseline_S;
  uint8_T c15_is_active_INIT;
  uint8_T c15_is_active_INIT_MCM_LOGIC_PARA;
  uint8_T c15_is_active_CYCLIC_SLOWTURNING_GRU;
  uint8_T c15_is_active_START_MODE_BLK;
  uint8_T c15_is_active_CYCLIC_SLOWTURNING_BLK1;
  uint8_T c15_is_active_SLOWTURNING_BLK;
  uint8_T c15_is_active_SLOWTURNING_START_BLK;
  uint8_T c15_is_active_SLOWTURNING_CK_BLK;
  uint8_T c15_is_active_PICKUP_M_BLK;
  uint8_T c15_is_active_PICKUP_R_BLK;
  uint8_T c15_is_active_START_INIT_BLK;
  uint8_T c15_is_active_DEGASING_BLK;
  uint8_T c15_is_active_STOP_VALVE_BLK;
  uint8_T c15_is_active_STARTAIR_VALVE_ACTIVE_BLK;
  uint8_T c15_is_active_PILOT_FO_ENG_PR_CTRL_BLK;
  uint8_T c15_is_active_SPEED_LIMIT_DIESEL_FUEL_INJECTION_BLK;
  uint8_T c15_is_active_START_RETRY_BLK;
  uint8_T c15_is_active_PRE_IDLE_SPEED_BLK;
  uint8_T c15_is_active_GAS_READY_FOR_GAS_OP;
  uint8_T c15_is_active_LAMP_BLK;
  uint8_T c15_is_active_LOCAL_REMOTE_SW_PRO;
  uint8_T c15_is_active_SPEED_LIMIT_ENGINE_RUN_PRO;
  uint8_T c15_is_active_STOP_LAMP_PRO;
  uint8_T c15_is_active_MODE_LAMP_PRO;
  uint8_T c15_is_active_CB_CLOSED_LAMP_PRO;
  uint8_T c15_is_active_SPEED_LEVEL_PRO;
  uint8_T c15_is_active_STABLE_RATED_SPEED_BLK;
  uint8_T c15_is_active_IDLE_SPEED_GRU;
  uint8_T c15_is_active_WARM_UP_PRO;
  uint8_T c15_is_active_WARM_UP_MIN_PRO;
  uint8_T c15_is_active_WARM_UP_MAX_PRO;
  uint8_T c15_is_active_PF_TEST_BLK;
  uint8_T c15_is_active_IDLE_SPEED_CK;
  uint8_T c15_is_active_PF_TEST_CK_BLK;
  uint8_T c15_is_active_PRE_IDLE_TIMER_BLK;
  uint8_T c15_is_active_RUN_CB_BLK;
  uint8_T c15_is_active_RATED_SPEED_BLK;
  uint8_T c15_is_active_DIESEL_FUEL_LIMIT_BLK;
  uint8_T c15_JITStateAnimation[187];
  uint8_T c15_JITTransitionAnimation[612];
  int32_T c15_IsDebuggerActive;
  int32_T c15_IsSequenceViewerPresent;
  int32_T c15_SequenceViewerOptimization;
  int32_T c15_IsHeatMapPresent;
  void *c15_RuntimeVar;
  uint32_T c15_temporalCounter_i1;
  uint32_T c15_temporalCounter_i2;
  uint8_T c15_temporalCounter_i3;
  uint32_T c15_temporalCounter_i4;
  uint8_T c15_temporalCounter_i5;
  uint32_T c15_temporalCounter_i6;
  uint32_T c15_temporalCounter_i7;
  uint32_T c15_temporalCounter_i8;
  uint32_T c15_temporalCounter_i9;
  uint8_T c15_temporalCounter_i10;
  uint32_T c15_temporalCounter_i11;
  uint32_T c15_temporalCounter_i12;
  uint32_T c15_temporalCounter_i13;
  uint32_T c15_temporalCounter_i14;
  uint8_T c15_temporalCounter_i15;
  uint8_T c15_temporalCounter_i16;
  uint8_T c15_temporalCounter_i17;
  uint32_T c15_temporalCounter_i18;
  uint8_T c15_temporalCounter_i19;
  uint8_T c15_temporalCounter_i20;
  uint8_T c15_temporalCounter_i21;
  uint8_T c15_temporalCounter_i22;
  uint8_T c15_temporalCounter_i23;
  uint8_T c15_doSetSimStateSideEffects;
  const mxArray *c15_setSimStateSideEffectsInfo;
  uint32_T c15_mlFcnLineNumber;
  void *c15_fcnDataPtrs[1];
  char_T *c15_dataNames[1];
  uint32_T c15_numFcnVars;
  uint32_T c15_ssIds[1];
  uint32_T c15_statuses[1];
  void *c15_outMexFcns[1];
  void *c15_inMexFcns[1];
  boolean_T c15_dsmdiag_DIESEL_FUEL_INJECT_IN;
  boolean_T c15_dsmdiag_ENGINE_CTRL;
  boolean_T c15_dsmdiag_uLeftMinForNextCyclicSlowTurn;
  boolean_T c15_dsmdiag_uLeftSecForNextCyclicSlowTurn;
  real_T *c15_DIESEL_FUEL_INJECT_IN_address;
  boolean_T *c15_ENGINE_CTRL_address;
  uint16_T *c15_uLeftMinForNextCyclicSlowTurn_address;
  uint16_T *c15_uLeftSecForNextCyclicSlowTurn_address;
  int8_T *c15_Timer;
  CovrtStateflowInstance *c15_covrtInstance;
  void *c15_fEmlrtCtx;
  real_T *c15_AI_ENGINE_SPEED;
  uint32_T *c15_AI_FLYWHEEL;
  uint32_T *c15_AI_CNT_PICKUP_M;
  uint32_T *c15_AI_CNT_PICKUP_R;
  boolean_T (*c15_MSG_START_FAIL_CODE)[20];
  real_T *c15_ICP_DO_PILOT_TRIP;
  real_T *c15_DIESEL_FUEL_INJECT_OUT;
  real_T *c15_EN_DIESEL_ADJUST;
  real_T (*c15_CPARA)[5000];
  uint8_T *c15_CMEM_PF_DIESEL_RAMP;
  uint32_T *c15_StartCnt;
  uint8_T *c15_CSTEP_SPEED;
  real_T (*c15_CREF)[600];
  real_T *c15_control_value;
  uint8_T *c15_CMEM_PF_MP_RAMP;
} SFc15_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc15_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c15_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c15_m_const_STEP_PILOT_PR_CTRL ((uint16_T)15U)
#define c15_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)
#define c15_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)
#define c15_m_const_SELECT_DIESEL_SPEED_CTRL ((uint16_T)1U)
#define c15_m_const_PID_DIESEL_SPEED_RATE ((uint16_T)3U)
#define c15_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c15_m_const_PID_PILOT_INJECTION_RATE ((uint16_T)13U)
#define c15_m_const_PID_PILOT_INJECTION_SET ((uint16_T)12U)
#define c15_m_const_STEP_PF_TEST_CTRL  ((uint16_T)20U)
#define c15_m_const_PID_GAS_SPEED_RATE ((uint16_T)8U)
#define c15_m_const_PID_GAS_SPEED_SET  ((uint16_T)7U)
#define c15_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c15_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c15_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c15_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

#ifndef __c11_ECU_baseline_S_h__
#define __c11_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc11_ECU_baseline_SInstanceStruct
#define typedef_SFc11_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c11_is_c11_ECU_baseline_S;
  uint32_T c11_is_CONFIG_PRO;
  uint32_T c11_is_GAS_STOP_BLK;
  uint32_T c11_is_GAS_STOP_PRO;
  uint32_T c11_is_GAS_SHUTDOWN_BLK;
  uint32_T c11_is_GAS_SHUTDOWN_PRO;
  uint32_T c11_is_GAS_EMERGENCY_SHUTDOWN_BLK;
  uint32_T c11_is_GAS_EMERGENCY_SHUTDOWN_PRO;
  uint32_T c11_is_STEP_SD_ESD_GAS_VENTING_GRU;
  uint32_T c11_is_STEP_SD_ESD_GAS_VENTING_PRO;
  uint32_T c11_is_GAS_EXHAUST_VENTING_PRO1;
  uint32_T c11_is_CHECK_PARAMETER;
  uint32_T c11_is_EXT_VENT_TIMER;
  uint32_T c11_is_DIESEL_SHUTDOWN_BLK;
  uint32_T c11_is_DIESEL_SHUTDOWN_PRO;
  uint32_T c11_is_DIESEL_STOP_BLK;
  uint32_T c11_is_DIESEL_STOP_PRO;
  uint32_T c11_is_STEP_XFER_GAS_VENTING_STOP_GRU;
  uint32_T c11_is_DELAY;
  uint32_T c11_is_DIESEL_EMERGENCY_SHUTDOWN_BLK;
  uint32_T c11_is_DIESEL_EMERGENCY_SHUTDOWN_PRO;
  uint32_T c11_is_NAT_PURGING_TIMER;
  uint32_T c11_is_INERT_GAS_NATURAL_PURGING_GRU;
  uint32_T c11_is_INERT_GAS_NATURAL_PURGING_PRO;
  real_T c11_CNT_M_PICKUP;
  boolean_T c11_MEM_G_ESD;
  real32_T c11_fExtVentRemainTimePrev;
  real_T c11_dExtVentTimeDur;
  real_T c11_dNatExtVentTimeDur;
  real32_T c11_fCheckParamVentDur;
  real32_T c11_fCheckParamNatVentDur;
  real32_T c11_fCheckParamVentDurPrev;
  real32_T c11_fCheckParamNatVentDurPrev;
  real_T c11_fNatPurgeRemainTimePrev;
  real_T c11_TIME_NAT_PURGE_DUR;
  real_T c11_STEP_GAS_EXHAUST_VENTING_ACTIVE;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c11_sfEvent;
  uint8_T c11_is_active_c11_ECU_baseline_S;
  uint8_T c11_is_active_GAS_EMERGENCY_SHUTDOWN_BLK;
  uint8_T c11_is_active_DIESEL_EMERGENCY_SHUTDOWN_BLK;
  uint8_T c11_is_active_CHECK_EXT_VENT_REMAIN_TIME;
  uint8_T c11_is_active_CHECK_PARAMETER;
  uint8_T c11_is_active_EXT_VENT_TIMER;
  uint8_T c11_is_active_DIESEL_SHUTDOWN_BLK;
  uint8_T c11_is_active_CONFIG_PRO;
  uint8_T c11_is_active_DIESEL_STOP_BLK;
  uint8_T c11_is_active_GAS_STOP_BLK;
  uint8_T c11_is_active_GAS_SHUTDOWN_BLK;
  uint8_T c11_is_active_CHECK_NATURAL_PURGING_REMAIN_TIME;
  uint8_T c11_is_active_NAT_PURGING_TIMER;
  uint8_T c11_is_active_INERT_GAS_NATURAL_PURGING_GRU;
  uint8_T c11_is_active_STEP_SD_ESD_GAS_VENTING_GRU;
  uint8_T c11_is_active_STEP_XFER_GAS_VENTING_STOP_GRU;
  uint8_T c11_is_active_GAS_EXHAUST_VENTING_PRO1;
  uint8_T c11_JITStateAnimation[115];
  uint8_T c11_JITTransitionAnimation[327];
  int32_T c11_IsDebuggerActive;
  int32_T c11_IsSequenceViewerPresent;
  int32_T c11_SequenceViewerOptimization;
  int32_T c11_IsHeatMapPresent;
  void *c11_RuntimeVar;
  uint32_T c11_temporalCounter_i1;
  uint32_T c11_temporalCounter_i2;
  uint32_T c11_temporalCounter_i3;
  uint32_T c11_temporalCounter_i4;
  uint8_T c11_temporalCounter_i5;
  uint32_T c11_temporalCounter_i6;
  uint32_T c11_temporalCounter_i7;
  uint32_T c11_temporalCounter_i8;
  uint32_T c11_temporalCounter_i9;
  uint32_T c11_temporalCounter_i10;
  uint8_T c11_doSetSimStateSideEffects;
  const mxArray *c11_setSimStateSideEffectsInfo;
  uint32_T c11_mlFcnLineNumber;
  void *c11_fcnDataPtrs[5];
  char_T *c11_dataNames[5];
  uint32_T c11_numFcnVars;
  uint32_T c11_ssIds[5];
  uint32_T c11_statuses[5];
  void *c11_outMexFcns[5];
  void *c11_inMexFcns[5];
  boolean_T c11_dsmdiag_ENGINE_CTRL;
  boolean_T c11_dsmdiag_dPT82BeforeVenting;
  boolean_T *c11_ENGINE_CTRL_address;
  real_T *c11_dPT82BeforeVenting_address;
  int8_T *c11_Timer;
  CovrtStateflowInstance *c11_covrtInstance;
  void *c11_fEmlrtCtx;
  real_T *c11_AI_ENGINE_SPEED;
  real_T (*c11_GAS_LEAKAGE_DEV)[3];
  real_T (*c11_CPARA)[5000];
  uint8_T *c11_CMEM_PF_MP_RAMP;
} SFc11_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc11_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c11_m_const_STEP_PILOT_PR_CTRL ((uint16_T)15U)
#define c11_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)
#define c11_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)
#define c11_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c11_m_const_SELECT_DIESEL_SPEED_CTRL ((uint16_T)1U)
#define c11_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)
#define c11_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)
#define c11_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c11_m_const_PID_DIESEL_SPEED_RATE ((uint16_T)3U)
#define c11_m_const_PID_GAS_SPEED_SET  ((uint16_T)7U)
#define c11_m_const_PID_GAS_SPEED_RATE ((uint16_T)8U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c11_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c11_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c11_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

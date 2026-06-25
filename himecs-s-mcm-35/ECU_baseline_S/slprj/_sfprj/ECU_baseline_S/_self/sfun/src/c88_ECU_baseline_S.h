#ifndef __c88_ECU_baseline_S_h__
#define __c88_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc88_ECU_baseline_SInstanceStruct
#define typedef_SFc88_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c88_is_MODE_REQ_BLK1;
  uint32_T c88_is_MODE_REQ_PRO;
  uint32_T c88_is_CONVER_GRU;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_CK_PRO;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO;
  uint32_T c88_is_GT_PRO;
  uint32_T c88_is_GT;
  uint32_T c88_is_PT_PRO1;
  uint32_T c88_is_PT;
  uint32_T c88_is_PT_BACKUP_PRO;
  uint32_T c88_is_PT_ACT_1_PRO;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_BACKUP_GRU;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_BACKUP_PRO;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_GRU;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_PRO;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_FUEL_GRU;
  uint32_T c88_is_XFER_GAS_TO_DIESEL_FUEL_PRO;
  uint32_T c88_is_PT_ACT_2_PRO;
  uint32_T c88_is_PT_PRO;
  uint32_T c88_is_PT_BLK;
  uint32_T c88_is_PT_TEST;
  real_T c88_UiDIESEL_OVERLAP;
  real_T c88_iDIESEL_OVERLAP;
  boolean_T c88_PT_ACT_1;
  boolean_T c88_PT_ACT_2;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c88_sfEvent;
  uint8_T c88_is_active_c88_ECU_baseline_S;
  uint8_T c88_is_active_CONVER_GRU;
  uint8_T c88_is_active_GT_PRO;
  uint8_T c88_is_active_GT;
  uint8_T c88_is_active_PT_PRO1;
  uint8_T c88_is_active_PT;
  uint8_T c88_is_active_PT_ACT_1_PRO;
  uint8_T c88_is_active_PT_ACT_2_PRO;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_BLK1;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_GRU;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_BACKUP_PRO;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_CK_BLK2;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_CK_PRO;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_GRU;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_PRO;
  uint8_T c88_is_active_XFER_GAS_TO_DIESEL_FUEL_GRU;
  uint8_T c88_is_active_PT_PRO;
  uint8_T c88_is_active_MODE_REQ_BLK1;
  uint8_T c88_is_active_PT_BACKUP_PRO;
  uint8_T c88_JITStateAnimation[81];
  uint8_T c88_JITTransitionAnimation[202];
  int32_T c88_IsDebuggerActive;
  int32_T c88_IsSequenceViewerPresent;
  int32_T c88_SequenceViewerOptimization;
  int32_T c88_IsHeatMapPresent;
  void *c88_RuntimeVar;
  uint8_T c88_temporalCounter_i1;
  uint8_T c88_temporalCounter_i2;
  uint8_T c88_temporalCounter_i3;
  uint8_T c88_temporalCounter_i4;
  uint8_T c88_temporalCounter_i5;
  uint8_T c88_temporalCounter_i6;
  uint32_T c88_temporalCounter_i7;
  uint8_T c88_temporalCounter_i8;
  uint32_T c88_temporalCounter_i9;
  uint8_T c88_temporalCounter_i10;
  uint8_T c88_doSetSimStateSideEffects;
  const mxArray *c88_setSimStateSideEffectsInfo;
  uint32_T c88_mlFcnLineNumber;
  int8_T *c88_Timer;
  CovrtStateflowInstance *c88_covrtInstance;
  void *c88_fEmlrtCtx;
  uint8_T *c88_MEM_MODE_REQ;
  uint32_T *c88_CPT_CODE;
  uint32_T *c88_CGT_CODE;
  real_T (*c88_CPARA)[5000];
  real_T *c88_FSM_MODE;
  uint16_T *c88_C_DIESEL_START_FLAG_2;
} SFc88_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc88_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c88_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)
#define c88_m_const_SELECT_GAS_SPEED_CTRL ((uint16_T)6U)
#define c88_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c88_m_const_SELECT_DIESEL_SPEED_CTRL ((uint16_T)1U)
#define c88_m_const_SELECT_PILOT_INJECTION_CTRL ((uint16_T)11U)
#define c88_m_const_PID_DIESEL_SPEED_SET ((uint16_T)2U)
#define c88_m_const_PID_DIESEL_SPEED_RATE ((uint16_T)3U)
#define c88_m_const_STEP_PILOT_PR_CTRL ((uint16_T)15U)
#define c88_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c88_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c88_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c88_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

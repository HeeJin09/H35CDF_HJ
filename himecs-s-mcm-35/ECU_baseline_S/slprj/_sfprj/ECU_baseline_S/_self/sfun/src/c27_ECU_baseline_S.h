#ifndef __c27_ECU_baseline_S_h__
#define __c27_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc27_ECU_baseline_SInstanceStruct
#define typedef_SFc27_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c27_is_CONVER_GRU;
  uint32_T c27_is_PT62X_TAKEOVER;
  uint32_T c27_is_TE76X_TAKEOVER;
  uint32_T c27_is_RESET_GRU;
  uint32_T c27_is_ESD_PRO1;
  uint32_T c27_is_RESET_GRU1;
  uint32_T c27_is_LR_PRO;
  uint32_T c27_is_LR;
  uint32_T c27_is_ESD_PRO;
  uint32_T c27_is_ESD;
  uint32_T c27_is_LL_PRO;
  uint32_T c27_is_LL;
  uint32_T c27_is_AL_PRO;
  uint32_T c27_is_AL;
  uint32_T c27_is_SD_PRO;
  uint32_T c27_is_SD;
  uint32_T c27_is_FUEL_MODE_D_PRO;
  uint32_T c27_is_Normal;
  uint32_T c27_is_RESET_PT_PRO;
  uint32_T c27_is_RESET_PT_BLK;
  uint32_T c27_is_RESET_PT_CK;
  boolean_T c27_PT_ACT_1;
  boolean_T c27_PT_ACT_2;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c27_sfEvent;
  boolean_T c27_doneDoubleBufferReInit;
  uint8_T c27_is_active_c27_ECU_baseline_S;
  uint8_T c27_is_active_ESD_SD_BLK;
  uint8_T c27_is_active_RESET_GRU;
  uint8_T c27_is_active_AL_PRO;
  uint8_T c27_is_active_AL;
  uint8_T c27_is_active_LL_PRO;
  uint8_T c27_is_active_LL;
  uint8_T c27_is_active_LR_PRO;
  uint8_T c27_is_active_LR;
  uint8_T c27_is_active_ESD_PRO1;
  uint8_T c27_is_active_ESD_PRO;
  uint8_T c27_is_active_ESD;
  uint8_T c27_is_active_SD_PRO;
  uint8_T c27_is_active_SD;
  uint8_T c27_is_active_RESET_GRU1;
  uint8_T c27_is_active_RESET_PT_PRO;
  uint8_T c27_is_active_FUEL_MODE_D_PRO;
  uint8_T c27_is_active_CONVER_GRU;
  uint8_T c27_is_active_TE76X_TAKEOVER;
  uint8_T c27_is_active_PT62X_TAKEOVER;
  uint8_T c27_JITStateAnimation[63];
  uint8_T c27_JITTransitionAnimation[114];
  int32_T c27_IsDebuggerActive;
  int32_T c27_IsSequenceViewerPresent;
  int32_T c27_SequenceViewerOptimization;
  int32_T c27_IsHeatMapPresent;
  void *c27_RuntimeVar;
  uint8_T c27_temporalCounter_i1;
  uint8_T c27_temporalCounter_i2;
  uint8_T c27_temporalCounter_i3;
  uint8_T c27_temporalCounter_i4;
  uint8_T c27_temporalCounter_i5;
  uint8_T c27_temporalCounter_i6;
  uint8_T c27_temporalCounter_i7;
  uint8_T c27_doSetSimStateSideEffects;
  const mxArray *c27_setSimStateSideEffectsInfo;
  uint32_T c27_mlFcnLineNumber;
  int8_T *c27_Timer;
  CovrtStateflowInstance *c27_covrtInstance;
  void *c27_fEmlrtCtx;
  real_T *c27_AI_ENGINE_SPEED;
  real_T (*c27_CMAX)[100];
  real_T (*c27_CMIN)[100];
  uint32_T *c27_CAL_CODE;
  uint32_T *c27_CSB_CODE;
  uint32_T *c27_CSD_CODE;
  uint32_T *c27_CESD_CODE;
  uint32_T *c27_CLL_CODE;
  uint32_T *c27_CLR_CODE;
  uint32_T *c27_CRESET_CMD;
} SFc27_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc27_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c27_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c27_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c27_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c27_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

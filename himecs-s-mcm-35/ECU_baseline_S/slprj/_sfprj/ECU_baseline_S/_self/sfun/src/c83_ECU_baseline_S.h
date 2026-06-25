#ifndef __c83_ECU_baseline_S_h__
#define __c83_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc83_ECU_baseline_SInstanceStruct
#define typedef_SFc83_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c83_is_MSS_CA_TRIP;
  uint32_T c83_is_MSS_KNOCK_TRIP_BLK;
  uint32_T c83_is_PRO;
  uint32_T c83_is_MSS_GAC_TRIP;
  uint32_T c83_is_MSS_KNOCK_TRIP;
  uint32_T c83_is_MSS_CA_TRIP_BLK;
  uint32_T c83_b_is_PRO;
  uint32_T c83_is_MSS_TRIP;
  uint32_T c83_is_MSS_GAC_TRIP_BLK;
  uint32_T c83_c_is_PRO;
  boolean_T c83_LESD_DI_ESD_LOP_SF;
  boolean_T c83_LESD_DI_ESD_CB_STOP_SF_SOL_VV;
  boolean_T c83_LESD_DI_EXT_1_BU;
  boolean_T c83_LESD_DI_EXT_1_SF;
  boolean_T c83_LESD_DI_EXT_2_BU;
  boolean_T c83_LESD_DI_EXT_2_SF;
  boolean_T c83_LESD_DI_EXT_3_BU;
  boolean_T c83_LESD_DI_EXT_3_SF;
  boolean_T c83_LESD_DI_EXT_4_BU;
  boolean_T c83_LESD_DI_EXT_4_SF;
  boolean_T c83_LESD_DI_LOP_BU;
  boolean_T c83_LESD_DI_LOP_SF;
  boolean_T c83_LESD_DI_ROP_BU;
  boolean_T c83_LESD_DI_ROP_SF;
  boolean_T c83_LESD_OIL_MIST_SHUTDOWN;
  boolean_T c83_LESD_OIL_MIST_SHUTDOWN_SF;
  real_T c83_MSS_TRIP_CA;
  real_T c83_MSS_TRIP_GAC;
  real_T c83_MSS_TRIP_KNOCK;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c83_sfEvent;
  boolean_T c83_doneDoubleBufferReInit;
  uint8_T c83_is_active_c83_ECU_baseline_S;
  uint8_T c83_is_active_MSS_CA_TRIP_BLK;
  uint8_T c83_is_active_PRO;
  uint8_T c83_is_active_MSS_GAC_TRIP_BLK;
  uint8_T c83_b_is_active_PRO;
  uint8_T c83_is_active_MSS_CA_TRIP;
  uint8_T c83_is_active_MSS_GAC_TRIP;
  uint8_T c83_is_active_MSS_KNOCK_TRIP;
  uint8_T c83_is_active_MSS_TRIP;
  uint8_T c83_is_active_MSS_KNOCK_TRIP_BLK;
  uint8_T c83_c_is_active_PRO;
  uint8_T c83_JITStateAnimation[36];
  uint8_T c83_JITTransitionAnimation[39];
  int32_T c83_IsDebuggerActive;
  int32_T c83_IsSequenceViewerPresent;
  int32_T c83_SequenceViewerOptimization;
  int32_T c83_IsHeatMapPresent;
  void *c83_RuntimeVar;
  uint8_T c83_temporalCounter_i1;
  uint32_T c83_temporalCounter_i2;
  uint32_T c83_temporalCounter_i3;
  uint32_T c83_presentTicks;
  uint32_T c83_elapsedTicks;
  uint32_T c83_previousTicks;
  uint8_T c83_doSetSimStateSideEffects;
  const mxArray *c83_setSimStateSideEffectsInfo;
  uint32_T c83_mlFcnLineNumber;
  boolean_T c83_dsmdiag_ENGINE_CTRL;
  boolean_T *c83_ENGINE_CTRL_address;
  int8_T *c83_Timer;
  CovrtStateflowInstance *c83_covrtInstance;
  void *c83_fEmlrtCtx;
  real_T *c83_ICP_AO_GAS_IN_DU;
  real_T *c83_AI_SPEED;
  real_T *c83_CMEM_REF_CHARGE_AIR_PR;
  real_T (*c83_CPARA)[5000];
  real_T *c83_CMEM_CCO_CURR;
} SFc83_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc83_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c83_ECU_baseline_S_get_eml_resolved_functions_info(void);
extern mxArray *sf_c83_ECU_baseline_S_getDebuggerHoverDataFor
  (SFc83_ECU_baseline_SInstanceStruct *chartInstance, uint32_T c83_u);

/* Function Definitions */
extern void sf_c83_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c83_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

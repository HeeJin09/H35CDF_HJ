#ifndef __c85_VVT_test1_h__
#define __c85_VVT_test1_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc85_VVT_test1InstanceStruct
#define typedef_SFc85_VVT_test1InstanceStruct

typedef struct {
  uint32_T c85_is_DVT_DIESEL;
  uint32_T c85_is_DVT_OUT_GRU;
  uint32_T c85_is_DVT_GAS;
  uint32_T c85_is_DVT_MSS;
  int8_T c85_TICK_100;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c85_sfEvent;
  uint8_T c85_is_active_c85_VVT_test1;
  uint8_T c85_is_active_DVT_DIESEL;
  uint8_T c85_is_active_DVT_GAS;
  uint8_T c85_is_active_DVT_OUT_GRU;
  uint8_T c85_is_active_DVT_MSS;
  uint8_T c85_JITStateAnimation[198];
  uint8_T c85_JITTransitionAnimation[668];
  int32_T c85_IsDebuggerActive;
  int32_T c85_IsSequenceViewerPresent;
  int32_T c85_SequenceViewerOptimization;
  int32_T c85_IsHeatMapPresent;
  void *c85_RuntimeVar;
  uint32_T c85_temporalCounter_i1;
  uint8_T c85_temporalCounter_i2;
  uint32_T c85_temporalCounter_i3;
  uint32_T c85_temporalCounter_i4;
  uint8_T c85_doSetSimStateSideEffects;
  const mxArray *c85_setSimStateSideEffectsInfo;
  uint32_T c85_mlFcnLineNumber;
  int8_T *c85_Timer;
  CovrtStateflowInstance *c85_covrtInstance;
  void *c85_fEmlrtCtx;
  real_T *c85_IN_DIESEL;
  real_T *c85_IN_DVT;
  real_T *c85_D_O;
  real_T *c85_G_O;
  real_T *c85_MSS_O;
  real_T *c85_OUT_DVT;
  real_T *c85_AI_ENGINE_SPEED;
  real_T *c85_LAI_LOAD;
  real_T *c85_HYS_DELAY;
  real_T *c85_HYS_D;
  real_T *c85_HYS_G;
  real_T *c85_HYS_MSS;
  real_T (*c85_D_LOAD)[4];
  real_T (*c85_D_SPEED)[4];
  real_T (*c85_D_V)[16];
  real_T (*c85_G_LOAD)[4];
  real_T (*c85_G_SPEED)[4];
  real_T (*c85_G_V)[16];
  real_T (*c85_MSS_LOAD)[4];
  real_T (*c85_MSS_SPEED)[4];
  real_T (*c85_MSS_V)[16];
} SFc85_VVT_test1InstanceStruct;

#endif                                 /* typedef_SFc85_VVT_test1InstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c85_VVT_test1_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c85_VVT_test1_get_check_sum(mxArray *plhs[]);
extern void c85_VVT_test1_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

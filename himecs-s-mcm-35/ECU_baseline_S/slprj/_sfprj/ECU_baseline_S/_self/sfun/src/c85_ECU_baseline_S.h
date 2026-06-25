#ifndef __c85_ECU_baseline_S_h__
#define __c85_ECU_baseline_S_h__
#include "sf_runtime/sfc_sdi.h"
#include "rtw_capi.h"
#include "rtw_modelmap.h"

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc85_ECU_baseline_SInstanceStruct
#define typedef_SFc85_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c85_is_LOAD_REDUCTION_GRU;
  uint32_T c85_is_finally_LOAD_REDUCTION_GRU;
  uint32_T c85_is_LOAD_MAX;
  uint32_T c85_is_finally_LOAD_MAX;
  uint32_T c85_is_INERT_GAS_PR_1_SWITCH_BLOCK;
  uint32_T c85_is_finally_INERT_GAS_PR_1_SWITCH_BLOCK;
  uint32_T c85_is_LOAD_REDUCTION_2;
  uint32_T c85_is_finally_LOAD_REDUCTION_2;
  uint32_T c85_is_REQUEST_DO_2;
  uint32_T c85_is_finally_REQUEST_DO_2;
  uint32_T c85_is_LOAD_REDUCTION;
  uint32_T c85_is_finally_LOAD_REDUCTION;
  uint32_T c85_b_is_REQUEST_DO_2;
  uint32_T c85_b_is_finally_REQUEST_DO_2;
  uint32_T c85_is_LOAD_LIMITATION_2;
  uint32_T c85_is_finally_LOAD_LIMITATION_2;
  uint32_T c85_c_is_REQUEST_DO_2;
  uint32_T c85_c_is_finally_REQUEST_DO_2;
  uint32_T c85_is_LOAD_LIMITATION;
  uint32_T c85_is_finally_LOAD_LIMITATION;
  uint32_T c85_d_is_REQUEST_DO_2;
  uint32_T c85_d_is_finally_REQUEST_DO_2;
  uint32_T c85_is_LOAD_REDUCTION_LIMITATION_2;
  uint32_T c85_is_finally_LOAD_REDUCTION_LIMITATION_2;
  uint32_T c85_e_is_REQUEST_DO_2;
  uint32_T c85_e_is_finally_REQUEST_DO_2;
  uint32_T c85_is_LOAD_REDUCTION_LIMITATION;
  uint32_T c85_is_finally_LOAD_REDUCTION_LIMITATION;
  uint32_T c85_f_is_REQUEST_DO_2;
  uint32_T c85_f_is_finally_REQUEST_DO_2;
  real_T c85_DO_LR_REQ_2_PMS_ACT;
  real_T c85_DO_LR_REQ_PMS_ACT;
  real_T c85_LOAD_LIMIT_STEP;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c85_sfEvent;
  boolean_T c85_doneDoubleBufferReInit;
  uint8_T c85_is_active_c85_ECU_baseline_S;
  uint8_T c85_is_active_LOAD_REDUCTION_GRU;
  uint8_T c85_is_active_INERT_GAS_PR_1_SWITCH_BLOCK;
  uint8_T c85_is_active_LOAD_MAX;
  uint8_T c85_tp_ON;
  uint8_T c85_is_active_LOAD_REDUCTION_2;
  uint8_T c85_is_active_LOAD_LIMITATION_2;
  uint8_T c85_is_active_LOAD_REDUCTION_LIMITATION_2;
  uint8_T c85_is_active_LOAD_REDUCTION;
  uint8_T c85_is_active_LOAD_REDUCTION_LIMITATION;
  uint8_T c85_is_active_LOAD_LIMITATION;
  uint8_T c85_JITStateAnimation[44];
  uint8_T c85_JITTransitionAnimation[78];
  int32_T c85_IsDebuggerActive;
  int32_T c85_IsSequenceViewerPresent;
  int32_T c85_SequenceViewerOptimization;
  int32_T c85_IsHeatMapPresent;
  void *c85_RuntimeVar;
  uint32_T c85_temporalCounter_i1;
  uint8_T c85_doSetSimStateSideEffects;
  const mxArray *c85_setSimStateSideEffectsInfo;
  uint32_T c85_mlFcnLineNumber;
  void *c85_fcnDataPtrs[3];
  char_T *c85_dataNames[3];
  uint32_T c85_numFcnVars;
  uint32_T c85_ssIds[3];
  uint32_T c85_statuses[3];
  void *c85_outMexFcns[3];
  void *c85_inMexFcns[3];
  void *c85_dataSetLogObjVector[1];
  uint8_T c85_sdiLoggedStatesBuffer[45];
  uint8_T c85_sdiLoggedDataBuffer[10];
  sdiBlockID_t c85_sdiBlockInfo;
  SignalExportStruct c85_SignalExportProp;
  SignalExportStruct c85_b_SignalExportProp;
  SignalExportStruct c85_c_SignalExportProp;
  SignalExportStruct c85_d_SignalExportProp;
  SignalExportStruct c85_e_SignalExportProp;
  SignalExportStruct c85_f_SignalExportProp;
  SignalExportStruct c85_g_SignalExportProp;
  SignalExportStruct c85_h_SignalExportProp;
  SignalExportStruct c85_i_SignalExportProp;
  SignalExportStruct c85_j_SignalExportProp;
  SignalExportStruct c85_k_SignalExportProp;
  SignalExportStruct c85_l_SignalExportProp;
  SignalExportStruct c85_m_SignalExportProp;
  SignalExportStruct c85_n_SignalExportProp;
  SignalExportStruct c85_o_SignalExportProp;
  SignalExportStruct c85_p_SignalExportProp;
  SignalExportStruct c85_q_SignalExportProp;
  SignalExportStruct c85_r_SignalExportProp;
  SignalExportStruct c85_s_SignalExportProp;
  SignalExportStruct c85_t_SignalExportProp;
  SignalExportStruct c85_u_SignalExportProp;
  SignalExportStruct c85_v_SignalExportProp;
  SignalExportStruct c85_w_SignalExportProp;
  SignalExportStruct c85_x_SignalExportProp;
  SignalExportStruct c85_y_SignalExportProp;
  SignalExportStruct c85_ab_SignalExportProp;
  SignalExportStruct c85_bb_SignalExportProp;
  SignalExportStruct c85_cb_SignalExportProp;
  SignalExportStruct c85_db_SignalExportProp;
  SignalExportStruct c85_eb_SignalExportProp;
  SignalExportStruct c85_fb_SignalExportProp;
  SignalExportStruct c85_gb_SignalExportProp;
  SignalExportStruct c85_hb_SignalExportProp;
  SignalExportStruct c85_ib_SignalExportProp;
  SignalExportStruct c85_jb_SignalExportProp;
  SignalExportStruct c85_kb_SignalExportProp;
  SignalExportStruct c85_lb_SignalExportProp;
  SignalExportStruct c85_mb_SignalExportProp;
  SignalExportStruct c85_nb_SignalExportProp;
  SignalExportStruct c85_ob_SignalExportProp;
  SignalExportStruct c85_pb_SignalExportProp;
  SignalExportStruct c85_qb_SignalExportProp;
  SignalExportStruct c85_rb_SignalExportProp;
  SignalExportStruct c85_sb_SignalExportProp;
  SignalExportStruct c85_tb_SignalExportProp;
  SignalExportStruct c85_ub_SignalExportProp;
  SignalExportStruct c85_vb_SignalExportProp;
  rtwCAPI_ModelMappingInfo c85_testPointMappingInfo;
  void *c85_testPointAddrMap[1];
  int8_T *c85_Timer;
  CovrtStateflowInstance *c85_covrtInstance;
  void *c85_fEmlrtCtx;
  real_T *c85_AI_ENGINE_SPEED;
  real_T (*c85_CPARA)[5000];
} SFc85_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc85_ECU_baseline_SInstanceStruct */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c85_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c85_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c85_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method,
  void *data);

#endif

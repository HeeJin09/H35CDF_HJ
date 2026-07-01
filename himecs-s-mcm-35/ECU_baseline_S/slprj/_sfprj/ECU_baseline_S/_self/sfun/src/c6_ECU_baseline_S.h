#ifndef __c6_ECU_baseline_S_h__
#define __c6_ECU_baseline_S_h__

/* Forward Declarations */

/* Type Definitions */
#ifndef typedef_SFc6_ECU_baseline_SInstanceStruct
#define typedef_SFc6_ECU_baseline_SInstanceStruct

typedef struct {
  uint32_T c6_is_MAPPING_2;
  uint32_T c6_is_CV50_EFIP_SELECT;
  uint32_T c6_is_MAPPING_1;
  uint32_T c6_is_MAPPING_3;
  uint32_T c6_is_MAPPING_4;
  uint32_T c6_is_MAPPING_5;
  real_T c6_SF_MIN_CURR;
  real_T c6_SF_MAX_CURR;
  real_T c6_INIT_IN_WG_MATRIX;
  real_T c6_data;
  real_T c6_DIESEL_INJECTION_RATE;
  real_T c6_data1;
  real_T c6_OUT_PILOTINDU;
  real_T c6_IN_AI_SPEED;
  real_T c6_OUT_PILOTINDU1;
  real_T c6_IN_AI_SPEED1;
  real_T c6_OUT_PILOTINDU2;
  real_T c6_IN_AI_SPEED2;
  SimStruct *S;
  ChartInfoStruct chartInfo;
  int32_T c6_sfEvent;
  boolean_T c6_doneDoubleBufferReInit;
  uint8_T c6_is_active_c6_ECU_baseline_S;
  uint8_T c6_is_active_MAPPING_1;
  uint8_T c6_is_active_MAPPING_2;
  uint8_T c6_is_active_MAPPING_3;
  uint8_T c6_is_active_MAPPING_4;
  uint8_T c6_is_active_MAPPING_5;
  uint8_T c6_is_active_CV50_EFIP_SELECT;
  uint8_T c6_JITStateAnimation[14];
  uint8_T c6_JITTransitionAnimation[27];
  int32_T c6_IsDebuggerActive;
  int32_T c6_IsSequenceViewerPresent;
  int32_T c6_SequenceViewerOptimization;
  int32_T c6_IsHeatMapPresent;
  void *c6_RuntimeVar;
  uint8_T c6_temporalCounter_i1;
  uint8_T c6_temporalCounter_i2;
  uint8_T c6_temporalCounter_i3;
  uint8_T c6_temporalCounter_i4;
  uint8_T c6_temporalCounter_i5;
  uint8_T c6_doSetSimStateSideEffects;
  const mxArray *c6_setSimStateSideEffectsInfo;
  uint32_T c6_mlFcnLineNumber;
  boolean_T c6_dsmdiag_ABP_DIESEL;
  boolean_T c6_dsmdiag_ABP_GAS;
  boolean_T c6_dsmdiag_AFR_LOAD_STEP_CA_ON;
  boolean_T c6_dsmdiag_AFR_LOAD_STEP_PRESET;
  boolean_T c6_dsmdiag_AFR_LOAD_STEP_PRESET_MODIFIED;
  boolean_T c6_dsmdiag_BACK_UP_POWER_IMEP;
  boolean_T c6_dsmdiag_CHANGEOVER_MODE;
  boolean_T c6_dsmdiag_DIESEL_ACTUATOR_START;
  boolean_T c6_dsmdiag_DIESEL_FUEL_INJECT_IN;
  boolean_T c6_dsmdiag_DIESEL_PRESET_RACK_MODIFIED;
  boolean_T c6_dsmdiag_DIESEL_PRESET_RACK_PRE;
  boolean_T c6_dsmdiag_EFIP_DOI_MAX;
  boolean_T c6_dsmdiag_EFIP_DOI_MIN;
  boolean_T c6_dsmdiag_EFIP_EGT_SCATTER;
  boolean_T c6_dsmdiag_EFIP_GLOBAL_DURATION;
  boolean_T c6_dsmdiag_EFIP_GLOBAL_DURATION_ms;
  boolean_T c6_dsmdiag_EFIP_GLOBAL_TMING;
  boolean_T c6_dsmdiag_EFIP_TIMING_COC_TARGET;
  boolean_T c6_dsmdiag_EFIP_TIMING_HFO_OFF;
  boolean_T c6_dsmdiag_EFIP_TIMING_MAX;
  boolean_T c6_dsmdiag_EFIP_TIMING_MIN;
  boolean_T c6_dsmdiag_EFIP_TIMING_PMAX_TARGET;
  boolean_T c6_dsmdiag_EVA_DIESEL;
  boolean_T c6_dsmdiag_EVA_GAS;
  boolean_T c6_dsmdiag_EVA_SET;
  boolean_T c6_dsmdiag_EVC_DELAY_BY_CLOSE;
  boolean_T c6_dsmdiag_EVC_DELAY_BY_LO;
  boolean_T c6_dsmdiag_EVC_DIESEL;
  boolean_T c6_dsmdiag_EVC_GAS;
  boolean_T c6_dsmdiag_EVC_SET;
  boolean_T c6_dsmdiag_FUEL_MODE_W_PID;
  boolean_T c6_dsmdiag_GAS_DOI_BAL_OFFSET_MIN;
  boolean_T c6_dsmdiag_IMEP_MODIFIED;
  boolean_T c6_dsmdiag_INIT_IMEP;
  boolean_T c6_dsmdiag_IVA_DIESEL;
  boolean_T c6_dsmdiag_IVA_GAS;
  boolean_T c6_dsmdiag_IVA_SET;
  boolean_T c6_dsmdiag_IVC_BAL_MAX;
  boolean_T c6_dsmdiag_IVC_BAL_MIN;
  boolean_T c6_dsmdiag_IVC_BAL_P_DIESEL;
  boolean_T c6_dsmdiag_IVC_BAL_P_GAS;
  boolean_T c6_dsmdiag_IVC_BAL_P_TARGET;
  boolean_T c6_dsmdiag_IVC_DELAY_BY_CLOSE;
  boolean_T c6_dsmdiag_IVC_DELAY_BY_LO;
  boolean_T c6_dsmdiag_IVC_DIESEL;
  boolean_T c6_dsmdiag_IVC_GAS;
  boolean_T c6_dsmdiag_IVC_SET;
  boolean_T c6_dsmdiag_Ki_cor_fac;
  boolean_T c6_dsmdiag_LO_TEMP_ENG;
  boolean_T c6_dsmdiag_LT_CASCADE_DATA;
  boolean_T c6_dsmdiag_PILOT_GLO_COC_TARGET;
  boolean_T c6_dsmdiag_PILOT_GLO_PMAX_TARGET;
  boolean_T c6_dsmdiag_PILOT_INDI_SOC_TARGET;
  boolean_T c6_dsmdiag_SOC_DEV;
  boolean_T c6_dsmdiag_f_CATempRef;
  boolean_T c6_dsmdiag_m_InitPIDGain_Kp;
  boolean_T c6_dsmdiag_uLeftMinForNextCyclicSlowTurn;
  boolean_T c6_dsmdiag_uLeftSecForNextCyclicSlowTurn;
  real_T *c6_ABP_DIESEL_address;
  real_T *c6_ABP_GAS_address;
  real_T *c6_AFR_LOAD_STEP_CA_ON_address;
  real_T *c6_AFR_LOAD_STEP_PRESET_address;
  real_T *c6_AFR_LOAD_STEP_PRESET_MODIFIED_address;
  real_T *c6_BACK_UP_POWER_IMEP_address;
  real_T *c6_CHANGEOVER_MODE_address;
  real_T *c6_DIESEL_ACTUATOR_START_address;
  real_T *c6_DIESEL_FUEL_INJECT_IN_address;
  real_T *c6_DIESEL_PRESET_RACK_MODIFIED_address;
  real_T *c6_DIESEL_PRESET_RACK_PRE_address;
  real_T *c6_EFIP_DOI_MAX_address;
  real_T *c6_EFIP_DOI_MIN_address;
  real_T *c6_EFIP_EGT_SCATTER_address;
  real_T *c6_EFIP_GLOBAL_DURATION_address;
  real_T *c6_EFIP_GLOBAL_DURATION_ms_address;
  real_T *c6_EFIP_GLOBAL_TMING_address;
  real_T *c6_EFIP_TIMING_COC_TARGET_address;
  real_T *c6_EFIP_TIMING_HFO_OFF_address;
  real_T *c6_EFIP_TIMING_MAX_address;
  real_T *c6_EFIP_TIMING_MIN_address;
  real_T *c6_EFIP_TIMING_PMAX_TARGET_address;
  real_T *c6_EVA_DIESEL_address;
  real_T *c6_EVA_GAS_address;
  real_T *c6_EVA_SET_address;
  real_T *c6_EVC_DELAY_BY_CLOSE_address;
  real_T *c6_EVC_DELAY_BY_LO_address;
  real_T *c6_EVC_DIESEL_address;
  real_T *c6_EVC_GAS_address;
  real_T *c6_EVC_SET_address;
  real_T *c6_FUEL_MODE_W_PID_address;
  real_T *c6_GAS_DOI_BAL_OFFSET_MIN_address;
  real_T *c6_IMEP_MODIFIED_address;
  real_T *c6_INIT_IMEP_address;
  real_T *c6_IVA_DIESEL_address;
  real_T *c6_IVA_GAS_address;
  real_T *c6_IVA_SET_address;
  real_T *c6_IVC_BAL_MAX_address;
  real_T *c6_IVC_BAL_MIN_address;
  real_T *c6_IVC_BAL_P_DIESEL_address;
  real_T *c6_IVC_BAL_P_GAS_address;
  real_T *c6_IVC_BAL_P_TARGET_address;
  real_T *c6_IVC_DELAY_BY_CLOSE_address;
  real_T *c6_IVC_DELAY_BY_LO_address;
  real_T *c6_IVC_DIESEL_address;
  real_T *c6_IVC_GAS_address;
  real_T *c6_IVC_SET_address;
  real_T *c6_Ki_cor_fac_address;
  real_T *c6_LO_TEMP_ENG_address;
  real_T (*c6_LT_CASCADE_DATA_address)[16];
  real_T *c6_PILOT_GLO_COC_TARGET_address;
  real_T *c6_PILOT_GLO_PMAX_TARGET_address;
  real_T *c6_PILOT_INDI_SOC_TARGET_address;
  real_T *c6_SOC_DEV_address;
  real_T *c6_f_CATempRef_address;
  real_T *c6_m_InitPIDGain_Kp_address;
  uint16_T *c6_uLeftMinForNextCyclicSlowTurn_address;
  uint16_T *c6_uLeftSecForNextCyclicSlowTurn_address;
  int8_T *c6_Timer;
  CovrtStateflowInstance *c6_covrtInstance;
  void *c6_fEmlrtCtx;
  real_T (*c6_IF_PARAMETER)[5000];
  real_T (*c6_IF_ENGINE_TYPE)[21];
  real_T (*c6_IF_MONITOR)[600];
  real_T (*c6_IF_ICP_MONITOR)[83];
  real_T *c6_IF_ENGINE_SPEED;
  real_T *c6_IF_ACTUAL_LOAD;
  real_T (*c6_ICP_AI_SOGAV_IN_DU_BIAS)[10];
  real_T (*c6_ICP_AI_PILOT_IN_DU_BIAS)[10];
  real_T (*c6_ICP_AI_PILOT_IN_T_BIAS)[10];
  boolean_T (*c6_IF_STEP)[100];
  real_T *c6_IF_CA_PR_NOR;
  real_T *c6_IF_CA_PR_SET;
  real_T *c6_IF_HT_SET;
  real_T *c6_IF_CA_TEMP_SET;
  real_T *c6_IF_IMEP_MEAN_VALUE;
  real_T *c6_IF_PMAX_MEAN_VALUE;
  real_T *c6_IF_EGT_MEAN;
  real_T *c6_IF_EGT_MAX;
  real_T *c6_IF_EGT_MIN;
  real_T *c6_IF_EGT_MIN_MAX;
  real_T *c6_IF_MAIN_FO_FILTER_DIFF_PR;
  real_T *c6_IF_PILOT_FO_FILTER_DIRR_PR;
  real_T *c6_IF_PILOT_FO_SET;
  real_T *c6_IF_GAS_PR_CHAGE_AIR_PR_DEV;
  real_T *c6_IF_ACTUAL_LOAD_NOT_FILTER;
  real_T *c6_IF_LO_FILTER_DIFF_PR_A;
  real_T *c6_IF_LO_FILTER_DIFF_PR_B;
  real_T (*c6_IF_GENSET_STATE)[22];
  real_T (*c6_IN_PILOT_IN_DU_OFFSET)[10];
  real_T (*c6_IN_PILOT_IN_T_OFFSET)[10];
  real_T (*c6_IN_SOGAV_IN_DU_OFFSET)[10];
  real_T (*c6_IN_ICP_AO)[4];
  real_T (*c6_IF_CYL_MONITOR)[110];
  real_T *c6_IF_GAS_PR_SET_ABS;
  real_T *c6_IF_GAS_PR_SET;
  real_T (*c6_IF_ENGINE_TYPE_0)[17];
  real_T (*c6_IF_LAMDA)[40];
  boolean_T (*c6_IN_SF_EN)[700];
  real_T (*c6_IN_SF_T)[700];
  real_T (*c6_IN_SF_REF)[700];
  boolean_T (*c6_IN_POWERLINK_ST)[12];
  boolean_T (*c6_IF_EVENT)[240];
  real_T *c6_IF_TE76X;
  real_T *c6_IF_REF_SPEED;
  boolean_T *c6_SYNC_ENABLE_LOP;
  boolean_T *c6_IF_COSMO_RESET;
  real_T *c6_IF_PILOT_FO_PR_RELIEF_VAVLE_SET;
  real_T *c6_IF_POILOT_PREESE_VALVE_SET;
  real_T (*c6_IF_KNOCK_CON_ADJUST)[10];
  real_T *c6_IF_PT62X;
  boolean_T *c6_SIG_INVERT;
  boolean_T *c6_IF_GAS_LEAKAGE_TEST;
  int8_T *c6_LSELECT_CV50_TO_EFIP;
  real_T (*c6_ICP_AI_DIESEL_IN_T_BIAS)[10];
  real_T (*c6_ICP_AI_DIESEL_IN_DU_BIAS)[10];
  real_T (*c6_DIESEL_IN_DU_OFFSET)[10];
  real_T (*c6_DIESEL_IN_T_OFFSET)[10];
  real_T *c6_EFIP_GLOBAL_TIMING_HFO;
  real_T (*c6_CPARA)[5000];
  boolean_T (*c6_CSF_EN)[600];
  real_T (*c6_CSF_T)[600];
  real_T (*c6_CREF)[600];
  real_T (*c6_CMIN)[100];
  real_T (*c6_CMAX)[100];
  real_T (*c6_DDEBUG)[30];
  real_T *c6_FSM_MODE;
  uint8_T *c6_CPILOT_BUILDUP;
  real_T *c6_MEM_GASRATIO;
  real_T *c6_CMEM_CCO_MIN_N;
  real_T *c6_CMEM_CCO_CURR;
  real_T *c6_CMEM_REF_CHARGE_AIR_PR;
  real_T *c6_CMEM_AI_GAS_PR_REG_OUT;
  real_T *c6_CMEM_AFR_LOAD_STEP_PRESET_MODIFIED;
  real_T *c6_CMEM_DIESEL_PRESET_RACK_MODIFIED;
  real_T *c6_CMEM_m_InitPIDGain_Kp;
  real_T *c6_CMEM_GAC_OFFSET_CCO_TRAN;
  real_T *c6_CMEM_BACK_UP_POWER_IMEP;
  real_T (*c6_CMEM_PMAX_COV)[16];
  real_T (*c6_CMEM_IMEP_COV)[16];
  PIDREG3 *c6_pid_HT;
  PIDREG3 *c6_pid_PilotFuelPump;
  PIDREG3 *c6_pid_LT;
} SFc6_ECU_baseline_SInstanceStruct;

#endif                                 /* typedef_SFc6_ECU_baseline_SInstanceStruct */

/* Named Constants */
#define c6_m_const_STEP_PILOT_PR_CTRL  ((uint16_T)15U)
#define c6_m_const_STEP_GAS_SPEED_CTRL ((uint16_T)5U)
#define c6_m_const_STEP_DIESEL_SPEED_CTRL ((uint16_T)0U)
#define c6_m_const_STEP_PILOT_INJECTION_CTRL ((uint16_T)10U)

/* Variable Declarations */

/* Variable Definitions */

/* Function Declarations */
extern const mxArray *sf_c6_ECU_baseline_S_get_eml_resolved_functions_info(void);

/* Function Definitions */
extern void sf_c6_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
extern void c6_ECU_baseline_S_method_dispatcher(SimStruct *S, int_T method, void
  *data);

#endif

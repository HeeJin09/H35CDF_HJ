/* Include files */

#define IN_SF_MACHINE_SOURCE           1
#include "ECU_baseline_S_sfun.h"
#include "c1_ECU_baseline_S.h"
#include "c2_ECU_baseline_S.h"
#include "c3_ECU_baseline_S.h"
#include "c4_ECU_baseline_S.h"
#include "c5_ECU_baseline_S.h"
#include "c6_ECU_baseline_S.h"
#include "c7_ECU_baseline_S.h"
#include "c8_ECU_baseline_S.h"
#include "c9_ECU_baseline_S.h"
#include "c10_ECU_baseline_S.h"
#include "c11_ECU_baseline_S.h"
#include "c12_ECU_baseline_S.h"
#include "c13_ECU_baseline_S.h"
#include "c14_ECU_baseline_S.h"
#include "c15_ECU_baseline_S.h"
#include "c16_ECU_baseline_S.h"
#include "c17_ECU_baseline_S.h"
#include "c18_ECU_baseline_S.h"
#include "c19_ECU_baseline_S.h"
#include "c20_ECU_baseline_S.h"
#include "c21_ECU_baseline_S.h"
#include "c22_ECU_baseline_S.h"
#include "c23_ECU_baseline_S.h"
#include "c24_ECU_baseline_S.h"
#include "c25_ECU_baseline_S.h"
#include "c26_ECU_baseline_S.h"
#include "c27_ECU_baseline_S.h"
#include "c28_ECU_baseline_S.h"
#include "c29_ECU_baseline_S.h"
#include "c30_ECU_baseline_S.h"
#include "c31_ECU_baseline_S.h"
#include "c32_ECU_baseline_S.h"
#include "c33_ECU_baseline_S.h"
#include "c34_ECU_baseline_S.h"
#include "c35_ECU_baseline_S.h"
#include "c36_ECU_baseline_S.h"
#include "c37_ECU_baseline_S.h"
#include "c38_ECU_baseline_S.h"
#include "c39_ECU_baseline_S.h"
#include "c40_ECU_baseline_S.h"
#include "c41_ECU_baseline_S.h"
#include "c42_ECU_baseline_S.h"
#include "c43_ECU_baseline_S.h"
#include "c44_ECU_baseline_S.h"
#include "c45_ECU_baseline_S.h"
#include "c46_ECU_baseline_S.h"
#include "c47_ECU_baseline_S.h"
#include "c48_ECU_baseline_S.h"
#include "c49_ECU_baseline_S.h"
#include "c50_ECU_baseline_S.h"
#include "c51_ECU_baseline_S.h"
#include "c52_ECU_baseline_S.h"
#include "c53_ECU_baseline_S.h"
#include "c54_ECU_baseline_S.h"
#include "c55_ECU_baseline_S.h"
#include "c56_ECU_baseline_S.h"
#include "c57_ECU_baseline_S.h"
#include "c58_ECU_baseline_S.h"
#include "c59_ECU_baseline_S.h"
#include "c60_ECU_baseline_S.h"
#include "c61_ECU_baseline_S.h"
#include "c62_ECU_baseline_S.h"
#include "c63_ECU_baseline_S.h"
#include "c64_ECU_baseline_S.h"
#include "c65_ECU_baseline_S.h"
#include "c66_ECU_baseline_S.h"
#include "c67_ECU_baseline_S.h"
#include "c68_ECU_baseline_S.h"
#include "c69_ECU_baseline_S.h"
#include "c70_ECU_baseline_S.h"
#include "c71_ECU_baseline_S.h"
#include "c72_ECU_baseline_S.h"
#include "c73_ECU_baseline_S.h"
#include "c74_ECU_baseline_S.h"
#include "c75_ECU_baseline_S.h"
#include "c76_ECU_baseline_S.h"
#include "c77_ECU_baseline_S.h"
#include "c78_ECU_baseline_S.h"
#include "c79_ECU_baseline_S.h"
#include "c80_ECU_baseline_S.h"
#include "c81_ECU_baseline_S.h"
#include "c82_ECU_baseline_S.h"
#include "c83_ECU_baseline_S.h"
#include "c84_ECU_baseline_S.h"
#include "c85_ECU_baseline_S.h"
#include "c86_ECU_baseline_S.h"
#include "c87_ECU_baseline_S.h"
#include "c88_ECU_baseline_S.h"
#include "c89_ECU_baseline_S.h"
#include "c90_ECU_baseline_S.h"
#include "c91_ECU_baseline_S.h"
#include "c92_ECU_baseline_S.h"
#include "c93_ECU_baseline_S.h"
#include "c94_ECU_baseline_S.h"
#include "c97_ECU_baseline_S.h"
#include "c98_ECU_baseline_S.h"
#include "c99_ECU_baseline_S.h"
#include "c100_ECU_baseline_S.h"
#include "c101_ECU_baseline_S.h"

/* Forward Declarations */

/* Type Definitions */

/* Named Constants */

/* Variable Declarations */

/* Variable Definitions */
SFECU_baseline_SLocalData sECU_baseline_SLocalData;

/* Function Declarations */

/* Function Definitions */
void ECU_baseline_S_initializer(void)
{
  int32_T m_i;
  int32_T m_i1;
  int32_T m_i10;
  int32_T m_i100;
  int32_T m_i101;
  int32_T m_i102;
  int32_T m_i103;
  int32_T m_i104;
  int32_T m_i105;
  int32_T m_i106;
  int32_T m_i107;
  int32_T m_i11;
  int32_T m_i12;
  int32_T m_i13;
  int32_T m_i14;
  int32_T m_i15;
  int32_T m_i16;
  int32_T m_i17;
  int32_T m_i18;
  int32_T m_i19;
  int32_T m_i2;
  int32_T m_i20;
  int32_T m_i21;
  int32_T m_i22;
  int32_T m_i23;
  int32_T m_i24;
  int32_T m_i25;
  int32_T m_i26;
  int32_T m_i27;
  int32_T m_i28;
  int32_T m_i29;
  int32_T m_i3;
  int32_T m_i30;
  int32_T m_i31;
  int32_T m_i32;
  int32_T m_i33;
  int32_T m_i34;
  int32_T m_i35;
  int32_T m_i36;
  int32_T m_i37;
  int32_T m_i38;
  int32_T m_i39;
  int32_T m_i4;
  int32_T m_i40;
  int32_T m_i41;
  int32_T m_i42;
  int32_T m_i43;
  int32_T m_i44;
  int32_T m_i45;
  int32_T m_i46;
  int32_T m_i47;
  int32_T m_i48;
  int32_T m_i49;
  int32_T m_i5;
  int32_T m_i50;
  int32_T m_i51;
  int32_T m_i52;
  int32_T m_i53;
  int32_T m_i54;
  int32_T m_i55;
  int32_T m_i56;
  int32_T m_i57;
  int32_T m_i58;
  int32_T m_i59;
  int32_T m_i6;
  int32_T m_i60;
  int32_T m_i61;
  int32_T m_i62;
  int32_T m_i63;
  int32_T m_i64;
  int32_T m_i65;
  int32_T m_i66;
  int32_T m_i67;
  int32_T m_i68;
  int32_T m_i69;
  int32_T m_i7;
  int32_T m_i70;
  int32_T m_i71;
  int32_T m_i72;
  int32_T m_i73;
  int32_T m_i74;
  int32_T m_i75;
  int32_T m_i76;
  int32_T m_i77;
  int32_T m_i78;
  int32_T m_i79;
  int32_T m_i8;
  int32_T m_i80;
  int32_T m_i81;
  int32_T m_i82;
  int32_T m_i83;
  int32_T m_i84;
  int32_T m_i85;
  int32_T m_i86;
  int32_T m_i87;
  int32_T m_i88;
  int32_T m_i89;
  int32_T m_i9;
  int32_T m_i90;
  int32_T m_i91;
  int32_T m_i92;
  int32_T m_i93;
  int32_T m_i94;
  int32_T m_i95;
  int32_T m_i96;
  int32_T m_i97;
  int32_T m_i98;
  int32_T m_i99;
  for (m_i = 0; m_i < 120; m_i++) {
    sECU_baseline_SLocalData.m_m_LAI[m_i] = 0.0;
  }

  for (m_i1 = 0; m_i1 < 140; m_i1++) {
    sECU_baseline_SLocalData.m_m_LDI[m_i1] = false;
  }

  for (m_i2 = 0; m_i2 < 800; m_i2++) {
    sECU_baseline_SLocalData.m_m_LMEM_AL_CODE[m_i2] = false;
  }

  for (m_i3 = 0; m_i3 < 30; m_i3++) {
    sECU_baseline_SLocalData.m_m_LMEM_ESD_CODE[m_i3] = false;
  }

  for (m_i4 = 0; m_i4 < 500; m_i4++) {
    sECU_baseline_SLocalData.m_m_LMEM_GT_CODE[m_i4] = false;
  }

  for (m_i5 = 0; m_i5 < 20; m_i5++) {
    sECU_baseline_SLocalData.m_m_LMEM_LL_CODE[m_i5] = false;
  }

  for (m_i6 = 0; m_i6 < 200; m_i6++) {
    sECU_baseline_SLocalData.m_m_LMEM_LR_CODE[m_i6] = false;
  }

  for (m_i7 = 0; m_i7 < 130; m_i7++) {
    sECU_baseline_SLocalData.m_m_LMEM_PT_CODE[m_i7] = false;
  }

  for (m_i8 = 0; m_i8 < 150; m_i8++) {
    sECU_baseline_SLocalData.m_m_LMEM_SD_CODE[m_i8] = false;
  }

  for (m_i9 = 0; m_i9 < 90; m_i9++) {
    sECU_baseline_SLocalData.m_m_LDO[m_i9] = false;
  }

  sECU_baseline_SLocalData.m_m_STEP_CNT_PICKUP_M = false;
  sECU_baseline_SLocalData.m_m_STEP_DEGASING = false;
  sECU_baseline_SLocalData.m_m_STEP_DIESEL_STOP = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_EXHAUST_VENTING = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED = false;
  sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_PF_TEST = false;
  sECU_baseline_SLocalData.m_m_STEP_PF_TEST_CK = false;
  sECU_baseline_SLocalData.m_m_STEP_PILOT_FO_ENG_PR_CTRL = false;
  sECU_baseline_SLocalData.m_m_STEP_PRE_IDLE_SPEED = false;
  sECU_baseline_SLocalData.m_m_STEP_RATED_SPEED = false;
  sECU_baseline_SLocalData.m_m_STEP_SD_ESD_GAS_VENTING = false;
  sECU_baseline_SLocalData.m_m_STEP_SLOWTURNING = false;
  sECU_baseline_SLocalData.m_m_STEP_SLOWTURNING_START = false;
  sECU_baseline_SLocalData.m_m_STEP_SPEED_LIMIT_DIESEL_FUEL_INJECTION = false;
  sECU_baseline_SLocalData.m_m_STEP_SPEED_LIMIT_STARTER_DISABLE = false;
  sECU_baseline_SLocalData.m_m_STEP_STABLE_RATED_SPEED = false;
  sECU_baseline_SLocalData.m_m_STEP_START_RETRY = false;
  sECU_baseline_SLocalData.m_m_STEP_STOP_VALVE = false;
  sECU_baseline_SLocalData.m_m_STEP_WARM_UP_MAX = false;
  sECU_baseline_SLocalData.m_m_STEP_WARM_UP_MIN = false;
  sECU_baseline_SLocalData.m_m_STEP_RUN = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_TEST = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_PR_CTRL = false;
  sECU_baseline_SLocalData.m_m_STEP_DIESEL_SPEED_CTRL = 0U;
  sECU_baseline_SLocalData.m_m_STEP_GAS_SPEED_CTRL = 5U;
  sECU_baseline_SLocalData.m_m_STEP_PF_TEST_CTRL = 20U;
  sECU_baseline_SLocalData.m_m_STEP_PILOT_INJECTION_CTRL = 10U;
  sECU_baseline_SLocalData.m_m_STEP_PILOT_PR_CTRL = 15U;
  for (m_i10 = 0; m_i10 < 15; m_i10++) {
    sECU_baseline_SLocalData.m_m_LAO[m_i10] = 0.0;
  }

  for (m_i11 = 0; m_i11 < 100; m_i11++) {
    sECU_baseline_SLocalData.m_m_STEP[m_i11] = false;
  }

  sECU_baseline_SLocalData.m_m_PID_DIESEL_SPEED_RATE = 3U;
  sECU_baseline_SLocalData.m_m_PID_DIESEL_SPEED_SET = 2U;
  sECU_baseline_SLocalData.m_m_PID_GAS_SPEED_RATE = 8U;
  sECU_baseline_SLocalData.m_m_PID_GAS_SPEED_SET = 7U;
  sECU_baseline_SLocalData.m_m_PID_PILOT_INJECTION_RATE = 13U;
  sECU_baseline_SLocalData.m_m_PID_PILOT_INJECTION_SET = 12U;
  sECU_baseline_SLocalData.m_m_SELECT_DIESEL_SPEED_CTRL = 1U;
  sECU_baseline_SLocalData.m_m_SELECT_PILOT_INJECTION_CTRL = 11U;
  sECU_baseline_SLocalData.m_m_SELECT_GAS_SPEED_CTRL = 6U;
  sECU_baseline_SLocalData.m_m_OP_MODE = 0U;
  sECU_baseline_SLocalData.m_m_MODE = 0U;
  sECU_baseline_SLocalData.m_m_EV_MODE = 0U;
  sECU_baseline_SLocalData.m_m_PT_MODE = false;
  sECU_baseline_SLocalData.m_m_GT_MODE = false;
  sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_CON_SET = 0.0;
  sECU_baseline_SLocalData.m_m_LPWM_PILOT_FUEL_PR_RELIEF_SET = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_GAS_LEAKAGE_FINISHED = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP_FUEL_GAS_PURGING = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_VENTING = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_2 = false;
  sECU_baseline_SLocalData.m_m_STEP_GAS_VENTING_3 = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GT_GAS_VENTING = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_BACKUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_BACKUP_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_STOP = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_BACKUP = false;
  sECU_baseline_SLocalData.m_m_XFER_MODE_GAS_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_STOP = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_LK = false;
  sECU_baseline_SLocalData.m_m_REF_SPEED_SET = 0.0;
  sECU_baseline_SLocalData.m_m_MSG_FAIL_LEAKAGE_TEST = 0;
  sECU_baseline_SLocalData.m_m_XFER_MODE_DIESEL_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_R = 0U;
  sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_M = 0U;
  sECU_baseline_SLocalData.m_m_CNT_M_PICKUP = 0U;
  sECU_baseline_SLocalData.m_m_RESET_PT = false;
  sECU_baseline_SLocalData.m_m_STEP_PID_AFR_CTRL = 0U;
  sECU_baseline_SLocalData.m_m_SELECT_PMS_MODE = 22U;
  sECU_baseline_SLocalData.m_m_STEP_XFER_BASE_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_G_ESD = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_KNOCK_GAS = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_KNOCK_PILOT = false;
  sECU_baseline_SLocalData.m_m_LMEM_RESET = false;
  sECU_baseline_SLocalData.m_m_STEP_PID_CYL_BAL = 21U;
  sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR = 0.0;
  sECU_baseline_SLocalData.m_m_LAI_PILOT_FO_PUMP_PR = 0.0;
  sECU_baseline_SLocalData.m_m_LAI_LOAD = 0.0;
  for (m_i12 = 0; m_i12 < 16; m_i12++) {
    sECU_baseline_SLocalData.m_m_LICP_AI_EX_TEMP[m_i12] = 0.0;
  }

  for (m_i13 = 0; m_i13 < 16; m_i13++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_IMEP[m_i13] = 0.0;
  }

  for (m_i14 = 0; m_i14 < 16; m_i14++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX[m_i14] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LESD_AI_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LESD_SPEED_O = false;
  sECU_baseline_SLocalData.m_m_LICP_A_DI_MISS_TDC = false;
  sECU_baseline_SLocalData.m_m_LICP_B_DI_MISS_TDC = false;
  sECU_baseline_SLocalData.m_m_LICP_A_DI_MISS_TDC_ORDER = false;
  sECU_baseline_SLocalData.m_m_LICP_B_DI_MISS_TDC_ORDER = false;
  sECU_baseline_SLocalData.m_m_LICP_A_DI_OVER_TOOTH = false;
  sECU_baseline_SLocalData.m_m_LICP_B_DI_OVER_TOOTH = false;
  sECU_baseline_SLocalData.m_m_LICP_A_DI_LESS_TOOTH = false;
  sECU_baseline_SLocalData.m_m_LICP_B_DI_LESS_TOOTH = false;
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_2_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_2_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED_D = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_D = false;
  sECU_baseline_SLocalData.m_m_LICP_A_AI_SPEED1 = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LCPM_B_AI_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LCPM_A_AI_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_11_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_21_SF = false;
  sECU_baseline_SLocalData.m_m_LCPM_A_AI_SPEED_D = false;
  sECU_baseline_SLocalData.m_m_LCPM_B_AI_SPEED_D = false;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_PMAX = 0.0;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_IMEP = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_AVR_EX_TEMP = 0.0;
  for (m_i15 = 0; m_i15 < 30; m_i15++) {
    sECU_baseline_SLocalData.m_m_LMEM_SB_CODE[m_i15] = false;
  }

  sECU_baseline_SLocalData.m_m_LPF_TEST_PT = false;
  for (m_i16 = 0; m_i16 < 16; m_i16++) {
    sECU_baseline_SLocalData.m_m_LICP_AI_BEARING_TEMP[m_i16] = 0.0;
  }

  for (m_i17 = 0; m_i17 < 20; m_i17++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_CYL_LINER_TEMP[m_i17] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LMEM_ENGINE_RUN = 0.0;
  for (m_i18 = 0; m_i18 < 16; m_i18++) {
    sECU_baseline_SLocalData.m_m_LICP_DI_LIGHT_KNOCKING[m_i18] = false;
  }

  for (m_i19 = 0; m_i19 < 3; m_i19++) {
    sECU_baseline_SLocalData.m_m_SELECT_KNOCK_CYL_BAL[m_i19] = 0.0;
  }

  for (m_i20 = 0; m_i20 < 16; m_i20++) {
    sECU_baseline_SLocalData.m_m_LICP_DI_GAS_ADMISS_SF[m_i20] = false;
  }

  sECU_baseline_SLocalData.m_m_PID_PILOT_PR_SET = 17U;
  sECU_baseline_SLocalData.m_m_LESD_DI_LO_PR_SW = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_HT_TEMP_SW = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_RUP_DISC_1 = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_RUP_DISC_2 = false;
  sECU_baseline_SLocalData.m_m_LICP_DI_PILOT_CABLE_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_LOP_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_ROP_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_1_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_2_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_1_BU = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_LOP_BU = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_ROP_BU = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_2_BU = false;
  sECU_baseline_SLocalData.m_m_LPMS_BO_CF = false;
  sECU_baseline_SLocalData.m_m_LPMS_1_CF = false;
  sECU_baseline_SLocalData.m_m_LPMS_2_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_1_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_2_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_BO_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_2_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_1_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_BO_CF = false;
  sECU_baseline_SLocalData.m_m_LLOP_1_CF = false;
  sECU_baseline_SLocalData.m_m_LSM_BO_CF = false;
  sECU_baseline_SLocalData.m_m_LSM_1_CF = false;
  sECU_baseline_SLocalData.m_m_LSM_2_CF = false;
  sECU_baseline_SLocalData.m_m_LROP_1_CF = false;
  sECU_baseline_SLocalData.m_m_LROP_2_CF = false;
  sECU_baseline_SLocalData.m_m_LROP_BO_CF = false;
  sECU_baseline_SLocalData.m_m_LCM_A_CF = false;
  sECU_baseline_SLocalData.m_m_LCM_B_CF = false;
  sECU_baseline_SLocalData.m_m_LCOMM_1_HF = false;
  sECU_baseline_SLocalData.m_m_LCOMM_2_HF = false;
  sECU_baseline_SLocalData.m_m_LCOMM_BO_HF = false;
  sECU_baseline_SLocalData.m_m_LIO_CPU_HF = false;
  sECU_baseline_SLocalData.m_m_LMCP_CPU_HF = false;
  sECU_baseline_SLocalData.m_m_LP_BOO_110VDC_BO_HF = true;
  sECU_baseline_SLocalData.m_m_LP_BOO_110VDC_M_HF = false;
  sECU_baseline_SLocalData.m_m_LP_BOO_110VDC_B_HF = false;
  sECU_baseline_SLocalData.m_m_LP_BOO_24VDC_BO_HF = false;
  sECU_baseline_SLocalData.m_m_LP_BOO_24VDC_M_HF = false;
  sECU_baseline_SLocalData.m_m_LP_BOO_24VDC_B_HF = false;
  for (m_i21 = 0; m_i21 < 4; m_i21++) {
    sECU_baseline_SLocalData.m_m_LROP_DO_HF[m_i21] = false;
  }

  for (m_i22 = 0; m_i22 < 4; m_i22++) {
    sECU_baseline_SLocalData.m_m_LROP_DI_HF[m_i22] = false;
  }

  sECU_baseline_SLocalData.m_m_LROP_AI_HF = false;
  sECU_baseline_SLocalData.m_m_LROP_RTD_HF = false;
  sECU_baseline_SLocalData.m_m_LMCU_TEMP_H1 = false;
  sECU_baseline_SLocalData.m_m_LSM_AI_HF = false;
  sECU_baseline_SLocalData.m_m_LSM_DI_HF = false;
  sECU_baseline_SLocalData.m_m_LSM_RTD_HF = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_M_HF = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_B_HF = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_M_L1 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_M_L2 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_B_L1 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_B_L2 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_B_H1 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_B_H2 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_M_H1 = false;
  sECU_baseline_SLocalData.m_m_LP_24VDC_M_H2 = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_SLOWTURNING = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_PILOT_FO_PUMP_PR_L1 = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_START = false;
  sECU_baseline_SLocalData.m_m_LINF = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_STEP_GAS_EXHAUST_VENTING = false;
  for (m_i23 = 0; m_i23 < 20; m_i23++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_PMAX_SF[m_i23] = false;
  }

  for (m_i24 = 0; m_i24 < 20; m_i24++) {
    sECU_baseline_SLocalData.m_m_LICP_AI_KNOCK_SF[m_i24] = false;
  }

  for (m_i25 = 0; m_i25 < 20; m_i25++) {
    sECU_baseline_SLocalData.m_m_LICP_AI_KNOCK_BO_SF[m_i25] = false;
  }

  sECU_baseline_SLocalData.m_m_LESD_RUP_DIS_1_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_RUP_DIS_2_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_OIL_MIST_SHUTDOWN_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_HT_TEMP_JACKET_OUT_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_LO_ENG_PR_1_SF = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_2_SF1 = false;
  sECU_baseline_SLocalData.m_m_LESD_DI_EXT_1_SF1 = false;
  sECU_baseline_SLocalData.m_m_LESD_OIL_MIST_SHUTDOWN = false;
  sECU_baseline_SLocalData.m_m_LESD_HT_TEMP_JACKET_OUT = false;
  sECU_baseline_SLocalData.m_m_LESD_LO_ENG_PR_1 = false;
  sECU_baseline_SLocalData.m_m_AL_MODE = 0.0;
  sECU_baseline_SLocalData.m_m_SD_MODE = 0.0;
  sECU_baseline_SLocalData.m_m_ESD_MODE = 0.0;
  sECU_baseline_SLocalData.m_m_LL_MODE = 0.0;
  sECU_baseline_SLocalData.m_m_LR_MODE = 0.0;
  sECU_baseline_SLocalData.m_m_LNO = 0U;
  sECU_baseline_SLocalData.m_m_DEP = 0.0;
  for (m_i26 = 0; m_i26 < 40; m_i26++) {
    sECU_baseline_SLocalData.m_m_LDEBUG[m_i26] = 0.0;
  }

  for (m_i27 = 0; m_i27 < 40; m_i27++) {
    sECU_baseline_SLocalData.m_m_CTRL[m_i27] = 0U;
  }

  for (m_i28 = 0; m_i28 < 10; m_i28++) {
    sECU_baseline_SLocalData.m_m_LICP_HIGH_LOW[m_i28] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_STEP_GAS_ESD = false;
  sECU_baseline_SLocalData.m_m_STEP_MODE = 0U;
  for (m_i29 = 0; m_i29 < 16; m_i29++) {
    sECU_baseline_SLocalData.m_m_LSM2_DI_MISSFIRE[m_i29] = false;
  }

  sECU_baseline_SLocalData.m_m_LSTEP_PT_TEST = false;
  sECU_baseline_SLocalData.m_m_CNT_START_RETRY_SP = 0U;
  sECU_baseline_SLocalData.m_m_LICP_A_AVR_EX_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_B_AVR_EX_TEMP = 0.0;
  for (m_i30 = 0; m_i30 < 16; m_i30++) {
    sECU_baseline_SLocalData.m_m_LICP_DI_HEAVY_KNOCKING[m_i30] = false;
  }

  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_12_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_22_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_1_ST = false;
  sECU_baseline_SLocalData.m_m_LICP_B_AI_SPEED_2_ST = false;
  sECU_baseline_SLocalData.m_m_LCPM_A_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LCPM_A_AI_SPEED_2_SF = false;
  sECU_baseline_SLocalData.m_m_LCPM_B_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LCPM_B_AI_SPEED_2_SF = false;
  sECU_baseline_SLocalData.m_m_T_DO_GAS_VALVE_1 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_GAS_VALVE_2 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_VENTING_VALVE_1 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_VENTING_VALVE_2 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_VENTING_VALVE_3 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_INERT_GAS_VALVE = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_DEGASING_VALVE_1 = 0U;
  sECU_baseline_SLocalData.m_m_T_DO_DEGASING_VALVE_2 = 0U;
  sECU_baseline_SLocalData.m_m_LSIM_VER = 13791U;
  sECU_baseline_SLocalData.m_m_LSYS_A_ST = 0U;
  sECU_baseline_SLocalData.m_m_LSYS_B_ST = 0U;
  sECU_baseline_SLocalData.m_m_LEN_A_LECM = false;
  sECU_baseline_SLocalData.m_m_LEN_B_LECM = false;
  sECU_baseline_SLocalData.m_m_LMAJOR_A_LECM = 0U;
  sECU_baseline_SLocalData.m_m_LMAJOR_B_LECM = 0U;
  sECU_baseline_SLocalData.m_m_AFTER_START = 0U;
  for (m_i31 = 0; m_i31 < 20; m_i31++) {
    sECU_baseline_SLocalData.m_m_LDF[m_i31] = false;
  }

  sECU_baseline_SLocalData.m_m_TIME_LO_ENG_PR_SD_OVR = 600.0;
  sECU_baseline_SLocalData.m_m_LO_ENG_PR_1_SD_OVR = 0.0;
  sECU_baseline_SLocalData.m_m_LO_ENG_PR_1_SB_OVR = false;
  sECU_baseline_SLocalData.m_m_TIME_LO_ENG_PR_SB_OVR = 600.0;
  sECU_baseline_SLocalData.m_m_REF_EN_CW_PREHEATER_INST = 0U;
  sECU_baseline_SLocalData.m_m_LEGT_DI_RUP_DISC_1 = false;
  sECU_baseline_SLocalData.m_m_CREF_MP_TEST_IMEP = 0.0;
  for (m_i32 = 0; m_i32 < 20; m_i32++) {
    sECU_baseline_SLocalData.m_m_ICM_PILOT_SF[m_i32] = false;
  }

  for (m_i33 = 0; m_i33 < 20; m_i33++) {
    sECU_baseline_SLocalData.m_m_ICP_DI_MP_CONF_SF[m_i33] = false;
  }

  sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_1 = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_2 = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_3 = false;
  sECU_baseline_SLocalData.m_m_LMEM_GT_LK_STEP_4 = false;
  for (m_i34 = 0; m_i34 < 20; m_i34++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_CONROD_TEMP[m_i34] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_MAX_AI_CONROD_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_MIN_AI_CONROD_TEMP = 0.0;
  for (m_i35 = 0; m_i35 < 20; m_i35++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_SOC[m_i35] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LDIFF_PT892_PT82 = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_NATURAL_PURGING = false;
  sECU_baseline_SLocalData.m_m_STEP_INERT_GAS_PURGING_2 = false;
  sECU_baseline_SLocalData.m_m_STEP_PURGING_AL_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP_CYCLIC_SLOWTURNING = false;
  for (m_i36 = 0; m_i36 < 3; m_i36++) {
    sECU_baseline_SLocalData.m_m_LINERTLGAS_LEAKAGE_DEV[m_i36] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_MSG_FAIL_INERT_LEAKAGE_TEST = false;
  sECU_baseline_SLocalData.m_m_CNT_START_RETRY = 0U;
  sECU_baseline_SLocalData.m_m_STEP_STARTAIR_VALVE = false;
  sECU_baseline_SLocalData.m_m_STEP_START_RETRY_ACTIVE = false;
  sECU_baseline_SLocalData.m_m_STEP_TIMER_RUN_TO_IDLE = false;
  for (m_i37 = 0; m_i37 < 130; m_i37++) {
    sECU_baseline_SLocalData.m_m_LMEM_MSG_CODE[m_i37] = false;
  }

  sECU_baseline_SLocalData.m_m_T_DO_INERT_GAS_VALVE_2 = 0U;
  sECU_baseline_SLocalData.m_m_LOAD_SET_VALUE = 0.0;
  sECU_baseline_SLocalData.m_m_bStartBlockOverall = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_STOP = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_SHUTDOWN = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_EMERGENCY_SHUTDOWN = false;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_CYCLICSLOWTURNING = false;
  sECU_baseline_SLocalData.m_m_LMEM_ENGINE_STOPPED_BY_ESM = false;
  for (m_i38 = 0; m_i38 < 10; m_i38++) {
    sECU_baseline_SLocalData.m_m_LWB[m_i38] = false;
  }

  for (m_i39 = 0; m_i39 < 8; m_i39++) {
    sECU_baseline_SLocalData.m_m_LDI_ESM[m_i39] = false;
  }

  for (m_i40 = 0; m_i40 < 2; m_i40++) {
    sECU_baseline_SLocalData.m_m_LDO_ESM[m_i40] = false;
  }

  for (m_i41 = 0; m_i41 < 4; m_i41++) {
    sECU_baseline_SLocalData.m_m_LAI_ESM[m_i41] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LESM_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_A_KNOCK_AV = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_A_KNOCK_AV_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_J1939_A_CF = false;
  sECU_baseline_SLocalData.m_m_J1939_B_CF = false;
  sECU_baseline_SLocalData.m_m_LROP_CF_1 = false;
  sECU_baseline_SLocalData.m_m_LROP_CF_2 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_ACP_F_1 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_ACP_F_2 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_IOP_F_1 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_IOP_F_2 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_LOP_F_1 = false;
  sECU_baseline_SLocalData.m_m_LAL_MCP_TO_LOP_F_2 = false;
  sECU_baseline_SLocalData.m_m_LAL_LOP_TO_IOP_F_1 = false;
  sECU_baseline_SLocalData.m_m_LAL_LOP_TO_IOP_F_2 = false;
  sECU_baseline_SLocalData.m_m_LAL_ESM_TO_LOM_F_1 = false;
  sECU_baseline_SLocalData.m_m_LAL_ESM_TO_LOM_F_2 = false;
  sECU_baseline_SLocalData.m_m_PID_AFR_RATE = 0.0;
  sECU_baseline_SLocalData.m_m_SELECT_GAS_PR_CTRL = 0U;
  sECU_baseline_SLocalData.m_m_STEP_BUILD_UP_GAS_VALVE_1_OPEN = false;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_SOC = 0.0;
  for (m_i42 = 0; m_i42 < 20; m_i42++) {
    sECU_baseline_SLocalData.m_m_LICP_DI_EX_TEMP_SF[m_i42] = false;
  }

  sECU_baseline_SLocalData.m_m_STEP_PID_SOC_CYL_BAL = 22U;
  sECU_baseline_SLocalData.m_m_STEP_SOC_CYL_BAL_CTRL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_1 = false;
  sECU_baseline_SLocalData.m_m_LAI_POWER_IMEP = 0.0;
  for (m_i43 = 0; m_i43 < 3; m_i43++) {
    sECU_baseline_SLocalData.m_m_LGAS_LEAKAGE_DEV[m_i43] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1 = false;
  sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_1 = 0.0;
  sECU_baseline_SLocalData.m_m_LAI_ENGINE_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LAO_L_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_LAO_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_TEST_MODE = false;
  for (m_i44 = 0; m_i44 < 16; m_i44++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_PMAX[m_i44] = 0.0;
  }

  for (m_i45 = 0; m_i45 < 16; m_i45++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_IMEP[m_i45] = 0.0;
  }

  for (m_i46 = 0; m_i46 < 16; m_i46++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_SOC[m_i46] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_CMEM_REF_GAS_PR_ENG_IN = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_COOL_DOWN = false;
  for (m_i47 = 0; m_i47 < 12; m_i47++) {
    sECU_baseline_SLocalData.m_m_LMEM_PL_COMM_ST[m_i47] = false;
  }

  sECU_baseline_SLocalData.m_m_LMEM_LAMP_TEST = false;
  sECU_baseline_SLocalData.m_m_STEP_REMOTE_BACKUP = false;
  sECU_baseline_SLocalData.m_m_STEP_PID_HT_CTRL = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_PID_LT_CTRL = 0.0;
  for (m_i48 = 0; m_i48 < 10; m_i48++) {
    sECU_baseline_SLocalData.m_m_LICP_DEV_EX_TEMP[m_i48] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LSTEP_EX_GAS_VNET_SEQ_STATE = 0U;
  sECU_baseline_SLocalData.m_m_LMSG_MP_TEST_FAIL = false;
  for (m_i49 = 0; m_i49 < 4; m_i49++) {
    sECU_baseline_SLocalData.m_m_LLOP_COMM[m_i49] = 0.0;
  }

  for (m_i50 = 0; m_i50 < 10; m_i50++) {
    sECU_baseline_SLocalData.m_m_ENABLE_CYL_A[m_i50] = false;
  }

  for (m_i51 = 0; m_i51 < 10; m_i51++) {
    sECU_baseline_SLocalData.m_m_ENABLE_CYL_B[m_i51] = false;
  }

  sECU_baseline_SLocalData.m_m_STEP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_NUM_CYL_BAL = 0.0;
  for (m_i52 = 0; m_i52 < 120; m_i52++) {
    sECU_baseline_SLocalData.m_m_LAI_SF[m_i52] = false;
  }

  for (m_i53 = 0; m_i53 < 2; m_i53++) {
    sECU_baseline_SLocalData.m_m_GAC_DUR_MAX_LIM[m_i53] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_GAC_DUR_MAX_HYST = 0.0;
  for (m_i54 = 0; m_i54 < 20; m_i54++) {
    sECU_baseline_SLocalData.m_m_ICM_GAV_SF[m_i54] = false;
  }

  sECU_baseline_SLocalData.m_m_LDEF_AL_LO_ENG_PR_1_L2 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_LR_LO_ENG_PR_1_L3 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_SD_LO_ENG_PR_1_L4 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_AL_LO_TC_A_PR_L1 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_AL_EX_TEMP_D1 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_AL_HT_JACKET_PR_L1 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_LR_HT_JACKET_PR_L2 = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_AL_LT_CAC_PR_L1 = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_ESD_OVSPD = false;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_ESD_OMDSD = false;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_HT_CW_JCK_OUT_2 = false;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SD_LO_PR_ENG_IN_2 = false;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_HT_CW_JCK_OUT_2 = false;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_SF_LO_PR_ENG_IN_2 = false;
  sECU_baseline_SLocalData.m_m_AFTER_30S_RATED = false;
  sECU_baseline_SLocalData.m_m_NO_OF_T_TC = 0.0;
  sECU_baseline_SLocalData.m_m_NO_OF_T_CAM = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_PF_TEST_R = false;
  sECU_baseline_SLocalData.m_m_LCOSMO_RESET = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_A_MINOR_AL = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_B_MINOR_AL = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_A_MAJOR_AL = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_B_MAJOR_AL = false;
  sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_MCPACP_FAN_HYST = 0.0;
  for (m_i55 = 0; m_i55 < 5; m_i55++) {
    sECU_baseline_SLocalData.m_m_LSPEED[m_i55] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LREAL_NUM_CYL = 0U;
  sECU_baseline_SLocalData.m_m_LENABLE_CIRCUIT_BREAKER = 0U;
  sECU_baseline_SLocalData.m_m_STEP_FUEL_MODE_G = false;
  sECU_baseline_SLocalData.m_m_LGT_EX_TEMP_L1 = false;
  sECU_baseline_SLocalData.m_m_LPILOT_INJECTION_LIMIT = false;
  sECU_baseline_SLocalData.m_m_LOUT_PILOTINDU = 0.0;
  sECU_baseline_SLocalData.m_m_LSTART_REF_SPEED = 0.0;
  sECU_baseline_SLocalData.m_m_AFTER_PURE_GAS_PURGING = false;
  sECU_baseline_SLocalData.m_m_AFTER_IDLE = false;
  sECU_baseline_SLocalData.m_m_LOUT_SELECT_LOAD_WG = 0U;
  sECU_baseline_SLocalData.m_m_LLOAD_RDUCK_CK = 0U;
  for (m_i56 = 0; m_i56 < 33; m_i56++) {
    sECU_baseline_SLocalData.m_m_LREF_CYL_BAL_PARA[m_i56] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LAI_LOAD_INST = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_STABLE_RATED_SPEED_OK = false;
  for (m_i57 = 0; m_i57 < 50; m_i57++) {
    sECU_baseline_SLocalData.m_m_LIF_DEBUG[m_i57] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LGAS_PR_REG_OUT_D1 = false;
  sECU_baseline_SLocalData.m_m_LDI_MDO_HFO_PASUE = false;
  for (m_i58 = 0; m_i58 < 20; m_i58++) {
    sECU_baseline_SLocalData.m_m_LMEM_MCM_MODFAIL[m_i58] = false;
  }

  for (m_i59 = 0; m_i59 < 22; m_i59++) {
    sECU_baseline_SLocalData.m_m_LMEM_ACM_MODFAIL[m_i59] = false;
  }

  for (m_i60 = 0; m_i60 < 6; m_i60++) {
    sECU_baseline_SLocalData.m_m_LMEM_ESM_MODFAIL[m_i60] = false;
  }

  sECU_baseline_SLocalData.m_m_LMEM_MCP_ALLMODFAIL = false;
  sECU_baseline_SLocalData.m_m_LMEM_ACP_ALLMODFAIL = false;
  sECU_baseline_SLocalData.m_m_LMEM_IOP_ALLMODFAIL = false;
  sECU_baseline_SLocalData.m_m_LMEM_LOP_ALLMODFAIL = false;
  for (m_i61 = 0; m_i61 < 16; m_i61++) {
    sECU_baseline_SLocalData.m_m_LMEM_GT_PMAX_H2[m_i61] = 0;
  }

  for (m_i62 = 0; m_i62 < 10; m_i62++) {
    sECU_baseline_SLocalData.m_m_LICP_AO_KNOCK_PILOT_T_OFFSET[m_i62] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_AFTER_IDLE_1 = false;
  sECU_baseline_SLocalData.m_m_AFTER_IDLE_2 = 0.0;
  sECU_baseline_SLocalData.m_m_L_NOT_FILTER_AI_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_OVRSPD_TEST_ON = false;
  sECU_baseline_SLocalData.m_m_LSTEP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_LMODE_REQ = 0U;
  sECU_baseline_SLocalData.m_m_LREF_SPEED_SET = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_PF_TEST_FINISHED = false;
  sECU_baseline_SLocalData.m_m_LAVR_AO_MAIN_FUEL_ACTUATOR = 0.0;
  for (m_i63 = 0; m_i63 < 10; m_i63++) {
    sECU_baseline_SLocalData.m_m_LICP_AI_KNOCK_INTENSITY[m_i63] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LLOAD_REJECT_ON = false;
  sECU_baseline_SLocalData.m_m_AFTER_GAS_INJECTION = false;
  sECU_baseline_SLocalData.m_m_DEAY_PT87_PT21 = 0U;
  sECU_baseline_SLocalData.m_m_LKMM_COMM_FAIL_FLAG = false;
  for (m_i64 = 0; m_i64 < 12; m_i64++) {
    sECU_baseline_SLocalData.m_m_LMEM_BEARING_EN[m_i64] = false;
  }

  sECU_baseline_SLocalData.m_m_SELECT_PID_AFR_CTRL = 0U;
  sECU_baseline_SLocalData.m_m_MASTER_PURGING_STATE = false;
  sECU_baseline_SLocalData.m_m_MASTER_PURGING_POSSIBLE = false;
  sECU_baseline_SLocalData.m_m_LMEM_CV82_MAX = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_CV82_MIN = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_ENABLE = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_bMainFuelSelected = false;
  sECU_baseline_SLocalData.m_m_bMainFuelApplied = false;
  sECU_baseline_SLocalData.m_m_usiBunckerChangeOverStatus = 0U;
  sECU_baseline_SLocalData.m_m_LMEM_MON_TEST_SPEED = 0.0;
  for (m_i65 = 0; m_i65 < 16; m_i65++) {
    sECU_baseline_SLocalData.m_m_LMEM_ACM_DO1_FORCED[m_i65] = false;
  }

  for (m_i66 = 0; m_i66 < 16; m_i66++) {
    sECU_baseline_SLocalData.m_m_LMEM_MCM_DO0_FORCED[m_i66] = false;
  }

  sECU_baseline_SLocalData.m_m_fCycilcSlowTurnState = 0.0F;
  sECU_baseline_SLocalData.m_m_fCycilcSlowTurnResult = 0.0F;
  sECU_baseline_SLocalData.m_m_fLoSbOvrRemainTime1 = 0.0F;
  sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE1 = false;
  sECU_baseline_SLocalData.m_m_fLoSdOvrRemainTime = 0.0F;
  sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE2 = false;
  sECU_baseline_SLocalData.m_m_LMEM_EXT_VENT_PHASE3 = false;
  sECU_baseline_SLocalData.m_m_fExtVentRemainTime = 0.0F;
  sECU_baseline_SLocalData.m_m_fLoSbOvrRemainTime2 = 0.0F;
  sECU_baseline_SLocalData.m_m_LO_ENG_PR_2_SB_OVR = false;
  sECU_baseline_SLocalData.m_m_fCrankCasePrFiltered = 0.0F;
  sECU_baseline_SLocalData.m_m_fNatPurgeRemainTime = 0.0F;
  sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_TIME_SV88_OPEN_DELAY = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_DEF_GAS_PR_DEV_CLOSE = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_SV88A = false;
  sECU_baseline_SLocalData.m_m_LMEM_SV88B = false;
  sECU_baseline_SLocalData.m_m_LMEM_DI_INIT_DONE = false;
  sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_ESM_CPU_TEMP = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_EN_FAN_CTRL_CPU_TEMP = false;
  sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_LIM = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_MCM_CPU_FAN_CTRL_HYS = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_LIM = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_ACM_CPU_FAN_CTRL_HYS = 0.0;
  sECU_baseline_SLocalData.m_m_LMEM_GLT_STEP_1 = false;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_ENG_IN_MIN_AL_REF = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_ENG_IN_MIN_SD_REF = 0.0;
  sECU_baseline_SLocalData.m_m_LDEF_IF_LO_PR_TC_IN_MIN_AL_REF = 0.0;
  sECU_baseline_SLocalData.m_m_L_NOT_CHARGE_AIR_PR = 0.0;
  sECU_baseline_SLocalData.m_m_LFEED_ABP_A = 0.0;
  sECU_baseline_SLocalData.m_m_Current_CCO_N = 0.0;
  sECU_baseline_SLocalData.m_m_ENG_NUM_CYN = 0.0;
  sECU_baseline_SLocalData.m_m_CCO_ACTIVE = 0.0;
  sECU_baseline_SLocalData.m_m_MPI_ACTIVE = 0.0;
  sECU_baseline_SLocalData.m_m_EFFECT_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_PRE_INJ_TIME = 0.0;
  sECU_baseline_SLocalData.m_m_PRE_INJ_DUR = 0.0;
  sECU_baseline_SLocalData.m_m_MSS_AVAILAVLE = 0.0;
  sECU_baseline_SLocalData.m_m_MSS_TRIP = 0.0;
  sECU_baseline_SLocalData.m_m_MSS_KNOCK = 0.0;
  sECU_baseline_SLocalData.m_m_MEM_MSS_CAPR_DEV = 0.0;
  sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_2 = 0.0;
  sECU_baseline_SLocalData.m_m_REF_SPEED_RAMP = 0.0;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECT_DISABLE_ON = false;
  sECU_baseline_SLocalData.m_m_fExt_CP_SF_RemainTime = 0.0F;
  sECU_baseline_SLocalData.m_m_CYL_NUM_FAIL_COUNT = 0.0F;
  sECU_baseline_SLocalData.m_m_P_GT_EX_TEMP_REF = 0.0;
  sECU_baseline_SLocalData.m_m_ENG_TYPE = 0.0;
  sECU_baseline_SLocalData.m_m_MPI_LOAD_AVAILABLE = 0.0;
  for (m_i67 = 0; m_i67 < 10; m_i67++) {
    sECU_baseline_SLocalData.m_m_L_DEBUG[m_i67] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LAVR_AO_GAS_DURATION = 0.0;
  for (m_i68 = 0; m_i68 < 5; m_i68++) {
    sECU_baseline_SLocalData.m_m_MPI_LOAD_RANGE[m_i68] = 0.0;
  }

  for (m_i69 = 0; m_i69 < 5; m_i69++) {
    sECU_baseline_SLocalData.m_m_MPI_ACTIVE_SIG[m_i69] = 0.0;
  }

  for (m_i70 = 0; m_i70 < 5; m_i70++) {
    sECU_baseline_SLocalData.m_m_CCO_LOAD_RANGE[m_i70] = 0.0;
  }

  for (m_i71 = 0; m_i71 < 5; m_i71++) {
    sECU_baseline_SLocalData.m_m_CCO_MIN_SIG[m_i71] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LDVT_MSS_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_LDVT_GAS_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_LDVT_DIESEL_LOAD = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_IMEP_CK = false;
  sECU_baseline_SLocalData.m_m_STEP_EGT_CK = false;
  sECU_baseline_SLocalData.m_m_AFTER_IDLE_3 = false;
  sECU_baseline_SLocalData.m_m_STEP_IDLE_SPEED_OK = false;
  sECU_baseline_SLocalData.m_m_STEP_PRECON_OK = false;
  sECU_baseline_SLocalData.m_m_STEP_PRE_BLK = 0U;
  sECU_baseline_SLocalData.m_m_LDELAY_SET = 0.0;
  sECU_baseline_SLocalData.m_m_EN_LDELAY_SET = 0.0;
  sECU_baseline_SLocalData.m_m_fGasStopSig = 0.0F;
  sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT41 = 0.0;
  sECU_baseline_SLocalData.m_m_SENSOR_RANGE_PT43 = 0.0;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_INST_PMAX = 0.0;
  sECU_baseline_SLocalData.m_m_LKMM_AVR_KNOCK_INTENSITY = 0.0;
  for (m_i72 = 0; m_i72 < 10; m_i72++) {
    sECU_baseline_SLocalData.m_m_LKMM_AI_KNOCK_INTENSITY[m_i72] = 0.0;
  }

  for (m_i73 = 0; m_i73 < 20; m_i73++) {
    sECU_baseline_SLocalData.m_m_MEM_SD_CYL_VIB_MAX[m_i73] = 0.0;
  }

  for (m_i74 = 0; m_i74 < 20; m_i74++) {
    sECU_baseline_SLocalData.m_m_MEM_SD_CYL_VIB_DEV[m_i74] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LKMM_NUM_KNOCK_INTENSITY = 0.0;
  sECU_baseline_SLocalData.m_m_LKMM_SUM_KNOCK_INTENSITY = 0.0;
  for (m_i75 = 0; m_i75 < 10; m_i75++) {
    sECU_baseline_SLocalData.m_m_LKMM_DI_KNOCK_SF[m_i75] = false;
  }

  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FLAG = false;
  sECU_baseline_SLocalData.m_m_LDIFF_PT89_PT82 = 0.0;
  sECU_baseline_SLocalData.m_m_LSM2_INST_AVR_IMEP = 0.0;
  sECU_baseline_SLocalData.m_m_LAVR_AO_GAC_DU = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_LOAD_REJECTION_5S = false;
  for (m_i76 = 0; m_i76 < 20; m_i76++) {
    sECU_baseline_SLocalData.m_m_XDEBUG[m_i76] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_DIESEL_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FUEL = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_FINISHED = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_FINISHED = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_FUEL_PID = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_GAS_TO_FSM_RUN = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_DIESEL_FLAG = false;
  sECU_baseline_SLocalData.m_m_LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT = false;
  sECU_baseline_SLocalData.m_m_LFUEL_MODE_APPLIED = 0U;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS_FLAG = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_FSM_TO_GAS = false;
  sECU_baseline_SLocalData.m_m_STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1 = false;
  sECU_baseline_SLocalData.m_m_STEP_TEST_MODE_GAS_LEAKAGE_TEST = false;
  sECU_baseline_SLocalData.m_m_LAFTER_OUT_RESET_SPEED = 0U;
  sECU_baseline_SLocalData.m_m_LSM2_AVR_HR = 0.0;
  sECU_baseline_SLocalData.m_m_LGENSET_STATE = 0U;
  sECU_baseline_SLocalData.m_m_LLOAD_REJECTION_1 = 0U;
  sECU_baseline_SLocalData.m_m_STEP_CNT_PICKUP_R = false;
  sECU_baseline_SLocalData.m_m_CNT_START_PICKUP_R = 0U;
  sECU_baseline_SLocalData.m_m_CNT_R_PICKUP = 0U;
  sECU_baseline_SLocalData.m_m_CNT_END_PICKUP_M = 0U;
  sECU_baseline_SLocalData.m_m_iGtfromSCR = 0;
  sECU_baseline_SLocalData.m_m_iGtTier3SCR = 0;
  sECU_baseline_SLocalData.m_m_iTier3Act = 0;
  sECU_baseline_SLocalData.m_m_iTier3ActPre = 0;
  sECU_baseline_SLocalData.m_m_iCommSCR = 0;
  sECU_baseline_SLocalData.m_m_iCommSCR1 = 0;
  sECU_baseline_SLocalData.m_m_iBothbypassSCR = 0;
  sECU_baseline_SLocalData.m_m_iSBformSCR = 0;
  sECU_baseline_SLocalData.m_m_LAI_LOAD_L = 0.0;
  sECU_baseline_SLocalData.m_m_LAI_CHARGE_AIR_PR_L = 0.0;
  sECU_baseline_SLocalData.m_m_LPT62X = 0.0;
  sECU_baseline_SLocalData.m_m_LTE76X = 0.0;
  sECU_baseline_SLocalData.m_m_LMSG_FAIL_START_1 = false;
  sECU_baseline_SLocalData.m_m_LREMAIN_CYL = 0U;
  sECU_baseline_SLocalData.m_m_LOAD_STEP_ACTIVE = 0U;
  sECU_baseline_SLocalData.m_m_LSB_SHUSTDOWN_FLAG_L1 = 0.0;
  for (m_i77 = 0; m_i77 < 20; m_i77++) {
    sECU_baseline_SLocalData.m_m_LALTER_MP_TEST[m_i77] = 0U;
  }

  sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_RESULT = 0U;
  sECU_baseline_SLocalData.m_m_LALTER_MP_TEST_ST = 0U;
  sECU_baseline_SLocalData.m_m_LALTER_RESET_CMD = false;
  sECU_baseline_SLocalData.m_m_LALTER_RESET = false;
  sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK = false;
  sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST = false;
  for (m_i78 = 0; m_i78 < 16; m_i78++) {
    sECU_baseline_SLocalData.m_m_LSM2_AI_AVR_COC[m_i78] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LSM2_AVR_COC = 0.0;
  sECU_baseline_SLocalData.m_m_LMP_TEST_STATE = 0U;
  for (m_i79 = 0; m_i79 < 20; m_i79++) {
    sECU_baseline_SLocalData.m_m_LMP_GT_CODE[m_i79] = 0U;
  }

  sECU_baseline_SLocalData.m_m_STEP_PID_COC_CYL_BAL = false;
  sECU_baseline_SLocalData.m_m_LSB_SHUSTDOWN_FLAG_L2 = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_ING = false;
  sECU_baseline_SLocalData.m_m_STEP_ALTER_MP_TEST_CK_F = false;
  for (m_i80 = 0; m_i80 < 4; m_i80++) {
    sECU_baseline_SLocalData.m_m_D_LOAD[m_i80] = 0.0;
  }

  for (m_i81 = 0; m_i81 < 4; m_i81++) {
    sECU_baseline_SLocalData.m_m_D_SPEED[m_i81] = 0.0;
  }

  for (m_i82 = 0; m_i82 < 16; m_i82++) {
    sECU_baseline_SLocalData.m_m_D_V[m_i82] = 0.0;
  }

  for (m_i83 = 0; m_i83 < 4; m_i83++) {
    sECU_baseline_SLocalData.m_m_G_LOAD[m_i83] = 0.0;
  }

  for (m_i84 = 0; m_i84 < 4; m_i84++) {
    sECU_baseline_SLocalData.m_m_G_SPEED[m_i84] = 0.0;
  }

  for (m_i85 = 0; m_i85 < 16; m_i85++) {
    sECU_baseline_SLocalData.m_m_G_V[m_i85] = 0.0;
  }

  for (m_i86 = 0; m_i86 < 4; m_i86++) {
    sECU_baseline_SLocalData.m_m_MSS_LOAD[m_i86] = 0.0;
  }

  for (m_i87 = 0; m_i87 < 4; m_i87++) {
    sECU_baseline_SLocalData.m_m_MSS_SPEED[m_i87] = 0.0;
  }

  for (m_i88 = 0; m_i88 < 16; m_i88++) {
    sECU_baseline_SLocalData.m_m_MSS_V[m_i88] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_MSS_O = 0.0;
  sECU_baseline_SLocalData.m_m_G_O = 0.0;
  sECU_baseline_SLocalData.m_m_D_O = 0.0;
  sECU_baseline_SLocalData.m_m_LSPEED_DERIVATIVE = 0.0;
  sECU_baseline_SLocalData.m_m_LACTUATOR_STARTER = 0U;
  sECU_baseline_SLocalData.m_m_D_O1 = 0.0;
  sECU_baseline_SLocalData.m_m_STEP_MP_GAS_START = false;
  sECU_baseline_SLocalData.m_m_LEN_MP_START = false;
  for (m_i89 = 0; m_i89 < 20; m_i89++) {
    sECU_baseline_SLocalData.m_m_LDF_1[m_i89] = false;
  }

  sECU_baseline_SLocalData.m_m_LPILOT_PR_STATE = 0U;
  sECU_baseline_SLocalData.m_m_STEP_TIMER_CMD = false;
  sECU_baseline_SLocalData.m_m_LADVANCED_PID = 0.0;
  sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_EGT = 0.0;
  sECU_baseline_SLocalData.m_m_LCA_OFFSET_DVT = 0.0;
  sECU_baseline_SLocalData.m_m_LLOAD_DVT_OFF = 0.0;
  sECU_baseline_SLocalData.m_m_LD_V = 0U;
  sECU_baseline_SLocalData.m_m_LPMAX_TARGET_OFFSET_DVT = 0.0;
  sECU_baseline_SLocalData.m_m_LCOC_TARGET_OFFSET_DVT = 0.0;
  for (m_i90 = 0; m_i90 < 10; m_i90++) {
    sECU_baseline_SLocalData.m_m_LBBUG[m_i90] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LLOAD_DVT_HALF = 0.0;
  sECU_baseline_SLocalData.m_m_LCA_PR_OFFSET_XFER_DIESEL_TO_GAS = 0.0;
  for (m_i91 = 0; m_i91 < 10; m_i91++) {
    sECU_baseline_SLocalData.m_m_IVC_MANU_OFFSET[m_i91] = 0.0;
  }

  for (m_i92 = 0; m_i92 < 10; m_i92++) {
    sECU_baseline_SLocalData.m_m_EVC_MANU_OFFSET[m_i92] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LIVC_DU_GENERAL = 0.0;
  for (m_i93 = 0; m_i93 < 10; m_i93++) {
    sECU_baseline_SLocalData.m_m_LIVC_DU_OFFSET[m_i93] = 0.0;
  }

  for (m_i94 = 0; m_i94 < 10; m_i94++) {
    sECU_baseline_SLocalData.m_m_LIVC_BAL_OFFSET[m_i94] = 0.0;
  }

  for (m_i95 = 0; m_i95 < 10; m_i95++) {
    sECU_baseline_SLocalData.m_m_LIVC_TOTAL[m_i95] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LEVC_DU_GENERAL = 0.0;
  for (m_i96 = 0; m_i96 < 10; m_i96++) {
    sECU_baseline_SLocalData.m_m_LEVC_DU_OFFSET[m_i96] = 0.0;
  }

  for (m_i97 = 0; m_i97 < 10; m_i97++) {
    sECU_baseline_SLocalData.m_m_LEVC_BAL_OFFSET[m_i97] = 0.0;
  }

  for (m_i98 = 0; m_i98 < 10; m_i98++) {
    sECU_baseline_SLocalData.m_m_LEVC_TOTAL[m_i98] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_L_EN_STATER_ADJ = false;
  sECU_baseline_SLocalData.m_m_L_TIME_STATER_ADJ = 0.0;
  sECU_baseline_SLocalData.m_m_L_DERIVATIVE_STATER_ADJ = 0.0;
  sECU_baseline_SLocalData.m_m_L_RATE_STATER_ADJ = 0.0;
  sECU_baseline_SLocalData.m_m_L_MAX_STATER_ADJ = 0.0;
  sECU_baseline_SLocalData.m_m_LEFIP_EFIP_DOI_STRATEGY = 0;
  sECU_baseline_SLocalData.m_m_LEFIP_EFIP_TIMING_STRATEGY = 0;
  for (m_i99 = 0; m_i99 < 40; m_i99++) {
    sECU_baseline_SLocalData.m_m_TEST_LECM_MONITOR[m_i99] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LIVC_GENERAL = 0.0;
  for (m_i100 = 0; m_i100 < 10; m_i100++) {
    sECU_baseline_SLocalData.m_m_LIVC_OFFSET[m_i100] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LEVC_GENERAL = 0.0;
  sECU_baseline_SLocalData.m_m_EFIP_DURATION = 0.0;
  sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_1_L2 = 0U;
  sECU_baseline_SLocalData.m_m_LAL_LO_ENG_PR_2_L2 = 0U;
  sECU_baseline_SLocalData.m_m_L_HFO_OFFSET = 0.0;
  sECU_baseline_SLocalData.m_m_LICP_C_1_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_C_2_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_D_1_CF = false;
  sECU_baseline_SLocalData.m_m_LICP_D_2_CF = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_C_MINOR_AL = false;
  sECU_baseline_SLocalData.m_m_LMEM_ICM_C_MAJOR_AL = false;
  sECU_baseline_SLocalData.m_m_LICP_C_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_C_AI_SPEED_2_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_D_AI_SPEED_1_SF = false;
  sECU_baseline_SLocalData.m_m_LICP_D_AI_SPEED_2_SF = false;
  for (m_i101 = 0; m_i101 < 10; m_i101++) {
    sECU_baseline_SLocalData.m_m_ICM_InVVT_SF_AL[m_i101] = false;
  }

  for (m_i102 = 0; m_i102 < 10; m_i102++) {
    sECU_baseline_SLocalData.m_m_ICM_ExVVT_SF_AL[m_i102] = false;
  }

  for (m_i103 = 0; m_i103 < 10; m_i103++) {
    sECU_baseline_SLocalData.m_m_ICM_EFIP_SF_LL[m_i103] = false;
  }

  for (m_i104 = 0; m_i104 < 10; m_i104++) {
    sECU_baseline_SLocalData.m_m_LEVC_OFFSET[m_i104] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX = 0.0;
  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX_HYS = 0.0;
  sECU_baseline_SLocalData.m_m_EFIP_DURATION_MAX_DELAY = 0.0;
  sECU_baseline_SLocalData.m_m_LDIESEL_TIMING_OFFSET_DVT = 0.0;
  sECU_baseline_SLocalData.m_m_LCOC_TARGET_OFFSET_DVT_D = 0.0;
  sECU_baseline_SLocalData.m_m_LLSELECT_CV50_TO_EFIP = 0;
  sECU_baseline_SLocalData.m_m_LMEM_RS485_FAIL = false;
  for (m_i105 = 0; m_i105 < 40; m_i105++) {
    sECU_baseline_SLocalData.m_m_IF_LAMDA_TEST[m_i105] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_CURRENT_SOURCE = -1;
  sECU_baseline_SLocalData.m_m_STEP_PRE_BLK2 = -1;
  sECU_baseline_SLocalData.m_m_CURRENT_ENGINE_TYPE = -1;
  for (m_i106 = 0; m_i106 < 10; m_i106++) {
    sECU_baseline_SLocalData.m_m_LHiCMM_PR_FMI[m_i106] = 0.0;
  }

  for (m_i107 = 0; m_i107 < 10; m_i107++) {
    sECU_baseline_SLocalData.m_m_LHiCMM_CYL_PCOMP[m_i107] = 0.0;
  }

  sECU_baseline_SLocalData.m_m_LHiCMM_AVR_PCOMP = 0.0;
}

void ECU_baseline_S_terminator(void)
{
}

/* SFunction Glue Code */
unsigned int sf_ECU_baseline_S_method_dispatcher(SimStruct *simstructPtr,
  unsigned int chartFileNumber, const char* specsCksum, int_T method, void *data)
{
  if (chartFileNumber==1) {
    c1_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==2) {
    c2_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==3) {
    c3_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==4) {
    c4_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==5) {
    c5_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==6) {
    c6_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==7) {
    c7_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==8) {
    c8_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==9) {
    c9_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==10) {
    c10_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==11) {
    c11_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==12) {
    c12_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==13) {
    c13_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==14) {
    c14_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==15) {
    c15_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==16) {
    c16_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==17) {
    c17_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==18) {
    c18_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==19) {
    c19_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==20) {
    c20_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==21) {
    c21_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==22) {
    c22_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==23) {
    c23_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==24) {
    c24_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==25) {
    c25_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==26) {
    c26_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==27) {
    c27_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==28) {
    c28_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==29) {
    c29_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==30) {
    c30_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==31) {
    c31_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==32) {
    c32_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==33) {
    c33_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==34) {
    c34_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==35) {
    c35_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==36) {
    c36_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==37) {
    c37_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==38) {
    c38_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==39) {
    c39_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==40) {
    c40_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==41) {
    c41_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==42) {
    c42_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==43) {
    c43_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==44) {
    c44_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==45) {
    c45_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==46) {
    c46_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==47) {
    c47_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==48) {
    c48_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==49) {
    c49_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==50) {
    c50_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==51) {
    c51_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==52) {
    c52_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==53) {
    c53_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==54) {
    c54_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==55) {
    c55_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==56) {
    c56_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==57) {
    c57_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==58) {
    c58_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==59) {
    c59_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==60) {
    c60_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==61) {
    c61_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==62) {
    c62_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==63) {
    c63_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==64) {
    c64_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==65) {
    c65_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==66) {
    c66_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==67) {
    c67_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==68) {
    c68_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==69) {
    c69_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==70) {
    c70_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==71) {
    c71_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==72) {
    c72_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==73) {
    c73_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==74) {
    c74_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==75) {
    c75_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==76) {
    c76_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==77) {
    c77_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==78) {
    c78_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==79) {
    c79_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==80) {
    c80_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==81) {
    c81_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==82) {
    c82_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==83) {
    c83_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==84) {
    c84_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==85) {
    c85_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==86) {
    c86_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==87) {
    c87_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==88) {
    c88_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==89) {
    c89_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==90) {
    c90_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==91) {
    c91_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==92) {
    c92_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==93) {
    c93_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==94) {
    c94_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==97) {
    c97_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==98) {
    c98_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==99) {
    c99_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==100) {
    c100_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  if (chartFileNumber==101) {
    c101_ECU_baseline_S_method_dispatcher(simstructPtr, method, data);
    return 1;
  }

  return 0;
}

unsigned int sf_ECU_baseline_S_process_check_sum_call( int nlhs, mxArray * plhs[],
  int nrhs, const mxArray * prhs[] )
{

#ifdef MATLAB_MEX_FILE

  char commandName[20];
  if (nrhs<1 || !mxIsChar(prhs[0]) )
    return 0;

  /* Possible call to get the checksum */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"sf_get_check_sum"))
    return 0;
  plhs[0] = mxCreateDoubleMatrix( 1,4,mxREAL);
  if (nrhs>1 && mxIsChar(prhs[1])) {
    mxGetString(prhs[1], commandName,sizeof(commandName)/sizeof(char));
    commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
    if (!strcmp(commandName,"machine")) {
      ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(386053612U);
      ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2698725226U);
      ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(3556373842U);
      ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(2234206857U);
    } else if (nrhs==3 && !strcmp(commandName,"chart")) {
      unsigned int chartFileNumber;
      chartFileNumber = (unsigned int)mxGetScalar(prhs[2]);
      switch (chartFileNumber) {
       case 1:
        {
          extern void sf_c1_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c1_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 2:
        {
          extern void sf_c2_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c2_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 3:
        {
          extern void sf_c3_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c3_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 4:
        {
          extern void sf_c4_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c4_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 5:
        {
          extern void sf_c5_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c5_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 6:
        {
          extern void sf_c6_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c6_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 7:
        {
          extern void sf_c7_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c7_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 8:
        {
          extern void sf_c8_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c8_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 9:
        {
          extern void sf_c9_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c9_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 10:
        {
          extern void sf_c10_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c10_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 11:
        {
          extern void sf_c11_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c11_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 12:
        {
          extern void sf_c12_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c12_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 13:
        {
          extern void sf_c13_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c13_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 14:
        {
          extern void sf_c14_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c14_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 15:
        {
          extern void sf_c15_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c15_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 16:
        {
          extern void sf_c16_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c16_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 17:
        {
          extern void sf_c17_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c17_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 18:
        {
          extern void sf_c18_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c18_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 19:
        {
          extern void sf_c19_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c19_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 20:
        {
          extern void sf_c20_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c20_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 21:
        {
          extern void sf_c21_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c21_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 22:
        {
          extern void sf_c22_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c22_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 23:
        {
          extern void sf_c23_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c23_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 24:
        {
          extern void sf_c24_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c24_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 25:
        {
          extern void sf_c25_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c25_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 26:
        {
          extern void sf_c26_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c26_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 27:
        {
          extern void sf_c27_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c27_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 28:
        {
          extern void sf_c28_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c28_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 29:
        {
          extern void sf_c29_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c29_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 30:
        {
          extern void sf_c30_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c30_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 31:
        {
          extern void sf_c31_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c31_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 32:
        {
          extern void sf_c32_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c32_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 33:
        {
          extern void sf_c33_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c33_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 34:
        {
          extern void sf_c34_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c34_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 35:
        {
          extern void sf_c35_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c35_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 36:
        {
          extern void sf_c36_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c36_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 37:
        {
          extern void sf_c37_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c37_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 38:
        {
          extern void sf_c38_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c38_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 39:
        {
          extern void sf_c39_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c39_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 40:
        {
          extern void sf_c40_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c40_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 41:
        {
          extern void sf_c41_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c41_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 42:
        {
          extern void sf_c42_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c42_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 43:
        {
          extern void sf_c43_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c43_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 44:
        {
          extern void sf_c44_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c44_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 45:
        {
          extern void sf_c45_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c45_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 46:
        {
          extern void sf_c46_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c46_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 47:
        {
          extern void sf_c47_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c47_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 48:
        {
          extern void sf_c48_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c48_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 49:
        {
          extern void sf_c49_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c49_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 50:
        {
          extern void sf_c50_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c50_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 51:
        {
          extern void sf_c51_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c51_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 52:
        {
          extern void sf_c52_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c52_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 53:
        {
          extern void sf_c53_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c53_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 54:
        {
          extern void sf_c54_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c54_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 55:
        {
          extern void sf_c55_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c55_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 56:
        {
          extern void sf_c56_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c56_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 57:
        {
          extern void sf_c57_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c57_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 58:
        {
          extern void sf_c58_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c58_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 59:
        {
          extern void sf_c59_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c59_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 60:
        {
          extern void sf_c60_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c60_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 61:
        {
          extern void sf_c61_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c61_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 62:
        {
          extern void sf_c62_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c62_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 63:
        {
          extern void sf_c63_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c63_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 64:
        {
          extern void sf_c64_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c64_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 65:
        {
          extern void sf_c65_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c65_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 66:
        {
          extern void sf_c66_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c66_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 67:
        {
          extern void sf_c67_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c67_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 68:
        {
          extern void sf_c68_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c68_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 69:
        {
          extern void sf_c69_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c69_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 70:
        {
          extern void sf_c70_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c70_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 71:
        {
          extern void sf_c71_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c71_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 72:
        {
          extern void sf_c72_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c72_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 73:
        {
          extern void sf_c73_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c73_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 74:
        {
          extern void sf_c74_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c74_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 75:
        {
          extern void sf_c75_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c75_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 76:
        {
          extern void sf_c76_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c76_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 77:
        {
          extern void sf_c77_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c77_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 78:
        {
          extern void sf_c78_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c78_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 79:
        {
          extern void sf_c79_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c79_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 80:
        {
          extern void sf_c80_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c80_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 81:
        {
          extern void sf_c81_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c81_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 82:
        {
          extern void sf_c82_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c82_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 83:
        {
          extern void sf_c83_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c83_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 84:
        {
          extern void sf_c84_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c84_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 85:
        {
          extern void sf_c85_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c85_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 86:
        {
          extern void sf_c86_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c86_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 87:
        {
          extern void sf_c87_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c87_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 88:
        {
          extern void sf_c88_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c88_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 89:
        {
          extern void sf_c89_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c89_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 90:
        {
          extern void sf_c90_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c90_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 91:
        {
          extern void sf_c91_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c91_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 92:
        {
          extern void sf_c92_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c92_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 93:
        {
          extern void sf_c93_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c93_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 94:
        {
          extern void sf_c94_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c94_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 97:
        {
          extern void sf_c97_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c97_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 98:
        {
          extern void sf_c98_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c98_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 99:
        {
          extern void sf_c99_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c99_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 100:
        {
          extern void sf_c100_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c100_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       case 101:
        {
          extern void sf_c101_ECU_baseline_S_get_check_sum(mxArray *plhs[]);
          sf_c101_ECU_baseline_S_get_check_sum(plhs);
          break;
        }

       default:
        ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(0.0);
        ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(0.0);
        ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(0.0);
        ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(0.0);
      }
    } else if (!strcmp(commandName,"target")) {
      ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(291972803U);
      ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(1690489703U);
      ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(1483399644U);
      ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1612118717U);
    } else {
      return 0;
    }
  } else {
    ((real_T *)mxGetPr((plhs[0])))[0] = (real_T)(376011349U);
    ((real_T *)mxGetPr((plhs[0])))[1] = (real_T)(2326993115U);
    ((real_T *)mxGetPr((plhs[0])))[2] = (real_T)(2022046737U);
    ((real_T *)mxGetPr((plhs[0])))[3] = (real_T)(1266018627U);
  }

  return 1;

#else

  return 0;

#endif

}

unsigned int sf_ECU_baseline_S_get_eml_resolved_functions_info( int nlhs,
  mxArray * plhs[], int nrhs, const mxArray * prhs[] )
{

#ifdef MATLAB_MEX_FILE

  char commandName[64];
  char instanceChksum[64];
  if (nrhs<3 || !mxIsChar(prhs[0]))
    return 0;

  /* Possible call to get the get_eml_resolved_functions_info */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"get_eml_resolved_functions_info"))
    return 0;

  {
    unsigned int chartFileNumber;
    mxGetString(prhs[2], instanceChksum,sizeof(instanceChksum)/sizeof(char));
    instanceChksum[(sizeof(instanceChksum)/sizeof(char)-1)] = '\0';
    chartFileNumber = (unsigned int)mxGetScalar(prhs[1]);
    switch (chartFileNumber) {
     case 1:
      {
        if (strcmp(instanceChksum, "scc7O7mNFaXSE6BDrhGZo8C") == 0) {
          extern const mxArray
            *sf_c1_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c1_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 2:
      {
        if (strcmp(instanceChksum, "sWOoFejNuBo9x79zNHuCrW") == 0) {
          extern const mxArray
            *sf_c2_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c2_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 3:
      {
        if (strcmp(instanceChksum, "sjXZoJqAhVMbckM4Zqg7zXG") == 0) {
          extern const mxArray
            *sf_c3_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c3_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 4:
      {
        if (strcmp(instanceChksum, "s0EEASDW8MAPK4n9vPUEMy") == 0) {
          extern const mxArray
            *sf_c4_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c4_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 5:
      {
        if (strcmp(instanceChksum, "s9ZTcCTqxbCPwh4TRpe0jkD") == 0) {
          extern const mxArray
            *sf_c5_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c5_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 6:
      {
        if (strcmp(instanceChksum, "sr7GzKhS2k1Zl1UzxZJ2iwE") == 0) {
          extern const mxArray
            *sf_c6_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c6_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 7:
      {
        if (strcmp(instanceChksum, "seApIsITuZYA2gdmX8Gd9k") == 0) {
          extern const mxArray
            *sf_c7_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c7_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 8:
      {
        if (strcmp(instanceChksum, "sbRzRJT4uUSRVe2mVOfzqGD") == 0) {
          extern const mxArray
            *sf_c8_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c8_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 9:
      {
        if (strcmp(instanceChksum, "ssocF6TIF6Y5byNPbufryE") == 0) {
          extern const mxArray
            *sf_c9_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c9_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 10:
      {
        if (strcmp(instanceChksum, "sKwFNRhi1Ud56RhOGsy1EnH") == 0) {
          extern const mxArray
            *sf_c10_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c10_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 11:
      {
        if (strcmp(instanceChksum, "sqx7J8pC5NCyUl5OtmKiAhH") == 0) {
          extern const mxArray
            *sf_c11_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c11_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 12:
      {
        if (strcmp(instanceChksum, "sGBBM7LgqpcT6o77VAMUvUB") == 0) {
          extern const mxArray
            *sf_c12_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c12_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 13:
      {
        if (strcmp(instanceChksum, "so08CSw2onItPH9RdlmxxbH") == 0) {
          extern const mxArray
            *sf_c13_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c13_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 14:
      {
        if (strcmp(instanceChksum, "sEqqXiuspbOijWUFspGhPz") == 0) {
          extern const mxArray
            *sf_c14_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c14_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 15:
      {
        if (strcmp(instanceChksum, "smGkwVbg6fRP5eHVXHCnGtF") == 0) {
          extern const mxArray
            *sf_c15_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c15_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 16:
      {
        if (strcmp(instanceChksum, "siGktTaC9bsuo93k7jXtzOE") == 0) {
          extern const mxArray
            *sf_c16_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c16_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 17:
      {
        if (strcmp(instanceChksum, "sNZCrXwgplzDvxSNKCrWvoC") == 0) {
          extern const mxArray
            *sf_c17_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c17_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 18:
      {
        if (strcmp(instanceChksum, "s34JZD7LTHZRobC1ABuJiSE") == 0) {
          extern const mxArray
            *sf_c18_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c18_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 19:
      {
        if (strcmp(instanceChksum, "srmxL41YPFb6N7nsxBHkmpD") == 0) {
          extern const mxArray
            *sf_c19_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c19_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 20:
      {
        if (strcmp(instanceChksum, "sieuwgh5J78KMzvhZGqyXXB") == 0) {
          extern const mxArray
            *sf_c20_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c20_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 21:
      {
        if (strcmp(instanceChksum, "szZEiswUM1ApdMy30CRjbRG") == 0) {
          extern const mxArray
            *sf_c21_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c21_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 22:
      {
        if (strcmp(instanceChksum, "saQldi2pFNtHi8Egd6AAwhG") == 0) {
          extern const mxArray
            *sf_c22_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c22_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 23:
      {
        if (strcmp(instanceChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern const mxArray
            *sf_c23_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c23_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 24:
      {
        if (strcmp(instanceChksum, "sZfr1kqVGns5xYd5ikyjIDF") == 0) {
          extern const mxArray
            *sf_c24_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c24_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 25:
      {
        if (strcmp(instanceChksum, "sKZllXe3YiqpGalvaWwf3EG") == 0) {
          extern const mxArray
            *sf_c25_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c25_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 26:
      {
        if (strcmp(instanceChksum, "sihT3faNxzvAxXPOxCe8g6C") == 0) {
          extern const mxArray
            *sf_c26_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c26_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 27:
      {
        if (strcmp(instanceChksum, "sE4soCnt1bd9lm8d1kPgQ1F") == 0) {
          extern const mxArray
            *sf_c27_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c27_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 28:
      {
        if (strcmp(instanceChksum, "sS322wxnyaJ63CVrjv8fKCG") == 0) {
          extern const mxArray
            *sf_c28_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c28_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 29:
      {
        if (strcmp(instanceChksum, "sFtAkzL2AdWwhXy2WLCN7yD") == 0) {
          extern const mxArray
            *sf_c29_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c29_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 30:
      {
        if (strcmp(instanceChksum, "skqpW6JW0KCrIlnAZg3O7l") == 0) {
          extern const mxArray
            *sf_c30_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c30_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 31:
      {
        if (strcmp(instanceChksum, "smqncGsR9dGLO8OaHjgVx9B") == 0) {
          extern const mxArray
            *sf_c31_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c31_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 32:
      {
        if (strcmp(instanceChksum, "s0at6DCcmSJgLVujIXfPdQC") == 0) {
          extern const mxArray
            *sf_c32_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c32_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 33:
      {
        if (strcmp(instanceChksum, "sOypXggvleWmj7EkAWaJj3") == 0) {
          extern const mxArray
            *sf_c33_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c33_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 34:
      {
        if (strcmp(instanceChksum, "sAHxxMlSngeQIR80wwDe5KD") == 0) {
          extern const mxArray
            *sf_c34_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c34_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 35:
      {
        if (strcmp(instanceChksum, "sTsjh72hJzecwjHbvzUVB9D") == 0) {
          extern const mxArray
            *sf_c35_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c35_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 36:
      {
        if (strcmp(instanceChksum, "sRhfnXfEcZ7fkSSv7RxiMWG") == 0) {
          extern const mxArray
            *sf_c36_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c36_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 37:
      {
        if (strcmp(instanceChksum, "smnPohO15W9iUeFEAsA2ZZD") == 0) {
          extern const mxArray
            *sf_c37_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c37_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 38:
      {
        if (strcmp(instanceChksum, "se72JU6TSajwLKzItHTIAaD") == 0) {
          extern const mxArray
            *sf_c38_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c38_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 39:
      {
        if (strcmp(instanceChksum, "smXzeL2hPetU3YUMB6H2NIH") == 0) {
          extern const mxArray
            *sf_c39_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c39_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 40:
      {
        if (strcmp(instanceChksum, "sPexMT4BEXStMfNOISAHjm") == 0) {
          extern const mxArray
            *sf_c40_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c40_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 41:
      {
        if (strcmp(instanceChksum, "sGHfh9G0SvAz6JOaQA5kfTE") == 0) {
          extern const mxArray
            *sf_c41_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c41_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 42:
      {
        if (strcmp(instanceChksum, "sAnf2TOePe2bHg0RTfTpZTG") == 0) {
          extern const mxArray
            *sf_c42_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c42_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 43:
      {
        if (strcmp(instanceChksum, "sA469U5ig9xU47TWD2FRbeB") == 0) {
          extern const mxArray
            *sf_c43_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c43_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 44:
      {
        if (strcmp(instanceChksum, "skahAeslfQ8V2PrHBe4vdnC") == 0) {
          extern const mxArray
            *sf_c44_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c44_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 45:
      {
        if (strcmp(instanceChksum, "shP3snefhEudx3IclTxgL6C") == 0) {
          extern const mxArray
            *sf_c45_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c45_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 46:
      {
        if (strcmp(instanceChksum, "sC3chZvdApc1wf8VTsaf5GE") == 0) {
          extern const mxArray
            *sf_c46_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c46_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 47:
      {
        if (strcmp(instanceChksum, "sC27DyzyAYJnqjPhMobuucC") == 0) {
          extern const mxArray
            *sf_c47_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c47_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 48:
      {
        if (strcmp(instanceChksum, "sX9UORYCHXL491605PqCw2E") == 0) {
          extern const mxArray
            *sf_c48_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c48_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 49:
      {
        if (strcmp(instanceChksum, "snGf14JOpfeZCb9Q8XFlDe") == 0) {
          extern const mxArray
            *sf_c49_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c49_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 50:
      {
        if (strcmp(instanceChksum, "sRcRBj09TsVnX7qnqgAqPvB") == 0) {
          extern const mxArray
            *sf_c50_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c50_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 51:
      {
        if (strcmp(instanceChksum, "soeDDnmZE2f5o1iKCbraq1B") == 0) {
          extern const mxArray
            *sf_c51_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c51_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 52:
      {
        if (strcmp(instanceChksum, "sa3o8CVceFdd8dD4UiTySPE") == 0) {
          extern const mxArray
            *sf_c52_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c52_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 53:
      {
        if (strcmp(instanceChksum, "sMPTgGaMdaUyp57T84ipqlG") == 0) {
          extern const mxArray
            *sf_c53_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c53_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 54:
      {
        if (strcmp(instanceChksum, "s94qreBl3dZTZkjoqhXHVUH") == 0) {
          extern const mxArray
            *sf_c54_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c54_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 55:
      {
        if (strcmp(instanceChksum, "shEYeeQxFpF2ZYq5ZbTLqyE") == 0) {
          extern const mxArray
            *sf_c55_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c55_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 56:
      {
        if (strcmp(instanceChksum, "sfSYpwlK9BvUZXcSgSs4PQF") == 0) {
          extern const mxArray
            *sf_c56_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c56_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 57:
      {
        if (strcmp(instanceChksum, "sKuSX3Hf1RXVott873utlVE") == 0) {
          extern const mxArray
            *sf_c57_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c57_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 58:
      {
        if (strcmp(instanceChksum, "sKP5oYGQl4o88Y54hRg4hGG") == 0) {
          extern const mxArray
            *sf_c58_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c58_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 59:
      {
        if (strcmp(instanceChksum, "sxHejwePfiWgKzTVCQvX4WG") == 0) {
          extern const mxArray
            *sf_c59_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c59_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 60:
      {
        if (strcmp(instanceChksum, "s10DsHoGkhqbS8gsVxtL7dB") == 0) {
          extern const mxArray
            *sf_c60_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c60_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 61:
      {
        if (strcmp(instanceChksum, "si0OV8jAhtZAYMJYioTkm1") == 0) {
          extern const mxArray
            *sf_c61_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c61_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 62:
      {
        if (strcmp(instanceChksum, "syFBhw5YabqXJQFUgDfUFXC") == 0) {
          extern const mxArray
            *sf_c62_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c62_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 63:
      {
        if (strcmp(instanceChksum, "skEbLILNivzrXyr8sN8NEyB") == 0) {
          extern const mxArray
            *sf_c63_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c63_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 64:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c64_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c64_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 65:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c65_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c65_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 66:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c66_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c66_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 67:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c67_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c67_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 68:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c68_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c68_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 69:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c69_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c69_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 70:
      {
        if (strcmp(instanceChksum, "sOMP6iGftHJsWLr4PZf6ew") == 0) {
          extern const mxArray
            *sf_c70_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c70_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 71:
      {
        if (strcmp(instanceChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern const mxArray
            *sf_c71_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c71_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 72:
      {
        if (strcmp(instanceChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern const mxArray
            *sf_c72_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c72_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 73:
      {
        if (strcmp(instanceChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern const mxArray
            *sf_c73_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c73_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 74:
      {
        if (strcmp(instanceChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern const mxArray
            *sf_c74_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c74_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 75:
      {
        if (strcmp(instanceChksum, "sdC84HeT3twjLFyiUhTD3g") == 0) {
          extern const mxArray
            *sf_c75_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c75_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 76:
      {
        if (strcmp(instanceChksum, "sA1eMx5dNgNQn5CivOplOZG") == 0) {
          extern const mxArray
            *sf_c76_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c76_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 77:
      {
        if (strcmp(instanceChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern const mxArray
            *sf_c77_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c77_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 78:
      {
        if (strcmp(instanceChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern const mxArray
            *sf_c78_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c78_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 79:
      {
        if (strcmp(instanceChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern const mxArray
            *sf_c79_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c79_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 80:
      {
        if (strcmp(instanceChksum, "sgq7byZggF3AcDDqR8TDrV") == 0) {
          extern const mxArray
            *sf_c80_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c80_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 81:
      {
        if (strcmp(instanceChksum, "sfNNPhC24rf8ZaxTKaufDSC") == 0) {
          extern const mxArray
            *sf_c81_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c81_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 82:
      {
        if (strcmp(instanceChksum, "sBuJeU6ycG2xjS6nXS46qMF") == 0) {
          extern const mxArray
            *sf_c82_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c82_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 83:
      {
        if (strcmp(instanceChksum, "sAiq8kHnEK7kHJVwu2eQcLC") == 0) {
          extern const mxArray
            *sf_c83_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c83_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 84:
      {
        if (strcmp(instanceChksum, "sPMBWQDCJ3GHiXXapeU48IF") == 0) {
          extern const mxArray
            *sf_c84_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c84_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 85:
      {
        if (strcmp(instanceChksum, "sz9rRm5xsf1N4Lnu0MVyvkF") == 0) {
          extern const mxArray
            *sf_c85_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c85_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 86:
      {
        if (strcmp(instanceChksum, "sulK6LPCO3hZvgk6R24jWgB") == 0) {
          extern const mxArray
            *sf_c86_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c86_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 87:
      {
        if (strcmp(instanceChksum, "sX1w5sHUaGU9wcmkuTqBGIF") == 0) {
          extern const mxArray
            *sf_c87_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c87_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 88:
      {
        if (strcmp(instanceChksum, "ssFVejKTD4Sqy1aRdYI2V6B") == 0) {
          extern const mxArray
            *sf_c88_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c88_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 89:
      {
        if (strcmp(instanceChksum, "suE3pNv9A1rbYxu6wIPl2qG") == 0) {
          extern const mxArray
            *sf_c89_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c89_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 90:
      {
        if (strcmp(instanceChksum, "sezALcQuNC8uJR933evZMWG") == 0) {
          extern const mxArray
            *sf_c90_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c90_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 91:
      {
        if (strcmp(instanceChksum, "sRIC9J7Z5k1b9BhTzg4vtkB") == 0) {
          extern const mxArray
            *sf_c91_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c91_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 92:
      {
        if (strcmp(instanceChksum, "sFG4xRKe8y3lw64IbhjtHsF") == 0) {
          extern const mxArray
            *sf_c92_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c92_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 93:
      {
        if (strcmp(instanceChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern const mxArray
            *sf_c93_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c93_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 94:
      {
        if (strcmp(instanceChksum, "s5xbbXrA93dbEzPXBvoVNdF") == 0) {
          extern const mxArray
            *sf_c94_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c94_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 97:
      {
        if (strcmp(instanceChksum, "sWHvstCLlUWsjtKxmu377dH") == 0) {
          extern const mxArray
            *sf_c97_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c97_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 98:
      {
        if (strcmp(instanceChksum, "ssHkXpmL88kHrvFgNAR4hsC") == 0) {
          extern const mxArray
            *sf_c98_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c98_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 99:
      {
        if (strcmp(instanceChksum, "sJZHRt9gl9d7mT8vIaP2I8F") == 0) {
          extern const mxArray
            *sf_c99_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c99_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 100:
      {
        if (strcmp(instanceChksum, "sFleMJdUOA0DIHlOzIgwm8F") == 0) {
          extern const mxArray
            *sf_c100_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c100_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     case 101:
      {
        if (strcmp(instanceChksum, "s62iXaiWJTnH3Vd3C9AocFH") == 0) {
          extern const mxArray
            *sf_c101_ECU_baseline_S_get_eml_resolved_functions_info(void);
          mxArray *persistentMxArray = (mxArray *)
            sf_c101_ECU_baseline_S_get_eml_resolved_functions_info();
          plhs[0] = mxDuplicateArray(persistentMxArray);
          mxDestroyArray(persistentMxArray);
          break;
        }
      }

     default:
      plhs[0] = mxCreateDoubleMatrix(0,0,mxREAL);
    }
  }

  return 1;

#else

  return 0;

#endif

}

unsigned int sf_ECU_baseline_S_third_party_uses_info( int nlhs, mxArray * plhs[],
  int nrhs, const mxArray * prhs[] )
{
  char commandName[64];
  char tpChksum[64];
  if (nrhs<3 || !mxIsChar(prhs[0]))
    return 0;

  /* Possible call to get the third_party_uses_info */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  mxGetString(prhs[2], tpChksum,sizeof(tpChksum)/sizeof(char));
  tpChksum[(sizeof(tpChksum)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"get_third_party_uses_info"))
    return 0;

  {
    unsigned int chartFileNumber;
    chartFileNumber = (unsigned int)mxGetScalar(prhs[1]);
    switch (chartFileNumber) {
     case 1:
      {
        if (strcmp(tpChksum, "scc7O7mNFaXSE6BDrhGZo8C") == 0) {
          extern mxArray *sf_c1_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c1_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 2:
      {
        if (strcmp(tpChksum, "sWOoFejNuBo9x79zNHuCrW") == 0) {
          extern mxArray *sf_c2_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c2_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 3:
      {
        if (strcmp(tpChksum, "sjXZoJqAhVMbckM4Zqg7zXG") == 0) {
          extern mxArray *sf_c3_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c3_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 4:
      {
        if (strcmp(tpChksum, "s0EEASDW8MAPK4n9vPUEMy") == 0) {
          extern mxArray *sf_c4_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c4_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 5:
      {
        if (strcmp(tpChksum, "s9ZTcCTqxbCPwh4TRpe0jkD") == 0) {
          extern mxArray *sf_c5_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c5_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 6:
      {
        if (strcmp(tpChksum, "sr7GzKhS2k1Zl1UzxZJ2iwE") == 0) {
          extern mxArray *sf_c6_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c6_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 7:
      {
        if (strcmp(tpChksum, "seApIsITuZYA2gdmX8Gd9k") == 0) {
          extern mxArray *sf_c7_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c7_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 8:
      {
        if (strcmp(tpChksum, "sbRzRJT4uUSRVe2mVOfzqGD") == 0) {
          extern mxArray *sf_c8_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c8_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 9:
      {
        if (strcmp(tpChksum, "ssocF6TIF6Y5byNPbufryE") == 0) {
          extern mxArray *sf_c9_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c9_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 10:
      {
        if (strcmp(tpChksum, "sKwFNRhi1Ud56RhOGsy1EnH") == 0) {
          extern mxArray *sf_c10_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c10_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 11:
      {
        if (strcmp(tpChksum, "sqx7J8pC5NCyUl5OtmKiAhH") == 0) {
          extern mxArray *sf_c11_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c11_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 12:
      {
        if (strcmp(tpChksum, "sGBBM7LgqpcT6o77VAMUvUB") == 0) {
          extern mxArray *sf_c12_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c12_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 13:
      {
        if (strcmp(tpChksum, "so08CSw2onItPH9RdlmxxbH") == 0) {
          extern mxArray *sf_c13_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c13_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 14:
      {
        if (strcmp(tpChksum, "sEqqXiuspbOijWUFspGhPz") == 0) {
          extern mxArray *sf_c14_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c14_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 15:
      {
        if (strcmp(tpChksum, "smGkwVbg6fRP5eHVXHCnGtF") == 0) {
          extern mxArray *sf_c15_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c15_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 16:
      {
        if (strcmp(tpChksum, "siGktTaC9bsuo93k7jXtzOE") == 0) {
          extern mxArray *sf_c16_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c16_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 17:
      {
        if (strcmp(tpChksum, "sNZCrXwgplzDvxSNKCrWvoC") == 0) {
          extern mxArray *sf_c17_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c17_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 18:
      {
        if (strcmp(tpChksum, "s34JZD7LTHZRobC1ABuJiSE") == 0) {
          extern mxArray *sf_c18_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c18_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 19:
      {
        if (strcmp(tpChksum, "srmxL41YPFb6N7nsxBHkmpD") == 0) {
          extern mxArray *sf_c19_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c19_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 20:
      {
        if (strcmp(tpChksum, "sieuwgh5J78KMzvhZGqyXXB") == 0) {
          extern mxArray *sf_c20_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c20_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 21:
      {
        if (strcmp(tpChksum, "szZEiswUM1ApdMy30CRjbRG") == 0) {
          extern mxArray *sf_c21_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c21_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 22:
      {
        if (strcmp(tpChksum, "saQldi2pFNtHi8Egd6AAwhG") == 0) {
          extern mxArray *sf_c22_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c22_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 23:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c23_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c23_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 24:
      {
        if (strcmp(tpChksum, "sZfr1kqVGns5xYd5ikyjIDF") == 0) {
          extern mxArray *sf_c24_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c24_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 25:
      {
        if (strcmp(tpChksum, "sKZllXe3YiqpGalvaWwf3EG") == 0) {
          extern mxArray *sf_c25_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c25_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 26:
      {
        if (strcmp(tpChksum, "sihT3faNxzvAxXPOxCe8g6C") == 0) {
          extern mxArray *sf_c26_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c26_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 27:
      {
        if (strcmp(tpChksum, "sE4soCnt1bd9lm8d1kPgQ1F") == 0) {
          extern mxArray *sf_c27_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c27_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 28:
      {
        if (strcmp(tpChksum, "sS322wxnyaJ63CVrjv8fKCG") == 0) {
          extern mxArray *sf_c28_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c28_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 29:
      {
        if (strcmp(tpChksum, "sFtAkzL2AdWwhXy2WLCN7yD") == 0) {
          extern mxArray *sf_c29_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c29_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 30:
      {
        if (strcmp(tpChksum, "skqpW6JW0KCrIlnAZg3O7l") == 0) {
          extern mxArray *sf_c30_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c30_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 31:
      {
        if (strcmp(tpChksum, "smqncGsR9dGLO8OaHjgVx9B") == 0) {
          extern mxArray *sf_c31_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c31_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 32:
      {
        if (strcmp(tpChksum, "s0at6DCcmSJgLVujIXfPdQC") == 0) {
          extern mxArray *sf_c32_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c32_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 33:
      {
        if (strcmp(tpChksum, "sOypXggvleWmj7EkAWaJj3") == 0) {
          extern mxArray *sf_c33_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c33_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 34:
      {
        if (strcmp(tpChksum, "sAHxxMlSngeQIR80wwDe5KD") == 0) {
          extern mxArray *sf_c34_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c34_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 35:
      {
        if (strcmp(tpChksum, "sTsjh72hJzecwjHbvzUVB9D") == 0) {
          extern mxArray *sf_c35_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c35_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 36:
      {
        if (strcmp(tpChksum, "sRhfnXfEcZ7fkSSv7RxiMWG") == 0) {
          extern mxArray *sf_c36_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c36_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 37:
      {
        if (strcmp(tpChksum, "smnPohO15W9iUeFEAsA2ZZD") == 0) {
          extern mxArray *sf_c37_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c37_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 38:
      {
        if (strcmp(tpChksum, "se72JU6TSajwLKzItHTIAaD") == 0) {
          extern mxArray *sf_c38_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c38_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 39:
      {
        if (strcmp(tpChksum, "smXzeL2hPetU3YUMB6H2NIH") == 0) {
          extern mxArray *sf_c39_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c39_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 40:
      {
        if (strcmp(tpChksum, "sPexMT4BEXStMfNOISAHjm") == 0) {
          extern mxArray *sf_c40_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c40_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 41:
      {
        if (strcmp(tpChksum, "sGHfh9G0SvAz6JOaQA5kfTE") == 0) {
          extern mxArray *sf_c41_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c41_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 42:
      {
        if (strcmp(tpChksum, "sAnf2TOePe2bHg0RTfTpZTG") == 0) {
          extern mxArray *sf_c42_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c42_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 43:
      {
        if (strcmp(tpChksum, "sA469U5ig9xU47TWD2FRbeB") == 0) {
          extern mxArray *sf_c43_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c43_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 44:
      {
        if (strcmp(tpChksum, "skahAeslfQ8V2PrHBe4vdnC") == 0) {
          extern mxArray *sf_c44_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c44_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 45:
      {
        if (strcmp(tpChksum, "shP3snefhEudx3IclTxgL6C") == 0) {
          extern mxArray *sf_c45_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c45_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 46:
      {
        if (strcmp(tpChksum, "sC3chZvdApc1wf8VTsaf5GE") == 0) {
          extern mxArray *sf_c46_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c46_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 47:
      {
        if (strcmp(tpChksum, "sC27DyzyAYJnqjPhMobuucC") == 0) {
          extern mxArray *sf_c47_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c47_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 48:
      {
        if (strcmp(tpChksum, "sX9UORYCHXL491605PqCw2E") == 0) {
          extern mxArray *sf_c48_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c48_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 49:
      {
        if (strcmp(tpChksum, "snGf14JOpfeZCb9Q8XFlDe") == 0) {
          extern mxArray *sf_c49_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c49_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 50:
      {
        if (strcmp(tpChksum, "sRcRBj09TsVnX7qnqgAqPvB") == 0) {
          extern mxArray *sf_c50_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c50_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 51:
      {
        if (strcmp(tpChksum, "soeDDnmZE2f5o1iKCbraq1B") == 0) {
          extern mxArray *sf_c51_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c51_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 52:
      {
        if (strcmp(tpChksum, "sa3o8CVceFdd8dD4UiTySPE") == 0) {
          extern mxArray *sf_c52_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c52_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 53:
      {
        if (strcmp(tpChksum, "sMPTgGaMdaUyp57T84ipqlG") == 0) {
          extern mxArray *sf_c53_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c53_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 54:
      {
        if (strcmp(tpChksum, "s94qreBl3dZTZkjoqhXHVUH") == 0) {
          extern mxArray *sf_c54_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c54_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 55:
      {
        if (strcmp(tpChksum, "shEYeeQxFpF2ZYq5ZbTLqyE") == 0) {
          extern mxArray *sf_c55_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c55_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 56:
      {
        if (strcmp(tpChksum, "sfSYpwlK9BvUZXcSgSs4PQF") == 0) {
          extern mxArray *sf_c56_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c56_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 57:
      {
        if (strcmp(tpChksum, "sKuSX3Hf1RXVott873utlVE") == 0) {
          extern mxArray *sf_c57_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c57_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 58:
      {
        if (strcmp(tpChksum, "sKP5oYGQl4o88Y54hRg4hGG") == 0) {
          extern mxArray *sf_c58_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c58_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 59:
      {
        if (strcmp(tpChksum, "sxHejwePfiWgKzTVCQvX4WG") == 0) {
          extern mxArray *sf_c59_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c59_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 60:
      {
        if (strcmp(tpChksum, "s10DsHoGkhqbS8gsVxtL7dB") == 0) {
          extern mxArray *sf_c60_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c60_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 61:
      {
        if (strcmp(tpChksum, "si0OV8jAhtZAYMJYioTkm1") == 0) {
          extern mxArray *sf_c61_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c61_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 62:
      {
        if (strcmp(tpChksum, "syFBhw5YabqXJQFUgDfUFXC") == 0) {
          extern mxArray *sf_c62_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c62_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 63:
      {
        if (strcmp(tpChksum, "skEbLILNivzrXyr8sN8NEyB") == 0) {
          extern mxArray *sf_c63_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c63_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 64:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c64_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c64_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 65:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c65_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c65_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 66:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c66_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c66_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 67:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c67_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c67_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 68:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c68_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c68_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 69:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c69_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c69_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 70:
      {
        if (strcmp(tpChksum, "sOMP6iGftHJsWLr4PZf6ew") == 0) {
          extern mxArray *sf_c70_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c70_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 71:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c71_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c71_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 72:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c72_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c72_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 73:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c73_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c73_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 74:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c74_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c74_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 75:
      {
        if (strcmp(tpChksum, "sdC84HeT3twjLFyiUhTD3g") == 0) {
          extern mxArray *sf_c75_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c75_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 76:
      {
        if (strcmp(tpChksum, "sA1eMx5dNgNQn5CivOplOZG") == 0) {
          extern mxArray *sf_c76_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c76_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 77:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c77_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c77_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 78:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c78_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c78_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 79:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c79_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c79_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 80:
      {
        if (strcmp(tpChksum, "sgq7byZggF3AcDDqR8TDrV") == 0) {
          extern mxArray *sf_c80_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c80_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 81:
      {
        if (strcmp(tpChksum, "sfNNPhC24rf8ZaxTKaufDSC") == 0) {
          extern mxArray *sf_c81_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c81_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 82:
      {
        if (strcmp(tpChksum, "sBuJeU6ycG2xjS6nXS46qMF") == 0) {
          extern mxArray *sf_c82_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c82_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 83:
      {
        if (strcmp(tpChksum, "sAiq8kHnEK7kHJVwu2eQcLC") == 0) {
          extern mxArray *sf_c83_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c83_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 84:
      {
        if (strcmp(tpChksum, "sPMBWQDCJ3GHiXXapeU48IF") == 0) {
          extern mxArray *sf_c84_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c84_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 85:
      {
        if (strcmp(tpChksum, "sz9rRm5xsf1N4Lnu0MVyvkF") == 0) {
          extern mxArray *sf_c85_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c85_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 86:
      {
        if (strcmp(tpChksum, "sulK6LPCO3hZvgk6R24jWgB") == 0) {
          extern mxArray *sf_c86_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c86_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 87:
      {
        if (strcmp(tpChksum, "sX1w5sHUaGU9wcmkuTqBGIF") == 0) {
          extern mxArray *sf_c87_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c87_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 88:
      {
        if (strcmp(tpChksum, "ssFVejKTD4Sqy1aRdYI2V6B") == 0) {
          extern mxArray *sf_c88_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c88_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 89:
      {
        if (strcmp(tpChksum, "suE3pNv9A1rbYxu6wIPl2qG") == 0) {
          extern mxArray *sf_c89_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c89_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 90:
      {
        if (strcmp(tpChksum, "sezALcQuNC8uJR933evZMWG") == 0) {
          extern mxArray *sf_c90_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c90_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 91:
      {
        if (strcmp(tpChksum, "sRIC9J7Z5k1b9BhTzg4vtkB") == 0) {
          extern mxArray *sf_c91_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c91_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 92:
      {
        if (strcmp(tpChksum, "sFG4xRKe8y3lw64IbhjtHsF") == 0) {
          extern mxArray *sf_c92_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c92_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 93:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c93_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c93_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 94:
      {
        if (strcmp(tpChksum, "s5xbbXrA93dbEzPXBvoVNdF") == 0) {
          extern mxArray *sf_c94_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c94_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 97:
      {
        if (strcmp(tpChksum, "sWHvstCLlUWsjtKxmu377dH") == 0) {
          extern mxArray *sf_c97_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c97_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 98:
      {
        if (strcmp(tpChksum, "ssHkXpmL88kHrvFgNAR4hsC") == 0) {
          extern mxArray *sf_c98_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c98_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 99:
      {
        if (strcmp(tpChksum, "sJZHRt9gl9d7mT8vIaP2I8F") == 0) {
          extern mxArray *sf_c99_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c99_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 100:
      {
        if (strcmp(tpChksum, "sFleMJdUOA0DIHlOzIgwm8F") == 0) {
          extern mxArray *sf_c100_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c100_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     case 101:
      {
        if (strcmp(tpChksum, "s62iXaiWJTnH3Vd3C9AocFH") == 0) {
          extern mxArray *sf_c101_ECU_baseline_S_third_party_uses_info(void);
          plhs[0] = sf_c101_ECU_baseline_S_third_party_uses_info();
          break;
        }
      }

     default:
      plhs[0] = mxCreateDoubleMatrix(0,0,mxREAL);
    }
  }

  return 1;
}

unsigned int sf_ECU_baseline_S_jit_fallback_info( int nlhs, mxArray * plhs[],
  int nrhs, const mxArray * prhs[] )
{
  char commandName[64];
  char tpChksum[64];
  if (nrhs<3 || !mxIsChar(prhs[0]))
    return 0;

  /* Possible call to get the jit_fallback_info */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  mxGetString(prhs[2], tpChksum,sizeof(tpChksum)/sizeof(char));
  tpChksum[(sizeof(tpChksum)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"get_jit_fallback_info"))
    return 0;

  {
    unsigned int chartFileNumber;
    chartFileNumber = (unsigned int)mxGetScalar(prhs[1]);
    switch (chartFileNumber) {
     case 1:
      {
        if (strcmp(tpChksum, "scc7O7mNFaXSE6BDrhGZo8C") == 0) {
          extern mxArray *sf_c1_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c1_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 2:
      {
        if (strcmp(tpChksum, "sWOoFejNuBo9x79zNHuCrW") == 0) {
          extern mxArray *sf_c2_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c2_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 3:
      {
        if (strcmp(tpChksum, "sjXZoJqAhVMbckM4Zqg7zXG") == 0) {
          extern mxArray *sf_c3_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c3_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 4:
      {
        if (strcmp(tpChksum, "s0EEASDW8MAPK4n9vPUEMy") == 0) {
          extern mxArray *sf_c4_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c4_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 5:
      {
        if (strcmp(tpChksum, "s9ZTcCTqxbCPwh4TRpe0jkD") == 0) {
          extern mxArray *sf_c5_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c5_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 6:
      {
        if (strcmp(tpChksum, "sr7GzKhS2k1Zl1UzxZJ2iwE") == 0) {
          extern mxArray *sf_c6_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c6_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 7:
      {
        if (strcmp(tpChksum, "seApIsITuZYA2gdmX8Gd9k") == 0) {
          extern mxArray *sf_c7_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c7_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 8:
      {
        if (strcmp(tpChksum, "sbRzRJT4uUSRVe2mVOfzqGD") == 0) {
          extern mxArray *sf_c8_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c8_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 9:
      {
        if (strcmp(tpChksum, "ssocF6TIF6Y5byNPbufryE") == 0) {
          extern mxArray *sf_c9_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c9_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 10:
      {
        if (strcmp(tpChksum, "sKwFNRhi1Ud56RhOGsy1EnH") == 0) {
          extern mxArray *sf_c10_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c10_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 11:
      {
        if (strcmp(tpChksum, "sqx7J8pC5NCyUl5OtmKiAhH") == 0) {
          extern mxArray *sf_c11_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c11_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 12:
      {
        if (strcmp(tpChksum, "sGBBM7LgqpcT6o77VAMUvUB") == 0) {
          extern mxArray *sf_c12_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c12_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 13:
      {
        if (strcmp(tpChksum, "so08CSw2onItPH9RdlmxxbH") == 0) {
          extern mxArray *sf_c13_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c13_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 14:
      {
        if (strcmp(tpChksum, "sEqqXiuspbOijWUFspGhPz") == 0) {
          extern mxArray *sf_c14_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c14_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 15:
      {
        if (strcmp(tpChksum, "smGkwVbg6fRP5eHVXHCnGtF") == 0) {
          extern mxArray *sf_c15_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c15_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 16:
      {
        if (strcmp(tpChksum, "siGktTaC9bsuo93k7jXtzOE") == 0) {
          extern mxArray *sf_c16_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c16_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 17:
      {
        if (strcmp(tpChksum, "sNZCrXwgplzDvxSNKCrWvoC") == 0) {
          extern mxArray *sf_c17_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c17_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 18:
      {
        if (strcmp(tpChksum, "s34JZD7LTHZRobC1ABuJiSE") == 0) {
          extern mxArray *sf_c18_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c18_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 19:
      {
        if (strcmp(tpChksum, "srmxL41YPFb6N7nsxBHkmpD") == 0) {
          extern mxArray *sf_c19_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c19_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 20:
      {
        if (strcmp(tpChksum, "sieuwgh5J78KMzvhZGqyXXB") == 0) {
          extern mxArray *sf_c20_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c20_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 21:
      {
        if (strcmp(tpChksum, "szZEiswUM1ApdMy30CRjbRG") == 0) {
          extern mxArray *sf_c21_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c21_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 22:
      {
        if (strcmp(tpChksum, "saQldi2pFNtHi8Egd6AAwhG") == 0) {
          extern mxArray *sf_c22_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c22_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 23:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c23_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c23_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 24:
      {
        if (strcmp(tpChksum, "sZfr1kqVGns5xYd5ikyjIDF") == 0) {
          extern mxArray *sf_c24_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c24_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 25:
      {
        if (strcmp(tpChksum, "sKZllXe3YiqpGalvaWwf3EG") == 0) {
          extern mxArray *sf_c25_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c25_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 26:
      {
        if (strcmp(tpChksum, "sihT3faNxzvAxXPOxCe8g6C") == 0) {
          extern mxArray *sf_c26_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c26_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 27:
      {
        if (strcmp(tpChksum, "sE4soCnt1bd9lm8d1kPgQ1F") == 0) {
          extern mxArray *sf_c27_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c27_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 28:
      {
        if (strcmp(tpChksum, "sS322wxnyaJ63CVrjv8fKCG") == 0) {
          extern mxArray *sf_c28_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c28_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 29:
      {
        if (strcmp(tpChksum, "sFtAkzL2AdWwhXy2WLCN7yD") == 0) {
          extern mxArray *sf_c29_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c29_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 30:
      {
        if (strcmp(tpChksum, "skqpW6JW0KCrIlnAZg3O7l") == 0) {
          extern mxArray *sf_c30_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c30_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 31:
      {
        if (strcmp(tpChksum, "smqncGsR9dGLO8OaHjgVx9B") == 0) {
          extern mxArray *sf_c31_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c31_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 32:
      {
        if (strcmp(tpChksum, "s0at6DCcmSJgLVujIXfPdQC") == 0) {
          extern mxArray *sf_c32_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c32_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 33:
      {
        if (strcmp(tpChksum, "sOypXggvleWmj7EkAWaJj3") == 0) {
          extern mxArray *sf_c33_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c33_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 34:
      {
        if (strcmp(tpChksum, "sAHxxMlSngeQIR80wwDe5KD") == 0) {
          extern mxArray *sf_c34_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c34_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 35:
      {
        if (strcmp(tpChksum, "sTsjh72hJzecwjHbvzUVB9D") == 0) {
          extern mxArray *sf_c35_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c35_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 36:
      {
        if (strcmp(tpChksum, "sRhfnXfEcZ7fkSSv7RxiMWG") == 0) {
          extern mxArray *sf_c36_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c36_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 37:
      {
        if (strcmp(tpChksum, "smnPohO15W9iUeFEAsA2ZZD") == 0) {
          extern mxArray *sf_c37_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c37_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 38:
      {
        if (strcmp(tpChksum, "se72JU6TSajwLKzItHTIAaD") == 0) {
          extern mxArray *sf_c38_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c38_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 39:
      {
        if (strcmp(tpChksum, "smXzeL2hPetU3YUMB6H2NIH") == 0) {
          extern mxArray *sf_c39_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c39_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 40:
      {
        if (strcmp(tpChksum, "sPexMT4BEXStMfNOISAHjm") == 0) {
          extern mxArray *sf_c40_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c40_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 41:
      {
        if (strcmp(tpChksum, "sGHfh9G0SvAz6JOaQA5kfTE") == 0) {
          extern mxArray *sf_c41_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c41_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 42:
      {
        if (strcmp(tpChksum, "sAnf2TOePe2bHg0RTfTpZTG") == 0) {
          extern mxArray *sf_c42_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c42_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 43:
      {
        if (strcmp(tpChksum, "sA469U5ig9xU47TWD2FRbeB") == 0) {
          extern mxArray *sf_c43_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c43_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 44:
      {
        if (strcmp(tpChksum, "skahAeslfQ8V2PrHBe4vdnC") == 0) {
          extern mxArray *sf_c44_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c44_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 45:
      {
        if (strcmp(tpChksum, "shP3snefhEudx3IclTxgL6C") == 0) {
          extern mxArray *sf_c45_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c45_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 46:
      {
        if (strcmp(tpChksum, "sC3chZvdApc1wf8VTsaf5GE") == 0) {
          extern mxArray *sf_c46_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c46_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 47:
      {
        if (strcmp(tpChksum, "sC27DyzyAYJnqjPhMobuucC") == 0) {
          extern mxArray *sf_c47_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c47_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 48:
      {
        if (strcmp(tpChksum, "sX9UORYCHXL491605PqCw2E") == 0) {
          extern mxArray *sf_c48_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c48_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 49:
      {
        if (strcmp(tpChksum, "snGf14JOpfeZCb9Q8XFlDe") == 0) {
          extern mxArray *sf_c49_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c49_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 50:
      {
        if (strcmp(tpChksum, "sRcRBj09TsVnX7qnqgAqPvB") == 0) {
          extern mxArray *sf_c50_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c50_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 51:
      {
        if (strcmp(tpChksum, "soeDDnmZE2f5o1iKCbraq1B") == 0) {
          extern mxArray *sf_c51_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c51_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 52:
      {
        if (strcmp(tpChksum, "sa3o8CVceFdd8dD4UiTySPE") == 0) {
          extern mxArray *sf_c52_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c52_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 53:
      {
        if (strcmp(tpChksum, "sMPTgGaMdaUyp57T84ipqlG") == 0) {
          extern mxArray *sf_c53_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c53_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 54:
      {
        if (strcmp(tpChksum, "s94qreBl3dZTZkjoqhXHVUH") == 0) {
          extern mxArray *sf_c54_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c54_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 55:
      {
        if (strcmp(tpChksum, "shEYeeQxFpF2ZYq5ZbTLqyE") == 0) {
          extern mxArray *sf_c55_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c55_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 56:
      {
        if (strcmp(tpChksum, "sfSYpwlK9BvUZXcSgSs4PQF") == 0) {
          extern mxArray *sf_c56_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c56_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 57:
      {
        if (strcmp(tpChksum, "sKuSX3Hf1RXVott873utlVE") == 0) {
          extern mxArray *sf_c57_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c57_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 58:
      {
        if (strcmp(tpChksum, "sKP5oYGQl4o88Y54hRg4hGG") == 0) {
          extern mxArray *sf_c58_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c58_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 59:
      {
        if (strcmp(tpChksum, "sxHejwePfiWgKzTVCQvX4WG") == 0) {
          extern mxArray *sf_c59_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c59_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 60:
      {
        if (strcmp(tpChksum, "s10DsHoGkhqbS8gsVxtL7dB") == 0) {
          extern mxArray *sf_c60_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c60_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 61:
      {
        if (strcmp(tpChksum, "si0OV8jAhtZAYMJYioTkm1") == 0) {
          extern mxArray *sf_c61_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c61_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 62:
      {
        if (strcmp(tpChksum, "syFBhw5YabqXJQFUgDfUFXC") == 0) {
          extern mxArray *sf_c62_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c62_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 63:
      {
        if (strcmp(tpChksum, "skEbLILNivzrXyr8sN8NEyB") == 0) {
          extern mxArray *sf_c63_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c63_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 64:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c64_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c64_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 65:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c65_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c65_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 66:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c66_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c66_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 67:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c67_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c67_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 68:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c68_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c68_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 69:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c69_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c69_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 70:
      {
        if (strcmp(tpChksum, "sOMP6iGftHJsWLr4PZf6ew") == 0) {
          extern mxArray *sf_c70_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c70_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 71:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c71_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c71_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 72:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c72_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c72_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 73:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c73_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c73_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 74:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c74_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c74_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 75:
      {
        if (strcmp(tpChksum, "sdC84HeT3twjLFyiUhTD3g") == 0) {
          extern mxArray *sf_c75_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c75_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 76:
      {
        if (strcmp(tpChksum, "sA1eMx5dNgNQn5CivOplOZG") == 0) {
          extern mxArray *sf_c76_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c76_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 77:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c77_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c77_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 78:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c78_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c78_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 79:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c79_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c79_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 80:
      {
        if (strcmp(tpChksum, "sgq7byZggF3AcDDqR8TDrV") == 0) {
          extern mxArray *sf_c80_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c80_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 81:
      {
        if (strcmp(tpChksum, "sfNNPhC24rf8ZaxTKaufDSC") == 0) {
          extern mxArray *sf_c81_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c81_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 82:
      {
        if (strcmp(tpChksum, "sBuJeU6ycG2xjS6nXS46qMF") == 0) {
          extern mxArray *sf_c82_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c82_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 83:
      {
        if (strcmp(tpChksum, "sAiq8kHnEK7kHJVwu2eQcLC") == 0) {
          extern mxArray *sf_c83_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c83_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 84:
      {
        if (strcmp(tpChksum, "sPMBWQDCJ3GHiXXapeU48IF") == 0) {
          extern mxArray *sf_c84_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c84_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 85:
      {
        if (strcmp(tpChksum, "sz9rRm5xsf1N4Lnu0MVyvkF") == 0) {
          extern mxArray *sf_c85_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c85_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 86:
      {
        if (strcmp(tpChksum, "sulK6LPCO3hZvgk6R24jWgB") == 0) {
          extern mxArray *sf_c86_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c86_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 87:
      {
        if (strcmp(tpChksum, "sX1w5sHUaGU9wcmkuTqBGIF") == 0) {
          extern mxArray *sf_c87_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c87_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 88:
      {
        if (strcmp(tpChksum, "ssFVejKTD4Sqy1aRdYI2V6B") == 0) {
          extern mxArray *sf_c88_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c88_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 89:
      {
        if (strcmp(tpChksum, "suE3pNv9A1rbYxu6wIPl2qG") == 0) {
          extern mxArray *sf_c89_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c89_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 90:
      {
        if (strcmp(tpChksum, "sezALcQuNC8uJR933evZMWG") == 0) {
          extern mxArray *sf_c90_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c90_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 91:
      {
        if (strcmp(tpChksum, "sRIC9J7Z5k1b9BhTzg4vtkB") == 0) {
          extern mxArray *sf_c91_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c91_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 92:
      {
        if (strcmp(tpChksum, "sFG4xRKe8y3lw64IbhjtHsF") == 0) {
          extern mxArray *sf_c92_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c92_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 93:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c93_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c93_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 94:
      {
        if (strcmp(tpChksum, "s5xbbXrA93dbEzPXBvoVNdF") == 0) {
          extern mxArray *sf_c94_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c94_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 97:
      {
        if (strcmp(tpChksum, "sWHvstCLlUWsjtKxmu377dH") == 0) {
          extern mxArray *sf_c97_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c97_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 98:
      {
        if (strcmp(tpChksum, "ssHkXpmL88kHrvFgNAR4hsC") == 0) {
          extern mxArray *sf_c98_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c98_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 99:
      {
        if (strcmp(tpChksum, "sJZHRt9gl9d7mT8vIaP2I8F") == 0) {
          extern mxArray *sf_c99_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c99_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 100:
      {
        if (strcmp(tpChksum, "sFleMJdUOA0DIHlOzIgwm8F") == 0) {
          extern mxArray *sf_c100_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c100_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     case 101:
      {
        if (strcmp(tpChksum, "s62iXaiWJTnH3Vd3C9AocFH") == 0) {
          extern mxArray *sf_c101_ECU_baseline_S_jit_fallback_info(void);
          plhs[0] = sf_c101_ECU_baseline_S_jit_fallback_info();
          break;
        }
      }

     default:
      plhs[0] = mxCreateDoubleMatrix(0,0,mxREAL);
    }
  }

  return 1;
}

unsigned int sf_ECU_baseline_S_get_post_codegen_info( int nlhs, mxArray * plhs[],
  int nrhs, const mxArray * prhs[] )
{
  char commandName[64];
  char tpChksum[64];
  if (nrhs<3 || !mxIsChar(prhs[0]))
    return 0;

  /* Possible call to get_post_codegen_info */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  mxGetString(prhs[2], tpChksum,sizeof(tpChksum)/sizeof(char));
  tpChksum[(sizeof(tpChksum)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"get_post_codegen_info"))
    return 0;

  {
    unsigned int chartFileNumber;
    chartFileNumber = (unsigned int)mxGetScalar(prhs[1]);
    switch (chartFileNumber) {
     case 1:
      {
        if (strcmp(tpChksum, "scc7O7mNFaXSE6BDrhGZo8C") == 0) {
          const char *sf_c1_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c1_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 2:
      {
        if (strcmp(tpChksum, "sWOoFejNuBo9x79zNHuCrW") == 0) {
          const char *sf_c2_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c2_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 3:
      {
        if (strcmp(tpChksum, "sjXZoJqAhVMbckM4Zqg7zXG") == 0) {
          const char *sf_c3_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c3_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 4:
      {
        if (strcmp(tpChksum, "s0EEASDW8MAPK4n9vPUEMy") == 0) {
          const char *sf_c4_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c4_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 5:
      {
        if (strcmp(tpChksum, "s9ZTcCTqxbCPwh4TRpe0jkD") == 0) {
          const char *sf_c5_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c5_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 6:
      {
        if (strcmp(tpChksum, "sr7GzKhS2k1Zl1UzxZJ2iwE") == 0) {
          const char *sf_c6_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c6_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 7:
      {
        if (strcmp(tpChksum, "seApIsITuZYA2gdmX8Gd9k") == 0) {
          const char *sf_c7_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c7_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 8:
      {
        if (strcmp(tpChksum, "sbRzRJT4uUSRVe2mVOfzqGD") == 0) {
          const char *sf_c8_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c8_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 9:
      {
        if (strcmp(tpChksum, "ssocF6TIF6Y5byNPbufryE") == 0) {
          const char *sf_c9_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c9_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 10:
      {
        if (strcmp(tpChksum, "sKwFNRhi1Ud56RhOGsy1EnH") == 0) {
          const char *sf_c10_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c10_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 11:
      {
        if (strcmp(tpChksum, "sqx7J8pC5NCyUl5OtmKiAhH") == 0) {
          const char *sf_c11_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c11_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 12:
      {
        if (strcmp(tpChksum, "sGBBM7LgqpcT6o77VAMUvUB") == 0) {
          const char *sf_c12_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c12_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 13:
      {
        if (strcmp(tpChksum, "so08CSw2onItPH9RdlmxxbH") == 0) {
          const char *sf_c13_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c13_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 14:
      {
        if (strcmp(tpChksum, "sEqqXiuspbOijWUFspGhPz") == 0) {
          const char *sf_c14_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c14_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 15:
      {
        if (strcmp(tpChksum, "smGkwVbg6fRP5eHVXHCnGtF") == 0) {
          const char *sf_c15_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c15_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 16:
      {
        if (strcmp(tpChksum, "siGktTaC9bsuo93k7jXtzOE") == 0) {
          const char *sf_c16_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c16_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 17:
      {
        if (strcmp(tpChksum, "sNZCrXwgplzDvxSNKCrWvoC") == 0) {
          const char *sf_c17_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c17_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 18:
      {
        if (strcmp(tpChksum, "s34JZD7LTHZRobC1ABuJiSE") == 0) {
          const char *sf_c18_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c18_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 19:
      {
        if (strcmp(tpChksum, "srmxL41YPFb6N7nsxBHkmpD") == 0) {
          const char *sf_c19_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c19_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 20:
      {
        if (strcmp(tpChksum, "sieuwgh5J78KMzvhZGqyXXB") == 0) {
          const char *sf_c20_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c20_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 21:
      {
        if (strcmp(tpChksum, "szZEiswUM1ApdMy30CRjbRG") == 0) {
          const char *sf_c21_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c21_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 22:
      {
        if (strcmp(tpChksum, "saQldi2pFNtHi8Egd6AAwhG") == 0) {
          const char *sf_c22_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c22_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 23:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          const char *sf_c23_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c23_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 24:
      {
        if (strcmp(tpChksum, "sZfr1kqVGns5xYd5ikyjIDF") == 0) {
          const char *sf_c24_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c24_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 25:
      {
        if (strcmp(tpChksum, "sKZllXe3YiqpGalvaWwf3EG") == 0) {
          const char *sf_c25_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c25_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 26:
      {
        if (strcmp(tpChksum, "sihT3faNxzvAxXPOxCe8g6C") == 0) {
          const char *sf_c26_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c26_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 27:
      {
        if (strcmp(tpChksum, "sE4soCnt1bd9lm8d1kPgQ1F") == 0) {
          const char *sf_c27_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c27_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 28:
      {
        if (strcmp(tpChksum, "sS322wxnyaJ63CVrjv8fKCG") == 0) {
          const char *sf_c28_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c28_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 29:
      {
        if (strcmp(tpChksum, "sFtAkzL2AdWwhXy2WLCN7yD") == 0) {
          const char *sf_c29_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c29_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 30:
      {
        if (strcmp(tpChksum, "skqpW6JW0KCrIlnAZg3O7l") == 0) {
          const char *sf_c30_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c30_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 31:
      {
        if (strcmp(tpChksum, "smqncGsR9dGLO8OaHjgVx9B") == 0) {
          const char *sf_c31_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c31_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 32:
      {
        if (strcmp(tpChksum, "s0at6DCcmSJgLVujIXfPdQC") == 0) {
          const char *sf_c32_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c32_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 33:
      {
        if (strcmp(tpChksum, "sOypXggvleWmj7EkAWaJj3") == 0) {
          const char *sf_c33_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c33_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 34:
      {
        if (strcmp(tpChksum, "sAHxxMlSngeQIR80wwDe5KD") == 0) {
          const char *sf_c34_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c34_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 35:
      {
        if (strcmp(tpChksum, "sTsjh72hJzecwjHbvzUVB9D") == 0) {
          const char *sf_c35_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c35_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 36:
      {
        if (strcmp(tpChksum, "sRhfnXfEcZ7fkSSv7RxiMWG") == 0) {
          const char *sf_c36_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c36_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 37:
      {
        if (strcmp(tpChksum, "smnPohO15W9iUeFEAsA2ZZD") == 0) {
          const char *sf_c37_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c37_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 38:
      {
        if (strcmp(tpChksum, "se72JU6TSajwLKzItHTIAaD") == 0) {
          const char *sf_c38_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c38_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 39:
      {
        if (strcmp(tpChksum, "smXzeL2hPetU3YUMB6H2NIH") == 0) {
          const char *sf_c39_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c39_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 40:
      {
        if (strcmp(tpChksum, "sPexMT4BEXStMfNOISAHjm") == 0) {
          const char *sf_c40_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c40_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 41:
      {
        if (strcmp(tpChksum, "sGHfh9G0SvAz6JOaQA5kfTE") == 0) {
          const char *sf_c41_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c41_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 42:
      {
        if (strcmp(tpChksum, "sAnf2TOePe2bHg0RTfTpZTG") == 0) {
          const char *sf_c42_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c42_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 43:
      {
        if (strcmp(tpChksum, "sA469U5ig9xU47TWD2FRbeB") == 0) {
          const char *sf_c43_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c43_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 44:
      {
        if (strcmp(tpChksum, "skahAeslfQ8V2PrHBe4vdnC") == 0) {
          const char *sf_c44_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c44_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 45:
      {
        if (strcmp(tpChksum, "shP3snefhEudx3IclTxgL6C") == 0) {
          const char *sf_c45_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c45_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 46:
      {
        if (strcmp(tpChksum, "sC3chZvdApc1wf8VTsaf5GE") == 0) {
          const char *sf_c46_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c46_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 47:
      {
        if (strcmp(tpChksum, "sC27DyzyAYJnqjPhMobuucC") == 0) {
          const char *sf_c47_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c47_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 48:
      {
        if (strcmp(tpChksum, "sX9UORYCHXL491605PqCw2E") == 0) {
          const char *sf_c48_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c48_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 49:
      {
        if (strcmp(tpChksum, "snGf14JOpfeZCb9Q8XFlDe") == 0) {
          const char *sf_c49_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c49_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 50:
      {
        if (strcmp(tpChksum, "sRcRBj09TsVnX7qnqgAqPvB") == 0) {
          const char *sf_c50_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c50_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 51:
      {
        if (strcmp(tpChksum, "soeDDnmZE2f5o1iKCbraq1B") == 0) {
          const char *sf_c51_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c51_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 52:
      {
        if (strcmp(tpChksum, "sa3o8CVceFdd8dD4UiTySPE") == 0) {
          const char *sf_c52_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c52_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 53:
      {
        if (strcmp(tpChksum, "sMPTgGaMdaUyp57T84ipqlG") == 0) {
          const char *sf_c53_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c53_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 54:
      {
        if (strcmp(tpChksum, "s94qreBl3dZTZkjoqhXHVUH") == 0) {
          const char *sf_c54_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c54_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 55:
      {
        if (strcmp(tpChksum, "shEYeeQxFpF2ZYq5ZbTLqyE") == 0) {
          const char *sf_c55_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c55_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 56:
      {
        if (strcmp(tpChksum, "sfSYpwlK9BvUZXcSgSs4PQF") == 0) {
          const char *sf_c56_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c56_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 57:
      {
        if (strcmp(tpChksum, "sKuSX3Hf1RXVott873utlVE") == 0) {
          const char *sf_c57_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c57_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 58:
      {
        if (strcmp(tpChksum, "sKP5oYGQl4o88Y54hRg4hGG") == 0) {
          const char *sf_c58_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c58_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 59:
      {
        if (strcmp(tpChksum, "sxHejwePfiWgKzTVCQvX4WG") == 0) {
          const char *sf_c59_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c59_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 60:
      {
        if (strcmp(tpChksum, "s10DsHoGkhqbS8gsVxtL7dB") == 0) {
          const char *sf_c60_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c60_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 61:
      {
        if (strcmp(tpChksum, "si0OV8jAhtZAYMJYioTkm1") == 0) {
          const char *sf_c61_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c61_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 62:
      {
        if (strcmp(tpChksum, "syFBhw5YabqXJQFUgDfUFXC") == 0) {
          const char *sf_c62_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c62_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 63:
      {
        if (strcmp(tpChksum, "skEbLILNivzrXyr8sN8NEyB") == 0) {
          const char *sf_c63_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c63_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 64:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c64_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c64_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 65:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c65_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c65_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 66:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c66_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c66_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 67:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c67_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c67_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 68:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c68_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c68_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 69:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c69_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c69_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 70:
      {
        if (strcmp(tpChksum, "sOMP6iGftHJsWLr4PZf6ew") == 0) {
          const char *sf_c70_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c70_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 71:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          const char *sf_c71_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c71_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 72:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          const char *sf_c72_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c72_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 73:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          const char *sf_c73_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c73_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 74:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          const char *sf_c74_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c74_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 75:
      {
        if (strcmp(tpChksum, "sdC84HeT3twjLFyiUhTD3g") == 0) {
          const char *sf_c75_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c75_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 76:
      {
        if (strcmp(tpChksum, "sA1eMx5dNgNQn5CivOplOZG") == 0) {
          const char *sf_c76_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c76_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 77:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          const char *sf_c77_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c77_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 78:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          const char *sf_c78_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c78_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 79:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          const char *sf_c79_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c79_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 80:
      {
        if (strcmp(tpChksum, "sgq7byZggF3AcDDqR8TDrV") == 0) {
          const char *sf_c80_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c80_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 81:
      {
        if (strcmp(tpChksum, "sfNNPhC24rf8ZaxTKaufDSC") == 0) {
          const char *sf_c81_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c81_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 82:
      {
        if (strcmp(tpChksum, "sBuJeU6ycG2xjS6nXS46qMF") == 0) {
          const char *sf_c82_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c82_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 83:
      {
        if (strcmp(tpChksum, "sAiq8kHnEK7kHJVwu2eQcLC") == 0) {
          const char *sf_c83_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c83_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 84:
      {
        if (strcmp(tpChksum, "sPMBWQDCJ3GHiXXapeU48IF") == 0) {
          const char *sf_c84_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c84_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 85:
      {
        if (strcmp(tpChksum, "sz9rRm5xsf1N4Lnu0MVyvkF") == 0) {
          const char *sf_c85_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c85_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 86:
      {
        if (strcmp(tpChksum, "sulK6LPCO3hZvgk6R24jWgB") == 0) {
          const char *sf_c86_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c86_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 87:
      {
        if (strcmp(tpChksum, "sX1w5sHUaGU9wcmkuTqBGIF") == 0) {
          const char *sf_c87_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c87_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 88:
      {
        if (strcmp(tpChksum, "ssFVejKTD4Sqy1aRdYI2V6B") == 0) {
          const char *sf_c88_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c88_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 89:
      {
        if (strcmp(tpChksum, "suE3pNv9A1rbYxu6wIPl2qG") == 0) {
          const char *sf_c89_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c89_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 90:
      {
        if (strcmp(tpChksum, "sezALcQuNC8uJR933evZMWG") == 0) {
          const char *sf_c90_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c90_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 91:
      {
        if (strcmp(tpChksum, "sRIC9J7Z5k1b9BhTzg4vtkB") == 0) {
          const char *sf_c91_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c91_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 92:
      {
        if (strcmp(tpChksum, "sFG4xRKe8y3lw64IbhjtHsF") == 0) {
          const char *sf_c92_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c92_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 93:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          const char *sf_c93_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c93_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 94:
      {
        if (strcmp(tpChksum, "s5xbbXrA93dbEzPXBvoVNdF") == 0) {
          const char *sf_c94_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c94_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 97:
      {
        if (strcmp(tpChksum, "sWHvstCLlUWsjtKxmu377dH") == 0) {
          const char *sf_c97_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c97_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 98:
      {
        if (strcmp(tpChksum, "ssHkXpmL88kHrvFgNAR4hsC") == 0) {
          const char *sf_c98_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c98_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 99:
      {
        if (strcmp(tpChksum, "sJZHRt9gl9d7mT8vIaP2I8F") == 0) {
          const char *sf_c99_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c99_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 100:
      {
        if (strcmp(tpChksum, "sFleMJdUOA0DIHlOzIgwm8F") == 0) {
          const char *sf_c100_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c100_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     case 101:
      {
        if (strcmp(tpChksum, "s62iXaiWJTnH3Vd3C9AocFH") == 0) {
          const char *sf_c101_ECU_baseline_S_get_post_codegen_info(void);
          const char* encoded_post_codegen_info =
            sf_c101_ECU_baseline_S_get_post_codegen_info();
          plhs[0] = sf_mex_decode(encoded_post_codegen_info);
          break;
        }
      }

     default:
      plhs[0] = mxCreateDoubleMatrix(0,0,mxREAL);
    }
  }

  return 1;
}

unsigned int sf_ECU_baseline_S_updateBuildInfo_args_info( int nlhs, mxArray *
  plhs[], int nrhs, const mxArray * prhs[] )
{
  char commandName[64];
  char tpChksum[64];
  if (nrhs<3 || !mxIsChar(prhs[0]))
    return 0;

  /* Possible call to get the updateBuildInfo_args_info */
  mxGetString(prhs[0], commandName,sizeof(commandName)/sizeof(char));
  commandName[(sizeof(commandName)/sizeof(char)-1)] = '\0';
  mxGetString(prhs[2], tpChksum,sizeof(tpChksum)/sizeof(char));
  tpChksum[(sizeof(tpChksum)/sizeof(char)-1)] = '\0';
  if (strcmp(commandName,"get_updateBuildInfo_args_info"))
    return 0;

  {
    unsigned int chartFileNumber;
    chartFileNumber = (unsigned int)mxGetScalar(prhs[1]);
    switch (chartFileNumber) {
     case 1:
      {
        if (strcmp(tpChksum, "scc7O7mNFaXSE6BDrhGZo8C") == 0) {
          extern mxArray *sf_c1_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c1_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 2:
      {
        if (strcmp(tpChksum, "sWOoFejNuBo9x79zNHuCrW") == 0) {
          extern mxArray *sf_c2_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c2_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 3:
      {
        if (strcmp(tpChksum, "sjXZoJqAhVMbckM4Zqg7zXG") == 0) {
          extern mxArray *sf_c3_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c3_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 4:
      {
        if (strcmp(tpChksum, "s0EEASDW8MAPK4n9vPUEMy") == 0) {
          extern mxArray *sf_c4_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c4_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 5:
      {
        if (strcmp(tpChksum, "s9ZTcCTqxbCPwh4TRpe0jkD") == 0) {
          extern mxArray *sf_c5_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c5_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 6:
      {
        if (strcmp(tpChksum, "sr7GzKhS2k1Zl1UzxZJ2iwE") == 0) {
          extern mxArray *sf_c6_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c6_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 7:
      {
        if (strcmp(tpChksum, "seApIsITuZYA2gdmX8Gd9k") == 0) {
          extern mxArray *sf_c7_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c7_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 8:
      {
        if (strcmp(tpChksum, "sbRzRJT4uUSRVe2mVOfzqGD") == 0) {
          extern mxArray *sf_c8_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c8_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 9:
      {
        if (strcmp(tpChksum, "ssocF6TIF6Y5byNPbufryE") == 0) {
          extern mxArray *sf_c9_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c9_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 10:
      {
        if (strcmp(tpChksum, "sKwFNRhi1Ud56RhOGsy1EnH") == 0) {
          extern mxArray *sf_c10_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c10_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 11:
      {
        if (strcmp(tpChksum, "sqx7J8pC5NCyUl5OtmKiAhH") == 0) {
          extern mxArray *sf_c11_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c11_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 12:
      {
        if (strcmp(tpChksum, "sGBBM7LgqpcT6o77VAMUvUB") == 0) {
          extern mxArray *sf_c12_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c12_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 13:
      {
        if (strcmp(tpChksum, "so08CSw2onItPH9RdlmxxbH") == 0) {
          extern mxArray *sf_c13_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c13_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 14:
      {
        if (strcmp(tpChksum, "sEqqXiuspbOijWUFspGhPz") == 0) {
          extern mxArray *sf_c14_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c14_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 15:
      {
        if (strcmp(tpChksum, "smGkwVbg6fRP5eHVXHCnGtF") == 0) {
          extern mxArray *sf_c15_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c15_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 16:
      {
        if (strcmp(tpChksum, "siGktTaC9bsuo93k7jXtzOE") == 0) {
          extern mxArray *sf_c16_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c16_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 17:
      {
        if (strcmp(tpChksum, "sNZCrXwgplzDvxSNKCrWvoC") == 0) {
          extern mxArray *sf_c17_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c17_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 18:
      {
        if (strcmp(tpChksum, "s34JZD7LTHZRobC1ABuJiSE") == 0) {
          extern mxArray *sf_c18_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c18_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 19:
      {
        if (strcmp(tpChksum, "srmxL41YPFb6N7nsxBHkmpD") == 0) {
          extern mxArray *sf_c19_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c19_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 20:
      {
        if (strcmp(tpChksum, "sieuwgh5J78KMzvhZGqyXXB") == 0) {
          extern mxArray *sf_c20_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c20_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 21:
      {
        if (strcmp(tpChksum, "szZEiswUM1ApdMy30CRjbRG") == 0) {
          extern mxArray *sf_c21_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c21_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 22:
      {
        if (strcmp(tpChksum, "saQldi2pFNtHi8Egd6AAwhG") == 0) {
          extern mxArray *sf_c22_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c22_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 23:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c23_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c23_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 24:
      {
        if (strcmp(tpChksum, "sZfr1kqVGns5xYd5ikyjIDF") == 0) {
          extern mxArray *sf_c24_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c24_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 25:
      {
        if (strcmp(tpChksum, "sKZllXe3YiqpGalvaWwf3EG") == 0) {
          extern mxArray *sf_c25_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c25_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 26:
      {
        if (strcmp(tpChksum, "sihT3faNxzvAxXPOxCe8g6C") == 0) {
          extern mxArray *sf_c26_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c26_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 27:
      {
        if (strcmp(tpChksum, "sE4soCnt1bd9lm8d1kPgQ1F") == 0) {
          extern mxArray *sf_c27_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c27_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 28:
      {
        if (strcmp(tpChksum, "sS322wxnyaJ63CVrjv8fKCG") == 0) {
          extern mxArray *sf_c28_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c28_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 29:
      {
        if (strcmp(tpChksum, "sFtAkzL2AdWwhXy2WLCN7yD") == 0) {
          extern mxArray *sf_c29_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c29_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 30:
      {
        if (strcmp(tpChksum, "skqpW6JW0KCrIlnAZg3O7l") == 0) {
          extern mxArray *sf_c30_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c30_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 31:
      {
        if (strcmp(tpChksum, "smqncGsR9dGLO8OaHjgVx9B") == 0) {
          extern mxArray *sf_c31_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c31_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 32:
      {
        if (strcmp(tpChksum, "s0at6DCcmSJgLVujIXfPdQC") == 0) {
          extern mxArray *sf_c32_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c32_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 33:
      {
        if (strcmp(tpChksum, "sOypXggvleWmj7EkAWaJj3") == 0) {
          extern mxArray *sf_c33_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c33_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 34:
      {
        if (strcmp(tpChksum, "sAHxxMlSngeQIR80wwDe5KD") == 0) {
          extern mxArray *sf_c34_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c34_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 35:
      {
        if (strcmp(tpChksum, "sTsjh72hJzecwjHbvzUVB9D") == 0) {
          extern mxArray *sf_c35_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c35_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 36:
      {
        if (strcmp(tpChksum, "sRhfnXfEcZ7fkSSv7RxiMWG") == 0) {
          extern mxArray *sf_c36_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c36_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 37:
      {
        if (strcmp(tpChksum, "smnPohO15W9iUeFEAsA2ZZD") == 0) {
          extern mxArray *sf_c37_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c37_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 38:
      {
        if (strcmp(tpChksum, "se72JU6TSajwLKzItHTIAaD") == 0) {
          extern mxArray *sf_c38_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c38_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 39:
      {
        if (strcmp(tpChksum, "smXzeL2hPetU3YUMB6H2NIH") == 0) {
          extern mxArray *sf_c39_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c39_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 40:
      {
        if (strcmp(tpChksum, "sPexMT4BEXStMfNOISAHjm") == 0) {
          extern mxArray *sf_c40_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c40_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 41:
      {
        if (strcmp(tpChksum, "sGHfh9G0SvAz6JOaQA5kfTE") == 0) {
          extern mxArray *sf_c41_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c41_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 42:
      {
        if (strcmp(tpChksum, "sAnf2TOePe2bHg0RTfTpZTG") == 0) {
          extern mxArray *sf_c42_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c42_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 43:
      {
        if (strcmp(tpChksum, "sA469U5ig9xU47TWD2FRbeB") == 0) {
          extern mxArray *sf_c43_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c43_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 44:
      {
        if (strcmp(tpChksum, "skahAeslfQ8V2PrHBe4vdnC") == 0) {
          extern mxArray *sf_c44_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c44_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 45:
      {
        if (strcmp(tpChksum, "shP3snefhEudx3IclTxgL6C") == 0) {
          extern mxArray *sf_c45_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c45_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 46:
      {
        if (strcmp(tpChksum, "sC3chZvdApc1wf8VTsaf5GE") == 0) {
          extern mxArray *sf_c46_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c46_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 47:
      {
        if (strcmp(tpChksum, "sC27DyzyAYJnqjPhMobuucC") == 0) {
          extern mxArray *sf_c47_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c47_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 48:
      {
        if (strcmp(tpChksum, "sX9UORYCHXL491605PqCw2E") == 0) {
          extern mxArray *sf_c48_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c48_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 49:
      {
        if (strcmp(tpChksum, "snGf14JOpfeZCb9Q8XFlDe") == 0) {
          extern mxArray *sf_c49_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c49_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 50:
      {
        if (strcmp(tpChksum, "sRcRBj09TsVnX7qnqgAqPvB") == 0) {
          extern mxArray *sf_c50_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c50_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 51:
      {
        if (strcmp(tpChksum, "soeDDnmZE2f5o1iKCbraq1B") == 0) {
          extern mxArray *sf_c51_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c51_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 52:
      {
        if (strcmp(tpChksum, "sa3o8CVceFdd8dD4UiTySPE") == 0) {
          extern mxArray *sf_c52_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c52_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 53:
      {
        if (strcmp(tpChksum, "sMPTgGaMdaUyp57T84ipqlG") == 0) {
          extern mxArray *sf_c53_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c53_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 54:
      {
        if (strcmp(tpChksum, "s94qreBl3dZTZkjoqhXHVUH") == 0) {
          extern mxArray *sf_c54_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c54_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 55:
      {
        if (strcmp(tpChksum, "shEYeeQxFpF2ZYq5ZbTLqyE") == 0) {
          extern mxArray *sf_c55_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c55_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 56:
      {
        if (strcmp(tpChksum, "sfSYpwlK9BvUZXcSgSs4PQF") == 0) {
          extern mxArray *sf_c56_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c56_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 57:
      {
        if (strcmp(tpChksum, "sKuSX3Hf1RXVott873utlVE") == 0) {
          extern mxArray *sf_c57_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c57_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 58:
      {
        if (strcmp(tpChksum, "sKP5oYGQl4o88Y54hRg4hGG") == 0) {
          extern mxArray *sf_c58_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c58_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 59:
      {
        if (strcmp(tpChksum, "sxHejwePfiWgKzTVCQvX4WG") == 0) {
          extern mxArray *sf_c59_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c59_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 60:
      {
        if (strcmp(tpChksum, "s10DsHoGkhqbS8gsVxtL7dB") == 0) {
          extern mxArray *sf_c60_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c60_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 61:
      {
        if (strcmp(tpChksum, "si0OV8jAhtZAYMJYioTkm1") == 0) {
          extern mxArray *sf_c61_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c61_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 62:
      {
        if (strcmp(tpChksum, "syFBhw5YabqXJQFUgDfUFXC") == 0) {
          extern mxArray *sf_c62_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c62_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 63:
      {
        if (strcmp(tpChksum, "skEbLILNivzrXyr8sN8NEyB") == 0) {
          extern mxArray *sf_c63_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c63_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 64:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c64_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c64_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 65:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c65_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c65_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 66:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c66_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c66_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 67:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c67_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c67_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 68:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c68_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c68_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 69:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c69_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c69_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 70:
      {
        if (strcmp(tpChksum, "sOMP6iGftHJsWLr4PZf6ew") == 0) {
          extern mxArray *sf_c70_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c70_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 71:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c71_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c71_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 72:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c72_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c72_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 73:
      {
        if (strcmp(tpChksum, "smFIY4jqcZveouKeOtXDtI") == 0) {
          extern mxArray *sf_c73_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c73_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 74:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c74_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c74_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 75:
      {
        if (strcmp(tpChksum, "sdC84HeT3twjLFyiUhTD3g") == 0) {
          extern mxArray *sf_c75_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c75_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 76:
      {
        if (strcmp(tpChksum, "sA1eMx5dNgNQn5CivOplOZG") == 0) {
          extern mxArray *sf_c76_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c76_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 77:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c77_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c77_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 78:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c78_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c78_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 79:
      {
        if (strcmp(tpChksum, "sDAqFzEd0z9RO3qWmA0mZwD") == 0) {
          extern mxArray *sf_c79_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c79_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 80:
      {
        if (strcmp(tpChksum, "sgq7byZggF3AcDDqR8TDrV") == 0) {
          extern mxArray *sf_c80_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c80_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 81:
      {
        if (strcmp(tpChksum, "sfNNPhC24rf8ZaxTKaufDSC") == 0) {
          extern mxArray *sf_c81_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c81_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 82:
      {
        if (strcmp(tpChksum, "sBuJeU6ycG2xjS6nXS46qMF") == 0) {
          extern mxArray *sf_c82_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c82_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 83:
      {
        if (strcmp(tpChksum, "sAiq8kHnEK7kHJVwu2eQcLC") == 0) {
          extern mxArray *sf_c83_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c83_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 84:
      {
        if (strcmp(tpChksum, "sPMBWQDCJ3GHiXXapeU48IF") == 0) {
          extern mxArray *sf_c84_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c84_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 85:
      {
        if (strcmp(tpChksum, "sz9rRm5xsf1N4Lnu0MVyvkF") == 0) {
          extern mxArray *sf_c85_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c85_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 86:
      {
        if (strcmp(tpChksum, "sulK6LPCO3hZvgk6R24jWgB") == 0) {
          extern mxArray *sf_c86_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c86_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 87:
      {
        if (strcmp(tpChksum, "sX1w5sHUaGU9wcmkuTqBGIF") == 0) {
          extern mxArray *sf_c87_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c87_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 88:
      {
        if (strcmp(tpChksum, "ssFVejKTD4Sqy1aRdYI2V6B") == 0) {
          extern mxArray *sf_c88_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c88_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 89:
      {
        if (strcmp(tpChksum, "suE3pNv9A1rbYxu6wIPl2qG") == 0) {
          extern mxArray *sf_c89_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c89_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 90:
      {
        if (strcmp(tpChksum, "sezALcQuNC8uJR933evZMWG") == 0) {
          extern mxArray *sf_c90_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c90_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 91:
      {
        if (strcmp(tpChksum, "sRIC9J7Z5k1b9BhTzg4vtkB") == 0) {
          extern mxArray *sf_c91_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c91_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 92:
      {
        if (strcmp(tpChksum, "sFG4xRKe8y3lw64IbhjtHsF") == 0) {
          extern mxArray *sf_c92_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c92_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 93:
      {
        if (strcmp(tpChksum, "sJR3XQtWp1dAeG3P6UXLmhF") == 0) {
          extern mxArray *sf_c93_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c93_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 94:
      {
        if (strcmp(tpChksum, "s5xbbXrA93dbEzPXBvoVNdF") == 0) {
          extern mxArray *sf_c94_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c94_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 97:
      {
        if (strcmp(tpChksum, "sWHvstCLlUWsjtKxmu377dH") == 0) {
          extern mxArray *sf_c97_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c97_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 98:
      {
        if (strcmp(tpChksum, "ssHkXpmL88kHrvFgNAR4hsC") == 0) {
          extern mxArray *sf_c98_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c98_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 99:
      {
        if (strcmp(tpChksum, "sJZHRt9gl9d7mT8vIaP2I8F") == 0) {
          extern mxArray *sf_c99_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c99_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 100:
      {
        if (strcmp(tpChksum, "sFleMJdUOA0DIHlOzIgwm8F") == 0) {
          extern mxArray *sf_c100_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c100_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     case 101:
      {
        if (strcmp(tpChksum, "s62iXaiWJTnH3Vd3C9AocFH") == 0) {
          extern mxArray *sf_c101_ECU_baseline_S_updateBuildInfo_args_info(void);
          plhs[0] = sf_c101_ECU_baseline_S_updateBuildInfo_args_info();
          break;
        }
      }

     default:
      plhs[0] = mxCreateDoubleMatrix(0,0,mxREAL);
    }
  }

  return 1;
}

void ECU_baseline_S_register_exported_symbols(SimStruct* S)
{
}

static mxArray* sRtwOptimizationInfoStruct= NULL;
typedef struct SfOptimizationInfoFlagsTag {
  boolean_T isRtwGen;
  boolean_T isModelRef;
  boolean_T isExternal;
} SfOptimizationInfoFlags;

static SfOptimizationInfoFlags sOptimizationInfoFlags;
void unload_ECU_baseline_S_optimization_info(void);
mxArray* load_ECU_baseline_S_optimization_info(boolean_T isRtwGen, boolean_T
  isModelRef, boolean_T isExternal)
{
  if (sOptimizationInfoFlags.isRtwGen != isRtwGen ||
      sOptimizationInfoFlags.isModelRef != isModelRef ||
      sOptimizationInfoFlags.isExternal != isExternal) {
    unload_ECU_baseline_S_optimization_info();
  }

  sOptimizationInfoFlags.isRtwGen = isRtwGen;
  sOptimizationInfoFlags.isModelRef = isModelRef;
  sOptimizationInfoFlags.isExternal = isExternal;
  if (sRtwOptimizationInfoStruct==NULL) {
    sRtwOptimizationInfoStruct = sf_load_rtw_optimization_info("ECU_baseline_S",
      "ECU_baseline_S");
    mexMakeArrayPersistent(sRtwOptimizationInfoStruct);
  }

  return(sRtwOptimizationInfoStruct);
}

void unload_ECU_baseline_S_optimization_info(void)
{
  if (sRtwOptimizationInfoStruct!=NULL) {
    mxDestroyArray(sRtwOptimizationInfoStruct);
    sRtwOptimizationInfoStruct = NULL;
  }
}

/********************************************************************
 * COPYRIGHT -- B&R Industrial Automation GmbH
 ********************************************************************
 * Program: ECU_baseline_S
 * File: ECU_baseline_S_private.h
 * Author: HHI
 * Last modified by: hangs
 * Created: Fri Mar 18 20:15:25 2016
 * Last modified: Tue Jul 21 14:21:45 2026
 * Model Version: 9.1022
 * Description:
 * modified Comment: 2020-07-18
   1, LDO[DO_SD_LAMP_ACP]는 SD_LAMP_CTRL의 기능만 남기고 다 지움(중복)
   (1) stop/sd/esd 와 sb의 있는 것 지움
   2020-07-20
   (2) Gas stop & sd 수정 및 추가
   (3) FSM 모드 alarm/gas trip 추가
 ********************************************************************
 * Header for program ECU_baseline_S
 ********************************************************************
 * Generated with B&R Automation Studio Target for Simulink V6.9.1
 * (ERT based)
 ********************************************************************/

#ifndef RTW_HEADER_ECU_baseline_S_private_h_
#define RTW_HEADER_ECU_baseline_S_private_h_
#include "rtwtypes.h"
#define _ASMATH_
#define ASMATH_
#define _ASMATH_H
#define ASMATH_H
#define _ASMATH_H_
#define ASMATH_H_
#define _ASSTRING_
#define ASSTRING_
#define _ASSTRING_H
#define ASSTRING_H
#define _ASSTRING_H_
#define ASSTRING_H_
#include <bur/plctypes.h>
#ifdef _DEFAULT_INCLUDES
#include <AsDefault.h>
#endif

#include "ECU_baseline_S.h"
#include "ECU_baseline_S_types.h"
#define STEP_DIESEL_SPEED_CTRL         ((uint16_T)0U)
#define STEP_GAS_SPEED_CTRL            ((uint16_T)5U)
#define STEP_PF_TEST_CTRL              ((uint16_T)20U)
#define STEP_PILOT_INJECTION_CTRL      ((uint16_T)10U)
#define STEP_PILOT_PR_CTRL             ((uint16_T)15U)
#define PID_DIESEL_SPEED_RATE          ((uint16_T)3U)
#define PID_DIESEL_SPEED_SET           ((uint16_T)2U)
#define PID_GAS_SPEED_RATE             ((uint16_T)8U)
#define PID_GAS_SPEED_SET              ((uint16_T)7U)
#define PID_PILOT_INJECTION_RATE       ((uint16_T)13U)
#define PID_PILOT_INJECTION_SET        ((uint16_T)12U)
#define SELECT_DIESEL_SPEED_CTRL       ((uint16_T)1U)
#define SELECT_PILOT_INJECTION_CTRL    ((uint16_T)11U)
#define SELECT_GAS_SPEED_CTRL          ((uint16_T)6U)
#define SELECT_PMS_MODE                ((uint16_T)22U)
#define STEP_PID_CYL_BAL               ((uint16_T)21U)
#define PID_PILOT_PR_SET               ((uint16_T)17U)
#define STEP_PID_SOC_CYL_BAL           ((uint16_T)22U)

/* Private macros used by the generated code to access rtModel */
#ifndef rtmIsMajorTimeStep
#define rtmIsMajorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MAJOR_TIME_STEP)
#endif

#ifndef rtmIsMinorTimeStep
#define rtmIsMinorTimeStep(rtm)        (((rtm)->Timing.simTimeStep) == MINOR_TIME_STEP)
#endif

#ifndef rtmSetTPtr
#define rtmSetTPtr(rtm, val)           ((rtm)->Timing.t = (val))
#endif

#ifndef UCHAR_MAX
#include <limits.h>
#endif

#if ( UCHAR_MAX != (0xFFU) ) || ( SCHAR_MAX != (0x7F) )
#error Code was generated for compiler with different sized uchar/char. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( USHRT_MAX != (0xFFFFU) ) || ( SHRT_MAX != (0x7FFF) )
#error Code was generated for compiler with different sized ushort/short. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( UINT_MAX != (0xFFFFFFFFU) ) || ( INT_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized uint/int. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( ULONG_MAX != (0xFFFFFFFFU) ) || ( LONG_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized ulong/long. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#ifndef MIN
#define MIN(a,b)                       ((a) < (b) ? (a) : (b))
#endif

#ifndef MAX
#define MAX(a,b)                       ((a) > (b) ? (a) : (b))
#endif

#ifndef AST_ROUND
#define AST_ROUND(x)                   ((x)>=0?(long long)((x)+0.5):(long long)((x)-0.5))
#endif

extern real_T rt_urand_Upu32_Yd_f_pw(uint32_T *u);
extern real_T rt_nrand_Upu32_Yd_f_pw(uint32_T *u);
void BINARYSEARCH_real_T(uint32_T *piLeft, uint32_T *piRght, real_T u, const
  real_T *pData, uint32_T iHi);
void LookUp_real_T_real_T_SAT(real_T *pY, const real_T *pYData, real_T u, const
  real_T *pUData, uint32_T iHi);
void BINARYSEARCH_real_T_iL(uint32_T *piLeft, real_T u, const real_T *pData,
  uint32_T iHi);
void BINARYSEARCH_real_T_Near_iL(uint32_T *piLeft, real_T u, const real_T *pData,
  uint32_T iHi);
void BINARYSEARCH_real_T_Above_iR(uint32_T *piRght, real_T u, const real_T
  *pData, uint32_T iHi);
void LookUp_real_T_real_T(real_T *pY, const real_T *pYData, real_T u, const
  real_T *pUData, uint32_T iHi);
real_T rt_TDelayInterpolate(
  real_T tMinusDelay,                 /* tMinusDelay = currentSimTime - delay */
  real_T tStart,
  real_T *uBuf,
  int_T bufSz,
  int_T *lastIdx,
  int_T oldestIdx,
  int_T newIdx,
  real_T initOutput,
  boolean_T discrete,
  boolean_T minorStepAndTAtLastMajorOutput)
  ;
extern real_T look1_binlxpw(real_T u0, const real_T bp0[], const real_T table[],
  uint32_T maxIndex);
extern uint32_T binsearch_u32d(real_T u, const real_T bp[], uint32_T startIndex,
  uint32_T maxIndex);
extern uint32_T plook_binc(real_T u, const real_T bp[], uint32_T maxIndex,
  real_T *fraction);
extern real_T intrp2d_l_pw(const uint32_T bpIndex[], const real_T frac[], const
  real_T table[], const uint32_T stride);
extern real_T look1_binlcpw(real_T u0, const real_T bp0[], const real_T table[],
  uint32_T maxIndex);
extern void ECU_baseline_S_Cylinder10_Disable(rtDW_Cylinder10_ECU_baseline_S
  *localDW);
extern void ECU_baseline_S_Cylinder10(RT_MODEL_ECU_baseline_S * const
  ECU_baseline_S_M, real_T rtu_Enable, real_T rtu_Durationms, real_T
  *rty_IMEPoutbar, rtDW_Cylinder10_ECU_baseline_S *localDW);
extern void ECU_baseline_S_Cylinder10_f_Disable(rtDW_Cylinder10_ECU_baseline_S_f
  *localDW);
extern void ECU_baseline_S_Cylinder10_k(real_T rtu_Enable, real_T rtu_IMEP,
  real_T *rty_EGT, rtDW_Cylinder10_ECU_baseline_S_f *localDW,
  rtP_Cylinder10_ECU_baseline_S_m *localP);
extern void ECU_baseline_S_ConfDiSafetyFunc1(int16_T rtu_IN_TYPE, real_T
  rtu_IN_DELAY, boolean_T rtu_IN_DI, const int32_T rtu_IN_INDEX[6],
  rtDW_ConfDiSafetyFunc1_ECU_baseline_S *localDW);
extern void ECU_baseline_S_generatePulse6_Init(boolean_T *rty_OUT_PULSE);
extern void ECU_baseline_S_generatePulse6(boolean_T rtu_IN_REDGE, real_T
  rtu_IN_PULSE_DUR, boolean_T rtu_IN_EXCEPTION, boolean_T *rty_OUT_PULSE,
  rtDW_generatePulse6_ECU_baseline_S *localDW);
extern void ECU_baseline_S_generatePulse_Init(boolean_T *rty_OUT_PULSE);
extern void ECU_baseline_S_generatePulse(boolean_T rtu_IN_REDGE, real_T
  rtu_IN_PULSE_DUR, boolean_T rtu_IN_EXCEPTION, boolean_T *rty_OUT_PULSE,
  rtDW_generatePulse_ECU_baseline_S *localDW);
extern void ECU_baseline_S_ConfDoFunc1_Init(boolean_T *rty_OUTPUT);
extern void ECU_baseline_S_ConfDoFunc1(uint16_T rtu_IN_TYPE, boolean_T
  *rty_OUTPUT, rtDW_ConfDoFunc1_ECU_baseline_S *localDW);

#endif                                /* RTW_HEADER_ECU_baseline_S_private_h_ */

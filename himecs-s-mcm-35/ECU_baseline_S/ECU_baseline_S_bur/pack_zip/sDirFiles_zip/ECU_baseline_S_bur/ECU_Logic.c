/********************************************************************
 * COPYRIGHT -- B&R Industrial Automation GmbH
 ********************************************************************
 * Program: ECU_baseline_S
 * File: ECU_Logic.c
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
 * Implementation of program ECU_baseline_S
 ********************************************************************
 * Generated with B&R Automation Studio Target for Simulink V6.9.1
 * (ERT based)
 ********************************************************************/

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
#include "rtwtypes.h"

/*  Defines */

/*  Data Types */

/**************************** GLOBAL DATA *************************************/
/*  Definitions */

/*  Declarations  */

/***************************** FILE SCOPE DATA ********************************/

/*************************** FUNCTIONS ****************************************/
#ifdef __cplusplus

unsigned long bur_heap_size = 6553500;

#endif

<BUR_REFSTRUCT_DECLARATION>
  void _INIT mainINIT(void)
{
  <BUR_REFSTRUCT_INIT>
    UDINT st_ident;
  RTInfo_typ rt_info;
  rt_info.enable = 1;
  RTInfo(&rt_info);
  if (rt_info.cycle_time != 10000) {
    /* cycle time does not match Simulink fixed-step size */
    ST_ident("ECU_Logic", 0, &st_ident);
    ST_tmp_suspend(st_ident);
    ERR_warning(33310, 0);
  }

  /* initialize model */
  ECU_baseline_S_initialize();
  <BUR_INIT>
} void _CYCLIC mainCYCLIC(void)
{
  /* call model step function */
  ECU_baseline_S_output();

  /* Get model outputs here */
  ECU_baseline_S_update();
  <BUR_CYCLIC>
} void _EXIT mainEXIT(void)
{
  /* terminate model */
  ECU_baseline_S_terminate();
  <BUR_EXIT>
} /*****************************************************************************
     Task sample time: 0.01s
   *****************************************************************************/
/*****************************************************************************
   B&R Automation Studio Target for Simulink Version: V6.9.1 (21-May-2024)
 *****************************************************************************/

/*======================== TOOL VERSION INFORMATION ==========================*
 * MATLAB 9.13 (R2022b)13-May-2022                                            *
 * Simulink 10.6 (R2022b)13-May-2022                                          *
 * Simulink Coder 9.8 (R2022b)13-May-2022                                     *
 * Embedded Coder 7.9 (R2022b)13-May-2022                                     *
 * Stateflow 10.7 (R2022b)13-May-2022                                         *
 * Fixed-Point Designer 7.5 (R2022b)13-May-2022                               *
 *============================================================================*/

/*======================= LICENSE IN USE INFORMATION =========================*
 * matlab                                                                     *
 * matlab_coder                                                               *
 * real-time_workshop                                                         *
 * rtw_embedded_coder                                                         *
 * simulink                                                                   *
 * stateflow                                                                  *
 *============================================================================*/

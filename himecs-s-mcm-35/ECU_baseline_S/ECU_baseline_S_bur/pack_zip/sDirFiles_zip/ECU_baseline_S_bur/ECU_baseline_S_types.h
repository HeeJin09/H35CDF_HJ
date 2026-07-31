/********************************************************************
 * COPYRIGHT -- B&R Industrial Automation GmbH
 ********************************************************************
 * Program: ECU_baseline_S
 * File: ECU_baseline_S_types.h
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

#ifndef RTW_HEADER_ECU_baseline_S_types_h_
#define RTW_HEADER_ECU_baseline_S_types_h_
#ifndef MIN
#define MIN(a,b)                       ((a) < (b) ? (a) : (b))
#endif

#ifndef MAX
#define MAX(a,b)                       ((a) > (b) ? (a) : (b))
#endif

#ifndef AST_ROUND
#define AST_ROUND(x)                   ((x)>=0?(long long)((x)+0.5):(long long)((x)-0.5))
#endif

/* Parameters for system: '<S259>/Cylinder 10' */
typedef struct rtP_Cylinder10_ECU_baseline_S_m_ rtP_Cylinder10_ECU_baseline_S_m;

/* Parameters (default storage) */
typedef struct Parameters_ECU_baseline_S_ Parameters_ECU_baseline_S;

/* Forward declaration for rtModel */
typedef struct tag_RTM_ECU_baseline_S RT_MODEL_ECU_baseline_S;

#endif                                 /* RTW_HEADER_ECU_baseline_S_types_h_ */

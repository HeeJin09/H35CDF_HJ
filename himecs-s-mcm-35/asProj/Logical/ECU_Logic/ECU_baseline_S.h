/********************************************************************
 * COPYRIGHT -- B&R Industrial Automation GmbH
 ********************************************************************
 * Program: ECU_baseline_S
 * File: ECU_baseline_S.h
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

#ifndef RTW_HEADER_ECU_baseline_S_h_
#define RTW_HEADER_ECU_baseline_S_h_
#ifndef ECU_baseline_S_COMMON_INCLUDES_
#define ECU_baseline_S_COMMON_INCLUDES_
#include <string.h>
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* ECU_baseline_S_COMMON_INCLUDES_ */

#include <bur/plctypes.h>

#ifdef _DEFAULT_INCLUDES
 #include <AsDefault.h>
#endif

#ifndef AST_ROUND
#define AST_ROUND(x) ((x)>=0?(long long)((x)+0.5):(long long)((x)-0.5))
#endif

#include "ECU_baseline_S_types.h"

#include <float.h>
#include <math.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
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

/* user code (top of header file) */
#include "ECU.h"

/* Block states (default storage) for system '<S197>/Cylinder10' */
typedef struct {
  boolean_T Cylinder10_MODE;           /* '<S197>/Cylinder10' */
} rtDW_Cylinder10_ECU_baseline_S;

/* Block states (default storage) for system '<S259>/Cylinder 10' */
typedef struct {
  boolean_T Cylinder10_MODE;           /* '<S259>/Cylinder 10' */
} rtDW_Cylinder10_ECU_baseline_S_f;

/* Block states (default storage) for system '<S4>/ConfDiSafetyFunc1' */
typedef struct {
  real_T DI_DELAY;                     /* '<S4>/ConfDiSafetyFunc1' */
  real_T EN_SAFETY;                    /* '<S4>/ConfDiSafetyFunc1' */
  real_T DI_CONF;                      /* '<S4>/ConfDiSafetyFunc1' */
  uint32_T temporalCounter_i5;         /* '<S4>/ConfDiSafetyFunc1' */
  int16_T TYPE;                        /* '<S4>/ConfDiSafetyFunc1' */
  int16_T AL_TYPE;                     /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T is_SAFETY_FUNC;              /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T is_SAFETY_FUNC_NO;           /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T is_SAFETY_FUNC_NC;           /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T is_active_c77_ECU_baseline_S;/* '<S4>/ConfDiSafetyFunc1' */
  uint8_T temporalCounter_i1;          /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T temporalCounter_i2;          /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T temporalCounter_i3;          /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T temporalCounter_i4;          /* '<S4>/ConfDiSafetyFunc1' */
  uint8_T temporalCounter_i6;          /* '<S4>/ConfDiSafetyFunc1' */
  boolean_T SAFETY_OUTPUT;             /* '<S4>/ConfDiSafetyFunc1' */
  boolean_T CONT_TYPE;                 /* '<S4>/ConfDiSafetyFunc1' */
} rtDW_ConfDiSafetyFunc1_ECU_baseline_S;

/* Block states (default storage) for system '<S299>/generatePulse6' */
typedef struct {
  uint32_T temporalCounter_i1;         /* '<S299>/generatePulse6' */
  uint8_T is_gen_pulse;                /* '<S299>/generatePulse6' */
  uint8_T is_active_c93_ECU_baseline_S;/* '<S299>/generatePulse6' */
} rtDW_generatePulse6_ECU_baseline_S;

/* Block states (default storage) for system '<S299>/generatePulse' */
typedef struct {
  uint32_T temporalCounter_i1;         /* '<S299>/generatePulse' */
  uint8_T is_gen_pulse;                /* '<S299>/generatePulse' */
  uint8_T is_active_c64_ECU_baseline_S;/* '<S299>/generatePulse' */
} rtDW_generatePulse_ECU_baseline_S;

/* Block states (default storage) for system '<S6>/ConfDoFunc1' */
typedef struct {
  uint16_T TYPE;                       /* '<S6>/ConfDoFunc1' */
  uint8_T is_active_c71_ECU_baseline_S;/* '<S6>/ConfDoFunc1' */
  uint8_T temporalCounter_i1;          /* '<S6>/ConfDoFunc1' */
  uint8_T temporalCounter_i2;          /* '<S6>/ConfDoFunc1' */
} rtDW_ConfDoFunc1_ECU_baseline_S;

/* Block signals (default storage) */
typedef struct {
  real_T Input72;                      /* '<S3>/Input72' */
  real_T sampletime;                   /* '<S117>/sample time' */
  real_T deltariselimit;               /* '<S117>/delta rise limit' */
  real_T Input70;                      /* '<S3>/Input70' */
  real_T StructureInput16;             /* '<S3>/Structure Input16' */
  real_T StructureInput14;             /* '<S3>/Structure Input14' */
  real_T Switch2;                      /* '<S146>/Switch2' */
  real_T StructureInput17;             /* '<S3>/Structure Input17' */
  real_T StructureInput15;             /* '<S3>/Structure Input15' */
  real_T Switch3;                      /* '<S146>/Switch3' */
  real_T MinMax1;                      /* '<S146>/MinMax1' */
  real_T RateTransition34;             /* '<S10>/Rate Transition34' */
  real_T DataTypeConversion2[5000];    /* '<S3>/Data Type Conversion2' */
  real_T DifferenceInputs2;            /* '<S117>/Difference Inputs2' */
  real_T DataTypeConversion34[21];     /* '<S3>/Data Type Conversion34' */
  real_T UnitDelay1[10];               /* '<S7>/Unit Delay1' */
  real_T Gain5[10];                    /* '<S7>/Gain5' */
  real_T UnitDelay4[10];               /* '<S7>/Unit Delay4' */
  real_T RateTransition1;              /* '<S31>/Rate Transition1' */
  real_T RateTransition3[3];           /* '<S6>/Rate Transition3' */
  real_T DifferenceInputs2_k;          /* '<S339>/Difference Inputs2' */
  real_T Input75;                      /* '<S3>/Input75' */
  real_T GasinjectiondurationCAD;      /* '<S6>/Switch12' */
  real_T Input79;                      /* '<S3>/Input79' */
  real_T RateTransition20[2];          /* '<S6>/Rate Transition20' */
  real_T deltariselimit_c;             /* '<S342>/delta rise limit' */
  real_T RateTransition2[33];          /* '<S9>/Rate Transition2' */
  real_T RateTransition21[10];         /* '<S9>/Rate Transition21' */
  real_T RateTransition1_c[10];        /* '<S9>/Rate Transition1' */
  real_T PROP_SWITCH;                  /* '<S9>/PROP_SWITCH' */
  real_T INT_SWITCH;                   /* '<S9>/INT_SWITCH' */
  real_T RateTransition7[7];           /* '<S10>/Rate Transition7' */
  real_T RateTransition10[10];         /* '<S10>/Rate Transition10' */
  real_T RateTransition18;             /* '<S10>/Rate Transition18' */
  real_T RateTransition3_b[10];        /* '<S9>/Rate Transition3' */
  real_T RateTransition25[10];         /* '<S10>/Rate Transition25' */
  real_T RateTransition9[10];          /* '<S9>/Rate Transition9' */
  real_T RateTransition12[10];         /* '<S10>/Rate Transition12' */
  real_T RateTransition26[10];         /* '<S10>/Rate Transition26' */
  real_T DataTypeConversion2_f[10];    /* '<S10>/Data Type Conversion2' */
  real_T RateTransition10_g[11];       /* '<S9>/Rate Transition10' */
  real_T EFIP_DOI_PROP_SWITCH;         /* '<S9>/EFIP_DOI_PROP_SWITCH' */
  real_T EFIP_DOI_INT_SWITCH;          /* '<S9>/EFIP_DOI_INT_SWITCH' */
  real_T RateTransition47[7];          /* '<S10>/Rate Transition47' */
  real_T RateTransition50[10];         /* '<S10>/Rate Transition50' */
  real_T RateTransition11[13];         /* '<S9>/Rate Transition11' */
  real_T EFIP_TIMING_PROP_SWITCH;      /* '<S9>/EFIP_TIMING_PROP_SWITCH' */
  real_T EFIP_TIMING_INT_SWITCH;       /* '<S9>/EFIP_TIMING_INT_SWITCH' */
  real_T RateTransition56[10];         /* '<S10>/Rate Transition56' */
  real_T deltafalllimit;               /* '<S342>/delta fall limit' */
  real_T DataTypeConversion39[700];    /* '<S3>/Data Type Conversion39' */
  real_T DataTypeConversion40[700];    /* '<S3>/Data Type Conversion40' */
  real_T UnitDelay2[10];               /* '<S7>/Unit Delay2' */
  real_T Gain2[10];                    /* '<S7>/Gain2' */
  real_T RateTransition3_c[5000];      /* '<S85>/Rate Transition3' */
  real_T Product[10];                  /* '<S85>/Product' */
  real_T Input76;                      /* '<S3>/Input76' */
  real_T RateTransition4;              /* '<S85>/Rate Transition4' */
  real_T RateTransition6;              /* '<S85>/Rate Transition6' */
  real_T Switch4;                      /* '<S85>/Switch4' */
  real_T Product2[10];                 /* '<S85>/Product2' */
  real_T RateTransition3_h[5000];      /* '<S413>/Rate Transition3' */
  real_T Switch4_g;                    /* '<S413>/Switch4' */
  real_T Switch2_h[10];                /* '<S416>/Switch2' */
  real_T UnitDelay5_h;                 /* '<S70>/Unit Delay5' */
  real_T UnitDelay1_m;                 /* '<S70>/Unit Delay1' */
  real_T UnitDelay;                    /* '<S70>/Unit Delay' */
  real_T UnitDelay9;                   /* '<S70>/Unit Delay9' */
  real_T UnitDelay6;                   /* '<S70>/Unit Delay6' */
  real_T UnitDelay3;                   /* '<S70>/Unit Delay3' */
  real_T UnitDelay2_f;                 /* '<S70>/Unit Delay2' */
  real_T UnitDelay8;                   /* '<S70>/Unit Delay8' */
  real_T UnitDelay7;                   /* '<S70>/Unit Delay7' */
  real_T UnitDelay4_e;                 /* '<S70>/Unit Delay4' */
  real_T RateTransition23[12];         /* '<S30>/Rate Transition23' */
  real_T UnitDelay_c;                  /* '<S5>/Unit Delay' */
  real_T UnitDelay1_f;                 /* '<S5>/Unit Delay1' */
  real_T UnitDelay2_p;                 /* '<S5>/Unit Delay2' */
  real_T UnitDelay3_o;                 /* '<S5>/Unit Delay3' */
  real_T u;                            /* '<S6>/%6' */
  real_T DifferenceInputs2_b;          /* '<S335>/Difference Inputs2' */
  real_T RateTransition7_j[5000];      /* '<S59>/Rate Transition7' */
  real_T Product_k[10];                /* '<S59>/Product' */
  real_T SumofElements4;               /* '<S59>/Sum of Elements4' */
  real_T Product5;                     /* '<S59>/Product5' */
  real_T SumofElements1;               /* '<S59>/Sum of Elements1' */
  real_T Add10;                        /* '<S59>/Add10' */
  real_T Input77;                      /* '<S3>/Input77' */
  real_T Switch14;                     /* '<S6>/Switch14' */
  real_T RateTransition4_l;            /* '<S59>/Rate Transition4' */
  real_T Switch4_d;                    /* '<S59>/Switch4' */
  real_T Add12;                        /* '<S59>/Add12' */
  real_T Switch2_c[10];                /* '<S64>/Switch2' */
  real_T DataStoreRead7;               /* '<Root>/Data Store Read7' */
  real_T StructureInput69[10];         /* '<S3>/Structure Input69' */
  real_T StructureInput75[10];         /* '<S3>/Structure Input75' */
  real_T StructureInput70[10];         /* '<S3>/Structure Input70' */
  real_T NUM_HR;                       /* '<S9>/NUM_HR' */
  real_T NUM_HR1;                      /* '<S9>/NUM_HR1' */
  real_T StructureInput136[10];        /* '<S3>/Structure Input136' */
  real_T Product_h[10];                /* '<S3>/Product' */
  real_T NUM_Pcomp;                    /* '<S9>/NUM_Pcomp' */
  real_T NUM_EX_TEMP;                  /* '<S9>/NUM_EX_TEMP' */
  real_T NUM_EX_TEMP1;                 /* '<S9>/NUM_EX_TEMP1' */
  real_T Switch14_p;                   /* '<S24>/Switch14' */
  real_T Switch10_j;                   /* '<S24>/Switch10' */
  real_T Switch13_g;                   /* '<S24>/Switch13' */
  real_T Switch15_p;                   /* '<S24>/Switch15' */
  real_T Switch16_n;                   /* '<S24>/Switch16' */
  real_T Switch17_e;                   /* '<S24>/Switch17' */
  real_T Switch18_d;                   /* '<S24>/Switch18' */
  real_T Switch19_j;                   /* '<S24>/Switch19' */
  real_T Switch12_h;                   /* '<S24>/Switch12' */
  real_T Switch20_e;                   /* '<S24>/Switch20' */
  real_T SumofKNOCK;                   /* '<S9>/Sum of KNOCK' */
  real_T exceptionNotanumber;          /* '<S9>/exception: Not a number' */
  real_T NUM_KNOCK;                    /* '<S9>/NUM_KNOCK' */
  real_T RateTransition8_i[10];        /* '<S59>/Rate Transition8' */
  real_T UnitDelay2_py;                /* '<S10>/Unit Delay2' */
  real_T RateTransition45;             /* '<S10>/Rate Transition45' */
  real_T RateTransition60;             /* '<S10>/Rate Transition60' */
  real_T RateTransition36;             /* '<S10>/Rate Transition36' */
  real_T u_f;                          /* '<S10>/%3' */
  real_T u_p;                          /* '<S10>/%5' */
  real_T u_fh;                         /* '<S10>/%8' */
  real_T RateTransition49;             /* '<S10>/Rate Transition49' */
  real_T deltariselimit_e;             /* '<S52>/delta rise limit' */
  real_T deltafalllimit_d;             /* '<S52>/delta fall limit' */
  real_T sampletime_c;                 /* '<S50>/sample time' */
  real_T deltariselimit_f2;            /* '<S50>/delta rise limit' */
  real_T deltafalllimit_a;             /* '<S50>/delta fall limit' */
  real_T RateTransition55;             /* '<S10>/Rate Transition55' */
  real_T deltariselimit_g;             /* '<S51>/delta rise limit' */
  real_T deltafalllimit_f;             /* '<S51>/delta fall limit' */
  real_T Gain1[10];                    /* '<S7>/Gain1' */
  real_T RateTransition37;             /* '<S10>/Rate Transition37' */
  real_T RateTransition4_g[10];        /* '<S1>/Rate Transition4' */
  real_T deltariselimit_b;             /* '<S55>/delta rise limit' */
  real_T deltafalllimit_k;             /* '<S55>/delta fall limit' */
  real_T Add_PILOT_IN_DU_BIAS[10];     /* '<S10>/Add_ PILOT_IN_DU_BIAS' */
  real_T RateTransition35;             /* '<S10>/Rate Transition35' */
  real_T RateTransition2_f[10];        /* '<S1>/Rate Transition2' */
  real_T RateTransition8_p;            /* '<S10>/Rate Transition8' */
  real_T deltariselimit_h;             /* '<S53>/delta rise limit' */
  real_T deltafalllimit_j;             /* '<S53>/delta fall limit' */
  real_T RateTransition2_a[2];         /* '<S10>/Rate Transition2' */
  real_T RateTransition1_e[10];        /* '<S1>/Rate Transition1' */
  real_T Add_SOGAV_IN_DU_OFFSET[10];   /* '<S10>/Add_ SOGAV_IN_DU_OFFSET' */
  real_T RateTransition8_e[10];        /* '<S85>/Rate Transition8' */
  real_T TSamp;                        /* '<S86>/TSamp' */
  real_T Diff;                         /* '<S86>/Diff' */
  real_T RateTransition23_i;           /* '<S10>/Rate Transition23' */
  real_T RateTransition23_m[6];        /* '<S6>/Rate Transition23' */
  real_T DifferenceInputs2_ao;         /* '<S341>/Difference Inputs2' */
  real_T DifferenceInputs2_lu[10];     /* '<S48>/Difference Inputs2' */
  real_T RateTransition16;             /* '<S10>/Rate Transition16' */
  real_T RateTransition53;             /* '<S10>/Rate Transition53' */
  real_T Switch;                       /* '<S11>/Switch' */
  real_T Add;                          /* '<S148>/Add' */
  real_T AI_GAS_FLOW_Fitting;          /* '<S2>/AI_GAS_FLOW_Fitting' */
  real_T Add_o;                        /* '<S151>/Add' */
  real_T eFIPinjectiondurationms[10];  /* '<S6>/Product5' */
  real_T Switch21_c[2];                /* '<S2>/Switch21' */
  real_T Input89;                      /* '<S3>/Input89' */
  real_T Input88;                      /* '<S3>/Input88' */
  real_T Switch19_f[2];                /* '<S2>/Switch19' */
  real_T Switch13_d;                   /* '<S2>/Switch13' */
  real_T Input29;                      /* '<S3>/Input29' */
  real_T UnitDelay_o;                  /* '<S2>/Unit Delay' */
  real_T RandomNumber;                 /* '<S154>/Random Number' */
  real_T Add_g;                        /* '<S154>/Add' */
  real_T RandomNumber_o;               /* '<S155>/Random Number' */
  real_T Add_i;                        /* '<S155>/Add' */
  real_T Product_j;                    /* '<S2>/Product' */
  real_T Switch_d;                     /* '<S2>/Switch' */
  real_T Switch1;                      /* '<S2>/Switch1' */
  real_T Input87;                      /* '<S3>/Input87' */
  real_T Switch15_f;                   /* '<S2>/Switch15' */
  real_T Switch16_o;                   /* '<S2>/Switch16' */
  real_T Switch25_n;                   /* '<S2>/Switch25' */
  real_T Add_m;                        /* '<S150>/Add' */
  real_T Add2;                         /* '<S2>/Add2' */
  real_T StructureInput76[10];         /* '<S3>/Structure Input76' */
  real_T StructureInput77[10];         /* '<S3>/Structure Input77' */
  real_T DataTypeConversion51[4];      /* '<S3>/Data Type Conversion51' */
  real_T Switch_f[2];                  /* '<S6>/Switch' */
  real_T RateTransition18_a[2];        /* '<S6>/Rate Transition18' */
  real_T RateTransition7_i;            /* '<S6>/Rate Transition7' */
  real_T RateTransition17[2];          /* '<S6>/Rate Transition17' */
  real_T RateTransition16_d[2];        /* '<S6>/Rate Transition16' */
  real_T Input78;                      /* '<S3>/Input78' */
  real_T RateTransition15[2];          /* '<S6>/Rate Transition15' */
  real_T RateTransition14[2];          /* '<S6>/Rate Transition14' */
  real_T RateTransition13[2];          /* '<S6>/Rate Transition13' */
  real_T Switch16_k;                   /* '<S6>/Switch16' */
  real_T u_a;                          /* '<S6>/%5' */
  real_T RateTransition11_c;           /* '<S6>/Rate Transition11' */
  real_T Product6[10];                 /* '<S344>/Product6' */
  real_T Pilotinjectiondurationms;     /* '<S6>/Switch6' */
  real_T DataTypeConversion2_m;        /* '<S4>/Data Type Conversion2' */
  real_T DataTypeConversion3;          /* '<S4>/Data Type Conversion3' */
  real_T u_j;                          /* '<S6>/%8' */
  real_T DifferenceInputs2_b3;         /* '<S343>/Difference Inputs2' */
  real_T Add5;                         /* '<S6>/Add5' */
  real_T Switch25_h[10];               /* '<S6>/Switch25' */
  real_T StructureInput82[8];          /* '<S3>/Structure Input82' */
  real_T StructureInput87[4];          /* '<S3>/Structure Input87' */
  real_T StructureInput22[8];          /* '<S3>/Structure Input22' */
  real_T StructureInput23[8];          /* '<S3>/Structure Input23' */
  real_T StructureInput24[4];          /* '<S3>/Structure Input24' */
  real_T StructureInput25[4];          /* '<S3>/Structure Input25' */
  real_T Input44;                      /* '<S3>/Input44' */
  real_T Input45;                      /* '<S3>/Input45' */
  real_T Input46;                      /* '<S3>/Input46' */
  real_T Input47;                      /* '<S3>/Input47' */
  real_T StructureInput26[4];          /* '<S3>/Structure Input26' */
  real_T StructureInput27[4];          /* '<S3>/Structure Input27' */
  real_T StructureInput28[4];          /* '<S3>/Structure Input28' */
  real_T StructureInput115[2];         /* '<S3>/Structure Input115' */
  real_T StructureInput118[2];         /* '<S3>/Structure Input118' */
  real_T StructureInput127[2];         /* '<S3>/Structure Input127' */
  real_T StructureInput129[2];         /* '<S3>/Structure Input129' */
  real_T StructureInput29[8];          /* '<S3>/Structure Input29' */
  real_T StructureInput30[8];          /* '<S3>/Structure Input30' */
  real_T StructureInput31[4];          /* '<S3>/Structure Input31' */
  real_T StructureInput32[4];          /* '<S3>/Structure Input32' */
  real_T StructureInput33[8];          /* '<S3>/Structure Input33' */
  real_T StructureInput34[8];          /* '<S3>/Structure Input34' */
  real_T StructureInput35[8];          /* '<S3>/Structure Input35' */
  real_T StructureInput36[4];          /* '<S3>/Structure Input36' */
  real_T StructureInput79[10];         /* '<S3>/Structure Input79' */
  real_T StructureInput91;             /* '<S3>/Structure Input91' */
  real_T StructureInput110[2];         /* '<S3>/Structure Input110' */
  real_T StructureInput109[2];         /* '<S3>/Structure Input109' */
  real_T StructureInput116[2];         /* '<S3>/Structure Input116' */
  real_T StructureInput117[2];         /* '<S3>/Structure Input117' */
  real_T StructureInput119[2];         /* '<S3>/Structure Input119' */
  real_T StructureInput120[2];         /* '<S3>/Structure Input120' */
  real_T StructureInput121[2];         /* '<S3>/Structure Input121' */
  real_T StructureInput128[2];         /* '<S3>/Structure Input128' */
  real_T Switch137;                    /* '<S4>/Switch137' */
  real_T Switch143;                    /* '<S4>/Switch143' */
  real_T Switch134;                    /* '<S4>/Switch134' */
  real_T Switch135;                    /* '<S4>/Switch135' */
  real_T Switch136;                    /* '<S4>/Switch136' */
  real_T Switch138;                    /* '<S4>/Switch138' */
  real_T Switch139;                    /* '<S4>/Switch139' */
  real_T Switch140;                    /* '<S4>/Switch140' */
  real_T Switch141;                    /* '<S4>/Switch141' */
  real_T Switch142;                    /* '<S4>/Switch142' */
  real_T Switch144;                    /* '<S4>/Switch144' */
  real_T RateTransition7_f[113];       /* '<S4>/Rate Transition7' */
  real_T RateTransition10_h[10];       /* '<S4>/Rate Transition10' */
  real_T u_n;                          /* '<S6>/%9' */
  real_T Gain6[10];                    /* '<S7>/Gain6' */
  real_T Switch_j;                     /* '<S8>/Switch' */
  real_T DataTypeConversion[5];        /* '<S8>/Data Type Conversion' */
  real_T u0318PT62xLOpressureengineinMINALP_AL_LO_ENG_PR_1_L2;
    /* '<S8>/10318 PT62x LO pressure engine in MIN (AL)(P_AL_LO_ENG_PR_1_L2)' */
  real_T u0321PT62xLOpressureengineinMINLRP_LR_LO_ENG_PR_1_L3;
    /* '<S8>/10321 PT62x LO pressure engine in MIN (LR)(P_LR_LO_ENG_PR_1_L3)' */
  real_T u0324PT62xLOpressureengineinMINSDP_SD_LO_ENG_PR_1_L4;
    /* '<S8>/10324 PT62x LO pressure engine in MIN (SD)(P_SD_LO_ENG_PR_1_L4)' */
  real_T u0345PT63LOpressureTCinletMINALP_AL_LO_TC_A_PR_L1;
       /* '<S8>/10345 PT63 LO pressure TC inlet MIN (AL)(P_AL_LO_TC_A_PR_L1)' */
  real_T u0615EGTdeviationMAXALP_AL_EX_TEMP_D1;
                      /* '<S8>/10615 EGT deviation MAX (AL)(P_AL_EX_TEMP_D1)' */
  real_T u0903PT75HTCWpressurejacketinletMINALP_AL_HT_JACKET_PR_L1;
  /* '<S8>/10903 PT75 HT CW pressure jacket inlet MIN (AL)(P_AL_HT_JACKET_PR_L1)' */
  real_T u0906PT75HTCWpressurejacketinletMINLRP_LR_HT_JACKET_PR_L2;
  /* '<S8>/10906 PT75 HT CW pressure jacket inlet MIN (LR)(P_LR_HT_JACKET_PR_L2)' */
  real_T u0942PT71LTCWpressaircoolerinletMINALP_AL_LT_CAC_PR_L1;
  /* '<S8>/10942 PT71 LT CW press. air cooler inlet MIN (AL)(P_AL_LT_CAC_PR_L1)' */
  real_T RateTransition1_i;            /* '<S8>/Rate Transition1' */
  real_T RateTransition2_p;            /* '<S8>/Rate Transition2' */
  real_T OUT_AI_LOAD;                  /* '<S8>/CONVERT_DATA' */
  real_T STATISTICAL_IMEP_SIG;         /* '<S391>/MISFIRE_PMAX' */
  real_T OUT_INST_AVR_IMEP;            /* '<S391>/MISFIRE_PMAX' */
  real_T TmpSignalConversionAtSFunctionInport6[4];/* '<S7>/PARAMETER' */
  real_T IF_MONITOR[600];              /* '<S7>/PARAMETER' */
  real_T IF_ICP_MONITOR[83];           /* '<S7>/PARAMETER' */
  real_T IF_ENGINE_SPEED;              /* '<S7>/PARAMETER' */
  real_T IF_ACTUAL_LOAD;               /* '<S7>/PARAMETER' */
  real_T ICP_AI_SOGAV_IN_DU_BIAS[10];  /* '<S7>/PARAMETER' */
  real_T ICP_AI_PILOT_IN_DU_BIAS[10];  /* '<S7>/PARAMETER' */
  real_T ICP_AI_PILOT_IN_T_BIAS[10];   /* '<S7>/PARAMETER' */
  real_T IF_CA_PR_NOR;                 /* '<S7>/PARAMETER' */
  real_T IF_CA_PR_SET;                 /* '<S7>/PARAMETER' */
  real_T IF_HT_SET;                    /* '<S7>/PARAMETER' */
  real_T IF_CA_TEMP_SET;               /* '<S7>/PARAMETER' */
  real_T IF_IMEP_MEAN_VALUE;           /* '<S7>/PARAMETER' */
  real_T IF_PMAX_MEAN_VALUE;           /* '<S7>/PARAMETER' */
  real_T IF_EGT_MEAN;                  /* '<S7>/PARAMETER' */
  real_T IF_EGT_MAX;                   /* '<S7>/PARAMETER' */
  real_T IF_EGT_MIN;                   /* '<S7>/PARAMETER' */
  real_T IF_EGT_MIN_MAX;               /* '<S7>/PARAMETER' */
  real_T IF_MAIN_FO_FILTER_DIFF_PR;    /* '<S7>/PARAMETER' */
  real_T IF_PILOT_FO_FILTER_DIRR_PR;   /* '<S7>/PARAMETER' */
  real_T IF_PILOT_FO_SET;              /* '<S7>/PARAMETER' */
  real_T IF_GAS_PR_CHAGE_AIR_PR_DEV;   /* '<S7>/PARAMETER' */
  real_T IF_ACTUAL_LOAD_NOT_FILTER;    /* '<S7>/PARAMETER' */
  real_T IF_LO_FILTER_DIFF_PR_A;       /* '<S7>/PARAMETER' */
  real_T IF_LO_FILTER_DIFF_PR_B;       /* '<S7>/PARAMETER' */
  real_T IF_GENSET_STATE[22];          /* '<S7>/PARAMETER' */
  real_T IF_CYL_MONITOR[110];          /* '<S7>/PARAMETER' */
  real_T IF_GAS_PR_SET_ABS;            /* '<S7>/PARAMETER' */
  real_T IF_GAS_PR_SET;                /* '<S7>/PARAMETER' */
  real_T IF_ENGINE_TYPE_0[17];         /* '<S7>/PARAMETER' */
  real_T IF_LAMDA[40];                 /* '<S7>/PARAMETER' */
  real_T IF_TE76X;                     /* '<S7>/PARAMETER' */
  real_T IF_REF_SPEED;                 /* '<S7>/PARAMETER' */
  real_T IF_PILOT_FO_PR_RELIEF_VAVLE_SET;/* '<S7>/PARAMETER' */
  real_T IF_POILOT_PREESE_VALVE_SET;   /* '<S7>/PARAMETER' */
  real_T IF_KNOCK_CON_ADJUST[10];      /* '<S7>/PARAMETER' */
  real_T IF_PT62X;                     /* '<S7>/PARAMETER' */
  real_T ICP_AI_DIESEL_IN_T_BIAS[10];  /* '<S7>/PARAMETER' */
  real_T ICP_AI_DIESEL_IN_DU_BIAS[10]; /* '<S7>/PARAMETER' */
  real_T OUT_CPARA2036;                /* '<S6>/funcForDebugging' */
  real_T OUT_IF_PARAMETER_2047_2049[3];/* '<S6>/funcForDebugging' */
  real_T OUT_CPARA_2047_2049[3];       /* '<S6>/funcForDebugging' */
  real_T OUT_LIMIT_PILOT_RAMP[3];      /* '<S6>/CONVER_DO' */
  real_T OUT_LIMIT_ABP_RAMP[2];        /* '<S6>/CONVER_DO' */
  real_T PILOT_GLO_BAL_RAMP_MIN;       /* '<S6>/CONVER_DO' */
  real_T PILOT_GLO_BAL_RAMP_MAX;       /* '<S6>/CONVER_DO' */
  real_T OUT_LIMIT_EFIP_RAMP;          /* '<S6>/CONVER_DO' */
  real_T AO[15];                       /* '<S6>/CONVER_AO' */
  real_T PWM_PILOT_FUEL_PR_CON_SET;    /* '<S6>/CONVER_AO' */
  real_T PWM_PILOT_FUEL_PR_RELIEF_SET; /* '<S6>/CONVER_AO' */
  real_T TC_VEL_1;                     /* '<S6>/CONVER_AO' */
  real_T OUT_MS;                       /* '<S6>/EFIP_DURATION_MS' */
  real_T OUT_MS_o;                     /* '<S6>/GAS_DURATION_MS' */
  real_T FUEL_MODE_W_PID;              /* '<S5>/TAG_FOR_VVT' */
  real_T LO_TEMP_ENG;                  /* '<S5>/TAG_FOR_VVT' */
  real_T CHANGEOVER_MODE;              /* '<S5>/TAG_FOR_VVT' */
  real_T OUT_TC_SPD_A;                 /* '<S4>/CONVERT_DATA' */
  real_T OUT_ICM_SPD_A;                /* '<S4>/CONVERT_DATA' */
  real_T TmpSignalConversionAtSFunctionInport2[10];/* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T TmpSignalConversionAtSFunctionInport3[10];/* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T TmpSignalConversionAtSFunctionInport4[10];/* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T AI_PMAX[10];                  /* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T AI_IMEP[10];                  /* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T AI_SOC[10];                   /* '<S4>/CYLINDER_PRESSURE_MODULE' */
  real_T TmpSignalConversionAtSFunctionInport17[4];/* '<S4>/CONVER_SYSTEM' */
  real_T AO_MAIN_GAS_PR_CTRL_SET_2;    /* '<S2>/Model_Parameter' */
  real_T RATED_POWER;                  /* '<S2>/Model_Parameter' */
  real_T ENGINE_TYPE;                  /* '<S2>/Model_Parameter' */
  real_T Gain;                         /* '<S186>/Gain' */
  real_T RandomNumber_f;               /* '<S178>/Random Number' */
  real_T Add_h;                        /* '<S178>/Add' */
  real_T Add_p;                        /* '<S165>/Add' */
  real_T StructureInput1[10];          /* '<S194>/Structure Input1' */
  real_T Cylindervariation;            /* '<S190>/Cylinder variation' */
  real_T Add_iw;                       /* '<S230>/Add' */
  real_T Add_l;                        /* '<S232>/Add' */
  real_T Add_d;                        /* '<S233>/Add' */
  real_T Add_lu;                       /* '<S234>/Add' */
  real_T Add_j;                        /* '<S235>/Add' */
  real_T Add_j2;                       /* '<S236>/Add' */
  real_T Add_j0;                       /* '<S237>/Add' */
  real_T Add_n;                        /* '<S238>/Add' */
  real_T Add_k;                        /* '<S239>/Add' */
  real_T Add_b;                        /* '<S231>/Add' */
  real_T durationtoimep;               /* '<S240>/duration to imep' */
  real_T durationtoimep_h;             /* '<S242>/duration to imep' */
  real_T durationtoimep_g;             /* '<S243>/duration to imep' */
  real_T durationtoimep_k;             /* '<S244>/duration to imep' */
  real_T durationtoimep_b;             /* '<S245>/duration to imep' */
  real_T Divide[10];                   /* '<S188>/Divide' */
  real_T IMEPAvgbar;                   /* '<S166>/Product' */
  real_T Displacementcc;               /* '<S167>/Displacement (cc)' */
  real_T radstorpm;                    /* '<S166>/rad//s to rpm' */
  real_T TuningparameterHTWaterHeatcapacityratekWdegC;
       /* '<S173>/Tuning parameter HT Water  Heat capacity rate  [kW//degC] ' */
  real_T u_m;                          /* '<S173>/ 3' */
  real_T DiscreteTimeIntegrator;       /* '<S174>/Discrete-Time Integrator' */
  real_T Gain_f;                       /* '<S183>/Gain' */
  real_T chargeairvariation;           /* '<S280>/charge air variation' */
  real_T Add_ld;                       /* '<S280>/Add' */
  real_T u_nh;                         /* '<S174>/ 2' */
  real_T u_c;                          /* '<S174>/ 3' */
  real_T Thermostat;                   /* '<S174>/Thermostat' */
  real_T Thermostat1;                  /* '<S174>/Thermostat1' */
  real_T RandomNumber_h;               /* '<S175>/Random Number' */
  real_T Add_j0f;                      /* '<S175>/Add' */
  real_T RandomNumber_b;               /* '<S176>/Random Number' */
  real_T Add_iv;                       /* '<S176>/Add' */
  real_T RandomNumber_l;               /* '<S177>/Random Number' */
  real_T Add_a;                        /* '<S177>/Add' */
  real_T Add_e;                        /* '<S201>/Add' */
  real_T Switch15_i;                   /* '<S202>/Switch15' */
  real_T Add_jg;                       /* '<S203>/Add' */
  real_T Add_f;                        /* '<S204>/Add' */
  real_T Add_c;                        /* '<S205>/Add' */
  real_T Add_k4;                       /* '<S206>/Add' */
  real_T Switch15_j;                   /* '<S207>/Switch15' */
  real_T Switch15_n;                   /* '<S208>/Switch15' */
  real_T Switch15_b;                   /* '<S209>/Switch15' */
  real_T Switch15_it;                  /* '<S210>/Switch15' */
  real_T Divide1;                      /* '<S211>/Divide1' */
  real_T Switch15_br;                  /* '<S212>/Switch15' */
  real_T Divide1_d;                    /* '<S213>/Divide1' */
  real_T Divide1_h;                    /* '<S214>/Divide1' */
  real_T Divide1_o;                    /* '<S215>/Divide1' */
  real_T Divide1_e;                    /* '<S216>/Divide1' */
  real_T Switch15_g;                   /* '<S217>/Switch15' */
  real_T Switch15_jj;                  /* '<S218>/Switch15' */
  real_T Switch15_e;                   /* '<S219>/Switch15' */
  real_T Switch15_et;                  /* '<S220>/Switch15' */
  real_T uDLookupTable;                /* '<S193>/1-D Lookup Table' */
  real_T uDLookupTable1;               /* '<S193>/1-D Lookup Table1' */
  real_T uDLookupTable2;               /* '<S193>/1-D Lookup Table2' */
  real_T uDLookupTable3;               /* '<S193>/1-D Lookup Table3' */
  real_T uDLookupTable4;               /* '<S193>/1-D Lookup Table4' */
  real_T uDLookupTable5;               /* '<S193>/1-D Lookup Table5' */
  real_T uDLookupTable6;               /* '<S193>/1-D Lookup Table6' */
  real_T uDLookupTable7;               /* '<S193>/1-D Lookup Table7' */
  real_T uDLookupTable8;               /* '<S193>/1-D Lookup Table8' */
  real_T uDLookupTable9;               /* '<S193>/1-D Lookup Table9' */
  real_T PMAX0;                        /* '<S196>/PMAX0' */
  real_T PMAX1;                        /* '<S196>/PMAX1' */
  real_T PMAX2;                        /* '<S196>/PMAX2' */
  real_T PMAX3;                        /* '<S196>/PMAX3' */
  real_T PMAX4;                        /* '<S196>/PMAX4' */
  real_T PMAX5;                        /* '<S196>/PMAX5' */
  real_T PMAX6;                        /* '<S196>/PMAX6' */
  real_T PMAX7;                        /* '<S196>/PMAX7' */
  real_T PMAX8;                        /* '<S196>/PMAX8' */
  real_T PMAX9;                        /* '<S196>/PMAX9' */
  real_T Add_jc[10];                   /* '<S198>/Add' */
  real_T Divide_f;                     /* '<S166>/Divide' */
  real_T Switch2_f;                    /* '<S189>/Switch2' */
  real_T Switch4_bj;                   /* '<S189>/Switch4' */
  real_T DiscreteTimeIntegrator1;      /* '<S189>/Discrete-Time Integrator1' */
  real_T Switch3_a;                    /* '<S250>/Switch3' */
  real_T Switch3_a5;                   /* '<S251>/Switch3' */
  real_T Switch3_i;                    /* '<S189>/Switch3' */
  real_T Gain_d;                       /* '<S256>/Gain' */
  real_T Switch4_c;                    /* '<S256>/Switch4' */
  real_T Add_em;                       /* '<S256>/Add' */
  real_T TCSpeedInenginestop;          /* '<S279>/TC Speed In engine stop' */
  real_T Switch5_i[10];                /* '<S260>/Switch5' */
  real_T Switch5_e;                    /* '<S261>/Switch5' */
  real_T Switch5_b;                    /* '<S262>/Switch5' */
  real_T Switch1_l;                    /* '<S257>/Switch1' */
  real_T Switch2_nf;                   /* '<S257>/Switch2' */
  real_T Switch5_c[10];                /* '<S257>/Switch5' */
  real_T Divide1_do;                   /* '<S279>/Divide1' */
  real_T Add2_g;                       /* '<S279>/Add2' */
  real_T Switch5_k;                    /* '<S252>/Switch5' */
  real_T Switch8_n;                    /* '<S252>/Switch8' */
  real_T Gain1_f;                      /* '<S252>/Gain1' */
  real_T Switch6_p;                    /* '<S252>/Switch6' */
  real_T Gain2_i;                      /* '<S252>/Gain2' */
  real_T Switch1_j;                    /* '<S252>/Switch1' */
  real_T Gain3;                        /* '<S252>/Gain3' */
  real_T Product3;                     /* '<S170>/Product3' */
  real_T IMEPtotempdegC;               /* '<S272>/IMEP to temp [degC]' */
  real_T IMEPtotempdegC_k;             /* '<S271>/IMEP to temp [degC]' */
  real_T IMEPtotempdegC_l;             /* '<S270>/IMEP to temp [degC]' */
  real_T IMEPtotempdegC_c;             /* '<S269>/IMEP to temp [degC]' */
  real_T IMEPtotempdegC_b;             /* '<S264>/IMEP to temp [degC]' */
  real_T durationtoimep_p;             /* '<S249>/duration to imep' */
  real_T durationtoimep_m;             /* '<S248>/duration to imep' */
  real_T durationtoimep_f;             /* '<S247>/duration to imep' */
  real_T durationtoimep_e;             /* '<S246>/duration to imep' */
  real_T durationtoimep_ea;            /* '<S241>/duration to imep' */
  real_T AO_L_SPEED;                   /* '<S12>/PICKUP' */
  real_T VVT_LECMB_WRITE[4];           /* '<S46>/VVT' */
  real_T VVT_LECMB_WRITE_DU_OFF[10];   /* '<S46>/VVT' */
  real_T VVT_LECMB_WRITE_DU_OFF_MS[10];/* '<S46>/VVT' */
  real_T VVT_LECMC_WRITE[4];           /* '<S46>/VVT' */
  real_T VVT_LECMC_WRITE_DU_OFF[10];   /* '<S46>/VVT' */
  real_T VVT_LECMC_WRITE_DU_OFF_MS[10];/* '<S46>/VVT' */
  real_T DIESEL_FUEL_INJECT_OUT;       /* '<S41>/SEQUENCE' */
  real_T EN_DIESEL_ADJUST;             /* '<S41>/SEQUENCE' */
  real_T OUT_RAMP;                     /* '<S40>/REF_SPEED' */
  real_T OUT_REF_SPEED_SET;            /* '<S40>/REF_SPEED' */
  real_T OUT_MSS_CONTROL[6];           /* '<S37>/MSS' */
  real_T OUT_GAS_PR_OFFSET;            /* '<S36>/GAS_PR' */
  real_T OUT_GAS_PR_OFFSET_RAMP;       /* '<S36>/GAS_PR' */
  real_T ICP_AO_KNOCK_GAS_DU_OFFSET[10];/* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_KNOCK_PILOT_T_OFFSET[10];/* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_LIMIT_PILOT_RAMP_o;       /* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_CYL_BAL_PARA[33];         /* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_CYL_BAL[10];           /* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_LIMIT_DOI_BAL;            /* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_SOC_CYL_BAL[10];       /* '<S32>/CYL_BAL_KNOCK' */
  real_T KNOCK_COR;                    /* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_COC_CYL_BAL[10];       /* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_LIMIT_TIME_BAL;           /* '<S32>/CYL_BAL_KNOCK' */
  real_T GAS_PILOT_GLO_BAL_OFFSET;     /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_COC_TARGET_OFFSET_DVT;    /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_PMAX_TARGET_OFFSET_DVT;   /* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_EFIP_DOI_CYL_BAL[10];  /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_STEP_EFIP_DOI_CYL_BAL_CTRL;/* '<S32>/CYL_BAL_KNOCK' */
  real_T ICP_AO_EFIP_TIMING_CYL_BAL[10];/* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_STEP_EFIP_TIMING_CYL_BAL_CTRL;/* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_DIESEL_DOI_BAL_PARA[11];  /* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_DIESEL_TIMING_BAL_PARA[13];/* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_DIESEL_TIMING_OFFSET_DVT; /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_COC_TARGET_OFFSET_DVT_D;  /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_STEP_PID_CYL_BAL;         /* '<S31>/CTRL_LOGIC' */
  real_T OUT_STEP_PID_COC_CYL_BAL;     /* '<S31>/CTRL_LOGIC' */
  real_T ICP_DO_PILOT_SOGAV_START[2];  /* '<S31>/CTRL_LOGIC' */
  real_T ICP_AO[4];                    /* '<S31>/CTRL_LOGIC' */
  real_T AO_MAIN_FUEL_ACTUATOR;        /* '<S31>/CTRL_LOGIC' */
  real_T OUT_STEP_PF_TEST_CTRL;        /* '<S31>/CTRL_LOGIC' */
  real_T OUT_STEP_PILOT_INJECTION_CTRL;/* '<S31>/CTRL_LOGIC' */
  real_T OUT_STEP_GAS_SPEED_CTRL;      /* '<S31>/CTRL_LOGIC' */
  real_T MEM_DDEBUG[20];               /* '<S31>/CTRL_LOGIC' */
  real_T MEM_DEBUG[20];                /* '<S31>/CTRL_LOGIC' */
  real_T OUT_PILOT_OFFSET[2];          /* '<S31>/CTRL_LOGIC' */
  real_T OUT_PILOTINDU;                /* '<S31>/CTRL_LOGIC' */
  real_T OUT_GAC_DU_RAMP_UP_RATE_MAX;  /* '<S31>/CTRL_LOGIC' */
  real_T OUT_TARGET_DOI;               /* '<S31>/CTRL_LOGIC' */
  real_T DIESEL_PRESET_SIG;            /* '<S31>/CTRL_LOGIC' */
  real_T OUT_LOAD_RDUCK_CK;            /* '<S31>/CTRL_LOGIC' */
  real_T CA_TEMP;                      /* '<S30>/COOLING_WATER' */
  real_T LT_IN_TEMP;                   /* '<S30>/COOLING_WATER' */
  real_T CASCADE_RESET;                /* '<S30>/COOLING_WATER' */
  real_T OUT_CA_TEMP;                  /* '<S30>/COOLING_WATER' */
  real_T LT_CON_MIN;                   /* '<S30>/COOLING_WATER' */
  real_T pid2_out;                     /* '<S70>/secondary PID' */
  real_T s2;                           /* '<S70>/secondary PID' */
  real_T derivative2;                  /* '<S70>/secondary PID' */
  real_T ys2b;                         /* '<S70>/secondary PID' */
  real_T y2b;                          /* '<S70>/secondary PID' */
  real_T s2b;                          /* '<S70>/secondary PID' */
  real_T s;                            /* '<S70>/primary PID' */
  real_T derivative1;                  /* '<S70>/primary PID' */
  real_T ysb;                          /* '<S70>/primary PID' */
  real_T yb;                           /* '<S70>/primary PID' */
  real_T TmpSignalConversionAtSFunctionInport13[10];/* '<S9>/CONVER_AVR' */
  uint32_T RateTransition1_k;          /* '<S10>/Rate Transition1' */
  uint32_T RateTransition;             /* '<S10>/Rate Transition' */
  uint32_T RateTransition33;           /* '<S10>/Rate Transition33' */
  uint32_T OUT_MOTOR_COMM_AL_DO_IND;   /* '<S6>/dataForCommonAlarm' */
  uint32_T OUT_UPS_COMM_AL_DO_IND;     /* '<S6>/dataForCommonAlarm' */
  uint32_T OUT_ENG_COMM_AL_DO_IND;     /* '<S6>/dataForCommonAlarm' */
  real32_T Input10[5000];              /* '<S3>/Input10' */
  real32_T Input8[21];                 /* '<S3>/Input8' */
  real32_T StructureInput72;           /* '<S3>/Structure Input72' */
  real32_T StructureInput83;           /* '<S3>/Structure Input83' */
  real32_T StructureInput94;           /* '<S3>/Structure Input94' */
  real32_T StructureInput105;          /* '<S3>/Structure Input105' */
  real32_T StructureInput107;          /* '<S3>/Structure Input107' */
  real32_T StructureInput108;          /* '<S3>/Structure Input108' */
  real32_T StructureInput40;           /* '<S3>/Structure Input40' */
  real32_T StructureInput41;           /* '<S3>/Structure Input41' */
  real32_T StructureInput42;           /* '<S3>/Structure Input42' */
  real32_T StructureInput43;           /* '<S3>/Structure Input43' */
  real32_T Input13[700];               /* '<S3>/Input13' */
  real32_T Input9[700];                /* '<S3>/Input9' */
  real32_T Input[10];                  /* '<S3>/Input' */
  real32_T Input90[10];                /* '<S3>/Input90' */
  real32_T Input69[10];                /* '<S3>/Input69' */
  real32_T DataTypeConversion9;        /* '<Root>/Data Type Conversion9' */
  real32_T DataTypeConversion10;       /* '<Root>/Data Type Conversion10' */
  real32_T DataTypeConversion_m;       /* '<S2>/Data Type Conversion' */
  real32_T DataTypeConversion1[10];    /* '<S2>/Data Type Conversion1' */
  real32_T DataTypeConversion3_g;      /* '<S2>/Data Type Conversion3' */
  real32_T DataTypeConversion4_g;      /* '<S2>/Data Type Conversion4' */
  real32_T DataTypeConversion2_k[8];   /* '<S2>/Data Type Conversion2' */
  real32_T DataTypeConversion10_n[10]; /* '<S3>/Data Type Conversion10' */
  real32_T DataTypeConversion11[10];   /* '<S3>/Data Type Conversion11' */
  real32_T DataTypeConversion12;       /* '<S3>/Data Type Conversion12' */
  real32_T DataTypeConversion13;       /* '<S3>/Data Type Conversion13' */
  real32_T DataTypeConversion14;       /* '<S3>/Data Type Conversion14' */
  real32_T DataTypeConversion15;       /* '<S3>/Data Type Conversion15' */
  real32_T DataTypeConversion16;       /* '<S3>/Data Type Conversion16' */
  real32_T DataTypeConversion17;       /* '<S3>/Data Type Conversion17' */
  real32_T DataTypeConversion18;       /* '<S3>/Data Type Conversion18' */
  real32_T DataTypeConversion19;       /* '<S3>/Data Type Conversion19' */
  real32_T DataTypeConversion20;       /* '<S3>/Data Type Conversion20' */
  real32_T DataTypeConversion21;       /* '<S3>/Data Type Conversion21' */
  real32_T DataTypeConversion22;       /* '<S3>/Data Type Conversion22' */
  real32_T DataTypeConversion23;       /* '<S3>/Data Type Conversion23' */
  real32_T DataTypeConversion24;       /* '<S3>/Data Type Conversion24' */
  real32_T DataTypeConversion25;       /* '<S3>/Data Type Conversion25' */
  real32_T DataTypeConversion26;       /* '<S3>/Data Type Conversion26' */
  real32_T DataTypeConversion27;       /* '<S3>/Data Type Conversion27' */
  real32_T DataTypeConversion28;       /* '<S3>/Data Type Conversion28' */
  real32_T DataTypeConversion29;       /* '<S3>/Data Type Conversion29' */
  real32_T DataTypeConversion3_c[110]; /* '<S3>/Data Type Conversion3' */
  real32_T DataTypeConversion30;       /* '<S3>/Data Type Conversion30' */
  real32_T DataTypeConversion31[22];   /* '<S3>/Data Type Conversion31' */
  real32_T DataTypeConversion35;       /* '<S3>/Data Type Conversion35' */
  real32_T DataTypeConversion36;       /* '<S3>/Data Type Conversion36' */
  real32_T DataTypeConversion37[17];   /* '<S3>/Data Type Conversion37' */
  real32_T DataTypeConversion38[40];   /* '<S3>/Data Type Conversion38' */
  real32_T DataTypeConversion4_m[600]; /* '<S3>/Data Type Conversion4' */
  real32_T DataTypeConversion41;       /* '<S3>/Data Type Conversion41' */
  real32_T DataTypeConversion42;       /* '<S3>/Data Type Conversion42' */
  real32_T DataTypeConversion43;       /* '<S3>/Data Type Conversion43' */
  real32_T DataTypeConversion44[10];   /* '<S3>/Data Type Conversion44' */
  real32_T DataTypeConversion45;       /* '<S3>/Data Type Conversion45' */
  real32_T DataTypeConversion46[10];   /* '<S3>/Data Type Conversion46' */
  real32_T Input21;                    /* '<S3>/Input21' */
  real32_T DataTypeConversion5[83];    /* '<S3>/Data Type Conversion5' */
  real32_T Input22;                    /* '<S3>/Input22' */
  real32_T Input24[4];                 /* '<S3>/Input24' */
  real32_T DataTypeConversion52[10];   /* '<S3>/Data Type Conversion52' */
  real32_T DataTypeConversion54[10];   /* '<S3>/Data Type Conversion54' */
  real32_T DataTypeConversion6;        /* '<S3>/Data Type Conversion6' */
  real32_T DataTypeConversion7;        /* '<S3>/Data Type Conversion7' */
  real32_T DataTypeConversion9_m[10];  /* '<S3>/Data Type Conversion9' */
  real32_T StructureInput50;           /* '<S3>/Structure Input50' */
  real32_T StructureInput37;           /* '<S3>/Structure Input37' */
  real32_T StructureInput45;           /* '<S3>/Structure Input45' */
  real32_T StructureInput98;           /* '<S3>/Structure Input98' */
  real32_T StructureInput97;           /* '<S3>/Structure Input97' */
  real32_T StructureInput96;           /* '<S3>/Structure Input96' */
  real32_T StructureInput106;          /* '<S3>/Structure Input106' */
  real32_T StructureInput104;          /* '<S3>/Structure Input104' */
  real32_T StructureInput103;          /* '<S3>/Structure Input103' */
  real32_T StructureInput102;          /* '<S3>/Structure Input102' */
  real32_T StructureInput101;          /* '<S3>/Structure Input101' */
  real32_T StructureInput100;          /* '<S3>/Structure Input100' */
  real32_T Input64[5];                 /* '<S3>/Input64' */
  real32_T Input65[5];                 /* '<S3>/Input65' */
  real32_T Input63[5];                 /* '<S3>/Input63' */
  real32_T Input38;                    /* '<S3>/Input38' */
  real32_T Input62[5];                 /* '<S3>/Input62' */
  real32_T Input61[5];                 /* '<S3>/Input61' */
  real32_T Input53[5];                 /* '<S3>/Input53' */
  real32_T Input56[5];                 /* '<S3>/Input56' */
  real32_T Input55[5];                 /* '<S3>/Input55' */
  real32_T StructureInput134;          /* '<S3>/Structure Input134' */
  real32_T StructureInput135;          /* '<S3>/Structure Input135' */
  real32_T Input66[5];                 /* '<S3>/Input66' */
  real32_T Input67[5];                 /* '<S3>/Input67' */
  real32_T Input59[5];                 /* '<S3>/Input59' */
  real32_T Input60[5];                 /* '<S3>/Input60' */
  real32_T Input57[5];                 /* '<S3>/Input57' */
  real32_T Input58[5];                 /* '<S3>/Input58' */
  real32_T Input68[5];                 /* '<S3>/Input68' */
  real32_T Input54[5];                 /* '<S3>/Input54' */
  real32_T StructureInput99;           /* '<S3>/Structure Input99' */
  real32_T StructureInput44;           /* '<S3>/Structure Input44' */
  real32_T StructureInput39;           /* '<S3>/Structure Input39' */
  real32_T StructureInput61;           /* '<S3>/Structure Input61' */
  int32_T StructureInput38;            /* '<S3>/Structure Input38' */
  int32_T StructureInput10;            /* '<S3>/Structure Input10' */
  int32_T StructureInput11;            /* '<S3>/Structure Input11' */
  int32_T OUT_IND_CONF1[6];            /* '<S4>/checkConfDiIndex' */
  int32_T OUT_IND_CONF2[6];            /* '<S4>/checkConfDiIndex' */
  int32_T OUT_IND_CONF3[6];            /* '<S4>/checkConfDiIndex' */
  int32_T OUT_IND_CONF4[6];            /* '<S4>/checkConfDiIndex' */
  uint16_T DataTypeConversion53[5];    /* '<S3>/Data Type Conversion53' */
  uint16_T DataTypeConversion14_e;     /* '<S359>/Data Type Conversion14' */
  uint16_T DataTypeConversion_i;       /* '<S359>/Data Type Conversion' */
  uint16_T uOpMode;                    /* '<S359>/stateFlowVariables' */
  uint16_T uFuelMode;                  /* '<S359>/stateFlowVariables' */
  uint16_T uEvMove;                    /* '<S359>/stateFlowVariables' */
  uint16_T OUT_ENG_COMM_AL_DATA[10];   /* '<S6>/dataForCommonAlarm' */
  int16_T Input19;                     /* '<S3>/Input19' */
  int16_T Input20;                     /* '<S3>/Input20' */
  int16_T Input25[5];                  /* '<S3>/Input25' */
  int16_T Input51[20];                 /* '<S3>/Input51' */
  int16_T Input40;                     /* '<S3>/Input40' */
  int16_T Input41;                     /* '<S3>/Input41' */
  int16_T Input42;                     /* '<S3>/Input42' */
  int16_T Input23[4];                  /* '<S3>/Input23' */
  uint8_T StructureInput112;           /* '<S3>/Structure Input112' */
  uint8_T StructureInput71[10];        /* '<S3>/Structure Input71' */
  uint8_T StructureInput93[10];        /* '<S3>/Structure Input93' */
  uint8_T RateTransition8_j[10];       /* '<S4>/Rate Transition8' */
  uint8_T StructureInput137[10];       /* '<S3>/Structure Input137' */
  uint8_T RateTransition7_i3[10];      /* '<S9>/Rate Transition7' */
  uint8_T DataTypeConversion1_f;       /* '<S9>/Data Type Conversion1' */
  uint8_T StructureInput111;           /* '<S3>/Structure Input111' */
  uint8_T StructureInput73[10];        /* '<S3>/Structure Input73' */
  uint8_T StructureInput74[10];        /* '<S3>/Structure Input74' */
  uint8_T StructureInput78[10];        /* '<S3>/Structure Input78' */
  int8_T LSELECT_CV50_TO_EFIP;         /* '<S7>/PARAMETER' */
  boolean_T Input71;                   /* '<S3>/Input71' */
  boolean_T Input74;                   /* '<S3>/Input74' */
  boolean_T RateTransition7_g;         /* '<S146>/Rate Transition7' */
  boolean_T RateTransition1_m;         /* '<S146>/Rate Transition1' */
  boolean_T DataStoreRead2;            /* '<S11>/Data Store Read2' */
  boolean_T StructureInput[16];        /* '<S3>/Structure Input' */
  boolean_T UnitDelay2_m[10];          /* '<S9>/Unit Delay2' */
  boolean_T Input16[10];               /* '<S3>/Input16' */
  boolean_T UnitDelay1_i[10];          /* '<S9>/Unit Delay1' */
  boolean_T RateTransition9_d[10];     /* '<S10>/Rate Transition9' */
  boolean_T Input11[700];              /* '<S3>/Input11' */
  boolean_T Input12[12];               /* '<S3>/Input12' */
  boolean_T Input6;                    /* '<S3>/Input6' */
  boolean_T Input14;                   /* '<S3>/Input14' */
  boolean_T Input1;                    /* '<S3>/Input1' */
  boolean_T RateTransition11_b;        /* '<S85>/Rate Transition11' */
  boolean_T Switch1_o[10];             /* '<S85>/Switch1' */
  boolean_T Compare;                   /* '<S88>/Compare' */
  boolean_T StructureInput53[2];       /* '<S3>/Structure Input53' */
  boolean_T StructureInput52[2];       /* '<S3>/Structure Input52' */
  boolean_T StructureInput51[2];       /* '<S3>/Structure Input51' */
  boolean_T StructureInput49[2];       /* '<S3>/Structure Input49' */
  boolean_T StructureInput48[2];       /* '<S3>/Structure Input48' */
  boolean_T StructureInput47[2];       /* '<S3>/Structure Input47' */
  boolean_T StructureInput46[2];       /* '<S3>/Structure Input46' */
  boolean_T Input17[10];               /* '<S3>/Input17' */
  boolean_T StructureInput80[4];       /* '<S3>/Structure Input80' */
  boolean_T StructureInput67[8];       /* '<S3>/Structure Input67' */
  boolean_T StructureInput66[8];       /* '<S3>/Structure Input66' */
  boolean_T StructureInput65[4];       /* '<S3>/Structure Input65' */
  boolean_T StructureInput64[4];       /* '<S3>/Structure Input64' */
  boolean_T StructureInput57[8];       /* '<S3>/Structure Input57' */
  boolean_T StructureInput56[8];       /* '<S3>/Structure Input56' */
  boolean_T StructureInput63[4];       /* '<S3>/Structure Input63' */
  boolean_T StructureInput62[4];       /* '<S3>/Structure Input62' */
  boolean_T StructureInput60[4];       /* '<S3>/Structure Input60' */
  boolean_T StructureInput59[4];       /* '<S3>/Structure Input59' */
  boolean_T StructureInput58[4];       /* '<S3>/Structure Input58' */
  boolean_T StructureInput55[8];       /* '<S3>/Structure Input55' */
  boolean_T StructureInput54[8];       /* '<S3>/Structure Input54' */
  boolean_T Input7[2];                 /* '<S3>/Input7' */
  boolean_T Input94[2];                /* '<S3>/Input94' */
  boolean_T Input26;                   /* '<S3>/Input26' */
  boolean_T StructureInput90;          /* '<S3>/Structure Input90' */
  boolean_T StructureInput89;          /* '<S3>/Structure Input89' */
  boolean_T Input15[2];                /* '<S3>/Input15' */
  boolean_T Input95[2];                /* '<S3>/Input95' */
  boolean_T StructureInput92[4];       /* '<S3>/Structure Input92' */
  boolean_T StructureInput86[4];       /* '<S3>/Structure Input86' */
  boolean_T Input28[10];               /* '<S3>/Input28' */
  boolean_T Input27[10];               /* '<S3>/Input27' */
  boolean_T Input30[20];               /* '<S3>/Input30' */
  boolean_T Input31[22];               /* '<S3>/Input31' */
  boolean_T Input32[6];                /* '<S3>/Input32' */
  boolean_T Input33;                   /* '<S3>/Input33' */
  boolean_T Input35[12];               /* '<S3>/Input35' */
  boolean_T Input39;                   /* '<S3>/Input39' */
  boolean_T Input96[2];                /* '<S3>/Input96' */
  boolean_T Input99[2];                /* '<S3>/Input99' */
  boolean_T Input98[2];                /* '<S3>/Input98' */
  boolean_T Input97[2];                /* '<S3>/Input97' */
  boolean_T StructureInput130;         /* '<S3>/Structure Input130' */
  boolean_T StructureInput131;         /* '<S3>/Structure Input131' */
  boolean_T StructureInput132;         /* '<S3>/Structure Input132' */
  boolean_T StructureInput133;         /* '<S3>/Structure Input133' */
  boolean_T Input100;                  /* '<S3>/Input100' */
  boolean_T Input73;                   /* '<S3>/Input73' */
  boolean_T Compare_i;                 /* '<S316>/Compare' */
  boolean_T Compare_l;                 /* '<S321>/Compare' */
  boolean_T Compare_e;                 /* '<S318>/Compare' */
  boolean_T Compare_m;                 /* '<S315>/Compare' */
  boolean_T Compare_o;                 /* '<S317>/Compare' */
  boolean_T Compare_k;                 /* '<S322>/Compare' */
  boolean_T Compare_g;                 /* '<S319>/Compare' */
  boolean_T Compare_k0;                /* '<S320>/Compare' */
  boolean_T Compare_n;                 /* '<S314>/Compare' */
  boolean_T Switch_cq;                 /* '<S65>/Switch' */
  boolean_T Switch_fe;                 /* '<S66>/Switch' */
  boolean_T RateTransition11_m;        /* '<S59>/Rate Transition11' */
  boolean_T Switch2_d[10];             /* '<S59>/Switch2' */
  boolean_T Switch3_ix[10];            /* '<S62>/Switch3' */
  boolean_T RateTransition6_c;         /* '<S59>/Rate Transition6' */
  boolean_T Compare_c;                 /* '<S60>/Compare' */
  boolean_T RateTransition5_h[10];     /* '<S9>/Rate Transition5' */
  boolean_T CastToBoolean;             /* '<S46>/Cast To Boolean' */
  boolean_T CastToBoolean1;            /* '<S46>/Cast To Boolean1' */
  boolean_T RateTransition8_er;        /* '<S6>/Rate Transition8' */
  boolean_T RateTransition48;          /* '<S10>/Rate Transition48' */
  boolean_T RateTransition38;          /* '<S10>/Rate Transition38' */
  boolean_T Compare_p;                 /* '<S329>/Compare' */
  boolean_T RateTransition27;          /* '<S10>/Rate Transition27' */
  boolean_T RateTransition44;          /* '<S10>/Rate Transition44' */
  boolean_T Switch4_m[16];             /* '<S2>/Switch4' */
  boolean_T Switch5_g[16];             /* '<S2>/Switch5' */
  boolean_T Input81;                   /* '<S3>/Input81' */
  boolean_T Delay;                     /* '<S2>/Delay' */
  boolean_T LogicalOperator10;         /* '<S2>/Logical Operator10' */
  boolean_T LogicalOperator11;         /* '<S2>/Logical Operator11' */
  boolean_T LogicalOperator12;         /* '<S2>/Logical Operator12' */
  boolean_T LogicalOperator14;         /* '<S2>/Logical Operator14' */
  boolean_T LogicalOperator15;         /* '<S2>/Logical Operator15' */
  boolean_T LogicalOperator5;          /* '<S2>/Logical Operator5' */
  boolean_T LogicalOperator6;          /* '<S2>/Logical Operator6' */
  boolean_T LogicalOperator7;          /* '<S2>/Logical Operator7' */
  boolean_T LogicalOperator8;          /* '<S2>/Logical Operator8' */
  boolean_T LogicalOperator4;          /* '<S2>/Logical Operator4' */
  boolean_T LogicalOperator9;          /* '<S2>/Logical Operator9' */
  boolean_T StructureInput95[10];      /* '<S3>/Structure Input95' */
  boolean_T Switch11_d;                /* '<S6>/Switch11' */
  boolean_T LogicalOperator4_i;        /* '<S6>/Logical Operator4' */
  boolean_T Switch7_a;                 /* '<S6>/Switch7' */
  boolean_T LogicalOperator1;          /* '<S6>/Logical Operator1' */
  boolean_T RateTransition4_cw;        /* '<S6>/Rate Transition4' */
  boolean_T LogicalOperator2;          /* '<S6>/Logical Operator2' */
  boolean_T LogicalOperator3;          /* '<S6>/Logical Operator3' */
  boolean_T DataTypeConversion8[2];    /* '<S6>/Data Type Conversion8' */
  boolean_T LogicalOperator9_k;        /* '<S6>/Logical Operator9' */
  boolean_T DataTypeConversion1_h;     /* '<S6>/Data Type Conversion1' */
  boolean_T Input85;                   /* '<S3>/Input85' */
  boolean_T Input84;                   /* '<S3>/Input84' */
  boolean_T Input83;                   /* '<S3>/Input83' */
  boolean_T Input82;                   /* '<S3>/Input82' */
  boolean_T Input86;                   /* '<S3>/Input86' */
  boolean_T Input52[10];               /* '<S3>/Input52' */
  boolean_T Input2[10];                /* '<S3>/Input2' */
  boolean_T Input92[10];               /* '<S3>/Input92' */
  boolean_T Input93[10];               /* '<S3>/Input93' */
  boolean_T Input91[10];               /* '<S3>/Input91' */
  boolean_T StructureInput7[16];       /* '<S3>/Structure Input7' */
  boolean_T StructureInput8[16];       /* '<S3>/Structure Input8' */
  boolean_T StructureInput9[16];       /* '<S3>/Structure Input9' */
  boolean_T StructureInput85[4];       /* '<S3>/Structure Input85' */
  boolean_T StructureInput88[16];      /* '<S3>/Structure Input88' */
  boolean_T StructureInput84[8];       /* '<S3>/Structure Input84' */
  boolean_T StructureInput68[8];       /* '<S3>/Structure Input68' */
  boolean_T Input34;                   /* '<S3>/Input34' */
  boolean_T Input43;                   /* '<S3>/Input43' */
  boolean_T StructureInput113[16];     /* '<S3>/Structure Input113' */
  boolean_T StructureInput114[16];     /* '<S3>/Structure Input114' */
  boolean_T Input3[2];                 /* '<S3>/Input3' */
  boolean_T StructureInput126[16];     /* '<S3>/Structure Input126' */
  boolean_T StructureInput125[16];     /* '<S3>/Structure Input125' */
  boolean_T StructureInput138[4];      /* '<S3>/Structure Input138' */
  boolean_T StructureInput1_f[16];     /* '<S3>/Structure Input1' */
  boolean_T Input36[16];               /* '<S3>/Input36' */
  boolean_T Input37[16];               /* '<S3>/Input37' */
  boolean_T StructureInput2[16];       /* '<S3>/Structure Input2' */
  boolean_T Input48;                   /* '<S3>/Input48' */
  boolean_T Input49;                   /* '<S3>/Input49' */
  boolean_T Input50;                   /* '<S3>/Input50' */
  boolean_T Input4[2];                 /* '<S3>/Input4' */
  boolean_T Input5[2];                 /* '<S3>/Input5' */
  boolean_T StructureInput3[16];       /* '<S3>/Structure Input3' */
  boolean_T StructureInput4[4];        /* '<S3>/Structure Input4' */
  boolean_T StructureInput5[16];       /* '<S3>/Structure Input5' */
  boolean_T StructureInput81[16];      /* '<S3>/Structure Input81' */
  boolean_T StructureInput6[16];       /* '<S3>/Structure Input6' */
  boolean_T Input18;                   /* '<S3>/Input18' */
  boolean_T StructureInput122[16];     /* '<S3>/Structure Input122' */
  boolean_T StructureInput123[16];     /* '<S3>/Structure Input123' */
  boolean_T StructureInput124[16];     /* '<S3>/Structure Input124' */
  boolean_T RateTransition4_p;         /* '<S4>/Rate Transition4' */
  boolean_T RateTransition23_c;        /* '<S4>/Rate Transition23' */
  boolean_T RateTransition13_e;        /* '<S4>/Rate Transition13' */
  boolean_T RateTransition12_c;        /* '<S4>/Rate Transition12' */
  boolean_T RateTransition11_n;        /* '<S4>/Rate Transition11' */
  boolean_T RateTransition16_g;        /* '<S4>/Rate Transition16' */
  boolean_T RateTransition15_n;        /* '<S4>/Rate Transition15' */
  boolean_T RateTransition14_o;        /* '<S4>/Rate Transition14' */
  boolean_T LogicalOperator;           /* '<S4>/Logical Operator' */
  boolean_T LogicalOperator1_o;        /* '<S4>/Logical Operator1' */
  boolean_T LogicalOperator2_n;        /* '<S4>/Logical Operator2' */
  boolean_T LogicalOperator3_a;        /* '<S4>/Logical Operator3' */
  boolean_T LogicalOperator4_l;        /* '<S4>/Logical Operator4' */
  boolean_T LogicalOperator5_l;        /* '<S4>/Logical Operator5' */
  boolean_T RateTransition24;          /* '<S4>/Rate Transition24' */
  boolean_T OUT_MON_TEST_ENABLE;       /* '<S8>/MONITORING_TEST_MODE' */
  boolean_T TmpSignalConversionAtSFunctionInport1[20];/* '<S384>/GAS' */
  boolean_T IF_STEP[100];              /* '<S7>/PARAMETER' */
  boolean_T IF_EVENT[240];             /* '<S7>/PARAMETER' */
  boolean_T OUT_MOTOR_COMM_AL_DATA[10];/* '<S6>/dataForCommonAlarm' */
  boolean_T OUT_UPS_COMM_AL_DATA[10];  /* '<S6>/dataForCommonAlarm' */
  boolean_T DO[79];                    /* '<S6>/CONVER_DO' */
  boolean_T OUT_AL_CODE[800];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_PT_CODE[130];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_GT_CODE[500];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_SB_CODE[30];           /* '<S6>/CONVER_CODE' */
  boolean_T OUT_SD_CODE[150];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_ESD_CODE[30];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_LL_CODE[20];           /* '<S6>/CONVER_CODE' */
  boolean_T OUT_LR_CODE[200];          /* '<S6>/CONVER_CODE' */
  boolean_T OUT_MSG_CODE[130];         /* '<S6>/CONVER_CODE' */
  boolean_T OUT_MON_MODE[8];           /* '<S6>/CONVER_CODE' */
  boolean_T bOut_ResetCmd;             /* '<S6>/CONVER_AO' */
  boolean_T OUTPUT;                    /* '<S6>/ConfDoFunc4' */
  boolean_T OUTPUT_b;                  /* '<S6>/ConfDoFunc3' */
  boolean_T OUTPUT_d;                  /* '<S6>/ConfDoFunc2' */
  boolean_T OUTPUT_i;                  /* '<S6>/ConfDoFunc1' */
  boolean_T OUT_PULSE;                 /* '<S299>/generatePulse5' */
  boolean_T OUT_PULSE_m;               /* '<S299>/generatePulse3' */
  boolean_T OUT_PULSE_g;               /* '<S299>/generatePulse1' */
  boolean_T OUT_PULSE_c;               /* '<S299>/generatePulse4' */
  boolean_T OUT_PULSE_i;               /* '<S299>/generatePulse2' */
  boolean_T OUT_PULSE_f;               /* '<S299>/generatePulse' */
  boolean_T OUT_PULSE_n;               /* '<S299>/generatePulse6' */
  boolean_T OUT_CYL_HiCMM_PR_SF[10];   /* '<S4>/PCOMP_STATUS' */
  boolean_T TmpSignalConversionAtSFunctionInport1_c[14];/* '<S4>/CONVERT_STATUS' */
  boolean_T TmpSignalConversionAtSFunctionInport4_k[120];/* '<S4>/CONVERT_STATUS' */
  boolean_T TmpSignalConversionAtSFunctionInport12_g[10];/* '<S4>/CONVERT_STATUS' */
  boolean_T OUT_CYL_PR_SF[20];         /* '<S4>/CONVERT_STATUS' */
  boolean_T TmpSignalConversionAtSFunctionInport2_k[20];/* '<S4>/CONVERT_DATA' */
  boolean_T TmpSignalConversionAtSFunctionInport3_p[20];/* '<S4>/CONVERT_DATA' */
  boolean_T TmpSignalConversionAtSFunctionInport7[10];/* '<S4>/CONVERT_DATA' */
  boolean_T TmpSignalConversionAtSFunctionInport8[10];/* '<S4>/CONVERT_DATA' */
  boolean_T TmpSignalConversionAtSFunctionInport9_m[10];/* '<S4>/CONVERT_DATA' */
  boolean_T TmpSignalConversionAtSFunctionInport16[8];/* '<S4>/CONVER_SYSTEM' */
  boolean_T CHARGE_AIR_PR_1_SF;        /* '<S4>/CONVER_SYSTEM' */
  boolean_T LOAD_SF;                   /* '<S4>/CONVER_SYSTEM' */
  boolean_T OUT_CONF_DI1;              /* '<S4>/checkConfDiIndex' */
  boolean_T OUT_CONF_DI2;              /* '<S4>/checkConfDiIndex' */
  boolean_T OUT_CONF_DI3;              /* '<S4>/checkConfDiIndex' */
  boolean_T OUT_CONF_DI4;              /* '<S4>/checkConfDiIndex' */
  boolean_T STOP_SIG;                  /* '<S2>/Model_Parameter' */
  boolean_T StructureInput2_n[10];     /* '<S194>/Structure Input2' */
  boolean_T SPEED_1_SF;                /* '<S146>/SPEED_SF' */
  boolean_T SPEED_2_SF;                /* '<S146>/SPEED_SF' */
  boolean_T OUT_GAS_PR_MONITORING;     /* '<S36>/GAS_PR' */
  boolean_T OUT_STEP_PID_SOC_CYL_BAL;  /* '<S31>/CTRL_LOGIC' */
  boolean_T OUT_RESET_SPEED[3];        /* '<S31>/CTRL_LOGIC' */
  boolean_T OUT_SELECT_LOAD_WG;        /* '<S31>/CTRL_LOGIC' */
  boolean_T OUT_STEP_DIESEL_SPEED_CTRL;/* '<S31>/CTRL_LOGIC' */
  boolean_T OUT_STEP_EFIP_TIMING_HFO_OFF;/* '<S31>/CTRL_LOGIC' */
  boolean_T LOAD_STEP_SIG;             /* '<S28>/AFR' */
  boolean_T LOAD_STEP_SIG_SAVE;        /* '<S28>/AFR' */
  boolean_T ICP_DI_EX_TEMP_SF[10];     /* '<S9>/CONVER_AVR' */
  boolean_T SM2_DI_PMAX_SF[10];        /* '<S9>/CONVER_AVR' */
} BlockIO_ECU_baseline_S;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T LAI[120];
  boolean_T LMEM_AL_CODE[800];
  boolean_T LMEM_GT_CODE[500];
  real_T LIF_DEBUG[50];
  real_T LDEBUG[40];
  real_T TEST_LECM_MONITOR[40];
  real_T IF_LAMDA_TEST[40];
  real_T LREF_CYL_BAL_PARA[33];
  boolean_T LMEM_LR_CODE[200];
  uint32_T CTRL[40];
  real_T LSM2_AI_CYL_LINER_TEMP[20];
  real_T LSM2_AI_CONROD_TEMP[20];
  real_T LSM2_AI_SOC[20];
  real_T MEM_SD_CYL_VIB_MAX[20];
  real_T MEM_SD_CYL_VIB_DEV[20];
  real_T XDEBUG[20];
  boolean_T LMEM_SD_CODE[150];
  boolean_T LDI[140];
  boolean_T LMEM_PT_CODE[130];
  boolean_T LMEM_MSG_CODE[130];
  real_T LICP_AI_EX_TEMP[16];
  real_T LSM2_AI_IMEP[16];
  real_T LSM2_AI_PMAX[16];
  real_T LICP_AI_BEARING_TEMP[16];
  real_T LSM2_AI_AVR_PMAX[16];
  real_T LSM2_AI_AVR_IMEP[16];
  real_T LSM2_AI_AVR_SOC[16];
  real_T LSM2_AI_AVR_COC[16];
  real_T D_V[16];
  real_T G_V[16];
  real_T MSS_V[16];
  boolean_T LAI_SF[120];
  real_T LAO[15];
  boolean_T STEP[100];
  boolean_T LDO[90];
  real_T UnitDelay1_DSTATE[10];        /* '<S7>/Unit Delay1' */
  real_T UnitDelay3_DSTATE[10];        /* '<S7>/Unit Delay3' */
  real_T UnitDelay4_DSTATE[10];        /* '<S7>/Unit Delay4' */
  real_T UnitDelay1_DSTATE_m[11];      /* '<S1>/Unit Delay1' */
  real_T UnitDelay4_DSTATE_n[10];      /* '<S9>/Unit Delay4' */
  real_T UnitDelay3_DSTATE_d[13];      /* '<S1>/Unit Delay3' */
  real_T UnitDelay5_DSTATE[10];        /* '<S9>/Unit Delay5' */
  real_T DelayInput2_DSTATE_d[10];     /* '<S51>/Delay Input2' */
  real_T DelayInput2_DSTATE_a[10];     /* '<S54>/Delay Input2' */
  real_T DelayInput2_DSTATE_n2[10];    /* '<S55>/Delay Input2' */
  real_T DelayInput2_DSTATE_o[10];     /* '<S49>/Delay Input2' */
  real_T DelayInput2_DSTATE_gi[10];    /* '<S53>/Delay Input2' */
  real_T DelayInput2_DSTATE_bu[10];    /* '<S56>/Delay Input2' */
  real_T DelayInput2_DSTATE_o5[10];    /* '<S27>/Delay Input2' */
  real_T LICP_HIGH_LOW[10];
  real_T LICP_DEV_EX_TEMP[10];
  real_T LICP_AO_KNOCK_PILOT_T_OFFSET[10];
  real_T LICP_AI_KNOCK_INTENSITY[10];
  real_T L_DEBUG[10];
  real_T LKMM_AI_KNOCK_INTENSITY[10];
  real_T LBBUG[10];
  real_T IVC_MANU_OFFSET[10];
  real_T EVC_MANU_OFFSET[10];
  real_T LIVC_DU_OFFSET[10];
  real_T LIVC_BAL_OFFSET[10];
  real_T LIVC_TOTAL[10];
  real_T LEVC_DU_OFFSET[10];
  real_T LEVC_BAL_OFFSET[10];
  real_T LEVC_TOTAL[10];
  real_T LIVC_OFFSET[10];
  real_T LEVC_OFFSET[10];
  real_T LHiCMM_PR_FMI[10];
  real_T LHiCMM_CYL_PCOMP[10];
  uint16_T LALTER_MP_TEST[20];
  real_T LSPEED[5];
  real_T MPI_LOAD_RANGE[5];
  real_T MPI_ACTIVE_SIG[5];
  real_T CCO_LOAD_RANGE[5];
  real_T CCO_MIN_SIG[5];
  int16_T LMEM_GT_PMAX_H2[16];
  real_T LAI_ESM[4];
  real_T LLOP_COMM[4];
  real_T D_LOAD[4];
  real_T D_SPEED[4];
  real_T G_LOAD[4];
  real_T G_SPEED[4];
  real_T MSS_LOAD[4];
  real_T MSS_SPEED[4];
  boolean_T LMEM_ESD_CODE[30];
  boolean_T LMEM_SB_CODE[30];
  real_T SELECT_KNOCK_CYL_BAL[3];
  real_T LINERTLGAS_LEAKAGE_DEV[3];
  real_T LGAS_LEAKAGE_DEV[3];
  boolean_T LMEM_ACM_MODFAIL[22];
  uint8_T LMP_GT_CODE[20];
  boolean_T LMEM_LL_CODE[20];
  boolean_T LSM2_AI_PMAX_SF[20];
  boolean_T LICP_AI_KNOCK_SF[20];
  boolean_T LICP_AI_KNOCK_BO_SF[20];
  boolean_T LDF[20];
  boolean_T ICM_PILOT_SF[20];
  boolean_T ICP_DI_MP_CONF_SF[20];
  boolean_T LICP_DI_EX_TEMP_SF[20];
  boolean_T ICM_GAV_SF[20];
  boolean_T LMEM_MCM_MODFAIL[20];
  boolean_T LDF_1[20];
  real_T GAC_DUR_MAX_LIM[2];
  boolean_T LICP_DI_LIGHT_KNOCKING[16];
  boolean_T LICP_DI_GAS_ADMISS_SF[16];
  boolean_T LSM2_DI_MISSFIRE[16];
  boolean_T LICP_DI_HEAVY_KNOCKING[16];
  boolean_T LMEM_ACM_DO1_FORCED[16];
  boolean_T LMEM_MCM_DO0_FORCED[16];
  boolean_T LMEM_PL_COMM_ST[12];
  boolean_T LMEM_BEARING_EN[12];
  boolean_T LWB[10];
  boolean_T ENABLE_CYL_A[10];
  boolean_T ENABLE_CYL_B[10];
  boolean_T LKMM_DI_KNOCK_SF[10];
  boolean_T ICM_InVVT_SF_AL[10];
  boolean_T ICM_ExVVT_SF_AL[10];
  boolean_T ICM_EFIP_SF_LL[10];
  real_T DiscreteTimeIntegrator_DSTATE;/* '<S11>/Discrete-Time Integrator' */
  real_T DelayInput2_DSTATE;           /* '<S117>/Delay Input2' */
  real_T UnitDelay1_DSTATE_b;          /* '<S31>/Unit Delay1' */
  real_T DelayInput2_DSTATE_g;         /* '<S339>/Delay Input2' */
  real_T DelayInput2_DSTATE_p;         /* '<S338>/Delay Input2' */
  real_T DelayInput2_DSTATE_k;         /* '<S324>/Delay Input2' */
  real_T UnitDelay2_DSTATE[33];        /* '<S1>/Unit Delay2' */
  real_T UnitDelay_DSTATE[10];         /* '<S9>/Unit Delay' */
  real_T UnitDelay3_DSTATE_k[10];      /* '<S9>/Unit Delay3' */
  real_T DelayInput2_DSTATE_n;         /* '<S342>/Delay Input2' */
  real_T DelayInput2_DSTATE_ny;        /* '<S340>/Delay Input2' */
  real_T UnitDelay2_DSTATE_m[10];      /* '<S7>/Unit Delay2' */
  real_T UnitDelay7_DSTATE[10];        /* '<S7>/Unit Delay7' */
  real_T UnitDelay5_DSTATE_i;          /* '<S7>/Unit Delay5' */
  real_T Delay4_DSTATE[10];            /* '<S91>/Delay4' */
  real_T Delay4_DSTATE_i[10];          /* '<S92>/Delay4' */
  real_T Delay_DSTATE[10];             /* '<S85>/Delay' */
  real_T Delay1_DSTATE;                /* '<S85>/Delay1' */
  real_T Delay4_DSTATE_e[10];          /* '<S417>/Delay4' */
  real_T Delay4_DSTATE_iv[10];         /* '<S418>/Delay4' */
  real_T Delay_DSTATE_i[10];           /* '<S413>/Delay' */
  real_T Delay1_DSTATE_f;              /* '<S413>/Delay1' */
  real_T UnitDelay5_DSTATE_m;          /* '<S70>/Unit Delay5' */
  real_T UnitDelay_DSTATE_d;           /* '<S30>/Unit Delay' */
  real_T UnitDelay1_DSTATE_o;          /* '<S70>/Unit Delay1' */
  real_T UnitDelay_DSTATE_m;           /* '<S70>/Unit Delay' */
  real_T UnitDelay9_DSTATE;            /* '<S70>/Unit Delay9' */
  real_T UnitDelay6_DSTATE;            /* '<S70>/Unit Delay6' */
  real_T UnitDelay3_DSTATE_j;          /* '<S70>/Unit Delay3' */
  real_T UnitDelay2_DSTATE_a;          /* '<S70>/Unit Delay2' */
  real_T UnitDelay8_DSTATE;            /* '<S70>/Unit Delay8' */
  real_T UnitDelay7_DSTATE_o;          /* '<S70>/Unit Delay7' */
  real_T UnitDelay4_DSTATE_e;          /* '<S70>/Unit Delay4' */
  real_T UnitDelay_DSTATE_k;           /* '<S5>/Unit Delay' */
  real_T UnitDelay1_DSTATE_f;          /* '<S5>/Unit Delay1' */
  real_T UnitDelay2_DSTATE_e;          /* '<S5>/Unit Delay2' */
  real_T UnitDelay3_DSTATE_o;          /* '<S5>/Unit Delay3' */
  real_T DelayInput2_DSTATE_pp;        /* '<S335>/Delay Input2' */
  real_T Delay4_DSTATE_l[10];          /* '<S65>/Delay4' */
  real_T Delay4_DSTATE_ig[10];         /* '<S66>/Delay4' */
  real_T Delay_DSTATE_g[10];           /* '<S59>/Delay' */
  real_T Delay1_DSTATE_m;              /* '<S59>/Delay1' */
  real_T UnitDelay2_DSTATE_j;          /* '<S10>/Unit Delay2' */
  real_T DelayInput2_DSTATE_ka[10];    /* '<S52>/Delay Input2' */
  real_T DelayInput2_DSTATE_b[10];     /* '<S50>/Delay Input2' */
  real_T UD_DSTATE;                    /* '<S86>/UD' */
  real_T DelayInput2_DSTATE_e;         /* '<S87>/Delay Input2' */
  real_T DelayInput2_DSTATE_es;        /* '<S341>/Delay Input2' */
  real_T UnitDelay2_DSTATE_mm;         /* '<S40>/Unit Delay2' */
  real_T DelayInput2_DSTATE_i;         /* '<S113>/Delay Input2' */
  real_T DelayInput2_DSTATE_az[10];    /* '<S48>/Delay Input2' */
  real_T UnitDelay4_DSTATE_ex;         /* '<S36>/Unit Delay4' */
  real_T DelayInput2_DSTATE_m;         /* '<S100>/Delay Input2' */
  real_T UnitDelay1_DSTATE_p;          /* '<S12>/Unit Delay1' */
  real_T UnitDelay2_DSTATE_l;          /* '<S2>/Unit Delay2' */
  real_T UnitDelay_DSTATE_l[2];        /* '<S3>/Unit Delay' */
  real_T UnitDelay12_DSTATE[2];        /* '<S3>/Unit Delay12' */
  real_T UnitDelay3_DSTATE_kx;         /* '<S2>/Unit Delay3' */
  real_T UnitDelay3_DSTATE_p[2];       /* '<S3>/Unit Delay3' */
  real_T UnitDelay14_DSTATE[2];        /* '<S3>/Unit Delay14' */
  real_T UnitDelay1_DSTATE_of;         /* '<S2>/Unit Delay1' */
  real_T UnitDelay_DSTATE_n;           /* '<S2>/Unit Delay' */
  real_T DelayInput2_DSTATE_a2;        /* '<S325>/Delay Input2' */
  real_T DelayInput2_DSTATE_pc;        /* '<S343>/Delay Input2' */
  real_T DiscreteTimeIntegrator1_DSTATE;/* '<S173>/Discrete-Time Integrator1' */
  real_T DiscreteTimeIntegrator1_DSTATE_f;/* '<S174>/Discrete-Time Integrator1' */
  real_T DelayInput_DSTATE;            /* '<S187>/Delay Input' */
  real_T DelayOutput_DSTATE;           /* '<S187>/Delay Output' */
  real_T rads2torads_DSTATE;           /* '<S166>/rad//s^2 to rad//s' */
  real_T DiscreteTimeIntegrator_DSTATE_f;/* '<S174>/Discrete-Time Integrator' */
  real_T DelayInput_DSTATE_h;          /* '<S184>/Delay Input' */
  real_T DelayOutput_DSTATE_p;         /* '<S184>/Delay Output' */
  real_T DiscreteTimeIntegrator_DSTATE_n;/* '<S279>/Discrete-Time Integrator' */
  real_T DiscreteTimeIntegrator_DSTATE_m;/* '<S251>/Discrete-Time Integrator' */
  real_T DiscreteTimeIntegrator_DSTATE_a;/* '<S250>/Discrete-Time Integrator' */
  real_T DiscreteTimeIntegrator1_DSTATE_n;/* '<S189>/Discrete-Time Integrator1' */
  real_T DelayInput_DSTATE_m[10];      /* '<S274>/Delay Input' */
  real_T DelayOutput_DSTATE_o[10];     /* '<S274>/Delay Output' */
  real_T DelayInput_DSTATE_b;          /* '<S276>/Delay Input' */
  real_T DelayOutput_DSTATE_m;         /* '<S276>/Delay Output' */
  real_T DelayInput_DSTATE_f;          /* '<S278>/Delay Input' */
  real_T DelayOutput_DSTATE_j;         /* '<S278>/Delay Output' */
  real_T UnitDelay1_DSTATE_g;          /* '<S252>/Unit Delay1' */
  real_T UnitDelay2_DSTATE_j0;         /* '<S252>/Unit Delay2' */
  real_T UnitDelay3_DSTATE_n;          /* '<S252>/Unit Delay3' */
  real_T UnitDelay_DSTATE_i;           /* '<S252>/Unit Delay' */
  real_T DelayInput_DSTATE_mk;         /* '<S253>/Delay Input' */
  real_T DelayOutput_DSTATE_c;         /* '<S253>/Delay Output' */
  real_T DelayInput_DSTATE_d;          /* '<S254>/Delay Input' */
  real_T DelayOutput_DSTATE_f;         /* '<S254>/Delay Output' */
  real_T DelayInput_DSTATE_k;          /* '<S255>/Delay Input' */
  real_T DelayOutput_DSTATE_pj;        /* '<S255>/Delay Output' */
  real_T DelayInput2_DSTATE_oq;        /* '<S128>/Delay Input2' */
  real_T DelayInput2_DSTATE_oj[10];    /* '<S127>/Delay Input2' */
  real_T DelayInput2_DSTATE_o5v;       /* '<S133>/Delay Input2' */
  real_T DelayInput2_DSTATE_nq[10];    /* '<S132>/Delay Input2' */
  real_T RateTransition1_Buffer0;      /* '<S31>/Rate Transition1' */
  real_T RateTransition3_Buffer0[3];   /* '<S6>/Rate Transition3' */
  real_T RateTransition20_Buffer0[2];  /* '<S6>/Rate Transition20' */
  real_T RateTransition2_Buffer[33];   /* '<S9>/Rate Transition2' */
  real_T RateTransition21_Buffer0[10]; /* '<S9>/Rate Transition21' */
  real_T RateTransition1_Buffer0_h[10];/* '<S9>/Rate Transition1' */
  real_T RateTransition3_Buffer0_c[10];/* '<S9>/Rate Transition3' */
  real_T RateTransition9_Buffer0[10];  /* '<S9>/Rate Transition9' */
  real_T RateTransition10_Buffer_f[11];/* '<S9>/Rate Transition10' */
  real_T RateTransition11_Buffer[13];  /* '<S9>/Rate Transition11' */
  real_T RateTransition45_Buffer0;     /* '<S10>/Rate Transition45' */
  real_T RateTransition60_Buffer0;     /* '<S10>/Rate Transition60' */
  real_T RateTransition36_Buffer0;     /* '<S10>/Rate Transition36' */
  real_T RateTransition49_Buffer;      /* '<S10>/Rate Transition49' */
  real_T RateTransition55_Buffer0;     /* '<S10>/Rate Transition55' */
  real_T RateTransition37_Buffer0;     /* '<S10>/Rate Transition37' */
  real_T RateTransition4_Buffer0[10];  /* '<S1>/Rate Transition4' */
  real_T RateTransition35_Buffer0;     /* '<S10>/Rate Transition35' */
  real_T RateTransition2_Buffer0[10];  /* '<S1>/Rate Transition2' */
  real_T RateTransition1_Buffer0_e[10];/* '<S1>/Rate Transition1' */
  real_T RateTransition23_Buffer0[6];  /* '<S6>/Rate Transition23' */
  real_T RateTransition29_Buffer[10];  /* '<S10>/Rate Transition29' */
  real_T RateTransition53_Buffer;      /* '<S10>/Rate Transition53' */
  real_T NextOutput;                   /* '<S148>/Random Number' */
  real_T NextOutput_c;                 /* '<S151>/Random Number' */
  real_T NextOutput_f;                 /* '<S154>/Random Number' */
  real_T NextOutput_a;                 /* '<S155>/Random Number' */
  real_T NextOutput_k;                 /* '<S150>/Random Number' */
  real_T NextOutput_p;                 /* '<S157>/Random Number' */
  real_T NextOutput_e;                 /* '<S158>/Random Number' */
  real_T NextOutput_i;                 /* '<S159>/Random Number' */
  real_T NextOutput_h;                 /* '<S160>/Random Number' */
  real_T NextOutput_b;                 /* '<S161>/Random Number' */
  real_T NextOutput_hm;                /* '<S162>/Random Number' */
  real_T NextOutput_j;                 /* '<S163>/Random Number' */
  real_T NextOutput_cx;                /* '<S164>/Random Number' */
  real_T RateTransition7_Buffer0;      /* '<S6>/Rate Transition7' */
  real_T PILOT_GLO_PMAX_TARGET;        /* '<Root>/Data Store Memory' */
  real_T m_InitPIDGain_Kp;             /* '<Root>/Data Store Memory10' */
  real_T DIESEL_FUEL_INJECT_IN;        /* '<Root>/Data Store Memory11' */
  real_T AFR_LOAD_STEP_CA_ON;          /* '<Root>/Data Store Memory12' */
  real_T DIESEL_ACTUATOR_START;        /* '<Root>/Data Store Memory13' */
  real_T SOC_DEV;                      /* '<Root>/Data Store Memory14' */
  real_T DIESEL_PRESET_RACK_PRE;       /* '<Root>/Data Store Memory15' */
  real_T DIESEL_PRESET_RACK_MODIFIED;  /* '<Root>/Data Store Memory16' */
  real_T BACK_UP_POWER_IMEP;           /* '<Root>/Data Store Memory17' */
  real_T INIT_IMEP;                    /* '<Root>/Data Store Memory18' */
  real_T IMEP_MODIFIED;                /* '<Root>/Data Store Memory19' */
  real_T LT_CASCADE_DATA[16];          /* '<Root>/Data Store Memory20' */
  real_T f_CATempRef;                  /* '<Root>/Data Store Memory21' */
  real_T PILOT_GLO_COC_TARGET;         /* '<Root>/Data Store Memory22' */
  real_T PILOT_INDI_SOC_TARGET;        /* '<Root>/Data Store Memory23' */
  real_T GAS_DOI_BAL_OFFSET_MIN;       /* '<Root>/Data Store Memory24' */
  real_T IVA_DIESEL;                   /* '<Root>/Data Store Memory25' */
  real_T IVA_GAS;                      /* '<Root>/Data Store Memory26' */
  real_T IVC_DIESEL;                   /* '<Root>/Data Store Memory27' */
  real_T IVC_GAS;                      /* '<Root>/Data Store Memory28' */
  real_T IVC_DELAY_BY_CLOSE;           /* '<Root>/Data Store Memory29' */
  real_T IVC_DELAY_BY_LO;              /* '<Root>/Data Store Memory30' */
  real_T IVC_BAL_MAX;                  /* '<Root>/Data Store Memory31' */
  real_T IVC_BAL_MIN;                  /* '<Root>/Data Store Memory32' */
  real_T IVC_BAL_P_TARGET;             /* '<Root>/Data Store Memory33' */
  real_T EVA_DIESEL;                   /* '<Root>/Data Store Memory34' */
  real_T EVA_GAS;                      /* '<Root>/Data Store Memory35' */
  real_T EVC_DIESEL;                   /* '<Root>/Data Store Memory36' */
  real_T EVC_GAS;                      /* '<Root>/Data Store Memory37' */
  real_T EVC_DELAY_BY_CLOSE;           /* '<Root>/Data Store Memory38' */
  real_T EVC_DELAY_BY_LO;              /* '<Root>/Data Store Memory39' */
  real_T Ki_cor_fac;                   /* '<Root>/Data Store Memory4' */
  real_T IVA_SET;                      /* '<Root>/Data Store Memory40' */
  real_T EVA_SET;                      /* '<Root>/Data Store Memory42' */
  real_T IVC_BAL_P_DIESEL;             /* '<Root>/Data Store Memory44' */
  real_T IVC_BAL_P_GAS;                /* '<Root>/Data Store Memory45' */
  real_T EFIP_DOI_MIN;                 /* '<Root>/Data Store Memory50' */
  real_T EFIP_DOI_MAX;                 /* '<Root>/Data Store Memory51' */
  real_T EFIP_EGT_SCATTER;             /* '<Root>/Data Store Memory52' */
  real_T EFIP_TIMING_MIN;              /* '<Root>/Data Store Memory53' */
  real_T EFIP_TIMING_MAX;              /* '<Root>/Data Store Memory54' */
  real_T EFIP_TIMING_PMAX_TARGET;      /* '<Root>/Data Store Memory55' */
  real_T EFIP_TIMING_COC_TARGET;       /* '<Root>/Data Store Memory56' */
  real_T EFIP_GLOBAL_TMING;            /* '<Root>/Data Store Memory57' */
  real_T EFIP_GLOBAL_DURATION;         /* '<Root>/Data Store Memory58' */
  real_T EFIP_GLOBAL_DURATION_ms;      /* '<Root>/Data Store Memory59' */
  real_T ABP_GAS;                      /* '<Root>/Data Store Memory6' */
  real_T EFIP_TIMING_HFO_OFF;          /* '<Root>/Data Store Memory60' */
  real_T ABP_DIESEL;                   /* '<Root>/Data Store Memory7' */
  real_T AFR_LOAD_STEP_PRESET_MODIFIED;/* '<Root>/Data Store Memory8' */
  real_T dPT82BeforeVenting;           /* '<Root>/Data Store Memory86' */
  real_T AFR_LOAD_STEP_PRESET;         /* '<Root>/Data Store Memory9' */
  real_T MIN_AI_SPEED_1;               /* '<S396>/SPEED_POSITION' */
  real_T MIN_AI_SPEED_2;               /* '<S396>/SPEED_POSITION' */
  real_T MIN_AI_ESD_SPEED;             /* '<S396>/SPEED_POSITION' */
  real_T MAX_AI_SPEED_1;               /* '<S396>/SPEED_POSITION' */
  real_T MAX_AI_SPEED_2;               /* '<S396>/SPEED_POSITION' */
  real_T MIN_AI_TC_SPEED;              /* '<S396>/SPEED_POSITION' */
  real_T REF_OVERSPEED;                /* '<S396>/SPEED_POSITION' */
  real_T ICP_SWITCHING_FLAG;           /* '<S396>/SPEED_POSITION' */
  real_T tmp;                          /* '<S396>/SPEED_POSITION' */
  real_T tmp3;                         /* '<S396>/SPEED_POSITION' */
  real_T tmp2;                         /* '<S396>/SPEED_POSITION' */
  real_T ICP_SWITCHING_FLAG3;          /* '<S396>/SPEED_POSITION' */
  real_T ICP_SWITCHING_FLAG2;          /* '<S396>/SPEED_POSITION' */
  real_T MSS_TRIP_CA;                  /* '<S392>/MSS' */
  real_T MSS_TRIP_GAC;                 /* '<S392>/MSS' */
  real_T MSS_TRIP_KNOCK;               /* '<S392>/MSS' */
  real_T DETECT_NUM_ALL;               /* '<S391>/MISFIRE_PMAX' */
  real_T DETECT_NUM_EACH;              /* '<S391>/MISFIRE_PMAX' */
  real_T STABLE_CHECK;                 /* '<S391>/MISFIRE_PMAX' */
  real_T LOAD_TEMP;                    /* '<S391>/MISFIRE_PMAX' */
  real_T MIN_AI_CYL_LINER_TEMP;        /* '<S388>/LINEAR_BEARING_TEMP' */
  real_T MAX_AI_CYL_LINER_TEMP;        /* '<S388>/LINEAR_BEARING_TEMP' */
  real_T MAX_BEARING_TEMP;             /* '<S388>/LINEAR_BEARING_TEMP' */
  real_T MIN_BEARING_TEMP;             /* '<S388>/LINEAR_BEARING_TEMP' */
  real_T LMSG_BOOST_SU_FT;             /* '<S386>/ICM_MSG' */
  real_T LMSG_CAN2_COM_FT;             /* '<S386>/ICM_MSG' */
  real_T LMSG_CAN3_COM_FT;             /* '<S386>/ICM_MSG' */
  real_T LMSG_INT_ERR;                 /* '<S386>/ICM_MSG' */
  real_T LMSG_INT_TEMP_HIGH_CRI;       /* '<S386>/ICM_MSG' */
  real_T LMSG_INT_TEMP_HIGH_WA;        /* '<S386>/ICM_MSG' */
  real_T LMSG_IN_VOLT_FT;              /* '<S386>/ICM_MSG' */
  real_T LMSG_IO_LOCK_ST;              /* '<S386>/ICM_MSG' */
  real_T LMSG_MAIN_COM_FT_1;           /* '<S386>/ICM_MSG' */
  real_T LMSG_MAIN_COM_FT_2;           /* '<S386>/ICM_MSG' */
  real_T LMSG_MAIN_COM_FT_3;           /* '<S386>/ICM_MSG' */
  real_T LMSG_MAIN_COM_FT_4;           /* '<S386>/ICM_MSG' */
  real_T LMSG_MEM_FT;                  /* '<S386>/ICM_MSG' */
  real_T LMSG_OUT_FT;                  /* '<S386>/ICM_MSG' */
  real_T LMSG_SH_CONF_ERR_1;           /* '<S386>/ICM_MSG' */
  real_T LMSG_SH_CONF_ERR_2;           /* '<S386>/ICM_MSG' */
  real_T LMSG_SH_DI_COM_TO;            /* '<S386>/ICM_MSG' */
  real_T LMSG_SU_VOLT_HIGH_FT;         /* '<S386>/ICM_MSG' */
  real_T LMSG_SU_VOLT_LOW_FT;          /* '<S386>/ICM_MSG' */
  real_T GAS_ADMISS;                   /* '<S384>/GAS' */
  real_T fCheckParam_CP_SF_Dur;        /* '<S384>/GAS' */
  real_T fCheckParam_CP_SF_DurPrev;    /* '<S384>/GAS' */
  real_T fExt_CP_SF_RemainTime_Prev;   /* '<S384>/GAS' */
  real_T KNOCK_FAIL_COUNT;             /* '<S384>/GAS' */
  real_T KNOCK_BO_FAIL_COUNT;          /* '<S384>/GAS' */
  real_T PAST_AI_LOAD[16];             /* '<S381>/EX_GAS' */
  real_T MAX_EX_TEMP;                  /* '<S381>/EX_GAS' */
  real_T MIN_EX_TEMP;                  /* '<S381>/EX_GAS' */
  real_T MIN_AI_WG_POSITION_SET;       /* '<S377>/CHARGE_AIR' */
  real_T MAX_AI_WG_POSITION_SET;       /* '<S377>/CHARGE_AIR' */
  real_T PAST_LOAD;                    /* '<S377>/CHARGE_AIR' */
  real_T DIESEL_INJECTION_RATE;        /* '<S7>/PARAMETER' */
  real_T dInputArr[100];               /* '<S4>/funcCrankCasePrAvr' */
  real_T MEM_LOAD[200];                /* '<S4>/AVERAGE_SENSOR' */
  real_T MEM_CA[200];                  /* '<S4>/AVERAGE_SENSOR' */
  real_T MEM_IMEP[200];                /* '<S4>/AVERAGE_SENSOR' */
  real_T NextOutput_o;                 /* '<S178>/Random Number' */
  real_T NextOutput_l;                 /* '<S190>/Cylinder variation' */
  real_T NextOutput_g;                 /* '<S230>/Cylinder variation' */
  real_T NextOutput_d;                 /* '<S232>/Cylinder variation' */
  real_T NextOutput_bm;                /* '<S233>/Cylinder variation' */
  real_T NextOutput_fh;                /* '<S234>/Cylinder variation' */
  real_T NextOutput_n;                 /* '<S235>/Cylinder variation' */
  real_T NextOutput_pp;                /* '<S236>/Cylinder variation' */
  real_T NextOutput_bs;                /* '<S237>/Cylinder variation' */
  real_T NextOutput_hg;                /* '<S238>/Cylinder variation' */
  real_T NextOutput_om;                /* '<S239>/Cylinder variation' */
  real_T NextOutput_kq;                /* '<S231>/Cylinder variation' */
  real_T NextOutput_kn;                /* '<S280>/charge air variation' */
  real_T NextOutput_kh;                /* '<S175>/Random Number' */
  real_T NextOutput_bsi;               /* '<S176>/Random Number' */
  real_T NextOutput_oo;                /* '<S177>/Random Number' */
  real_T RateTransition1_Buffer_g[10]; /* '<S191>/Rate Transition1' */
  real_T NextOutput_h2;                /* '<S201>/Cylinder variation2' */
  real_T NextOutput_hb;                /* '<S202>/Cylinder variation2' */
  real_T NextOutput_iz;                /* '<S203>/Cylinder variation2' */
  real_T NextOutput_m;                 /* '<S204>/Cylinder variation2' */
  real_T NextOutput_m4;                /* '<S205>/Cylinder variation2' */
  real_T NextOutput_ip;                /* '<S206>/Cylinder variation2' */
  real_T NextOutput_g0;                /* '<S207>/Cylinder variation2' */
  real_T NextOutput_dk;                /* '<S208>/Cylinder variation2' */
  real_T NextOutput_hc;                /* '<S209>/Cylinder variation2' */
  real_T NextOutput_ip4;               /* '<S210>/Cylinder variation2' */
  real_T NextOutput_h3;                /* '<S211>/Cylinder variation' */
  real_T NextOutput_fb;                /* '<S212>/Cylinder variation' */
  real_T NextOutput_fl;                /* '<S213>/Cylinder variation' */
  real_T NextOutput_am;                /* '<S214>/Cylinder variation' */
  real_T NextOutput_h5;                /* '<S215>/Cylinder variation' */
  real_T NextOutput_fn;                /* '<S216>/Cylinder variation' */
  real_T NextOutput_ls;                /* '<S217>/Cylinder variation' */
  real_T NextOutput_jh;                /* '<S218>/Cylinder variation' */
  real_T NextOutput_ei;                /* '<S219>/Cylinder variation' */
  real_T NextOutput_iy;                /* '<S220>/Cylinder variation' */
  real_T MEM_SPEED[300];               /* '<S12>/PICKUP' */
  real_T bal_change_index;             /* '<S46>/VVT' */
  real_T UiDIESEL_OVERLAP;             /* '<S45>/TRANSFER_TO_DIESEL' */
  real_T iDIESEL_OVERLAP;              /* '<S45>/TRANSFER_TO_DIESEL' */
  real_T MEM_ACTUATOR[100];            /* '<S44>/TRANSFER' */
  real_T fNatPurgeRemainTimePrev;      /* '<S43>/STOP_SD_ESD_GRU' */
  real_T STEP_GAS_EXHAUST_VENTING_ACTIVE;/* '<S43>/STOP_SD_ESD_GRU' */
  real_T TEMP_SPEED;                   /* '<S40>/REF_SPEED' */
  real_T DO_LR_REQ_2_PMS_ACT;          /* '<S39>/POWER' */
  real_T DO_LR_REQ_PMS_ACT;            /* '<S39>/POWER' */
  real_T LOAD_LIMIT_STEP;              /* '<S39>/POWER' */
  real_T REF_MIN_AI_PILOT_FO_ENG_PR;   /* '<S38>/PILOT_PR' */
  real_T CCO_LOAD_AVAILABLE;           /* '<S37>/MSS' */
  real_T AFTER_GAS_START;              /* '<S37>/MSS' */
  real_T step_mss;                     /* '<S37>/MSS' */
  real_T CCO_RAPID_OUT_MEM;            /* '<S37>/MSS' */
  real_T MEM_GAV[200];                 /* '<S37>/MSS' */
  real_T L_LOAD_STEP_ACTIVE;           /* '<S37>/MSS' */
  real_T MPI_PRE_PILOT_DUR_RAMP_UP;    /* '<S37>/MSS' */
  real_T MPI_PRE_PILOT_DUR_RAMP_DOWN;  /* '<S37>/MSS' */
  real_T MASTER_PURGING_AF_GAS_STOP_DELAY;/* '<S36>/GAS_PR' */
  real_T PRE_AI_GAS_PR;                /* '<S35>/GAS_LEAKAGE_TEST' */
  real_T PRE_AI_INERTGAS_PR;           /* '<S35>/GAS_LEAKAGE_TEST' */
  real_T TIME_KNOCK_CYL_BAL[4];        /* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_KNOCK_CYL_BAL[16];        /* '<S32>/CYL_BAL_KNOCK' */
  real_T MEM_ICP_AO_KNOCK_PILOT_T_OFFSET[16];/* '<S32>/CYL_BAL_KNOCK' */
  real_T REF_RETARD[16];               /* '<S32>/CYL_BAL_KNOCK' */
  real_T LSM2_AVR_REF;                 /* '<S32>/CYL_BAL_KNOCK' */
  real_T SM2_AI_MEASURED[10];          /* '<S32>/CYL_BAL_KNOCK' */
  real_T PILOT_GLO_STRATEGY;           /* '<S32>/CYL_BAL_KNOCK' */
  real_T STEP_GAS_PILOT_GLO_BAL_CTRL;  /* '<S32>/CYL_BAL_KNOCK' */
  real_T GAS_PILOT_GLO_BAL_PI_P;       /* '<S32>/CYL_BAL_KNOCK' */
  real_T GAS_PILOT_GLO_BAL_PI_I;       /* '<S32>/CYL_BAL_KNOCK' */
  real_T GAS_PILOT_GLO_BAL_TARGET;     /* '<S32>/CYL_BAL_KNOCK' */
  real_T GAS_PILOT_GLO_BAL_Measured;   /* '<S32>/CYL_BAL_KNOCK' */
  real_T TEMP_CYL_BAL_STRATEGY;        /* '<S32>/CYL_BAL_KNOCK' */
  real_T PILOT_DOI_BAL_SOC_HYS;        /* '<S32>/CYL_BAL_KNOCK' */
  real_T STEP_EFIP_DOI_CYL_BAL_CTRL;   /* '<S32>/CYL_BAL_KNOCK' */
  real_T EFIP_DOI_STRATEGY;            /* '<S32>/CYL_BAL_KNOCK' */
  real_T STEP_EFIP_TIMING_CYL_BAL_CTRL;/* '<S32>/CYL_BAL_KNOCK' */
  real_T EFIP_TIMING_STRATEGY;         /* '<S32>/CYL_BAL_KNOCK' */
  real_T OUT_LOAD_STEP_SPEED_I;        /* '<S31>/CTRL_LOGIC' */
  real_T SPD_DEV_CB_OPEN;              /* '<S31>/CTRL_LOGIC' */
  real_T TIME_SPD_CTRL_RESET;          /* '<S31>/CTRL_LOGIC' */
  real_T LOAD_TEMP_c;                  /* '<S31>/CTRL_LOGIC' */
  real_T STABLE_CHECK_a;               /* '<S31>/CTRL_LOGIC' */
  real_T IN_TEMP;                      /* '<S28>/AFR' */
  real_T TC_SPEED_HYS_FLAG;            /* '<S28>/AFR' */
  real_T adEgtDev_A[10];               /* '<S9>/CONVER_AVR' */
  struct {
    real_T modelTStart;
    real_T TUbufferArea[2048];
  } TransportDelay2_RWORK;             /* '<S173>/Transport Delay2' */

  struct {
    real_T modelTStart;
    real_T TUbufferArea[2048];
  } TransportDelay1_RWORK;             /* '<S174>/Transport Delay1' */

  struct {
    real_T modelTStart;
    real_T TUbufferArea[2048];
  } TransportDelay2_RWORK_b;           /* '<S174>/Transport Delay2' */

  struct {
    real_T modelTStart;
    real_T TUbufferArea[2048];
  } TransportDelay1_RWORK_a;           /* '<S165>/Transport Delay1' */

  struct {
    real_T modelTStart;
    real_T TUbufferArea[2048];
  } TransportDelay_RWORK;              /* '<S279>/Transport Delay' */

  real_T LPWM_PILOT_FUEL_PR_CON_SET;
  real_T LPWM_PILOT_FUEL_PR_RELIEF_SET;
  real_T REF_SPEED_SET;
  real_T STEP_XFER_BASE_LOAD;
  real_T LAI_CHARGE_AIR_PR;
  real_T LAI_PILOT_FO_PUMP_PR;
  real_T LAI_LOAD;
  real_T LICP_A_AI_SPEED;
  real_T LESD_AI_SPEED;
  real_T LICP_A_AI_SPEED1;
  real_T LICP_B_AI_SPEED;
  real_T LCPM_B_AI_SPEED;
  real_T LCPM_A_AI_SPEED;
  real_T LSM2_AVR_PMAX;
  real_T LSM2_AVR_IMEP;
  real_T LICP_AVR_EX_TEMP;
  real_T LMEM_ENGINE_RUN;
  real_T LINF;
  real_T AL_MODE;
  real_T SD_MODE;
  real_T ESD_MODE;
  real_T LL_MODE;
  real_T LR_MODE;
  real_T DEP;
  real_T LICP_A_AVR_EX_TEMP;
  real_T LICP_B_AVR_EX_TEMP;
  real_T TIME_LO_ENG_PR_SD_OVR;
  real_T LO_ENG_PR_1_SD_OVR;
  real_T TIME_LO_ENG_PR_SB_OVR;
  real_T CREF_MP_TEST_IMEP;
  real_T MAX_AI_CONROD_TEMP;
  real_T MIN_AI_CONROD_TEMP;
  real_T LDIFF_PT892_PT82;
  real_T LOAD_SET_VALUE;
  real_T LICP_A_KNOCK_AV;
  real_T LICP_A_KNOCK_AV_TEMP;
  real_T PID_AFR_RATE;
  real_T LSM2_AVR_SOC;
  real_T LAI_POWER_IMEP;
  real_T LAI_CHARGE_AIR_PR_1;
  real_T LAI_ENGINE_SPEED;
  real_T LAO_L_SPEED;
  real_T LAO_SPEED;
  real_T CMEM_REF_GAS_PR_ENG_IN;
  real_T STEP_PID_HT_CTRL;
  real_T STEP_PID_LT_CTRL;
  real_T NUM_CYL_BAL;
  real_T GAC_DUR_MAX_HYST;
  real_T LDEF_AL_LO_ENG_PR_1_L2;
  real_T LDEF_LR_LO_ENG_PR_1_L3;
  real_T LDEF_SD_LO_ENG_PR_1_L4;
  real_T LDEF_AL_LO_TC_A_PR_L1;
  real_T LDEF_AL_EX_TEMP_D1;
  real_T LDEF_AL_HT_JACKET_PR_L1;
  real_T LDEF_LR_HT_JACKET_PR_L2;
  real_T LDEF_AL_LT_CAC_PR_L1;
  real_T NO_OF_T_TC;
  real_T NO_OF_T_CAM;
  real_T LDEF_MCPACP_FAN;
  real_T LDEF_MCPACP_FAN_HYST;
  real_T LOUT_PILOTINDU;
  real_T LSTART_REF_SPEED;
  real_T LAI_LOAD_INST;
  real_T AFTER_IDLE_2;
  real_T L_NOT_FILTER_AI_LOAD;
  real_T LREF_SPEED_SET;
  real_T LAVR_AO_MAIN_FUEL_ACTUATOR;
  real_T LMEM_CV82_MAX;
  real_T LMEM_CV82_MIN;
  real_T LMEM_MON_TEST_ENABLE;
  real_T LMEM_MON_TEST_LOAD;
  real_T LMEM_MON_TEST_SPEED;
  real_T LMEM_DEF_GAS_PR_DEV;
  real_T LMEM_TIME_SV88_OPEN_DELAY;
  real_T LMEM_DEF_GAS_PR_DEV_CLOSE;
  real_T LMEM_MCM_CPU_TEMP;
  real_T LMEM_ACM_CPU_TEMP;
  real_T LMEM_ESM_CPU_TEMP;
  real_T LMEM_MCM_CPU_FAN_CTRL_LIM;
  real_T LMEM_MCM_CPU_FAN_CTRL_HYS;
  real_T LMEM_ACM_CPU_FAN_CTRL_LIM;
  real_T LMEM_ACM_CPU_FAN_CTRL_HYS;
  real_T LDEF_IF_LO_PR_ENG_IN_MIN_AL_REF;
  real_T LDEF_IF_LO_PR_ENG_IN_MIN_SD_REF;
  real_T LDEF_IF_LO_PR_TC_IN_MIN_AL_REF;
  real_T L_NOT_CHARGE_AIR_PR;
  real_T LFEED_ABP_A;
  real_T Current_CCO_N;
  real_T ENG_NUM_CYN;
  real_T CCO_ACTIVE;
  real_T MPI_ACTIVE;
  real_T EFFECT_LOAD;
  real_T PRE_INJ_TIME;
  real_T PRE_INJ_DUR;
  real_T MSS_AVAILAVLE;
  real_T MSS_TRIP;
  real_T MSS_KNOCK;
  real_T MEM_MSS_CAPR_DEV;
  real_T LAI_CHARGE_AIR_PR_2;
  real_T REF_SPEED_RAMP;
  real_T P_GT_EX_TEMP_REF;
  real_T ENG_TYPE;
  real_T MPI_LOAD_AVAILABLE;
  real_T LAVR_AO_GAS_DURATION;
  real_T LDVT_MSS_LOAD;
  real_T LDVT_GAS_LOAD;
  real_T LDVT_DIESEL_LOAD;
  real_T LDELAY_SET;
  real_T EN_LDELAY_SET;
  real_T SENSOR_RANGE_PT41;
  real_T SENSOR_RANGE_PT43;
  real_T LSM2_AVR_INST_PMAX;
  real_T LKMM_AVR_KNOCK_INTENSITY;
  real_T LKMM_NUM_KNOCK_INTENSITY;
  real_T LKMM_SUM_KNOCK_INTENSITY;
  real_T LDIFF_PT89_PT82;
  real_T LSM2_INST_AVR_IMEP;
  real_T LAVR_AO_GAC_DU;
  real_T LSM2_AVR_HR;
  real_T LAI_LOAD_L;
  real_T LAI_CHARGE_AIR_PR_L;
  real_T LPT62X;
  real_T LTE76X;
  real_T LSB_SHUSTDOWN_FLAG_L1;
  real_T LSM2_AVR_COC;
  real_T LSB_SHUSTDOWN_FLAG_L2;
  real_T MSS_O;
  real_T G_O;
  real_T D_O;
  real_T LSPEED_DERIVATIVE;
  real_T D_O1;
  real_T LADVANCED_PID;
  real_T LCA_PR_OFFSET_EGT;
  real_T LCA_OFFSET_DVT;
  real_T LLOAD_DVT_OFF;
  real_T LPMAX_TARGET_OFFSET_DVT;
  real_T LCOC_TARGET_OFFSET_DVT;
  real_T LLOAD_DVT_HALF;
  real_T LCA_PR_OFFSET_XFER_DIESEL_TO_GAS;
  real_T LIVC_DU_GENERAL;
  real_T LEVC_DU_GENERAL;
  real_T L_TIME_STATER_ADJ;
  real_T L_DERIVATIVE_STATER_ADJ;
  real_T L_RATE_STATER_ADJ;
  real_T L_MAX_STATER_ADJ;
  real_T LIVC_GENERAL;
  real_T LEVC_GENERAL;
  real_T EFIP_DURATION;
  real_T L_HFO_OFFSET;
  real_T EFIP_DURATION_MAX;
  real_T EFIP_DURATION_MAX_HYS;
  real_T EFIP_DURATION_MAX_DELAY;
  real_T LDIESEL_TIMING_OFFSET_DVT;
  real_T LCOC_TARGET_OFFSET_DVT_D;
  real_T LHiCMM_AVR_PCOMP;
  struct {
    void *TUbufferPtrs[2];
  } TransportDelay2_PWORK;             /* '<S173>/Transport Delay2' */

  struct {
    void *TUbufferPtrs[2];
  } TransportDelay1_PWORK;             /* '<S174>/Transport Delay1' */

  struct {
    void *TUbufferPtrs[2];
  } TransportDelay2_PWORK_k;           /* '<S174>/Transport Delay2' */

  struct {
    void *TUbufferPtrs[2];
  } TransportDelay1_PWORK_h;           /* '<S165>/Transport Delay1' */

  struct {
    void *TUbufferPtrs[2];
  } TransportDelay_PWORK;              /* '<S279>/Transport Delay' */

  boolean_T LDI_ESM[8];
  boolean_T LMEM_ESM_MODFAIL[6];
  real32_T fLoSbOvrRemainTime1Prev;    /* '<S389>/LUBLE_OIL' */
  real32_T fLoSdOvrRemainTimePrev;     /* '<S389>/LUBLE_OIL' */
  real32_T fLoSbOvrRemainTime2Prev;    /* '<S389>/LUBLE_OIL' */
  real32_T fCheckParamLoSbOvr;         /* '<S389>/LUBLE_OIL' */
  real32_T fCheckParamLoSbOvrPrev;     /* '<S389>/LUBLE_OIL' */
  real32_T fCheckParamLoSdOvr;         /* '<S389>/LUBLE_OIL' */
  real32_T fCheckParamLoSdOvrPrev;     /* '<S389>/LUBLE_OIL' */
  real32_T fExtVentRemainTimePrev;     /* '<S43>/STOP_SD_ESD_GRU' */
  real32_T fCheckParamVentDur;         /* '<S43>/STOP_SD_ESD_GRU' */
  real32_T fCheckParamNatVentDur;      /* '<S43>/STOP_SD_ESD_GRU' */
  real32_T fCheckParamVentDurPrev;     /* '<S43>/STOP_SD_ESD_GRU' */
  real32_T fCheckParamNatVentDurPrev;  /* '<S43>/STOP_SD_ESD_GRU' */
  real32_T fCycilcSlowTurnState;
  real32_T fCycilcSlowTurnResult;
  real32_T fLoSbOvrRemainTime1;
  real32_T fLoSdOvrRemainTime;
  real32_T fExtVentRemainTime;
  real32_T fLoSbOvrRemainTime2;
  real32_T fCrankCasePrFiltered;
  real32_T fNatPurgeRemainTime;
  real32_T fExt_CP_SF_RemainTime;
  real32_T CYL_NUM_FAIL_COUNT;
  real32_T fGasStopSig;
  int32_T sfEvent_o4;                  /* '<S41>/SEQUENCE' */
  uint32_T RandSeed;                   /* '<S148>/Random Number' */
  uint32_T RandSeed_j;                 /* '<S151>/Random Number' */
  uint32_T RandSeed_a;                 /* '<S154>/Random Number' */
  uint32_T RandSeed_p;                 /* '<S155>/Random Number' */
  uint32_T RandSeed_l;                 /* '<S150>/Random Number' */
  uint32_T RandSeed_g;                 /* '<S157>/Random Number' */
  uint32_T RandSeed_d;                 /* '<S158>/Random Number' */
  uint32_T RandSeed_pk;                /* '<S159>/Random Number' */
  uint32_T RandSeed_k;                 /* '<S160>/Random Number' */
  uint32_T RandSeed_f;                 /* '<S161>/Random Number' */
  uint32_T RandSeed_ly;                /* '<S162>/Random Number' */
  uint32_T RandSeed_k5;                /* '<S163>/Random Number' */
  uint32_T RandSeed_h;                 /* '<S164>/Random Number' */
  uint32_T temporalCounter_i2;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i3;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i4;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i5;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i6;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i7;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i8;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i9;         /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i10;        /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i11;        /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i12;        /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i13;        /* '<S397>/START_AIR' */
  uint32_T temporalCounter_i1;         /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i2_a;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i3_c;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i4_d;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i5_o;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i6_e;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i7_f;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i8_a;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i9_l;       /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i10_k;      /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i11_o;      /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i12_a;      /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i13_c;      /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i15;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i16;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i17;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i18;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i19;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i20;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i21;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i22;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i23;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i24;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i25;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i26;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i27;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i28;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i29;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i30;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i31;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i32;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i33;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i34;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i35;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i36;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i37;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i38;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i39;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i40;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i41;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i42;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i43;        /* '<S396>/SPEED_POSITION' */
  uint32_T temporalCounter_i1_f;       /* '<S395>/SD_ESD' */
  uint32_T temporalCounter_i2_b;       /* '<S395>/SD_ESD' */
  uint32_T temporalCounter_i3_j;       /* '<S395>/SD_ESD' */
  uint32_T temporalCounter_i1_f1;      /* '<S394>/SCR' */
  uint32_T temporalCounter_i2_m;       /* '<S394>/SCR' */
  uint32_T temporalCounter_i3_d;       /* '<S394>/SCR' */
  uint32_T temporalCounter_i4_c;       /* '<S394>/SCR' */
  uint32_T temporalCounter_i5_i;       /* '<S394>/SCR' */
  uint32_T temporalCounter_i1_n;       /* '<S393>/SAFETY_ACT_DELAY' */
  uint32_T temporalCounter_i2_ab;      /* '<S392>/MSS' */
  uint32_T temporalCounter_i3_k;       /* '<S392>/MSS' */
  uint32_T previousTicks;              /* '<S392>/MSS' */
  uint32_T temporalCounter_i1_o;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i2_o;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i3_j3;      /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i4_p;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i5_k;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i6_j;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i7_i;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i8_p;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i9_o;       /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i10_b;      /* '<S391>/MISFIRE_PMAX' */
  uint32_T temporalCounter_i1_g;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i2_d;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i3_p;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i4_h;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i5_f;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i6_i;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i7_p;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i8_c;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i9_g;       /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i10_ke;     /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i11_e;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i12_g;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i13_i;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i14;        /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i15_o;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i16_g;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i17_d;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i18_j;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i19_h;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i20_k;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i21_d;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i22_a;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i23_m;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i24_l;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i25_h;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i26_n;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i27_f;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i28_a;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i29_b;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i30_g;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i31_d;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i32_j;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i33_i;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i34_i;      /* '<S390>/MISCELLANEOUS' */
  uint32_T temporalCounter_i1_h;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i2_g;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i3_e;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i4_e;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i5_fi;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i6_a;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i7_o;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i8_n;       /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i9_lc;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i10_o;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i11_g;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i12_o;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i13_k;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i14_p;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i15_b;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i16_a;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i17_p;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i18_g;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i19_e;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i20_b;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i21_o;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i22_k;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i23_c;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i24_m;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i25_k;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i26_d;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i27_d;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i28_c;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i29_j;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i30_k;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i31_l;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i33_j;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i34_h;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i35_m;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i36_n;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i37_n;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i38_a;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i39_i;      /* '<S389>/LUBLE_OIL' */
  uint32_T temporalCounter_i1_gx;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i2_ap;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i3_j3w;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i4_hj;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i5_m;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i6_jz;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i7_m;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i8_o;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i9_a;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i10_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i11_a;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i12_gu;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i13_p;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i14_k;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i15_p;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i16_b;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i17_n;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i18_f;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i19_g;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i20_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i21_dw;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i22_h;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i23_b;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i24_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i25_d;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i26_dd;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i27_a;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i28_e;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i29_h;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i30_a;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i31_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i32_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i33_ib;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i34_d;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i35_p;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i36_c;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i37_j;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i38_j;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i39_k;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i40_d;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i41_n;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i42_p;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i43_b;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i44;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i45;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i46;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i47;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i48;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i49;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i50;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i51;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i52;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i53;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i54;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i55;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i56;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i57;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i58;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i59;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i60;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i61;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i62;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i63;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i64;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i65;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i66;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i67;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i68;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i69;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i70;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i71;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i72;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i73;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i74;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i75;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i76;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i77;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i78;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i79;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i80;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i81;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i82;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i83;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i84;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i85;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i86;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i87;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i88;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i89;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i90;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i91;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i92;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i93;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i94;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i95;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i96;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i97;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i98;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i99;        /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i100;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i101;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i102;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i103;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i104;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i105;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i106;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i107;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i108;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i109;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i110;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i111;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i112;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i113;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i114;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i115;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i116;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i117;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i118;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i119;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i120;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i121;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i122;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i123;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i124;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i125;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i126;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i127;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i128;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i129;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i130;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i131;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i132;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i133;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i134;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i135;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i136;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i137;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i138;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i139;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i140;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i141;       /* '<S388>/LINEAR_BEARING_TEMP' */
  uint32_T temporalCounter_i2_oq;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i3_a;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i4_cw;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i5_j;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i6_p;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i7_o0;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i8_c1;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i9_b;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i10_a;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i11_ax;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i12_n;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i13_h;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i14_i;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i15_i;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i16_n;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i17_dp;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i18_a;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i19_p;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i20_l;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i21_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i22_ax;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i23_cb;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i24_cp;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i25_m;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i26_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i27_m;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i28_j;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i29_p;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i30_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i31_o;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i32_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i33_h;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i34_hq;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i35_n;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i36_m;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i37_c;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i38_c;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i39_b;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i40_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i41_g;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i42_b;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i43_i;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i44_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i45_n;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i46_n;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i47_m;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i48_o;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i49_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i50_l;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i51_l;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i52_l;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i53_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i54_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i55_d;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i56_i;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i57_h;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i58_o;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i59_o;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i60_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i61_f;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i62_e;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i63_k;      /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint32_T temporalCounter_i2_o0;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i3_dp;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i4_f;       /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i5_fa;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i6_g;       /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i7_my;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i8_k;       /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i9_p;       /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i10_e;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i11_l;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i12_f;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i13_m;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i14_e;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i15_l;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i16_c;      /* '<S386>/ICM_MSG' */
  uint32_T temporalCounter_i1_p;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i2_f;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i3_m;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i4_pq;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i5_d;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i6_j1;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i7_d;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i8_e;       /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i9_gm;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i10_aq;     /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i11_ga;     /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i12_i;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i13_cd;     /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i14_h;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i15_m;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i16_f;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i17_j;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i18_n;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i19_em;     /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i20_a;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i21_m;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i22_c;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i23_b3;     /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i24_p;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i25_a;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i26_l;      /* '<S385>/GEN_IF_MOTOR' */
  uint32_T temporalCounter_i1_gc;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i2_bv;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i3_p2;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i4_k;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i5_b;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i6_c;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i7_b;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i8_m;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i9_f;       /* '<S384>/GAS' */
  uint32_T temporalCounter_i10_p;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i11_m;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i12_os;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i13_ir;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i14_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i15_b5;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i16_gk;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i17_pi;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i18_l;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i19_h2;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i20_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i21_i;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i22_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i23_c0;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i24_mw;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i25_hs;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i26_i;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i28_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i29_f;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i30_d;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i31_i;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i32_o;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i33_n;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i34_e;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i35_o;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i36_c2;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i37_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i38_jg;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i39_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i40_c;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i41_b;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i42_o;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i43_m;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i44_n;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i45_b;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i46_m;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i47_f;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i48_b;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i49_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i50_o;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i51_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i52_p;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i53_m;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i54_e;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i55_m;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i56_ih;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i57_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i58_f;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i59_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i60_d;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i62_d;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i64_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i65_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i66_j;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i68_f;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i69_b;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i70_k;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i71_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i72_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i73_e;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i74_e;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i75_o;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i76_j;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i77_n;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i78_c;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i79_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i80_c;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i81_n;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i82_l;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i83_e;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i84_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i85_j;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i86_l;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i88_f;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i89_k;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i90_i;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i91_a;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i92_j;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i93_k;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i94_b;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i95_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i96_k;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i97_g;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i98_l;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i99_h;      /* '<S384>/GAS' */
  uint32_T temporalCounter_i100_h;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i101_e;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i102_l;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i103_n;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i104_p;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i105_b;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i106_m;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i108_c;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i109_i;     /* '<S384>/GAS' */
  uint32_T temporalCounter_i1_l;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i2_k;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i3_l;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i4_b;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i5_g;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i6_ia;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i7_a;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i8_j;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i9_n;       /* '<S383>/GAC' */
  uint32_T temporalCounter_i10_oy;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i12_c;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i13_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i14_g;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i15_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i16_h;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i17_f;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i18_d;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i19_e5;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i20_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i21_oh;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i22_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i23_cbh;    /* '<S383>/GAC' */
  uint32_T temporalCounter_i25_dq;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i26_g;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i27_l;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i28_i;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i29_by;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i30_b;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i31_k;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i32_ex;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i33_b;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i34_j;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i35_i;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i36_nl;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i37_m;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i38_g;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i39_bw;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i40_b;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i41_l;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i42_c;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i43_k;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i44_j;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i45_d;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i46_j;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i47_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i48_d;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i49_n;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i50_f;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i51_ay;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i52_f;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i53_f;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i54_e0;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i55_mr;     /* '<S383>/GAC' */
  uint32_T temporalCounter_i56_m;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i57_e;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i58_p;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i59_j;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i60_i;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i61_b;      /* '<S383>/GAC' */
  uint32_T temporalCounter_i2_kh;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i3_b;       /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i4_a;       /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i5_ol;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i6_m;       /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i7_c;       /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i8_g;       /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i9_ao;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i10_l;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i11_ee;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i12_ol;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i13_l;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i14_c;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i15_m0;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i16_c4;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i17_g;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i18_c;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i19_pg;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i20_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i21_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i22_hh;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i23_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i24_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i25_f;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i26_j;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i27_j;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i28_gg;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i29_c;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i30_o;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i31_n;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i32_a;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i33_e;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i34_i1;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i35_f;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i36_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i37_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i38_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i39_g;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i40_l;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i41_o;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i42_py;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i43_f;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i44_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i45_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i46_nc;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i47_i;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i48_g;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i49_a;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i50_d;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i51_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i52_m;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i53_a;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i54_m;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i55_mc;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i56_e;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i57_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i58_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i59_m;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i60_m;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i61_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i62_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i63_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i64_e;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i65_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i66_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i67_e;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i68_d;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i69_d;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i70_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i71_o;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i72_d;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i73_l;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i74_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i75_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i76_c;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i77_nb;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i78_j;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i79_f;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i80_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i81_g;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i82_o;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i83_n;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i84_n;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i85_n;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i86_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i87_i;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i90_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i92_m;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i93_f;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i94_a;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i95_b;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i96_h;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i97_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i98_k;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i99_p;      /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i100_f;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i101_p;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i102_m;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i103_e;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i104_i;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i105_i;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i106_h;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i107_f;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i108_n;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i109_c;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i110_i;     /* '<S382>/FUEL_OIL' */
  uint32_T temporalCounter_i1_g5;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i2_a1;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i3_km;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i4_pj;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i5_fe;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i6_b;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i7_fv;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i8_kt;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i9_bm;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i10_h;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i11_b;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i12_j;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i13_h2;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i14_ho;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i15_ni;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i16_j;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i17_m;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i18_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i19_c;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i20_h2;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i21_pd;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i22_go;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i23_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i24_pp;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i25_j;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i26_h;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i27_e;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i28_jb;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i29_i;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i30_dk;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i31_nx;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i32_ed;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i33_d;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i34_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i35_g;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i36_d;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i37_ki;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i38_d;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i39_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i40_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i41_f;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i42_k;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i43_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i44_nr;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i45_n1;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i46_f;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i47_mi;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i48_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i49_b;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i51_f;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i52_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i53_fj;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i54_j;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i55_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i56_b;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i57_g;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i58_a;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i59_f;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i60_ml;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i61_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i62_i;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i63_p;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i64_k;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i65_b;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i66_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i67_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i68_h;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i69_dc;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i70_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i71_d;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i72_m;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i73_m;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i74_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i75_l;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i76_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i77_e;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i78_h;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i79_i;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i80_i;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i81_k;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i82_l5;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i83_p;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i84_k;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i85_ja;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i86_ll;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i87_a;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i88_m;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i89_p;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i90_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i91_g;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i92_j0;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i93_g;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i94_o;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i95_f;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i96_kz;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i97_k;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i98_p;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i99_n;      /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i100_c;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i101_a;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i102_o;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i103_nb;    /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i104_a;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i105_m;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i106_o;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i107_i;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i108_o;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i109_j;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i110_p;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i111_c;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i112_i;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i113_b;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i114_f;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i115_n;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i116_d;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i117_e;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i118_n;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i119_h;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i120_k;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i121_l;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i122_c;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i123_j;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i124_j;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i125_d;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i126_e;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i127_b;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i128_n;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i129_o;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i130_c;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i131_l;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i132_p;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i133_j;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i134_f;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i135_j;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i136_o;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i137_c;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i138_b;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i139_n;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i140_h;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i141_i;     /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i142;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i143;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i144;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i145;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i146;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i147;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i148;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i149;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i150;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i151;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i152;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i153;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i154;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i155;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i156;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i157;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i158;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i159;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i160;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i161;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i162;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i163;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i164;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i165;       /* '<S381>/EX_GAS' */
  uint32_T temporalCounter_i1_i;       /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i2_am;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i3_j5;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i4_g;       /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i5_i3;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i6_cf;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i7_g;       /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i8_ec;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i9_lr;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i10_f;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i11_n;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i12_cl;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i13_nk;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i14_b;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i15_h;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i16_l;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i17_mr;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i18_e;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i19_f;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i20_nx;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i21_l;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i22_l;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i23_j;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i24_mq;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i25_l;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i26_f;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i27_ac;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i28_d;      /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i29_pe;     /* '<S380>/ESD_SB' */
  uint32_T temporalCounter_i1_c;       /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i2_l;       /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i3_mr;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i4_py;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i5_n;       /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i6_bz;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i7_j;       /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i8_m4;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i9_h;       /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i10_ox;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i11_mf;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i12_o0;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i13_e;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i14_ga;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i15_nn;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i16_au;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i17_c;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i18_gh;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i19_l;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i20_na;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i21_i0;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i22_o;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i23_f;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i24_b;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i25_p;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i26_eq;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i27_lk;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i28_m;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i29_b0;     /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i30_p;      /* '<S379>/COOLING_WATER' */
  uint32_T temporalCounter_i1_i3;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i2_i;       /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i3_a4;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i4_l;       /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i5_mx;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i6_pd;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i7_h;       /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i8_gj;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i9_nd;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i10_ol;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i11_k;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i12_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i13_d;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i14_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i15_g;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i16_k;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i17_dm;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i18_b;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i19_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i20_hq;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i21_e3;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i22_cq;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i23_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i24_g;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i25_ld;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i26_d1;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i27_k;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i28_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i29_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i30_i;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i31_ia;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i32_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i33_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i34_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i35_me;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i36_nk;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i37_a;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i38_f;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i39_j;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i40_j;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i41_c;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i42_h;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i43_kn;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i44_m;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i45_i;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i46_k;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i47_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i48_k;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i49_d;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i50_a;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i51_m;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i52_e;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i53_h;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i54_b;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i55_a;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i56_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i57_d;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i58_c;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i59_e;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i60_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i61_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i62_g;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i63_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i64_i;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i65_i;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i66_jy;     /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i67_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i68_b;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i69_m;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i70_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i71_l;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i72_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i73_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i74_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i75_d;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i76_a;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i77_p;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i78_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i79_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i80_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i81_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i82_b;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i83_c;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i84_g;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i85_o;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i86_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i87_c;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i88_n;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i89_e;      /* '<S378>/COMM_HW' */
  uint32_T temporalCounter_i1_g2;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i2_az;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i3_f;       /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i4_d3;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i5_n3;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i6_iy;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i7_pf;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i8_h;       /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i9_og;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i10_hx;     /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i11_bw;     /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i12_ja;     /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i13_f;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i14_k2;     /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i15_mm;     /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i16_d;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i17_e;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i18_i;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i19_a;      /* '<S377>/CHARGE_AIR' */
  uint32_T temporalCounter_i20_la;     /* '<S377>/CHARGE_AIR' */
  uint32_T uiNoOfAl;                   /* '<S6>/engineCommonAlarm' */
  uint32_T uiNoOfAl_prevState;         /* '<S6>/engineCommonAlarm' */
  uint32_T uiNoOfAl_i;                 /* '<S6>/funcLampCtrl' */
  uint32_T uiNoOfAl_prevState_m;       /* '<S6>/funcLampCtrl' */
  uint32_T RandSeed_dq;                /* '<S178>/Random Number' */
  uint32_T RandSeed_e;                 /* '<S190>/Cylinder variation' */
  uint32_T RandSeed_fq;                /* '<S230>/Cylinder variation' */
  uint32_T RandSeed_jp;                /* '<S232>/Cylinder variation' */
  uint32_T RandSeed_i;                 /* '<S233>/Cylinder variation' */
  uint32_T RandSeed_ac;                /* '<S234>/Cylinder variation' */
  uint32_T RandSeed_m;                 /* '<S235>/Cylinder variation' */
  uint32_T RandSeed_o;                 /* '<S236>/Cylinder variation' */
  uint32_T RandSeed_ex;                /* '<S237>/Cylinder variation' */
  uint32_T RandSeed_lf;                /* '<S238>/Cylinder variation' */
  uint32_T RandSeed_gp;                /* '<S239>/Cylinder variation' */
  uint32_T RandSeed_n;                 /* '<S231>/Cylinder variation' */
  uint32_T RandSeed_pb;                /* '<S280>/charge air variation' */
  uint32_T RandSeed_hi;                /* '<S175>/Random Number' */
  uint32_T RandSeed_jb;                /* '<S176>/Random Number' */
  uint32_T RandSeed_j4;                /* '<S177>/Random Number' */
  uint32_T RandSeed_pz;                /* '<S201>/Cylinder variation2' */
  uint32_T RandSeed_ld;                /* '<S202>/Cylinder variation2' */
  uint32_T RandSeed_fo;                /* '<S203>/Cylinder variation2' */
  uint32_T RandSeed_h3;                /* '<S204>/Cylinder variation2' */
  uint32_T RandSeed_fr;                /* '<S205>/Cylinder variation2' */
  uint32_T RandSeed_c;                 /* '<S206>/Cylinder variation2' */
  uint32_T RandSeed_ki;                /* '<S207>/Cylinder variation2' */
  uint32_T RandSeed_co;                /* '<S208>/Cylinder variation2' */
  uint32_T RandSeed_kx;                /* '<S209>/Cylinder variation2' */
  uint32_T RandSeed_h4;                /* '<S210>/Cylinder variation2' */
  uint32_T RandSeed_exf;               /* '<S211>/Cylinder variation' */
  uint32_T RandSeed_cp;                /* '<S212>/Cylinder variation' */
  uint32_T RandSeed_lt;                /* '<S213>/Cylinder variation' */
  uint32_T RandSeed_ik;                /* '<S214>/Cylinder variation' */
  uint32_T RandSeed_gd;                /* '<S215>/Cylinder variation' */
  uint32_T RandSeed_b;                 /* '<S216>/Cylinder variation' */
  uint32_T RandSeed_eq;                /* '<S217>/Cylinder variation' */
  uint32_T RandSeed_cs;                /* '<S218>/Cylinder variation' */
  uint32_T RandSeed_of;                /* '<S219>/Cylinder variation' */
  uint32_T RandSeed_iq;                /* '<S220>/Cylinder variation' */
  uint32_T FUNC_EVC_CLOSE_PREV_T[2];   /* '<S123>/FUNC_EVC_CLOSE' */
  uint32_T FUNC_IVC_CLOSE_PREV_T[2];   /* '<S123>/FUNC_IVC_CLOSE' */
  uint32_T temporalCounter_i7_ju;      /* '<S45>/TRANSFER_TO_DIESEL' */
  uint32_T temporalCounter_i9_ag;      /* '<S45>/TRANSFER_TO_DIESEL' */
  uint32_T temporalCounter_i3_ef;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i6_gm;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i9_hw;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i15_c;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i16_f1;     /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i17_nb;     /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i18_ih;     /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i19_pr;     /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i20_m;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i21_en;     /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i22_m;      /* '<S44>/TRANSFER' */
  uint32_T temporalCounter_i1_m;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i2_h;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i3_h;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i4_i;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i6_d;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i7_p4;      /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i8_ji;      /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i9_ga;      /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i10_by;     /* '<S43>/STOP_SD_ESD_GRU' */
  uint32_T temporalCounter_i1_pk;      /* '<S42>/START_BLOCK' */
  uint32_T CNT_M_PICKUP;               /* '<S41>/SEQUENCE' */
  uint32_T MAX_PICKUP;                 /* '<S41>/SEQUENCE' */
  uint32_T ulInitLeftTimeForNextCyclicSlowTurnPrev;/* '<S41>/SEQUENCE' */
  uint32_T CNT_R_PICKUP;               /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i1_ft;      /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i2_j;       /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i4_pw;      /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i6_dk;      /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i7_jj;      /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i8_l;       /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i9_d;       /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i11_mt;     /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i12_ov;     /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i13_lp;     /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i14_nh;     /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i18_ak;     /* '<S41>/SEQUENCE' */
  uint32_T temporalCounter_i1_fk;      /* '<S39>/POWER' */
  uint32_T temporalCounter_i1_hf;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i2_gd;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i3_aj;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i4_gv;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i5_h;       /* '<S37>/MSS' */
  uint32_T temporalCounter_i6_a5;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i7_fm;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i8_os;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i9_e;       /* '<S37>/MSS' */
  uint32_T temporalCounter_i10_g;      /* '<S37>/MSS' */
  uint32_T temporalCounter_i11_ko;     /* '<S37>/MSS' */
  uint32_T temporalCounter_i12_f3;     /* '<S37>/MSS' */
  uint32_T temporalCounter_i1_g5q;     /* '<S36>/GAS_PR' */
  uint32_T temporalCounter_i3_lq;      /* '<S36>/GAS_PR' */
  uint32_T temporalCounter_i4_ip;      /* '<S36>/GAS_PR' */
  uint32_T temporalCounter_i5_md;      /* '<S36>/GAS_PR' */
  uint32_T temporalCounter_i1_p3;      /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i2_hs;      /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i3_mg;      /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i4_n;       /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i5_l;       /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i6_k;       /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i7_am;      /* '<S35>/GAS_LEAKAGE_TEST' */
  uint32_T temporalCounter_i1_ol;      /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint32_T temporalCounter_i2_k3;      /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint32_T temporalCounter_i3_pb;      /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint32_T temporalCounter_i8_b;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint32_T temporalCounter_i9_j;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint32_T temporalCounter_i3_hw;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i9_gh;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i13_g;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i17_o;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i20_kx;     /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i23_cw;     /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i24_d;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i25_m2;     /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i26_ef;     /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i27_o;      /* '<S32>/CYL_BAL_KNOCK' */
  uint32_T temporalCounter_i1_e;       /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i4_ph;      /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i8_e4;      /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i9_k;       /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i10_l1;     /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i11_p;      /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i12_iw;     /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i13_b;      /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i14_m;      /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i17_d2;     /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i18_fw;     /* '<S31>/CTRL_LOGIC' */
  uint32_T temporalCounter_i1_i1;      /* '<S30>/COOLING_WATER' */
  uint32_T temporalCounter_i2_c;       /* '<S30>/COOLING_WATER' */
  uint32_T temporalCounter_i3_bi;      /* '<S30>/COOLING_WATER' */
  uint32_T temporalCounter_i1_ik;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i3_fc;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i4_gq;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i5_kq;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i6_k1;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i7_io;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i8_bm;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i9_bx;      /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i10_om;     /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i11_ln;     /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i12_cs;     /* '<S29>/ALTER_MP_TEST' */
  uint32_T temporalCounter_i13_ly;     /* '<S29>/ALTER_MP_TEST' */
  uint32_T STEP_ABP_CTRL;              /* '<S28>/AFR' */
  uint32_T STEP_ABP[3];                /* '<S28>/AFR' */
  uint32_T STEP_GO_ABP_1;              /* '<S28>/AFR' */
  uint32_T temporalCounter_i6_bm;      /* '<S28>/AFR' */
  uint32_T temporalCounter_i9_m;       /* '<S28>/AFR' */
  uint32_T temporalCounter_i10_j;      /* '<S28>/AFR' */
  uint32_T temporalCounter_i11_kr;     /* '<S28>/AFR' */
  struct {
    int_T Tail;
    int_T Head;
    int_T Last;
    int_T CircularBufSize;
  } TransportDelay2_IWORK;             /* '<S173>/Transport Delay2' */

  struct {
    int_T Tail;
    int_T Head;
    int_T Last;
    int_T CircularBufSize;
  } TransportDelay1_IWORK;             /* '<S174>/Transport Delay1' */

  struct {
    int_T Tail;
    int_T Head;
    int_T Last;
    int_T CircularBufSize;
  } TransportDelay2_IWORK_k;           /* '<S174>/Transport Delay2' */

  struct {
    int_T Tail;
    int_T Head;
    int_T Last;
    int_T CircularBufSize;
  } TransportDelay1_IWORK_e;           /* '<S165>/Transport Delay1' */

  struct {
    int_T Tail;
    int_T Head;
    int_T Last;
    int_T CircularBufSize;
  } TransportDelay_IWORK;              /* '<S279>/Transport Delay' */

  boolean_T UnitDelay15_DSTATE[16];    /* '<S3>/Unit Delay15' */
  boolean_T Delay_DSTATE_j[50];        /* '<S2>/Delay' */
  uint32_T CNT_END_PICKUP_R;
  uint32_T CNT_START_PICKUP_M;
  uint32_T CNT_M_PICKUP_m;
  uint32_T LNO;
  uint32_T CNT_START_PICKUP_R;
  uint32_T CNT_R_PICKUP_c;
  uint32_T CNT_END_PICKUP_M;
  boolean_T LROP_DO_HF[4];
  boolean_T LROP_DI_HF[4];
  int16_T MEM_GT_PMAX_H5;              /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_GT_PMAX_H2;              /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_GT_MISFIRE_L1;           /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_GT_MISFIRE_L3;           /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_AL_PMAX_H1;              /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_AL_PMAX_H3;              /* '<S391>/MISFIRE_PMAX' */
  int16_T MEM_LR_PMAX_H4;              /* '<S391>/MISFIRE_PMAX' */
  int16_T CNT_CYCLIC;                  /* '<S41>/SEQUENCE' */
  int16_T iGtfromSCR;
  int16_T iGtTier3SCR;
  int16_T iTier3Act;
  int16_T iTier3ActPre;
  int16_T iCommSCR;
  int16_T iCommSCR1;
  int16_T iBothbypassSCR;
  int16_T iSBformSCR;
  uint16_T uLeftMinForNextCyclicSlowTurn;/* '<Root>/Data Store Memory46' */
  uint16_T uLeftSecForNextCyclicSlowTurn;/* '<Root>/Data Store Memory49' */
  uint16_T MEM_GAS_OPERATION_D3;       /* '<S381>/EX_GAS' */
  uint16_T uiNoOfAl_p;                 /* '<S6>/upsCommonAlarm' */
  uint16_T uiNoOfAl_prevState_a;       /* '<S6>/upsCommonAlarm' */
  uint16_T uiNoOfAl_h;                 /* '<S6>/motorStarterCommonAlarm' */
  uint16_T uiNoOfAl_prevState_h;       /* '<S6>/motorStarterCommonAlarm' */
  uint16_T CNT_GAS_VALVE_2_CLOSE;      /* '<S44>/TRANSFER' */
  uint16_T uCntToMeasureLeftSec;       /* '<S41>/SEQUENCE' */
  uint16_T uCntTick50;                 /* '<S41>/SEQUENCE' */
  uint16_T uCntToMeasureLeftMin;       /* '<S41>/SEQUENCE' */
  uint16_T U_TICK50;                   /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint16_T REF_PILOT_RETURN_STEP;      /* '<S32>/CYL_BAL_KNOCK' */
  uint16_T AO_GAS_IN_DURATION;         /* '<S31>/CTRL_LOGIC' */
  uint16_T AO_PILOT_IN_DURATION;       /* '<S31>/CTRL_LOGIC' */
  uint16_T AO_GAS_IN_START_ANGLE;      /* '<S31>/CTRL_LOGIC' */
  uint16_T AO_PILOT_IN_START_ANGLE;    /* '<S31>/CTRL_LOGIC' */
  boolean_T UnitDelay2_DSTATE_ly[10];  /* '<S9>/Unit Delay2' */
  boolean_T UnitDelay1_DSTATE_d[10];   /* '<S9>/Unit Delay1' */
  boolean_T UnitDelay9_DSTATE_a[16];   /* '<S3>/Unit Delay9' */
  boolean_T UnitDelay16_DSTATE[16];    /* '<S3>/Unit Delay16' */
  boolean_T UnitDelay7_DSTATE_j[16];   /* '<S3>/Unit Delay7' */
  uint16_T OP_MODE;
  uint16_T MODE;
  uint16_T EV_MODE;
  uint16_T STEP_MODE;
  uint16_T CNT_START_RETRY_SP;
  uint16_T T_DO_GAS_VALVE_1;
  uint16_T T_DO_GAS_VALVE_2;
  uint16_T T_DO_VENTING_VALVE_1;
  uint16_T T_DO_VENTING_VALVE_2;
  uint16_T T_DO_VENTING_VALVE_3;
  uint16_T T_DO_INERT_GAS_VALVE;
  uint16_T T_DO_DEGASING_VALVE_1;
  uint16_T T_DO_DEGASING_VALVE_2;
  uint16_T LSIM_VER;
  uint16_T LSYS_A_ST;
  uint16_T LSYS_B_ST;
  uint16_T LMAJOR_A_LECM;
  uint16_T LMAJOR_B_LECM;
  uint16_T AFTER_START;
  uint16_T REF_EN_CW_PREHEATER_INST;
  uint16_T CNT_START_RETRY;
  uint16_T T_DO_INERT_GAS_VALVE_2;
  uint16_T DEAY_PT87_PT21;
  uint16_T STEP_PRE_BLK;
  uint16_T LGENSET_STATE;
  uint16_T LLOAD_REJECTION_1;
  uint16_T LALTER_MP_TEST_RESULT;
  uint16_T LALTER_MP_TEST_ST;
  uint16_T LPILOT_PR_STATE;
  uint16_T LD_V;
  boolean_T LDO_ESM[2];
  boolean_T UnitDelay_DSTATE_mj;       /* '<S307>/Unit Delay' */
  boolean_T UnitDelay_DSTATE_ld;       /* '<S308>/Unit Delay' */
  boolean_T UnitDelay_DSTATE_ie;       /* '<S309>/Unit Delay' */
  boolean_T UnitDelay_DSTATE_g;        /* '<S310>/Unit Delay' */
  boolean_T UnitDelay_DSTATE_b;        /* '<S311>/Unit Delay' */
  boolean_T UnitDelay_DSTATE_gn;       /* '<S312>/Unit Delay' */
  int8_T DiscreteTimeIntegrator_PrevResetState;/* '<S11>/Discrete-Time Integrator' */
  int8_T EVVT_FAIL_COUNT;              /* '<S383>/GAC' */
  int8_T IVVT_FAIL_COUNT;              /* '<S383>/GAC' */
  int8_T EFIP_DETRI_ERR_COUNT;         /* '<S382>/FUEL_OIL' */
  int8_T DiscreteTimeIntegrator_PrevResetState_c;/* '<S251>/Discrete-Time Integrator' */
  int8_T DiscreteTimeIntegrator_PrevResetState_a;/* '<S250>/Discrete-Time Integrator' */
  int8_T DiscreteTimeIntegrator1_PrevResetState;/* '<S189>/Discrete-Time Integrator1' */
  uint8_T RateTransition7_Buffer0_g[10];/* '<S9>/Rate Transition7' */
  int8_T MSG_FAIL_LEAKAGE_TEST;
  int8_T LEFIP_EFIP_DOI_STRATEGY;
  int8_T LEFIP_EFIP_TIMING_STRATEGY;
  int8_T LLSELECT_CV50_TO_EFIP;
  int8_T CURRENT_SOURCE;
  int8_T STEP_PRE_BLK2;
  int8_T CURRENT_ENGINE_TYPE;
  boolean_T UnitDelay_DSTATE_a;        /* '<S313>/Unit Delay' */
  uint8_T is_SET_OPMODE_FUELMODE;      /* '<S8>/MONITORING_TEST_MODE' */
  uint8_T is_active_c58_ECU_baseline_S;/* '<S8>/MONITORING_TEST_MODE' */
  uint8_T temporalCounter_i1_hz;       /* '<S8>/MONITORING_TEST_MODE' */
  uint8_T is_active_c50_ECU_baseline_S;/* '<S8>/CONVERT_DATA1' */
  uint8_T temporalCounter_i1_b;        /* '<S8>/CONVERT_DATA1' */
  uint8_T is_active_c49_ECU_baseline_S;/* '<S8>/CONVERT_DATA' */
  uint8_T temporalCounter_i1_is;       /* '<S8>/CONVERT_DATA' */
  uint8_T is_STARTING_AIR_PR_SF_AL;    /* '<S397>/START_AIR' */
  uint8_T is_PRO;                      /* '<S397>/START_AIR' */
  uint8_T is_STARTING_AIR_PR_L1_AL;    /* '<S397>/START_AIR' */
  uint8_T is_PRO_j;                    /* '<S397>/START_AIR' */
  uint8_T is_STARTING_AIR_PR_L2_SB;    /* '<S397>/START_AIR' */
  uint8_T is_PRO_h;                    /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR_SF;        /* '<S397>/START_AIR' */
  uint8_T is_PRO_a;                    /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR_L1_AL;     /* '<S397>/START_AIR' */
  uint8_T is_PRO_l;                    /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR1_H1_LL;    /* '<S397>/START_AIR' */
  uint8_T is_PRO_i;                    /* '<S397>/START_AIR' */
  uint8_T is_INS_AIR_PR_SF;            /* '<S397>/START_AIR' */
  uint8_T is_PRO_hf;                   /* '<S397>/START_AIR' */
  uint8_T is_INST_AIR_PR_L1;           /* '<S397>/START_AIR' */
  uint8_T is_PRO_hg;                   /* '<S397>/START_AIR' */
  uint8_T is_INST_AIR_PR_L2;           /* '<S397>/START_AIR' */
  uint8_T is_PRO_n;                    /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR_1_SF;      /* '<S397>/START_AIR' */
  uint8_T is_PRO_p;                    /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR_L1_AL_i;   /* '<S397>/START_AIR' */
  uint8_T is_PRO_je;                   /* '<S397>/START_AIR' */
  uint8_T is_DVT_CON_AIR_PR1_H1_LL_e;  /* '<S397>/START_AIR' */
  uint8_T is_PRO_b;                    /* '<S397>/START_AIR' */
  uint8_T is_active_c26_ECU_baseline_S;/* '<S397>/START_AIR' */
  uint8_T temporalCounter_i1_c0;       /* '<S397>/START_AIR' */
  uint8_T temporalCounter_i14_pf;      /* '<S397>/START_AIR' */
  uint8_T is_ESD_SPEED_SF;             /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_pj;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ESD_SPEED_D;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_o;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_ESD_SPEED_O;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lt;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_A_SPEED_1_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_k;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_A_SPEED_2_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_g;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_A_SPEED_1_LOAD1;      /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_gu;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_A_SPEED_2_LOAD1;      /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_ae;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_A_SPEED_BO;           /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lt0;                  /* '<S396>/SPEED_POSITION' */
  uint8_T is_TC_VEL_A_SF;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_e;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_TC_VEL_B_SF;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_m;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_TC_VEL_A_O1;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_gp;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_TC_VEL_B_O1;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_kx;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_KMM_SPEED_SIG_ERR_FAIL_GRU_AL;/* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_my;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_CPM_A_SPEED_1_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_ax;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_CPM_A_SPEED_2_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_as;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_1_SF;               /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_d;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_2_SF;               /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_hs;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_HIGH_BEFORE_START;  /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_oe;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_O1;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_jg;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_O2;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_ht;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L1;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_mg;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L2;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_hy;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L3;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_gz;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L4;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_aw;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L5;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_dv;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_SPEED_L6;                 /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_mv;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_AFTER_START;              /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_dg;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ACTIVE_SPEED_PRO2;        /* '<S396>/SPEED_POSITION' */
  uint8_T is_CHECK_TEST_ENABLE;        /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_C_SPEED_1_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_f;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_C_SPEED_2_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_c;                    /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_C_SPEED_1_LOAD;       /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_du;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_C_SPEED_2_LOAD;       /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_kz;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_C_SPEED_BO;           /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_al;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_B_SPEED_1_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_j5;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_B_SPEED_2_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lg;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_B_SPEED_1_LOAD;       /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lj;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_B_SPEED_2_LOAD;       /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_me;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_B_SPEED_BO;           /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_iq;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_D_SPEED_1_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lw;                   /* '<S396>/SPEED_POSITION' */
  uint8_T is_ICP_D_SPEED_2_SF;         /* '<S396>/SPEED_POSITION' */
  uint8_T is_PRO_lji;                  /* '<S396>/SPEED_POSITION' */
  uint8_T is_ACTIVE_SPEED_PRO3;        /* '<S396>/SPEED_POSITION' */
  uint8_T is_ACTIVE_SPEED_PRO2_p;      /* '<S396>/SPEED_POSITION' */
  uint8_T is_active_c18_ECU_baseline_S;/* '<S396>/SPEED_POSITION' */
  uint8_T temporalCounter_i14_f;       /* '<S396>/SPEED_POSITION' */
  uint8_T is_MSS_CHARGE_AIR_PR_D1;     /* '<S395>/SD_ESD' */
  uint8_T is_PRO_oy;                   /* '<S395>/SD_ESD' */
  uint8_T is_STOP_VV_ACTIVATED;        /* '<S395>/SD_ESD' */
  uint8_T is_PRO_ol;                   /* '<S395>/SD_ESD' */
  uint8_T is_SD_RUP_DISC_1;            /* '<S395>/SD_ESD' */
  uint8_T is_PRO_iz;                   /* '<S395>/SD_ESD' */
  uint8_T is_active_c84_ECU_baseline_S;/* '<S395>/SD_ESD' */
  uint8_T is_AL_CF_SCR_PRO;            /* '<S394>/SCR' */
  uint8_T is_PRO_dj;                   /* '<S394>/SCR' */
  uint8_T is_AL_BOTHFAIL_VALVE_SCR_PRO;/* '<S394>/SCR' */
  uint8_T is_PRO_bv;                   /* '<S394>/SCR' */
  uint8_T is_SB_FROM_SCR_PRO;          /* '<S394>/SCR' */
  uint8_T is_PRO_ph;                   /* '<S394>/SCR' */
  uint8_T is_GT_FROM_SCR_PRO;          /* '<S394>/SCR' */
  uint8_T is_PRO_hn;                   /* '<S394>/SCR' */
  uint8_T is_GT_TIER_3_SCR_PRO;        /* '<S394>/SCR' */
  uint8_T is_PRO_cw;                   /* '<S394>/SCR' */
  uint8_T is_active_c5_ECU_baseline_S; /* '<S394>/SCR' */
  uint8_T is_AFTER_RATED_SPEED_30S;    /* '<S393>/SAFETY_ACT_DELAY' */
  uint8_T is_PRO_l3;                   /* '<S393>/SAFETY_ACT_DELAY' */
  uint8_T is_active_c51_ECU_baseline_S;/* '<S393>/SAFETY_ACT_DELAY' */
  uint8_T is_MSS_CA_TRIP;              /* '<S392>/MSS' */
  uint8_T is_MSS_KNOCK_TRIP_BLK;       /* '<S392>/MSS' */
  uint8_T is_PRO_fc;                   /* '<S392>/MSS' */
  uint8_T is_MSS_GAC_TRIP;             /* '<S392>/MSS' */
  uint8_T is_MSS_KNOCK_TRIP;           /* '<S392>/MSS' */
  uint8_T is_MSS_CA_TRIP_BLK;          /* '<S392>/MSS' */
  uint8_T is_PRO_ok;                   /* '<S392>/MSS' */
  uint8_T is_MSS_TRIP;                 /* '<S392>/MSS' */
  uint8_T is_MSS_GAC_TRIP_BLK;         /* '<S392>/MSS' */
  uint8_T is_PRO_dz;                   /* '<S392>/MSS' */
  uint8_T is_active_c83_ECU_baseline_S;/* '<S392>/MSS' */
  uint8_T temporalCounter_i1_gm;       /* '<S392>/MSS' */
  uint8_T is_GT_PMAX_H5_PRO;           /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_GT_PMAX_H2_PRO;           /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_GT_MISFIRE_L1_CK;         /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_MISFIRE_GT_CYCLE_CK;      /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_AL_PMAX_H3_PRO;           /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_AL_PMAX_H1_PRO;           /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_GT_MISFIRE_L3_CK;         /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_MISFIRE_DETECT_NUM_PRO;   /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_LR_PMAX_H4_PRO;           /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_STABLE_CA_BLK;            /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_PRO_ih;                   /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_STABLE_CHECK;             /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_STATISTICAL_IMEP;         /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_active_c80_ECU_baseline_S;/* '<S391>/MISFIRE_PMAX' */
  uint8_T temporalCounter_i11_km;      /* '<S391>/MISFIRE_PMAX' */
  uint8_T is_SD_OVERRIDE_AT_GAS_MODE_GT;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_jh;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_MCP_SF;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_gk;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_MCP_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_h1;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_MCP_FAN;         /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_jy;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_ACP_SF;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_hw;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_ACP_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_kzv;                  /* '<S390>/MISCELLANEOUS' */
  uint8_T is_INT_TEMP_ACP_FAN;         /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_km;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CRANKCASE_PR_SF;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_fm;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CRANKCASE_PR_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_fa;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CRANKCASE_PR_H2;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_b3;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_AL_CRANKCASE_PR_H3;       /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_ms;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_OIL_MIST_DETECTOR_FAIL;   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_dq;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_OIL_MIST_DETECTOR_ALARM_AL;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_lv;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_OIL_MIST_DETECTOR_ALARM_LR;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_hk;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_TURNING_GEAR_ENGAGED;     /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_dm;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_REDUN_PWR_SUPPY_MCPACP;   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_eq;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_REDUN_PWR_SUPPY_ESM;      /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_em;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_REDUN_PWR_SUPPY_ICM;      /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_nd;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_EARTH_FLT_MCPACP;         /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_ob;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_EARTH_FLT_ESM;            /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_bb;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_EARTH_FLT_ICM;            /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_lz;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_GT_ACTIVE;                /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_cc;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PT_ACTIVE;                /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_g3;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_AL_ACTIVE;                /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_et;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_GT_LOAD_HIGH_LOW_FSM_GRU; /* '<S390>/MISCELLANEOUS' */
  uint8_T is_HIGH_PRO;                 /* '<S390>/MISCELLANEOUS' */
  uint8_T is_HIGH_PRO1;                /* '<S390>/MISCELLANEOUS' */
  uint8_T is_FSM_SIGNAL_SF;            /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_bh;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_AL_REQ_FSM_RATIO_OUT_LIMIT_GRU;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_ep;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_MCM_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_d4;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_ACM_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_j4;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_ESM_H1;          /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_l0;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_MCP_FAN_CTRL_WITH_CPU_TEMP;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_f1;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_ACP_FAN_CTRL_WITH_CPU_TEMP;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_lm;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_MCM_H1_o;        /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_gzb;                  /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_ACM_H1_c;        /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_jr;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_CPU_TEMP_ESM_H1_a;        /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_iu;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_JET_AIR_PR_SF_AL;         /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_b5;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_JET_AIR_PR_L1_AL;         /* '<S390>/MISCELLANEOUS' */
  uint8_T is_PRO_n3;                   /* '<S390>/MISCELLANEOUS' */
  uint8_T is_active_c32_ECU_baseline_S;/* '<S390>/MISCELLANEOUS' */
  uint8_T is_LO_PILOT_PUMP_PR_SF;      /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_ce;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_PILOT_PUMP_PR_L1;      /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_h0;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_PILOT_PUMP_PR_L2;      /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_iv;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_FILTER_DIFF_PR_A_H1;   /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_af;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_FILTER_DIFF_PR_B_H1;   /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_j3;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_TC_A_SF;          /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_ld;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_TC_B_SF;          /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_p2;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_TC_A_H1;          /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_fs;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_TC_B_H1;          /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_e2;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_LEVEL_MIN;             /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_kw;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_LEVEL_MAX;             /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_iw;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_BOTH_SF_AL;     /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_iho;                  /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_BOTH_SF_SB;     /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_og;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_BOTH_L1;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_fag;                  /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_PR_FILTER_B_SF;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_cr;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_FILTER_DIFF_PR_SW_A_H1;/* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_os;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_FILTER_DIFF_PR_SW_B_H1;/* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_cb;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_PR_FILTER_A_SF;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_n0;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_SF_AL;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_mc;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_SB_CONDITION; /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_mq;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L1_SB_OVR_TIMER;/* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L1_SB_OVERRIDE;/* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L1_SB1;       /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_l1;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_SD_SUPPRESSION;/* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L2_AL;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_di;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L3_LR;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_pq;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_1_L4_SD;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_fz;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_ENG_SF;           /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_at;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TEMP_ENG_H1;           /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_fl;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO1;                     /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TC_A_PR_SF;            /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_j0;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TC_A_PR_L3;            /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_p4;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TC_B_PR_SF;            /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_es;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_TC_B_PR_L1;            /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_k4;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_PR_FILTER_B_SF_e;      /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_dk;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_SF_AL;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_l1o;                  /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_SB_CONDITION; /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_oq;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L1_SB_OVR_TIMER;/* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L1_SB_OVERRIDE;/* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L1_SB;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_kh;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L2_AL;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_k0;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L3_LR;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_bu;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_LO_ENG_PR_2_L4_SD;        /* '<S389>/LUBLE_OIL' */
  uint8_T is_PRO_ii;                   /* '<S389>/LUBLE_OIL' */
  uint8_T is_active_c13_ECU_baseline_S;/* '<S389>/LUBLE_OIL' */
  uint8_T temporalCounter_i32_k;       /* '<S389>/LUBLE_OIL' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_8;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_jc;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_0;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_b4;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_9;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dzc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_1;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_l0x;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_10;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cv;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_2;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_p3;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_11;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_o2;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_3;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_iuc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_12;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ia;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_4;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_okt;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_13;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_el;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_5;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cg;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_14;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lvi;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_6;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_nc;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_15;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_la;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_7;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mep;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_17;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_okc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_16;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lmc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_19;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ji;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CYL_LINER_TEMP_H3_18;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fzu;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_8;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ad;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_0;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_l0w;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_9;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mt;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_1;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_np;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_10;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ly;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_2;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ja;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_11;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ee;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_3;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kr;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_12;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lgc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_4;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lq;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_13;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_izr;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_5;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_a1;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_14;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_jhc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_6;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ig;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_15;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ny;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_7;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fo;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_17;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_f0;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_16;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_iy;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_19;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dn;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_H1_18;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ho;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_0;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_m0;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_1;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ll;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_2;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ab;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_3;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_gn;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_4;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cs;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_5;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ky;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_6;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fp;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_7;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fv;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_8;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kn;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_9;   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hse;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_10;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_gt;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_11;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_guk;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_12;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_g4;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_13;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_co;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_14;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_i5;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_15;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fy;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_16;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_awb;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_17;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_jyk;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_18;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_gg;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CYL_LINER_TEMP_SF_19;  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_oa;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_0;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_je5;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_1;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_foe;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_2;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_p0;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_8;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ka;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_3;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cbv;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_9;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_d4r;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_4;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_emc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_10;    /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mm;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_5;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dit;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_6;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_faz;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_H1_7;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_oo;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_0;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_pqs;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_8;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_n1;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_1;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hwj;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_9;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_da;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_2;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ai;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_10;    /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ne;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_3;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kc;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_4;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hk5;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_5;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_nu;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_6;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_c1;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_BEARING_TEMP_H2_7;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dc;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_2_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_pl;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_1_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ag;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_3_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hkp;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_4_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_py;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_6_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ms0;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_5_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_plj;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_8_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cz;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_7_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_am;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_9_SF_PRO; /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mcc;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_10_SF_PRO;/* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_oe5;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_BEARING_TEMP_11_SF_PRO;/* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dd;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_8;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_izt;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_0;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_nb;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_9;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cvt;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_1;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_msb;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_10;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_e24;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_2;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_nl;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_11;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_a2;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_3;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mx;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_12;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fh;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_4;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_dnn;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_13;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hwjn;                 /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_5;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mcf;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_14;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ej;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_6;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lk;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_15;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_e2o;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_H1_7;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kl;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_8;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_amh;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_0;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lf;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_9;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_bj;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_1;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cj;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_10;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_k41;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_2;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ic;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_11;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ir;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_3;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fg;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_12;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hgj;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_4;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ie;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_13;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_gi;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_5;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mu;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_14;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kp;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_6;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_c1r;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_15;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_lab;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_SD_CONROD_TEMP_H2_7;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_elg;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_0;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_jk;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_1;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ff;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_2;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_iv5;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_3;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hx;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_4;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_aq;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_5;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_mf;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_6;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_fr;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_7;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_nt;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_8;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ku;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_9;      /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_bi;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_10;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_cd;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_11;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_hc;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_12;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_do;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_13;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_aem;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_14;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_ea;                   /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_AL_CONROD_TEMP_SF_15;     /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_PRO_kwa;                  /* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_active_c34_ECU_baseline_S;/* '<S388>/LINEAR_BEARING_TEMP' */
  uint8_T is_GRU_LIMIT_SW_GRU;         /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_FILT_OUT_SF;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_nv;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_FILT_OUT_L1;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_buc;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_FILT_OUT_L2;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_foi;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_FILT_OUT_H1;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_i1;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_SUPPLY_FILTER_PR_SF;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_lp;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_2;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_hd;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_3;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_mr;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_1;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_dx;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST;         /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_px;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_YARD_MAIN_GAS_VV_GRU;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_izd;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_1_SF;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_nl1;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_1_L1;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ft;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_ENCL_PR_SF;           /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ept;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_ENCL_PR_H1;           /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_bw;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_ENCL_PR_H2;           /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ef;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_INERT_GAS_VALVE_LIMIT_SW_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK;                    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_muw;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_c;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_INERT_GAS_VALVE_LIMIT_SW_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_d;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_dgd;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_p;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_INERT_GAS_VALVE_2_LIMIT_SW_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_i;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_mgh;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_f;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_INERT_GAS_VALVE_2_LIMIT_SW_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_c;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_aeu;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_i;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_GAS_VALVE_LIMIT_SW_2_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_f;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_dl;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_d;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_GAS_VALVE_LIMIT_SW_2_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_b;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ot;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_cc;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_GAS_VALVE_LIMIT_SW_1_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_k;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_l5;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_k;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_GAS_VALVE_LIMIT_SW_1_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_j;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_gk0;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_ip;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_VENTING_VALVE_LIMIT_SW_2_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_bk;                 /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_og1;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_n;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_VENTING_VALVE_LIMIT_SW_2_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_i0;                 /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_pa;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_h;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_VENTING_VALVE_LIMIT_SW_3_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_ih;                 /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_jem;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_j;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_VENTING_VALVE_LIMIT_SW_3_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_n;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ix;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_nb;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GT_VENTING_VALVE_LIMIT_SW_1_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_o;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_eth;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_fo;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_AL_VENTING_VALVE_LIMIT_SW_1_OPEN_CLOSE;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_CKECK_o1;                 /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_d0;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO1_ka;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_CTRL_DF_AL;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_cy;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_CTRL_DF_GT;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_hd3;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_2_c;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_nn;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_3_m;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ljn;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_LEAKAGE_TEST_STEP_1_b;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ki;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_SUPPLY_PR_REG_OUT_SF; /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_bji;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_REG_OUT_RAMPUP_GRU;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_f5;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_REG_OUT_D2_GRU;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ccu;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_REG_OUT_D3_GRU;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_pjh;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_PR_REG_OUT_D1_GRU;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_fn;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_2_SF;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_bo;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_2_L1;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_c4;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_2_L2;        /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ei;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_1_L1_DOUBLE; /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_kru;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_SUPPLY_FILTER_PR_D;   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_g2;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_CTRL_AIR_PR_SF;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_lc;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_CTRL_AIR_PR_AL_L1;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_lyy;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_CTRL_AIR_PR_GT_L2;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_po;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GENE_AL_MSB_AL;           /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_l4;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_MAIN_POWER_F_AL;          /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_mh;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_EMERGENCY_POWER_F_AL;     /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_n5;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INSULATION_F_AL;          /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_pi;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_BATTERY_MODE_PT;          /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_mtu;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_BATTERY_MODE_AL;          /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_c1k;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_UPS_ALARM_AL;             /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_eep;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_FLOW_SF;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_mmz;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_TEMP_SF;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ko;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_TEMP_L1;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_dj2;                  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_TEMP_L2;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_bq;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_TEMP_H1;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_d2;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GAS_TEMP_H2;              /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_no;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_INERT_GAS_PR_DIFF_SW_H1;  /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_PRO_ju;                   /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_active_c33_ECU_baseline_S;/* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T temporalCounter_i1_n5;       /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  uint8_T is_GRU_LIMIT_SW_GRU_i;       /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_SH_CONF_ERR;          /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_pb;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_BOOST_SU_FT;          /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_ds;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_IN_VOLT_FT;           /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_gs;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_INT_TEMP_HIGH_WA;     /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_fst;                  /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_CAN2_COM_FT;          /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_gus;                  /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_MEM_FT;               /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_lu;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_SU_VOLT_LOW_FT;       /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_pxn;                  /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_INT_TEMP_HIGH_CRI;    /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_oj;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_CAN3_COM_FT;          /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_mtz;                  /* '<S386>/ICM_MSG' */
  uint8_T is_LMSG_SH_DI_COM_TO;        /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_ow;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_SU_VOLT_HIGH_FT;      /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_fk;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_INT_ERR;              /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_klf;                  /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_MAIN_COM_FT;          /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_p3j;                  /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_IO_LOCK_ST;           /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_pm;                   /* '<S386>/ICM_MSG' */
  uint8_T is_MSG_OUT_FT;               /* '<S386>/ICM_MSG' */
  uint8_T is_PRO_nx;                   /* '<S386>/ICM_MSG' */
  uint8_T is_active_c41_ECU_baseline_S;/* '<S386>/ICM_MSG' */
  uint8_T temporalCounter_i1_d;        /* '<S386>/ICM_MSG' */
  uint8_T is_LOAD_DEMAND_SIGNAL_FAIL_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_llb;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_ACTUAL_LOAD_SIGNAL_FAIL_AL_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_ct;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_ACTUAL_LOAD_SIGNAL_FAIL_GT_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_dau;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_ACTUAL_LOAD_SIGNAL_TORQUE_FAIL_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_pw;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRE_LO_PUMP_ALARM_BU_GRU; /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_jd;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PILOT_FO_PUMP_NOT_RUNNING_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_n3f;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_JACKET_COOL_PRE_ALARM_BU_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_gx;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_TURNING_GEAR_ALARM_BU_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_osn;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PILOT_FO_PUMP_ALARM_BU_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_a5;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_L1_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_cq;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_L2_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_mz;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_L3_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_mff;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_H1_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_pd;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_L4_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_iwb;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_O1_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_gb;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_O2_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_or;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_LOAD_L5_GRU;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_ffd;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_GT_DEVIATION_FR_REF_LL1_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_hz;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_AL_DEVIATION_FR_REF_LL1_GRU1;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_g4o;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_SD_DEVIATION_FR_REF_LL1_GRU;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_cn;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_SD_DEVIATION_FR_REF_LL2;  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_i1f;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_VALVE_SF;            /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_is;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_FAN_SF;              /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_a3;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_FAN_VV_FAIL;         /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_kxb;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_FAN_MISMAT;          /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_bhw;                  /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_VV_MISMAT;           /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_PRO_lh;                   /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_VENT_FAIL_OVERALL;        /* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_active_c36_ECU_baseline_S;/* '<S385>/GEN_IF_MOTOR' */
  uint8_T is_GT_PMAX_1_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_bd;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_2_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_lay;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_3_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_kou;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_4_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_ex;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_6_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_im;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_5_SF_PRO1;        /* '<S384>/GAS' */
  uint8_T is_PRO_fj;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_8_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_mzs;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_7_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_bbv;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_10_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_iha;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_9_SF_PRO1;        /* '<S384>/GAS' */
  uint8_T is_PRO_ix0;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_12_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_n5l;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_11_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_elu;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_14_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_h5;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_13_SF_PRO1;       /* '<S384>/GAS' */
  uint8_T is_PRO_o0;                   /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_16_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_plg;                  /* '<S384>/GAS' */
  uint8_T is_GT_PMAX_15_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_c3;                   /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_1;         /* '<S384>/GAS' */
  uint8_T is_PRO_mrh;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_0;         /* '<S384>/GAS' */
  uint8_T is_PRO_jo;                   /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_3;         /* '<S384>/GAS' */
  uint8_T is_PRO_n3a;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_2;         /* '<S384>/GAS' */
  uint8_T is_PRO_ef2;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_5;         /* '<S384>/GAS' */
  uint8_T is_PRO_j2;                   /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_4;         /* '<S384>/GAS' */
  uint8_T is_PRO_boo;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_6;         /* '<S384>/GAS' */
  uint8_T is_PRO_e2b;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_7;         /* '<S384>/GAS' */
  uint8_T is_PRO_khl;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_8;         /* '<S384>/GAS' */
  uint8_T is_PRO_cn0;                  /* '<S384>/GAS' */
  uint8_T is_AL_LIGHT_KNOCK_9;         /* '<S384>/GAS' */
  uint8_T is_PRO_df;                   /* '<S384>/GAS' */
  uint8_T is_KNOCK_SF_NUM_COUNT_PRO;   /* '<S384>/GAS' */
  uint8_T is_CMM_KNOCK_SF_BOTH_FAIL_PRO;/* '<S384>/GAS' */
  uint8_T is_PRO_b5n;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_1_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_dt;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_2_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_jr2;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_3_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_lvd;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_4_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_hu;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_6_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_dh;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_5_SF_PRO1;       /* '<S384>/GAS' */
  uint8_T is_PRO_iud;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_8_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_djk;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_7_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_aqx;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_10_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_fx;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_9_SF_PRO1;       /* '<S384>/GAS' */
  uint8_T is_PRO_icn;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_12_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_o4;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_11_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_jt;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_13_SF_PRO1;      /* '<S384>/GAS' */
  uint8_T is_PRO_dv0;                  /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_14_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_ng;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_15_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_m3;                   /* '<S384>/GAS' */
  uint8_T is_AL_KNOCK_16_SF_PRO;       /* '<S384>/GAS' */
  uint8_T is_PRO_ici;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_1_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_pg;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_2_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_bb0;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_3_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_fov;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_4_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_o3;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_6_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_msr;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_5_SF_PRO1;        /* '<S384>/GAS' */
  uint8_T is_PRO_hwo;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_8_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_g3q;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_7_SF_PRO;         /* '<S384>/GAS' */
  uint8_T is_PRO_i0;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_10_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_hp;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_9_SF_PRO1;        /* '<S384>/GAS' */
  uint8_T is_PRO_ov;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_12_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_poe;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_11_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_ke;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_14_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_nvn;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_13_SF_PRO1;       /* '<S384>/GAS' */
  uint8_T is_PRO_ou;                   /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_16_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_otk;                  /* '<S384>/GAS' */
  uint8_T is_AL_PMAX_15_SF_PRO;        /* '<S384>/GAS' */
  uint8_T is_PRO_agp;                  /* '<S384>/GAS' */
  uint8_T is_CHECK_COUNT_CYN_SF_OVER_3;/* '<S384>/GAS' */
  uint8_T is_CHECK_CYN_SF_OVER_3;      /* '<S384>/GAS' */
  uint8_T is_PRO_k04;                  /* '<S384>/GAS' */
  uint8_T is_GT_TIME_HIGH_PR_SF_TIMER; /* '<S384>/GAS' */
  uint8_T is_CHECK_GT_LOAD_HIGH_PR_SF; /* '<S384>/GAS' */
  uint8_T is_PRO_nbm;                  /* '<S384>/GAS' */
  uint8_T is_KMM_CYLINDER_SF_BOTH_FAIL_PRO;/* '<S384>/GAS' */
  uint8_T is_PRO_hci;                  /* '<S384>/GAS' */
  uint8_T is_KNOCK_BO_NUM_COUNT_PRO;   /* '<S384>/GAS' */
  uint8_T is_NO_KNOCK_CTRL_AV;         /* '<S384>/GAS' */
  uint8_T is_PRO_ca;                   /* '<S384>/GAS' */
  uint8_T is_GAS_ADMISS_H1;            /* '<S384>/GAS' */
  uint8_T is_PRO_g1;                   /* '<S384>/GAS' */
  uint8_T is_GAS_ADMISS_H2;            /* '<S384>/GAS' */
  uint8_T is_PRO_n4;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_8;            /* '<S384>/GAS' */
  uint8_T is_PRO_m1;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_0;            /* '<S384>/GAS' */
  uint8_T is_PRO_o4n;                  /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_9;            /* '<S384>/GAS' */
  uint8_T is_PRO_or5;                  /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_1;            /* '<S384>/GAS' */
  uint8_T is_PRO_of;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_10;           /* '<S384>/GAS' */
  uint8_T is_PRO_bx;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_2;            /* '<S384>/GAS' */
  uint8_T is_PRO_isr;                  /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_11;           /* '<S384>/GAS' */
  uint8_T is_PRO_cl;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_3;            /* '<S384>/GAS' */
  uint8_T is_PRO_cx;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_12;           /* '<S384>/GAS' */
  uint8_T is_PRO_if;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_4;            /* '<S384>/GAS' */
  uint8_T is_PRO_oh;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_13;           /* '<S384>/GAS' */
  uint8_T is_PRO_pk;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_5;            /* '<S384>/GAS' */
  uint8_T is_PRO_f4;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_14;           /* '<S384>/GAS' */
  uint8_T is_PRO_ar;                   /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_6;            /* '<S384>/GAS' */
  uint8_T is_PRO_bx1;                  /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_15;           /* '<S384>/GAS' */
  uint8_T is_PRO_lce;                  /* '<S384>/GAS' */
  uint8_T is_GT_KNOCK_BO_7;            /* '<S384>/GAS' */
  uint8_T is_PRO_ejg;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK00;           /* '<S384>/GAS' */
  uint8_T is_PRO_jkd;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK07;           /* '<S384>/GAS' */
  uint8_T is_PRO_pam;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK01;           /* '<S384>/GAS' */
  uint8_T is_PRO_gzq;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK08;           /* '<S384>/GAS' */
  uint8_T is_PRO_dlp;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK09;           /* '<S384>/GAS' */
  uint8_T is_PRO_jtx;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK02;           /* '<S384>/GAS' */
  uint8_T is_PRO_pu;                   /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK03;           /* '<S384>/GAS' */
  uint8_T is_PRO_jk4;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK04;           /* '<S384>/GAS' */
  uint8_T is_PRO_cnm;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK05;           /* '<S384>/GAS' */
  uint8_T is_PRO_jgc;                  /* '<S384>/GAS' */
  uint8_T is_AL_MSS_KNOCK06;           /* '<S384>/GAS' */
  uint8_T is_PRO_k5;                   /* '<S384>/GAS' */
  uint8_T is_GAS_PR_ENG_IN_SF;         /* '<S384>/GAS' */
  uint8_T is_PRO_kpr;                  /* '<S384>/GAS' */
  uint8_T is_GAS_PR_ENG_IN_D1;         /* '<S384>/GAS' */
  uint8_T is_PRO_lta;                  /* '<S384>/GAS' */
  uint8_T is_GAS_PR_ENG_IN_D2;         /* '<S384>/GAS' */
  uint8_T is_PRO_kee;                  /* '<S384>/GAS' */
  uint8_T is_GAS_PR_ENG_IN_D3;         /* '<S384>/GAS' */
  uint8_T is_PRO_fm0;                  /* '<S384>/GAS' */
  uint8_T is_DEGASSING_TOO_LONG;       /* '<S384>/GAS' */
  uint8_T is_PRO_h3;                   /* '<S384>/GAS' */
  uint8_T is_DEGAS_VALVE_LIMIT_SW_2_CLOSE_GT;/* '<S384>/GAS' */
  uint8_T is_PRO_av;                   /* '<S384>/GAS' */
  uint8_T is_DEGAS_VALVE_LIMIT_SW_2_CLOSE_AL;/* '<S384>/GAS' */
  uint8_T is_PRO_icj;                  /* '<S384>/GAS' */
  uint8_T is_DEGAS_VALVE_LIMIT_SW_1_CLOSE_GT;/* '<S384>/GAS' */
  uint8_T is_PRO_a2h;                  /* '<S384>/GAS' */
  uint8_T is_DEGAS_VALVE_LIMIT_SW_1_CLOSE_AL;/* '<S384>/GAS' */
  uint8_T is_PRO_nu1;                  /* '<S384>/GAS' */
  uint8_T is_AFTER_PURE_GAS_PURGING;   /* '<S384>/GAS' */
  uint8_T is_PRO_jp;                   /* '<S384>/GAS' */
  uint8_T is_GT_EGT_CYLPR_BOTH_FAIL;   /* '<S384>/GAS' */
  uint8_T is_PRO_ao;                   /* '<S384>/GAS' */
  uint8_T is_GAS_BLOCK_AFTER_BACKUP;   /* '<S384>/GAS' */
  uint8_T is_PRO_bb5;                  /* '<S384>/GAS' */
  uint8_T is_active_c35_ECU_baseline_S;/* '<S384>/GAS' */
  uint8_T temporalCounter_i27_g;       /* '<S384>/GAS' */
  uint8_T temporalCounter_i61_k;       /* '<S384>/GAS' */
  uint8_T temporalCounter_i63_a;       /* '<S384>/GAS' */
  uint8_T temporalCounter_i67_i;       /* '<S384>/GAS' */
  uint8_T temporalCounter_i87_ay;      /* '<S384>/GAS' */
  uint8_T temporalCounter_i107_j;      /* '<S384>/GAS' */
  uint8_T is_AL_IVVT_DETRI_ERR0;       /* '<S383>/GAC' */
  uint8_T is_PRO_iiq;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR1;       /* '<S383>/GAC' */
  uint8_T is_PRO_ffo;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR3;       /* '<S383>/GAC' */
  uint8_T is_PRO_mf0;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR2;       /* '<S383>/GAC' */
  uint8_T is_PRO_axv;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR4;       /* '<S383>/GAC' */
  uint8_T is_PRO_k4d;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR5;       /* '<S383>/GAC' */
  uint8_T is_PRO_epj;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR6;       /* '<S383>/GAC' */
  uint8_T is_PRO_c0;                   /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR7;       /* '<S383>/GAC' */
  uint8_T is_PRO_g1z;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR8;       /* '<S383>/GAC' */
  uint8_T is_PRO_djm;                  /* '<S383>/GAC' */
  uint8_T is_AL_IVVT_DETRI_ERR9;       /* '<S383>/GAC' */
  uint8_T is_PRO_kad;                  /* '<S383>/GAC' */
  uint8_T is_CHECK_COUNT_IVVT_EDTRI_ERR;/* '<S383>/GAC' */
  uint8_T is_LL_IVVT_DETRI_ERR;        /* '<S383>/GAC' */
  uint8_T is_PRO_o5;                   /* '<S383>/GAC' */
  uint8_T is_GT_IVVT_DETRI_ERR;        /* '<S383>/GAC' */
  uint8_T is_PRO_gb0;                  /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR0;       /* '<S383>/GAC' */
  uint8_T is_PRO_go;                   /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR1;       /* '<S383>/GAC' */
  uint8_T is_PRO_iqh;                  /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR3;       /* '<S383>/GAC' */
  uint8_T is_PRO_h2;                   /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR2;       /* '<S383>/GAC' */
  uint8_T is_PRO_fth;                  /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR4;       /* '<S383>/GAC' */
  uint8_T is_PRO_hh;                   /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR5;       /* '<S383>/GAC' */
  uint8_T is_PRO_gko;                  /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR6;       /* '<S383>/GAC' */
  uint8_T is_PRO_fq;                   /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR7;       /* '<S383>/GAC' */
  uint8_T is_PRO_aot;                  /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR8;       /* '<S383>/GAC' */
  uint8_T is_PRO_d5;                   /* '<S383>/GAC' */
  uint8_T is_AL_EVVT_DETRI_ERR9;       /* '<S383>/GAC' */
  uint8_T is_PRO_gw;                   /* '<S383>/GAC' */
  uint8_T is_CHECK_COUNT_EVVT_EDTRI_ERR;/* '<S383>/GAC' */
  uint8_T is_SD_EVVT_DETRI_ERR0;       /* '<S383>/GAC' */
  uint8_T is_PRO_i3;                   /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_1_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1;                    /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_2_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_l;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_3_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_c;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_4_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_ca;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_5_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_f;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_6_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_m;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_7_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_a;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_8_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_mz;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_9_H1_PRO;      /* '<S383>/GAC' */
  uint8_T is_PRO_1_fi;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_10_H1_PRO;     /* '<S383>/GAC' */
  uint8_T is_PRO_1_lz;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_1_H1_PRO_d;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_h;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_2_H1_PRO_c;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_mf;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_3_H1_PRO_o;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_g;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_4_H1_PRO_l;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_b;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_5_H1_PRO_f;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_j;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_6_H1_PRO_l;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_e;                  /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_7_H1_PRO_a;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_fg;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_8_H1_PRO_g;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_c1;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_9_H1_PRO_k;    /* '<S383>/GAC' */
  uint8_T is_PRO_1_cm;                 /* '<S383>/GAC' */
  uint8_T is_SD_CYL_VIB_10_H1_PRO_f;   /* '<S383>/GAC' */
  uint8_T is_PRO_1_p;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_1;      /* '<S383>/GAC' */
  uint8_T is_PRO_ge;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_0;      /* '<S383>/GAC' */
  uint8_T is_PRO_b5i;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_3;      /* '<S383>/GAC' */
  uint8_T is_PRO_cr4;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_2;      /* '<S383>/GAC' */
  uint8_T is_PRO_o0k;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_5;      /* '<S383>/GAC' */
  uint8_T is_PRO_cex;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_4;      /* '<S383>/GAC' */
  uint8_T is_PRO_e5;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_6;      /* '<S383>/GAC' */
  uint8_T is_PRO_md;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_8;      /* '<S383>/GAC' */
  uint8_T is_PRO_oop;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_7;      /* '<S383>/GAC' */
  uint8_T is_PRO_ife;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_10;     /* '<S383>/GAC' */
  uint8_T is_PRO_bz;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_9;      /* '<S383>/GAC' */
  uint8_T is_PRO_afu;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_12;     /* '<S383>/GAC' */
  uint8_T is_PRO_ov4;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_11;     /* '<S383>/GAC' */
  uint8_T is_PRO_io;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_14;     /* '<S383>/GAC' */
  uint8_T is_PRO_mi;                   /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_13;     /* '<S383>/GAC' */
  uint8_T is_PRO_mra;                  /* '<S383>/GAC' */
  uint8_T is_GT_ICP_GAS_ADMISF_15;     /* '<S383>/GAC' */
  uint8_T is_PRO_md2;                  /* '<S383>/GAC' */
  uint8_T is_active_c90_ECU_baseline_S;/* '<S383>/GAC' */
  uint8_T temporalCounter_i11_kx;      /* '<S383>/GAC' */
  uint8_T temporalCounter_i24_bu;      /* '<S383>/GAC' */
  uint8_T is_CHECK_EFIP_DETRI_ERR_FOR_MULTI_CYL;/* '<S382>/FUEL_OIL' */
  uint8_T is_SD_EFIP_DETRI_ERR_GRU;    /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fxv;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR0;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ck;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR1;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ni;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR3;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_hb;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR2;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_n5g;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR4;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_elf;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR5;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_m2;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR6;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_hzi;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR7;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ij;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR8;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_giw;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LL_EFIP_DETRI_ERR9;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ihau;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_EFIP_DURATION_MAX;        /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_kec;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_OUT_PR_SF;   /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fu;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_OUT_PR_H1;   /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ldt;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_OUT_PR_H2;   /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_pc;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_TEMP_ENG_SF;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fye;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_TEMP_ENG_H1;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_bk;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_NOZZLE_COOLING_OIL_TEMP_SF;/* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_mb;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_NOZZLE_COOLING_OIL_TEMP_H1;/* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_mzg;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_1_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0;                    /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_2_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_m;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_p;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_h;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_b;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_3_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_n;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_g;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_m;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_f;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_4_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_g;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_i;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_f;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_fc;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_5_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_ny;               /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_b;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_a;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_j;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_6_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_i;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_e;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_h4;               /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_fx;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_8_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_d;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_c;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_b;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_h;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_7_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_mj;               /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_k;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_bj;               /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_g;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_10_L1;         /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_b;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_ee;                /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_c;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_p;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_9_L1;          /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_0_j;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_01_pl;                /* '<S382>/FUEL_OIL' */
  uint8_T is_CKECK_1_i;                /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_0_pb;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_1;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_doy;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_0;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_bv2;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_3;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_eh;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_2;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_lao;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_5;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_pur;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_4;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_be;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_6;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ihz;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_8;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_eqt;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_7;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ioq;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_10;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fpd;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_9;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_e1;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_12;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_dcl;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_11;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_hm;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_14;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_jpp;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_13;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_bg;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_SF_15;          /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_kyt;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_PR_SF;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_je5b;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_PR_L1;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ne1;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_ENG_PR_H1;       /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ip;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LEAK_MAIN_FO_DIRTY_SW_H1; /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_oa4;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_LEAK_PILOT_FO_SW_H1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fb;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_LEAK_PILOT_FO_DIRTY_SW_H1;/* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_iol;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_ENG_SF_AL;        /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_kow;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_ENG_PR_L1_AL;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_n2;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_ENG_PR_L2;        /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_le;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_TEMP_ENG_SF;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_etx;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_TEMP_ENG_H1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_hbl;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_TEMP_ENG_H2;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_mw;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_TEMP_ENG_L1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ifk;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_NOZZLE_COOLING_OIL_PR_SF; /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_d2q;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_NOZZLE_COOLING_OIL_PR_L1; /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_lo;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_NOZZLE_COOLING_OIL_PR_L2; /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fsg;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_FILTER_PR_SF;    /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ap;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_FILTER_PR_H1;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_p2h;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GOV_FUEL_RACK_DF_AL;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_mq5;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GOV_FUEL_RACK_DF_SD;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ct5;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GOV_FUEL_RACK_POS;        /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_cqs;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_GOV_FUEL_RACK_D1;         /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ast;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_FILTER_PR_SF;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fyr;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_MAIN_FO_FILTER_PR_H1_e;   /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_f0v;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_PUMP_PR_1_SF;    /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_nds;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_PUMP_PR_L1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fcy;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_PUMP_PR_L2;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ah;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_PUMP_PR_H1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_g5;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PILOT_FO_PUMP_PR_L3;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_cnr;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PWM_PILOT_FUEL_PR_CON_SET_H1;/* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_p3z;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PWM_PILOT_FUEL_PR_CON_SET_H2;/* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fyx;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_VIRTURAL_;                /* '<S382>/FUEL_OIL' */
  uint8_T is_CHECK_FO_SELECTED;        /* '<S382>/FUEL_OIL' */
  uint8_T is_CHECK_FO_APPLIED;         /* '<S382>/FUEL_OIL' */
  uint8_T is_CHECK;                    /* '<S382>/FUEL_OIL' */
  uint8_T is_MDO_TO_HFO;               /* '<S382>/FUEL_OIL' */
  uint8_T is_HFO_TO_MDO;               /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_HFO_GAS_BLK;           /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_izs;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_CHECK_BUILDUP_STATUS;     /* '<S382>/FUEL_OIL' */
  uint8_T is_CHECK_STATUS;             /* '<S382>/FUEL_OIL' */
  uint8_T is_AFTER_START_b;            /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_guj;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_AFTER_START_m;            /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_f4e;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_AFTER_START_n;            /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_djo;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_1;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_k53;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_0;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_l0xr;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_3;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_jaq;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_2;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ac;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_5;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_gkb;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_4;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_k1;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_6;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_ggc;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_8;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_lqy;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_7;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_cle;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_10;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_jay;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_9;      /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_osc;                  /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_12;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_kj;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_11;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_fovy;                 /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_14;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_lx;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_13;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_a4;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_PT_ICP_MP_CONF_SF_15;     /* '<S382>/FUEL_OIL' */
  uint8_T is_PRO_nw;                   /* '<S382>/FUEL_OIL' */
  uint8_T is_active_c30_ECU_baseline_S;/* '<S382>/FUEL_OIL' */
  uint8_T temporalCounter_i1_mo;       /* '<S382>/FUEL_OIL' */
  uint8_T temporalCounter_i88_l;       /* '<S382>/FUEL_OIL' */
  uint8_T temporalCounter_i89_h;       /* '<S382>/FUEL_OIL' */
  uint8_T temporalCounter_i91_h;       /* '<S382>/FUEL_OIL' */
  uint8_T is_GT_EX_TEMP_D4_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ga;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ijr;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_f5y;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nk;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_p20;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lhd;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ay;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_d41;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_phv;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_iil;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_l2;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_abe;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ovr;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_jl;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_asv;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D4_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mj;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bvh;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fkm;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_n2b;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bv0;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_huw;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_kg;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mo;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gd;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_j1;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_o3n;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mp;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ev;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_hz4;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fat;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_b1;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_D1_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nq;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fqx;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lu3;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gr;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nga;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_j2w;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_dlr;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_g10;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_od;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bk4;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_axx;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fxve;                 /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_pk5;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_jrk;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_m05;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_eid;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_D3_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_d3;                   /* '<S381>/EX_GAS' */
  uint8_T is_CK;                       /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_khp;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gdq;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_in;                   /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_exa;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_e2q;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_pyg;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_iu3;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gkv;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bz5;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_dvi;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_jdp;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_m11;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nig;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_huwa;                 /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_igd;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_D5_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_l1u;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_2_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_kb;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_1_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ks;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_3_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mht;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_4_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_pul;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_6_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bxu;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_5_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_oc;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_7_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_py2;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_8_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_a1g;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_2_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_h4;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_1_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_cki;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_3_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mu5;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_4_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_b5d;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_6_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lme;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_5_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_odp;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_7_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_plw;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_8_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_eev;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ed;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nj;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_csj;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_pf;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ly2;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_mws;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_n30;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_c0m;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ij0;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_cdd;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_aoh;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_kbn;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_dhl;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_aoa;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_efp;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_H2_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_eh2;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_h4l;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_16;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_h5u;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_myd;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bl;                   /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_cu;                   /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_dvw;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_g0;                   /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_etz;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ofo;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_obb;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_cdg;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nbt;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_jla;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_hi;                   /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ol5;                  /* '<S381>/EX_GAS' */
  uint8_T is_LR_EX_TEMP_H3_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fjc;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_8;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_kgp;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_0;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nq2;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_9;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_a12;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_1;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ook;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_10;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_n304;                 /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_2;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_phz;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_11;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gh;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_3;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_fba;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_12;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_il;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_4;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_l4h;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_13;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ow3;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_5;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_eg;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_14;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_o3j;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_6;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ism;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_15;         /* '<S381>/EX_GAS' */
  uint8_T is_PRO_b0;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_H1_7;          /* '<S381>/EX_GAS' */
  uint8_T is_PRO_njq;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_9_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bq0;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_10_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lyr;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_11_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_htc;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_12_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_hq;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_13_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_c4m;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_14_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_cp;                   /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_15_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_hc0;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_EX_TEMP_16_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lle;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_10_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lu2;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_9_SF_PRO;      /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gzj;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_11_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ja4;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_12_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_obu;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_14_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_gey;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_13_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_p1;                   /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_15_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_nyr;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EX_TEMP_16_SF_PRO;     /* '<S381>/EX_GAS' */
  uint8_T is_PRO_foip;                 /* '<S381>/EX_GAS' */
  uint8_T is_GT_RUP_DISC_1;            /* '<S381>/EX_GAS' */
  uint8_T is_PRO_kxl;                  /* '<S381>/EX_GAS' */
  uint8_T is_SD_RUP_DISC_2;            /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lva;                  /* '<S381>/EX_GAS' */
  uint8_T is_GT_RUP_DISC_2;            /* '<S381>/EX_GAS' */
  uint8_T is_PRO_p3c;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_RUP_DISC_1_BARR_PWR_FAIL;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_l3p;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_RUP_DISC_2_BARR_PWR_FAIL;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_llv;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EXH_GAS_TC_IN_TEMP_B_SF_PRO1;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_fki;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_B_H1;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_iys;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_B_H3;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_bc;                   /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_B_H2;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_iaf;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_B_H4;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ghi;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EXH_GAS_TC_OUT_TEMP_A_SF_PRO;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_kmk;                  /* '<S381>/EX_GAS' */
  uint8_T is_AL_EXH_GAS_TC_OUT_TEMP_B_SF_PRO;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_jid;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_OUT_TEMP_A_H1; /* '<S381>/EX_GAS' */
  uint8_T is_PRO_e4;                   /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_OUT_TEMP_B_H1; /* '<S381>/EX_GAS' */
  uint8_T is_PRO_lceu;                 /* '<S381>/EX_GAS' */
  uint8_T is_AL_EXH_GAS_TC_IN_TEMP_A_SF_PRO1;/* '<S381>/EX_GAS' */
  uint8_T is_PRO_foy;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_A_H1;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_h3v;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_A_H3;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_c31;                  /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_A_H2;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ha;                   /* '<S381>/EX_GAS' */
  uint8_T is_EXH_GAS_TC_IN_TEMP_A_H4;  /* '<S381>/EX_GAS' */
  uint8_T is_PRO_ci;                   /* '<S381>/EX_GAS' */
  uint8_T is_active_c28_ECU_baseline_S;/* '<S381>/EX_GAS' */
  uint8_T temporalCounter_i50_e;       /* '<S381>/EX_GAS' */
  uint8_T is_AL_SAFTEY_MODULE_STOPPED_GRU;/* '<S380>/ESD_SB' */
  uint8_T is_PRO_n1l;                  /* '<S380>/ESD_SB' */
  uint8_T is_AL_START_BLOCK_ACT_GRU;   /* '<S380>/ESD_SB' */
  uint8_T is_PRO_fy5;                  /* '<S380>/ESD_SB' */
  uint8_T is_SB_TEST_MODE_GRU;         /* '<S380>/ESD_SB' */
  uint8_T is_PRO_ns;                   /* '<S380>/ESD_SB' */
  uint8_T is_ENGINE_START_FAIL_GRU;    /* '<S380>/ESD_SB' */
  uint8_T is_PRO_lkc;                  /* '<S380>/ESD_SB' */
  uint8_T is_ENEING_STOP_FAIL_GRU;     /* '<S380>/ESD_SB' */
  uint8_T is_PRO_fzr;                  /* '<S380>/ESD_SB' */
  uint8_T is_SD_SLOW_TURNING_LO_PRESSURE_GRU;/* '<S380>/ESD_SB' */
  uint8_T is_PRO_dgm;                  /* '<S380>/ESD_SB' */
  uint8_T is_SD_SLOW_TURNING_CRANKING_GRU;/* '<S380>/ESD_SB' */
  uint8_T is_PRO_is5;                  /* '<S380>/ESD_SB' */
  uint8_T is_SB_SLOW_TURNING_FAIL_GRU; /* '<S380>/ESD_SB' */
  uint8_T is_PRO_hfy;                  /* '<S380>/ESD_SB' */
  uint8_T is_STOP_CB_CLOSED_GRU;       /* '<S380>/ESD_SB' */
  uint8_T is_PRO_nz;                   /* '<S380>/ESD_SB' */
  uint8_T is_ESD_LOP_WB;               /* '<S380>/ESD_SB' */
  uint8_T is_PRO_pv;                   /* '<S380>/ESD_SB' */
  uint8_T is_ESD_ACP_WB;               /* '<S380>/ESD_SB' */
  uint8_T is_PRO_a0;                   /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_1_WB;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_pn;                   /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_2_WB;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_b5dt;                 /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_3_WB;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_jj;                   /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_4_WB;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_lpy;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_OIL_MIST_SHUTDOWN_WB; /* '<S380>/ESD_SB' */
  uint8_T is_PRO_kur;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_LOP_BU;               /* '<S380>/ESD_SB' */
  uint8_T is_PRO_eda;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_ACP_BU;               /* '<S380>/ESD_SB' */
  uint8_T is_PRO_aq4;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_1_BU;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_lct;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_2_BU;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_fp3;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_3_BU;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_esl;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_EXT_4_BU;             /* '<S380>/ESD_SB' */
  uint8_T is_PRO_aie;                  /* '<S380>/ESD_SB' */
  uint8_T is_ESD_OIL_MIST_SHUTDOWN;    /* '<S380>/ESD_SB' */
  uint8_T is_PRO_e4x;                  /* '<S380>/ESD_SB' */
  uint8_T is_GT_EXT_1_BU_GRU;          /* '<S380>/ESD_SB' */
  uint8_T is_PRO_f41;                  /* '<S380>/ESD_SB' */
  uint8_T is_GT_EXT_2_BU_GRU;          /* '<S380>/ESD_SB' */
  uint8_T is_PRO_awe;                  /* '<S380>/ESD_SB' */
  uint8_T is_STOP_SOL_WB_BY_ESM_GRU1;  /* '<S380>/ESD_SB' */
  uint8_T is_PRO_fp1;                  /* '<S380>/ESD_SB' */
  uint8_T is_GT_LOCAL_BU;              /* '<S380>/ESD_SB' */
  uint8_T is_PRO_pnj;                  /* '<S380>/ESD_SB' */
  uint8_T is_CHECK_SB_FLAG;            /* '<S380>/ESD_SB' */
  uint8_T is_VENT_ACTIVATED_SB;        /* '<S380>/ESD_SB' */
  uint8_T is_PRO_nwq;                  /* '<S380>/ESD_SB' */
  uint8_T is_SB_REMOTE;                /* '<S380>/ESD_SB' */
  uint8_T is_PRO_l0q;                  /* '<S380>/ESD_SB' */
  uint8_T is_active_c37_ECU_baseline_S;/* '<S380>/ESD_SB' */
  uint8_T is_LT_TEMP_CAC_IN_SF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_g0c;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_TEMP_CAC_IN_H1;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_foc;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_AFTER_RATED;              /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_iqo;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_TEMP_CAC_OUT_SF;       /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_jeg;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_1_SF;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_cei;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_2_SF;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_gy;                   /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_BOTH_SF;/* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_b0b;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_DEV_H1;/* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_exc;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_1_H1;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_lg1;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_1_H2;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_aj;                   /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_1_H3;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_mgm;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_2_H1;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_f0r;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_2_H2;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_jga;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_OUT_2_H3;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_ddn;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_JACKET_PR_SF;          /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_kax;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_JACKET_PR_L1;          /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_jtd;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_JACKET_PR_L2;          /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_o2v;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_IN_SF_AL;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_jrf;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_IN_L1_AL;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_ajm;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_TEMP_JACKET_IN_L2_SB;  /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_n53;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_JACKET_PR_2_SF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_jk5;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CAC_PR_SF;             /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_c5;                   /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CAC_PR_L1;             /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_bkx;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CAC_PR_2_SF;           /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_o21;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_CW_CTRL_CMD_DF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_kd;                   /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CW_CTRL_CMD_DF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_las;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CW_CTRL_FDB_SF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_dr;                   /* '<S379>/COOLING_WATER' */
  uint8_T is_LT_CW_CTRL_FDB_D;         /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_ct2;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_CW_CTRL_FDB_SF;        /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_exh;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_HT_CW_CTRL_FDB_D;         /* '<S379>/COOLING_WATER' */
  uint8_T is_PRO_gur;                  /* '<S379>/COOLING_WATER' */
  uint8_T is_active_c9_ECU_baseline_S; /* '<S379>/COOLING_WATER' */
  uint8_T is_ICP_C_1_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_eo;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_B_1_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_drx;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_D_1_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_gj;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_C_2_CF1;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_g15;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_B_2_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_cnc;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_D_2_CF2;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_dmr;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_C_BO_CF_SD;           /* '<S378>/COMM_HW' */
  uint8_T is_PRO_nbz;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_B_BO_CF_SD_;          /* '<S378>/COMM_HW' */
  uint8_T is_PRO_kha;                  /* '<S378>/COMM_HW' */
  uint8_T is_LOP_1_CF;                 /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jam;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_BO_CF_PT_;          /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ily;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_KNOCK_AV;           /* '<S378>/COMM_HW' */
  uint8_T is_PRO_mk;                   /* '<S378>/COMM_HW' */
  uint8_T is_MCP_BC_IF2_w_IOP_IF1;     /* '<S378>/COMM_HW' */
  uint8_T is_PRO_o0e;                  /* '<S378>/COMM_HW' */
  uint8_T is_LOP_IF2_w_ESM_X1;         /* '<S378>/COMM_HW' */
  uint8_T is_PRO_pcp;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCP_TO_ACP_F;             /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jgw;                  /* '<S378>/COMM_HW' */
  uint8_T is_IOP_BOTH_F;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_fd;                   /* '<S378>/COMM_HW' */
  uint8_T is_ESM_BOTH_F;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_cgm;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_1_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_od3;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_BO_CF_AL_;          /* '<S378>/COMM_HW' */
  uint8_T is_PRO_b3e;                  /* '<S378>/COMM_HW' */
  uint8_T is_IOP_IF2_w_LOP_IF1;        /* '<S378>/COMM_HW' */
  uint8_T is_PRO_hai;                  /* '<S378>/COMM_HW' */
  uint8_T is_ESM_X2_w_MCP_X2;          /* '<S378>/COMM_HW' */
  uint8_T is_PRO_cm;                   /* '<S378>/COMM_HW' */
  uint8_T is_MCP_BC_IF1_w_ACP_X2;      /* '<S378>/COMM_HW' */
  uint8_T is_PRO_eac;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACP_BOTH_F;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_nzb;                  /* '<S378>/COMM_HW' */
  uint8_T is_LOP_BOTH_F;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ava;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCP_BC_BOTH_F;            /* '<S378>/COMM_HW' */
  uint8_T is_PRO_li;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_2_CF;               /* '<S378>/COMM_HW' */
  uint8_T is_PRO_lh3;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCP_TO_LOP_F;             /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jl1;                  /* '<S378>/COMM_HW' */
  uint8_T is_ESM_w_LOP_RS485;          /* '<S378>/COMM_HW' */
  uint8_T is_PRO_lb;                   /* '<S378>/COMM_HW' */
  uint8_T is_KMM_MODULE_FAIL_AL;       /* '<S378>/COMM_HW' */
  uint8_T is_PRO_a1c;                  /* '<S378>/COMM_HW' */
  uint8_T is_KMM_MODULE_COM_FAIL_AL;   /* '<S378>/COMM_HW' */
  uint8_T is_PRO_iuj;                  /* '<S378>/COMM_HW' */
  uint8_T is_KMM_MODULE_COM_FAIL_AL_35;/* '<S378>/COMM_HW' */
  uint8_T is_PRO_na;                   /* '<S378>/COMM_HW' */
  uint8_T is_CMM_MODULE_FAIL_GT;       /* '<S378>/COMM_HW' */
  uint8_T is_PRO_fa2;                  /* '<S378>/COMM_HW' */
  uint8_T is_CMM_MODULE_FAIL_AL;       /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ox;                   /* '<S378>/COMM_HW' */
  uint8_T is_ANY_CB_OFF_MCP_AL;        /* '<S378>/COMM_HW' */
  uint8_T is_PRO_haj;                  /* '<S378>/COMM_HW' */
  uint8_T is_ANY_CB_OFF_ACP_AL;        /* '<S378>/COMM_HW' */
  uint8_T is_PRO_doi;                  /* '<S378>/COMM_HW' */
  uint8_T is_STOP_DO_BY_ESM_AL;        /* '<S378>/COMM_HW' */
  uint8_T is_PRO_pap;                  /* '<S378>/COMM_HW' */
  uint8_T is_GT_EGT_CYLPR_BOTH_FAIL_g; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_en;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_MINOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_b2;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_B_MINOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_e5x;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_C_MINOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_avu;                  /* '<S378>/COMM_HW' */
  uint8_T is_ICP_A_MAJOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_dw;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_B_MAJOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_pe;                   /* '<S378>/COMM_HW' */
  uint8_T is_ICP_C_MAJOR;              /* '<S378>/COMM_HW' */
  uint8_T is_PRO_im4;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA06_CS01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_mwe;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA10_DI02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_mkv;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA14_DO01_MOD_F_GT;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_it;                   /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA18_AI01_MOD_F_GT;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ps;                   /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA22_AO03_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_enz;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA07_CS02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_j2m;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA11_DI03_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ia1;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA19_AI02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_nit;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA23_AO04_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jyp;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA08_DIS01_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ofd;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA12_DI04_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_b40;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA16_DO02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_e0;                   /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA20_AO01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_bu4;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA24_AO05_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_isd;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA09_DI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_n3x;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA13_DI05_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_hqz;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA17_DO03_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_fax;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA21_AO02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_db;                   /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA25_RTD01_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_fkf;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA04_DI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_fxh;                  /* '<S378>/COMM_HW' */
  uint8_T is_ACM_1KA05_DO01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_mmj;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA04_CS01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_p3k;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA08_DI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jv;                   /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA12_AO01_MOD_F_SD;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ocv;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA16_RTD03_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_awn;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_3KA04_AI02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_bjh;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA05_CS02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_m0d;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA09_DO01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_b0i;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA13_AO02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ngt;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA17_RTD04_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_iiy;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_3KA05_RTD01_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_cow;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA06_SI01_MOD_F_SD;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_iom;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA10_AI01_MOD_F_PT;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_pl3;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA14_RTD01_MOD_F_GT; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ifi;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA18_RTD05_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_lpyw;                 /* '<S378>/COMM_HW' */
  uint8_T is_MCM_3KA06_RTD02_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_m11d;                 /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA07_SI02_MOD_F_SD;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_mwb;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA11_AI02_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_jkl;                  /* '<S378>/COMM_HW' */
  uint8_T is_MCM_2KA15_RTD02_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_i2;                   /* '<S378>/COMM_HW' */
  uint8_T is_MCM_3KA03_AI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_bs;                   /* '<S378>/COMM_HW' */
  uint8_T is_MCM_4KA03_DI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_iyx;                  /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA03_AI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_br;                   /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA04_DI01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_gc;                   /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA05_DO01_MOD_F_AL;  /* '<S378>/COMM_HW' */
  uint8_T is_PRO_dhp;                  /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA06_DIS01_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_m1s;                  /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA07_DIS02_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_ey;                   /* '<S378>/COMM_HW' */
  uint8_T is_ESM_5KA08_RTD01_MOD_F_AL; /* '<S378>/COMM_HW' */
  uint8_T is_PRO_b4g;                  /* '<S378>/COMM_HW' */
  uint8_T is_active_c38_ECU_baseline_S;/* '<S378>/COMM_HW' */
  uint8_T temporalCounter_i90_o;       /* '<S378>/COMM_HW' */
  uint8_T is_CA_TEMP_ENG_SF;           /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_nda;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CA_TEMP_ENG_H1;           /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_mys;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CA_TEMP_ENG_H2;           /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_m4;                   /* '<S377>/CHARGE_AIR' */
  uint8_T is_CA_TEMP_ENG_H3;           /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_ml;                   /* '<S377>/CHARGE_AIR' */
  uint8_T is_CA_TEMP_ENG_H4;           /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_kyd;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_WG_VALVE_SET_A_SF;        /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_ndj;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_WG_VALVE_SET_B_SF;        /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_csv;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_AIR_TEMP_SF;              /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_jf;                   /* '<S377>/CHARGE_AIR' */
  uint8_T is_AIR_TEMP_H1;              /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_m0k;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_1_SF;       /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_jau;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_H1;         /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_lr;                   /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_H2;         /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_liw;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_D1;         /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_fkx;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_D2;         /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_oe3;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_CHARGE_AIR_PR_D3;         /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_f42;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_WG_VALVE_SET_SF;          /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_jpz;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_EXH_WG_VALVE_POSITION_SF; /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_gnk;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_WG_VALVE_SET_D1;          /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_fty;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_AFTER_GAS_INJECTION_PRO;  /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_b2p;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_DEAY_PT87_PT21_PRO;       /* '<S377>/CHARGE_AIR' */
  uint8_T is_PRO_kd0;                  /* '<S377>/CHARGE_AIR' */
  uint8_T is_active_c12_ECU_baseline_S;/* '<S377>/CHARGE_AIR' */
  uint8_T is_CV50_EFIP_SELECT;         /* '<S7>/PARAMETER' */
  uint8_T is_active_c6_ECU_baseline_S; /* '<S7>/PARAMETER' */
  uint8_T temporalCounter_i1_cp;       /* '<S7>/PARAMETER' */
  uint8_T temporalCounter_i2_ah;       /* '<S7>/PARAMETER' */
  uint8_T temporalCounter_i3_pm;       /* '<S7>/PARAMETER' */
  uint8_T temporalCounter_i4_az;       /* '<S7>/PARAMETER' */
  uint8_T temporalCounter_i5_i4;       /* '<S7>/PARAMETER' */
  uint8_T is_active_c39_ECU_baseline_S;/* '<S359>/stateFlowVariables' */
  uint8_T temporalCounter_i1_p1;       /* '<S359>/stateFlowVariables' */
  uint8_T is_active_c70_ECU_baseline_S;/* '<S6>/funcDegasingVavleStatus' */
  uint8_T temporalCounter_i1_ls;       /* '<S6>/funcDegasingVavleStatus' */
  uint8_T is_GASTRIP_NO_PRO;           /* '<S6>/configurableDo_1K17_ch10' */
  uint8_T is_RUN;                      /* '<S6>/configurableDo_1K17_ch10' */
  uint8_T is_GASTRIP_PT99_PRO;         /* '<S6>/configurableDo_1K17_ch10' */
  uint8_T is_RUN_g;                    /* '<S6>/configurableDo_1K17_ch10' */
  uint8_T is_active_c59_ECU_baseline_S;/* '<S6>/configurableDo_1K17_ch10' */
  uint8_T is_CHECK_DO_ENGINE_STOPPED_PMS;/* '<S6>/externalInterfaceDo' */
  uint8_T is_active_c57_ECU_baseline_S;/* '<S6>/externalInterfaceDo' */
  uint8_T is_LAMP_CONTROL;             /* '<S6>/engineCommonAlarm' */
  uint8_T is_active_c56_ECU_baseline_S;/* '<S6>/engineCommonAlarm' */
  uint8_T temporalCounter_i1_ej;       /* '<S6>/engineCommonAlarm' */
  uint8_T temporalCounter_i2_gs;       /* '<S6>/engineCommonAlarm' */
  uint8_T temporalCounter_i3_i;        /* '<S6>/engineCommonAlarm' */
  uint8_T is_active_c55_ECU_baseline_S;/* '<S6>/dataForCommonAlarm' */
  uint8_T temporalCounter_i1_j;        /* '<S6>/dataForCommonAlarm' */
  uint8_T is_LAMP_CONTROL_n;           /* '<S6>/upsCommonAlarm' */
  uint8_T is_active_c54_ECU_baseline_S;/* '<S6>/upsCommonAlarm' */
  uint8_T temporalCounter_i1_gu;       /* '<S6>/upsCommonAlarm' */
  uint8_T temporalCounter_i2_kk;       /* '<S6>/upsCommonAlarm' */
  uint8_T temporalCounter_i3_a1;       /* '<S6>/upsCommonAlarm' */
  uint8_T is_active_c47_ECU_baseline_S;/* '<S6>/funcForDebugging' */
  uint8_T temporalCounter_i1_hk;       /* '<S6>/funcForDebugging' */
  uint8_T is_AL_LAMP_CTRL;             /* '<S6>/funcLampCtrl' */
  uint8_T is_LAMP_CTRL;                /* '<S6>/funcLampCtrl' */
  uint8_T is_AL;                       /* '<S6>/funcLampCtrl' */
  uint8_T is_AL_ACTIVE_c;              /* '<S6>/funcLampCtrl' */
  uint8_T is_SD_LAMP_CTRL;             /* '<S6>/funcLampCtrl' */
  uint8_T is_LAMP_CTRL_a;              /* '<S6>/funcLampCtrl' */
  uint8_T is_active_c45_ECU_baseline_S;/* '<S6>/funcLampCtrl' */
  uint8_T temporalCounter_i1_d5;       /* '<S6>/funcLampCtrl' */
  uint8_T temporalCounter_i2_mv;       /* '<S6>/funcLampCtrl' */
  uint8_T temporalCounter_i3_hu;       /* '<S6>/funcLampCtrl' */
  uint8_T is_LAMP_CONTROL_c;           /* '<S6>/motorStarterCommonAlarm' */
  uint8_T is_active_c53_ECU_baseline_S;/* '<S6>/motorStarterCommonAlarm' */
  uint8_T temporalCounter_i1_jo;       /* '<S6>/motorStarterCommonAlarm' */
  uint8_T temporalCounter_i2_e;        /* '<S6>/motorStarterCommonAlarm' */
  uint8_T temporalCounter_i3_o;        /* '<S6>/motorStarterCommonAlarm' */
  uint8_T is_LAMP_TEST;                /* '<S6>/funcLampTest_onAcpDoor' */
  uint8_T is_active_c46_ECU_baseline_S;/* '<S6>/funcLampTest_onAcpDoor' */
  uint8_T is_active_c10_ECU_baseline_S;/* '<S6>/CONVER_DO' */
  uint8_T temporalCounter_i1_n3;       /* '<S6>/CONVER_DO' */
  uint8_T temporalCounter_i2_cn;       /* '<S6>/CONVER_DO' */
  uint8_T temporalCounter_i3_bg;       /* '<S6>/CONVER_DO' */
  uint8_T temporalCounter_i4_j;        /* '<S6>/CONVER_DO' */
  uint8_T is_active_c43_ECU_baseline_S;/* '<S6>/CONVER_CODE' */
  uint8_T temporalCounter_i1_je;       /* '<S6>/CONVER_CODE' */
  uint8_T is_active_c7_ECU_baseline_S; /* '<S6>/CONVER_AO' */
  uint8_T temporalCounter_i1_k;        /* '<S6>/CONVER_AO' */
  uint8_T temporalCounter_i2_fi;       /* '<S6>/CONVER_AO' */
  uint8_T is_active_c100_ECU_baseline_S;/* '<S6>/EFIP_DURATION_MS' */
  uint8_T temporalCounter_i1_px;       /* '<S6>/EFIP_DURATION_MS' */
  uint8_T is_active_c75_ECU_baseline_S;/* '<S6>/ConfDoOutput' */
  uint8_T temporalCounter_i1_hy;       /* '<S6>/ConfDoOutput' */
  uint8_T is_active_c99_ECU_baseline_S;/* '<S6>/GAS_DURATION_MS' */
  uint8_T temporalCounter_i1_c4;       /* '<S6>/GAS_DURATION_MS' */
  uint8_T is_TAG_FOR_VVT_BLK;          /* '<S5>/TAG_FOR_VVT' */
  uint8_T is_active_c98_ECU_baseline_S;/* '<S5>/TAG_FOR_VVT' */
  uint8_T is_active_c61_ECU_baseline_S;/* '<S4>/DO_FORCED_OUTPUT' */
  uint8_T temporalCounter_i1_jv;       /* '<S4>/DO_FORCED_OUTPUT' */
  uint8_T is_PCOMP_1_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_pyv;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_6_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_ll4;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_2_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_f0vf;                 /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_7_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_nxu;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_3_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_b0r;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_8_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_cz3;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_4_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_ohn;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_9_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_ok5;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_5_SF_PRO;           /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_hid;                  /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PCOMP_10_SF_PRO;          /* '<S4>/PCOMP_STATUS' */
  uint8_T is_PRO_f2;                   /* '<S4>/PCOMP_STATUS' */
  uint8_T is_active_c101_ECU_baseline_S;/* '<S4>/PCOMP_STATUS' */
  uint8_T temporalCounter_i1_fb;       /* '<S4>/PCOMP_STATUS' */
  uint8_T is_active_c63_ECU_baseline_S;/* '<S4>/funcMapping' */
  uint8_T is_SAVE_DATA;                /* '<S4>/funcCrankCasePrAvr' */
  uint8_T is_active_c62_ECU_baseline_S;/* '<S4>/funcCrankCasePrAvr' */
  uint8_T is_active_c52_ECU_baseline_S;/* '<S4>/CONVERT_DATA_KMM' */
  uint8_T temporalCounter_i1_mt;       /* '<S4>/CONVERT_DATA_KMM' */
  uint8_T is_PMAX_1_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_l0f;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_2_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_j4u;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_3_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_fdr;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_4_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_oe3n;                 /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_5_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_i5i;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_6_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_ice;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_7_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_pg3;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_8_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_cq3;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_9_SF_PRO;            /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_amk;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PMAX_10_SF_PRO;           /* '<S4>/CONVERT_STATUS' */
  uint8_T is_PRO_lal;                  /* '<S4>/CONVERT_STATUS' */
  uint8_T is_active_c25_ECU_baseline_S;/* '<S4>/CONVERT_STATUS' */
  uint8_T temporalCounter_i1_eq;       /* '<S4>/CONVERT_STATUS' */
  uint8_T is_active_c48_ECU_baseline_S;/* '<S4>/CONVERT_DATA' */
  uint8_T temporalCounter_i1_es;       /* '<S4>/CONVERT_DATA' */
  uint8_T is_active_c60_ECU_baseline_S;/* '<S4>/CYLINDER_PRESSURE_MODULE' */
  uint8_T temporalCounter_i1_la;       /* '<S4>/CYLINDER_PRESSURE_MODULE' */
  uint8_T is_LOAD_TEST;                /* '<S4>/AVERAGE_SENSOR' */
  uint8_T is_active_c24_ECU_baseline_S;/* '<S4>/AVERAGE_SENSOR' */
  uint8_T temporalCounter_i1_i5;       /* '<S4>/AVERAGE_SENSOR' */
  uint8_T is_CHECK_SIM_VAR;            /* '<S4>/CONVER_SYSTEM' */
  uint8_T is_active_c42_ECU_baseline_S;/* '<S4>/CONVER_SYSTEM' */
  uint8_T temporalCounter_i1_hd;       /* '<S4>/CONVER_SYSTEM' */
  uint8_T is_active_c44_ECU_baseline_S;/* '<S4>/CONVER_IN_CODE' */
  uint8_T temporalCounter_i1_hj;       /* '<S4>/CONVER_IN_CODE' */
  uint8_T is_active_c81_ECU_baseline_S;/* '<S4>/convCpuTemp' */
  uint8_T temporalCounter_i1_pr;       /* '<S4>/convCpuTemp' */
  uint8_T is_active_c76_ECU_baseline_S;/* '<S4>/checkConfDiIndex' */
  uint8_T temporalCounter_i1_fw;       /* '<S4>/checkConfDiIndex' */
  uint8_T temporalCounter_i2_mo;       /* '<S4>/checkConfDiIndex' */
  uint8_T is_STOP_SIG;                 /* '<S2>/Model_Parameter' */
  uint8_T is_active_c86_ECU_baseline_S;/* '<S2>/Model_Parameter' */
  uint8_T temporalCounter_i1_kc;       /* '<S2>/Model_Parameter' */
  uint8_T is_active_c31_ECU_baseline_S;/* '<S146>/SPEED_SF' */
  uint8_T temporalCounter_i1_ha;       /* '<S146>/SPEED_SF' */
  uint8_T is_SPEED_MON_TEST;           /* '<S12>/PICKUP' */
  uint8_T is_active_c4_ECU_baseline_S; /* '<S12>/PICKUP' */
  uint8_T temporalCounter_i1_m3;       /* '<S12>/PICKUP' */
  uint8_T is_active_c29_ECU_baseline_S;/* '<S10>/INIT' */
  uint8_T is_IN_VVT_CTRL_RPO;          /* '<S46>/VVT' */
  uint8_T is_VVT_VAL_TARGET_BLK;       /* '<S46>/VVT' */
  uint8_T is_IVC_DU_MIN_BLK;           /* '<S46>/VVT' */
  uint8_T is_EVC_DU_MIN_BLK;           /* '<S46>/VVT' */
  uint8_T is_EX_VVT_CTRL_RPO;          /* '<S46>/VVT' */
  uint8_T is_active_c94_ECU_baseline_S;/* '<S46>/VVT' */
  uint8_T temporalCounter_i1_n5t;      /* '<S46>/VVT' */
  uint8_T temporalCounter_i2_o3;       /* '<S46>/VVT' */
  uint8_T is_XFER_GAS_TO_DIESEL_CK_PRO;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_BACKUP_CK_PRO;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_GT_PRO;                   /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_GT;                       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT_PRO1;                  /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT;                       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT_BACKUP_PRO;            /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_GRU3;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_FUEL_GT_PT_PRO;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_BACKUP_GRU;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_BACKUP_PRO;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_GRU;   /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_PRO;   /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_FUEL_GRU;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_GAS_TO_DIESEL_FUEL_PRO;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT_PRO;                   /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT_BLK;                   /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_PT_TEST;                  /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_active_c88_ECU_baseline_S;/* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i1_oh;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i2_mj;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i3_if;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i4_hs;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i5_p;        /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i6_gx;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i8_gn;       /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T temporalCounter_i10_lq;      /* '<S45>/TRANSFER_TO_DIESEL' */
  uint8_T is_XFER_FSM_TO_GAS_CK_PRO;   /* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_CK_PRO;   /* '<S44>/TRANSFER' */
  uint8_T is_XFER_DIESEL_TO_GAS_CK_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_DIESEL_CK_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_GAS_GRU;      /* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_GAS_PRO;      /* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_GAS_RAMP_RUN_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_GAS_FUEL_PID_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_GRU;      /* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_PRO;      /* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_RUN_PRO;  /* '<S44>/TRANSFER' */
  uint8_T is_XFER_GAS_TO_FSM_FUEL_PID_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_DIESEL_TO_GAS_GRU;   /* '<S44>/TRANSFER' */
  uint8_T is_XFER_DIESEL_TO_GAS_PRO;   /* '<S44>/TRANSFER' */
  uint8_T is_BUILD_UP_GAS_VALVE_1_OPEN_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_DIESEL_TO_GAS_FUEL_PID_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_GAS_RAMP_RUN_PRO_n;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_DIESEL_GRU;   /* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_DIESEL_PRO;   /* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_DIESEL_FUEL_GRU;/* '<S44>/TRANSFER' */
  uint8_T is_XFER_FSM_TO_DIESEL_FUEL_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_FUEL_SHARING_GRU2;        /* '<S44>/TRANSFER' */
  uint8_T is_STEP_XFER_GAS_VENTING_GRU;/* '<S44>/TRANSFER' */
  uint8_T is_STEP_XFER_GAS_VENTING_PRO;/* '<S44>/TRANSFER' */
  uint8_T is_FUEL_MODE_G_GRU;          /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_3_GRU;        /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_3_PRO;        /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_1_GRU;        /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_1_PRO;        /* '<S44>/TRANSFER' */
  uint8_T is_INERT_GAS_PURGING_1_GRU;  /* '<S44>/TRANSFER' */
  uint8_T is_INERT_GAS_PURGING_1_PRO;  /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_2_PRO;        /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VENTING_2_PRO_o;      /* '<S44>/TRANSFER' */
  uint8_T is_INERT_GAS_PURGING_2_GRU;  /* '<S44>/TRANSFER' */
  uint8_T is_INERT_GAS_PURGING_2_PRO;  /* '<S44>/TRANSFER' */
  uint8_T is_FUEL_GAS_PURGING_GRU;     /* '<S44>/TRANSFER' */
  uint8_T is_FUEL_GAS_PURGING_PRO;     /* '<S44>/TRANSFER' */
  uint8_T is_GAS_VALVE_2_CLOSE_PRO;    /* '<S44>/TRANSFER' */
  uint8_T is_PRO_bkb;                  /* '<S44>/TRANSFER' */
  uint8_T is_GAS_PR_MIN_PRO;           /* '<S44>/TRANSFER' */
  uint8_T is_PRO_jif;                  /* '<S44>/TRANSFER' */
  uint8_T is_active_c17_ECU_baseline_S;/* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i1_a;        /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i2_mjr;      /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i4_df;       /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i5_c;        /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i7_ja;       /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i8_mh;       /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i10_e4;      /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i11_k2;      /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i12_ns;      /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i13_ku;      /* '<S44>/TRANSFER' */
  uint8_T temporalCounter_i14_j;       /* '<S44>/TRANSFER' */
  uint8_T is_GAS_STOP_BLK;             /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_STOP_PRO;             /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_SHUTDOWN_BLK;         /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_SHUTDOWN_PRO;         /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_EMERGENCY_SHUTDOWN_BLK;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_EMERGENCY_SHUTDOWN_PRO;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_STEP_SD_ESD_GAS_VENTING_GRU;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_STEP_SD_ESD_GAS_VENTING_PRO;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_GAS_EXHAUST_VENTING_PRO1; /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_EXT_VENT_TIMER;           /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_SHUTDOWN_BLK;      /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_SHUTDOWN_PRO;      /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_STOP_BLK;          /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_STOP_PRO;          /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_STEP_XFER_GAS_VENTING_STOP_GRU;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DELAY;                    /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_EMERGENCY_SHUTDOWN_BLK;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_DIESEL_EMERGENCY_SHUTDOWN_PRO;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_NAT_PURGING_TIMER;        /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_INERT_GAS_NATURAL_PURGING_GRU;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_INERT_GAS_NATURAL_PURGING_PRO;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_active_c11_ECU_baseline_S;/* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T temporalCounter_i5_de;       /* '<S43>/STOP_SD_ESD_GRU' */
  uint8_T is_START_BLOCK_PRO;          /* '<S42>/START_BLOCK' */
  uint8_T is_LMEM_SB_CODE_CK;          /* '<S42>/START_BLOCK' */
  uint8_T is_active_c14_ECU_baseline_S;/* '<S42>/START_BLOCK' */
  uint8_T is_c15_ECU_baseline_S;       /* '<S41>/SEQUENCE' */
  uint8_T is_CYCLIC_SLOWTURNING_BLK1;  /* '<S41>/SEQUENCE' */
  uint8_T is_CYCLIC_SLOWTURNING_PRO;   /* '<S41>/SEQUENCE' */
  uint8_T is_PRO_nh;                   /* '<S41>/SEQUENCE' */
  uint8_T is_SLOWTURNING_CK_BLK;       /* '<S41>/SEQUENCE' */
  uint8_T is_SLOWTURNING_CK_PRO;       /* '<S41>/SEQUENCE' */
  uint8_T is_SLOWTURNING_START_BLK;    /* '<S41>/SEQUENCE' */
  uint8_T is_SLOWTURNING_START_PRO;    /* '<S41>/SEQUENCE' */
  uint8_T is_PICKUP_M_BLK;             /* '<S41>/SEQUENCE' */
  uint8_T is_PICKUP_PRO;               /* '<S41>/SEQUENCE' */
  uint8_T is_PICKUP_R_BLK;             /* '<S41>/SEQUENCE' */
  uint8_T is_PICKUP_PRO_j;             /* '<S41>/SEQUENCE' */
  uint8_T is_DEGASING_BLK;             /* '<S41>/SEQUENCE' */
  uint8_T is_STOP_VALVE_BLK;           /* '<S41>/SEQUENCE' */
  uint8_T is_STARTAIR_VALVE_ACTIVE_BLK;/* '<S41>/SEQUENCE' */
  uint8_T is_STARTAIR_VALVE_ACTIVE_PRO;/* '<S41>/SEQUENCE' */
  uint8_T is_START_MODE_BLK;           /* '<S41>/SEQUENCE' */
  uint8_T is_PILOT_FO_ENG_PR_CTRL_BLK; /* '<S41>/SEQUENCE' */
  uint8_T is_PILOT_FO_ENG_PR_CTRL_PRO; /* '<S41>/SEQUENCE' */
  uint8_T is_START_INIT_BLK;           /* '<S41>/SEQUENCE' */
  uint8_T is_START_INIT_PRO;           /* '<S41>/SEQUENCE' */
  uint8_T is_DIESEL_FUEL_LIMIT_BLK;    /* '<S41>/SEQUENCE' */
  uint8_T is_PRO_bn;                   /* '<S41>/SEQUENCE' */
  uint8_T is_SPEED_LIMIT_DIESEL_FUEL_INJECTION_BLK;/* '<S41>/SEQUENCE' */
  uint8_T is_SPEED_LIMIT_DIESEL_FUEL_INJECTION_PRO;/* '<S41>/SEQUENCE' */
  uint8_T is_START_RETRY_BLK;          /* '<S41>/SEQUENCE' */
  uint8_T is_START_RETRY_PRO;          /* '<S41>/SEQUENCE' */
  uint8_T is_PRE_IDLE_SPEED_BLK;       /* '<S41>/SEQUENCE' */
  uint8_T is_PRE_IDLE_SPEED_PRO;       /* '<S41>/SEQUENCE' */
  uint8_T is_PRE_IDLE_TIMER_BLK;       /* '<S41>/SEQUENCE' */
  uint8_T is_RUN_m;                    /* '<S41>/SEQUENCE' */
  uint8_T is_GAS_READY_FOR_GAS_OP;     /* '<S41>/SEQUENCE' */
  uint8_T is_IDLE_SPEED_GRU;           /* '<S41>/SEQUENCE' */
  uint8_T is_IDLE_SPEED_CK;            /* '<S41>/SEQUENCE' */
  uint8_T is_PF_TEST_BLK;              /* '<S41>/SEQUENCE' */
  uint8_T is_PRE;                      /* '<S41>/SEQUENCE' */
  uint8_T is_PF_TEST_PRO;              /* '<S41>/SEQUENCE' */
  uint8_T is_WARM_UP_PRO;              /* '<S41>/SEQUENCE' */
  uint8_T is_WARM_UP_MIN_PRO;          /* '<S41>/SEQUENCE' */
  uint8_T is_WARM_UP_MAX_PRO;          /* '<S41>/SEQUENCE' */
  uint8_T is_PF_TEST_CK_BLK;           /* '<S41>/SEQUENCE' */
  uint8_T is_PF_TEST_CK_PRO;           /* '<S41>/SEQUENCE' */
  uint8_T is_STABLE_RATED_SPEED_BLK;   /* '<S41>/SEQUENCE' */
  uint8_T is_PRO_e4k;                  /* '<S41>/SEQUENCE' */
  uint8_T is_RUN_CB_BLK;               /* '<S41>/SEQUENCE' */
  uint8_T is_RATED_SPEED_BLK;          /* '<S41>/SEQUENCE' */
  uint8_T is_RATED_SPEED_PRO;          /* '<S41>/SEQUENCE' */
  uint8_T is_active_c15_ECU_baseline_S;/* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i3_ec;       /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i5_a;        /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i10_ae;      /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i15_b1;      /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i16_o;       /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i17_jf;      /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i19_d;       /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i20_e;       /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i21_ie;      /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i22_gi;      /* '<S41>/SEQUENCE' */
  uint8_T temporalCounter_i23_g;       /* '<S41>/SEQUENCE' */
  uint8_T is_DROOP_SPEED_LOAD_CTRL_GRU1;/* '<S40>/REF_SPEED' */
  uint8_T is_DROOP_SPEED_LOAD_CTRL_PRO;/* '<S40>/REF_SPEED' */
  uint8_T is_START_SPEED_LOAD_CTRL;    /* '<S40>/REF_SPEED' */
  uint8_T FLAG_SPEED;                  /* '<S40>/REF_SPEED' */
  uint8_T is_active_c87_ECU_baseline_S;/* '<S40>/REF_SPEED' */
  uint8_T temporalCounter_i1_i1n;      /* '<S40>/REF_SPEED' */
  uint8_T temporalCounter_i2_ds;       /* '<S40>/REF_SPEED' */
  uint8_T is_LOAD_REDUCTION_GRU;       /* '<S39>/POWER' */
  uint8_T is_LOAD_MAX;                 /* '<S39>/POWER' */
  uint8_T is_LOAD_REDUCTION_2;         /* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2;             /* '<S39>/POWER' */
  uint8_T is_LOAD_REDUCTION;           /* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2_h;           /* '<S39>/POWER' */
  uint8_T is_LOAD_LIMITATION_2;        /* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2_a;           /* '<S39>/POWER' */
  uint8_T is_LOAD_LIMITATION;          /* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2_e;           /* '<S39>/POWER' */
  uint8_T is_LOAD_REDUCTION_LIMITATION_2;/* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2_ad;          /* '<S39>/POWER' */
  uint8_T is_LOAD_REDUCTION_LIMITATION;/* '<S39>/POWER' */
  uint8_T is_REQUEST_DO_2_aa;          /* '<S39>/POWER' */
  uint8_T is_active_c85_ECU_baseline_S;/* '<S39>/POWER' */
  uint8_T is_PILOT_PR_CTRL_GRU;        /* '<S38>/PILOT_PR' */
  uint8_T is_PILOT_PR_RELIEF_GRU;      /* '<S38>/PILOT_PR' */
  uint8_T is_active_c2_ECU_baseline_S; /* '<S38>/PILOT_PR' */
  uint8_T temporalCounter_i1_ea;       /* '<S38>/PILOT_PR' */
  uint8_T temporalCounter_i2_ff;       /* '<S38>/PILOT_PR' */
  uint8_T is_MSS_AVAILABLE_BLK;        /* '<S37>/MSS' */
  uint8_T is_MSS_PRO;                  /* '<S37>/MSS' */
  uint8_T is_MSS_LOAD_AVAILABLE;       /* '<S37>/MSS' */
  uint8_T is_AFTER_GAS_START;          /* '<S37>/MSS' */
  uint8_T is_PRO_ddw;                  /* '<S37>/MSS' */
  uint8_T is_MSS_SET_VALVUE_STATUS_BLK;/* '<S37>/MSS' */
  uint8_T is_MSS_SETTING_BLK;          /* '<S37>/MSS' */
  uint8_T is_MSS_SETTING_BLK_ON;       /* '<S37>/MSS' */
  uint8_T is_MSS_CA_DEV_PRO;           /* '<S37>/MSS' */
  uint8_T is_CCO_MIN_CAL1;             /* '<S37>/MSS' */
  uint8_T is_CCO_STEP_SEQUENCE_BLK;    /* '<S37>/MSS' */
  uint8_T is_MPI_COMMAND_SEQEUNCE_BLK; /* '<S37>/MSS' */
  uint8_T is_MPI_COMMAND_SEQEUNCE_BLK_f;/* '<S37>/MSS' */
  uint8_T is_MPI_ACTIVE_BLK;           /* '<S37>/MSS' */
  uint8_T is_CCO_ACTIVE_BLK;           /* '<S37>/MSS' */
  uint8_T is_CCO_PRO;                  /* '<S37>/MSS' */
  uint8_T is_active_c82_ECU_baseline_S;/* '<S37>/MSS' */
  uint8_T temporalCounter_i13_cx;      /* '<S37>/MSS' */
  uint8_T is_GAS_PRESSURE_DIFF_MONITORING;/* '<S36>/GAS_PR' */
  uint8_T is_CHECK_DIFF;               /* '<S36>/GAS_PR' */
  uint8_T is_GAS_PR_CTRL_GRU;          /* '<S36>/GAS_PR' */
  uint8_T is_GAS_PR_OFFSET_PRO;        /* '<S36>/GAS_PR' */
  uint8_T is_MASTER_GAS_PURGING_GRU;   /* '<S36>/GAS_PR' */
  uint8_T is_PURGING;                  /* '<S36>/GAS_PR' */
  uint8_T is_RUN_c;                    /* '<S36>/GAS_PR' */
  uint8_T is_CHECK_MASTER_GAS_PURGING_DI;/* '<S36>/GAS_PR' */
  uint8_T is_RUN_k;                    /* '<S36>/GAS_PR' */
  uint8_T is_CHECK_MASTER_PURGING_AF_GAS_STOP_DELAY;/* '<S36>/GAS_PR' */
  uint8_T is_RUN_e;                    /* '<S36>/GAS_PR' */
  uint8_T is_active_c22_ECU_baseline_S;/* '<S36>/GAS_PR' */
  uint8_T temporalCounter_i2_fk;       /* '<S36>/GAS_PR' */
  uint8_T is_GAS_LEAKAGE_TEST_BLK;     /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_GAS_LEAKAGE_TEST_PRO;     /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_DELAY1;                   /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_DELAY3;                   /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_CHECK_DEGASING_VV_STEP1;  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_RUN_f;                    /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_INERT_LEAKTEST_FAIL1_AL;  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_PRO_m01;                  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_INERT_LEAKTEST_FAIL2_AL;  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_PRO_ik;                   /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_INERT_LEAKTEST_FAIL3_AL;  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_PRO_jth;                  /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_CONTROL_AIR_VALVE_BLK;    /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_CONTROL_AIR_VALVE_PRO;    /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_TEST_MODE_GAS_LEAKAGE_TEST_GRU;/* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_GAS_LEAKAGE_TEST_PRO_d;   /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_DELAY1_e;                 /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_DELAY3_b;                 /* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_active_c16_ECU_baseline_S;/* '<S35>/GAS_LEAKAGE_TEST' */
  uint8_T is_RESET_GRU;                /* '<S34>/EVENT' */
  uint8_T is_ESD_PRO1;                 /* '<S34>/EVENT' */
  uint8_T is_RESET_GRU1;               /* '<S34>/EVENT' */
  uint8_T is_LR_PRO;                   /* '<S34>/EVENT' */
  uint8_T is_LR;                       /* '<S34>/EVENT' */
  uint8_T is_ESD_PRO;                  /* '<S34>/EVENT' */
  uint8_T is_ESD;                      /* '<S34>/EVENT' */
  uint8_T is_LL_PRO;                   /* '<S34>/EVENT' */
  uint8_T is_LL;                       /* '<S34>/EVENT' */
  uint8_T is_AL_PRO;                   /* '<S34>/EVENT' */
  uint8_T is_AL_k;                     /* '<S34>/EVENT' */
  uint8_T is_SD_PRO;                   /* '<S34>/EVENT' */
  uint8_T is_SD;                       /* '<S34>/EVENT' */
  uint8_T is_FUEL_MODE_D_PRO;          /* '<S34>/EVENT' */
  uint8_T is_Normal;                   /* '<S34>/EVENT' */
  uint8_T is_RESET_PT_PRO;             /* '<S34>/EVENT' */
  uint8_T is_RESET_PT_BLK;             /* '<S34>/EVENT' */
  uint8_T is_RESET_PT_CK;              /* '<S34>/EVENT' */
  uint8_T is_active_c27_ECU_baseline_S;/* '<S34>/EVENT' */
  uint8_T temporalCounter_i1_bd;       /* '<S34>/EVENT' */
  uint8_T temporalCounter_i2_gj;       /* '<S34>/EVENT' */
  uint8_T temporalCounter_i3_pe;       /* '<S34>/EVENT' */
  uint8_T temporalCounter_i4_b0;       /* '<S34>/EVENT' */
  uint8_T temporalCounter_i5_hp;       /* '<S34>/EVENT' */
  uint8_T temporalCounter_i6_o;        /* '<S34>/EVENT' */
  uint8_T temporalCounter_i7_m0;       /* '<S34>/EVENT' */
  uint8_T is_DVT_GRU_M4;               /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_DIESEL;               /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_GAS;                  /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_MSS;                  /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_GRU;                  /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_PREHEATER_GRU;            /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_PREHEATER_PRO;            /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_LOAD_DVT_OFF_PRO;         /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_3_GRU;                /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_3_DIESEL_PRO;         /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_DVT_3_GAS_PRO;            /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_active_c97_ECU_baseline_S;/* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T temporalCounter_i4_cu;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T temporalCounter_i5_ni;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T temporalCounter_i6_kk;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T temporalCounter_i7_i0;       /* '<S33>/DVT_PRE_LUB_PUMP' */
  uint8_T is_CYL_BAL_GRU1;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_CYL_BAL_PRO;              /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_LOAD_GAS;                 /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_INIT;                     /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_GAS;                      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_1;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING;   /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_CYL_BAL_CTRL_PRO1;        /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KONCK_INTENSITY_GRU;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_SOC_CYL_BAL_CTRL_PRO;     /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_2;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_h; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_i;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_d;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_SOC_COC_CYL_BAL_GRU;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_START;                    /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PMAX_TARGET_OFFSET_DVT_PRO;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_COC_TARGET_OFFSET_DVT_PRO;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_GLO_BAL;            /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_GLO_BAL_PRO;        /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_LOAD_GAS_o;               /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_INIT_b;                   /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_GAS_a;                    /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_parameter;                /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_3;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_k; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_j;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_p;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_TIMING_CYL_BAL_CTRL_PRO;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_DOI_CYL_BAL_CTRL_PRO2;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_GAS_PILOT_GLO_BAL_CTRL_1; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_TIMING_CYL_BAL_GRU1; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_TIMING_CYL_BAL_PRO;  /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_LOAD_EFIP_TIMING;         /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_INIT_c;                   /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_DIESEL;                   /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_4;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_ky;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_o;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_g;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_DOI_CYL_BAL_GRU;     /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_EFIP_DOI_CYL_BAL_PRO;     /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_LOAD_EFIP_DOI;            /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_INIT_e;                   /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_DIESEL_b;                 /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_5;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_l; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_ja;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_h;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_COC_TARGET_OFFSET_DVT_D_PRO;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_DIESEL_TIMING_OFFSET_DVT_PRO;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_6;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_g; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_a;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_f;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_7;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_m; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_p;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_gl;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_8;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_a; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_b;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_hk;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_9;             /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_l1;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_ii;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_m;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_KNOCK_CTRL_10;            /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_e; /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETARD_ab;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_PILOT_INJECTION_TIMING_RETURN_n;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_active_c21_ECU_baseline_S;/* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i1_c1;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i2_my;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i4_k5;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i5_cf;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i6_pi;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i7_pc;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i8_cu;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i10_jh;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i11_bi;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i12_b;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i14_aj;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i15_k;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i16_p;       /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i18_o5;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i19_lx;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i21_e34;     /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T temporalCounter_i22_ow;      /* '<S32>/CYL_BAL_KNOCK' */
  uint8_T is_ACTUATOR_STARTER_GRU;     /* '<S31>/CTRL_LOGIC' */
  uint8_T is_RUN_j;                    /* '<S31>/CTRL_LOGIC' */
  uint8_T is_SPEED_BO_SF;              /* '<S31>/CTRL_LOGIC' */
  uint8_T is_PRO_llt;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_DIESEL_CTRL_PRO;          /* '<S31>/CTRL_LOGIC' */
  uint8_T is_GAS_CTRL_PRO;             /* '<S31>/CTRL_LOGIC' */
  uint8_T is_STEP_PILOT_INJECTION_CTRL_GRU;/* '<S31>/CTRL_LOGIC' */
  uint8_T is_WG_CLOSE;                 /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK1;                   /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_c;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_LOAD_STEP_SPEED_I_PRO;    /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_n;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_PILOT_DURATION;           /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_k;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_PILOT_RETARD;             /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_b;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_STABLE_CA_BLK_d;          /* '<S31>/CTRL_LOGIC' */
  uint8_T is_PRO_pyy;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_STABLE_CHECK_n;           /* '<S31>/CTRL_LOGIC' */
  uint8_T is_AFTER_OUT_RESET_SPEED_START;/* '<S31>/CTRL_LOGIC' */
  uint8_T is_PRO_a5j;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_SPEED_CB_OPEN;            /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_h;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_DIESEL_GLOBAL_TIMING_HFO_PRO;/* '<S31>/CTRL_LOGIC' */
  uint8_T is_DIESEL_GLOBAL_TIMING_HFO; /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CB_STATUS_2;              /* '<S31>/CTRL_LOGIC' */
  uint8_T is_SPEED_DEV_H_PRO;          /* '<S31>/CTRL_LOGIC' */
  uint8_T is_CHECK_g;                  /* '<S31>/CTRL_LOGIC' */
  uint8_T is_DIESEL_PRESET;            /* '<S31>/CTRL_LOGIC' */
  uint8_T is_active_c8_ECU_baseline_S; /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i2_oa;       /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i3_kg;       /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i5_id;       /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i6_iu;       /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i7_k;        /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i15_gi;      /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i16_g4;      /* '<S31>/CTRL_LOGIC' */
  uint8_T temporalCounter_i19_m;       /* '<S31>/CTRL_LOGIC' */
  uint8_T is_PID_LT_PRO;               /* '<S30>/COOLING_WATER' */
  uint8_T is_PID_HT_GRU;               /* '<S30>/COOLING_WATER' */
  uint8_T is_active_c20_ECU_baseline_S;/* '<S30>/COOLING_WATER' */
  uint8_T is_ALTER_MP_TEST_SEL_PRO;    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_ALTER_RESET_PRO;          /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_1_L1_c;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU;                      /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_n;                  /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_2_L1_d;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_b;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_g0;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_3_L1_l;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_o;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_o;                  /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_4_L1_p;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_m;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_og;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_5_L1_k;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_p;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_ni;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_6_L1_j;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_l;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_jq;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_7_L1_h;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_bc;                   /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_fi;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_8_L1_a;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_j;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_gi;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_9_L1_g;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_po;                   /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_k;                  /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GT_EX_TEMP_10_L1_k;       /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_GRU_k;                    /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PRO_0_bb;                 /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_ALTER_MP_TEST_GRU;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_ALTER_MP_TEST_PRO;        /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_active_c91_ECU_baseline_S;/* '<S29>/ALTER_MP_TEST' */
  uint8_T temporalCounter_i2_jp;       /* '<S29>/ALTER_MP_TEST' */
  uint8_T is_PID_AFR_CTRL_BK;          /* '<S28>/AFR' */
  uint8_T is_EGT_TC_SPEED_PRO;         /* '<S28>/AFR' */
  uint8_T is_EGT_TC_SPEED_LOAD_HYS;    /* '<S28>/AFR' */
  uint8_T is_EGT_TC_SPEED_LOAD_HYS_PRO;/* '<S28>/AFR' */
  uint8_T is_INIT_n;                   /* '<S28>/AFR' */
  uint8_T is_GAS_h;                    /* '<S28>/AFR' */
  uint8_T is_TC_SPEED_LOAD_HYS;        /* '<S28>/AFR' */
  uint8_T is_TC_SPEED_LOAD_HYS_PRO;    /* '<S28>/AFR' */
  uint8_T is_TC_SPEED_HYS;             /* '<S28>/AFR' */
  uint8_T is_TC_SPEED_HYS_PRO;         /* '<S28>/AFR' */
  uint8_T is_CA_OFFSET_DVT_PRO;        /* '<S28>/AFR' */
  uint8_T is_STABLE_CA_BLK_e;          /* '<S28>/AFR' */
  uint8_T is_PRO_imu;                  /* '<S28>/AFR' */
  uint8_T is_LOAD_STEP_SAVED;          /* '<S28>/AFR' */
  uint8_T is_CA_PR_OFFSET_XFER_DIESEL_TO_GAS_PRO;/* '<S28>/AFR' */
  uint8_T is_CA_PR_OFFSET_EGT_BLK;     /* '<S28>/AFR' */
  uint8_T is_START_CA_PR_OFFSET_EGT;   /* '<S28>/AFR' */
  uint8_T is_ABP_GRU;                  /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_3_BLK;           /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_3_PRO;           /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_1_BLK;           /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_1_PRO;           /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_2_BLK;           /* '<S28>/AFR' */
  uint8_T is_STEP_ABP_2_PRO;           /* '<S28>/AFR' */
  uint8_T EGT_TC_SPEED_FLAG;           /* '<S28>/AFR' */
  uint8_T EGT_TC_SPEED_LOAD_HYS_FLAG;  /* '<S28>/AFR' */
  uint8_T is_active_c19_ECU_baseline_S;/* '<S28>/AFR' */
  uint8_T temporalCounter_i1_fbc;      /* '<S28>/AFR' */
  uint8_T temporalCounter_i2_me;       /* '<S28>/AFR' */
  uint8_T temporalCounter_i3_b0;       /* '<S28>/AFR' */
  uint8_T temporalCounter_i4_fw;       /* '<S28>/AFR' */
  uint8_T temporalCounter_i5_e;        /* '<S28>/AFR' */
  uint8_T temporalCounter_i7_f1;       /* '<S28>/AFR' */
  uint8_T temporalCounter_i8_i;        /* '<S28>/AFR' */
  uint8_T usiCntA;                     /* '<S9>/CONVER_AVR' */
  uint8_T is_active_c40_ECU_baseline_S;/* '<S9>/CONVER_AVR' */
  uint8_T temporalCounter_i1_ku;       /* '<S9>/CONVER_AVR' */
  uint8_T temporalCounter_i2_da;       /* '<S9>/CONVER_AVR' */
  uint8_T STEP_PID_AFR_CTRL;
  uint8_T SELECT_GAS_PR_CTRL;
  uint8_T LSTEP_EX_GAS_VNET_SEQ_STATE;
  uint8_T LREAL_NUM_CYL;
  uint8_T LENABLE_CIRCUIT_BREAKER;
  uint8_T LOUT_SELECT_LOAD_WG;
  uint8_T LLOAD_RDUCK_CK;
  uint8_T LMODE_REQ;
  uint8_T SELECT_PID_AFR_CTRL;
  uint8_T usiBunckerChangeOverStatus;
  uint8_T LFUEL_MODE_APPLIED;
  uint8_T LAFTER_OUT_RESET_SPEED;
  uint8_T LREMAIN_CYL;
  uint8_T LOAD_STEP_ACTIVE;
  uint8_T LMP_TEST_STATE;
  uint8_T LACTUATOR_STARTER;
  uint8_T LAL_LO_ENG_PR_1_L2;
  uint8_T LAL_LO_ENG_PR_2_L2;
  boolean_T RateTransition7_Buffer0_k; /* '<S146>/Rate Transition7' */
  boolean_T RateTransition1_Buffer0_o; /* '<S146>/Rate Transition1' */
  boolean_T icLoad;                    /* '<S91>/Delay4' */
  boolean_T icLoad_p;                  /* '<S92>/Delay4' */
  boolean_T icLoad_n;                  /* '<S85>/Delay' */
  boolean_T icLoad_k;                  /* '<S85>/Delay1' */
  boolean_T icLoad_d;                  /* '<S417>/Delay4' */
  boolean_T icLoad_f;                  /* '<S418>/Delay4' */
  boolean_T icLoad_e;                  /* '<S413>/Delay' */
  boolean_T icLoad_o;                  /* '<S413>/Delay1' */
  boolean_T icLoad_l;                  /* '<S65>/Delay4' */
  boolean_T icLoad_oj;                 /* '<S66>/Delay4' */
  boolean_T RateTransition11_Buffer_a; /* '<S59>/Rate Transition11' */
  boolean_T icLoad_k1;                 /* '<S59>/Delay' */
  boolean_T RateTransition6_Buffer_fs; /* '<S59>/Rate Transition6' */
  boolean_T icLoad_m;                  /* '<S59>/Delay1' */
  boolean_T RateTransition5_Buffer0[10];/* '<S9>/Rate Transition5' */
  boolean_T RateTransition38_Buffer0;  /* '<S10>/Rate Transition38' */
  boolean_T RateTransition4_Buffer0_f; /* '<S4>/Rate Transition4' */
  boolean_T RateTransition23_Buffer0_d;/* '<S4>/Rate Transition23' */
  boolean_T RateTransition13_Buffer0;  /* '<S4>/Rate Transition13' */
  boolean_T RateTransition12_Buffer0;  /* '<S4>/Rate Transition12' */
  boolean_T RateTransition11_Buffer0;  /* '<S4>/Rate Transition11' */
  boolean_T RateTransition16_Buffer0;  /* '<S4>/Rate Transition16' */
  boolean_T RateTransition15_Buffer0;  /* '<S4>/Rate Transition15' */
  boolean_T RateTransition14_Buffer0;  /* '<S4>/Rate Transition14' */
  boolean_T RateTransition14_Buffer_j; /* '<S8>/Rate Transition14' */
  boolean_T bSimMode;                  /* '<Root>/Data Store Memory3' */
  boolean_T bDvtValve;                 /* '<S397>/START_AIR' */
  boolean_T bDvtValve_2;               /* '<S397>/START_AIR' */
  boolean_T MEM_LO_TEMP_ENG_H1;        /* '<S389>/LUBLE_OIL' */
  boolean_T bLoSbTimerTrigger1;        /* '<S389>/LUBLE_OIL' */
  boolean_T bLoSbTimerTrigger2;        /* '<S389>/LUBLE_OIL' */
  boolean_T AL_INERT_GAS_PR_SINGLE;    /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  boolean_T INERT_AL_GAS_PR;           /* '<S387>/IF_GAS_VALVE_MSB_UPS' */
  boolean_T MEM_EGT_CYLPR_BO_SF;       /* '<S384>/GAS' */
  boolean_T MEM_EGT_SF_CMM_FAIL;       /* '<S384>/GAS' */
  boolean_T bBuildUpFinished;          /* '<S382>/FUEL_OIL' */
  boolean_T MEM_AFTER_GAS_OPERATION;   /* '<S381>/EX_GAS' */
  boolean_T MEM_LT_TEMP_CAC_IN_H1;     /* '<S379>/COOLING_WATER' */
  boolean_T bAlFlag;                   /* '<S6>/engineCommonAlarm' */
  boolean_T bAlFlag_e;                 /* '<S6>/upsCommonAlarm' */
  boolean_T bAlFlag_m;                 /* '<S6>/funcLampCtrl' */
  boolean_T bAlFlag_g;                 /* '<S6>/motorStarterCommonAlarm' */
  boolean_T PT_ACT_1;                  /* '<S45>/TRANSFER_TO_DIESEL' */
  boolean_T PT_ACT_2;                  /* '<S45>/TRANSFER_TO_DIESEL' */
  boolean_T MEM_WARM_UP_FINISHED;      /* '<S41>/SEQUENCE' */
  boolean_T MEM_STRART_CK;             /* '<S41>/SEQUENCE' */
  boolean_T MEM_MASTER_PURGING_TIMEOUT;/* '<S36>/GAS_PR' */
  boolean_T STEP_MPURG_ACTIVE;         /* '<S36>/GAS_PR' */
  boolean_T MEM_MPURG_REDGE;           /* '<S36>/GAS_PR' */
  boolean_T MEM_AL_INERT_LEAKTEST_FAIL1;/* '<S35>/GAS_LEAKAGE_TEST' */
  boolean_T MEM_AL_INERT_LEAKTEST_FAIL2;/* '<S35>/GAS_LEAKAGE_TEST' */
  boolean_T MEM_AL_INERT_LEAKTEST_FAIL3;/* '<S35>/GAS_LEAKAGE_TEST' */
  boolean_T STEP_CYL_BAL_CTRL;         /* '<S32>/CYL_BAL_KNOCK' */
  boolean_T STEP_KNOCK_CTRL;           /* '<S32>/CYL_BAL_KNOCK' */
  boolean_T TC_SPEED_LOAD_HYS_FLAG;    /* '<S28>/AFR' */
  boolean_T ENGINE_MODE;               /* '<S2>/ENGINE' */
  boolean_T STEP_CNT_PICKUP_M;
  boolean_T STEP_DEGASING;
  boolean_T STEP_DIESEL_STOP;
  boolean_T STEP_GAS_EXHAUST_VENTING;
  boolean_T STEP_GAS_VENTING_1;
  boolean_T STEP_IDLE_SPEED;
  boolean_T STEP_INERT_GAS_PURGING_1;
  boolean_T STEP_PF_TEST;
  boolean_T STEP_PF_TEST_CK;
  boolean_T STEP_PILOT_FO_ENG_PR_CTRL;
  boolean_T STEP_PRE_IDLE_SPEED;
  boolean_T STEP_RATED_SPEED;
  boolean_T STEP_SD_ESD_GAS_VENTING;
  boolean_T STEP_SLOWTURNING;
  boolean_T STEP_SLOWTURNING_START;
  boolean_T STEP_SPEED_LIMIT_DIESEL_FUEL_INJECTION;
  boolean_T STEP_SPEED_LIMIT_STARTER_DISABLE;
  boolean_T STEP_STABLE_RATED_SPEED;
  boolean_T STEP_START_RETRY;
  boolean_T STEP_STOP_VALVE;
  boolean_T STEP_WARM_UP_MAX;
  boolean_T STEP_WARM_UP_MIN;
  boolean_T STEP_RUN;
  boolean_T STEP_GAS_LEAKAGE_TEST;
  boolean_T STEP_GAS_PR_CTRL;
  boolean_T PT_MODE;
  boolean_T GT_MODE;
  boolean_T STEP_GAS_LEAKAGE_FINISHED;
  boolean_T STEP_XFER_DIESEL_TO_GAS;
  boolean_T STEP_FUEL_GAS_PURGING;
  boolean_T STEP_XFER_DIESEL_TO_GAS_FUEL_PID;
  boolean_T STEP_XFER_GAS_TO_DIESEL;
  boolean_T STEP_XFER_GAS_TO_DIESEL_FUEL;
  boolean_T STEP_XFER_GAS_VENTING;
  boolean_T STEP_GAS_VENTING_2;
  boolean_T STEP_GAS_VENTING_3;
  boolean_T STEP_XFER_GT_GAS_VENTING;
  boolean_T STEP_XFER_GAS_TO_DIESEL_FLAG;
  boolean_T STEP_XFER_GAS_TO_DIESEL_BACKUP;
  boolean_T STEP_XFER_GAS_TO_BACKUP_FLAG;
  boolean_T STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP;
  boolean_T STEP_XFER_DIESEL_TO_GAS_FUEL_FINISHED;
  boolean_T STEP_XFER_DIESEL_TO_GAS_STOP;
  boolean_T XFER_MODE_BACKUP;
  boolean_T XFER_MODE_GAS_TO_DIESEL;
  boolean_T STEP_XFER_GAS_TO_DIESEL_STOP;
  boolean_T LMEM_GT_LK;
  boolean_T XFER_MODE_DIESEL_TO_GAS;
  boolean_T RESET_PT;
  boolean_T LMEM_G_ESD;
  boolean_T LMEM_GT_KNOCK_GAS;
  boolean_T LMEM_GT_KNOCK_PILOT;
  boolean_T LMEM_RESET;
  boolean_T LESD_SPEED_O;
  boolean_T LICP_A_DI_MISS_TDC;
  boolean_T LICP_B_DI_MISS_TDC;
  boolean_T LICP_A_DI_MISS_TDC_ORDER;
  boolean_T LICP_B_DI_MISS_TDC_ORDER;
  boolean_T LICP_A_DI_OVER_TOOTH;
  boolean_T LICP_B_DI_OVER_TOOTH;
  boolean_T LICP_A_DI_LESS_TOOTH;
  boolean_T LICP_B_DI_LESS_TOOTH;
  boolean_T LICP_A_AI_SPEED_1_SF;
  boolean_T LICP_A_AI_SPEED_2_SF;
  boolean_T LICP_B_AI_SPEED_1_SF;
  boolean_T LICP_B_AI_SPEED_2_SF;
  boolean_T LICP_A_AI_SPEED_D;
  boolean_T LICP_B_AI_SPEED_D;
  boolean_T LICP_B_AI_SPEED_11_SF;
  boolean_T LICP_B_AI_SPEED_21_SF;
  boolean_T LCPM_A_AI_SPEED_D;
  boolean_T LCPM_B_AI_SPEED_D;
  boolean_T LPF_TEST_PT;
  boolean_T LESD_DI_LO_PR_SW;
  boolean_T LESD_DI_HT_TEMP_SW;
  boolean_T LESD_DI_RUP_DISC_1;
  boolean_T LESD_DI_RUP_DISC_2;
  boolean_T LICP_DI_PILOT_CABLE_SF;
  boolean_T LESD_DI_LOP_SF;
  boolean_T LESD_DI_ROP_SF;
  boolean_T LESD_DI_EXT_1_SF;
  boolean_T LESD_DI_EXT_2_SF;
  boolean_T LESD_DI_EXT_1_BU;
  boolean_T LESD_DI_LOP_BU;
  boolean_T LESD_DI_ROP_BU;
  boolean_T LESD_DI_EXT_2_BU;
  boolean_T LPMS_BO_CF;
  boolean_T LPMS_1_CF;
  boolean_T LPMS_2_CF;
  boolean_T LICP_A_1_CF;
  boolean_T LICP_A_2_CF;
  boolean_T LICP_A_BO_CF;
  boolean_T LICP_B_2_CF;
  boolean_T LICP_B_1_CF;
  boolean_T LICP_B_BO_CF;
  boolean_T LLOP_1_CF;
  boolean_T LSM_BO_CF;
  boolean_T LSM_1_CF;
  boolean_T LSM_2_CF;
  boolean_T LROP_1_CF;
  boolean_T LROP_2_CF;
  boolean_T LROP_BO_CF;
  boolean_T LCM_A_CF;
  boolean_T LCM_B_CF;
  boolean_T LCOMM_1_HF;
  boolean_T LCOMM_2_HF;
  boolean_T LCOMM_BO_HF;
  boolean_T LIO_CPU_HF;
  boolean_T LMCP_CPU_HF;
  boolean_T LP_BOO_110VDC_BO_HF;
  boolean_T LP_BOO_110VDC_M_HF;
  boolean_T LP_BOO_110VDC_B_HF;
  boolean_T LP_BOO_24VDC_BO_HF;
  boolean_T LP_BOO_24VDC_M_HF;
  boolean_T LP_BOO_24VDC_B_HF;
  boolean_T LROP_AI_HF;
  boolean_T LROP_RTD_HF;
  boolean_T LMCU_TEMP_H1;
  boolean_T LSM_AI_HF;
  boolean_T LSM_DI_HF;
  boolean_T LSM_RTD_HF;
  boolean_T LP_24VDC_M_HF;
  boolean_T LP_24VDC_B_HF;
  boolean_T LP_24VDC_M_L1;
  boolean_T LP_24VDC_M_L2;
  boolean_T LP_24VDC_B_L1;
  boolean_T LP_24VDC_B_L2;
  boolean_T LP_24VDC_B_H1;
  boolean_T LP_24VDC_B_H2;
  boolean_T LP_24VDC_M_H1;
  boolean_T LP_24VDC_M_H2;
  boolean_T LMSG_FAIL_SLOWTURNING;
  boolean_T LMSG_FAIL_PILOT_FO_PUMP_PR_L1;
  boolean_T LMSG_FAIL_START;
  boolean_T LMEM_STEP_GAS_EXHAUST_VENTING;
  boolean_T LESD_RUP_DIS_1_SF;
  boolean_T LESD_RUP_DIS_2_SF;
  boolean_T LESD_OIL_MIST_SHUTDOWN_SF;
  boolean_T LESD_HT_TEMP_JACKET_OUT_SF;
  boolean_T LESD_LO_ENG_PR_1_SF;
  boolean_T LESD_DI_EXT_2_SF1;
  boolean_T LESD_DI_EXT_1_SF1;
  boolean_T LESD_OIL_MIST_SHUTDOWN;
  boolean_T LESD_HT_TEMP_JACKET_OUT;
  boolean_T LESD_LO_ENG_PR_1;
  boolean_T STEP_GAS_ESD;
  boolean_T LSTEP_PT_TEST;
  boolean_T LICP_B_AI_SPEED_12_SF;
  boolean_T LICP_B_AI_SPEED_22_SF;
  boolean_T LICP_B_AI_SPEED_1_ST;
  boolean_T LICP_B_AI_SPEED_2_ST;
  boolean_T LCPM_A_AI_SPEED_1_SF;
  boolean_T LCPM_A_AI_SPEED_2_SF;
  boolean_T LCPM_B_AI_SPEED_1_SF;
  boolean_T LCPM_B_AI_SPEED_2_SF;
  boolean_T LEN_A_LECM;
  boolean_T LEN_B_LECM;
  boolean_T LO_ENG_PR_1_SB_OVR;
  boolean_T LEGT_DI_RUP_DISC_1;
  boolean_T LMEM_GT_LK_STEP_1;
  boolean_T LMEM_GT_LK_STEP_2;
  boolean_T LMEM_GT_LK_STEP_3;
  boolean_T LMEM_GT_LK_STEP_4;
  boolean_T STEP_NATURAL_PURGING;
  boolean_T STEP_INERT_GAS_PURGING_2;
  boolean_T STEP_PURGING_AL_FLAG;
  boolean_T STEP_CYCLIC_SLOWTURNING;
  boolean_T MSG_FAIL_INERT_LEAKAGE_TEST;
  boolean_T STEP_STARTAIR_VALVE;
  boolean_T STEP_START_RETRY_ACTIVE;
  boolean_T STEP_TIMER_RUN_TO_IDLE;
  boolean_T bStartBlockOverall;
  boolean_T LMSG_FAIL_STOP;
  boolean_T LMSG_FAIL_SHUTDOWN;
  boolean_T LMSG_FAIL_EMERGENCY_SHUTDOWN;
  boolean_T LMSG_FAIL_CYCLICSLOWTURNING;
  boolean_T LMEM_ENGINE_STOPPED_BY_ESM;
  boolean_T LESM_CF;
  boolean_T J1939_A_CF;
  boolean_T J1939_B_CF;
  boolean_T LROP_CF_1;
  boolean_T LROP_CF_2;
  boolean_T LAL_MCP_TO_ACP_F_1;
  boolean_T LAL_MCP_TO_ACP_F_2;
  boolean_T LAL_MCP_TO_IOP_F_1;
  boolean_T LAL_MCP_TO_IOP_F_2;
  boolean_T LAL_MCP_TO_LOP_F_1;
  boolean_T LAL_MCP_TO_LOP_F_2;
  boolean_T LAL_LOP_TO_IOP_F_1;
  boolean_T LAL_LOP_TO_IOP_F_2;
  boolean_T LAL_ESM_TO_LOM_F_1;
  boolean_T LAL_ESM_TO_LOM_F_2;
  boolean_T STEP_BUILD_UP_GAS_VALVE_1_OPEN;
  boolean_T STEP_SOC_CYL_BAL_CTRL;
  boolean_T STEP_XFER_GAS_TO_DIESEL_FUEL_GT_PT;
  boolean_T STEP_XFER_DIESEL_TO_GAS_1;
  boolean_T STEP_XFER_DIESEL_TO_GAS_FUEL_PID_1;
  boolean_T STEP_TEST_MODE;
  boolean_T STEP_COOL_DOWN;
  boolean_T LMEM_LAMP_TEST;
  boolean_T STEP_REMOTE_BACKUP;
  boolean_T LMSG_MP_TEST_FAIL;
  boolean_T STEP_GAS_START;
  boolean_T LMEM_ESM_ESD_OVSPD;
  boolean_T LMEM_ESM_ESD_OMDSD;
  boolean_T LMEM_ESM_SD_HT_CW_JCK_OUT_2;
  boolean_T LMEM_ESM_SD_LO_PR_ENG_IN_2;
  boolean_T LMEM_ESM_SF_HT_CW_JCK_OUT_2;
  boolean_T LMEM_ESM_SF_LO_PR_ENG_IN_2;
  boolean_T AFTER_30S_RATED;
  boolean_T STEP_PF_TEST_R;
  boolean_T LCOSMO_RESET;
  boolean_T LMEM_ICM_A_MINOR_AL;
  boolean_T LMEM_ICM_B_MINOR_AL;
  boolean_T LMEM_ICM_A_MAJOR_AL;
  boolean_T LMEM_ICM_B_MAJOR_AL;
  boolean_T STEP_FUEL_MODE_G;
  boolean_T LGT_EX_TEMP_L1;
  boolean_T LPILOT_INJECTION_LIMIT;
  boolean_T AFTER_PURE_GAS_PURGING;
  boolean_T AFTER_IDLE;
  boolean_T STEP_STABLE_RATED_SPEED_OK;
  boolean_T LGAS_PR_REG_OUT_D1;
  boolean_T LDI_MDO_HFO_PASUE;
  boolean_T LMEM_MCP_ALLMODFAIL;
  boolean_T LMEM_ACP_ALLMODFAIL;
  boolean_T LMEM_IOP_ALLMODFAIL;
  boolean_T LMEM_LOP_ALLMODFAIL;
  boolean_T AFTER_IDLE_1;
  boolean_T LMEM_OVRSPD_TEST_ON;
  boolean_T LSTEP_GAS_START;
  boolean_T STEP_PF_TEST_FINISHED;
  boolean_T LLOAD_REJECT_ON;
  boolean_T AFTER_GAS_INJECTION;
  boolean_T LKMM_COMM_FAIL_FLAG;
  boolean_T MASTER_PURGING_STATE;
  boolean_T MASTER_PURGING_POSSIBLE;
  boolean_T bMainFuelSelected;
  boolean_T bMainFuelApplied;
  boolean_T LMEM_EXT_VENT_PHASE1;
  boolean_T LMEM_EXT_VENT_PHASE2;
  boolean_T LMEM_EXT_VENT_PHASE3;
  boolean_T LO_ENG_PR_2_SB_OVR;
  boolean_T LMEM_SV88A;
  boolean_T LMEM_SV88B;
  boolean_T LMEM_DI_INIT_DONE;
  boolean_T LMEM_EN_FAN_CTRL_CPU_TEMP;
  boolean_T LMEM_GLT_STEP_1;
  boolean_T LLOAD_REJECT_DISABLE_ON;
  boolean_T STEP_IMEP_CK;
  boolean_T STEP_EGT_CK;
  boolean_T AFTER_IDLE_3;
  boolean_T STEP_IDLE_SPEED_OK;
  boolean_T STEP_PRECON_OK;
  boolean_T STEP_XFER_GAS_TO_FSM_FLAG;
  boolean_T STEP_LOAD_REJECTION_5S;
  boolean_T STEP_XFER_FSM_TO_DIESEL;
  boolean_T STEP_XFER_FSM_DIESEL_FLAG;
  boolean_T STEP_XFER_FSM_TO_DIESEL_FUEL;
  boolean_T STEP_XFER_FSM_TO_GAS_FUEL_FINISHED;
  boolean_T STEP_XFER_FSM_TO_GAS_FUEL_PID;
  boolean_T STEP_XFER_GAS_TO_FSM;
  boolean_T STEP_XFER_GAS_TO_FSM_FUEL_DIESEL_RAMPUP;
  boolean_T STEP_XFER_GAS_TO_FSM_FUEL_FINISHED;
  boolean_T STEP_XFER_GAS_TO_FSM_FUEL_PID;
  boolean_T STEP_XFER_GAS_TO_FSM_RUN;
  boolean_T STEP_XFER_FSM_TO_DIESEL_FLAG;
  boolean_T LMEM_EVENT_REQ_FSM_RATIO_OUT_LIMIT;
  boolean_T STEP_XFER_FSM_TO_GAS_FLAG;
  boolean_T STEP_XFER_FSM_TO_GAS;
  boolean_T STEP_XFER_DIESEL_TO_GAS_FUEL_RAMPUP_1;
  boolean_T STEP_TEST_MODE_GAS_LEAKAGE_TEST;
  boolean_T STEP_CNT_PICKUP_R;
  boolean_T LMSG_FAIL_START_1;
  boolean_T LALTER_RESET_CMD;
  boolean_T LALTER_RESET;
  boolean_T STEP_ALTER_MP_TEST_CK;
  boolean_T STEP_ALTER_MP_TEST;
  boolean_T STEP_PID_COC_CYL_BAL;
  boolean_T STEP_ALTER_MP_TEST_ING;
  boolean_T STEP_ALTER_MP_TEST_CK_F;
  boolean_T STEP_MP_GAS_START;
  boolean_T LEN_MP_START;
  boolean_T STEP_TIMER_CMD;
  boolean_T L_EN_STATER_ADJ;
  boolean_T LICP_C_1_CF;
  boolean_T LICP_C_2_CF;
  boolean_T LICP_D_1_CF;
  boolean_T LICP_D_2_CF;
  boolean_T LMEM_ICM_C_MINOR_AL;
  boolean_T LMEM_ICM_C_MAJOR_AL;
  boolean_T LICP_C_AI_SPEED_1_SF;
  boolean_T LICP_C_AI_SPEED_2_SF;
  boolean_T LICP_D_AI_SPEED_1_SF;
  boolean_T LICP_D_AI_SPEED_2_SF;
  boolean_T LMEM_RS485_FAIL;
  rtDW_ConfDoFunc1_ECU_baseline_S sf_ConfDoFunc4;/* '<S6>/ConfDoFunc4' */
  rtDW_ConfDoFunc1_ECU_baseline_S sf_ConfDoFunc3;/* '<S6>/ConfDoFunc3' */
  rtDW_ConfDoFunc1_ECU_baseline_S sf_ConfDoFunc2;/* '<S6>/ConfDoFunc2' */
  rtDW_ConfDoFunc1_ECU_baseline_S sf_ConfDoFunc1;/* '<S6>/ConfDoFunc1' */
  rtDW_generatePulse6_ECU_baseline_S sf_generatePulse5;/* '<S299>/generatePulse5' */
  rtDW_generatePulse_ECU_baseline_S sf_generatePulse3;/* '<S299>/generatePulse3' */
  rtDW_generatePulse6_ECU_baseline_S sf_generatePulse1;/* '<S299>/generatePulse1' */
  rtDW_generatePulse6_ECU_baseline_S sf_generatePulse4;/* '<S299>/generatePulse4' */
  rtDW_generatePulse6_ECU_baseline_S sf_generatePulse2;/* '<S299>/generatePulse2' */
  rtDW_generatePulse_ECU_baseline_S sf_generatePulse;/* '<S299>/generatePulse' */
  rtDW_generatePulse6_ECU_baseline_S sf_generatePulse6;/* '<S299>/generatePulse6' */
  rtDW_ConfDiSafetyFunc1_ECU_baseline_S sf_ConfDiSafetyFunc4;/* '<S4>/ConfDiSafetyFunc4' */
  rtDW_ConfDiSafetyFunc1_ECU_baseline_S sf_ConfDiSafetyFunc3;/* '<S4>/ConfDiSafetyFunc3' */
  rtDW_ConfDiSafetyFunc1_ECU_baseline_S sf_ConfDiSafetyFunc2;/* '<S4>/ConfDiSafetyFunc2' */
  rtDW_ConfDiSafetyFunc1_ECU_baseline_S sf_ConfDiSafetyFunc1;/* '<S4>/ConfDiSafetyFunc1' */
  rtDW_Cylinder10_ECU_baseline_S_f Cylinder9_d;/* '<S259>/Cylinder 9' */
  rtDW_Cylinder10_ECU_baseline_S_f Cylinder8_l;/* '<S259>/Cylinder 8' */
  rtDW_Cylinder10_ECU_baseline_S_f Cylinder7_i;/* '<S259>/Cylinder 7' */
  rtDW_Cylinder10_ECU_baseline_S_f Cylinder6_i;/* '<S259>/Cylinder 6' */
  rtDW_Cylinder10_ECU_baseline_S_f Cylinder10_k;/* '<S259>/Cylinder 10' */
  rtDW_Cylinder10_ECU_baseline_S Cylinder9;/* '<S197>/Cylinder9' */
  rtDW_Cylinder10_ECU_baseline_S Cylinder8;/* '<S197>/Cylinder8' */
  rtDW_Cylinder10_ECU_baseline_S Cylinder7;/* '<S197>/Cylinder7' */
  rtDW_Cylinder10_ECU_baseline_S Cylinder6;/* '<S197>/Cylinder6' */
  rtDW_Cylinder10_ECU_baseline_S Cylinder10;/* '<S197>/Cylinder10' */
} D_Work_ECU_baseline_S;

/* Parameters for system: '<S259>/Cylinder 10' */
struct rtP_Cylinder10_ECU_baseline_S_m_ {
  real_T IMEPtotempdegC_tableData[2];  /* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S264>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data[2];   /* Expression: [1 25.52]
                                        * Referenced by: '<S264>/IMEP to temp [degC]'
                                        */
};

/* Parameters (default storage) */
struct Parameters_ECU_baseline_S_ {
  real_T TransferFcnLeadorLag_ICPrevInput;
                             /* Mask Parameter: TransferFcnLeadorLag_ICPrevInput
                              * Referenced by: '<S187>/Delay Input'
                              */
  real_T TransferFcnLeadorLag_ICPrevInput_n;
                           /* Mask Parameter: TransferFcnLeadorLag_ICPrevInput_n
                            * Referenced by: '<S184>/Delay Input'
                            */
  real_T TransferFcnLeadorLag1_ICPrevInput;
                            /* Mask Parameter: TransferFcnLeadorLag1_ICPrevInput
                             * Referenced by: '<S274>/Delay Input'
                             */
  real_T TransferFcnLeadorLag1_ICPrevInput_m;
                          /* Mask Parameter: TransferFcnLeadorLag1_ICPrevInput_m
                           * Referenced by: '<S276>/Delay Input'
                           */
  real_T TransferFcnLeadorLag1_ICPrevInput_g;
                          /* Mask Parameter: TransferFcnLeadorLag1_ICPrevInput_g
                           * Referenced by: '<S278>/Delay Input'
                           */
  real_T TransferFcnLeadorLag1_ICPrevInput_e;
                          /* Mask Parameter: TransferFcnLeadorLag1_ICPrevInput_e
                           * Referenced by: '<S253>/Delay Input'
                           */
  real_T TransferFcnLeadorLag2_ICPrevInput;
                            /* Mask Parameter: TransferFcnLeadorLag2_ICPrevInput
                             * Referenced by: '<S254>/Delay Input'
                             */
  real_T TransferFcnLeadorLag3_ICPrevInput;
                            /* Mask Parameter: TransferFcnLeadorLag3_ICPrevInput
                             * Referenced by: '<S255>/Delay Input'
                             */
  real_T TransferFcnLeadorLag_ICPrevOutput;
                            /* Mask Parameter: TransferFcnLeadorLag_ICPrevOutput
                             * Referenced by: '<S187>/Delay Output'
                             */
  real_T TransferFcnLeadorLag_ICPrevOutput_i;
                          /* Mask Parameter: TransferFcnLeadorLag_ICPrevOutput_i
                           * Referenced by: '<S184>/Delay Output'
                           */
  real_T TransferFcnLeadorLag1_ICPrevOutput;
                           /* Mask Parameter: TransferFcnLeadorLag1_ICPrevOutput
                            * Referenced by: '<S274>/Delay Output'
                            */
  real_T TransferFcnLeadorLag1_ICPrevOutput_m;
                         /* Mask Parameter: TransferFcnLeadorLag1_ICPrevOutput_m
                          * Referenced by: '<S276>/Delay Output'
                          */
  real_T TransferFcnLeadorLag1_ICPrevOutput_e;
                         /* Mask Parameter: TransferFcnLeadorLag1_ICPrevOutput_e
                          * Referenced by: '<S278>/Delay Output'
                          */
  real_T TransferFcnLeadorLag1_ICPrevOutput_h;
                         /* Mask Parameter: TransferFcnLeadorLag1_ICPrevOutput_h
                          * Referenced by: '<S253>/Delay Output'
                          */
  real_T TransferFcnLeadorLag2_ICPrevOutput;
                           /* Mask Parameter: TransferFcnLeadorLag2_ICPrevOutput
                            * Referenced by: '<S254>/Delay Output'
                            */
  real_T TransferFcnLeadorLag3_ICPrevOutput;
                           /* Mask Parameter: TransferFcnLeadorLag3_ICPrevOutput
                            * Referenced by: '<S255>/Delay Output'
                            */
  real_T DiscreteDerivative_ICPrevScaledInput;
                         /* Mask Parameter: DiscreteDerivative_ICPrevScaledInput
                          * Referenced by: '<S86>/UD'
                          */
  real_T TransferFcnLeadorLag_PoleZ;
                                   /* Mask Parameter: TransferFcnLeadorLag_PoleZ
                                    * Referenced by: '<S187>/GainPole'
                                    */
  real_T TransferFcnLeadorLag_PoleZ_j;
                                 /* Mask Parameter: TransferFcnLeadorLag_PoleZ_j
                                  * Referenced by: '<S184>/GainPole'
                                  */
  real_T TransferFcnLeadorLag1_PoleZ;
                                  /* Mask Parameter: TransferFcnLeadorLag1_PoleZ
                                   * Referenced by: '<S274>/GainPole'
                                   */
  real_T TransferFcnLeadorLag1_PoleZ_i;
                                /* Mask Parameter: TransferFcnLeadorLag1_PoleZ_i
                                 * Referenced by: '<S276>/GainPole'
                                 */
  real_T TransferFcnLeadorLag1_PoleZ_f;
                                /* Mask Parameter: TransferFcnLeadorLag1_PoleZ_f
                                 * Referenced by: '<S278>/GainPole'
                                 */
  real_T TransferFcnLeadorLag1_PoleZ_m;
                                /* Mask Parameter: TransferFcnLeadorLag1_PoleZ_m
                                 * Referenced by: '<S253>/GainPole'
                                 */
  real_T TransferFcnLeadorLag2_PoleZ;
                                  /* Mask Parameter: TransferFcnLeadorLag2_PoleZ
                                   * Referenced by: '<S254>/GainPole'
                                   */
  real_T TransferFcnLeadorLag3_PoleZ;
                                  /* Mask Parameter: TransferFcnLeadorLag3_PoleZ
                                   * Referenced by: '<S255>/GainPole'
                                   */
  real_T TransferFcnLeadorLag_ZeroZ;
                                   /* Mask Parameter: TransferFcnLeadorLag_ZeroZ
                                    * Referenced by: '<S187>/GainZero'
                                    */
  real_T TransferFcnLeadorLag_ZeroZ_c;
                                 /* Mask Parameter: TransferFcnLeadorLag_ZeroZ_c
                                  * Referenced by: '<S184>/GainZero'
                                  */
  real_T TransferFcnLeadorLag1_ZeroZ;
                                  /* Mask Parameter: TransferFcnLeadorLag1_ZeroZ
                                   * Referenced by: '<S274>/GainZero'
                                   */
  real_T TransferFcnLeadorLag1_ZeroZ_d;
                                /* Mask Parameter: TransferFcnLeadorLag1_ZeroZ_d
                                 * Referenced by: '<S276>/GainZero'
                                 */
  real_T TransferFcnLeadorLag1_ZeroZ_c;
                                /* Mask Parameter: TransferFcnLeadorLag1_ZeroZ_c
                                 * Referenced by: '<S278>/GainZero'
                                 */
  real_T TransferFcnLeadorLag1_ZeroZ_dz;
                               /* Mask Parameter: TransferFcnLeadorLag1_ZeroZ_dz
                                * Referenced by: '<S253>/GainZero'
                                */
  real_T TransferFcnLeadorLag2_ZeroZ;
                                  /* Mask Parameter: TransferFcnLeadorLag2_ZeroZ
                                   * Referenced by: '<S254>/GainZero'
                                   */
  real_T TransferFcnLeadorLag3_ZeroZ;
                                  /* Mask Parameter: TransferFcnLeadorLag3_ZeroZ
                                   * Referenced by: '<S255>/GainZero'
                                   */
  real_T DUR1_const;                   /* Mask Parameter: DUR1_const
                                        * Referenced by: '<S131>/Constant'
                                        */
  real_T DUR1_const_b;                 /* Mask Parameter: DUR1_const_b
                                        * Referenced by: '<S126>/Constant'
                                        */
  real_T CompareToConstant_const;     /* Mask Parameter: CompareToConstant_const
                                       * Referenced by: '<S228>/Constant'
                                       */
  real_T CompareToConstant1_const;   /* Mask Parameter: CompareToConstant1_const
                                      * Referenced by: '<S229>/Constant'
                                      */
  real_T CompareToConstant_const_f; /* Mask Parameter: CompareToConstant_const_f
                                     * Referenced by: '<S88>/Constant'
                                     */
  real_T CompareToConstant_const_b; /* Mask Parameter: CompareToConstant_const_b
                                     * Referenced by: '<S414>/Constant'
                                     */
  real_T u1pi_const;                   /* Mask Parameter: u1pi_const
                                        * Referenced by: '<S71>/Constant'
                                        */
  real_T u1pi1_const;                  /* Mask Parameter: u1pi1_const
                                        * Referenced by: '<S72>/Constant'
                                        */
  real_T GAS2_const;                   /* Mask Parameter: GAS2_const
                                        * Referenced by: '<S316>/Constant'
                                        */
  real_T GAS7_const;                   /* Mask Parameter: GAS7_const
                                        * Referenced by: '<S321>/Constant'
                                        */
  real_T GAS4_const;                   /* Mask Parameter: GAS4_const
                                        * Referenced by: '<S318>/Constant'
                                        */
  real_T GAS1_const;                   /* Mask Parameter: GAS1_const
                                        * Referenced by: '<S315>/Constant'
                                        */
  real_T GAS3_const;                   /* Mask Parameter: GAS3_const
                                        * Referenced by: '<S317>/Constant'
                                        */
  real_T PID_GAS_const;                /* Mask Parameter: PID_GAS_const
                                        * Referenced by: '<S322>/Constant'
                                        */
  real_T GAS5_const;                   /* Mask Parameter: GAS5_const
                                        * Referenced by: '<S319>/Constant'
                                        */
  real_T GAS6_const;                   /* Mask Parameter: GAS6_const
                                        * Referenced by: '<S320>/Constant'
                                        */
  real_T COND1_const;                  /* Mask Parameter: COND1_const
                                        * Referenced by: '<S314>/Constant'
                                        */
  real_T CompareToConstant1_const_d;
                                   /* Mask Parameter: CompareToConstant1_const_d
                                    * Referenced by: '<S112>/Constant'
                                    */
  real_T CompareToConstant_const_a; /* Mask Parameter: CompareToConstant_const_a
                                     * Referenced by: '<S111>/Constant'
                                     */
  boolean_T CompareToConstant_const_h;
                                    /* Mask Parameter: CompareToConstant_const_h
                                     * Referenced by: '<S60>/Constant'
                                     */
  real_T Constant1_Value;              /* Expression: 0
                                        * Referenced by: '<S62>/Constant1'
                                        */
  real_T Constant_Value;               /* Expression: 1
                                        * Referenced by: '<S65>/Constant'
                                        */
  real_T Constant1_Value_d;            /* Expression: 0
                                        * Referenced by: '<S65>/Constant1'
                                        */
  real_T Constant_Value_a;             /* Expression: 1
                                        * Referenced by: '<S66>/Constant'
                                        */
  real_T Constant1_Value_a;            /* Expression: 0
                                        * Referenced by: '<S66>/Constant1'
                                        */
  real_T Constant2_Value;              /* Expression: 1
                                        * Referenced by: '<S59>/Constant2'
                                        */
  real_T Constant4_Value;              /* Expression: 1
                                        * Referenced by: '<S59>/Constant4'
                                        */
  real_T x_ref_imsi_Value[10];         /* Expression: [1:1:10]
                                        * Referenced by: '<S59>/x_ref_imsi'
                                        */
  real_T Speedadjustment_Value;        /* Expression: 0.5
                                        * Referenced by: '<S59>/Speed adjustment'
                                        */
  real_T NOTCAL_Value;                 /* Expression: 0
                                        * Referenced by: '<S59>/NOT CAL'
                                        */
  real_T Constant_Value_f;             /* Expression: 1
                                        * Referenced by: '<S91>/Constant'
                                        */
  real_T Constant1_Value_b;            /* Expression: 0
                                        * Referenced by: '<S91>/Constant1'
                                        */
  real_T Constant_Value_e;             /* Expression: 1
                                        * Referenced by: '<S92>/Constant'
                                        */
  real_T Constant1_Value_b3;           /* Expression: 0
                                        * Referenced by: '<S92>/Constant1'
                                        */
  real_T x_ref_imsi_Value_n[10];       /* Expression: [1:1:10]
                                        * Referenced by: '<S85>/x_ref_imsi'
                                        */
  real_T Switch2_Threshold;            /* Expression: 0
                                        * Referenced by: '<S85>/Switch2'
                                        */
  real_T Constant6_Value;              /* Expression: -10000
                                        * Referenced by: '<S31>/Constant6'
                                        */
  real_T u_Gain;                       /* Expression: -1
                                        * Referenced by: '<S36>/%1'
                                        */
  real_T Constant15_Value;             /* Expression: 0
                                        * Referenced by: '<S110>/Constant15'
                                        */
  real_T u_Gain_h;                     /* Expression: -1
                                        * Referenced by: '<S110>/%7'
                                        */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<S115>/Switch'
                                        */
  real_T Gain_Gain;                    /* Expression: -1
                                        * Referenced by: '<S115>/Gain'
                                        */
  real_T Constant1_Value_k[10];        /* Expression: zeros(10,1)
                                        * Referenced by: '<S125>/Constant1'
                                        */
  real_T Multiply1_Gain;               /* Expression: -1
                                        * Referenced by: '<S125>/Multiply1'
                                        */
  real_T sampletime_WtEt;              /* Computed Parameter: sampletime_WtEt
                                        * Referenced by: '<S133>/sample time'
                                        */
  real_T DelayInput2_InitialCondition; /* Expression: 0
                                        * Referenced by: '<S133>/Delay Input2'
                                        */
  real_T Multiply_Gain;                /* Expression: -1
                                        * Referenced by: '<S125>/Multiply'
                                        */
  real_T Constant2_Value_h;            /* Expression: 0
                                        * Referenced by: '<S125>/Constant2'
                                        */
  real_T sampletime_WtEt_m;            /* Computed Parameter: sampletime_WtEt_m
                                        * Referenced by: '<S132>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_f;/* Expression: 0
                                         * Referenced by: '<S132>/Delay Input2'
                                         */
  real_T Constant1_Value_e[10];        /* Expression: zeros(10,1)
                                        * Referenced by: '<S124>/Constant1'
                                        */
  real_T Multiply1_Gain_a;             /* Expression: -1
                                        * Referenced by: '<S124>/Multiply1'
                                        */
  real_T sampletime_WtEt_k;            /* Computed Parameter: sampletime_WtEt_k
                                        * Referenced by: '<S128>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_n;/* Expression: 0
                                         * Referenced by: '<S128>/Delay Input2'
                                         */
  real_T Multiply_Gain_p;              /* Expression: -1
                                        * Referenced by: '<S124>/Multiply'
                                        */
  real_T Constant2_Value_j;            /* Expression: 0
                                        * Referenced by: '<S124>/Constant2'
                                        */
  real_T sampletime_WtEt_a;            /* Computed Parameter: sampletime_WtEt_a
                                        * Referenced by: '<S127>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_nj;/* Expression: 0
                                          * Referenced by: '<S127>/Delay Input2'
                                          */
  real_T offset7_Value[10];            /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S10>/offset7'
                                        */
  real_T offset1_Value[10];            /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S10>/offset1'
                                        */
  real_T Gain_Gain_h;                  /* Expression: 8
                                        * Referenced by: '<S11>/Gain'
                                        */
  real_T Gain1_Gain;                   /* Expression: 5
                                        * Referenced by: '<S11>/Gain1'
                                        */
  real_T Switch5_Threshold;            /* Expression: 0
                                        * Referenced by: '<S146>/Switch5'
                                        */
  real_T Switch7_Threshold;            /* Expression: 0
                                        * Referenced by: '<S146>/Switch7'
                                        */
  real_T Switch_Threshold_p;           /* Expression: 0
                                        * Referenced by: '<S174>/Switch'
                                        */
  real_T Gain_Gain_i;                  /* Expression: -1
                                        * Referenced by: '<S174>/Gain'
                                        */
  real_T Tuning_Value;                 /* Expression: 400
                                        * Referenced by: '<S174>/Tuning'
                                        */
  real_T Tuning1_Value;                /* Expression: 50
                                        * Referenced by: '<S174>/Tuning1'
                                        */
  real_T Constant_Value_p;             /* Expression: 40
                                        * Referenced by: '<S182>/Constant'
                                        */
  real_T Constant_Value_j;             /* Expression: 80
                                        * Referenced by: '<S185>/Constant'
                                        */
  real_T Constant_Value_fi;            /* Expression: 0
                                        * Referenced by: '<S201>/Constant'
                                        */
  real_T Constant_Value_pa;            /* Expression: 0
                                        * Referenced by: '<S202>/Constant'
                                        */
  real_T Constant4_Value_h;            /* Expression: 0
                                        * Referenced by: '<S202>/Constant4'
                                        */
  real_T Constant_Value_d;             /* Expression: 0
                                        * Referenced by: '<S203>/Constant'
                                        */
  real_T Constant_Value_l;             /* Expression: 0
                                        * Referenced by: '<S204>/Constant'
                                        */
  real_T Constant_Value_k;             /* Expression: 0
                                        * Referenced by: '<S205>/Constant'
                                        */
  real_T Constant_Value_ao;            /* Expression: 0
                                        * Referenced by: '<S206>/Constant'
                                        */
  real_T Constant_Value_jc;            /* Expression: 0
                                        * Referenced by: '<S207>/Constant'
                                        */
  real_T Constant4_Value_j;            /* Expression: 0
                                        * Referenced by: '<S207>/Constant4'
                                        */
  real_T Constant_Value_p5;            /* Expression: 0
                                        * Referenced by: '<S208>/Constant'
                                        */
  real_T Constant4_Value_d;            /* Expression: 0
                                        * Referenced by: '<S208>/Constant4'
                                        */
  real_T Constant_Value_d1;            /* Expression: 0
                                        * Referenced by: '<S209>/Constant'
                                        */
  real_T Constant4_Value_jt;           /* Expression: 0
                                        * Referenced by: '<S209>/Constant4'
                                        */
  real_T Constant_Value_c;             /* Expression: 0
                                        * Referenced by: '<S210>/Constant'
                                        */
  real_T Constant4_Value_jy;           /* Expression: 0
                                        * Referenced by: '<S210>/Constant4'
                                        */
  real_T Constant4_Value_o;            /* Expression: 0
                                        * Referenced by: '<S212>/Constant4'
                                        */
  real_T Constant4_Value_m;            /* Expression: 0
                                        * Referenced by: '<S217>/Constant4'
                                        */
  real_T Constant4_Value_d0;           /* Expression: 0
                                        * Referenced by: '<S218>/Constant4'
                                        */
  real_T Constant4_Value_mo;           /* Expression: 0
                                        * Referenced by: '<S219>/Constant4'
                                        */
  real_T Constant4_Value_k;            /* Expression: 0
                                        * Referenced by: '<S220>/Constant4'
                                        */
  real_T Constant3_Value;              /* Expression: 1
                                        * Referenced by: '<S199>/Constant3'
                                        */
  real_T Constant4_Value_om;           /* Expression: 0
                                        * Referenced by: '<S199>/Constant4'
                                        */
  real_T Constant5_Value;              /* Expression: 1
                                        * Referenced by: '<S199>/Constant5'
                                        */
  real_T Constant6_Value_i;            /* Expression: 0
                                        * Referenced by: '<S199>/Constant6'
                                        */
  real_T Constant7_Value;              /* Expression: 1
                                        * Referenced by: '<S199>/Constant7'
                                        */
  real_T Constant8_Value;              /* Expression: 0
                                        * Referenced by: '<S199>/Constant8'
                                        */
  real_T Constant9_Value;              /* Expression: 1
                                        * Referenced by: '<S199>/Constant9'
                                        */
  real_T Constant10_Value;             /* Expression: 0
                                        * Referenced by: '<S199>/Constant10'
                                        */
  real_T Constant1_Value_m;            /* Expression: 1
                                        * Referenced by: '<S199>/Constant1'
                                        */
  real_T Constant2_Value_g;            /* Expression: 0
                                        * Referenced by: '<S199>/Constant2'
                                        */
  real_T DieselCA50LoadModel_tableData[5];/* Expression: [2.5 5 9.5 11.5 12]
                                           * Referenced by: '<S221>/Diesel CA50 Load Model'
                                           */
  real_T DieselCA50LoadModel_bp01Data[5];/* Expression: [20 32 41 50 55]
                                          * Referenced by: '<S221>/Diesel CA50 Load Model'
                                          */
  real_T Saturation_UpperSat;          /* Expression: 14
                                        * Referenced by: '<S221>/Saturation'
                                        */
  real_T Saturation_LowerSat;          /* Expression: -4
                                        * Referenced by: '<S221>/Saturation'
                                        */
  real_T Constant5_Value_n;            /* Expression: 0
                                        * Referenced by: '<S221>/Constant5'
                                        */
  real_T GASCA50LoadModel_tableData[4];/* Expression: [10.05 12.78 12.2 11.5]
                                        * Referenced by: '<S221>/GAS CA50 Load Model'
                                        */
  real_T GASCA50LoadModel_bp01Data[4]; /* Expression: [26.2 42 58 75]
                                        * Referenced by: '<S221>/GAS CA50 Load Model'
                                        */
  real_T DurationignitiondelayModel_tableData[4];/* Expression: [0 1 2 3]
                                                  * Referenced by: '<S221>/Duration ignition delay Model'
                                                  */
  real_T DurationignitiondelayModel_bp01Data[4];/* Expression: [0.1 1 2 4 ]
                                                 * Referenced by: '<S221>/Duration ignition delay Model'
                                                 */
  real_T Saturation1_UpperSat;         /* Expression: 3
                                        * Referenced by: '<S221>/Saturation1'
                                        */
  real_T Saturation1_LowerSat;         /* Expression: -7
                                        * Referenced by: '<S221>/Saturation1'
                                        */
  real_T Switch1_Threshold;            /* Expression: 0
                                        * Referenced by: '<S221>/Switch1'
                                        */
  real_T Constant_Value_h;             /* Expression: 0
                                        * Referenced by: '<S230>/Constant'
                                        */
  real_T Constant_Value_i;             /* Expression: 0
                                        * Referenced by: '<S231>/Constant'
                                        */
  real_T Constant_Value_ei;            /* Expression: 0
                                        * Referenced by: '<S232>/Constant'
                                        */
  real_T Constant_Value_n;             /* Expression: 0
                                        * Referenced by: '<S233>/Constant'
                                        */
  real_T Constant_Value_m;             /* Expression: 0
                                        * Referenced by: '<S234>/Constant'
                                        */
  real_T Constant_Value_l5;            /* Expression: 0
                                        * Referenced by: '<S235>/Constant'
                                        */
  real_T Constant_Value_pt;            /* Expression: 0
                                        * Referenced by: '<S236>/Constant'
                                        */
  real_T Constant_Value_eb;            /* Expression: 0
                                        * Referenced by: '<S237>/Constant'
                                        */
  real_T Constant_Value_b;             /* Expression: 0
                                        * Referenced by: '<S238>/Constant'
                                        */
  real_T Constant_Value_k5;            /* Expression: 0
                                        * Referenced by: '<S239>/Constant'
                                        */
  real_T Saturation1_UpperSat_f;       /* Expression: 100
                                        * Referenced by: '<S188>/Saturation1'
                                        */
  real_T Saturation1_LowerSat_b;       /* Expression: 0
                                        * Referenced by: '<S188>/Saturation1'
                                        */
  real_T Constant2_Value_l;            /* Expression: 300
                                        * Referenced by: '<S250>/Constant2'
                                        */
  real_T Switch1_Threshold_o;          /* Expression: 0
                                        * Referenced by: '<S189>/Switch1'
                                        */
  real_T Constant8_Value_a;            /* Expression: 1
                                        * Referenced by: '<S189>/Constant8'
                                        */
  real_T Constant9_Value_b;            /* Expression: 0
                                        * Referenced by: '<S189>/Constant9'
                                        */
  real_T u5DFinertia_tableData[4];     /* Expression: [969.3
                                          1421.8
                                          1411.1
                                          1339.5
                                          ]
                                        * Referenced by: '<S166>/35DF inertia'
                                        */
  real_T u5DFinertia_bp01Data[4];      /* Expression: [6
                                          7
                                          8
                                          9
                                          ]
                                        * Referenced by: '<S166>/35DF inertia'
                                        */
  real_T u2CDFinertia_tableData[5];    /* Expression: [316.2
                                          481
                                          410.4
                                          448.6
                                          499.6
                                          ]
                                        * Referenced by: '<S166>/22CDF inertia'
                                        */
  real_T u2CDFinertia_bp01Data[5];     /* Expression: [5
                                          6
                                          7
                                          8
                                          9
                                          ]
                                        * Referenced by: '<S166>/22CDF inertia'
                                        */
  real_T Strokemm_Value;               /* Expression: 400
                                        * Referenced by: '<S167>/Stroke [mm]'
                                        */
  real_T Strokemm_Value_b;             /* Expression: 330
                                        * Referenced by: '<S167>/Stroke [mm] '
                                        */
  real_T Boremm_Value;                 /* Expression: 350
                                        * Referenced by: '<S167>/Bore [mm]'
                                        */
  real_T Boremm_Value_p;               /* Expression: 220
                                        * Referenced by: '<S167>/Bore [mm] '
                                        */
  real_T Saturation_UpperSat_g;        /* Expression: 6
                                        * Referenced by: '<S168>/Saturation'
                                        */
  real_T Saturation_LowerSat_h;        /* Expression: 0
                                        * Referenced by: '<S168>/Saturation'
                                        */
  real_T Switch10_Threshold;           /* Expression: 0
                                        * Referenced by: '<S252>/Switch10'
                                        */
  real_T Zero1_Value;                  /* Expression: 1
                                        * Referenced by: '<S170>/Zero1'
                                        */
  real_T Switch3_Threshold;            /* Expression: 0
                                        * Referenced by: '<S170>/Switch3'
                                        */
  real_T Zero_Value;                   /* Expression: 0
                                        * Referenced by: '<S170>/Zero'
                                        */
  real_T Switch2_Threshold_e;          /* Expression: 0
                                        * Referenced by: '<S170>/Switch2'
                                        */
  real_T Constant2_Value_hd;           /* Expression: 0
                                        * Referenced by: '<S170>/Constant2'
                                        */
  real_T Constant3_Value_g;            /* Expression: 0
                                        * Referenced by: '<S170>/Constant3'
                                        */
  real_T startingairtq35_Value;        /* Expression: 550
                                        * Referenced by: '<S256>/starting air tq 35'
                                        */
  real_T startingairtq22H_Value;       /* Expression: 315
                                        * Referenced by: '<S256>/starting air tq 22H'
                                        */
  real_T Constant4_Value_c;            /* Expression: 2
                                        * Referenced by: '<S256>/Constant4'
                                        */
  real_T Constant5_Value_p;            /* Expression: 1
                                        * Referenced by: '<S256>/Constant5'
                                        */
  real_T Constant2_Value_g2;           /* Expression: 0
                                        * Referenced by: '<S280>/Constant2'
                                        */
  real_T Switch1_Threshold_b;          /* Expression: 0
                                        * Referenced by: '<S279>/Switch1'
                                        */
  real_T Saturation_UpperSat_k;        /* Expression: 7
                                        * Referenced by: '<S279>/Saturation'
                                        */
  real_T Saturation_LowerSat_c;        /* Expression: 1
                                        * Referenced by: '<S279>/Saturation'
                                        */
  real_T Constant4_Value_i;            /* Expression: 1
                                        * Referenced by: '<S279>/Constant4'
                                        */
  real_T Constant1_Value_ay;           /* Expression: 0
                                        * Referenced by: '<S279>/Constant1'
                                        */
  real_T Constant_Value_cy;            /* Expression: 0
                                        * Referenced by: '<S223>/Constant'
                                        */
  real_T Constant_Value_ip;            /* Expression: 0
                                        * Referenced by: '<S224>/Constant'
                                        */
  real_T Constant_Value_g;             /* Expression: 0
                                        * Referenced by: '<S225>/Constant'
                                        */
  real_T DiscreteTimeIntegrator1_gainval;
                          /* Computed Parameter: DiscreteTimeIntegrator1_gainval
                           * Referenced by: '<S173>/Discrete-Time Integrator1'
                           */
  real_T DiscreteTimeIntegrator1_IC;   /* Expression: 0
                                        * Referenced by: '<S173>/Discrete-Time Integrator1'
                                        */
  real_T DiscreteTimeIntegrator1_UpperSat;/* Expression: 100
                                           * Referenced by: '<S173>/Discrete-Time Integrator1'
                                           */
  real_T DiscreteTimeIntegrator1_LowerSat;/* Expression: 0
                                           * Referenced by: '<S173>/Discrete-Time Integrator1'
                                           */
  real_T Constant9_Value_c;            /* Expression: 41
                                        * Referenced by: '<S174>/Constant9'
                                        */
  real_T DiscreteTimeIntegrator1_gainval_o;
                        /* Computed Parameter: DiscreteTimeIntegrator1_gainval_o
                         * Referenced by: '<S174>/Discrete-Time Integrator1'
                         */
  real_T DiscreteTimeIntegrator1_UpperSat_l;/* Expression: 100
                                             * Referenced by: '<S174>/Discrete-Time Integrator1'
                                             */
  real_T DiscreteTimeIntegrator1_LowerSat_p;/* Expression: 41
                                             * Referenced by: '<S174>/Discrete-Time Integrator1'
                                             */
  real_T Switch_Threshold_c;           /* Expression: 80
                                        * Referenced by: '<S185>/Switch'
                                        */
  real_T LCWaterflowkgs_Value;         /* Expression: 13.1
                                        * Referenced by: '<S185>/LC Water flow [kg//s]'
                                        */
  real_T Gain_Gain_j;                  /* Expression: 1/100
                                        * Referenced by: '<S186>/Gain'
                                        */
  real_T Gain1_Gain_g;                 /* Expression: 1/50
                                        * Referenced by: '<S186>/Gain1'
                                        */
  real_T uDLookupTable_tableData[3];   /* Expression: [0 0.5 1]
                                        * Referenced by: '<S186>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data[3];    /* Expression: [0 0.5 1]
                                        * Referenced by: '<S186>/1-D Lookup Table'
                                        */
  real_T RandomNumber_Mean;            /* Expression: 0
                                        * Referenced by: '<S178>/Random Number'
                                        */
  real_T RandomNumber_StdDev;         /* Computed Parameter: RandomNumber_StdDev
                                       * Referenced by: '<S178>/Random Number'
                                       */
  real_T RandomNumber_Seed;            /* Expression: 0
                                        * Referenced by: '<S178>/Random Number'
                                        */
  real_T Constant_Value_j1;            /* Expression: 25
                                        * Referenced by: '<S165>/Constant'
                                        */
  real_T Constant12_Value[2];          /* Expression: [0 100]
                                        * Referenced by: '<S165>/Constant12'
                                        */
  real_T Constant15_Value_f[2];        /* Expression: [100 0]
                                        * Referenced by: '<S165>/Constant15'
                                        */
  real_T TransportDelay2_Delay;        /* Expression: 10
                                        * Referenced by: '<S173>/Transport Delay2'
                                        */
  real_T TransportDelay2_InitOutput;   /* Expression: 0
                                        * Referenced by: '<S173>/Transport Delay2'
                                        */
  real_T Constant1_Value_f[2];         /* Expression: [0,40]
                                        * Referenced by: '<S188>/Constant1'
                                        */
  real_T Constant11_Value[2];          /* Expression: [0,100]
                                        * Referenced by: '<S188>/Constant11'
                                        */
  real_T Constant2_Value_n[10];        /* Expression: ones(10,1)
                                        * Referenced by: '<S188>/Constant2'
                                        */
  real_T Constant2_Value_gq;           /* Expression: 2
                                        * Referenced by: '<S190>/Constant2'
                                        */
  real_T Gain1_Gain_i;                 /* Expression: 0.0066
                                        * Referenced by: '<S190>/Gain1'
                                        */
  real_T Gain2_Gain;                   /* Expression: 0.0843
                                        * Referenced by: '<S190>/Gain2'
                                        */
  real_T CylinderDeviation_Value[10];  /* Expression: [0.96:0.01:1.05]
                                        * Referenced by: '<S190>/Cylinder Deviation'
                                        */
  real_T Cylindervariation_Mean;       /* Expression: 0
                                        * Referenced by: '<S190>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev;
                                 /* Computed Parameter: Cylindervariation_StdDev
                                  * Referenced by: '<S190>/Cylinder variation'
                                  */
  real_T Cylindervariation_Seed;       /* Expression: 1
                                        * Referenced by: '<S190>/Cylinder variation'
                                        */
  real_T Constant_Value_mf;            /* Expression: 0
                                        * Referenced by: '<S190>/Constant'
                                        */
  real_T Switch_Threshold_n;           /* Expression: 0
                                        * Referenced by: '<S190>/Switch'
                                        */
  real_T COVGain_Gain;                 /* Expression: 0.05
                                        * Referenced by: '<S190>/COV Gain'
                                        */
  real_T Constant3_Value_a[10];        /* Expression: [1:10]
                                        * Referenced by: '<S188>/Constant3'
                                        */
  real_T Saturation1_UpperSat_p;       /* Expression: 30
                                        * Referenced by: '<S190>/Saturation1'
                                        */
  real_T Saturation1_LowerSat_h;       /* Expression: 0
                                        * Referenced by: '<S190>/Saturation1'
                                        */
  real_T Cylindervariation_Mean_a;     /* Expression: 0
                                        * Referenced by: '<S230>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_k;
                               /* Computed Parameter: Cylindervariation_StdDev_k
                                * Referenced by: '<S230>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_l;     /* Expression: 1
                                        * Referenced by: '<S230>/Cylinder variation'
                                        */
  real_T Switch_Threshold_a;           /* Expression: 0
                                        * Referenced by: '<S230>/Switch'
                                        */
  real_T COVGain_Gain_b;               /* Expression: 0.1
                                        * Referenced by: '<S230>/COV Gain'
                                        */
  real_T Cylindervariation_Mean_d;     /* Expression: 0
                                        * Referenced by: '<S232>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_i;
                               /* Computed Parameter: Cylindervariation_StdDev_i
                                * Referenced by: '<S232>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_n;     /* Expression: 2
                                        * Referenced by: '<S232>/Cylinder variation'
                                        */
  real_T Switch_Threshold_a5;          /* Expression: 0
                                        * Referenced by: '<S232>/Switch'
                                        */
  real_T COVGain_Gain_i;               /* Expression: 0.1
                                        * Referenced by: '<S232>/COV Gain'
                                        */
  real_T Cylindervariation_Mean_o;     /* Expression: 0
                                        * Referenced by: '<S233>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_f;
                               /* Computed Parameter: Cylindervariation_StdDev_f
                                * Referenced by: '<S233>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_p;     /* Expression: 3
                                        * Referenced by: '<S233>/Cylinder variation'
                                        */
  real_T Switch_Threshold_i;           /* Expression: 0
                                        * Referenced by: '<S233>/Switch'
                                        */
  real_T COVGain_Gain_d;               /* Expression: 0.1
                                        * Referenced by: '<S233>/COV Gain'
                                        */
  real_T Cylindervariation_Mean_h;     /* Expression: 0
                                        * Referenced by: '<S234>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_e;
                               /* Computed Parameter: Cylindervariation_StdDev_e
                                * Referenced by: '<S234>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_o;     /* Expression: 4
                                        * Referenced by: '<S234>/Cylinder variation'
                                        */
  real_T Switch_Threshold_f;           /* Expression: 0
                                        * Referenced by: '<S234>/Switch'
                                        */
  real_T COVGain_Gain_n;               /* Expression: 0.1
                                        * Referenced by: '<S234>/COV Gain'
                                        */
  real_T Cylindervariation_Mean_g;     /* Expression: 0
                                        * Referenced by: '<S235>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_ir;
                              /* Computed Parameter: Cylindervariation_StdDev_ir
                               * Referenced by: '<S235>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_j;     /* Expression: 5
                                        * Referenced by: '<S235>/Cylinder variation'
                                        */
  real_T Switch_Threshold_h;           /* Expression: 0
                                        * Referenced by: '<S235>/Switch'
                                        */
  real_T COVGain_Gain_l;               /* Expression: 0.1
                                        * Referenced by: '<S235>/COV Gain'
                                        */
  real_T Constant1_Value_p;            /* Expression: 1
                                        * Referenced by: '<S195>/Constant1'
                                        */
  real_T Constant2_Value_c;            /* Expression: 0
                                        * Referenced by: '<S195>/Constant2'
                                        */
  real_T Switch_Threshold_o;           /* Expression: 5
                                        * Referenced by: '<S195>/Switch'
                                        */
  real_T Cylindervariation_Mean_i;     /* Expression: 0
                                        * Referenced by: '<S236>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_p;
                               /* Computed Parameter: Cylindervariation_StdDev_p
                                * Referenced by: '<S236>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_lz;    /* Expression: 6
                                        * Referenced by: '<S236>/Cylinder variation'
                                        */
  real_T Switch_Threshold_cu;          /* Expression: 0
                                        * Referenced by: '<S236>/Switch'
                                        */
  real_T COVGain_Gain_ig;              /* Expression: 0.1
                                        * Referenced by: '<S236>/COV Gain'
                                        */
  real_T Constant4_Value_mk;           /* Expression: 0
                                        * Referenced by: '<S236>/Constant4'
                                        */
  real_T Switch15_Threshold;           /* Expression: 0
                                        * Referenced by: '<S236>/Switch15'
                                        */
  real_T Constant3_Value_o;            /* Expression: 1
                                        * Referenced by: '<S195>/Constant3'
                                        */
  real_T Constant4_Value_e;            /* Expression: 0
                                        * Referenced by: '<S195>/Constant4'
                                        */
  real_T Switch1_Threshold_i;          /* Expression: 6
                                        * Referenced by: '<S195>/Switch1'
                                        */
  real_T Cylindervariation_Mean_c;     /* Expression: 0
                                        * Referenced by: '<S237>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_a;
                               /* Computed Parameter: Cylindervariation_StdDev_a
                                * Referenced by: '<S237>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_i;     /* Expression: 6
                                        * Referenced by: '<S237>/Cylinder variation'
                                        */
  real_T Switch_Threshold_hc;          /* Expression: 0
                                        * Referenced by: '<S237>/Switch'
                                        */
  real_T COVGain_Gain_a;               /* Expression: 0.1
                                        * Referenced by: '<S237>/COV Gain'
                                        */
  real_T Constant4_Value_ok;           /* Expression: 0
                                        * Referenced by: '<S237>/Constant4'
                                        */
  real_T Switch15_Threshold_a;         /* Expression: 0
                                        * Referenced by: '<S237>/Switch15'
                                        */
  real_T Constant5_Value_o;            /* Expression: 1
                                        * Referenced by: '<S195>/Constant5'
                                        */
  real_T Constant6_Value_n;            /* Expression: 0
                                        * Referenced by: '<S195>/Constant6'
                                        */
  real_T Switch2_Threshold_i;          /* Expression: 7
                                        * Referenced by: '<S195>/Switch2'
                                        */
  real_T Cylindervariation_Mean_dp;    /* Expression: 0
                                        * Referenced by: '<S238>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_kf;
                              /* Computed Parameter: Cylindervariation_StdDev_kf
                               * Referenced by: '<S238>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_b;     /* Expression: 6
                                        * Referenced by: '<S238>/Cylinder variation'
                                        */
  real_T Switch_Threshold_ny;          /* Expression: 0
                                        * Referenced by: '<S238>/Switch'
                                        */
  real_T COVGain_Gain_c;               /* Expression: 0.1
                                        * Referenced by: '<S238>/COV Gain'
                                        */
  real_T Constant4_Value_n;            /* Expression: 0
                                        * Referenced by: '<S238>/Constant4'
                                        */
  real_T Switch15_Threshold_l;         /* Expression: 0
                                        * Referenced by: '<S238>/Switch15'
                                        */
  real_T Constant7_Value_m;            /* Expression: 1
                                        * Referenced by: '<S195>/Constant7'
                                        */
  real_T Constant8_Value_d;            /* Expression: 0
                                        * Referenced by: '<S195>/Constant8'
                                        */
  real_T Switch3_Threshold_g;          /* Expression: 8
                                        * Referenced by: '<S195>/Switch3'
                                        */
  real_T Cylindervariation_Mean_j;     /* Expression: 0
                                        * Referenced by: '<S239>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_c;
                               /* Computed Parameter: Cylindervariation_StdDev_c
                                * Referenced by: '<S239>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_e;     /* Expression: 6
                                        * Referenced by: '<S239>/Cylinder variation'
                                        */
  real_T Switch_Threshold_it;          /* Expression: 0
                                        * Referenced by: '<S239>/Switch'
                                        */
  real_T COVGain_Gain_o;               /* Expression: 0.1
                                        * Referenced by: '<S239>/COV Gain'
                                        */
  real_T Constant4_Value_oa;           /* Expression: 0
                                        * Referenced by: '<S239>/Constant4'
                                        */
  real_T Switch15_Threshold_k;         /* Expression: 0
                                        * Referenced by: '<S239>/Switch15'
                                        */
  real_T Constant9_Value_a;            /* Expression: 1
                                        * Referenced by: '<S195>/Constant9'
                                        */
  real_T Constant10_Value_m;           /* Expression: 0
                                        * Referenced by: '<S195>/Constant10'
                                        */
  real_T Switch4_Threshold;            /* Expression: 9
                                        * Referenced by: '<S195>/Switch4'
                                        */
  real_T Cylindervariation_Mean_hx;    /* Expression: 0
                                        * Referenced by: '<S231>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_e0;
                              /* Computed Parameter: Cylindervariation_StdDev_e0
                               * Referenced by: '<S231>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_lf;    /* Expression: 6
                                        * Referenced by: '<S231>/Cylinder variation'
                                        */
  real_T Switch_Threshold_m;           /* Expression: 0
                                        * Referenced by: '<S231>/Switch'
                                        */
  real_T COVGain_Gain_k;               /* Expression: 0.1
                                        * Referenced by: '<S231>/COV Gain'
                                        */
  real_T Constant4_Value_a;            /* Expression: 0
                                        * Referenced by: '<S231>/Constant4'
                                        */
  real_T Switch15_Threshold_g;         /* Expression: 0
                                        * Referenced by: '<S231>/Switch15'
                                        */
  real_T Saturation_UpperSat_b;        /* Expression: 30
                                        * Referenced by: '<S195>/Saturation'
                                        */
  real_T Saturation_LowerSat_a;        /* Expression: 0
                                        * Referenced by: '<S195>/Saturation'
                                        */
  real_T Constant1_Value_eh;           /* Expression: 1
                                        * Referenced by: '<S197>/Constant1'
                                        */
  real_T Constant2_Value_e;            /* Expression: 0
                                        * Referenced by: '<S197>/Constant2'
                                        */
  real_T Switch_Threshold_ow;          /* Expression: 5
                                        * Referenced by: '<S197>/Switch'
                                        */
  real_T Constant3_Value_l;            /* Expression: 1
                                        * Referenced by: '<S197>/Constant3'
                                        */
  real_T Constant4_Value_nm;           /* Expression: 0
                                        * Referenced by: '<S197>/Constant4'
                                        */
  real_T Switch1_Threshold_n;          /* Expression: 6
                                        * Referenced by: '<S197>/Switch1'
                                        */
  real_T Constant5_Value_i;            /* Expression: 1
                                        * Referenced by: '<S197>/Constant5'
                                        */
  real_T Constant6_Value_k;            /* Expression: 0
                                        * Referenced by: '<S197>/Constant6'
                                        */
  real_T Switch2_Threshold_n;          /* Expression: 7
                                        * Referenced by: '<S197>/Switch2'
                                        */
  real_T Constant7_Value_a;            /* Expression: 1
                                        * Referenced by: '<S197>/Constant7'
                                        */
  real_T Constant8_Value_m;            /* Expression: 0
                                        * Referenced by: '<S197>/Constant8'
                                        */
  real_T Switch3_Threshold_c;          /* Expression: 8
                                        * Referenced by: '<S197>/Switch3'
                                        */
  real_T Constant9_Value_cq;           /* Expression: 1
                                        * Referenced by: '<S197>/Constant9'
                                        */
  real_T Constant10_Value_j;           /* Expression: 0
                                        * Referenced by: '<S197>/Constant10'
                                        */
  real_T Switch4_Threshold_o;          /* Expression: 9
                                        * Referenced by: '<S197>/Switch4'
                                        */
  real_T Gain_Gain_a;                  /* Expression: 3
                                        * Referenced by: '<S197>/Gain'
                                        */
  real_T Constant4_Value_mi;           /* Expression: 1.01
                                        * Referenced by: '<S192>/Constant4'
                                        */
  real_T Constant1_Value_ey;           /* Expression: 1
                                        * Referenced by: '<S192>/Constant1'
                                        */
  real_T Constant_Value_o;             /* Expression: 0
                                        * Referenced by: '<S188>/Constant'
                                        */
  real_T Switch_Threshold_cb;          /* Expression: 0
                                        * Referenced by: '<S188>/Switch'
                                        */
  real_T Constant1_Value_fg;           /* Expression: 5
                                        * Referenced by: '<S166>/Constant1'
                                        */
  real_T Switch1_Threshold_f;          /* Expression: 0
                                        * Referenced by: '<S166>/Switch1'
                                        */
  real_T IMEPtoLoad_tableData[2];      /* Expression: [0 100]
                                        * Referenced by: '<S173>/IMEP to Load'
                                        */
  real_T IMEPtoLoad_bp01Data[2];       /* Expression: [0 26]
                                        * Referenced by: '<S173>/IMEP to Load'
                                        */
  real_T Loadtoefficiency_tableData[4];/* Expression: [0.406 0.429 0.431 0.432]
                                        * Referenced by: '<S173>/Load to efficiency '
                                        */
  real_T Loadtoefficiency_bp01Data[4]; /* Expression: [0 75 90 100]
                                        * Referenced by: '<S173>/Load to efficiency '
                                        */
  real_T Switch_Threshold_oi;          /* Expression: 0
                                        * Referenced by: '<S167>/Switch'
                                        */
  real_T Switch1_Threshold_n1;         /* Expression: 0
                                        * Referenced by: '<S167>/Switch1'
                                        */
  real_T Constant_Value_fd;            /* Expression: 0
                                        * Referenced by: '<S166>/Constant'
                                        */
  real_T rads2torads_gainval;         /* Computed Parameter: rads2torads_gainval
                                       * Referenced by: '<S166>/rad//s^2 to rad//s'
                                       */
  real_T rads2torads_UpperSat;         /* Expression: 2000
                                        * Referenced by: '<S166>/rad//s^2 to rad//s'
                                        */
  real_T rads2torads_LowerSat;         /* Expression: 0
                                        * Referenced by: '<S166>/rad//s^2 to rad//s'
                                        */
  real_T radstorpm_Gain;               /* Expression: 30/pi
                                        * Referenced by: '<S166>/rad//s to rpm'
                                        */
  real_T rads_Gain;                    /* Expression: pi/30
                                        * Referenced by: '<S173>/rad//s'
                                        */
  real_T WtokW_Gain;                   /* Expression: 1/1000
                                        * Referenced by: '<S173>/W to kW'
                                        */
  real_T TuningparameterHTWaterHeatcapacityratekWdegC_Gain;/* Expression: 1/1800
                                                            * Referenced by: '<S173>/Tuning parameter HT Water  Heat capacity rate  [kW//degC] '
                                                            */
  real_T Effectiveness_Value;          /* Expression: 0.95
                                        * Referenced by: '<S174>/Effectiveness'
                                        */
  real_T IMEPtoLoad_tableData_o[2];    /* Expression: [0 100]
                                        * Referenced by: '<S181>/IMEP to Load [%]'
                                        */
  real_T IMEPtoLoad_bp01Data_i[2];     /* Expression: [0 26]
                                        * Referenced by: '<S181>/IMEP to Load [%]'
                                        */
  real_T CalAirflowratekgh_tableData[3];/* Expression: [0 8127 8772]
                                         * Referenced by: '<S181>/Cal Air flow rate [kg//h]'
                                         */
  real_T CalAirflowratekgh_bp01Data[3];/* Expression: [0 50 100
                                          ]
                                        * Referenced by: '<S181>/Cal Air flow rate [kg//h]'
                                        */
  real_T Tunning_para_Gain;            /* Expression: 2
                                        * Referenced by: '<S181>/Tunning_para'
                                        */
  real_T kghtokgs_Gain;                /* Expression: 1/3600
                                        * Referenced by: '<S181>/[kg//h to kg//s]'
                                        */
  real_T AirHeatcapacityratekWdegC_Gain;/* Expression: 1
                                         * Referenced by: '<S174>/Air Heat capacity rate  [kW//degC]'
                                         */
  real_T DiscreteTimeIntegrator_gainval;
                           /* Computed Parameter: DiscreteTimeIntegrator_gainval
                            * Referenced by: '<S174>/Discrete-Time Integrator'
                            */
  real_T DiscreteTimeIntegrator_UpperSat;/* Expression: 100
                                          * Referenced by: '<S174>/Discrete-Time Integrator'
                                          */
  real_T DiscreteTimeIntegrator_LowerSat;/* Expression: 25
                                          * Referenced by: '<S174>/Discrete-Time Integrator'
                                          */
  real_T Switch_Threshold_cbl;         /* Expression: 40
                                        * Referenced by: '<S182>/Switch'
                                        */
  real_T LCWaterflowkgs_Value_a;       /* Expression: 13.1
                                        * Referenced by: '<S182>/LC Water flow [kg//s]'
                                        */
  real_T Gain_Gain_f;                  /* Expression: 1/100
                                        * Referenced by: '<S183>/Gain'
                                        */
  real_T Gain1_Gain_l;                 /* Expression: 1/50
                                        * Referenced by: '<S183>/Gain1'
                                        */
  real_T uDLookupTable_tableData_e[3]; /* Expression: [1
                                          0.5
                                          0]
                                        * Referenced by: '<S183>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data_m[3];  /* Expression: [0 0.5 1]
                                        * Referenced by: '<S183>/1-D Lookup Table'
                                        */
  real_T DiscreteTimeIntegrator_gainval_p;
                         /* Computed Parameter: DiscreteTimeIntegrator_gainval_p
                          * Referenced by: '<S279>/Discrete-Time Integrator'
                          */
  real_T DiscreteTimeIntegrator_IC;    /* Expression: 0
                                        * Referenced by: '<S279>/Discrete-Time Integrator'
                                        */
  real_T Gain1_Gain_f;                 /* Expression: 0.1
                                        * Referenced by: '<S279>/Gain1'
                                        */
  real_T Switch_Threshold_o0;          /* Expression: 0
                                        * Referenced by: '<S279>/Switch'
                                        */
  real_T CAInenginestop_Threshold;     /* Expression: 1
                                        * Referenced by: '<S279>/CA In engine stop'
                                        */
  real_T chargeairvariation_Mean;      /* Expression: 0
                                        * Referenced by: '<S280>/charge air variation'
                                        */
  real_T chargeairvariation_StdDev;
                                /* Computed Parameter: chargeairvariation_StdDev
                                 * Referenced by: '<S280>/charge air variation'
                                 */
  real_T chargeairvariation_Seed;      /* Expression: 1
                                        * Referenced by: '<S280>/charge air variation'
                                        */
  real_T Switch2_Threshold_l;          /* Expression: 0
                                        * Referenced by: '<S280>/Switch2'
                                        */
  real_T COVGain_Gain_g;               /* Expression: 0.025
                                        * Referenced by: '<S280>/COV Gain'
                                        */
  real_T Constant1_Value_n;            /* Expression: 1
                                        * Referenced by: '<S181>/Constant1'
                                        */
  real_T ratioofspecificheat_Value;    /* Expression: 1.4
                                        * Referenced by: '<S181>/ratio of specific heat [-]'
                                        */
  real_T Constant2_Value_lo;           /* Expression: 273.15
                                        * Referenced by: '<S181>/Constant2'
                                        */
  real_T Constant3_Value_m;            /* Expression: 273.15
                                        * Referenced by: '<S181>/Constant3'
                                        */
  real_T Saturation_UpperSat_go;       /* Expression: 500
                                        * Referenced by: '<S181>/Saturation'
                                        */
  real_T Saturation_LowerSat_g;        /* Expression: 25
                                        * Referenced by: '<S181>/Saturation'
                                        */
  real_T Constant_Value_pr;            /* Expression: 1
                                        * Referenced by: '<S174>/Constant'
                                        */
  real_T Tuning_Value_l;               /* Expression: 200
                                        * Referenced by: '<S174>/Tuning [-]'
                                        */
  real_T Water_in_capacitykJkgC_Value; /* Expression: 4.18
                                        * Referenced by: '<S174>/Water_in_capacity (kJ//kg-C)'
                                        */
  real_T Waterflowratekgs_Value;       /* Expression: 13.1
                                        * Referenced by: '<S174>/Water flow rate [kg//s]'
                                        */
  real_T Constant4_Value_hj;           /* Expression: 0
                                        * Referenced by: '<S174>/Constant4'
                                        */
  real_T Constant2_Value_d;            /* Expression: 0.005
                                        * Referenced by: '<S174>/Constant2'
                                        */
  real_T Switch1_Threshold_p;          /* Expression: 0
                                        * Referenced by: '<S174>/Switch1'
                                        */
  real_T TransportDelay1_Delay;        /* Expression: 10
                                        * Referenced by: '<S174>/Transport Delay1'
                                        */
  real_T TransportDelay1_InitOutput;   /* Expression: 0
                                        * Referenced by: '<S174>/Transport Delay1'
                                        */
  real_T TransportDelay2_Delay_o;      /* Expression: 10
                                        * Referenced by: '<S174>/Transport Delay2'
                                        */
  real_T TransportDelay2_InitOutput_n; /* Expression: 0
                                        * Referenced by: '<S174>/Transport Delay2'
                                        */
  real_T Thermostat2_Threshold;        /* Expression: 75
                                        * Referenced by: '<S174>/Thermostat2'
                                        */
  real_T Water_in_capacitykJkgC1_Value;/* Expression: 4.18
                                        * Referenced by: '<S174>/Water_in_capacity (kJ//kg-C)1'
                                        */
  real_T Constant1_Value_j;            /* Expression: 0
                                        * Referenced by: '<S174>/Constant1'
                                        */
  real_T Constant3_Value_ai;           /* Expression: 0
                                        * Referenced by: '<S174>/Constant3'
                                        */
  real_T Constant5_Value_j;            /* Expression: 0
                                        * Referenced by: '<S174>/Constant5'
                                        */
  real_T Constant6_Value_nt;           /* Expression: 1
                                        * Referenced by: '<S174>/Constant6'
                                        */
  real_T Switch2_Threshold_o;          /* Expression: 0
                                        * Referenced by: '<S174>/Switch2'
                                        */
  real_T Switch3_Threshold_j;          /* Expression: 0
                                        * Referenced by: '<S174>/Switch3'
                                        */
  real_T Thermostat_Threshold;         /* Expression: 75
                                        * Referenced by: '<S174>/Thermostat'
                                        */
  real_T Thermostat1_Threshold;        /* Expression: 40
                                        * Referenced by: '<S174>/Thermostat1'
                                        */
  real_T RandomNumber_Mean_o;          /* Expression: 0
                                        * Referenced by: '<S175>/Random Number'
                                        */
  real_T RandomNumber_StdDev_c;     /* Computed Parameter: RandomNumber_StdDev_c
                                     * Referenced by: '<S175>/Random Number'
                                     */
  real_T RandomNumber_Seed_j;          /* Expression: 0
                                        * Referenced by: '<S175>/Random Number'
                                        */
  real_T TransportDelay1_Delay_n;      /* Expression: 10
                                        * Referenced by: '<S165>/Transport Delay1'
                                        */
  real_T TransportDelay1_InitOutput_n; /* Expression: 0
                                        * Referenced by: '<S165>/Transport Delay1'
                                        */
  real_T RandomNumber_Mean_f;          /* Expression: 0
                                        * Referenced by: '<S176>/Random Number'
                                        */
  real_T RandomNumber_StdDev_f;     /* Computed Parameter: RandomNumber_StdDev_f
                                     * Referenced by: '<S176>/Random Number'
                                     */
  real_T RandomNumber_Seed_l;          /* Expression: 0
                                        * Referenced by: '<S176>/Random Number'
                                        */
  real_T RandomNumber_Mean_k;          /* Expression: 0
                                        * Referenced by: '<S177>/Random Number'
                                        */
  real_T RandomNumber_StdDev_n;     /* Computed Parameter: RandomNumber_StdDev_n
                                     * Referenced by: '<S177>/Random Number'
                                     */
  real_T RandomNumber_Seed_f;          /* Expression: 0
                                        * Referenced by: '<S177>/Random Number'
                                        */
  real_T Constant2_Value_a;            /* Expression: 1
                                        * Referenced by: '<S166>/Constant2'
                                        */
  real_T Constant4_Value_o3;           /* Expression: 0
                                        * Referenced by: '<S221>/Constant4'
                                        */
  real_T Gain_Gain_iq;                 /* Expression: -1
                                        * Referenced by: '<S200>/Gain'
                                        */
  real_T Switch3_Threshold_m;          /* Expression: 0
                                        * Referenced by: '<S221>/Switch3'
                                        */
  real_T Switch_Threshold_iz;          /* Expression: 0
                                        * Referenced by: '<S221>/Switch'
                                        */
  real_T Cylindervariation2_Mean;      /* Expression: 0
                                        * Referenced by: '<S201>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev;
                                /* Computed Parameter: Cylindervariation2_StdDev
                                 * Referenced by: '<S201>/Cylinder variation2'
                                 */
  real_T Cylindervariation2_Seed;      /* Expression: 10
                                        * Referenced by: '<S201>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_Mean_e;    /* Expression: 0
                                        * Referenced by: '<S202>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_o;
                              /* Computed Parameter: Cylindervariation2_StdDev_o
                               * Referenced by: '<S202>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_n;    /* Expression: 10
                                        * Referenced by: '<S202>/Cylinder variation2'
                                        */
  real_T Switch4_Threshold_j;          /* Expression: 9
                                        * Referenced by: '<S199>/Switch4'
                                        */
  real_T Switch15_Threshold_c;         /* Expression: 0
                                        * Referenced by: '<S202>/Switch15'
                                        */
  real_T Cylindervariation2_Mean_g;    /* Expression: 0
                                        * Referenced by: '<S203>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_n;
                              /* Computed Parameter: Cylindervariation2_StdDev_n
                               * Referenced by: '<S203>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_b;    /* Expression: 2
                                        * Referenced by: '<S203>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_Mean_c;    /* Expression: 0
                                        * Referenced by: '<S204>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_a;
                              /* Computed Parameter: Cylindervariation2_StdDev_a
                               * Referenced by: '<S204>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_h;    /* Expression: 3
                                        * Referenced by: '<S204>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_Mean_gk;   /* Expression: 0
                                        * Referenced by: '<S205>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_m;
                              /* Computed Parameter: Cylindervariation2_StdDev_m
                               * Referenced by: '<S205>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_f;    /* Expression: 4
                                        * Referenced by: '<S205>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_Mean_d;    /* Expression: 0
                                        * Referenced by: '<S206>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_e;
                              /* Computed Parameter: Cylindervariation2_StdDev_e
                               * Referenced by: '<S206>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_p;    /* Expression: 5
                                        * Referenced by: '<S206>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_Mean_b;    /* Expression: 0
                                        * Referenced by: '<S207>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_h;
                              /* Computed Parameter: Cylindervariation2_StdDev_h
                               * Referenced by: '<S207>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_l;    /* Expression: 6
                                        * Referenced by: '<S207>/Cylinder variation2'
                                        */
  real_T Switch_Threshold_pu;          /* Expression: 5
                                        * Referenced by: '<S199>/Switch'
                                        */
  real_T Switch15_Threshold_l0;        /* Expression: 0
                                        * Referenced by: '<S207>/Switch15'
                                        */
  real_T Cylindervariation2_Mean_n;    /* Expression: 0
                                        * Referenced by: '<S208>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_mu;
                             /* Computed Parameter: Cylindervariation2_StdDev_mu
                              * Referenced by: '<S208>/Cylinder variation2'
                              */
  real_T Cylindervariation2_Seed_i;    /* Expression: 7
                                        * Referenced by: '<S208>/Cylinder variation2'
                                        */
  real_T Switch1_Threshold_ij;         /* Expression: 6
                                        * Referenced by: '<S199>/Switch1'
                                        */
  real_T Switch15_Threshold_lr;        /* Expression: 0
                                        * Referenced by: '<S208>/Switch15'
                                        */
  real_T Cylindervariation2_Mean_cv;   /* Expression: 0
                                        * Referenced by: '<S209>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_c;
                              /* Computed Parameter: Cylindervariation2_StdDev_c
                               * Referenced by: '<S209>/Cylinder variation2'
                               */
  real_T Cylindervariation2_Seed_pv;   /* Expression: 8
                                        * Referenced by: '<S209>/Cylinder variation2'
                                        */
  real_T Switch2_Threshold_d;          /* Expression: 7
                                        * Referenced by: '<S199>/Switch2'
                                        */
  real_T Switch15_Threshold_n;         /* Expression: 0
                                        * Referenced by: '<S209>/Switch15'
                                        */
  real_T Cylindervariation2_Mean_gq;   /* Expression: 0
                                        * Referenced by: '<S210>/Cylinder variation2'
                                        */
  real_T Cylindervariation2_StdDev_ac;
                             /* Computed Parameter: Cylindervariation2_StdDev_ac
                              * Referenced by: '<S210>/Cylinder variation2'
                              */
  real_T Cylindervariation2_Seed_d;    /* Expression: 9
                                        * Referenced by: '<S210>/Cylinder variation2'
                                        */
  real_T Switch3_Threshold_d;          /* Expression: 8
                                        * Referenced by: '<S199>/Switch3'
                                        */
  real_T Switch15_Threshold_o;         /* Expression: 0
                                        * Referenced by: '<S210>/Switch15'
                                        */
  real_T Cylindervariation_Mean_iq;    /* Expression: 1
                                        * Referenced by: '<S211>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_g;
                               /* Computed Parameter: Cylindervariation_StdDev_g
                                * Referenced by: '<S211>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_k;     /* Expression: 1
                                        * Referenced by: '<S211>/Cylinder variation'
                                        */
  real_T uDLookupTable_tableData_c[4]; /* Expression: [-20 -10 -3 -3]
                                        * Referenced by: '<S222>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data_h[4];  /* Expression: [-40 -20 -10 0 ]
                                        * Referenced by: '<S222>/1-D Lookup Table'
                                        */
  real_T Cylindervariation_Mean_k;     /* Expression: 1
                                        * Referenced by: '<S212>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_d;
                               /* Computed Parameter: Cylindervariation_StdDev_d
                                * Referenced by: '<S212>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_c;     /* Expression: 10
                                        * Referenced by: '<S212>/Cylinder variation'
                                        */
  real_T Switch15_Threshold_ll;        /* Expression: 0
                                        * Referenced by: '<S212>/Switch15'
                                        */
  real_T Cylindervariation_Mean_gh;    /* Expression: 1
                                        * Referenced by: '<S213>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_m;
                               /* Computed Parameter: Cylindervariation_StdDev_m
                                * Referenced by: '<S213>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_d;     /* Expression: 2
                                        * Referenced by: '<S213>/Cylinder variation'
                                        */
  real_T Cylindervariation_Mean_ds;    /* Expression: 1
                                        * Referenced by: '<S214>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_j;
                               /* Computed Parameter: Cylindervariation_StdDev_j
                                * Referenced by: '<S214>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_f;     /* Expression: 3
                                        * Referenced by: '<S214>/Cylinder variation'
                                        */
  real_T Cylindervariation_Mean_ih;    /* Expression: 1
                                        * Referenced by: '<S215>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_jx;
                              /* Computed Parameter: Cylindervariation_StdDev_jx
                               * Referenced by: '<S215>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_jd;    /* Expression: 4
                                        * Referenced by: '<S215>/Cylinder variation'
                                        */
  real_T Cylindervariation_Mean_l;     /* Expression: 1
                                        * Referenced by: '<S216>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_kw;
                              /* Computed Parameter: Cylindervariation_StdDev_kw
                               * Referenced by: '<S216>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_m;     /* Expression: 5
                                        * Referenced by: '<S216>/Cylinder variation'
                                        */
  real_T Cylindervariation_Mean_km;    /* Expression: 1
                                        * Referenced by: '<S217>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_o;
                               /* Computed Parameter: Cylindervariation_StdDev_o
                                * Referenced by: '<S217>/Cylinder variation'
                                */
  real_T Cylindervariation_Seed_a;     /* Expression: 6
                                        * Referenced by: '<S217>/Cylinder variation'
                                        */
  real_T Switch15_Threshold_j;         /* Expression: 0
                                        * Referenced by: '<S217>/Switch15'
                                        */
  real_T Cylindervariation_Mean_iz;    /* Expression: 1
                                        * Referenced by: '<S218>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_op;
                              /* Computed Parameter: Cylindervariation_StdDev_op
                               * Referenced by: '<S218>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_g;     /* Expression: 7
                                        * Referenced by: '<S218>/Cylinder variation'
                                        */
  real_T Switch15_Threshold_h;         /* Expression: 0
                                        * Referenced by: '<S218>/Switch15'
                                        */
  real_T Cylindervariation_Mean_b;     /* Expression: 1
                                        * Referenced by: '<S219>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_cl;
                              /* Computed Parameter: Cylindervariation_StdDev_cl
                               * Referenced by: '<S219>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_ie;    /* Expression: 8
                                        * Referenced by: '<S219>/Cylinder variation'
                                        */
  real_T Switch15_Threshold_a4;        /* Expression: 0
                                        * Referenced by: '<S219>/Switch15'
                                        */
  real_T Cylindervariation_Mean_du;    /* Expression: 1
                                        * Referenced by: '<S220>/Cylinder variation'
                                        */
  real_T Cylindervariation_StdDev_dw;
                              /* Computed Parameter: Cylindervariation_StdDev_dw
                               * Referenced by: '<S220>/Cylinder variation'
                               */
  real_T Cylindervariation_Seed_ko;    /* Expression: 9
                                        * Referenced by: '<S220>/Cylinder variation'
                                        */
  real_T Switch15_Threshold_e;         /* Expression: 0
                                        * Referenced by: '<S220>/Switch15'
                                        */
  real_T uDLookupTable_tableData_cp[6];/* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data_f[6];  /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table'
                                        */
  real_T uDLookupTable1_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table1'
                                        */
  real_T uDLookupTable1_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table1'
                                        */
  real_T uDLookupTable2_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table2'
                                        */
  real_T uDLookupTable2_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table2'
                                        */
  real_T uDLookupTable3_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table3'
                                        */
  real_T uDLookupTable3_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table3'
                                        */
  real_T uDLookupTable4_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table4'
                                        */
  real_T uDLookupTable4_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table4'
                                        */
  real_T uDLookupTable5_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table5'
                                        */
  real_T uDLookupTable5_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table5'
                                        */
  real_T uDLookupTable6_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table6'
                                        */
  real_T uDLookupTable6_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table6'
                                        */
  real_T uDLookupTable7_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table7'
                                        */
  real_T uDLookupTable7_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table7'
                                        */
  real_T uDLookupTable8_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table8'
                                        */
  real_T uDLookupTable8_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table8'
                                        */
  real_T uDLookupTable9_tableData[6];  /* Expression: [0
                                          32
                                          32.25
                                          32.5
                                          32.7
                                          32.7]
                                        * Referenced by: '<S193>/1-D Lookup Table9'
                                        */
  real_T uDLookupTable9_bp01Data[6];   /* Expression: [0
                                          10
                                          20
                                          30
                                          40
                                          50]
                                        * Referenced by: '<S193>/1-D Lookup Table9'
                                        */
  real_T Constant_Value_mo;            /* Expression: 3
                                        * Referenced by: '<S198>/Constant'
                                        */
  real_T Gain_Gain_l;                  /* Expression: 0.0166
                                        * Referenced by: '<S198>/Gain'
                                        */
  real_T Constant1_Value_c;            /* Expression: 2
                                        * Referenced by: '<S198>/Constant1'
                                        */
  real_T Gain1_Gain_j;                 /* Expression: -0.6452
                                        * Referenced by: '<S198>/Gain1'
                                        */
  real_T Gain2_Gain_b;                 /* Expression: 11.47
                                        * Referenced by: '<S198>/Gain2'
                                        */
  real_T Switch_Threshold_e;           /* Expression: 0
                                        * Referenced by: '<S168>/Switch'
                                        */
  real_T Switch_Threshold_hz;          /* Expression: 0
                                        * Referenced by: '<S166>/Switch'
                                        */
  real_T Switch2_Threshold_m;          /* Expression: 0
                                        * Referenced by: '<S166>/Switch2'
                                        */
  real_T Constant6_Value_m;            /* Expression: 1
                                        * Referenced by: '<S189>/Constant6'
                                        */
  real_T Constant7_Value_h;            /* Expression: 0
                                        * Referenced by: '<S189>/Constant7'
                                        */
  real_T DiscreteTimeIntegrator_gainval_n;
                         /* Computed Parameter: DiscreteTimeIntegrator_gainval_n
                          * Referenced by: '<S251>/Discrete-Time Integrator'
                          */
  real_T DiscreteTimeIntegrator_IC_p;  /* Expression: 0
                                        * Referenced by: '<S251>/Discrete-Time Integrator'
                                        */
  real_T DiscreteTimeIntegrator_UpperSat_j;/* Expression: 1000
                                            * Referenced by: '<S251>/Discrete-Time Integrator'
                                            */
  real_T DiscreteTimeIntegrator_LowerSat_b;/* Expression: 0
                                            * Referenced by: '<S251>/Discrete-Time Integrator'
                                            */
  real_T Constant3_Value_b;            /* Expression: 0
                                        * Referenced by: '<S251>/Constant3'
                                        */
  real_T Switch1_Threshold_j;          /* Expression: 0
                                        * Referenced by: '<S251>/Switch1'
                                        */
  real_T Constant3_Value_k;            /* Expression: 10
                                        * Referenced by: '<S189>/Constant3'
                                        */
  real_T Constant4_Value_hs;           /* Expression: 8
                                        * Referenced by: '<S189>/Constant4'
                                        */
  real_T Constant5_Value_b;            /* Expression: 10
                                        * Referenced by: '<S189>/Constant5'
                                        */
  real_T Switch4_Threshold_jp;         /* Expression: 0
                                        * Referenced by: '<S189>/Switch4'
                                        */
  real_T DiscreteTimeIntegrator_gainval_n4;
                        /* Computed Parameter: DiscreteTimeIntegrator_gainval_n4
                         * Referenced by: '<S250>/Discrete-Time Integrator'
                         */
  real_T DiscreteTimeIntegrator_IC_a;  /* Expression: 0
                                        * Referenced by: '<S250>/Discrete-Time Integrator'
                                        */
  real_T DiscreteTimeIntegrator_UpperSat_o;/* Expression: 1300
                                            * Referenced by: '<S250>/Discrete-Time Integrator'
                                            */
  real_T DiscreteTimeIntegrator_LowerSat_d;/* Expression: 0
                                            * Referenced by: '<S250>/Discrete-Time Integrator'
                                            */
  real_T Constant3_Value_oe;           /* Expression: 0
                                        * Referenced by: '<S250>/Constant3'
                                        */
  real_T Switch1_Threshold_pw;         /* Expression: 0
                                        * Referenced by: '<S250>/Switch1'
                                        */
  real_T Constant1_Value_bt;           /* Expression: 0
                                        * Referenced by: '<S189>/Constant1'
                                        */
  real_T Constant2_Value_ey;           /* Expression: 0
                                        * Referenced by: '<S189>/Constant2'
                                        */
  real_T DiscreteTimeIntegrator1_gainval_m;
                        /* Computed Parameter: DiscreteTimeIntegrator1_gainval_m
                         * Referenced by: '<S189>/Discrete-Time Integrator1'
                         */
  real_T DiscreteTimeIntegrator1_IC_l; /* Expression: 0
                                        * Referenced by: '<S189>/Discrete-Time Integrator1'
                                        */
  real_T DiscreteTimeIntegrator1_UpperSat_g;/* Expression: 1500
                                             * Referenced by: '<S189>/Discrete-Time Integrator1'
                                             */
  real_T DiscreteTimeIntegrator1_LowerSat_c;/* Expression: 0
                                             * Referenced by: '<S189>/Discrete-Time Integrator1'
                                             */
  real_T Switch3_Threshold_a;          /* Expression: 0
                                        * Referenced by: '<S250>/Switch3'
                                        */
  real_T Constant2_Value_o;            /* Expression: 400
                                        * Referenced by: '<S251>/Constant2'
                                        */
  real_T Switch3_Threshold_e;          /* Expression: 0
                                        * Referenced by: '<S251>/Switch3'
                                        */
  real_T Switch3_Threshold_o;          /* Expression: 100
                                        * Referenced by: '<S189>/Switch3'
                                        */
  real_T Constant3_Value_c;            /* Expression: 0
                                        * Referenced by: '<S256>/Constant3'
                                        */
  real_T Switch2_Threshold_h;          /* Expression: 0
                                        * Referenced by: '<S256>/Switch2'
                                        */
  real_T Gain_Gain_o;                  /* Expression: 1.5
                                        * Referenced by: '<S256>/Gain'
                                        */
  real_T Constant2_Value_d2;           /* Expression: 0
                                        * Referenced by: '<S256>/Constant2'
                                        */
  real_T Constant_Value_m3;            /* Expression: 100
                                        * Referenced by: '<S256>/Constant'
                                        */
  real_T Constant1_Value_k0;           /* Expression: 0
                                        * Referenced by: '<S256>/Constant1'
                                        */
  real_T Switch4_Threshold_d;          /* Expression: 0
                                        * Referenced by: '<S256>/Switch4'
                                        */
  real_T Constant_Value_mx;            /* Expression: 25
                                        * Referenced by: '<S257>/Constant'
                                        */
  real_T Constant1_Value_ks;           /* Expression: 25
                                        * Referenced by: '<S257>/Constant1'
                                        */
  real_T Constant2_Value_di;           /* Expression: 25
                                        * Referenced by: '<S257>/Constant2'
                                        */
  real_T Constant1_Value_cs;           /* Expression: 1
                                        * Referenced by: '<S259>/Constant1'
                                        */
  real_T Constant10_Value_e;           /* Expression: 0
                                        * Referenced by: '<S259>/Constant10'
                                        */
  real_T Constant2_Value_b;            /* Expression: 0
                                        * Referenced by: '<S259>/Constant2'
                                        */
  real_T Constant3_Value_ck;           /* Expression: 1
                                        * Referenced by: '<S259>/Constant3'
                                        */
  real_T Constant4_Value_b;            /* Expression: 0
                                        * Referenced by: '<S259>/Constant4'
                                        */
  real_T Constant5_Value_g;            /* Expression: 1
                                        * Referenced by: '<S259>/Constant5'
                                        */
  real_T Constant6_Value_p;            /* Expression: 0
                                        * Referenced by: '<S259>/Constant6'
                                        */
  real_T Constant7_Value_d;            /* Expression: 1
                                        * Referenced by: '<S259>/Constant7'
                                        */
  real_T Constant8_Value_j;            /* Expression: 0
                                        * Referenced by: '<S259>/Constant8'
                                        */
  real_T Constant9_Value_cr;           /* Expression: 1
                                        * Referenced by: '<S259>/Constant9'
                                        */
  real_T IMEPtotempdegC_tableData[2];  /* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S263>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data[2];   /* Expression: [1 25.52]
                                        * Referenced by: '<S263>/IMEP to temp [degC]'
                                        */
  real_T Switch4_Threshold_g;          /* Expression: 9
                                        * Referenced by: '<S259>/Switch4'
                                        */
  real_T IMEPtotempdegC_tableData_p[2];/* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S265>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data_e[2]; /* Expression: [1 25.52]
                                        * Referenced by: '<S265>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_tableData_g[2];/* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S266>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data_h[2]; /* Expression: [1 25.52]
                                        * Referenced by: '<S266>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_tableData_h[2];/* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S267>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data_c[2]; /* Expression: [1 25.52]
                                        * Referenced by: '<S267>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_tableData_c[2];/* Expression: [300 476.9
                                          ]
                                        * Referenced by: '<S268>/IMEP to temp [degC]'
                                        */
  real_T IMEPtotempdegC_bp01Data_o[2]; /* Expression: [1 25.52]
                                        * Referenced by: '<S268>/IMEP to temp [degC]'
                                        */
  real_T Switch_Threshold_c0;          /* Expression: 5
                                        * Referenced by: '<S259>/Switch'
                                        */
  real_T Switch1_Threshold_k;          /* Expression: 6
                                        * Referenced by: '<S259>/Switch1'
                                        */
  real_T Switch2_Threshold_oh;         /* Expression: 7
                                        * Referenced by: '<S259>/Switch2'
                                        */
  real_T Switch3_Threshold_oi;         /* Expression: 8
                                        * Referenced by: '<S259>/Switch3'
                                        */
  real_T TCTuningvalue3_tableData[3];  /* Expression: [0.9 1.2 1.7]
                                        * Referenced by: '<S257>/TC Tuning value3'
                                        */
  real_T TCTuningvalue3_bp01Data[3];   /* Expression: [0 50 100]
                                        * Referenced by: '<S257>/TC Tuning value3'
                                        */
  real_T TCSpeedInenginestop_Threshold;/* Expression: 0
                                        * Referenced by: '<S279>/TC Speed In engine stop'
                                        */
  real_T TCTuningvalue_tableData[3];   /* Expression: [0.03 0.02 0.02]
                                        * Referenced by: '<S260>/TC Tuning value'
                                        */
  real_T TCTuningvalue_bp01Data[3];    /* Expression: [10 20 50]
                                        * Referenced by: '<S260>/TC Tuning value'
                                        */
  real_T Constant_Value_n0;            /* Expression: 100
                                        * Referenced by: '<S260>/Constant'
                                        */
  real_T Switch5_Threshold_k;          /* Expression: 100
                                        * Referenced by: '<S260>/Switch5'
                                        */
  real_T Gain1_Gain_n;                 /* Expression: 1/1.5
                                        * Referenced by: '<S273>/Gain1'
                                        */
  real_T TCTuningvalue_tableData_a[3]; /* Expression: [0.03 0.02 0.015]
                                        * Referenced by: '<S261>/TC Tuning value'
                                        */
  real_T TCTuningvalue_bp01Data_f[3];  /* Expression: [10 20 50]
                                        * Referenced by: '<S261>/TC Tuning value'
                                        */
  real_T Constant_Value_ia;            /* Expression: 100
                                        * Referenced by: '<S261>/Constant'
                                        */
  real_T Switch5_Threshold_e;          /* Expression: 100
                                        * Referenced by: '<S261>/Switch5'
                                        */
  real_T Gain1_Gain_f3;                /* Expression: 1/1.5
                                        * Referenced by: '<S275>/Gain1'
                                        */
  real_T TCTuningvalue_tableData_l[3]; /* Expression: [1/20 1/40 1/100]
                                        * Referenced by: '<S262>/TC Tuning value'
                                        */
  real_T TCTuningvalue_bp01Data_l[3];  /* Expression: [10 20 50]
                                        * Referenced by: '<S262>/TC Tuning value'
                                        */
  real_T Constant1_Value_d1;           /* Expression: 30
                                        * Referenced by: '<S262>/Constant1'
                                        */
  real_T Constant_Value_po;            /* Expression: 100
                                        * Referenced by: '<S262>/Constant'
                                        */
  real_T Switch5_Threshold_n;          /* Expression: 100
                                        * Referenced by: '<S262>/Switch5'
                                        */
  real_T Gain2_Gain_p;                 /* Expression: 1/1.5
                                        * Referenced by: '<S277>/Gain2'
                                        */
  real_T Switch1_Threshold_nr;         /* Expression: 0
                                        * Referenced by: '<S257>/Switch1'
                                        */
  real_T Switch2_Threshold_a;          /* Expression: 0
                                        * Referenced by: '<S257>/Switch2'
                                        */
  real_T Switch5_Threshold_m;          /* Expression: 0
                                        * Referenced by: '<S257>/Switch5'
                                        */
  real_T Gain_Gain_hv;                 /* Expression: 0.01
                                        * Referenced by: '<S279>/Gain'
                                        */
  real_T Constant_Value_cb;            /* Expression: 1
                                        * Referenced by: '<S279>/Constant'
                                        */
  real_T Constant2_Value_cr;           /* Expression: 5
                                        * Referenced by: '<S279>/Constant2'
                                        */
  real_T Switch2_Threshold_c;          /* Expression: 0
                                        * Referenced by: '<S279>/Switch2'
                                        */
  real_T Cylindercorrection_Gain;      /* Expression: 0.2
                                        * Referenced by: '<S279>/Cylinder correction'
                                        */
  real_T TransportDelay_Delay;         /* Expression: 10
                                        * Referenced by: '<S279>/Transport Delay'
                                        */
  real_T TransportDelay_InitOutput;    /* Expression: 0
                                        * Referenced by: '<S279>/Transport Delay'
                                        */
  real_T Constant1_Value_dp;           /* Expression: 0
                                        * Referenced by: '<S252>/Constant1'
                                        */
  real_T Constant_Value_e5;            /* Expression: 0
                                        * Referenced by: '<S252>/Constant'
                                        */
  real_T UnitDelay1_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S252>/Unit Delay1'
                                        */
  real_T Constant2_Value_lj;           /* Expression: 0
                                        * Referenced by: '<S252>/Constant2'
                                        */
  real_T UnitDelay2_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S252>/Unit Delay2'
                                        */
  real_T UnitDelay3_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S252>/Unit Delay3'
                                        */
  real_T Constant3_Value_al;           /* Expression: 0
                                        * Referenced by: '<S252>/Constant3'
                                        */
  real_T Constant4_Value_mb;           /* Expression: 0
                                        * Referenced by: '<S252>/Constant4'
                                        */
  real_T Constant5_Value_f;            /* Expression: 0
                                        * Referenced by: '<S252>/Constant5'
                                        */
  real_T UnitDelay_InitialCondition;   /* Expression: 0
                                        * Referenced by: '<S252>/Unit Delay'
                                        */
  real_T Gain1_Gain_lw;                /* Expression: 1/15
                                        * Referenced by: '<S252>/Gain1'
                                        */
  real_T Gain2_Gain_bf;                /* Expression: 1/15
                                        * Referenced by: '<S252>/Gain2'
                                        */
  real_T Gain3_Gain;                   /* Expression: 1/15
                                        * Referenced by: '<S252>/Gain3'
                                        */
  real_T Gain_Gain_fw;                 /* Expression: 0.01
                                        * Referenced by: '<S170>/Gain'
                                        */
  real_T Switch1_Threshold_d;          /* Expression: 0
                                        * Referenced by: '<S170>/Switch1'
                                        */
  real_T Switch_Threshold_h1;          /* Expression: 0
                                        * Referenced by: '<S170>/Switch'
                                        */
  real_T Constant_Value_ff;            /* Expression: 0
                                        * Referenced by: '<S154>/Constant'
                                        */
  real_T Constant_Value_a0;            /* Expression: 0
                                        * Referenced by: '<S155>/Constant'
                                        */
  real_T Constant2_Value_p;            /* Expression: 1
                                        * Referenced by: '<S2>/Constant2'
                                        */
  real_T u5DF_Value;                   /* Expression: 16
                                        * Referenced by: '<S2>/35DF'
                                        */
  real_T u2CDF_Value;                  /* Expression: 8
                                        * Referenced by: '<S2>/22CDF'
                                        */
  real_T _Value;                       /* Expression: 0
                                        * Referenced by: '<S2>/  '
                                        */
  real_T Constant7_Value_e;            /* Expression: 0
                                        * Referenced by: '<S5>/Constant7'
                                        */
  real_T Constant6_Value_e;            /* Expression: -10000
                                        * Referenced by: '<S6>/Constant6'
                                        */
  real_T u_Gain_b;                     /* Expression: -1
                                        * Referenced by: '<S6>/%2'
                                        */
  real_T u_Gain_p;                     /* Expression: -1
                                        * Referenced by: '<S6>/%3'
                                        */
  real_T u_Gain_e;                     /* Expression: -1
                                        * Referenced by: '<S6>/%4'
                                        */
  real_T Constant12_Value_k;           /* Expression: 60
                                        * Referenced by: '<S344>/Constant12'
                                        */
  real_T Constant7_Value_l;            /* Expression: 0
                                        * Referenced by: '<S344>/Constant7'
                                        */
  real_T offset1_Value_c;              /* Expression: 0
                                        * Referenced by: '<S6>/offset1'
                                        */
  real_T offset2_Value;                /* Expression: 0
                                        * Referenced by: '<S6>/offset2'
                                        */
  real_T Switch14_Threshold;           /* Expression: 0
                                        * Referenced by: '<S345>/Switch14'
                                        */
  real_T Switch14_Threshold_g;         /* Expression: 0
                                        * Referenced by: '<S347>/Switch14'
                                        */
  real_T Switch14_Threshold_e;         /* Expression: 0
                                        * Referenced by: '<S348>/Switch14'
                                        */
  real_T Switch14_Threshold_l;         /* Expression: 0
                                        * Referenced by: '<S349>/Switch14'
                                        */
  real_T Constant11_Value_a;           /* Expression: 0
                                        * Referenced by: '<S6>/Constant11'
                                        */
  real_T Constant12_Value_d;           /* Expression: 0
                                        * Referenced by: '<S6>/Constant12'
                                        */
  real_T Constant1_Value_o;            /* Expression: 0
                                        * Referenced by: '<S6>/Constant1'
                                        */
  real_T Constant17_Value[10];         /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S6>/Constant17'
                                        */
  real_T Constant25_Value;             /* Expression: 0
                                        * Referenced by: '<S6>/Constant25'
                                        */
  real_T Constant18_Value[10];         /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S6>/Constant18'
                                        */
  real_T Constant10_Value_d;           /* Expression: 0
                                        * Referenced by: '<S6>/Constant10'
                                        */
  real_T Constant21_Value;             /* Expression: 0.001
                                        * Referenced by: '<S6>/Constant21'
                                        */
  real_T Constant22_Value;             /* Expression: 0
                                        * Referenced by: '<S6>/Constant22'
                                        */
  real_T Constant5_Value_gh;           /* Expression: 0
                                        * Referenced by: '<S6>/Constant5'
                                        */
  real_T Switch14_Threshold_p;         /* Expression: 0
                                        * Referenced by: '<S346>/Switch14'
                                        */
  real_T Constant9_Value_ck;           /* Expression: 0
                                        * Referenced by: '<S6>/Constant9'
                                        */
  real_T Switch14_Threshold_m;         /* Expression: 0
                                        * Referenced by: '<S372>/Switch14'
                                        */
  real_T Switch14_Threshold_c;         /* Expression: 0
                                        * Referenced by: '<S373>/Switch14'
                                        */
  real_T Constant_Value_pk;            /* Expression: 1
                                        * Referenced by: '<S417>/Constant'
                                        */
  real_T Constant1_Value_bh;           /* Expression: 0
                                        * Referenced by: '<S417>/Constant1'
                                        */
  real_T Constant_Value_bw;            /* Expression: 1
                                        * Referenced by: '<S418>/Constant'
                                        */
  real_T Constant1_Value_i;            /* Expression: 0
                                        * Referenced by: '<S418>/Constant1'
                                        */
  real_T x_ref_imsi_Value_f[10];       /* Expression: [1:1:10]
                                        * Referenced by: '<S413>/x_ref_imsi'
                                        */
  real_T y_inx_num_Value[10];          /* Expression: [1:1:10]
                                        * Referenced by: '<S413>/y_inx_num'
                                        */
  real_T Switch2_Threshold_k;          /* Expression: 0
                                        * Referenced by: '<S413>/Switch2'
                                        */
  real_T Constant_Value_kx;            /* Expression: 0
                                        * Referenced by: '<S61>/Constant'
                                        */
  real_T Constant_Value_nw;            /* Expression: 0
                                        * Referenced by: '<S329>/Constant'
                                        */
  real_T Constant14_Value;             /* Expression: 10000
                                        * Referenced by: '<S115>/Constant14'
                                        */
  real_T sampletime_WtEt_n;            /* Computed Parameter: sampletime_WtEt_n
                                        * Referenced by: '<S117>/sample time'
                                        */
  real_T Constant2_Value_f;            /* Expression: -32768
                                        * Referenced by: '<S146>/Constant2'
                                        */
  real_T Constant_Value_ov;            /* Expression: 0
                                        * Referenced by: '<S146>/Constant'
                                        */
  real_T Switch1_Threshold_e;          /* Expression: 0
                                        * Referenced by: '<S146>/Switch1'
                                        */
  real_T Constant5_Value_c;            /* Expression: 150
                                        * Referenced by: '<S146>/Constant5'
                                        */
  real_T Switch6_Threshold;            /* Expression: 0
                                        * Referenced by: '<S146>/Switch6'
                                        */
  real_T DiscreteTimeIntegrator_gainval_b;
                         /* Computed Parameter: DiscreteTimeIntegrator_gainval_b
                          * Referenced by: '<S11>/Discrete-Time Integrator'
                          */
  real_T DiscreteTimeIntegrator_IC_g;  /* Expression: 0
                                        * Referenced by: '<S11>/Discrete-Time Integrator'
                                        */
  real_T DelayInput2_InitialCondition_n5;/* Expression: 0
                                          * Referenced by: '<S117>/Delay Input2'
                                          */
  real_T Constant1_Value_nj;           /* Expression: 10000
                                        * Referenced by: '<S115>/Constant1'
                                        */
  real_T UnitDelay1_InitialCondition_h;/* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay1'
                                        */
  real_T UnitDelay3_InitialCondition_j;/* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay3'
                                        */
  real_T Gain5_Gain;                   /* Expression: -1
                                        * Referenced by: '<S7>/Gain5'
                                        */
  real_T UnitDelay4_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay4'
                                        */
  real_T RateTransition1_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S31>/Rate Transition1'
                                           */
  real_T UnitDelay1_InitialCondition_p;/* Expression: 0
                                        * Referenced by: '<S31>/Unit Delay1'
                                        */
  real_T Constant2_Value_bp;           /* Expression: 10000
                                        * Referenced by: '<S6>/Constant2'
                                        */
  real_T sampletime_WtEt_o;            /* Computed Parameter: sampletime_WtEt_o
                                        * Referenced by: '<S339>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_d;/* Expression: 0
                                         * Referenced by: '<S339>/Delay Input2'
                                         */
  real_T RateTransition3_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S6>/Rate Transition3'
                                           */
  real_T Constant4_Value_g;            /* Expression: 10000
                                        * Referenced by: '<S6>/Constant4'
                                        */
  real_T sampletime_WtEt_e;            /* Computed Parameter: sampletime_WtEt_e
                                        * Referenced by: '<S338>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_b;/* Expression: 0
                                         * Referenced by: '<S338>/Delay Input2'
                                         */
  real_T RateTransition20_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S6>/Rate Transition20'
                                            */
  real_T sampletime_WtEt_j;            /* Computed Parameter: sampletime_WtEt_j
                                        * Referenced by: '<S324>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_k;/* Expression: 0
                                         * Referenced by: '<S324>/Delay Input2'
                                         */
  real_T sampletime_WtEt_ju;           /* Computed Parameter: sampletime_WtEt_ju
                                        * Referenced by: '<S342>/sample time'
                                        */
  real_T Constant2_Value_cj;           /* Expression: 0
                                        * Referenced by: '<S9>/Constant2'
                                        */
  real_T Constant4_Value_by;           /* Expression: 1
                                        * Referenced by: '<S9>/Constant4'
                                        */
  real_T Switch15_Threshold_ji;        /* Expression: 0
                                        * Referenced by: '<S9>/Switch15'
                                        */
  real_T UnitDelay2_InitialCondition_b;/* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay2'
                                        */
  real_T Constant_Value_c4;            /* Expression: 0
                                        * Referenced by: '<S20>/Constant'
                                        */
  real_T Constant6_Value_d;            /* Expression: 0
                                        * Referenced by: '<S22>/Constant6'
                                        */
  real_T RateTransition21_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S9>/Rate Transition21'
                                            */
  real_T Constant7_Value_p;            /* Expression: 0
                                        * Referenced by: '<S19>/Constant7'
                                        */
  real_T RateTransition1_InitialCondition_h;/* Expression: 0
                                             * Referenced by: '<S9>/Rate Transition1'
                                             */
  real_T Constant1_Value_ms;           /* Expression: 0
                                        * Referenced by: '<S14>/Constant1'
                                        */
  real_T Constant4_Value_l;            /* Expression: 0
                                        * Referenced by: '<S21>/Constant4'
                                        */
  real_T Constant12_Value_ke;          /* Expression: 0
                                        * Referenced by: '<S4>/Constant12'
                                        */
  real_T UnitDelay_InitialCondition_i; /* Expression: 0
                                        * Referenced by: '<S9>/Unit Delay'
                                        */
  real_T CORR_ENG_Gain;                /* Expression: -1
                                        * Referenced by: '<S9>/CORR_ENG'
                                        */
  real_T Constant3_Value_e;            /* Expression: 120
                                        * Referenced by: '<S9>/Constant3'
                                        */
  real_T UnitDelay3_InitialCondition_o;/* Expression: 0
                                        * Referenced by: '<S9>/Unit Delay3'
                                        */
  real_T CORR_ENG1_Gain;               /* Expression: -1
                                        * Referenced by: '<S9>/CORR_ENG1'
                                        */
  real_T Constant5_Value_a;            /* Expression: 120
                                        * Referenced by: '<S9>/Constant5'
                                        */
  real_T Constant8_Value_dk;           /* Expression: 0
                                        * Referenced by: '<S15>/Constant8'
                                        */
  real_T RateTransition3_InitialCondition_h;/* Expression: 0
                                             * Referenced by: '<S9>/Rate Transition3'
                                             */
  real_T Constant8_Value_jz;           /* Expression: 0
                                        * Referenced by: '<S17>/Constant8'
                                        */
  real_T RateTransition9_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S9>/Rate Transition9'
                                           */
  real_T Constant4_Value_nu;           /* Expression: 0
                                        * Referenced by: '<S4>/Constant4'
                                        */
  real_T Constant7_Value_g;            /* Expression: 0
                                        * Referenced by: '<S9>/Constant7'
                                        */
  real_T UnitDelay1_InitialCondition_n;/* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay1'
                                        */
  real_T UnitDelay4_InitialCondition_i;/* Expression: 0
                                        * Referenced by: '<S9>/Unit Delay4'
                                        */
  real_T CORR_ENG2_Gain;               /* Expression: -1
                                        * Referenced by: '<S9>/CORR_ENG2'
                                        */
  real_T Constant6_Value_k0;           /* Expression: 120
                                        * Referenced by: '<S9>/Constant6'
                                        */
  real_T Constant9_Value_ca;           /* Expression: 0
                                        * Referenced by: '<S9>/Constant9'
                                        */
  real_T UnitDelay3_InitialCondition_a;/* Expression: 0
                                        * Referenced by: '<S1>/Unit Delay3'
                                        */
  real_T UnitDelay5_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S9>/Unit Delay5'
                                        */
  real_T CORR_ENG3_Gain;               /* Expression: -1
                                        * Referenced by: '<S9>/CORR_ENG3'
                                        */
  real_T Constant8_Value_i;            /* Expression: 120
                                        * Referenced by: '<S9>/Constant8'
                                        */
  real_T DelayInput2_InitialCondition_l;/* Expression: 0
                                         * Referenced by: '<S342>/Delay Input2'
                                         */
  real_T sampletime_WtEt_i;            /* Computed Parameter: sampletime_WtEt_i
                                        * Referenced by: '<S340>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_m;/* Expression: 0
                                         * Referenced by: '<S340>/Delay Input2'
                                         */
  real_T UnitDelay2_InitialCondition_a;/* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay2'
                                        */
  real_T UnitDelay7_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay7'
                                        */
  real_T Gain2_Gain_a;                 /* Expression: -1
                                        * Referenced by: '<S7>/Gain2'
                                        */
  real_T UnitDelay5_InitialCondition_c;/* Expression: 0
                                        * Referenced by: '<S7>/Unit Delay5'
                                        */
  real_T Constant1_Value_jc;           /* Expression: 100
                                        * Referenced by: '<S85>/Constant1'
                                        */
  real_T y_inx_num_Value_b[10];        /* Expression: [1:1:10]
                                        * Referenced by: '<S85>/y_inx_num'
                                        */
  real_T Constant_Value_hx;            /* Expression: 0
                                        * Referenced by: '<S85>/Constant'
                                        */
  real_T Constant4_Value_jq;           /* Expression: 100
                                        * Referenced by: '<S104>/Constant4'
                                        */
  real_T Gain3_Gain_i;                 /* Expression: 1/(2*10)
                                        * Referenced by: '<S104>/Gain3'
                                        */
  real_T Gain4_Gain;                   /* Expression: 1/60
                                        * Referenced by: '<S104>/Gain4'
                                        */
  real_T Constant9_Value_am;           /* Expression: 1
                                        * Referenced by: '<S106>/Constant9'
                                        */
  real_T Constant10_Value_a;           /* Expression: 0
                                        * Referenced by: '<S106>/Constant10'
                                        */
  real_T Boremm_Value_h;               /* Expression: 350
                                        * Referenced by: '<S107>/Bore [mm]'
                                        */
  real_T Boremm_Value_h4;              /* Expression: 220
                                        * Referenced by: '<S107>/Bore [mm] '
                                        */
  real_T Switch_Threshold_ov;          /* Expression: 0
                                        * Referenced by: '<S107>/Switch'
                                        */
  real_T Strokemm_Value_e;             /* Expression: 400
                                        * Referenced by: '<S107>/Stroke [mm]'
                                        */
  real_T Strokemm_Value_f;             /* Expression: 330
                                        * Referenced by: '<S107>/Stroke [mm] '
                                        */
  real_T Switch1_Threshold_fc;         /* Expression: 0
                                        * Referenced by: '<S107>/Switch1'
                                        */
  real_T Constant2_Value_ob;           /* Expression: 0
                                        * Referenced by: '<S104>/Constant2'
                                        */
  real_T Switch2_Threshold_er;         /* Expression: 0
                                        * Referenced by: '<S104>/Switch2'
                                        */
  real_T Gain5_Gain_h;                 /* Expression: 100
                                        * Referenced by: '<S104>/Gain5'
                                        */
  real_T Constant3_Value_bs;           /* Expression: 0
                                        * Referenced by: '<S104>/Constant3'
                                        */
  real_T Constant1_Value_bc;           /* Expression: 100
                                        * Referenced by: '<S413>/Constant1'
                                        */
  real_T Constant_Value_d4;            /* Expression: 0
                                        * Referenced by: '<S413>/Constant'
                                        */
  real_T Constant2_Value_k;            /* Expression: 1
                                        * Referenced by: '<S30>/Constant2'
                                        */
  real_T Constant3_Value_ab;           /* Expression: 200
                                        * Referenced by: '<S30>/Constant3'
                                        */
  real_T Constant_Value_py;            /* Expression: 1
                                        * Referenced by: '<S30>/Constant'
                                        */
  real_T Constant1_Value_aw;           /* Expression: 200
                                        * Referenced by: '<S30>/Constant1'
                                        */
  real_T UnitDelay5_InitialCondition_j;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay5'
                                        */
  real_T Constant6_Value_o;            /* Expression: 100
                                        * Referenced by: '<S70>/Constant6'
                                        */
  real_T Constant8_Value_h;            /* Expression: 0
                                        * Referenced by: '<S70>/Constant8'
                                        */
  real_T UnitDelay_InitialCondition_m; /* Expression: 0
                                        * Referenced by: '<S30>/Unit Delay'
                                        */
  real_T Constant2_Value_dz;           /* Expression: 1E-10
                                        * Referenced by: '<S79>/Constant2'
                                        */
  real_T Constant2_Value_i;            /* Expression: 1E+10
                                        * Referenced by: '<S73>/Constant2'
                                        */
  real_T Constant13_Value;             /* Expression: 60
                                        * Referenced by: '<S70>/Constant13'
                                        */
  real_T Constant2_Value_ia;           /* Expression: 1E-10
                                        * Referenced by: '<S74>/Constant2'
                                        */
  real_T Constant_Value_nt;            /* Expression: 0.1
                                        * Referenced by: '<S70>/Constant'
                                        */
  real_T UnitDelay1_InitialCondition_e;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay1'
                                        */
  real_T Constant2_Value_fv;           /* Expression: 0.3
                                        * Referenced by: '<S70>/Constant2'
                                        */
  real_T UnitDelay_InitialCondition_mo;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay'
                                        */
  real_T Constant7_Value_j;            /* Expression: 100
                                        * Referenced by: '<S70>/Constant7'
                                        */
  real_T Constant9_Value_i;            /* Expression: -1
                                        * Referenced by: '<S70>/Constant9'
                                        */
  real_T Constant2_Value_dv;           /* Expression: 1E-10
                                        * Referenced by: '<S80>/Constant2'
                                        */
  real_T Constant2_Value_pa;           /* Expression: 1E+10
                                        * Referenced by: '<S75>/Constant2'
                                        */
  real_T Constant2_Value_lj1;          /* Expression: 1E-10
                                        * Referenced by: '<S76>/Constant2'
                                        */
  real_T UnitDelay9_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay9'
                                        */
  real_T UnitDelay6_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay6'
                                        */
  real_T Constant3_Value_lh;           /* Expression: 0.3
                                        * Referenced by: '<S70>/Constant3'
                                        */
  real_T UnitDelay3_InitialCondition_c;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay3'
                                        */
  real_T UnitDelay2_InitialCondition_e;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay2'
                                        */
  real_T UnitDelay8_InitialCondition;  /* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay8'
                                        */
  real_T UnitDelay7_InitialCondition_n;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay7'
                                        */
  real_T UnitDelay4_InitialCondition_o;/* Expression: 0
                                        * Referenced by: '<S70>/Unit Delay4'
                                        */
  real_T Constant10_Value_i;           /* Expression: 100
                                        * Referenced by: '<S70>/Constant10'
                                        */
  real_T Constant12_Value_o;           /* Expression: -1
                                        * Referenced by: '<S70>/Constant12'
                                        */
  real_T Constant2_Value_a1;           /* Expression: 1E-10
                                        * Referenced by: '<S81>/Constant2'
                                        */
  real_T Constant2_Value_g0;           /* Expression: 1E+10
                                        * Referenced by: '<S77>/Constant2'
                                        */
  real_T Constant2_Value_gy;           /* Expression: 1E-10
                                        * Referenced by: '<S78>/Constant2'
                                        */
  real_T Constant5_Value_e;            /* Expression: 0.3
                                        * Referenced by: '<S70>/Constant5'
                                        */
  real_T Constant1_Value_dt;           /* Expression: 0.1
                                        * Referenced by: '<S70>/Constant1'
                                        */
  real_T UnitDelay_InitialCondition_c; /* Expression: 0
                                        * Referenced by: '<S5>/Unit Delay'
                                        */
  real_T UnitDelay1_InitialCondition_b;/* Expression: 0
                                        * Referenced by: '<S5>/Unit Delay1'
                                        */
  real_T UnitDelay2_InitialCondition_n;/* Expression: 0
                                        * Referenced by: '<S5>/Unit Delay2'
                                        */
  real_T Constant15_Value_g;           /* Expression: 10000
                                        * Referenced by: '<S6>/Constant15'
                                        */
  real_T sampletime_WtEt_h;            /* Computed Parameter: sampletime_WtEt_h
                                        * Referenced by: '<S335>/sample time'
                                        */
  real_T UnitDelay3_InitialCondition_e;/* Expression: 0
                                        * Referenced by: '<S5>/Unit Delay3'
                                        */
  real_T u0_Gain;                      /* Expression: -1
                                        * Referenced by: '<S6>/%10'
                                        */
  real_T DelayInput2_InitialCondition_fn;/* Expression: 0
                                          * Referenced by: '<S335>/Delay Input2'
                                          */
  real_T u_Gain_c;                     /* Expression: -1
                                        * Referenced by: '<S6>/%6'
                                        */
  real_T Constant19_Value;             /* Expression: 0
                                        * Referenced by: '<S6>/Constant19'
                                        */
  real_T u1_Gain;                      /* Expression: -1
                                        * Referenced by: '<S6>/%11'
                                        */
  real_T Constant_Value_dz;            /* Expression: 1
                                        * Referenced by: '<S6>/Constant'
                                        */
  real_T MP_IN_TEST_Value;             /* Expression: 0
                                        * Referenced by: '<Root>/MP_IN_TEST'
                                        */
  real_T Constant1_Value_h;            /* Expression: 100
                                        * Referenced by: '<S59>/Constant1'
                                        */
  real_T y_inx_num_Value_a[10];        /* Expression: [1:1:10]
                                        * Referenced by: '<S59>/y_inx_num'
                                        */
  real_T Switch7_Threshold_k;          /* Expression: 0
                                        * Referenced by: '<S59>/Switch7'
                                        */
  real_T Constant3_Value_gf;           /* Expression: 1
                                        * Referenced by: '<S59>/Constant3'
                                        */
  real_T Constant_Value_ei0;           /* Expression: 0
                                        * Referenced by: '<S59>/Constant'
                                        */
  real_T Constant4_Value_ms;           /* Expression: 0
                                        * Referenced by: '<S25>/Constant4'
                                        */
  real_T Constant_Value_oz;            /* Expression: 0
                                        * Referenced by: '<S23>/Constant'
                                        */
  real_T Constant3_Value_n;            /* Expression: 0
                                        * Referenced by: '<S4>/Constant3'
                                        */
  real_T Constant7_Value_gx;           /* Expression: 0
                                        * Referenced by: '<S26>/Constant7'
                                        */
  real_T Constant8_Value_ab;           /* Expression: 0
                                        * Referenced by: '<S4>/Constant8'
                                        */
  real_T Constant8_Value_dn;           /* Expression: 0
                                        * Referenced by: '<S16>/Constant8'
                                        */
  real_T Constant1_Value_g;            /* Expression: 0
                                        * Referenced by: '<S4>/Constant1'
                                        */
  real_T Constant_Value_k2;            /* Expression: 0
                                        * Referenced by: '<S18>/Constant'
                                        */
  real_T Constant1_Value_e4;           /* Expression: 10
                                        * Referenced by: '<S3>/Constant1'
                                        */
  real_T Constant1_Value_pz;           /* Expression: 0
                                        * Referenced by: '<S24>/Constant1'
                                        */
  real_T Constant_Value_h1;            /* Expression: 0
                                        * Referenced by: '<S24>/Constant'
                                        */
  real_T Constant1_Value_mp;           /* Expression: 1
                                        * Referenced by: '<S9>/Constant1'
                                        */
  real_T exceptionNotanumber_Threshold;/* Expression: 0
                                        * Referenced by: '<S9>/exception: Not a number'
                                        */
  real_T UnitDelay2_InitialCondition_f;/* Expression: 0
                                        * Referenced by: '<S10>/Unit Delay2'
                                        */
  real_T EVA_TIMING_OFFSET_ZERO_Value[10];/* Expression: [0 0 0 0 0 0 0 0 0 0]
                                           * Referenced by: '<S46>/EVA_TIMING_OFFSET_ZERO'
                                           */
  real_T IVA_TIMING_OFFSET_ZERO_Value[10];/* Expression: [0 0 0 0 0 0 0 0 0 0]
                                           * Referenced by: '<S46>/IVA_TIMING_OFFSET_ZERO'
                                           */
  real_T RateTransition45_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition45'
                                            */
  real_T u_Gain_ef;                    /* Expression: -1
                                        * Referenced by: '<S10>/%1'
                                        */
  real_T u3_Gain;                      /* Expression: -1
                                        * Referenced by: '<S10>/%13'
                                        */
  real_T RateTransition60_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition60'
                                            */
  real_T u4_Gain;                      /* Expression: -1
                                        * Referenced by: '<S10>/%14'
                                        */
  real_T RateTransition36_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition36'
                                            */
  real_T u_Gain_bw;                    /* Expression: -1
                                        * Referenced by: '<S10>/%2'
                                        */
  real_T u_Gain_a;                     /* Expression: -1
                                        * Referenced by: '<S10>/%3'
                                        */
  real_T u_Gain_j;                     /* Expression: -1
                                        * Referenced by: '<S10>/%4'
                                        */
  real_T u_Gain_k;                     /* Expression: -1
                                        * Referenced by: '<S10>/%5'
                                        */
  real_T u_Gain_b3;                    /* Expression: -1
                                        * Referenced by: '<S10>/%6'
                                        */
  real_T u_Gain_n;                     /* Expression: -1
                                        * Referenced by: '<S10>/%7'
                                        */
  real_T u_Gain_jz;                    /* Expression: -1
                                        * Referenced by: '<S10>/%8'
                                        */
  real_T offset4_Value[10];            /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S10>/offset4'
                                        */
  real_T sampletime_WtEt_f;            /* Computed Parameter: sampletime_WtEt_f
                                        * Referenced by: '<S52>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_c;/* Expression: 0
                                         * Referenced by: '<S52>/Delay Input2'
                                         */
  real_T sampletime_WtEt_c;            /* Computed Parameter: sampletime_WtEt_c
                                        * Referenced by: '<S50>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_dk;/* Expression: 0
                                          * Referenced by: '<S50>/Delay Input2'
                                          */
  real_T RateTransition55_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition55'
                                            */
  real_T sampletime_WtEt_hw;           /* Computed Parameter: sampletime_WtEt_hw
                                        * Referenced by: '<S51>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_dr;/* Expression: 0
                                          * Referenced by: '<S51>/Delay Input2'
                                          */
  real_T Gain1_Gain_gl;                /* Expression: -1
                                        * Referenced by: '<S7>/Gain1'
                                        */
  real_T RateTransition37_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition37'
                                            */
  real_T offset2_Value_a[10];          /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S10>/offset2'
                                        */
  real_T sampletime_WtEt_cx;           /* Computed Parameter: sampletime_WtEt_cx
                                        * Referenced by: '<S54>/sample time'
                                        */
  real_T RateTransition4_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S1>/Rate Transition4'
                                           */
  real_T DelayInput2_InitialCondition_i;/* Expression: 0
                                         * Referenced by: '<S54>/Delay Input2'
                                         */
  real_T sampletime_WtEt_b;            /* Computed Parameter: sampletime_WtEt_b
                                        * Referenced by: '<S55>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_kx;/* Expression: 0
                                          * Referenced by: '<S55>/Delay Input2'
                                          */
  real_T RateTransition35_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S10>/Rate Transition35'
                                            */
  real_T sampletime_WtEt_l;            /* Computed Parameter: sampletime_WtEt_l
                                        * Referenced by: '<S49>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_ir;/* Expression: 0
                                          * Referenced by: '<S49>/Delay Input2'
                                          */
  real_T RateTransition2_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S1>/Rate Transition2'
                                           */
  real_T offset3_Value[10];            /* Expression: [0 0 0 0 0 0 0 0 0 0]
                                        * Referenced by: '<S10>/offset3'
                                        */
  real_T sampletime_WtEt_ff;           /* Computed Parameter: sampletime_WtEt_ff
                                        * Referenced by: '<S53>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_de;/* Expression: 0
                                          * Referenced by: '<S53>/Delay Input2'
                                          */
  real_T sampletime_WtEt_mk;           /* Computed Parameter: sampletime_WtEt_mk
                                        * Referenced by: '<S56>/sample time'
                                        */
  real_T RateTransition1_InitialCondition_a;/* Expression: 0
                                             * Referenced by: '<S1>/Rate Transition1'
                                             */
  real_T DelayInput2_InitialCondition_a;/* Expression: 0
                                         * Referenced by: '<S56>/Delay Input2'
                                         */
  real_T Constant14_Value_n;           /* Expression: 10000
                                        * Referenced by: '<S10>/Constant14'
                                        */
  real_T Constant2_Value_i4;           /* Expression: 10000
                                        * Referenced by: '<S10>/Constant2'
                                        */
  real_T DelayInput2_InitialCondition_aj;/* Expression: 0
                                          * Referenced by: '<S27>/Delay Input2'
                                          */
  real_T sampletime_WtEt_oe;           /* Computed Parameter: sampletime_WtEt_oe
                                        * Referenced by: '<S27>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_lf;/* Expression: 0
                                          * Referenced by: '<S87>/Delay Input2'
                                          */
  real_T sampletime_WtEt_nv;           /* Computed Parameter: sampletime_WtEt_nv
                                        * Referenced by: '<S87>/sample time'
                                        */
  real_T RateTransition23_InitialCondition;/* Expression: 0
                                            * Referenced by: '<S6>/Rate Transition23'
                                            */
  real_T sampletime_WtEt_kl;           /* Computed Parameter: sampletime_WtEt_kl
                                        * Referenced by: '<S341>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_b0;/* Expression: 0
                                          * Referenced by: '<S341>/Delay Input2'
                                          */
  real_T UnitDelay2_InitialCondition_i;/* Expression: 0
                                        * Referenced by: '<S40>/Unit Delay2'
                                        */
  real_T sampletime_WtEt_d;            /* Computed Parameter: sampletime_WtEt_d
                                        * Referenced by: '<S113>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_e;/* Expression: 0
                                         * Referenced by: '<S113>/Delay Input2'
                                         */
  real_T DelayInput2_InitialCondition_p;/* Expression: 0
                                         * Referenced by: '<S48>/Delay Input2'
                                         */
  real_T sampletime_WtEt_a4;           /* Computed Parameter: sampletime_WtEt_a4
                                        * Referenced by: '<S48>/sample time'
                                        */
  real_T UnitDelay4_InitialCondition_c;/* Expression: 0
                                        * Referenced by: '<S36>/Unit Delay4'
                                        */
  real_T DelayInput2_InitialCondition_j;/* Expression: 0
                                         * Referenced by: '<S100>/Delay Input2'
                                         */
  real_T sampletime_WtEt_in;           /* Computed Parameter: sampletime_WtEt_in
                                        * Referenced by: '<S100>/sample time'
                                        */
  real_T Constant2_Value_bz;           /* Expression: 0
                                        * Referenced by: '<S11>/Constant2'
                                        */
  real_T Switch_Threshold_fr;          /* Expression: 0
                                        * Referenced by: '<S11>/Switch'
                                        */
  real_T UnitDelay1_InitialCondition_d;/* Expression: 0
                                        * Referenced by: '<S12>/Unit Delay1'
                                        */
  real_T AI_AIR_TEMP_Value;            /* Expression: 25
                                        * Referenced by: '<S2>/AI_AIR_TEMP'
                                        */
  real_T AI_BEARING_TEMP_IN_Value;     /* Expression: 94.5
                                        * Referenced by: '<S148>/AI_BEARING_TEMP_IN'
                                        */
  real_T RandomNumber_Mean_c;          /* Expression: 0
                                        * Referenced by: '<S148>/Random Number'
                                        */
  real_T RandomNumber_StdDev_p;     /* Computed Parameter: RandomNumber_StdDev_p
                                     * Referenced by: '<S148>/Random Number'
                                     */
  real_T RandomNumber_Seed_fi;         /* Expression: 0
                                        * Referenced by: '<S148>/Random Number'
                                        */
  real_T AI_DVT_CON_AIR_PR_OFF_Value;  /* Expression: 4
                                        * Referenced by: '<S2>/AI_DVT_CON_AIR_PR_OFF'
                                        */
  real_T AI_DVT_CON_AIR_PR_ON_Value;   /* Expression: 1
                                        * Referenced by: '<S2>/AI_DVT_CON_AIR_PR_ON'
                                        */
  real_T AI_ESM_WB_STOP_VALVE_Value;   /* Expression: 0.65
                                        * Referenced by: '<S2>/AI_ESM_WB_STOP_VALVE'
                                        */
  real_T AI_FSM_RATIO_Value;           /* Expression: 0
                                        * Referenced by: '<S2>/AI_FSM_RATIO'
                                        */
  real_T AI_GAS_SUPPLY_FILTER_PR1_Value;/* Expression: 6
                                         * Referenced by: '<S2>/AI_GAS_SUPPLY_FILTER_PR1'
                                         */
  real_T AI_GAS_TEMP_Value;            /* Expression: 25
                                        * Referenced by: '<S2>/AI_GAS_TEMP'
                                        */
  real_T AI_GRU_CTRL_AIR_Value;        /* Expression: 7
                                        * Referenced by: '<S2>/AI_GRU_CTRL_AIR'
                                        */
  real_T AI_HT_JACKET_PR_Value;        /* Expression: 3
                                        * Referenced by: '<S2>/AI_HT_JACKET_PR'
                                        */
  real_T AI_INERT_GAS_PR_1_Value;      /* Expression: 7
                                        * Referenced by: '<S2>/AI_INERT_GAS_PR_1'
                                        */
  real_T AI_INST_AIR_PR_Value;         /* Expression: 7
                                        * Referenced by: '<S2>/AI_INST_AIR_PR'
                                        */
  real_T AI_LT_CAC_PR_Value;           /* Expression: 3
                                        * Referenced by: '<S2>/AI_LT_CAC_PR'
                                        */
  real_T AI_MAIN_FO_ENG_PR_Value;      /* Expression: 10
                                        * Referenced by: '<S2>/AI_MAIN_FO_ENG_PR'
                                        */
  real_T AI_MAIN_FO_FILTER_PR_Value;   /* Expression: 11.2
                                        * Referenced by: '<S2>/AI_MAIN_FO_FILTER_PR'
                                        */
  real_T AI_MAIN_FO_TEMP_ENG_Value;    /* Expression: 49
                                        * Referenced by: '<S2>/AI_MAIN_FO_TEMP_ENG'
                                        */
  real_T AI_PILOT_FO_ENG_OUT_PR_Value; /* Expression: 1.48
                                        * Referenced by: '<S2>/AI_PILOT_FO_ENG_OUT_PR'
                                        */
  real_T AI_PILOT_FO_TEMP_ENG_IN_Value;/* Expression: 27
                                        * Referenced by: '<S151>/AI_PILOT_FO_TEMP_ENG_IN'
                                        */
  real_T RandomNumber_Mean_h;          /* Expression: 0
                                        * Referenced by: '<S151>/Random Number'
                                        */
  real_T RandomNumber_StdDev_f4;   /* Computed Parameter: RandomNumber_StdDev_f4
                                    * Referenced by: '<S151>/Random Number'
                                    */
  real_T RandomNumber_Seed_p;          /* Expression: 0
                                        * Referenced by: '<S151>/Random Number'
                                        */
  real_T Constant30_Value;             /* Expression: 60
                                        * Referenced by: '<S6>/Constant30'
                                        */
  real_T Constant32_Value;             /* Expression: 0.01
                                        * Referenced by: '<S6>/Constant32'
                                        */
  real_T Constant31_Value;             /* Expression: 0
                                        * Referenced by: '<S6>/Constant31'
                                        */
  real_T Switch23_Threshold;           /* Expression: 50
                                        * Referenced by: '<S6>/Switch23'
                                        */
  real_T Constant29_Value;             /* Expression: 1000/360
                                        * Referenced by: '<S6>/Constant29'
                                        */
  real_T GRU_FILTER_PRESSURE_DROP_Value;/* Expression: 0.3
                                         * Referenced by: '<S2>/GRU_FILTER_PRESSURE_DROP'
                                         */
  real_T Constant_Value_iy;            /* Expression: 2
                                        * Referenced by: '<S2>/Constant'
                                        */
  real_T Constant1_Value_j4;           /* Expression: 0
                                        * Referenced by: '<S2>/Constant1'
                                        */
  real_T Constant10_Value_h;           /* Expression: 0
                                        * Referenced by: '<S152>/Constant10'
                                        */
  real_T Constant9_Value_k;            /* Expression: 1
                                        * Referenced by: '<S152>/Constant9'
                                        */
  real_T UnitDelay2_InitialCondition_p;/* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay2'
                                        */
  real_T UnitDelay_InitialCondition_b; /* Expression: 0
                                        * Referenced by: '<S3>/Unit Delay'
                                        */
  real_T UnitDelay12_InitialCondition; /* Expression: 0
                                        * Referenced by: '<S3>/Unit Delay12'
                                        */
  real_T UnitDelay3_InitialCondition_k;/* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay3'
                                        */
  real_T UnitDelay3_InitialCondition_f;/* Expression: 0
                                        * Referenced by: '<S3>/Unit Delay3'
                                        */
  real_T UnitDelay14_InitialCondition; /* Expression: 0
                                        * Referenced by: '<S3>/Unit Delay14'
                                        */
  real_T Switch13_Threshold;           /* Expression: 1
                                        * Referenced by: '<S2>/Switch13'
                                        */
  real_T UnitDelay1_InitialCondition_dm;/* Expression: 0
                                         * Referenced by: '<S2>/Unit Delay1'
                                         */
  real_T UnitDelay_InitialCondition_b0;/* Expression: 0
                                        * Referenced by: '<S2>/Unit Delay'
                                        */
  real_T Gain_Gain_fo;                 /* Expression: 0.01
                                        * Referenced by: '<S2>/Gain'
                                        */
  real_T uDLookupTable_tableData_h[3]; /* Expression: [0.3 3 5]
                                        * Referenced by: '<S154>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data_d[3];  /* Expression: [0 500 900]
                                        * Referenced by: '<S154>/1-D Lookup Table'
                                        */
  real_T RandomNumber_Mean_b;          /* Expression: 0
                                        * Referenced by: '<S154>/Random Number'
                                        */
  real_T RandomNumber_StdDev_l;     /* Computed Parameter: RandomNumber_StdDev_l
                                     * Referenced by: '<S154>/Random Number'
                                     */
  real_T RandomNumber_Seed_g;          /* Expression: 0
                                        * Referenced by: '<S154>/Random Number'
                                        */
  real_T Switch_Threshold_co;          /* Expression: 100
                                        * Referenced by: '<S154>/Switch'
                                        */
  real_T uDLookupTable_tableData_n[3]; /* Expression: [0.3 2.5 4]
                                        * Referenced by: '<S155>/1-D Lookup Table'
                                        */
  real_T uDLookupTable_bp01Data_i[3];  /* Expression: [0 500 900]
                                        * Referenced by: '<S155>/1-D Lookup Table'
                                        */
  real_T RandomNumber_Mean_od;         /* Expression: 0
                                        * Referenced by: '<S155>/Random Number'
                                        */
  real_T RandomNumber_StdDev_e;     /* Computed Parameter: RandomNumber_StdDev_e
                                     * Referenced by: '<S155>/Random Number'
                                     */
  real_T RandomNumber_Seed_i;          /* Expression: 0
                                        * Referenced by: '<S155>/Random Number'
                                        */
  real_T Switch_Threshold_l;           /* Expression: 100
                                        * Referenced by: '<S155>/Switch'
                                        */
  real_T Valve_Close_Value;            /* Expression: -99.6
                                        * Referenced by: '<S2>/Valve_Close'
                                        */
  real_T Valve_open_Value;             /* Expression: -41
                                        * Referenced by: '<S2>/Valve_open'
                                        */
  real_T Switch15_Threshold_e1;        /* Expression: 0
                                        * Referenced by: '<S2>/Switch15'
                                        */
  real_T Switch16_Threshold;           /* Expression: 0
                                        * Referenced by: '<S2>/Switch16'
                                        */
  real_T Switch25_Threshold;           /* Expression: 0
                                        * Referenced by: '<S2>/Switch25'
                                        */
  real_T AI_CRANKCASE_PR_Value;        /* Expression: 0
                                        * Referenced by: '<S2>/AI_CRANKCASE_PR'
                                        */
  real_T AI_GOV_FUEL_RACK_POS_Value;   /* Expression: -6.25
                                        * Referenced by: '<S2>/AI_GOV_FUEL_RACK_POS'
                                        */
  real_T AI_LO_PILOT_PUMP_PR_Value;    /* Expression: 3.7
                                        * Referenced by: '<S2>/AI_LO_PILOT_PUMP_PR'
                                        */
  real_T AI_HT_TEMP_JACKET_OUT_1_IN_Value;/* Expression: 3.7
                                           * Referenced by: '<S150>/AI_HT_TEMP_JACKET_OUT_1_IN'
                                           */
  real_T RandomNumber_Mean_p;          /* Expression: 0
                                        * Referenced by: '<S150>/Random Number'
                                        */
  real_T RandomNumber_StdDev_fl;   /* Computed Parameter: RandomNumber_StdDev_fl
                                    * Referenced by: '<S150>/Random Number'
                                    */
  real_T RandomNumber_Seed_js;         /* Expression: 3
                                        * Referenced by: '<S150>/Random Number'
                                        */
  real_T Filterpressuredrop_Value;     /* Expression: 0.2
                                        * Referenced by: '<S2>/Filter pressure drop'
                                        */
  real_T LO_pressure_Value;            /* Expression: 90
                                        * Referenced by: '<S157>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_m;          /* Expression: 0
                                        * Referenced by: '<S157>/Random Number'
                                        */
  real_T RandomNumber_StdDev_h;     /* Computed Parameter: RandomNumber_StdDev_h
                                     * Referenced by: '<S157>/Random Number'
                                     */
  real_T RandomNumber_Seed_lv;         /* Expression: 0
                                        * Referenced by: '<S157>/Random Number'
                                        */
  real_T LO_pressure_Value_f;          /* Expression: 90
                                        * Referenced by: '<S158>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_a;          /* Expression: 0
                                        * Referenced by: '<S158>/Random Number'
                                        */
  real_T RandomNumber_StdDev_hk;   /* Computed Parameter: RandomNumber_StdDev_hk
                                    * Referenced by: '<S158>/Random Number'
                                    */
  real_T RandomNumber_Seed_o;          /* Expression: 1
                                        * Referenced by: '<S158>/Random Number'
                                        */
  real_T LO_pressure_Value_n;          /* Expression: 90
                                        * Referenced by: '<S159>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_i;          /* Expression: 0
                                        * Referenced by: '<S159>/Random Number'
                                        */
  real_T RandomNumber_StdDev_lm;   /* Computed Parameter: RandomNumber_StdDev_lm
                                    * Referenced by: '<S159>/Random Number'
                                    */
  real_T RandomNumber_Seed_c;          /* Expression: 2
                                        * Referenced by: '<S159>/Random Number'
                                        */
  real_T LO_pressure_Value_c;          /* Expression: 90
                                        * Referenced by: '<S160>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_a2;         /* Expression: 0
                                        * Referenced by: '<S160>/Random Number'
                                        */
  real_T RandomNumber_StdDev_k;     /* Computed Parameter: RandomNumber_StdDev_k
                                     * Referenced by: '<S160>/Random Number'
                                     */
  real_T RandomNumber_Seed_f3;         /* Expression: 3
                                        * Referenced by: '<S160>/Random Number'
                                        */
  real_T LO_pressure_Value_k;          /* Expression: 90
                                        * Referenced by: '<S161>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_hr;         /* Expression: 0
                                        * Referenced by: '<S161>/Random Number'
                                        */
  real_T RandomNumber_StdDev_nb;   /* Computed Parameter: RandomNumber_StdDev_nb
                                    * Referenced by: '<S161>/Random Number'
                                    */
  real_T RandomNumber_Seed_b;          /* Expression: 4
                                        * Referenced by: '<S161>/Random Number'
                                        */
  real_T LO_pressure_Value_e;          /* Expression: 90
                                        * Referenced by: '<S162>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_l;          /* Expression: 0
                                        * Referenced by: '<S162>/Random Number'
                                        */
  real_T RandomNumber_StdDev_a;     /* Computed Parameter: RandomNumber_StdDev_a
                                     * Referenced by: '<S162>/Random Number'
                                     */
  real_T RandomNumber_Seed_fb;         /* Expression: 5
                                        * Referenced by: '<S162>/Random Number'
                                        */
  real_T LO_pressure_Value_d;          /* Expression: 90
                                        * Referenced by: '<S163>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_j;          /* Expression: 0
                                        * Referenced by: '<S163>/Random Number'
                                        */
  real_T RandomNumber_StdDev_l0;   /* Computed Parameter: RandomNumber_StdDev_l0
                                    * Referenced by: '<S163>/Random Number'
                                    */
  real_T RandomNumber_Seed_a;          /* Expression: 6
                                        * Referenced by: '<S163>/Random Number'
                                        */
  real_T LO_pressure_Value_a;          /* Expression: 90
                                        * Referenced by: '<S164>/LO_pressure'
                                        */
  real_T RandomNumber_Mean_ho;         /* Expression: 0
                                        * Referenced by: '<S164>/Random Number'
                                        */
  real_T RandomNumber_StdDev_fw;   /* Computed Parameter: RandomNumber_StdDev_fw
                                    * Referenced by: '<S164>/Random Number'
                                    */
  real_T RandomNumber_Seed_k;          /* Expression: 7
                                        * Referenced by: '<S164>/Random Number'
                                        */
  real_T AI_LO_TEMP_ENG_Value;         /* Expression: 60
                                        * Referenced by: '<S2>/AI_LO_TEMP_ENG'
                                        */
  real_T AI_LO_TEMP_TC_A_Value;        /* Expression: 80
                                        * Referenced by: '<S2>/AI_LO_TEMP_TC_A'
                                        */
  real_T CORR_ENG1_Gain_j;             /* Expression: -1
                                        * Referenced by: '<S3>/CORR_ENG1'
                                        */
  real_T CORR_ENG2_Gain_g;             /* Expression: -1
                                        * Referenced by: '<S3>/CORR_ENG2'
                                        */
  real_T RateTransition7_InitialCondition;/* Expression: 0
                                           * Referenced by: '<S6>/Rate Transition7'
                                           */
  real_T sampletime_WtEt_nu;           /* Computed Parameter: sampletime_WtEt_nu
                                        * Referenced by: '<S325>/sample time'
                                        */
  real_T DelayInput2_InitialCondition_h;/* Expression: 0
                                         * Referenced by: '<S325>/Delay Input2'
                                         */
  real_T u_Gain_ch;                    /* Expression: -1
                                        * Referenced by: '<S6>/%5'
                                        */
  real_T GasInjectionTimingIndivoffset_Value[10];/* Expression: [0 0 0 0 0 0 0 0 0 0]
                                                  * Referenced by: '<S6>/Gas Injection Timing Indiv. offset'
                                                  */
  real_T Constant15_Value_i;           /* Expression: 0.01
                                        * Referenced by: '<S344>/Constant15'
                                        */
  real_T Switch9_Threshold;            /* Expression: 50
                                        * Referenced by: '<S344>/Switch9'
                                        */
  real_T Constant9_Value_d;            /* Expression: 1000/360
                                        * Referenced by: '<S344>/Constant9'
                                        */
  real_T offset4_Value_b;              /* Expression: 0
                                        * Referenced by: '<S6>/offset4'
                                        */
  real_T sampletime_WtEt_p;            /* Computed Parameter: sampletime_WtEt_p
                                        * Referenced by: '<S343>/sample time'
                                        */
  real_T u_Gain_jd;                    /* Expression: -1
                                        * Referenced by: '<S6>/%7'
                                        */
  real_T DelayInput2_InitialCondition_g;/* Expression: 0
                                         * Referenced by: '<S343>/Delay Input2'
                                         */
  real_T u_Gain_bo;                    /* Expression: -1
                                        * Referenced by: '<S6>/%8'
                                        */
  real_T Constant23_Value;             /* Expression: 0
                                        * Referenced by: '<S6>/Constant23'
                                        */
  real_T Constant2_Value_jr;           /* Expression: 0
                                        * Referenced by: '<S4>/Constant2'
                                        */
  real_T Constant19_Value_e;           /* Expression: 0
                                        * Referenced by: '<S4>/Constant19'
                                        */
  real_T Constant15_Value_h;           /* Expression: 0
                                        * Referenced by: '<S294>/Constant15'
                                        */
  real_T Constant17_Value_l;           /* Expression: 0.1
                                        * Referenced by: '<S4>/Constant17'
                                        */
  real_T Constant16_Value;             /* Expression: 1
                                        * Referenced by: '<S4>/Constant16'
                                        */
  real_T Constant9_Value_p;            /* Expression: 0
                                        * Referenced by: '<S4>/Constant9'
                                        */
  real_T Constant10_Value_o;           /* Expression: 0
                                        * Referenced by: '<S4>/Constant10'
                                        */
  real_T Pulsedurationsec_Value;       /* Expression: 0.5
                                        * Referenced by: '<S299>/Pulse duration(sec)'
                                        */
  real_T Pulsedurationsec1_Value;      /* Expression: 0.5
                                        * Referenced by: '<S299>/Pulse duration(sec)1'
                                        */
  real_T Pulsedurationsec2_Value;      /* Expression: 1.0
                                        * Referenced by: '<S299>/Pulse duration(sec)2'
                                        */
  real_T Pulsedurationsec3_Value;      /* Expression: 1.0
                                        * Referenced by: '<S299>/Pulse duration(sec)3'
                                        */
  real_T u_Gain_hw;                    /* Expression: -1
                                        * Referenced by: '<S6>/%9'
                                        */
  real_T DataStoreMemory_InitialValue; /* Expression: 0
                                        * Referenced by: '<S6>/Data Store Memory'
                                        */
  real_T Gain6_Gain;                   /* Expression: -1
                                        * Referenced by: '<S7>/Gain6'
                                        */
  real_T DataStoreMemory_InitialValue_f;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory'
                                         */
  real_T DataStoreMemory10_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory10'
                                         */
  real_T DataStoreMemory11_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory11'
                                         */
  real_T DataStoreMemory12_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory12'
                                         */
  real_T DataStoreMemory13_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory13'
                                         */
  real_T DataStoreMemory14_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory14'
                                         */
  real_T DataStoreMemory15_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory15'
                                         */
  real_T DataStoreMemory16_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory16'
                                         */
  real_T DataStoreMemory17_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory17'
                                         */
  real_T DataStoreMemory18_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory18'
                                         */
  real_T DataStoreMemory19_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory19'
                                         */
  real_T DataStoreMemory2_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory2'
                                        */
  real_T DataStoreMemory20_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory20'
                                         */
  real_T DataStoreMemory21_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory21'
                                         */
  real_T DataStoreMemory22_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory22'
                                         */
  real_T DataStoreMemory23_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory23'
                                         */
  real_T DataStoreMemory24_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory24'
                                         */
  real_T DataStoreMemory25_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory25'
                                         */
  real_T DataStoreMemory26_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory26'
                                         */
  real_T DataStoreMemory27_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory27'
                                         */
  real_T DataStoreMemory28_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory28'
                                         */
  real_T DataStoreMemory29_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory29'
                                         */
  real_T DataStoreMemory30_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory30'
                                         */
  real_T DataStoreMemory31_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory31'
                                         */
  real_T DataStoreMemory32_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory32'
                                         */
  real_T DataStoreMemory33_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory33'
                                         */
  real_T DataStoreMemory34_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory34'
                                         */
  real_T DataStoreMemory35_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory35'
                                         */
  real_T DataStoreMemory36_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory36'
                                         */
  real_T DataStoreMemory37_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory37'
                                         */
  real_T DataStoreMemory38_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory38'
                                         */
  real_T DataStoreMemory39_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory39'
                                         */
  real_T DataStoreMemory4_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory4'
                                        */
  real_T DataStoreMemory40_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory40'
                                         */
  real_T DataStoreMemory41_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory41'
                                         */
  real_T DataStoreMemory42_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory42'
                                         */
  real_T DataStoreMemory43_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory43'
                                         */
  real_T DataStoreMemory44_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory44'
                                         */
  real_T DataStoreMemory45_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory45'
                                         */
  real_T DataStoreMemory47_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory47'
                                         */
  real_T DataStoreMemory48_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory48'
                                         */
  real_T DataStoreMemory5_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory5'
                                        */
  real_T DataStoreMemory50_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory50'
                                         */
  real_T DataStoreMemory51_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory51'
                                         */
  real_T DataStoreMemory52_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory52'
                                         */
  real_T DataStoreMemory53_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory53'
                                         */
  real_T DataStoreMemory54_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory54'
                                         */
  real_T DataStoreMemory55_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory55'
                                         */
  real_T DataStoreMemory56_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory56'
                                         */
  real_T DataStoreMemory57_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory57'
                                         */
  real_T DataStoreMemory58_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory58'
                                         */
  real_T DataStoreMemory59_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory59'
                                         */
  real_T DataStoreMemory6_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory6'
                                        */
  real_T DataStoreMemory60_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory60'
                                         */
  real_T DataStoreMemory61_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory61'
                                         */
  real_T DataStoreMemory62_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory62'
                                         */
  real_T DataStoreMemory63_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory63'
                                         */
  real_T DataStoreMemory64_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory64'
                                         */
  real_T DataStoreMemory7_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory7'
                                        */
  real_T DataStoreMemory8_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory8'
                                        */
  real_T DataStoreMemory80_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory80'
                                         */
  real_T DataStoreMemory86_InitialValue;/* Expression: 0
                                         * Referenced by: '<Root>/Data Store Memory86'
                                         */
  real_T DataStoreMemory9_InitialValue;/* Expression: 0
                                        * Referenced by: '<Root>/Data Store Memory9'
                                        */
  uint16_T Switch7_Threshold_kk;     /* Computed Parameter: Switch7_Threshold_kk
                                      * Referenced by: '<S252>/Switch7'
                                      */
  uint16_T DataStoreMemory46_InitialValue;
                           /* Computed Parameter: DataStoreMemory46_InitialValue
                            * Referenced by: '<Root>/Data Store Memory46'
                            */
  uint16_T DataStoreMemory49_InitialValue;
                           /* Computed Parameter: DataStoreMemory49_InitialValue
                            * Referenced by: '<Root>/Data Store Memory49'
                            */
  boolean_T Constant_Value_b4;         /* Computed Parameter: Constant_Value_b4
                                        * Referenced by: '<S62>/Constant'
                                        */
  boolean_T Constant20_Value;          /* Computed Parameter: Constant20_Value
                                        * Referenced by: '<S4>/Constant20'
                                        */
  boolean_T Constant21_Value_k;        /* Computed Parameter: Constant21_Value_k
                                        * Referenced by: '<S4>/Constant21'
                                        */
  boolean_T Constant7_Value_b;         /* Computed Parameter: Constant7_Value_b
                                        * Referenced by: '<S6>/Constant7'
                                        */
  boolean_T Constant8_Value_dx;        /* Computed Parameter: Constant8_Value_dx
                                        * Referenced by: '<S6>/Constant8'
                                        */
  boolean_T RateTransition7_InitialCondition_d;
                       /* Computed Parameter: RateTransition7_InitialCondition_d
                        * Referenced by: '<S146>/Rate Transition7'
                        */
  boolean_T RateTransition1_InitialCondition_e;
                       /* Computed Parameter: RateTransition1_InitialCondition_e
                        * Referenced by: '<S146>/Rate Transition1'
                        */
  boolean_T UnitDelay2_InitialCondition_en;
                           /* Computed Parameter: UnitDelay2_InitialCondition_en
                            * Referenced by: '<S9>/Unit Delay2'
                            */
  boolean_T UnitDelay1_InitialCondition_dd;
                           /* Computed Parameter: UnitDelay1_InitialCondition_dd
                            * Referenced by: '<S9>/Unit Delay1'
                            */
  boolean_T RateTransition5_InitialCondition;
                         /* Computed Parameter: RateTransition5_InitialCondition
                          * Referenced by: '<S9>/Rate Transition5'
                          */
  boolean_T RateTransition38_InitialCondition;
                        /* Computed Parameter: RateTransition38_InitialCondition
                         * Referenced by: '<S10>/Rate Transition38'
                         */
  boolean_T DI_ACM_GT_EXT_2_BU_Value;
                                 /* Computed Parameter: DI_ACM_GT_EXT_2_BU_Value
                                  * Referenced by: '<S2>/DI_ACM_GT_EXT_2_BU'
                                  */
  boolean_T DI_CIRCUIT_BRK_CLOSED_2_Value;
                            /* Computed Parameter: DI_CIRCUIT_BRK_CLOSED_2_Value
                             * Referenced by: '<S2>/DI_CIRCUIT_BRK_CLOSED_2'
                             */
  boolean_T DI_CIRCUIT_BRK_CLOSED_3_Value;
                            /* Computed Parameter: DI_CIRCUIT_BRK_CLOSED_3_Value
                             * Referenced by: '<S2>/DI_CIRCUIT_BRK_CLOSED_3'
                             */
  boolean_T DI_DIESEL_GAS_SW_Value;/* Computed Parameter: DI_DIESEL_GAS_SW_Value
                                    * Referenced by: '<S2>/DI_DIESEL_GAS_SW'
                                    */
  boolean_T DI_DROOP_OP_Value;         /* Computed Parameter: DI_DROOP_OP_Value
                                        * Referenced by: '<S2>/DI_DROOP_OP'
                                        */
  boolean_T DI_EXT_STARTBLOCK_Value;
                                  /* Computed Parameter: DI_EXT_STARTBLOCK_Value
                                   * Referenced by: '<S2>/DI_EXT_STARTBLOCK'
                                   */
  boolean_T DI_GENE_AL_MSB_Value;    /* Computed Parameter: DI_GENE_AL_MSB_Value
                                      * Referenced by: '<S2>/DI_GENE_AL_MSB'
                                      */
  boolean_T DI_JACKET_COOLING_PRE_AVAILABLE_Value;
                    /* Computed Parameter: DI_JACKET_COOLING_PRE_AVAILABLE_Value
                     * Referenced by: '<S2>/DI_JACKET_COOLING_PRE_AVAILABLE'
                     */
  boolean_T DI_JACKET_COOL_PRE_ALARM_Value;
                           /* Computed Parameter: DI_JACKET_COOL_PRE_ALARM_Value
                            * Referenced by: '<S2>/DI_JACKET_COOL_PRE_ALARM'
                            */
  boolean_T DI_LEAK_MAIN_FO_CLEAN_SW_Value;
                           /* Computed Parameter: DI_LEAK_MAIN_FO_CLEAN_SW_Value
                            * Referenced by: '<S2>/DI_LEAK_MAIN_FO_CLEAN_SW'
                            */
  boolean_T DI_LEAK_MAIN_FO_SW_Value;
                                 /* Computed Parameter: DI_LEAK_MAIN_FO_SW_Value
                                  * Referenced by: '<S2>/DI_LEAK_MAIN_FO_SW'
                                  */
  boolean_T DI_LEAK_PILOT_FO_DIRTY_SW_Value;
                          /* Computed Parameter: DI_LEAK_PILOT_FO_DIRTY_SW_Value
                           * Referenced by: '<S2>/DI_LEAK_PILOT_FO_DIRTY_SW'
                           */
  boolean_T DI_LOCAL_REMOTE_SW_Value;
                                 /* Computed Parameter: DI_LOCAL_REMOTE_SW_Value
                                  * Referenced by: '<S2>/DI_LOCAL_REMOTE_SW'
                                  */
  boolean_T DI_OIL_MIST_DETECTOR_ALARM_Value;
                         /* Computed Parameter: DI_OIL_MIST_DETECTOR_ALARM_Value
                          * Referenced by: '<S2>/DI_OIL_MIST_DETECTOR_ALARM'
                          */
  boolean_T DI_OIL_MIST_DETECTOR_FAIL_Value;
                          /* Computed Parameter: DI_OIL_MIST_DETECTOR_FAIL_Value
                           * Referenced by: '<S2>/DI_OIL_MIST_DETECTOR_FAIL'
                           */
  boolean_T DI_PILOT_FO_PUMP_ALARM_Value;
                             /* Computed Parameter: DI_PILOT_FO_PUMP_ALARM_Value
                              * Referenced by: '<S2>/DI_PILOT_FO_PUMP_ALARM'
                              */
  boolean_T DI_PILOT_FO_PUMP_RUNNING_Value;
                           /* Computed Parameter: DI_PILOT_FO_PUMP_RUNNING_Value
                            * Referenced by: '<S2>/DI_PILOT_FO_PUMP_RUNNING'
                            */
  boolean_T DI_PRE_LO_PUMP_ALARM_Value;
                               /* Computed Parameter: DI_PRE_LO_PUMP_ALARM_Value
                                * Referenced by: '<S2>/DI_PRE_LO_PUMP_ALARM'
                                */
  boolean_T DI_PRE_LO_PUMP_AVAILABLE_Value;
                           /* Computed Parameter: DI_PRE_LO_PUMP_AVAILABLE_Value
                            * Referenced by: '<S2>/DI_PRE_LO_PUMP_AVAILABLE'
                            */
  boolean_T DI_REMOTE_RESET_MSB_Value;
                                /* Computed Parameter: DI_REMOTE_RESET_MSB_Value
                                 * Referenced by: '<S2>/DI_REMOTE_RESET_MSB'
                                 */
  boolean_T DI_REMOTE_START_Value;  /* Computed Parameter: DI_REMOTE_START_Value
                                     * Referenced by: '<S2>/DI_REMOTE_START'
                                     */
  boolean_T DI_REMOTE_STOP_Value;    /* Computed Parameter: DI_REMOTE_STOP_Value
                                      * Referenced by: '<S2>/DI_REMOTE_STOP'
                                      */
  boolean_T DI_TURNING_GEAR_ENGAGED_Value;
                            /* Computed Parameter: DI_TURNING_GEAR_ENGAGED_Value
                             * Referenced by: '<S2>/DI_TURNING_GEAR_ENGAGED'
                             */
  boolean_T DI_VEL_DEC_SW_Value;      /* Computed Parameter: DI_VEL_DEC_SW_Value
                                       * Referenced by: '<S2>/DI_VEL_DEC_SW'
                                       */
  boolean_T DI_VEL_INC_SW_Value;      /* Computed Parameter: DI_VEL_INC_SW_Value
                                       * Referenced by: '<S2>/DI_VEL_INC_SW'
                                       */
  boolean_T DI_VENT_FAN_ALARM_Value;
                                  /* Computed Parameter: DI_VENT_FAN_ALARM_Value
                                   * Referenced by: '<S2>/DI_VENT_FAN_ALARM'
                                   */
  boolean_T DI_VENT_FAN_AVAILABLE_Value;
                              /* Computed Parameter: DI_VENT_FAN_AVAILABLE_Value
                               * Referenced by: '<S2>/DI_VENT_FAN_AVAILABLE'
                               */
  boolean_T DI_VENT_VALVE_FAULT_Value;
                                /* Computed Parameter: DI_VENT_VALVE_FAULT_Value
                                 * Referenced by: '<S2>/DI_VENT_VALVE_FAULT'
                                 */
  boolean_T DI_VENT_VALVE_LIMIT_SW_CLOSE_Value;
                       /* Computed Parameter: DI_VENT_VALVE_LIMIT_SW_CLOSE_Value
                        * Referenced by: '<S2>/DI_VENT_VALVE_LIMIT_SW_CLOSE'
                        */
  boolean_T UnitDelay9_InitialCondition_m;
                            /* Computed Parameter: UnitDelay9_InitialCondition_m
                             * Referenced by: '<S3>/Unit Delay9'
                             */
  boolean_T UnitDelay16_InitialCondition;
                             /* Computed Parameter: UnitDelay16_InitialCondition
                              * Referenced by: '<S3>/Unit Delay16'
                              */
  boolean_T UnitDelay7_InitialCondition_l;
                            /* Computed Parameter: UnitDelay7_InitialCondition_l
                             * Referenced by: '<S3>/Unit Delay7'
                             */
  boolean_T UnitDelay15_InitialCondition;
                             /* Computed Parameter: UnitDelay15_InitialCondition
                              * Referenced by: '<S3>/Unit Delay15'
                              */
  boolean_T Delay_InitialCondition;/* Computed Parameter: Delay_InitialCondition
                                    * Referenced by: '<S2>/Delay'
                                    */
  boolean_T DI_ACM_ESD_EXT_2_BU_Value;
                                /* Computed Parameter: DI_ACM_ESD_EXT_2_BU_Value
                                 * Referenced by: '<S2>/DI_ACM_ESD_EXT_2_BU'
                                 */
  boolean_T DI_ACM_ESD_EXT_3_BU_Value;
                                /* Computed Parameter: DI_ACM_ESD_EXT_3_BU_Value
                                 * Referenced by: '<S2>/DI_ACM_ESD_EXT_3_BU'
                                 */
  boolean_T DI_ACM_ESD_EXT_4_BU_Value;
                                /* Computed Parameter: DI_ACM_ESD_EXT_4_BU_Value
                                 * Referenced by: '<S2>/DI_ACM_ESD_EXT_4_BU'
                                 */
  boolean_T DI_ACM_RSVD_03_04_Value;
                                  /* Computed Parameter: DI_ACM_RSVD_03_04_Value
                                   * Referenced by: '<S2>/DI_ACM_RSVD_03_04'
                                   */
  boolean_T DI_ACM_RUP_DISC_1_Value;
                                  /* Computed Parameter: DI_ACM_RUP_DISC_1_Value
                                   * Referenced by: '<S2>/DI_ACM_RUP_DISC_1'
                                   */
  boolean_T DI_ACM_RUP_DISC_1_ISB_PWR_FAIL_AL_Value;
                  /* Computed Parameter: DI_ACM_RUP_DISC_1_ISB_PWR_FAIL_AL_Value
                   * Referenced by: '<S2>/DI_ACM_RUP_DISC_1_ISB_PWR_FAIL_AL'
                   */
  boolean_T DI_ACM_RUP_DISC_2_Value;
                                  /* Computed Parameter: DI_ACM_RUP_DISC_2_Value
                                   * Referenced by: '<S2>/DI_ACM_RUP_DISC_2'
                                   */
  boolean_T DI_ACM_RUP_DISC_2_ISB_PWR_FAIL_AL_Value;
                  /* Computed Parameter: DI_ACM_RUP_DISC_2_ISB_PWR_FAIL_AL_Value
                   * Referenced by: '<S2>/DI_ACM_RUP_DISC_2_ISB_PWR_FAIL_AL'
                   */
  boolean_T DI_ACP_BREAKERS_FDB_Value;
                                /* Computed Parameter: DI_ACP_BREAKERS_FDB_Value
                                 * Referenced by: '<S2>/DI_ACP_BREAKERS_FDB'
                                 */
  boolean_T DI_ESM_FAIL_Value;         /* Computed Parameter: DI_ESM_FAIL_Value
                                        * Referenced by: '<S2>/DI_ESM_FAIL'
                                        */
  boolean_T DI_ETH_LEAKAGE_ESM_Value;
                                 /* Computed Parameter: DI_ETH_LEAKAGE_ESM_Value
                                  * Referenced by: '<S2>/DI_ETH_LEAKAGE_ESM'
                                  */
  boolean_T DI_ETH_LEAKAGE_ICM_Value;
                                 /* Computed Parameter: DI_ETH_LEAKAGE_ICM_Value
                                  * Referenced by: '<S2>/DI_ETH_LEAKAGE_ICM'
                                  */
  boolean_T DI_ETH_LEAKAGE_MCP_ACP_Value;
                             /* Computed Parameter: DI_ETH_LEAKAGE_MCP_ACP_Value
                              * Referenced by: '<S2>/DI_ETH_LEAKAGE_MCP_ACP'
                              */
  boolean_T DI_ICM_FAIL_Value;         /* Computed Parameter: DI_ICM_FAIL_Value
                                        * Referenced by: '<S2>/DI_ICM_FAIL'
                                        */
  boolean_T DI_MCP_ACP_FAIL_Value;  /* Computed Parameter: DI_MCP_ACP_FAIL_Value
                                     * Referenced by: '<S2>/DI_MCP_ACP_FAIL'
                                     */
  boolean_T DI_MDO_SELECTION_Value;/* Computed Parameter: DI_MDO_SELECTION_Value
                                    * Referenced by: '<S2>/DI_MDO_SELECTION'
                                    */
  boolean_T DI_TURNING_GEAR_RUNNING_Value;
                            /* Computed Parameter: DI_TURNING_GEAR_RUNNING_Value
                             * Referenced by: '<S2>/DI_TURNING_GEAR_RUNNING'
                             */
  boolean_T DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE_Value;
              /* Computed Parameter: DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE_Value
               * Referenced by: '<S2>/DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE'
               */
  boolean_T DI_BATTERY_MODE_Value;  /* Computed Parameter: DI_BATTERY_MODE_Value
                                     * Referenced by: '<S2>/DI_BATTERY_MODE'
                                     */
  boolean_T DI_BLACKOUT_REQ_Value;  /* Computed Parameter: DI_BLACKOUT_REQ_Value
                                     * Referenced by: '<S2>/DI_BLACKOUT_REQ'
                                     */
  boolean_T DI_EMERGENCY_LOAD_Value;
                                  /* Computed Parameter: DI_EMERGENCY_LOAD_Value
                                   * Referenced by: '<S2>/DI_EMERGENCY_LOAD'
                                   */
  boolean_T DI_EMERGENCY_POWER_F_Value;
                               /* Computed Parameter: DI_EMERGENCY_POWER_F_Value
                                * Referenced by: '<S2>/DI_EMERGENCY_POWER_F'
                                */
  boolean_T DI_ENG_DELOAD_Value;      /* Computed Parameter: DI_ENG_DELOAD_Value
                                       * Referenced by: '<S2>/DI_ENG_DELOAD'
                                       */
  boolean_T DI_INSULATION_F_Value;  /* Computed Parameter: DI_INSULATION_F_Value
                                     * Referenced by: '<S2>/DI_INSULATION_F'
                                     */
  boolean_T DI_LAMP_TEST_BU_Value;  /* Computed Parameter: DI_LAMP_TEST_BU_Value
                                     * Referenced by: '<S2>/DI_LAMP_TEST_BU'
                                     */
  boolean_T DI_MAIN_POWER_F_Value;  /* Computed Parameter: DI_MAIN_POWER_F_Value
                                     * Referenced by: '<S2>/DI_MAIN_POWER_F'
                                     */
  boolean_T DI_MASTER_PURGING_REQUEST_Value;
                          /* Computed Parameter: DI_MASTER_PURGING_REQUEST_Value
                           * Referenced by: '<S2>/DI_MASTER_PURGING_REQUEST'
                           */
  boolean_T DI_RESET_IN_ACP_Value;  /* Computed Parameter: DI_RESET_IN_ACP_Value
                                     * Referenced by: '<S2>/DI_RESET_IN_ACP'
                                     */
  boolean_T DI_SCR_OPERATION_ACTIVE_Value;
                            /* Computed Parameter: DI_SCR_OPERATION_ACTIVE_Value
                             * Referenced by: '<S2>/DI_SCR_OPERATION_ACTIVE'
                             */
  boolean_T DI_SPEED_REF_ACTIVE_Value;
                                /* Computed Parameter: DI_SPEED_REF_ACTIVE_Value
                                 * Referenced by: '<S2>/DI_SPEED_REF_ACTIVE'
                                 */
  boolean_T DI_STANDBY_FROM_PMS_Value;
                                /* Computed Parameter: DI_STANDBY_FROM_PMS_Value
                                 * Referenced by: '<S2>/DI_STANDBY_FROM_PMS'
                                 */
  boolean_T DI_UPS_ALARM_Value;        /* Computed Parameter: DI_UPS_ALARM_Value
                                        * Referenced by: '<S2>/DI_UPS_ALARM'
                                        */
  boolean_T DI_UPS_CHARGE_Value;      /* Computed Parameter: DI_UPS_CHARGE_Value
                                       * Referenced by: '<S2>/DI_UPS_CHARGE'
                                       */
  boolean_T DI_CONFIG_1_Value;         /* Computed Parameter: DI_CONFIG_1_Value
                                        * Referenced by: '<S2>/DI_CONFIG_1'
                                        */
  boolean_T DI_CONFIG_2_Value;         /* Computed Parameter: DI_CONFIG_2_Value
                                        * Referenced by: '<S2>/DI_CONFIG_2'
                                        */
  boolean_T DI_CONFIG_3_Value;         /* Computed Parameter: DI_CONFIG_3_Value
                                        * Referenced by: '<S2>/DI_CONFIG_3'
                                        */
  boolean_T DI_CONFIG_4_Value;         /* Computed Parameter: DI_CONFIG_4_Value
                                        * Referenced by: '<S2>/DI_CONFIG_4'
                                        */
  boolean_T DI_INERT_GAS_PR_DIFF_SW_Value;
                            /* Computed Parameter: DI_INERT_GAS_PR_DIFF_SW_Value
                             * Referenced by: '<S2>/DI_INERT_GAS_PR_DIFF_SW'
                             */
  boolean_T DI_ESM_GT_EXT_BU_Value;/* Computed Parameter: DI_ESM_GT_EXT_BU_Value
                                    * Referenced by: '<S2>/DI_ESM_GT_EXT_BU'
                                    */
  boolean_T DI_LO_FILTER_DIFF_SW_A_Value;
                             /* Computed Parameter: DI_LO_FILTER_DIFF_SW_A_Value
                              * Referenced by: '<S2>/DI_LO_FILTER_DIFF_SW_A'
                              */
  boolean_T DI_LO_FILTER_DIFF_SW_B_Value;
                             /* Computed Parameter: DI_LO_FILTER_DIFF_SW_B_Value
                              * Referenced by: '<S2>/DI_LO_FILTER_DIFF_SW_B'
                              */
  boolean_T DI_LO_LEVEL_MAX_Value;  /* Computed Parameter: DI_LO_LEVEL_MAX_Value
                                     * Referenced by: '<S2>/DI_LO_LEVEL_MAX'
                                     */
  boolean_T DI_LO_LEVEL_MIN_Value;  /* Computed Parameter: DI_LO_LEVEL_MIN_Value
                                     * Referenced by: '<S2>/DI_LO_LEVEL_MIN'
                                     */
  boolean_T DI_MCP_BREAKERS_FDB_Value;
                                /* Computed Parameter: DI_MCP_BREAKERS_FDB_Value
                                 * Referenced by: '<S2>/DI_MCP_BREAKERS_FDB'
                                 */
  boolean_T DI_STOP_VALVE_ACTIVATED_Value;
                            /* Computed Parameter: DI_STOP_VALVE_ACTIVATED_Value
                             * Referenced by: '<S2>/DI_STOP_VALVE_ACTIVATED'
                             */
  boolean_T Constant_Value_iu[10];     /* Computed Parameter: Constant_Value_iu
                                        * Referenced by: '<S3>/Constant'
                                        */
  boolean_T Constant3_Value_lu;        /* Computed Parameter: Constant3_Value_lu
                                        * Referenced by: '<S6>/Constant3'
                                        */
  boolean_T Constant13_Value_e;        /* Computed Parameter: Constant13_Value_e
                                        * Referenced by: '<S4>/Constant13'
                                        */
  boolean_T Constant14_Value_m;        /* Computed Parameter: Constant14_Value_m
                                        * Referenced by: '<S4>/Constant14'
                                        */
  boolean_T Constant15_Value_m;        /* Computed Parameter: Constant15_Value_m
                                        * Referenced by: '<S4>/Constant15'
                                        */
  boolean_T Constant22_Value_j;        /* Computed Parameter: Constant22_Value_j
                                        * Referenced by: '<S4>/Constant22'
                                        */
  boolean_T Constant23_Value_n;        /* Computed Parameter: Constant23_Value_n
                                        * Referenced by: '<S4>/Constant23'
                                        */
  boolean_T Constant18_Value_b;        /* Computed Parameter: Constant18_Value_b
                                        * Referenced by: '<S4>/Constant18'
                                        */
  boolean_T RateTransition4_InitialCondition_p;
                       /* Computed Parameter: RateTransition4_InitialCondition_p
                        * Referenced by: '<S4>/Rate Transition4'
                        */
  boolean_T RateTransition23_InitialCondition_c;
                      /* Computed Parameter: RateTransition23_InitialCondition_c
                       * Referenced by: '<S4>/Rate Transition23'
                       */
  boolean_T RateTransition13_InitialCondition;
                        /* Computed Parameter: RateTransition13_InitialCondition
                         * Referenced by: '<S4>/Rate Transition13'
                         */
  boolean_T RateTransition12_InitialCondition;
                        /* Computed Parameter: RateTransition12_InitialCondition
                         * Referenced by: '<S4>/Rate Transition12'
                         */
  boolean_T RateTransition11_InitialCondition;
                        /* Computed Parameter: RateTransition11_InitialCondition
                         * Referenced by: '<S4>/Rate Transition11'
                         */
  boolean_T RateTransition16_InitialCondition;
                        /* Computed Parameter: RateTransition16_InitialCondition
                         * Referenced by: '<S4>/Rate Transition16'
                         */
  boolean_T RateTransition15_InitialCondition;
                        /* Computed Parameter: RateTransition15_InitialCondition
                         * Referenced by: '<S4>/Rate Transition15'
                         */
  boolean_T RateTransition14_InitialCondition;
                        /* Computed Parameter: RateTransition14_InitialCondition
                         * Referenced by: '<S4>/Rate Transition14'
                         */
  boolean_T Noexception_Value;         /* Computed Parameter: Noexception_Value
                                        * Referenced by: '<S299>/No exception'
                                        */
  boolean_T Noexception1_Value;        /* Computed Parameter: Noexception1_Value
                                        * Referenced by: '<S299>/No exception1'
                                        */
  boolean_T UnitDelay_InitialCondition_j;
                             /* Computed Parameter: UnitDelay_InitialCondition_j
                              * Referenced by: '<S313>/Unit Delay'
                              */
  boolean_T UnitDelay_InitialCondition_c5;
                            /* Computed Parameter: UnitDelay_InitialCondition_c5
                             * Referenced by: '<S307>/Unit Delay'
                             */
  boolean_T UnitDelay_InitialCondition_h;
                             /* Computed Parameter: UnitDelay_InitialCondition_h
                              * Referenced by: '<S308>/Unit Delay'
                              */
  boolean_T UnitDelay_InitialCondition_ci;
                            /* Computed Parameter: UnitDelay_InitialCondition_ci
                             * Referenced by: '<S309>/Unit Delay'
                             */
  boolean_T UnitDelay_InitialCondition_o;
                             /* Computed Parameter: UnitDelay_InitialCondition_o
                              * Referenced by: '<S310>/Unit Delay'
                              */
  boolean_T UnitDelay_InitialCondition_p;
                             /* Computed Parameter: UnitDelay_InitialCondition_p
                              * Referenced by: '<S311>/Unit Delay'
                              */
  boolean_T UnitDelay_InitialCondition_a;
                             /* Computed Parameter: UnitDelay_InitialCondition_a
                              * Referenced by: '<S312>/Unit Delay'
                              */
  boolean_T DataStoreMemory1_InitialValue;
                            /* Computed Parameter: DataStoreMemory1_InitialValue
                             * Referenced by: '<Root>/Data Store Memory1'
                             */
  boolean_T DataStoreMemory3_InitialValue;
                            /* Computed Parameter: DataStoreMemory3_InitialValue
                             * Referenced by: '<Root>/Data Store Memory3'
                             */
  int8_T Switch1_Threshold_nj;       /* Computed Parameter: Switch1_Threshold_nj
                                      * Referenced by: '<S188>/Switch1'
                                      */
  uint8_T Gain_Gain_e;                 /* Computed Parameter: Gain_Gain_e
                                        * Referenced by: '<S252>/Gain'
                                        */
  uint8_T Switch9_Threshold_g;        /* Computed Parameter: Switch9_Threshold_g
                                       * Referenced by: '<S252>/Switch9'
                                       */
  uint8_T RateTransition7_InitialCondition_o;
                       /* Computed Parameter: RateTransition7_InitialCondition_o
                        * Referenced by: '<S9>/Rate Transition7'
                        */
  rtP_Cylinder10_ECU_baseline_S_m Cylinder9_d;/* '<S259>/Cylinder 9' */
  rtP_Cylinder10_ECU_baseline_S_m Cylinder8_l;/* '<S259>/Cylinder 8' */
  rtP_Cylinder10_ECU_baseline_S_m Cylinder7_i;/* '<S259>/Cylinder 7' */
  rtP_Cylinder10_ECU_baseline_S_m Cylinder6_i;/* '<S259>/Cylinder 6' */
  rtP_Cylinder10_ECU_baseline_S_m Cylinder10_k;/* '<S259>/Cylinder 10' */
};

/* Real-time Model Data Structure */
struct tag_RTM_ECU_baseline_S {
  const char_T *errorStatus;
  RTWSolverInfo solverInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    uint32_T clockTick3;
    uint32_T clockTickH3;
    uint32_T clockTick4;
    uint32_T clockTickH4;
    struct {
      uint8_T TID[6];
    } TaskCounters;

    SimTimeStep simTimeStep;
    time_T *t;
    time_T tArray[6];
  } Timing;
};

/* Block parameters (default storage) */
extern Parameters_ECU_baseline_S ECU_baseline_S_P;

/* Block signals (default storage) */
extern BlockIO_ECU_baseline_S ECU_baseline_S_B;

/* Block states (default storage) */
extern D_Work_ECU_baseline_S ECU_baseline_S_DWork;

/* External data declarations for dependent source files */
extern const real_T ECU_baseline_S_RGND;/* real_T ground */

/* Model entry point functions */
extern void ECU_baseline_S_initialize(void);
extern void ECU_baseline_S_output(void);
extern void ECU_baseline_S_update(void);
extern void ECU_baseline_S_terminate(void);

/* Real-time Model object */
extern RT_MODEL_ECU_baseline_S *const ECU_baseline_S_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'ECU_baseline_S'
 * '<S1>'   : 'ECU_baseline_S/DF_OPERATION_LOGIC'
 * '<S2>'   : 'ECU_baseline_S/ENGINE SIMULATION'
 * '<S3>'   : 'ECU_baseline_S/INTERFACE_GRU'
 * '<S4>'   : 'ECU_baseline_S/IN_GRU'
 * '<S5>'   : 'ECU_baseline_S/MAP_DATA_GRU'
 * '<S6>'   : 'ECU_baseline_S/OUT_GRU'
 * '<S7>'   : 'ECU_baseline_S/PARAMETER'
 * '<S8>'   : 'ECU_baseline_S/SAFETY'
 * '<S9>'   : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN'
 * '<S10>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION'
 * '<S11>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/Pick_up_count'
 * '<S12>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/SPEED_LOGIC'
 * '<S13>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/CONVER_AVR'
 * '<S14>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem'
 * '<S15>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem1'
 * '<S16>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem10'
 * '<S17>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem11'
 * '<S18>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem12'
 * '<S19>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem2'
 * '<S20>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem3'
 * '<S21>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem4'
 * '<S22>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem5'
 * '<S23>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem6'
 * '<S24>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem7'
 * '<S25>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem8'
 * '<S26>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/CYL_BAL_AND_DUAL_SEN/Subsystem9'
 * '<S27>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/EFIP TIMING offset Rate Limiter'
 * '<S28>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR'
 * '<S29>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_ALTER_MP_TEST'
 * '<S30>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER'
 * '<S31>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC'
 * '<S32>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CYL_BAL_KNOCK'
 * '<S33>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_DVT_PRE_LUB_PUMP'
 * '<S34>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_EVENT'
 * '<S35>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_LEAKAGE_TEST'
 * '<S36>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_PR'
 * '<S37>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_MSS'
 * '<S38>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_PILOT_PR'
 * '<S39>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER'
 * '<S40>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED'
 * '<S41>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_SEQUENCE'
 * '<S42>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_START_BLOCK'
 * '<S43>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_STOP_SD_ESD_GRU'
 * '<S44>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_TRANSFER'
 * '<S45>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_TRANSFER_TO_DIESEL'
 * '<S46>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT'
 * '<S47>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/INIT'
 * '<S48>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/PILOT TIMING offset Rate Limiter'
 * '<S49>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ COC_PILOT_IN_TIME_OFFSET'
 * '<S50>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ DIESEL_IN_DU_BIAS'
 * '<S51>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ EFIP_BAL_IN_TIME_OFFSET'
 * '<S52>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ ICP_EFIP_DOI_PID_CYL_BAL'
 * '<S53>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ ICP_PID_CYL_BAL'
 * '<S54>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ PILOT_IN_DU_BIAS'
 * '<S55>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ SOC_PILOT_IN_DU_OFFSET'
 * '<S56>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ SOGAV_IN_DU_BIAS'
 * '<S57>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/EFIP TIMING offset Rate Limiter/Saturation Dynamic'
 * '<S58>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR'
 * '<S59>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset'
 * '<S60>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Compare To Constant'
 * '<S61>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Compare To Zero'
 * '<S62>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Index identifier'
 * '<S63>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/MINMAX_INPUT'
 * '<S64>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Saturation Dynamic'
 * '<S65>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Subsystem'
 * '<S66>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/Subsystem1'
 * '<S67>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_AFR/AFR_Preset/MINMAX_INPUT/Saturation Dynamic'
 * '<S68>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_ALTER_MP_TEST/ALTER_MP_TEST'
 * '<S69>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/COOLING_WATER'
 * '<S70>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl'
 * '<S71>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/0 -> 1 -> pi'
 * '<S72>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/0 -> 1 -> pi1'
 * '<S73>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem'
 * '<S74>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem1'
 * '<S75>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem2'
 * '<S76>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem3'
 * '<S77>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem4'
 * '<S78>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem5'
 * '<S79>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem6'
 * '<S80>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem7'
 * '<S81>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/Subsystem8'
 * '<S82>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/primary PID'
 * '<S83>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_COOLING_WATER/Cascade_Ctrl/secondary PID'
 * '<S84>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/CTRL_LOGIC'
 * '<S85>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET'
 * '<S86>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/Discrete Derivative'
 * '<S87>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/GAC_Rate Limiter Dynamic'
 * '<S88>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/Compare To Constant'
 * '<S89>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/MINMAX_INPUT'
 * '<S90>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/Saturation Dynamic'
 * '<S91>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/Subsystem'
 * '<S92>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/Subsystem1'
 * '<S93>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/DIESEL_ACTUACTOR_PRESET/MINMAX_INPUT/Saturation Dynamic'
 * '<S94>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CTRL_LOGIC/GAC_Rate Limiter Dynamic/Saturation Dynamic'
 * '<S95>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_CYL_BAL_KNOCK/CYL_BAL_KNOCK'
 * '<S96>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_DVT_PRE_LUB_PUMP/DVT_PRE_LUB_PUMP'
 * '<S97>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_EVENT/EVENT'
 * '<S98>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_LEAKAGE_TEST/GAS_LEAKAGE_TEST'
 * '<S99>'  : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_PR/GAS_PR'
 * '<S100>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_PR/Gas_PR_offset_Rate Limiter Dynamic'
 * '<S101>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_GAS_PR/Gas_PR_offset_Rate Limiter Dynamic/Saturation Dynamic'
 * '<S102>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_MSS/MSS'
 * '<S103>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_PILOT_PR/PILOT_PR'
 * '<S104>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER/BMEP_CAL'
 * '<S105>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER/POWER'
 * '<S106>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER/BMEP_CAL/Cylinder number'
 * '<S107>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER/BMEP_CAL/Engine displacement calculation'
 * '<S108>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_POWER/BMEP_CAL/Saturation Dynamic'
 * '<S109>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/REF_SPEED'
 * '<S110>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/Subsystem'
 * '<S111>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/Subsystem/Compare To Constant'
 * '<S112>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/Subsystem/Compare To Constant1'
 * '<S113>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/Subsystem/Variable Speed Dynamic'
 * '<S114>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_REF_SPEED/Subsystem/Variable Speed Dynamic/Saturation Dynamic'
 * '<S115>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_SEQUENCE/ADJUSTMENT_FUEL_RATE'
 * '<S116>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_SEQUENCE/SEQUENCE'
 * '<S117>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_SEQUENCE/ADJUSTMENT_FUEL_RATE/Rate Limiter Dynamic'
 * '<S118>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_SEQUENCE/ADJUSTMENT_FUEL_RATE/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S119>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_START_BLOCK/START_BLOCK'
 * '<S120>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_STOP_SD_ESD_GRU/STOP_SD_ESD_GRU'
 * '<S121>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_TRANSFER/TRANSFER'
 * '<S122>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_TRANSFER_TO_DIESEL/TRANSFER_TO_DIESEL'
 * '<S123>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT'
 * '<S124>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE'
 * '<S125>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE'
 * '<S126>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE/DUR1'
 * '<S127>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE/Rate Limiter Dynamic'
 * '<S128>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE/Rate Limiter Dynamic1'
 * '<S129>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S130>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_EVC_CLOSE/Rate Limiter Dynamic1/Saturation Dynamic'
 * '<S131>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE/DUR1'
 * '<S132>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE/Rate Limiter Dynamic'
 * '<S133>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE/Rate Limiter Dynamic1'
 * '<S134>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S135>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/FUNCTION_VVT/VVT/FUNC_IVC_CLOSE/Rate Limiter Dynamic1/Saturation Dynamic'
 * '<S136>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/PILOT TIMING offset Rate Limiter/Saturation Dynamic'
 * '<S137>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ COC_PILOT_IN_TIME_OFFSET/Saturation Dynamic'
 * '<S138>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ DIESEL_IN_DU_BIAS/Saturation Dynamic'
 * '<S139>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ EFIP_BAL_IN_TIME_OFFSET/Saturation Dynamic'
 * '<S140>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ ICP_EFIP_DOI_PID_CYL_BAL/Saturation Dynamic'
 * '<S141>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ ICP_PID_CYL_BAL/Saturation Dynamic'
 * '<S142>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ PILOT_IN_DU_BIAS/Saturation Dynamic'
 * '<S143>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ SOC_PILOT_IN_DU_OFFSET/Saturation Dynamic'
 * '<S144>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/FUNCTION/Rate Limiter_ SOGAV_IN_DU_BIAS/Saturation Dynamic'
 * '<S145>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/SPEED_LOGIC/PICKUP'
 * '<S146>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/SPEED_LOGIC/SELECT_SPEED'
 * '<S147>' : 'ECU_baseline_S/DF_OPERATION_LOGIC/SPEED_LOGIC/SELECT_SPEED/SPEED_SF'
 * '<S148>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_BEARING_TEMP'
 * '<S149>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP'
 * '<S150>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_PILOT_FO_FILTER_PR '
 * '<S151>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_PILOT_FO_TEMP_ENG'
 * '<S152>' : 'ECU_baseline_S/ENGINE SIMULATION/Cylinder number'
 * '<S153>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE'
 * '<S154>' : 'ECU_baseline_S/ENGINE SIMULATION/LO pressure'
 * '<S155>' : 'ECU_baseline_S/ENGINE SIMULATION/LO pressure TC'
 * '<S156>' : 'ECU_baseline_S/ENGINE SIMULATION/Model_Parameter'
 * '<S157>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_1'
 * '<S158>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_2'
 * '<S159>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_3'
 * '<S160>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_4'
 * '<S161>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_5'
 * '<S162>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_6'
 * '<S163>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_7'
 * '<S164>' : 'ECU_baseline_S/ENGINE SIMULATION/AI_CYL_LINER_TEMP/AI_CYL_LINER_TEMP_8'
 * '<S165>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model'
 * '<S166>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model'
 * '<S167>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine displacement calculation'
 * '<S168>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine friction [Nm]'
 * '<S169>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/GRU Model'
 * '<S170>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Generator'
 * '<S171>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Start unit Model'
 * '<S172>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model '
 * '<S173>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Cylinder jacket delta T'
 * '<S174>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Heat exchanger1'
 * '<S175>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Noise'
 * '<S176>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Noise1'
 * '<S177>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Noise2'
 * '<S178>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Noise3'
 * '<S179>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve'
 * '<S180>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve1'
 * '<S181>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Turbo charger temperature'
 * '<S182>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve/IC Water in calculator'
 * '<S183>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve/Subsystem'
 * '<S184>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve/Subsystem/Transfer Fcn Lead or Lag'
 * '<S185>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve1/IC Water in calculator'
 * '<S186>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve1/Subsystem'
 * '<S187>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Cooler  Model/Three way Valve1/Subsystem/Transfer Fcn Lead or Lag'
 * '<S188>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]'
 * '<S189>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/MP Pressure'
 * '<S190>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/CV50'
 * '<S191>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion'
 * '<S192>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/DVT'
 * '<S193>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Duration of Combustion angle Cal '
 * '<S194>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Forcing'
 * '<S195>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS'
 * '<S196>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Heat release Cal'
 * '<S197>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot'
 * '<S198>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Peak pressure Max Cal'
 * '<S199>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling'
 * '<S200>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder'
 * '<S201>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 1'
 * '<S202>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 10'
 * '<S203>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 2'
 * '<S204>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 3'
 * '<S205>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 4'
 * '<S206>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 5'
 * '<S207>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 6'
 * '<S208>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 7'
 * '<S209>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 8'
 * '<S210>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/COC_Cylinder 9'
 * '<S211>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 1'
 * '<S212>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 10'
 * '<S213>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 2'
 * '<S214>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 3'
 * '<S215>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 4'
 * '<S216>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 5'
 * '<S217>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 6'
 * '<S218>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 7'
 * '<S219>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 8'
 * '<S220>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/COV Modeling/SOC_Cyl 9'
 * '<S221>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model'
 * '<S222>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/SOC Model'
 * '<S223>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model/Compare To Zero'
 * '<S224>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model/Compare To Zero1'
 * '<S225>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model/Compare To Zero2'
 * '<S226>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model/Diesel pilot timing delta CA50 offset Model'
 * '<S227>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/COC Model/GAS pilot timing delta CA50 Model'
 * '<S228>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/SOC Model/Compare To Constant'
 * '<S229>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Combustion/Combustion model Cylinder/SOC Model/Compare To Constant1'
 * '<S230>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 1'
 * '<S231>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 10'
 * '<S232>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 2'
 * '<S233>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 3'
 * '<S234>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 4'
 * '<S235>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 5'
 * '<S236>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 6'
 * '<S237>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 7'
 * '<S238>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 8'
 * '<S239>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/GAS/Cylinder 9'
 * '<S240>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder1'
 * '<S241>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder10'
 * '<S242>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder2'
 * '<S243>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder3'
 * '<S244>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder4'
 * '<S245>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder5'
 * '<S246>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder6'
 * '<S247>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder7'
 * '<S248>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder8'
 * '<S249>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/Cylinder [IMEP to T_i]/Micropilot/Cylinder9'
 * '<S250>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/MP Pressure/Pilot injection dur. build up [bar//s]1'
 * '<S251>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Engine Model/MP Pressure/Pump pressure build up [bar//s]'
 * '<S252>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/GRU Model/Gas Regurating Unit'
 * '<S253>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/GRU Model/Gas Regurating Unit/Transfer Fcn Lead or Lag1'
 * '<S254>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/GRU Model/Gas Regurating Unit/Transfer Fcn Lead or Lag2'
 * '<S255>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/GRU Model/Gas Regurating Unit/Transfer Fcn Lead or Lag3'
 * '<S256>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/Start unit Model/Require air cranking torque [Nm]'
 * '<S257>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT'
 * '<S258>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /TC'
 * '<S259>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value'
 * '<S260>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value'
 * '<S261>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value1'
 * '<S262>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value2'
 * '<S263>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 1'
 * '<S264>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 10'
 * '<S265>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 2'
 * '<S266>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 3'
 * '<S267>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 4'
 * '<S268>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 5'
 * '<S269>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 6'
 * '<S270>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 7'
 * '<S271>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 8'
 * '<S272>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/EGT Tuning Value/Cylinder 9'
 * '<S273>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value/EGT Reponse tuning value'
 * '<S274>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value/EGT Reponse tuning value/Transfer Fcn Lead or Lag1'
 * '<S275>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value1/EGT Reponse tuning value'
 * '<S276>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value1/EGT Reponse tuning value/Transfer Fcn Lead or Lag1'
 * '<S277>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value2/EGT Reponse tuning value'
 * '<S278>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /EGT/TC Tuning value2/EGT Reponse tuning value/Transfer Fcn Lead or Lag1'
 * '<S279>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /TC/TC plant'
 * '<S280>' : 'ECU_baseline_S/ENGINE SIMULATION/ENGINE/TC & EGT  Model /TC/TC plant/Subsystem'
 * '<S281>' : 'ECU_baseline_S/IN_GRU/AVERAGE_SENSOR'
 * '<S282>' : 'ECU_baseline_S/IN_GRU/CONVERT_DATA'
 * '<S283>' : 'ECU_baseline_S/IN_GRU/CONVERT_DATA_KMM'
 * '<S284>' : 'ECU_baseline_S/IN_GRU/CONVERT_STATUS'
 * '<S285>' : 'ECU_baseline_S/IN_GRU/CONVER_IN_CODE'
 * '<S286>' : 'ECU_baseline_S/IN_GRU/CONVER_SYSTEM'
 * '<S287>' : 'ECU_baseline_S/IN_GRU/CYLINDER_PRESSURE_MODULE'
 * '<S288>' : 'ECU_baseline_S/IN_GRU/ConfDiSafetyFunc1'
 * '<S289>' : 'ECU_baseline_S/IN_GRU/ConfDiSafetyFunc2'
 * '<S290>' : 'ECU_baseline_S/IN_GRU/ConfDiSafetyFunc3'
 * '<S291>' : 'ECU_baseline_S/IN_GRU/ConfDiSafetyFunc4'
 * '<S292>' : 'ECU_baseline_S/IN_GRU/DO_FORCED_OUTPUT'
 * '<S293>' : 'ECU_baseline_S/IN_GRU/PCOMP_STATUS'
 * '<S294>' : 'ECU_baseline_S/IN_GRU/Subsystem'
 * '<S295>' : 'ECU_baseline_S/IN_GRU/checkConfDiIndex'
 * '<S296>' : 'ECU_baseline_S/IN_GRU/convCpuTemp'
 * '<S297>' : 'ECU_baseline_S/IN_GRU/funcCrankCasePrAvr'
 * '<S298>' : 'ECU_baseline_S/IN_GRU/funcMapping'
 * '<S299>' : 'ECU_baseline_S/IN_GRU/pulseGenerators'
 * '<S300>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse'
 * '<S301>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse1'
 * '<S302>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse2'
 * '<S303>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse3'
 * '<S304>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse4'
 * '<S305>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse5'
 * '<S306>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/generatePulse6'
 * '<S307>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector'
 * '<S308>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector1'
 * '<S309>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector2'
 * '<S310>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector3'
 * '<S311>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector4'
 * '<S312>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector5'
 * '<S313>' : 'ECU_baseline_S/IN_GRU/pulseGenerators/rEdgeDetector6'
 * '<S314>' : 'ECU_baseline_S/MAP_DATA_GRU/COND1'
 * '<S315>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS1'
 * '<S316>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS2'
 * '<S317>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS3'
 * '<S318>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS4'
 * '<S319>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS5'
 * '<S320>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS6'
 * '<S321>' : 'ECU_baseline_S/MAP_DATA_GRU/GAS7'
 * '<S322>' : 'ECU_baseline_S/MAP_DATA_GRU/PID_GAS'
 * '<S323>' : 'ECU_baseline_S/MAP_DATA_GRU/TAG_FOR_VVT'
 * '<S324>' : 'ECU_baseline_S/OUT_GRU/AB_A Rate Limiter1'
 * '<S325>' : 'ECU_baseline_S/OUT_GRU/AB_A Rate Limiter2'
 * '<S326>' : 'ECU_baseline_S/OUT_GRU/CONVER_AO'
 * '<S327>' : 'ECU_baseline_S/OUT_GRU/CONVER_CODE'
 * '<S328>' : 'ECU_baseline_S/OUT_GRU/CONVER_DO'
 * '<S329>' : 'ECU_baseline_S/OUT_GRU/Compare To Zero'
 * '<S330>' : 'ECU_baseline_S/OUT_GRU/ConfDoFunc1'
 * '<S331>' : 'ECU_baseline_S/OUT_GRU/ConfDoFunc2'
 * '<S332>' : 'ECU_baseline_S/OUT_GRU/ConfDoFunc3'
 * '<S333>' : 'ECU_baseline_S/OUT_GRU/ConfDoFunc4'
 * '<S334>' : 'ECU_baseline_S/OUT_GRU/ConfDoOutput'
 * '<S335>' : 'ECU_baseline_S/OUT_GRU/EFIP TIMING Rate Limiter'
 * '<S336>' : 'ECU_baseline_S/OUT_GRU/EFIP_DURATION_MS'
 * '<S337>' : 'ECU_baseline_S/OUT_GRU/GAS_DURATION_MS'
 * '<S338>' : 'ECU_baseline_S/OUT_GRU/GAS_Rate Limiter Dynamic'
 * '<S339>' : 'ECU_baseline_S/OUT_GRU/PILOT TIMING Rate Limiter'
 * '<S340>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic'
 * '<S341>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic1'
 * '<S342>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic2'
 * '<S343>' : 'ECU_baseline_S/OUT_GRU/Rate Limiter_ DIESEL_HFO_TIMING'
 * '<S344>' : 'ECU_baseline_S/OUT_GRU/Subsystem'
 * '<S345>' : 'ECU_baseline_S/OUT_GRU/Subsystem1'
 * '<S346>' : 'ECU_baseline_S/OUT_GRU/Subsystem2'
 * '<S347>' : 'ECU_baseline_S/OUT_GRU/Subsystem3'
 * '<S348>' : 'ECU_baseline_S/OUT_GRU/Subsystem4'
 * '<S349>' : 'ECU_baseline_S/OUT_GRU/Subsystem5'
 * '<S350>' : 'ECU_baseline_S/OUT_GRU/configurableDo_1K17_ch10'
 * '<S351>' : 'ECU_baseline_S/OUT_GRU/dataForCommonAlarm'
 * '<S352>' : 'ECU_baseline_S/OUT_GRU/engineCommonAlarm'
 * '<S353>' : 'ECU_baseline_S/OUT_GRU/externalInterfaceDo'
 * '<S354>' : 'ECU_baseline_S/OUT_GRU/funcDegasingVavleStatus'
 * '<S355>' : 'ECU_baseline_S/OUT_GRU/funcForDebugging'
 * '<S356>' : 'ECU_baseline_S/OUT_GRU/funcLampCtrl'
 * '<S357>' : 'ECU_baseline_S/OUT_GRU/funcLampTest_onAcpDoor'
 * '<S358>' : 'ECU_baseline_S/OUT_GRU/motorStarterCommonAlarm'
 * '<S359>' : 'ECU_baseline_S/OUT_GRU/stateFlowVariables (only for testing)'
 * '<S360>' : 'ECU_baseline_S/OUT_GRU/upsCommonAlarm'
 * '<S361>' : 'ECU_baseline_S/OUT_GRU/AB_A Rate Limiter1/Saturation Dynamic'
 * '<S362>' : 'ECU_baseline_S/OUT_GRU/AB_A Rate Limiter2/Saturation Dynamic'
 * '<S363>' : 'ECU_baseline_S/OUT_GRU/EFIP TIMING Rate Limiter/Saturation Dynamic'
 * '<S364>' : 'ECU_baseline_S/OUT_GRU/GAS_Rate Limiter Dynamic/Saturation Dynamic'
 * '<S365>' : 'ECU_baseline_S/OUT_GRU/PILOT TIMING Rate Limiter/Saturation Dynamic'
 * '<S366>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic/Saturation Dynamic'
 * '<S367>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic1/Saturation Dynamic'
 * '<S368>' : 'ECU_baseline_S/OUT_GRU/PILOT_Rate Limiter Dynamic2/Saturation Dynamic'
 * '<S369>' : 'ECU_baseline_S/OUT_GRU/Rate Limiter_ DIESEL_HFO_TIMING/Saturation Dynamic'
 * '<S370>' : 'ECU_baseline_S/OUT_GRU/stateFlowVariables (only for testing)/stateFlowVariables'
 * '<S371>' : 'ECU_baseline_S/PARAMETER/PARAMETER'
 * '<S372>' : 'ECU_baseline_S/PARAMETER/Subsystem1'
 * '<S373>' : 'ECU_baseline_S/PARAMETER/Subsystem2'
 * '<S374>' : 'ECU_baseline_S/SAFETY/CONVERT_DATA'
 * '<S375>' : 'ECU_baseline_S/SAFETY/CONVERT_DATA1'
 * '<S376>' : 'ECU_baseline_S/SAFETY/MONITORING_TEST_MODE'
 * '<S377>' : 'ECU_baseline_S/SAFETY/SAFETY_CHARGE_AIR'
 * '<S378>' : 'ECU_baseline_S/SAFETY/SAFETY_COMM_HW'
 * '<S379>' : 'ECU_baseline_S/SAFETY/SAFETY_COOLING_WATER'
 * '<S380>' : 'ECU_baseline_S/SAFETY/SAFETY_ESD_SB'
 * '<S381>' : 'ECU_baseline_S/SAFETY/SAFETY_EX_GAS'
 * '<S382>' : 'ECU_baseline_S/SAFETY/SAFETY_FUEL_OIL'
 * '<S383>' : 'ECU_baseline_S/SAFETY/SAFETY_GAC'
 * '<S384>' : 'ECU_baseline_S/SAFETY/SAFETY_GAS'
 * '<S385>' : 'ECU_baseline_S/SAFETY/SAFETY_GEN_IF_MOTOR'
 * '<S386>' : 'ECU_baseline_S/SAFETY/SAFETY_ICM_MSG'
 * '<S387>' : 'ECU_baseline_S/SAFETY/SAFETY_IF_GAS_VALVE_MSB_UPS'
 * '<S388>' : 'ECU_baseline_S/SAFETY/SAFETY_LINEAR_BEARING_TEMP'
 * '<S389>' : 'ECU_baseline_S/SAFETY/SAFETY_LUBLE_OIL'
 * '<S390>' : 'ECU_baseline_S/SAFETY/SAFETY_MISCELLANEOUS'
 * '<S391>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX'
 * '<S392>' : 'ECU_baseline_S/SAFETY/SAFETY_MSS'
 * '<S393>' : 'ECU_baseline_S/SAFETY/SAFETY_SAFETY_ACT_DELAY'
 * '<S394>' : 'ECU_baseline_S/SAFETY/SAFETY_SCR'
 * '<S395>' : 'ECU_baseline_S/SAFETY/SAFETY_SD_ESD'
 * '<S396>' : 'ECU_baseline_S/SAFETY/SAFETY_SPEED_POSITION'
 * '<S397>' : 'ECU_baseline_S/SAFETY/SAFETY_START_AIR'
 * '<S398>' : 'ECU_baseline_S/SAFETY/SAFETY_CHARGE_AIR/CHARGE_AIR'
 * '<S399>' : 'ECU_baseline_S/SAFETY/SAFETY_COMM_HW/COMM_HW'
 * '<S400>' : 'ECU_baseline_S/SAFETY/SAFETY_COOLING_WATER/COOLING_WATER'
 * '<S401>' : 'ECU_baseline_S/SAFETY/SAFETY_ESD_SB/ESD_SB'
 * '<S402>' : 'ECU_baseline_S/SAFETY/SAFETY_EX_GAS/EX_GAS'
 * '<S403>' : 'ECU_baseline_S/SAFETY/SAFETY_FUEL_OIL/FUEL_OIL'
 * '<S404>' : 'ECU_baseline_S/SAFETY/SAFETY_GAC/GAC'
 * '<S405>' : 'ECU_baseline_S/SAFETY/SAFETY_GAS/GAS'
 * '<S406>' : 'ECU_baseline_S/SAFETY/SAFETY_GEN_IF_MOTOR/GEN_IF_MOTOR'
 * '<S407>' : 'ECU_baseline_S/SAFETY/SAFETY_ICM_MSG/ICM_MSG'
 * '<S408>' : 'ECU_baseline_S/SAFETY/SAFETY_IF_GAS_VALVE_MSB_UPS/IF_GAS_VALVE_MSB_UPS'
 * '<S409>' : 'ECU_baseline_S/SAFETY/SAFETY_LINEAR_BEARING_TEMP/LINEAR_BEARING_TEMP'
 * '<S410>' : 'ECU_baseline_S/SAFETY/SAFETY_LUBLE_OIL/LUBLE_OIL'
 * '<S411>' : 'ECU_baseline_S/SAFETY/SAFETY_MISCELLANEOUS/MISCELLANEOUS'
 * '<S412>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/MISFIRE_PMAX'
 * '<S413>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP'
 * '<S414>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/Compare To Constant'
 * '<S415>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/MINMAX_INPUT'
 * '<S416>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/Saturation Dynamic'
 * '<S417>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/Subsystem'
 * '<S418>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/Subsystem1'
 * '<S419>' : 'ECU_baseline_S/SAFETY/SAFETY_MISFIRE_PMAX/STATISTICAL_IMEP/MINMAX_INPUT/Saturation Dynamic'
 * '<S420>' : 'ECU_baseline_S/SAFETY/SAFETY_MSS/MSS'
 * '<S421>' : 'ECU_baseline_S/SAFETY/SAFETY_SAFETY_ACT_DELAY/SAFETY_ACT_DELAY'
 * '<S422>' : 'ECU_baseline_S/SAFETY/SAFETY_SCR/SCR'
 * '<S423>' : 'ECU_baseline_S/SAFETY/SAFETY_SD_ESD/SD_ESD'
 * '<S424>' : 'ECU_baseline_S/SAFETY/SAFETY_SPEED_POSITION/SPEED_POSITION'
 * '<S425>' : 'ECU_baseline_S/SAFETY/SAFETY_START_AIR/START_AIR'
 */
#endif                                 /* RTW_HEADER_ECU_baseline_S_h_ */

/* Copyright 2002 The MathWorks, Inc. */

/* $Revision: 1.2.2.1 $ */
/* This is the source file called from the Stateflow 
   diagram. The function simply takes the input and 
   doubles it */

#include "ECU.h"
#include <stdio.h>
#include <math.h>
/* Definition of global struct var */


real_T  trate  = 0;
real_T  tspeed = 0;
real_T  trspeed = 0;

CQUEUE CQ[QUEUE_NUM];

PIDREG3 pid_Cyl_Bal[20]={
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };
	
PIDREG3 pid_SOC_Cyl_Bal[20]={
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };

PIDREG3 pid_COC_Cyl_Bal[20]={
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };
	
PIDREG3 pid_Pcomp_VVT_bal[20] = {
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };

PIDREG3 pid_eFIP_DOI_Cyl_Bal[20]={
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };


PIDREG3 pid_eFIP_TIMING_Cyl_Bal[20]={
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,  
	PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS, PIDREG3_DEFAULTS, PIDREG3_DEFAULTS,PIDREG3_DEFAULTS,PIDREG3_DEFAULTS };


PIDREG3 pid_Diesel		=PIDREG3_DEFAULTS;
PIDREG3 pid_Pilot			=PIDREG3_DEFAULTS;
PIDREG3 pid_Gas				=PIDREG3_DEFAULTS;
PIDREG3 pid_PilotFuelPump	=PIDREG3_DEFAULTS;
PIDREG3 pid_AFR				=PIDREG3_DEFAULTS;//waste gate valve control
PIDREG3 pid_LT				=PIDREG3_DEFAULTS;
PIDREG3 pid_HT				=PIDREG3_DEFAULTS;
PIDREG3 pid_Gas_Pr		=PIDREG3_DEFAULTS;
PIDREG3 pid_AFR_EGT_TC	  		=PIDREG3_DEFAULTS;
PIDREG3 pid_AFR_TC_SPEED			=PIDREG3_DEFAULTS;
PIDREG3 pid_PILOT_GLO_Bal = PIDREG3_DEFAULTS;


uint16_T CTEST_GAS_LEAKAGE_TEST=0;
uint16_T	sCBDiesel;
uint16_T	sDieselMetrix = 0;
uint16_T	sGasMetrix;
uint16_T	CREF_CB;


PIDGain		m_InitPIDGain[20];
PIDGain		m_InitCylBalPIDGain;
PIDGain	    m_InitSOCPIDGain;
PIDGain	    m_InitCOCPIDGain;

real_T m_MPTestTiming;
uint16_T	bBoostLimitLoad, bBoostLimitCAPr;
real_T		fLTIniPos;

///////2021-10-26, Fuel sharing mode ///////////////////////////////////////////
volatile struct	fGainArray_Single   fFSMMinRatio; 		//Min fuel sharing ratio 10x2
volatile struct	fGainArray_Single   fFSMMaxRatio; 		//Max fuel sharing ratio 10x2
volatile struct	fGainArray_Single   fFSMRefGACdu;    	//Reference GAC duration for FSM 10x2
volatile struct	fGainArray_Single   fFSMSpeedGACdu;   //Speed for GAC duratioin correction factor for FSM 5x2
volatile struct fGainArray_Single   fFSMSelfMinRatio; //Min fuel sharing ratio 10x2 : 3205 ~
volatile struct fGainArray_Single   fFSMSelfMaxRatio;	//Max fuel sharing ratio 10x2  : 3225 ~

/////////////2018-08-21, Fuel sharing mode////////////////
//volatile struct	fGainArray 				fFSMPilotInDu;
volatile struct 	fGainArray 				fFSMPilotInT;
volatile struct 	fGainArray 				fFSMAFR;

real_T fFSMAFR_x, 			fFSMAFR_y;
real_T fFSMPilotInT_x, 		fFSMPilotInT_y;
//real_T fFSMPilotInDu_x, 	fFSMPilotInDu_y;
//////////////////////////////////////////////////////////

//volatile struct fPIDGainArray	  	fGovernorGain;
//volatile struct fPIDGainArray	  	fSOGAVGain;
volatile struct fGainArray		  	fPilotInTGas;
volatile struct fGainArray		  	fPilotInDuGas;
volatile struct fGainArray		  	fPilotInTDiesel;
volatile struct fGainArray		  	fPilotInDuDiesel;


volatile struct fGainArray		  	fAFRMGas;
volatile struct fGainArray 			fAFRMDiesel;//2020-06-23 Added AFR control for Diesel matrix..(speed/CA pr)

volatile struct fGainArray_Single fDieselRackVelocity;
volatile struct fGainArray_Single fDieselActuatoMaxLimt;
volatile struct fGainArray_Single fPilotInDuMaxLimt;
volatile struct fGainArray_Single fCAPrDevOn;

volatile struct fGainArray_Single fPilotFuelPumpGain;
volatile struct fGainArray_Single fAFRGain;
//volatile struct fGainArray_Single fSogavGain;
//volatile struct fGainArray_Single fPilotInDuStart;
//volatile struct fGainArray_Single fPilotInDuGas;
//volatile struct fGainArray_Single fPilotInDuDiesel;
//volatile struct fGainArray_Single fPilotInTStart;
//volatile struct fGainArray_Single fPilotInTDiesel;
//volatile struct fGainArray_Single fPilotInTGas1;
//volatile struct fGainArray_Single fPilotInTRampup;

//volatile struct fGainArray_Single fAFRDieselGain;
//volatile struct fGainArray_Single fAFRGasGain;
volatile struct fGainArray_Single fGasPr;
//volatile struct fGainArray_Single fGasStart;
volatile struct fGainArray_Single fGasDuration;
volatile struct fGainArray_Single fGasTrip;

volatile struct fGainArray_Single fGasRampup;
volatile struct fGainArray_Single fDieselCutoff;
volatile struct fGainArray_Single fDieselPresetRack;
volatile struct fGainArray_Single fCATempDiesel;
volatile struct fGainArray_Single fCATempGas;
volatile struct fGainArray_Single fXferDiesel;
volatile struct fGainArray_Single fXferGAC;
volatile struct fGainArray_Single fBoostLoad;
volatile struct fGainArray_Single fBoostCAPr;

volatile struct fGainArray_Single fGasOut;
volatile struct fGainArray_Single fAFRKpMulti;
volatile struct fGainArray_Single fLTKpMulti;
volatile struct fGainArray_Single fHTKpMulti;
volatile struct fGainArray_Single fLTMin;
volatile struct fGainArray_Single fHTMin;



//volatile struct fGainArray_Single fEGTALDevi;
volatile struct fGainArray_Single fAFRRamp;

volatile struct  fGainArray_Single fPilotInPrStart;
volatile struct  fGainArray_Single fPilotInPrDiesel;
volatile struct  fGainArray_Single fPilotInPrGas;
volatile struct  fGainArray_Single fXferDieselRampdown;


volatile struct fGainArray_Single fAlLoEngPrL3;
volatile struct fGainArray_Single fSdLoEngPrL4;
volatile struct fGainArray_Single fAlExTempD2; 
volatile struct fGainArray_Single fGtExTempD3;	
volatile struct fGainArray_Single fGtExTempD4; 
volatile struct fGainArray_Single fLrExTempD5; 
volatile struct fGainArray_Single fGtMissfireD1;
volatile struct fGainArray_Single fGtMissfireL1;
volatile struct fGainArray_Single fPilotPumpKpMulti;

//volatile struct fGainArray_Single fCylbalKpMulti;
volatile struct fGainArray_Single fGtloadpmax;

volatile struct fGainArray_Single fGasPrKpMulti;
volatile struct fGainArray_Single fDieselOverlap;

volatile struct fGainArray_Single fDieselKp;
volatile struct fGainArray_Single fDieselKi;
volatile struct fGainArray_Single fDieselKd;
volatile struct fGainArray_Single fGasKp;
volatile struct fGainArray_Single fGasKi;
volatile struct fGainArray_Single fGasKd;




volatile struct fGainArray_Single fDieselKpMulti;
volatile struct fGainArray_Single fDieselKiMulti;
volatile struct fGainArray_Single fGasKpMulti;
volatile struct fGainArray_Single fGasKiMulti;
volatile struct fGainArray_Single fPilotInTLoadStep;
volatile struct fGainArray_Single fBkPowerFMEP;
volatile struct fGainArray_Single fBkPowerNorCApr;
volatile struct fGainArray_Single fBkPowerIMEP;
volatile struct fGainArray_Single fLoadLimitDiesel;
volatile struct fGainArray_Single fLoadLimitGas;

volatile struct fGainArray_Single  fHTTempDiesel;
volatile struct fGainArray_Single  fHTTempGas;
volatile struct fGainArray_Single  fHPThrottelVV;

volatile struct fGainArray_Single fPilotInDuLoadStep;
volatile struct fGainArray_Single fAFRLoadStep;
volatile struct fGainArray_Single fAFRLoadStep1;

volatile struct fGainArray_Single  fGACGlobalTime;

 volatile struct fGainArray_Single  fAFREgtTcMdo;
 volatile struct fGainArray_Single  fAFREgtTcHfo;

////////////////2021-11-13  MMS Control //////////////////////////
volatile struct fGainArray_Single		fMSSCorEffec;
volatile struct fGainArray_Single		fMSSInjTime;
volatile struct fGainArray_Single		fMSSInjDur;
volatile struct fGainArray_Single		fMSSCaMinLim;
volatile struct fGainArray_Single		fMSSdurLimCynN;
volatile struct fGainArray_Single		fMSSCorfacCynN;
volatile struct fGainArray_Single		fMSSLoadMaxCynN;
volatile struct fGainArray_Single		fMSSTripGACdurCorfac;

volatile struct fGainArray	fMSSCaSetVal;
volatile struct fGainArray 	fMSSMaPiInjTime;
volatile struct fGainArray 	fMSSMaPiInjDur;
////////////////2021-11-13  MMS Control //////////////////////////

///////////////2022-04-04 DVT Control State ///////////////////////////////

volatile struct fGainArray	 fDVTCtrlStateDiesel;
volatile struct fGainArray 	fDVTCtrlStateGas;
volatile struct fGainArray 	fDVTCtrlStateGasWMSS;
volatile struct fGainArray	 fPastDVTCtrlStateDiesel;
volatile struct fGainArray 	fPastDVTCtrlStateGas;
volatile struct fGainArray 	fPastDVTCtrlStateGasWMSS;

uint8_T CDVT_STATE;
uint8_T CDVT_VALUE;
uint8_T CDVT_OUT;

int x1node, x2node;
int y1node, y2node;
int pastx2node=0;
int pasty2node=0;
int tpasty2node=0;
int tpastx2node=0;

//////////////////////////////////////////////////////////////////////

//real_T Sampling_Time;
real_T Target_Speed=0; //target speed
real_T Speed_Command=0;//Command speed
real_T Measured_Speed; //Measured speed
real_T control_value;  //Diesel control value
int32_T Measured_Load; //Measured Load 
real_T Control_Value_Command;

real_T actual_x;
real_T actual_y;
real_T gas_x, gas_y;
real_T fPilotInTGas_x, fPilotInTGas_y;
real_T fPilotInDuGas_x, fPilotInDuGas_y;
real_T fPilotInTDiesel_x, fPilotInTDiesel_y;
real_T fPilotInDuDiesel_x, fPilotInDuDiesel_y;

real_T fAFRMGas_x, fAFRMGas_y;
real_T fAFRMDiesel_x, fAFRMDiesel_y;//2020-06-23 Chs, added to diesel mode  for afr control ..(speed/ CA pr) 


uint32_T Flyn; //Flywheel tooth number

unsigned long   TN11;
ulong_T Tn11, Tn12;
ulong_T Tn21, Tn22;
ulong_T Tc11, Tc12;
ulong_T Tc21, Tc22;
uint32_T I10msecCnt1 =0;
uint32_T I10msecCnt2 =0;
uint32_T I10msecCnt3 =0;

uint32_T I5msecCnt1 =0;
uint32_T I5msecCnt2 =0;
uint32_T I5secCnt3 =0;


uint32_T  N;  //choe
uint32_T  TC_N;
real_T V01_10, V02_10, V03_10;
real_T V1_10, V2_10, V3_10;
real_T V1_100, V2_100, V3_100;

real_T TC01_10, TC02_10;
real_T TC1_10, TC2_10;


real_T AV1_10[MAX_BUFF];
real_T AV2_10[MAX_BUFF];
real_T AV3_10[MAX_BUFF];

ulong_T PICKUP12[MAX_BUFF];
ulong_T PICKUP22[MAX_BUFF];




int32_T Gain_node[4];
real_T Waste_Gate_Valve = 0;  //out

real_T HT_Control_Valve;
real_T LT_Control_Valve;

real_T MP_Injection_Duration;
real_T MP_Injection_Timing=0;
real_T MP_Injection_Duration_Command;

//real_T MP_Speed_Command;
real_T Relief_Valve, Control_Valve;
real_T PilotInPr=0;

real_T GAS_PR_CTRL_SET;
real_T GASPressureCommand;
real_T Avr;

real_T MP_Test_Bar;
real_T GAS_Injection_Duration;
real_T GAS_Injection_Timing;
real_T GAS_INJECTION_START;
real_T GAS_Injection_Duration_Command;
real_T GAS_Speed_Command;
uint16_T C_DIESEL_START_FLAG_1, C_DIESEL_START_FLAG_2;//GasStartFlag;
uint16_T C_GAS_START_FLAG_1, C_GAS_START_FLAG_2;//DieselStartFlag;
uint16_T C_DIESEL_START_FSM_1;



real_T x1, x2, yyyy1, y2, Q1, Q2, Q11, Q12, Q21, Q22; 

real_T	iniPilotDu_Offset[20];
real_T	PilotDu_Offset[20];
real_T	iniPilotT_Offset[20];
real_T	PilotT_Offset[20];
real_T	iniGASDu_Offset[20];
real_T	GASDu_Offset[20];

unsigned int LT_REVERSE;
unsigned int HT_REVERSE;



unsigned int nDieselPreSetCnt=0;
unsigned int nGasPreSetCnt=0;
unsigned int nPilotPreSetCnt=0;
real_T	     pastTarget_Speed;
unsigned int nPRPreSetCnt=0;
unsigned long  StartCnt;

//real_T  CAFR_KP_MULTI, CAFR_M_DIESEL, CAFR_M_GAS, CAFR_RAMP, CBOOST_CA_PR_DIESEL,CGAS_OUT;



real_T KnockCtrl	[25];
real_T CylBalCtrl	[47];

//real_T CREF_DATA_0[16];


real_T CMEM_REF_CHARGE_AIR_PR;
real_T CMEM_AFR_LOAD_STEP_PRESET_MODIFIED;
real_T CMEM_DIESEL_PRESET_RACK_MODIFIED;
real_T CMEM_m_InitPIDGain_Kp;
real_T CMEM_BACK_UP_POWER_IMEP;

uint8_T	bBaseLoadFlag,	bIniBaseLoadFlag;
real_T  lload, lrate;
uint8_T nDieselBaseLoadCnt;
boolean_T CMEM_GT_CYL_PILOT_DU			[16]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};


real_T           	CPARA[5000];
//real_T 			CPARA_0[500];
real_T			CREF	[600];
boolean_T		CSF_EN	[600];
//unsigned int	CSF_T	[600];
real_T			CSF_T	[600];
real_T			CMAX	[100];
real_T			CMIN	[100];
real_T			CREF_RANGE	[10];
real_T			CREF_CNT	[10];

unsigned int	CAL_CODE	= 0;
unsigned int	CPT_CODE	= 0;
unsigned int	CGT_CODE	= 0;
unsigned int	CSB_CODE	= 0;
unsigned int	CSD_CODE	= 0;
unsigned int	CESD_CODE	= 0;
unsigned int	CLL_CODE	= 0;
unsigned int	CLR_CODE	= 0;




real_T CCTRL_PID[47];
real_T Debug[20];

unsigned int    CDO1;
//#pragma DATA_SECTION(Exg,"SramDataFile1");
//fExg EXG;
real_T CMEM_AI_GAS_PR_REG_OUT=0;
real_T CSPEED_DERI1;
real_T CSPEED_DERI2;
unsigned char  CSPEED_CNT=0;
real_T *pPast;

unsigned char CMEM_GT_MISSFIRE_D1_CNT;
unsigned char CMEM_GT_MISSFIRE_FIND_CNT;
unsigned char CMEM_GT_MISSFIRE_L1_CNT;

unsigned int G_EIP_D[16];
real_T CABS_LOAD_REDUCTION;
real_T CAM_LOAD_REDUCTION;


real_T fsingle_x, fsingle_y;
real_T psingle_x, psingle_y;


uint8_T gLOAD_CNT,gLOAD_CNT_1, gLOAD_CNT1, gCA_CNT,gCA_CNT_1, gACTUATOR_CNT, gIMEP_CNT,gSPEED_CNT,gGAV_CNT,gGAC_CNT;

real_T EN_DEGASING_OPEN,  REF_DEGASING_OPEN, DEGASING_OPEN_TIME, DEGASING_CLOSE_TIME, REF_DEGASING_CLOSE;
real_T MEM_OVER_LOAD;
real_T EN_GAS_VALVE_2_CLOSE,  REF_GAS_VALVE_2_CLOSE, GAS_VALVE_2_CLOSE_TIME, GAS_VALVE_2_OPEN_TIME, GAS_VALVE_2_STOP_TIME, REF_CNT_GAS_VALVE_2_CLOSE;
real_T EN_GAS_PR_MIN, REF_GAS_PR_MIN, GAS_PR_MIN_TIME, GAS_PR_NORMAL_TIME, GAS_PR_STOP_TIME;

real_T CMEM_RC_GT_PMAX_LOAD_H;
real_T  CMEM_RC_GT_PMAX_H2;
real_T  CMEM_RC_AL_PMAX_H3;
unsigned int CRESET_CMD;
unsigned int CEN_A_LECM, CEN_B_LECM;
//#pragma CODE_SECTION(INIT_DROOP_SPEED_LOAD_CTRL, "ramfuncs"); 

//real_T MP_TEST_MP_RAMPDWON, MP_TEST_DIESEL_RAMPDOWN;



unsigned int CNT_PMAX_AVR[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 
unsigned int CNT_IMEP_AVR[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 
unsigned int CNT_SOC_AVR[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 

unsigned int CNT_COC_AVR[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 

unsigned int CNT_SOC_FILTER[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 


real_T PMAX_AVR  [16][MAX_CYL_PR];
real_T IMEP_AVR  [16][MAX_CYL_PR];
real_T SOC_AVR   [16][MAX_CYL_PR];
real_T COC_AVR   [16][MAX_CYL_PR];
real_T SOC_FILTER[16][MAX_BUFF]; //alternatve mp test '23-11-06

real_T MEM_CYL_AVR_AI_PMAX[16];
real_T MEM_CYL_AVR_AI_IMEP[16];
real_T MEM_CYL_AVR_AI_SOC [16];
real_T MEM_CYL_AVR_AI_COC [16];
real_T MEM_SOC_FILTER     [16];//alternatve mp test '23-11-06
real_T MEM_PAST_SOC_FILTER[16];//alternatve mp test '23-11-06


boolean_T MEM_MISFIRE_IMEP  [16];
boolean_T MEM_MISFIRE_PMAX[16];


unsigned int  MEM_DO_START_TO_PILOT_FO_PUMP;
real_T CREF_MP_TEST_IMEP;
//real_T	CMEM_OFFSET_1ST, CMEM_OFFSET_2ND;
/////////////2021-11-18, Fuel sharing mode////////////////
real_T MEM_AI_FSR;
real_T FSM_MODE;
real_T MEM_TARGET_FSR;
real_T MEM_TARGET_RAMP_FSR;
real_T MEM_ACTUAL_FSR;
real_T MEM_TARGET_DOI;
real_T MEM_SET_GAS_DOI;
real_T MEM_TARGET_DOI_RAMP_UP;
real_T MEM_SPEED_ERR;
real_T MEM_AVR_AO_MAIN_FUEL_ACTUATOR;

real_T MEM_FSM_AFR;
real_T MEM_FSM_MP_TIMING;
uint8_T MEM_MODE_REQ;


/////////////2018-08-21, Fuel sharing mode////////////////
real_T MEM_FSM_MP_T_RAMP;
real_T MEM_FSM_MP_DU_RAMP;
real_T MEM_FSM_AFR_RAMP;
real_T MEM_GASRATIO;
real_T gMEM_GASRATIO;

real_T EN_FSM_MODE;
real_T MEM_SET_GAS_RATIO;
real_T MEM_MIN_SET_GAS_RATIO;
real_T gFSM_RAMP_TIME=0;
real_T MEM_OUT_GAS_RATIO;
real_T MEM_AL_FSM_MIN_GAS_RATIO;
real_T MEM_AL_FSM_MAX_GAS_RATIO;
real_T MEM_SET_FSM_AFR;
real_T MEM_MIN_MAIN_FUEL_ACTUATOR;  // 2019-03-19
/////////////2018-08-21, Fuel sharing mode////////////////

/* Mar. 11, 2020 *********************************************************/
real_T CMEM_LAMBDA;
/*************************************************************************/
//real_T CREF_MP_TEST_IMEP;

real_T MEM_IN_SET_CAD_SPEED;
/////////////AWG - 2019-06-29///////////////
unsigned int STEP_AIR_BY_PASS_MANUAL_CTRL,STEP_AIR_BY_PASS_PID_CTRL, STEP_AIR_BY_PASS_CTRL, STEP_DIESEL_PID_AFR_CTRL;                        
real_T V_POS, V1_POS, V2_POS, V3_POS;                             
real_T REF_ABP_TEMP, REF_ABP_HYSIS, REF_ABP_RMAPUP, TIME_ABP_DELAY;
real_T EPSILON_DEBUG;
////////////////AWG -2019 -10-02///////////////////////////////
//unsigned int STEP_AWG_EWG_PID = 0;
real_T REF_AWG_EWG_LOAD;
real_T REF_AWG_EWG_HYSIS;
real_T REF_AWG_EWG_RAMP;
real_T REF_MIN_AWG;
real_T MEM_OUT_EWG;
real_T MEM_OUT_AWG;
real_T AWG_EWG_Command;
real_T REF_AWG_KP;
real_T REF_AWG_KI;
real_T REF_AWG_KD;
/////////

real_T AVRSOC[16];
real_T SOCbuff[16][10];
boolean_T MEM_MPTEST_SOC[16];
unsigned int MEM_MPTEST_CK;
unsigned int STEP_MP_DU_TIME_START;
real_T MEM_MPTEST_DU;
real_T MEM_MPTEST_TIME;
real_T MEM_MPTEST_D_RAMP;
real_T MEM_MPTEST_T_RAMP;
real_T MEM_MPTEST_REF_SOC;
real_T MEM_MPTEST_REF_CYCLE;
unsigned int MEM_NUM_AVR_SOC;
//////////////////////////////////////////////////////////
//2020-03-10
real_T     MISFIRE_CYCLE_BUFF_L1[MAX_CYL][MAX_CYCLE];
real_T     MISFIRE_CYCLE_BUFF_L3[MAX_CYL][MAX_CYCLE];
//2020-05-28
uint16_T C_GAS_PR_FLAG_1, C_GAS_PR_FLAG_2;
real_T MEM_GAS_PR_BUILD_UP;
uint8_T CMEM_PF_DIESEL_RAMP,  CMEM_PF_MP_RAMP;
uint8_T CSTEP_SPEED;
// created. Apr. 6, 2020.
//real_T dRefSpeedLimitEngRun = 200.0;	// inital value = 200 rpm. It will be interfaced with COSMO via Modbus. (Logic = REF_AI_SPEED_LIMIT_ENGINE_RUN)

real_T	CMEM_AI_LOAD,CMEM_AI_LOAD_L, CMEM_AI_CHARGE_AIR_PR_1,CMEM_AI_CHARGE_AIR_PR_1_L, CMEM_AI_POWER_IMEP;	
uint8_T CRCARRAY[400];

uint16_T C_MEM_CRC;
uint8_T CPILOT_BUILDUP;


uint8_T CMEM_MIFIRE_L1_CK[MAX_CYL], CMEM_MIFIRE_L3_CK[MAX_CYL];
uint16_T CMEM_MISFIRE_GT_CYCLE_L1, CMEM_MISFIRE_GT_CYCLE_L3;
uint16_T CMMEM_MISFIRE_GT_CNT_L1[MAX_CYL], CMMEM_MISFIRE_GT_CNT_L3[MAX_CYL];

real_T CMEM_KNOCK_LIMIT[2];


real_T CREF_DATA_8[MAX_CREF_DATA_8];

///2021-11-25 MMS LOAD CORRECTION FACTOR //////////////////
real_T CMEM_CCO_MIN_N;
real_T CMEM_CCO_CURR;
real_T CMEM_PAST_CCO_CURR;
real_T CMEM_CCO_RAPID_ESCAPE;
real_T CMEM_PAST_CCONLOAD;

///2022-08-17 MMS GAC DURATION OFFSET AT CCO TRANSIT //////////////////
real_T CMEM_GAC_OFFSET_CCO_TRAN;
real_T CMEM_GAC_COR;
real_T CMEM_GAC_OFFSET_ON;
real_T CMEM_MSS_CURR_PAST;
real_T CMEM_SET_STEP;

////2022-02-09 Pmax ////////////////////////////////////////
uint8_T CMEM_AL_PMAX_CNT_H1[MAX_CYCLE];
uint8_T CMEM_GT_PMAX_CNT_H2[MAX_CYCLE];
uint8_T CMEM_AL_PMAX_CNT_H3[MAX_CYCLE];
uint8_T CMEM_LR_PMAX_CNT_H4[MAX_CYCLE];
uint8_T CMEM_GT_PMAX_CNT_H5[MAX_CYCLE];
uint8_T CMEM_GT_PMAX_CNT_DH1[MAX_CYCLE];
uint8_T CMEM_GT_PMAX_CNT_DL1[MAX_CYCLE];



uint8_T CMEM_SD_CYL_VIB_CNT_MAX[MAX_CYCLE];
uint8_T CMEM_SD_CYL_VIB_CNT_DEV[MAX_CYCLE];


uint8_T CMEM_AL_PMAX_CYCLE_H1;
uint8_T CMEM_GT_PMAX_CYCLE_H2;
uint8_T CMEM_AL_PMAX_CYCLE_H3;
uint8_T CMEM_LR_PMAX_CYCLE_H4;
uint8_T CMEM_GT_PMAX_CYCLE_H5;

uint8_T CMEM_GT_PMAX_CYCLE_DH1[MAX_CYL];
uint8_T CMEM_GT_PMAX_CYCLE_DL1[MAX_CYL];

real_T CMEM_AL_PMAX_H1_V[MAX_CYL];
real_T CMEM_GT_PMAX_H2_V[MAX_CYL];
real_T CMEM_AL_PMAX_H3_V[MAX_CYL];
real_T CMEM_LR_PMAX_H4_V[MAX_CYL];
real_T CMEM_GT_PMAX_H5_V[MAX_CYL];


uint8_T CMEM_SD_CYL_VIB_CYCLE_MAX[MAX_CYL];
uint8_T CMEM_SD_CYL_VIB_CYCLE_DEV[MAX_CYL];


real_T CMEM_AL_PMAX_H1[MAX_CYL][MAX_CYCLE];
real_T CMEM_GT_PMAX_H2[MAX_CYL][MAX_CYCLE];
real_T CMEM_AL_PMAX_H3[MAX_CYL][MAX_CYCLE];
real_T CMEM_LR_PMAX_H4[MAX_CYL][MAX_CYCLE];
real_T CMEM_GT_PMAX_H5[MAX_CYL][MAX_CYCLE];

real_T CMEM_GT_PMAX_DH1[MAX_CYL][MAX_CYCLE];
real_T CMEM_GT_PMAX_DL1[MAX_CYL][MAX_CYCLE];

real_T CMEM_SD_CYL_VIB_MAX[MAX_CYL][MAX_CYCLE];
real_T CMEM_SD_CYL_VIB_DEV[MAX_CYL][MAX_CYCLE];

real_T CMEM_GAS_PR_OFFSET;
real_T CMEM_LINEAR[20];


real_T PMAX_COV  [16][200];
real_T IMEP_COV  [16][200];
real_T CMEM_PMAX_COV[16];
real_T CMEM_IMEP_COV[16];


unsigned int CNT_PMAX_COV[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 
unsigned int CNT_IMEP_COV[16]={
0,  //[0]   
0,    //[1]  
0,    //[2]  
0,    //[3]  
0,    //[4]  
0,    //[5]  
0,    //[6]  
0,    //[7]  
0,    //[8]  
0,    //[9]  
0,    //[10] 
0,    //[11] 
0 ,    //[12] 
0 ,    //[13] 
0,    //[14] 
0};     //[15] 

real_T pastdroop=0;




void    INIT_DROOP_SPEED_LOAD_CTRL()
{
	tspeed = trate = 0;
	trspeed = 0;
}
//#pragma CODE_SECTION(INIT_BASE_LOAD_CTRL, "ramfuncs"); 
void    INIT_BASE_LOAD_CTRL()
{
	lload = lrate		= 0;
	bIniBaseLoadFlag	= false;
	bBaseLoadFlag		= false;
	nDieselBaseLoadCnt	= 0;

}

//#pragma CODE_SECTION(XFER_BASE_LOAD_DROOP, "ramfuncs"); 
real_T XFER_BASE_LOAD_DROOP(real_T ratedspeed, real_T droop, real_T load)
{
	trate = ratedspeed*droop*0.01*load*0.01;
	return (trate);
}

real_T  DDBUG[50];
//#pragma CODE_SECTION(FUNC_DROOP_SPEED_LOAD_CTRL, "ramfuncs"); 
real_T	FUNC_DROOP_SPEED_LOAD_CTRL(uint8_T flag, real_T ratedspeed, real_T droop, real_T load, real_T rate)
{
	DDBUG[0]=pastdroop;
	DDBUG[1]=droop;

	
	if(pastdroop > 0 && (FUNC_EPSILON(pastdroop, droop) == 0 ) || flag == 1)//pastdroop != droop)
	{
		 if(flag==0) 
		 {
		  DDBUG[2]=trate= tspeed  - ratedspeed+(ratedspeed*droop*0.01*load*0.01);
		 }
		 else
		 {
		  if(tspeed <100)
		  {
		   	DDBUG[2]=trate = (ratedspeed*droop*0.01*load*0.01);
		  }
		  else
		   {
		   	DDBUG[2]=trate= tspeed  - ratedspeed+(ratedspeed*droop*0.01*load*0.01);
		 
		   }
		 }
		}
	
	 DDBUG[3]=trate	= trate+rate*0.03;//trate+(sampletime)*rate*0.01; 
	 DDBUG[4]=tspeed  = ratedspeed-(ratedspeed*droop*0.01*load*0.01)+trate;
	
	if(tspeed < 0) tspeed = 0;
	
	pastdroop= droop;
	
	return (tspeed);
}

real_T	FUNC_AI_REF_SPEED_CTRL(real_T ref, real_T refspeed, real_T rate)
{
	real_T temp;
	real_T tol = 0.1;
	
	temp   = rate*0.2; // 100ms block 1�� �߰��� ������
	
	if(fabs(ref - refspeed)<= tol)
	{
	  trspeed = ref;
	}
	else
	{
	 if((ref - refspeed) > tol)
	 {
	  	trspeed = refspeed+temp;
	 }
	 else if((refspeed-ref) > tol)
	 {   
	  trspeed = refspeed+temp*(-1);
	 }
 }
	
	if(trspeed < 0) trspeed = 0;
		
	return (trspeed);
}
real_T	FUNC_DI_REF_SPEED_CTRL(real_T refspeed, real_T rate)
{
	real_T temp;
	real_T tol = 0.1;
	
	temp   = rate*0.02; // 100ms block 1�� �߰��� ������
	trspeed = refspeed+temp;
	
	if(trspeed < 0) trspeed = 0;
		
	return (trspeed);
}
//#pragma CODE_SECTION(FUNC_BASE_LOAD_CTRL, "ramfuncs"); 
real_T	FUNC_BASE_LOAD_CTRL(real_T load, real_T sampletime, real_T rate)
{
	bBaseLoadFlag	 = true;
	if(bIniBaseLoadFlag==false) 
		lload=load;
	bIniBaseLoadFlag = true;	

	lrate  = (sampletime)*rate*0.01; 
	lload  =  lload+lrate;    //<<- init load or mesured load

	if(lload < 0) lload = 0;

	return (lload);
}

//#pragma CODE_SECTION(enqueue, "ramfuncs"); 
/*real_T enqueue(uint8_T n, real_T in)
{
	int16_T	i;
	
	CQ[n].avr=0.0;

	if((CQ[n].front == 0 && CQ[n].rear == (QUEUE_SIZE-1)) || (CQ[n].front == (CQ[n].rear+1)))
	{
		return 0;
	}

	if(CQ[n].front == -1)
	{
		CQ[n].front = CQ[n].rear = 0;
	}
	else
	{
		if(CQ[n].rear == QUEUE_SIZE-1)
		{
			CQ[n].rear = 0;
		}
		else
		{
			CQ[n].rear++;
		}
	}

	CQ[n].q[CQ[n].rear] = in;

	if(CQ[n].rear < QUEUE_SIZE-1 && CQ[n].front <=0)
	{
		for(i=0; i <= CQ[n].rear; i++)
		{
			CQ[n].avr = CQ[n].avr+CQ[n].q[i];
		}
		CQ[n].avr	= (float)(CQ[n].avr/(CQ[n].rear+1));
		CQ[n].debug = 10;
	}
	else
	{
		for(i=0; i < QUEUE_SIZE; i++)
		{
			CQ[n].avr = CQ[n].avr+CQ[n].q[i];
		}
		CQ[n].avr = (float)(CQ[n].avr/QUEUE_SIZE);
		CQ[n].debug = 20;
	}

	return CQ[n].avr;
}

//#pragma CODE_SECTION(dequeue, "ramfuncs"); 
void dequeue(uint8_T n)
{
	
	if( CQ[n].front == -1)
	{
		return;
	}

	
	if(CQ[n].front == CQ[n].rear)
	{
		CQ[n].front = CQ[n].rear = -1;
	}
	else
	{
		if(CQ[n].front == QUEUE_SIZE-1)
		{
			CQ[n].front = 0;
		}
		else
		{
			CQ[n].front++;
		}
	}
	
		return;

}*/

//#pragma CODE_SECTION(enqueue, "ramfuncs"); 
real_T enqueue(uint8_T n, uint8_T s,  real_T in)
{
	int16_T	i;
	
	if(s > QUEUE_SIZE) s=QUEUE_SIZE;
	if(s <= 0) s=10;

	CQ[n].s=s;
	CQ[n].avr=0.0;

	if((CQ[n].front == 0 && CQ[n].rear == (CQ[n].s-1)) || (CQ[n].front == (CQ[n].rear+1)))
	{
		return 0;
	}

	if(CQ[n].front == -1)
	{
		CQ[n].front = CQ[n].rear = 0;
	}
	else
	{
		if(CQ[n].rear == CQ[n].s-1)
		{
			CQ[n].rear = 0;
		}
		else
		{
			CQ[n].rear++;
		}
	}

	CQ[n].q[CQ[n].rear] = in;

	if(CQ[n].rear < s-1 && CQ[n].front <=0)
	{
		for(i=0; i <= CQ[n].rear; i++)
		{
			CQ[n].avr = CQ[n].avr+CQ[n].q[i];
		}
		CQ[n].avr	= (float)(CQ[n].avr/(CQ[n].rear+1));
		CQ[n].debug = 10;
	}
	else
	{
		for(i=0; i < CQ[n].s; i++)
		{
			CQ[n].avr = CQ[n].avr+CQ[n].q[i];
		}
		CQ[n].avr = (float)(CQ[n].avr/CQ[n].s);
		CQ[n].debug = 20;
	}

	return CQ[n].avr;
}

int debugS=0;
//#pragma CODE_SECTION(dequeue, "ramfuncs"); 
void dequeue(uint8_T n,  uint8_T s)
{
	if(s > QUEUE_SIZE) s=QUEUE_SIZE;
	if(s <= 0) s=10;

  debugS=s;
	
	CQ[n].s=s;
	if( CQ[n].front == -1)
	{
		return;
	}

	
	if(CQ[n].front == CQ[n].rear)
	{
		CQ[n].front = CQ[n].rear = -1;
	}
	else
	{
		if(CQ[n].front == CQ[n].s-1)
		{
			CQ[n].front = 0;
		}
		else
		{
			CQ[n].front++;
		}
	}
	
		return;

}

//unsigned int nCAAvr;
//#pragma CODE_SECTION(FUNC_AVR, "ramfuncs"); 
/*real_T FUNC_AVR(uint8_T n, real_T in)
{
	CQ[n].avr =0.0;
	if(CQ[n].rear < QUEUE_SIZE-1 && CQ[n].front <= 0)
	{
		CQ[n].avr = enqueue(n, in);
	}
	else
	{
		dequeue(n);
		CQ[n].avr = enqueue(n, in);
	}
  
  return CQ[n].avr;
  //return CAVR(MAX_BUFF, n, nCAAvr++, CA_AVR, in);
}*/
real_T FUNC_AVR(uint8_T n, uint8_T s, real_T in)
{
	if(s > QUEUE_SIZE) s=QUEUE_SIZE;
	if(s <= 0) s=10;
			
	CQ[n].avr =0.0;
	CQ[n].s=s;
	
	if(CQ[n].rear < CQ[n].s-1 && CQ[n].front <= 0)
	{
		CQ[n].avr = enqueue(n, s, in);
	}
	else
	{
		dequeue(n, s);
		CQ[n].avr = enqueue(n, s, in);
	}
  
  return CQ[n].avr;
 
}
void FUNC_LOOKUPTABLE_INIT(void)
{
   uint32_T i, n;
   	
	for(n=0; n < QUEUE_NUM; n++)
	{
		CQ[n].front = -1;
		CQ[n].rear  = -1;
		CQ[n].avr=0;
		CQ[n].debug=111;
		
		for(i=0; i < QUEUE_SIZE; i++)
		{	CQ[n].q[i]=0x00;
		}
	}
	
	/*******************************1. Start & Stop******************************/
	//33140
	fDieselRackVelocity.xDirNum=10;
	
	
	//33178, 33179, 21-03-05
	fDieselActuatoMaxLimt.xDirNum=6;
	fPilotInDuMaxLimt.xDirNum=6;
	
	
	/*******************************2. Speed Control ******************************/
	//33095
	fPilotInTLoadStep.xDirNum=11; 
	//33151
	//33150
	
	//33123
	fDieselKp.xDirNum=11;
	//33124
	fDieselKi.xDirNum=11;
	//33037
	fDieselKd.xDirNum=11;
	//33044
	fDieselKpMulti.xDirNum = 5;
	//33045
	fDieselKiMulti.xDirNum  = 5;
	
	//33125
	fGasKp.xDirNum=11;
	//33126
	fGasKi.xDirNum=11;
	//33048
	fGasKd.xDirNum=11;
	//33055
	fGasKpMulti.xDirNum   = 5;
	//33056
	fGasKiMulti.xDirNum  = 5;
	
	fAFRLoadStep.xDirNum   = 10;
	fAFRLoadStep1.xDirNum   = 10;
	
	fPilotInDuLoadStep.xDirNum   = 5;
	
	
	//33180   , 21-03-05
	fCAPrDevOn.xDirNum=5;

	
	/*******************************3. Power Conrol******************************/
	//33096
	fBkPowerFMEP.xDirNum = 5;
	//33097
	fBkPowerNorCApr.xDirNum =11;
	//33098
	fBkPowerIMEP.xDirNum =11;
	//33099
	fLoadLimitDiesel.xDirNum =5;
	//33100
	fLoadLimitGas.xDirNum =5;

	/*******************************4. AFR Control******************************/
	//33102
	fAFRKpMulti.xDirNum=5;
	//33105
  	fAFRRamp.xDirNum=10;
  	
  	fAFREgtTcHfo.xDirNum=5;    // EGT TC HFO
  	fAFREgtTcMdo.xDirNum=5; // EGT TC MDO
    

    
  	// 2020-06-23 Chaged size of matrix 10x6 -> 11->12
  	//33103
  	fAFRMGas.xDirNum		= 12;//6; 
	fAFRMGas.yDirNum		= 11;//10;
	 //33104
	 fAFRMDiesel.xDirNum = 12;
	 fAFRMDiesel.yDirNum = 11;
	
	// 2022-04-04 added 
	 fDVTCtrlStateDiesel.xDirNum=4;
  fDVTCtrlStateDiesel.yDirNum=4;
  
  fDVTCtrlStateGas.xDirNum=4;
  fDVTCtrlStateGas.yDirNum=4;
    
  fDVTCtrlStateGasWMSS.xDirNum=4;
  fDVTCtrlStateGasWMSS.yDirNum=4;
	
	/*******************************5. Main fuel injection control******************************/
	//fBoostLoad.xDirNum=10;
	//33106
	fBoostCAPr.xDirNum=10;
	//33107
	fGasOut.xDirNum=10;
	
	//33168
	fGACGlobalTime.xDirNum=10;
	
	
	
	/*******************************6. Pilot fuel  injection control******************************/
	//33108
 	fPilotInTDiesel.xDirNum=10;
	fPilotInTDiesel.yDirNum=10;
	//33109
	fPilotInDuDiesel.xDirNum=10;
	fPilotInDuDiesel.yDirNum=10;
	//33110
 	 fPilotInTGas.xDirNum=10;
	 fPilotInTGas.yDirNum=10;
	 //33111
	 fPilotInDuGas.xDirNum=10;
	 fPilotInDuGas.yDirNum=10;
	
	
	/*******************************7. Pilot fuel  pressure  control******************************/
  	//33112
  	 fPilotInPrDiesel.xDirNum =10;
	//33113
	fPilotInPrGas.xDirNum =10;       
   	//33114
  	fPilotInPrStart.xDirNum =10;
 	//33115
 	fHPThrottelVV.xDirNum =10; 
	//33116
 	fPilotPumpKpMulti.xDirNum =5; 

	/*******************************8. Fuel mode changeover***********************************/	
	
	//7060 M[10*2] 7070 M[10*2] 23-02-01
	fXferGAC.xDirNum=10;  
	
	
	
	//33117
	fGasRampup.xDirNum=10;
	//33118
	fXferDiesel.xDirNum=10;  
	
		//33119
	fXferDieselRampdown.xDirNum=10;
	//33120
	fDieselCutoff.xDirNum=10;
	//33121
	fDieselPresetRack.xDirNum=10;
	//22122
	fDieselOverlap.xDirNum =10;
	
	/*******************************9. Gas pressure control***********************************/	
	//33127
	fGasPr.xDirNum=10;
	//33128
	fGasPrKpMulti.xDirNum = 5; 
		
	/*******************************10. HT/LT cooling***********************************/	
	//33129
	fLTMin.xDirNum=5;
	//33130
	fLTKpMulti.xDirNum=5;
	//33132
	fCATempDiesel.xDirNum=10;
	//33133
	fCATempGas.xDirNum=10;
	//33134
	fHTMin.xDirNum=5;
	//33135
	fHTKpMulti.xDirNum=5;
	//33137
	fHTTempDiesel.xDirNum=5;
	//33138
	fHTTempGas.xDirNum=5;
	
	/*******************************11. Cylinder Balncing***********************************/	
	//33139
	fGasDuration.xDirNum=10;

	/*******************************11. Cylinder Balncing***********************************/	
	//33141
	  fGtMissfireD1.xDirNum=10;
 
  /////////////2018-08-21, Fuel sharing mode////////////////
	//page24
	fFSMMinRatio.xDirNum=10;
	fFSMMaxRatio.xDirNum=10;
	fFSMRefGACdu.xDirNum=10;
	fFSMSpeedGACdu.xDirNum=5;
	fFSMSelfMinRatio.xDirNum=10;
	fFSMSelfMaxRatio.xDirNum=10;
	
	
	fFSMPilotInT.xDirNum=10;
	fFSMPilotInT.yDirNum=10;
	fFSMAFR.xDirNum=10;
	fFSMAFR.yDirNum=10;
	
		
 	/////////////2018-08-21, Fuel sharing mode//////////////// 

	//(void) memset((void *)&CTRL, 0, sizeof(CTRL));
	
	
	////////////////////////2020-06-08///////////////////////////////

	fGasTrip.xDirNum=10;
	//fPilotInTRampup.xDirNum =10;
	//fCylbalKpMulti.xDirNum=5;
	
	fAlLoEngPrL3.xDirNum=5;
	fSdLoEngPrL4.xDirNum=5;
	fAlExTempD2.xDirNum=10;
	fGtExTempD3.xDirNum=10;
	fGtExTempD4.xDirNum=10;
	fLrExTempD5.xDirNum=10;
     fGtloadpmax.xDirNum=6;
     fGtMissfireL1.xDirNum=10;
 
	
	
	
 /*******************************14. MMS Control ***********************************/	
	fMSSCorEffec.xDirNum=5;      
	fMSSInjTime.xDirNum=5;         
	fMSSInjDur.xDirNum=5;          
	fMSSCaMinLim.xDirNum=5;        
	fMSSdurLimCynN.xDirNum=5;      
	fMSSCorfacCynN.xDirNum=5;      
	fMSSLoadMaxCynN.xDirNum=5;     
	fMSSTripGACdurCorfac.xDirNum=5;
	
	fMSSCaSetVal.xDirNum=10;    
	fMSSCaSetVal.yDirNum=10;
	fMSSMaPiInjTime.xDirNum=10;    
	fMSSMaPiInjTime.yDirNum=10;
	fMSSMaPiInjDur.xDirNum=10;    
	fMSSMaPiInjDur.yDirNum=10;	    
 
	
}




//#pragma CODE_SECTION(pid_reg3_calc, "ramfuncs"); 
void pid_reg3_calc(PIDREG3 *v)
{	
   v->Err = (v->Ref - v->Fdb);
    
   if(v->PreSet==1)
    {
   	   v->OutPreSat = v->Ui = v->OutPreSet;
	}
	else if(v->MSSAct==1)
	{  
	      v->Ui += v->MSSOffset;
	      v->MSSAct = 0;
    }

   else
   {
	  // Compute the proportional output
	  v->Up = v->Kp*v->Err;
	  // Compute the integral output
	  v->Ui = v->Ui + v->Ki*v->Up + v->Kc*v->SatErr;
	  // Compute the derivative output
	  v->Ud = v->Kd*(v->Up - v->Up1);
	  // Compute the pre-saturated output
	  v->OutPreSat = v->Up + v->Ui + v->Ud;     
  	}
	
		
    // Saturate the output
	
	 if (v->OutPreSat > v->OutMax)	
	 	v->OutTemp =  v->OutMax;
	 else if (v->OutPreSat < v->OutMin)		
		v->OutTemp =  v->OutMin;  
	 else
		v->OutTemp = v->OutPreSat;
	
	 if((v->GasPrCtrl==1) && ((v->OutTemp + v->GasPrSet) <0))
	 {		
	 	v->OutTemp =  -(v->GasPrSet);
	}
	
    v->Out= v->OutTemp; // Resut out;
	 // Compute the saturate difference
	 if (fabs(v->Ki) > 0.0000001)
	 {v->SatErr = v->Out - v->OutPreSat;}
    // Update the previous proportional output 
    v->Up1 = v->Up; 

}


unsigned int ccnt=0;
real_T DDEBUG[30];
void DIESEL_CTRL(uint8_T Flag, real_T SpeedEnCtrl, real_T MeasuredSpeed, real_T MeasuredLoad,  real_T SpeedRef, real_T Acc, real_T MaxRate, uint8_T Hfo_mode, real_T Hfo_offset,uint8_T Xfer, real_T Xfer_KpCorr, real_T Xfer_KiCorr, uint8_T Pms_mode, real_T CApr, uint8_T Sync, real_T Start_Ref_Speed, real_T RefCBLoad, boolean_T  *LoadRej, uint8_T AfterLoadRej,real_T LoadRjKiCorr, uint8_T LoadRejCB, real_T FuelInjectionStart, uint8_T Adjust_Starter, real_T Adjust_Acc,  real_T Max_Actuator)
{

	real_T 	 Diesel_Cutoff, RackPos, Acc1, fBoostLimitLoad, fBoostLimitCAPr, xKpCorr, xKiCorr, LRjKiCorr, Err;
	real_T 	 temp = 0;

	//bBoostLimitLoad =1; bBoostLimitCAPr=0; // test mode
	
			
	if(Xfer==1)	
	{
		xKpCorr =  Xfer_KpCorr;
		xKiCorr  = Xfer_KiCorr;
	}
	else
	{				
		xKpCorr =xKiCorr =1;	 
	}
	if(AfterLoadRej==0)
	{
	  LRjKiCorr=1;
	}
	else
 	{
	  LRjKiCorr=LoadRjKiCorr;
	}
	
	
	Target_Speed   = SpeedRef;
	Measured_Speed = MeasuredSpeed;

	if(Flag==1)
	{
		if(Measured_Speed < SpeedEnCtrl)
		{
			if(Adjust_Starter==0)
			{
				RackPos= FuelInjectionStart; 
				if(Hfo_mode==1)	RackPos+=Hfo_offset;
				pid_Diesel.OutPreSet = control_value = RackPos;
				
			}
			else if(Adjust_Starter==1)
			{
				if(Control_Valve < Max_Actuator)
				{
					temp = Adjust_Acc*0.01;
					control_value += temp;					
				}
				pid_Diesel.OutPreSet = control_value;
			}
			else if(Adjust_Starter==2)
			{
				pid_Diesel.OutPreSet = control_value;
			}
			

				
		}
	
		Speed_Command		  = Measured_Speed;
		nDieselPreSetCnt	  = 0;
		C_DIESEL_START_FLAG_1 = 1;

		//pid_Diesel.PreSet 	  = 1;
	}
	else if(Flag==2)
	{

		if(Acc==0)
		{
			Speed_Command = Target_Speed;
		}
		else
		{
			if(C_DIESEL_START_FLAG_1==1) 
			{
				if(Start_Ref_Speed > 0) Speed_Command = Start_Ref_Speed;
				else
				Speed_Command = Measured_Speed;
				
				nDieselPreSetCnt 	  = 0;
				C_DIESEL_START_FLAG_1 = 0;
			}
	
			if(Speed_Command < Target_Speed)
			{
				temp = Acc*0.01;//Sampling_Time;
				Speed_Command += temp;
			}
			else 
			{
				Speed_Command = Target_Speed;
			}
		}
		
		Err= Speed_Command-Measured_Speed;		
		
		/////////////////////////// Only debug //////////////////////////////////
		/*DDEBUG[0]=Err;//= Speed_Command-Measured_Speed;		
		DDEBUG[1]= flinear_Interporation(MeasuredLoad, DIESEL_KP);
		DDEBUG[2]=flinear_Interporation(fabs(Err),DIESEL_KP_MULTI);
		DDEBUG[3]=xKpCorr;
		DDEBUG[4]= flinear_Interporation(MeasuredLoad, DIESEL_KI);
		DDEBUG[5]=flinear_Interporation(fabs(Err),DIESEL_KI_MULTI);
		DDEBUG[6]=xKiCorr;*/
		////////////////////////////////////////////////////////////////////////
	
		if(nDieselPreSetCnt++ < 1)
		{
			pid_Diesel.PreSet = 1;
  		}
		else
		{
			pid_Diesel.PreSet = 0;
			nDieselPreSetCnt  = 4;
		}
		
	
		
		if(Sync==1 && CREF_CB==0 && MeasuredLoad <= RefCBLoad && LoadRejCB==0)
		{
			pid_Diesel.Kp = m_InitPIDGain[DIESEL].fK[0]*xKpCorr;
			pid_Diesel.Ki = m_InitPIDGain[DIESEL].fK[1]*xKiCorr;
			pid_Diesel.Kd = m_InitPIDGain[DIESEL].fK[2];
		}
		else 
		{				
			
			pid_Diesel.KpCorr = flinear_Interporation(fabs(Err),DIESEL_KP_MULTI);
			pid_Diesel.KiCorr = flinear_Interporation(fabs(Err),DIESEL_KI_MULTI);
			
			pid_Diesel.Kp     =  flinear_Interporation(MeasuredLoad, DIESEL_KP)*pid_Diesel.KpCorr*xKpCorr;
			pid_Diesel.Ki     =  flinear_Interporation(MeasuredLoad, DIESEL_KI)*pid_Diesel.KiCorr*xKiCorr*LRjKiCorr;
			pid_Diesel.Kd     =  flinear_Interporation(MeasuredLoad, DIESEL_KD);
		}

		pid_Diesel.OutMin=0;
	
		
		if(Sync==0)
			pid_Diesel.OutMax=flinear_Interporation(Measured_Speed,DIESEL_ACTUATOR_MAX_LIMIT);
		else	
		{
			fBoostLimitCAPr= flinear_Interporation(CApr, BOOST_CA_PR_DIESEL);
			pid_Diesel.OutMax = fBoostLimitCAPr;
		}
	  /////////////////////////////////////////////////////////////////////////
				
		//pid_Diesel.K			= 1;
		pid_Diesel.Ref			= Speed_Command;  // reference value 
		pid_Diesel.Fdb			= Measured_Speed;  // feedback value
		
		pid_Diesel.OutMaxRate 	= 0;
		
		if( LoadRej[0] == 0 && LoadRej[1] == 0)		pid_Diesel.calc(&pid_Diesel);
		

		if(pid_Diesel.PreSet==0) 
		{ 
			pid_Diesel.OutPreSet = pid_Diesel.Out;
		}			
		
		if( LoadRej[0] == 0 && LoadRej[1] == 0)
		{
			 control_value 	= pid_Diesel.Out;
		}
		else 
		{
			control_value = pid_Diesel.Out=0;	
			pid_Diesel.Up= pid_Diesel.Ui= pid_Diesel.Ud=pid_Diesel.OutPreSat=pid_Diesel.SatErr=0; 
		}
		C_DIESEL_START_FSM_1 = 1;
	}
	else if(Flag==3)
	{
		Diesel_Cutoff	  = flinear_Interporation(MeasuredLoad,DIESEL_CUTOFF);
		Acc1 			  = flinear_Interporation(MeasuredLoad,XFER_DIESEL_RAMPDOWN);
		
		              
		Control_Value_Command=control_value;
		
		temp=(-1)*Acc1*0.01;//Sampling_Time;
		Control_Value_Command+=temp;

		if(Control_Value_Command <=0)
		{
			Control_Value_Command=0;
		}
			
		if(Diesel_Cutoff>=Control_Value_Command)
		{
			Control_Value_Command =0;
		}
			
		control_value=Control_Value_Command;
	}
	else if(Flag==13)
	{
	              
		Control_Value_Command=control_value;
		
	}
	else if(Flag==4)
	{
		
		
		if(C_DIESEL_START_FLAG_2==1)
		{
			pid_Diesel.OutPreSet = control_value = CMEM_DIESEL_PRESET_RACK_MODIFIED ; //flinear_Interporation(MeasuredLoad,DIESEL_PRESET_RACK);
			nDieselPreSetCnt	    = 0;
			C_DIESEL_START_FLAG_2 = 0;
		}
		
		if(Acc==0)
		{
			Speed_Command = Target_Speed;
		}
		
		Err= Speed_Command-Measured_Speed;		  //speed error
		/////////////////////////// Only debug //////////////////////////////////
		/*DDEBUG[0]=Err;//= Speed_Command-Measured_Speed;		  //speed error
		DDEBUG[1]= flinear_Interporation(MeasuredLoad, DIESEL_KP);
		DDEBUG[2]=flinear_Interporation(fabs(Err),DIESEL_KP_MULTI);
		DDEBUG[3]=xKpCorr;
		DDEBUG[4]= flinear_Interporation(MeasuredLoad, DIESEL_KI);
		DDEBUG[5]=flinear_Interporation(fabs(Err),DIESEL_KI_MULTI);
		DDEBUG[6]=xKiCorr;*/
		////////////////////////////////////////////////////////////////////////	
		if(nDieselPreSetCnt++ < 1)//if(nDieselPreSetCnt++ < 10)
		{
			pid_Diesel.PreSet = 1;
		}
		else
		{
			pid_Diesel.PreSet	= 0;
			nDieselPreSetCnt 	= 4;//nDieselPreSetCnt 	= 11;
		}
		
			
		if(Sync==1 && CREF_CB==0 && MeasuredLoad <= RefCBLoad && LoadRejCB==0)
		{
			pid_Diesel.Kp = m_InitPIDGain[DIESEL].fK[0]*xKpCorr;
			pid_Diesel.Ki  = m_InitPIDGain[DIESEL].fK[1]*xKiCorr;//*LRjKiCorr;
			pid_Diesel.Kd = m_InitPIDGain[DIESEL].fK[2];
		}
		else
		{				
			
			pid_Diesel.KpCorr = flinear_Interporation(fabs(Err),DIESEL_KP_MULTI);
			pid_Diesel.KiCorr = flinear_Interporation(fabs(Err),DIESEL_KI_MULTI);
			
			pid_Diesel.Kp     =  flinear_Interporation(MeasuredLoad, DIESEL_KP)*pid_Diesel.KpCorr*xKpCorr;
			pid_Diesel.Ki     =  flinear_Interporation(MeasuredLoad, DIESEL_KI)*pid_Diesel.KiCorr *xKiCorr*LRjKiCorr;
			pid_Diesel.Kd     =  flinear_Interporation(MeasuredLoad, DIESEL_KD);
		}
		
		//Cal_PID_Limit(DIESEL);		
		pid_Diesel.OutMin=0;	
	
		
		
		if(Sync==0)
			pid_Diesel.OutMax=flinear_Interporation(Measured_Speed,DIESEL_ACTUATOR_MAX_LIMIT);
		else	
		{
			fBoostLimitCAPr= flinear_Interporation(CApr, BOOST_CA_PR_DIESEL);
			pid_Diesel.OutMax = fBoostLimitCAPr;
		}
							
		
		
		pid_Diesel.Ref 				= Speed_Command;   		// reference value 
		pid_Diesel.Fdb 				= Measured_Speed;   	// feedback value

		pid_Diesel.OutMaxRate 		= 0;//MaxRate;
		
		if(LoadRej[0] == 0 && LoadRej[1] == 0)	pid_Diesel.calc(&pid_Diesel);
		
		if(pid_Diesel.PreSet==0) 
		{ 
			pid_Diesel.OutPreSet = pid_Diesel.Out;
		}
		
		if(LoadRej[0] == 0 && LoadRej[1] == 0)
		{
			control_value = pid_Diesel.Out;
		}
		else
		{
			control_value = pid_Diesel.Out=0;
			pid_Diesel.Up= pid_Diesel.Ui= pid_Diesel.Ud=pid_Diesel.OutPreSat=pid_Diesel.SatErr=0; 
		}
		C_DIESEL_START_FSM_1=1;		
	}
	else if(Flag==5)
	{
		control_value = CMEM_DIESEL_PRESET_RACK_MODIFIED; //flinear_Interporation(MeasuredLoad,DIESEL_PRESET_RACK);
	}
	else if(Flag==0)
	{
  control_value           = 0;
  C_DIESEL_START_FLAG_1   = 1;
  C_DIESEL_START_FLAG_2   = 1;
  nDieselPreSetCnt        = 0;
  pid_Diesel.Kp           = 0;
  pid_Diesel.Ki           = 0;
  pid_Diesel.Kd           = 0;
  pid_Diesel.Up           = 0;
  pid_Diesel.Ui           = 0;
  pid_Diesel.Ud           = 0;
  pid_Diesel.Out          = 0;
  pid_Diesel.Err          = 0;
  pid_Diesel.SatErr       = 0;
  pid_Diesel.OutPreSat    = 0;
  pid_Diesel.PreSet       = 0;
  pid_Diesel.OutPreSet    = 0;
  pid_Diesel.Ref          = 0;
  CMEM_PF_DIESEL_RAMP     = 0;
	 C_DIESEL_START_FSM_1    = 1;
	}
	else if(Flag==10)
	{
		////////////////////////////////////////
		
		
		C_DIESEL_START_FLAG_1			= 1;
		C_DIESEL_START_FLAG_2			= 1;
		nDieselPreSetCnt      		= 0;
		pid_Diesel.PreSet				  = 0;
		
		
		Acc1 			  =CPARA[DEF_MP_TEST_DIESEL_DOWN];// MP_TEST_DIESEL_RAMPDOWN; //flinear_Interporation(MeasuredLoad,XFER_DIESEL_RAMPDOWN);
		
		if(Acc1!=0)
		{
			Control_Value_Command=control_value;
		
			temp=(-1)*Acc1*0.01;//Sampling_Time;
			Control_Value_Command+=temp;

			Diesel_Cutoff	  =  flinear_Interporation(MeasuredLoad,DIESEL_CUTOFF);   //2020-10-30 chaged to 5% from mapping table.
			if(Diesel_Cutoff>=Control_Value_Command)
			{
				Control_Value_Command=0; CMEM_PF_DIESEL_RAMP=0;
		
				//pid_Diesel.OutPreSet = pid_Diesel.Out=Diesel_Cutoff;  // 2018-06-05 
			}
			//control_value = Control_Value_Command;  // 2018-06-05 
			control_value=pid_Diesel.OutPreSet = pid_Diesel.Out= Control_Value_Command;
	  }
	  else
	  {
	  	control_value 	= 0;
	  }	
	
		////////////////////////////////////////
		
	}
 else if(Flag==11)
 {
  if(C_DIESEL_START_FSM_1==1)
  {
    control_value =  flinear_Interporation(MeasuredLoad,DIESEL_CUTOFF);
    Control_Value_Command = control_value;
    C_DIESEL_START_FSM_1=0;
  }
  else
  {
    //Acc1   = CPARA[DEF_FO_ACTUATOR_RAMP_UP_TO_DIESEL];//47015 FO actuator ramp up rate during transfer to diesel   
    Acc1   = CPARA[DEF_FO_ACTUATOR_RAMP_UP_RATE];//47712 FO actuator ramp up rate for gas to FSM               

    temp   = Acc1*0.01;
    Control_Value_Command+=temp;
    control_value=pid_Diesel.OutPreSet = pid_Diesel.Out= Control_Value_Command;
  }
 
 }
	return;
}

// ====================================================================== //
//	Function: GAS_CTRL
//		- Gas control 
//    Flag : On/Off
//    SpeedRef
//
//   Global variable
//   Sampling_Time: 5msec =0.005
//	 Target_Speed : Idle or rated speed 
// ---------------------------------------------------------------------- //
real_T TAcc=0;
//#pragma CODE_SECTION(GAS_CTRL, "ramfuncs"); 

//real_T MEM_SET_GAS_RATIO=0;
real_T fDebug[10];
real_T  GAS_CTRL(uint8_T Flag, real_T MeasuredSpeed, real_T MeasuredLoad,  real_T SpeedRef, real_T Acc, real_T MaxRate, uint8_T Xfer, real_T Xfer_KpCorr, real_T Xfer_KiCorr, uint8_T Pms_mode, uint8_T Sync, real_T RefCBLoad, boolean_T  *LoadRej, uint8_T AfterLoadRej, real_T LoadRjKiCorr,real_T Start_Ref_Speed, boolean_T EnGasRamp2point, real_T GaRampLoad, real_T RefPos, real_T FbdPos, real_T GasRampAcc,uint8_T LoadRejCB, real_T LoadStepKiCorr)
{
	real_T   temp     = 0; 
	real_T   outlimit = 0;
	real_T   Acc1     = 0;
	real_T   tempRamp;
	real_T   GAC_Cutoff = 0;
	real_T   xKpCorr, xKiCorr, LStepKiCorr, LRjKiCorr, Err;
	real_T   xKpMSSCorr;
	real_T tempFsr1,tempFsr2;
	Target_Speed   = SpeedRef;
	Measured_Speed = MeasuredSpeed;
	

 
 if(Xfer==1)	
	{
		xKpCorr  = Xfer_KpCorr;
		xKiCorr  = Xfer_KiCorr;
	}
	else
	{				
		xKpCorr = xKiCorr =1;	 
	}
	if(AfterLoadRej==0)
	{
	  LRjKiCorr=1;
	}
	else
 {
	  LRjKiCorr=LoadRjKiCorr;
	}
	 
	
 	if(Flag==1)
	{
		if(C_GAS_START_FLAG_1==1)
		{
		 //2021-11-10 Chs, Added Chageover from diesel to fuel sharing operation
    /* if(FSM_MODE ==1)
     {
      
      tempFsr1  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, CPARA[DEF_GAS_INIT_DURATION], CPARA[DEF_MN_GAC_DU_FSM]);
      tempFsr2  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
      if(tempFsr1 <= tempFsr2)
      {
       GAS_Injection_Duration  = FUNC_FSM_TARGET_GAS_DOI(tempFsr2, MeasuredLoad, CPARA[DEF_MN_GAC_DU_FSM]);
       GAS_Injection_Duration_Command = GAS_Injection_Duration;
       MEM_SET_GAS_DOI = MEM_TARGET_DOI =  GAS_Injection_Duration_Command;
       MEM_ACTUAL_FSR = MEM_TARGET_FSR= tempFsr2;
       MEM_TARGET_RAMP_FSR = MEM_TARGET_FSR;
      }
      else
      {
       GAS_Injection_Duration         = CPARA[DEF_GAS_INIT_DURATION];
       GAS_Injection_Duration_Command = GAS_Injection_Duration;
     
       MEM_SET_GAS_DOI = MEM_TARGET_DOI = GAS_Injection_Duration_Command;
       MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, GAS_Injection_Duration, CPARA[DEF_MN_GAC_DU_FSM]);
       MEM_TARGET_FSR  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
       MEM_TARGET_RAMP_FSR = MEM_ACTUAL_FSR;
      } 
       
     }
     else
     {*/
     
      GAS_Injection_Duration         = CPARA[DEF_GAS_INIT_DURATION];
      GAS_Injection_Duration_Command = GAS_Injection_Duration;
     
      MEM_SET_GAS_DOI = MEM_TARGET_DOI = GAS_Injection_Duration_Command;
      MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, GAS_Injection_Duration, CPARA[DEF_MN_GAC_DU_FSM]);
      MEM_TARGET_FSR  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
      MEM_TARGET_RAMP_FSR = MEM_ACTUAL_FSR;
    //}
     C_GAS_START_FLAG_1=0;
     
     
	
		}
		else 
		{
	  if(FSM_MODE==1)
   {
       //MEM_TRAGET_FSR -> AI_FSR ,    TARGET_FSR_NOT_RAMP
       Acc1            = CPARA[DEF_FUEL_SHARING_RAMP_RATE];
       //if (flinear_Interporation(MeasuredLoad,XFER_DIESEL) >= MEM_AVR_AO_MAIN_FUEL_ACTUATOR) Acc1 = 0;
       Acc1;	
       MEM_TARGET_FSR  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
       MEM_TARGET_DOI  = FUNC_FSM_TARGET_GAS_DOI(MEM_TARGET_RAMP_FSR, MeasuredLoad, CPARA[DEF_MN_GAC_DU_FSM]);
       MEM_SET_GAS_DOI = FUNC_FSM_SET_GAS_DOI(MEM_TARGET_DOI_RAMP_UP, MEM_SPEED_ERR);
       MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, MEM_SET_GAS_DOI, CPARA[DEF_MN_GAC_DU_FSM]);
         
       if(MEM_TARGET_FSR > MEM_ACTUAL_FSR) 
       {
         if(flinear_Interporation(MeasuredLoad,XFER_DIESEL) >= MEM_AVR_AO_MAIN_FUEL_ACTUATOR) Acc1 = 0;
         temp = Acc1*0.01;
       }
       else if(MEM_TARGET_FSR < MEM_ACTUAL_FSR)
       {
         temp = (-1)*Acc1*0.01;
       }
       
       MEM_TARGET_RAMP_FSR+=temp;
       pid_Gas.OutPreSet = GAS_Injection_Duration = GAS_Injection_Duration_Command=MEM_SET_GAS_DOI;
   }
			else
			{
				if(EnGasRamp2point==1 && MeasuredLoad  > GaRampLoad) // load
				{
					if(FbdPos> RefPos)// 
					Acc1 = flinear_Interporation(MeasuredLoad,GAS_RAMPUP);
					else 
					Acc1= GasRampAcc;
	
				}
				else
				{
					Acc1 = flinear_Interporation(MeasuredLoad,GAS_RAMPUP);
				}
				
				
				temp = Acc1*0.01;//Sampling_Time;
				if(XFER_GAC_DU(MeasuredLoad) > GAS_Injection_Duration)// 
					GAS_Injection_Duration_Command += temp;
    else
     GAS_Injection_Duration_Command = XFER_GAC_DU(MeasuredLoad);
     
				Debug[2] =pid_Gas.OutPreSet = GAS_Injection_Duration = GAS_Injection_Duration_Command;

		  MEM_SET_GAS_DOI = MEM_TARGET_DOI = GAS_Injection_Duration;
    MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, GAS_Injection_Duration, CPARA[DEF_MN_GAC_DU_FSM]);
    MEM_TARGET_FSR  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
    MEM_TARGET_RAMP_FSR = MEM_ACTUAL_FSR;
	
			
			}

		}
	}
	else if(Flag==2)
	{


		Target_Speed = SpeedRef;
		if(Acc==0)
		{
			GAS_Speed_Command = Target_Speed;
		}
		else
		{
			if(C_GAS_START_FLAG_2==1) 
			{
				//GAS_Speed_Command  = Measured_Speed;
				if(Start_Ref_Speed > 0) GAS_Speed_Command = Start_Ref_Speed;
				else
				GAS_Speed_Command = Measured_Speed;
				
				nGasPreSetCnt	     = 0;
				C_GAS_START_FLAG_2 = 0;
				
			}
		
			if (GAS_Speed_Command<Target_Speed)
			{
				temp=Acc*0.01;//Sampling_Time;
				GAS_Speed_Command+=temp;
			}
			else 
			{
				GAS_Speed_Command =Target_Speed;
			}
		}	
		
		Err = GAS_Speed_Command-Measured_Speed;  
		
		if(nGasPreSetCnt++ < 1)
		{
			pid_Gas.PreSet=1;
		}
		else
		{
			pid_Gas.PreSet 	= 0;
			nGasPreSetCnt 		= 4;
		}

		Err= GAS_Speed_Command-Measured_Speed;	
	
		////////////////////// Debug ////////////////////////////////		
		Debug[0]=Err;//= GAS_Speed_Command-Measured_Speed;		
		Debug[1]= flinear_Interporation(MeasuredLoad, GAS_KP);
		Debug[2]=flinear_Interporation(fabs(Err), GAS_KP_MULTI);
		Debug[3]=xKpCorr;
		Debug[4]= flinear_Interporation(MeasuredLoad, GAS_KI);
		Debug[5]=flinear_Interporation(fabs(Err), GAS_KI_MULTI);
		Debug[6]=xKiCorr;
		/////////////////////////////////////////////////////////////////
		xKpMSSCorr= flinear_Interporation(CMEM_CCO_CURR,MSS_CORFACCYNN);
	
  if(Sync==1 && CREF_CB==0 && MeasuredLoad <= RefCBLoad && LoadRejCB==0)
		{
				if(CMEM_CCO_CURR==0)
				{
				pid_Gas.Kp = m_InitPIDGain[GAS].fK[0]*xKpCorr;
				}
				else
				{
				pid_Gas.Kp = m_InitPIDGain[GAS].fK[0]*xKpCorr;//*xKpMSSCorr;
				}

				pid_Gas.Ki = m_InitPIDGain[GAS].fK[1]*xKiCorr*LRjKiCorr;
				pid_Gas.Kd = m_InitPIDGain[GAS].fK[2];
		}
		else
		{
			pid_Gas.KpCorr=flinear_Interporation(fabs(Err), GAS_KP_MULTI);
			pid_Gas.KiCorr=flinear_Interporation(fabs(Err), GAS_KI_MULTI);
			// pid gain update 
			
			if(CMEM_CCO_CURR==0)
			{
				if(Sync==0 && CREF_CB==0) 
			 {
 				pid_Gas.Kp 	= flinear_Interporation(MeasuredLoad, GAS_KP)*xKpCorr;
			 }
			 else
			 {
				 pid_Gas.Kp 	= flinear_Interporation(MeasuredLoad, GAS_KP)*pid_Gas.KpCorr*xKpCorr;
				}
			}
			else
			{
				pid_Gas.Kp 	= flinear_Interporation(MeasuredLoad, GAS_KP)*pid_Gas.KpCorr*xKpCorr*xKpMSSCorr;
			}
			
		if(LoadStepKiCorr <= 0 || LoadStepKiCorr >= 5) LStepKiCorr = 1;
		else                                           LStepKiCorr = LoadStepKiCorr;

		if(Sync==0 && CREF_CB==0) 
		{
			 pid_Gas.Ki 	= flinear_Interporation(MeasuredLoad, GAS_KI)*xKiCorr;
		}
		else
		{
			 pid_Gas.Ki 	= flinear_Interporation(MeasuredLoad, GAS_KI)*pid_Gas.KiCorr*xKiCorr*LStepKiCorr*LRjKiCorr;
		}
			pid_Gas.Kd 	= flinear_Interporation(MeasuredLoad, GAS_KD);				
		}	
	
		pid_Gas.OutMin = 0;//
		//pid_Gas.K      = 1;
			

		
		if(Sync==0)
		{
			//pid_Gas.OutMax = m_InitPIDGain[GAS].fTmpOutMax;
			if(CMEM_CCO_CURR>0)
			{
			 //pid_Gas.OutMax = m_InitPIDGain[GAS].fTmpOutMax+flinear_Interporation(CMEM_CCO_CURR,MSS_DURLIMCYNN); // added 23.2.2022
   pid_Gas.OutMax = flinear_Interporation(MeasuredLoad, GAS_OUT)+flinear_Interporation(CMEM_CCO_CURR,MSS_DURLIMCYNN); // added 23.2.2022
 			
			if (((int) CMEM_PAST_CCO_CURR == 1))
			 {
			  pid_Gas.MSSOffset = CMEM_GAC_OFFSET_CCO_TRAN;
			  pid_Gas.MSSAct=1;
			  CMEM_PAST_CCO_CURR =0;
			 }
			 
			}
			else
			//pid_Gas.OutMax = m_InitPIDGain[GAS].fTmpOutMax;//Gas Max Duration for PID and GT(CAD)  //
     pid_Gas.OutMax = flinear_Interporation(MeasuredLoad, GAS_OUT);//Gas Max Duration for PID and GT(CAD)  //
			
			
			if (((int) CMEM_CCO_RAPID_ESCAPE == 1))
			 {
			  pid_Gas.MSSOffset = (-1)*CMEM_GAC_COR;
			  pid_Gas.MSSAct=1;
			  CMEM_CCO_RAPID_ESCAPE=0;
			 }
		}
		else
		{		
			if(CMEM_CCO_CURR>0)
			{
			 pid_Gas.OutMax = flinear_Interporation(MeasuredLoad, GAS_OUT)+flinear_Interporation(CMEM_CCO_CURR,MSS_DURLIMCYNN); // added 23.2.2022
			if (((int) CMEM_PAST_CCO_CURR == 1))
			 {
			  pid_Gas.MSSOffset = CMEM_GAC_OFFSET_CCO_TRAN;
			  pid_Gas.MSSAct=1;
			  CMEM_PAST_CCO_CURR =0;
			 }
			 
			}
			else
			pid_Gas.OutMax = flinear_Interporation(MeasuredLoad, GAS_OUT);//Gas Max Duration for PID and GT(CAD)
			
			
			if (((int) CMEM_CCO_RAPID_ESCAPE == 1))
			 {
			  pid_Gas.MSSOffset = (-1)*CMEM_GAC_COR;
			  pid_Gas.MSSAct=1;
			  CMEM_CCO_RAPID_ESCAPE=0;
			 }
			 
		}
		//CMEM_PAST_CCO_CURR = CMEM_CCO_CURR;
		
		Debug[7] = pid_Gas.Ref	   = GAS_Speed_Command;   			  			// reference value 
		Debug[8] = pid_Gas.Fdb	   = Measured_Speed;   				  				// feedback value
		pid_Gas.OutMaxRate 	= 0;//MaxRate;
		
		if(LoadRej[0]==0 && LoadRej[1]==0) pid_Gas.calc(&pid_Gas);
		if(pid_Gas.PreSet==0) 
		{
			Debug[9] = pid_Gas.OutPreSet = pid_Gas.Out;
		}
		
		if(LoadRej[0]==0 && LoadRej[1]==0)
	 {		
			GAS_Injection_Duration = pid_Gas.Out;
		}
		else
		{
			GAS_Injection_Duration = pid_Gas.Out=0;
			pid_Gas.Up= pid_Gas.Ui= pid_Gas.Ud=pid_Gas.OutPreSat=pid_Gas.SatErr=0; 
		}	
		
		if(pid_Gas.Out >= pid_Gas.OutMax)	outlimit = 1;

		Debug[10] = pid_Gas.Up;
		Debug[11] = pid_Gas.Ui;
		Debug[12] = pid_Gas.Ud;
	
		Debug[13] = pid_Gas.Out;
		
		Debug[14] = pid_Gas.Err;
		Debug[15] = pid_Gas.SatErr;
		Debug[16] = pid_Gas.OutPreSat;
		Debug[17] = pid_Gas.OutPreSet;
  //2021-11-29 Caluculation of FSR in gas mode
  MEM_SET_GAS_DOI = MEM_TARGET_DOI = GAS_Injection_Duration;
  MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, GAS_Injection_Duration, CPARA[DEF_MN_GAC_DU_FSM]);
  MEM_TARGET_FSR  = 0;//FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
   
  MEM_TARGET_RAMP_FSR = MEM_ACTUAL_FSR;

		
	}
	else if(Flag==3)
	{
		GAS_Injection_Duration_Command=GAS_Injection_Duration;
		GAS_Injection_Duration_Command+=Acc*0.01;//Sampling_Time;
		if(GAS_Injection_Duration_Command <=0)	
			GAS_Injection_Duration_Command=0;
			
		GAS_Injection_Duration = GAS_Injection_Duration_Command;
		//GAS_Injection_Timing   = GAS_INJECTION_START;	

	}
	else if(Flag==13)
	{
		GAC_Cutoff = CPARA[DEF_GAS_INIT_DURATION];
		//Acc1       = CPARA[DEF_GAC_DU_RAMP_DOWN_TO_DIESEL];//DEF_GAC_DU_RAMP_DOWN_TO_DIESEL
  	Acc1       = CPARA[DEF_GAC_DU_RAMP_DOWN_RATE];//47711 GAC duration ramp down rate for FSM to diesel
  
                
		GAS_Injection_Duration_Command=GAS_Injection_Duration;
  
		temp=(-1)*Acc1*0.01;//Sampling_Time;
		GAS_Injection_Duration_Command+=temp;
  
		if(GAS_Injection_Duration_Command <=0)
		{
			GAS_Injection_Duration_Command=0;
		}
  
		if(GAC_Cutoff>=GAS_Injection_Duration_Command)
		{
			GAS_Injection_Duration_Command =0;
		}
   
		GAS_Injection_Duration=GAS_Injection_Duration_Command;
		//2021-11-29 Caluculation of FSR in gas mode
    MEM_SET_GAS_DOI = MEM_TARGET_DOI = GAS_Injection_Duration;
    MEM_ACTUAL_FSR  = FUNC_FSM_ACTAUL_FSR(MeasuredLoad, GAS_Injection_Duration, CPARA[DEF_MN_GAC_DU_FSM]);
    MEM_TARGET_FSR  = FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
   
 

		
		
	}
	else if(Flag==5)
	{
		//2020-06-25 Chs, Changed from fliner_in..  to REF_GAS_INIT_DURATION.
		GAS_Injection_Duration = CPARA[DEF_GAS_INIT_DURATION];//flinear_Interporation(MeasuredLoad,GAS_START);
		//GAS_Injection_Timing   = GAS_INJECTION_START;
	}
	else if(Flag==0)
	{
  GAS_Injection_Duration  = 0;
  nGasPreSetCnt           = 0;
  C_GAS_START_FLAG_1      = 1;
  C_GAS_START_FLAG_2      = 1;
  pid_Gas.Kp              = 0;
  pid_Gas.Ki              = 0;
  pid_Gas.Kd              = 0;
  pid_Gas.Up              = 0;
  pid_Gas.Ui              = 0;
  pid_Gas.Ud              = 0;
  pid_Gas.Out             = 0;
  pid_Gas.Err             = 0;
  pid_Gas.SatErr          = 0;
  pid_Gas.OutPreSat       = 0;  
  pid_Gas.PreSet          = 0; 
  pid_Gas.OutPreSet       = 0; 
  pid_Gas.Ref             = 0;
  outlimit                = 0;
  MEM_SET_GAS_RATIO       = 0;
  MEM_MIN_SET_GAS_RATIO   = 0;
  MEM_ACTUAL_FSR          = 0;  
  MEM_TARGET_FSR  = 0;//FUNC_FSM_TARGET_FSR_NOT_RAMP(MEM_AI_FSR, MeasuredLoad);
     
	}
	
	return outlimit;
}


real_T GAS_LOAD_DU_CTRL(real_T MeasuredLoad)
{
	return(flinear_Interporation(MeasuredLoad,GAS_DURATION));
}
void GAS_OFFSET_CTRL(real_T *KGASDu_Offset, real_T *PGASDu_Offset)
{
	uint32_T i;
	for(i=0; i<NUM_CYL; i++)
	{
		PGASDu_Offset[i]= GASDu_Offset[i]  = iniGASDu_Offset[i]+ KGASDu_Offset[i]*1000.0; // /10000
	}
}




//#pragma CODE_SECTION(INIT_PARA, "ramfuncs"); 
void INIT_PARA(real_T Type, real_T num, real_T *pRange, real_T *pGain)
{
	int32_T i;
	volatile struct  fGainArray_Single *fGainArray;
	
	if (Type ==DIESEL_RACK)											fGainArray=&fDieselRackVelocity;
	else if (Type ==DIESEL_ACTUATOR_MAX_LIMIT)	fGainArray=&fDieselActuatoMaxLimt;
	else if (Type ==PILOTINDU_MAX_LIMIT)				fGainArray=&fPilotInDuMaxLimt;
	else if (Type ==CA_PR_DEV_ON)								fGainArray=&fCAPrDevOn;
		
	//else if (Type ==AFR_DIESEL)					fGainArray=&fAFRDieselGain;	
	//else if (Type ==AFR_GAS)						fGainArray=&fAFRGasGain;	
	//else if (Type ==PILOTINDU_START)		fGainArray=&fPilotInDuStart;
	//else if (Type ==PILOTINDU_GAS)			fGainArray=&fPilotInDuGas;
	//else if (Type ==PILOTINDU_DIESEL)		fGainArray=&fPilotInDuDiesel;
	//else if (Type ==PILOTINT_START)			fGainArray=&fPilotInTStart;
	//else if (Type ==PILOTINT_GAS)				fGainArray=&fPilotInTGas1;
	//else if (Type ==PILOTINT_DIESEL)			fGainArray=&fPilotInTDiesel;
	//else if (Type ==PILOTINT_RAMPUP)		fGainArray=&fPilotInTRampup;
	else if (Type ==GAS_RAMPUP)				fGainArray=&fGasRampup;
	else if (Type ==GAS_DURATION)			fGainArray=&fGasDuration;
	//else if (Type ==GAS_START)					fGainArray=&fGasStart;
	else if (Type ==GAS_TRIP)						fGainArray=&fGasTrip;
	else if (Type ==GAS_PR)						fGainArray=&fGasPr;
	else if (Type ==DIESEL_CUTOFF)			fGainArray=&fDieselCutoff;
	else if (Type ==DIESEL_PRESET_RACK)	fGainArray=&fDieselPresetRack;
	else if (Type ==CA_TEMP_DIESEL)			fGainArray=&fCATempDiesel;
	else if (Type ==CA_TEMP_GAS)				fGainArray=&fCATempGas;
	else if (Type ==PILOTINPR_START)		fGainArray=&fPilotInPrStart;
	else if (Type ==PILOTINPR_GAS)			fGainArray=&fPilotInPrGas;
	else if (Type ==PILOTINPR_DIESEL)		fGainArray=&fPilotInPrDiesel;
	else if (Type ==XFER_DIESEL)					fGainArray=&fXferDiesel;
	else if (Type ==XFER_GAC)     fGainArray=&fXferGAC;	
	else if (Type ==BOOST_LOAD_DIESEL)	fGainArray=&fBoostLoad;	 
	else if (Type ==BOOST_CA_PR_DIESEL)	fGainArray=&fBoostCAPr;	 
	else if (Type ==GAS_OUT)				  		fGainArray=&fGasOut;	 
	else if (Type ==AFR_KP_MULTI)				fGainArray=&fAFRKpMulti;	
	else if (Type ==LT_KP_MULTI)			  		fGainArray=&fLTKpMulti;
	else if (Type ==HT_KP_MULTI)			  		fGainArray=&fHTKpMulti;
	else if (Type ==LT_MIN)			  				fGainArray=&fLTMin;
	else if (Type ==HT_MIN)						fGainArray=&fHTMin;
	//	else if (Type ==EGT_AL_DEV2 )			fGainArray=&fEGTALDevi;
	else if (Type ==AFR_RAMP )					fGainArray=&fAFRRamp;
	else if (Type ==XFER_DIESEL_RAMPDOWN )	fGainArray=&fXferDieselRampdown;
	else if (Type == SF_AL_LO_ENG_PR_1_L3)  fGainArray=&fAlLoEngPrL3;	
	else if	(Type == SF_SD_LO_ENG_PR_1_L4)  fGainArray=&fSdLoEngPrL4;
	else if (Type == SF_AL_EX_TEMP_D2)   	fGainArray=&fAlExTempD2;
	else if (Type == SF_GT_EX_TEMP_D3) 		fGainArray=&fGtExTempD3;	
	else if (Type == SF_GT_EX_TEMP_D4) 		fGainArray=&fGtExTempD4;
	else if (Type == SF_LR_EX_TEMP_D5) 		fGainArray=&fLrExTempD5;
	else if (Type == SF_GT_MISFIRE_D1)		fGainArray=&fGtMissfireD1;		
	else if (Type == SF_GT_MISFIRE_L1)		fGainArray=&fGtMissfireL1;		
	//else if (Type == CYL_BAL_KP_MULTI) 		fGainArray=&fCylbalKpMulti;
	else if (Type == PILOTFUELPUMP_KP_MULTI) fGainArray=&fPilotPumpKpMulti;
	// 2021-10-26 Fuel shairng mode ///
	else if (Type == FSM_MIN_RATIO) 	fGainArray=&fFSMMinRatio;
	else if (Type == FSM_MAX_RATIO) 	fGainArray=&fFSMMaxRatio;
	else if (Type == FSM_REF_GAC_DU) 		fGainArray=&fFSMRefGACdu;
	else if (Type == FSM_SPEED_GAC_DU) fGainArray=&fFSMSpeedGACdu;
	else if (Type == FSM_SELF_MIN_RATIO) 	fGainArray=&fFSMSelfMinRatio;
	else if (Type == FSM_SELF_MAX_RATIO) 	fGainArray=&fFSMSelfMaxRatio;
	else if (Type == SF_GT_LOAD_PMAX)		fGainArray=&fGtloadpmax;	
		
	else if (Type = GAS_PR_KP_MULTI) 			fGainArray=&fGasPrKpMulti;
	else if (Type ==DIESEL_OVERLAP) 			fGainArray=&fDieselOverlap;
	
	else if (Type == DIESEL_KP)				fGainArray=&fDieselKp;
	else if (Type == DIESEL_KI)         			fGainArray=&fDieselKi;
	else if (Type == DIESEL_KD)         		fGainArray=&fDieselKd;	
	else if (Type == GAS_KP)					fGainArray=&fGasKp;
	else if (Type == GAS_KI)         				fGainArray=&fGasKi;
	else if (Type == GAS_KD)         			fGainArray=&fGasKd;
	else if (Type == DIESEL_KP_MULTI)		fGainArray=&fDieselKpMulti;
	else if (Type == DIESEL_KI_MULTI)    	 fGainArray=&fDieselKiMulti;
	else if (Type == GAS_KP_MULTI)			fGainArray=&fGasKpMulti;
	else if (Type == GAS_KI_MULTI)        		fGainArray=&fGasKiMulti;			
	else if(Type == PILOTINT_LOAD_STEP)		fGainArray=&fPilotInTLoadStep;
	else if(Type == BK_POWER_FMEP)			fGainArray=&fBkPowerFMEP;
	else if(Type == BK_POWER_NOR_CA_PR)	fGainArray=&fBkPowerNorCApr;
	else if(Type == BK_POWER_IMEP)				fGainArray=&fBkPowerIMEP;
	else if(Type == LOAD_LIMIT_DIESEL)			fGainArray=&fLoadLimitDiesel;			
	else if(Type == LOAD_LIMIT_GAS)				fGainArray=&fLoadLimitGas;			
	else if(Type == HT_TEMP_DIESEL)				fGainArray=&fHTTempDiesel;			
	else if(Type == HT_TEMP_GAS)					fGainArray=&fHTTempGas;			
	else if (Type == HP_THROTTEL_VV)			fGainArray=&fHPThrottelVV;
	else if(Type == AFR_LOAD_STEP)					fGainArray=&fAFRLoadStep;
	else if(Type == AFR_LOAD_STEP_1)					fGainArray=&fAFRLoadStep1;
	
	else if(Type == PILOTINDU_LOAD_STEP)		fGainArray=&fPilotInDuLoadStep;
	else if(Type == GAC_GLOBAL_TIME)		fGainArray=&fGACGlobalTime;
	else if(Type == AFR_EGT_TC_MDO)		fGainArray=&fAFREgtTcMdo;
    else if(Type == AFR_EGT_TC_HFO)		fGainArray=&fAFREgtTcHfo;
  ////////////////2021-11-13  MMS Control //////////////////////////
	else if(Type == MSS_COREFFEC)			fGainArray=&fMSSCorEffec;                       //48552 Load correction factor  for effective load calculation
	else if(Type == MSS_INJTIME)			fGainArray=&fMSSInjTime;                        //48565 Pre pilot injection timing (MSS), BTDC                
	else if(Type == MSS_INJDUR)				fGainArray=&fMSSInjDur;                         //48575 Pre pilot injection duration in MSS mode              
	else if(Type == MSS_CAMINLIM)			fGainArray=&fMSSCaMinLim;                       //48590 Min, limitation WG position for MSS                   
	else if(Type == MSS_DURLIMCYNN)		fGainArray=&fMSSdurLimCynN;                     //48605 GAC duration limit offset in MSS mode                 
	else if(Type == MSS_CORFACCYNN)		fGainArray=&fMSSCorfacCynN;                     //48615 Speed control correction factor in MSS mode(P)        
	//else if(Type == MSS_LOADMAXCYNN)	fGainArray=&fMSSLoadMaxCynN;                    //48625 Max. CCO N number by load                             
	else if(Type == MSS_TRIPGACDURCORFAC)		fGainArray=&fMSSTripGACdurCorfac;         //48635 GAC duration correction factor for CCO trip           



/////////////2018-08-21, Fuel sharing mode////////////////
		
		
	for(i=0; i< fGainArray->xDirNum; i++)
	{
		fGainArray->xDirRange[i] = pRange[i];
		fGainArray->Gain[i]      = pGain[i];
	}
}


real_T tx1, tx2, tq1, tq2;
real_T flinear_Interporation(real_T actualx, uint16_T Type)
{
    int32_T i;
	int32_T No_Of_GainX;
	real_T max_differ_rpm, min_differ_rpm;
	real_T  gainResult, minResult; 
	int32_T x1_node, x2_node;
	
	
	volatile struct  fGainArray_Single *fGainArray;
	
	if (Type ==DIESEL_RACK)											fGainArray=&fDieselRackVelocity;
	else if (Type ==DIESEL_ACTUATOR_MAX_LIMIT)	fGainArray=&fDieselActuatoMaxLimt;
	else if (Type ==PILOTINDU_MAX_LIMIT)				fGainArray=&fPilotInDuMaxLimt;
	else if (Type ==CA_PR_DEV_ON)								fGainArray=&fCAPrDevOn;

	//else if (Type == AFR_DIESEL)					fGainArray=&fAFRDieselGain;	
	//else if (Type == AFR_GAS)						fGainArray=&fAFRGasGain;	
	//else if (Type == PILOTINDU_START)		fGainArray=&fPilotInDuStart;
	//else if (Type == PILOTINDU_GAS)			fGainArray=&fPilotInDuGas;
	//else if (Type == PILOTINDU_DIESEL)		fGainArray=&fPilotInDuDiesel;
	//else if (Type == PILOTINT_START)			fGainArray=&fPilotInTStart;
	//else if (Type == PILOTINT_GAS)				fGainArray=&fPilotInTGas1;
	//else if (Type == PILOTINT_DIESEL)			fGainArray=&fPilotInTDiesel;
	//else if (Type == PILOTINT_RAMPUP)		fGainArray=&fPilotInTRampup;
	else if (Type == GAS_RAMPUP)				fGainArray=&fGasRampup;
	else if (Type == GAS_DURATION)			fGainArray=&fGasDuration;
	//else if (Type == GAS_START)					fGainArray=&fGasStart;
	else if (Type == GAS_TRIP)					fGainArray=&fGasTrip;
	else if (Type == GAS_PR)						fGainArray=&fGasPr;
	else if (Type == DIESEL_CUTOFF)			fGainArray=&fDieselCutoff;
	else if (Type == DIESEL_PRESET_RACK)	fGainArray=&fDieselPresetRack;
	else if (Type == CA_TEMP_DIESEL)			fGainArray=&fCATempDiesel;
	else if (Type == CA_TEMP_GAS)				fGainArray=&fCATempGas;
	else if (Type == PILOTINPR_START)		fGainArray=&fPilotInPrStart;
	else if (Type == PILOTINPR_GAS)			fGainArray=&fPilotInPrGas;
	else if (Type == PILOTINPR_DIESEL)		fGainArray=&fPilotInPrDiesel;
	else if (Type == XFER_DIESEL)				fGainArray=&fXferDiesel;	
	else if (Type == XFER_GAC)       fGainArray=&fXferGAC;  
	else if (Type == BOOST_LOAD_DIESEL)		fGainArray=&fBoostLoad;	 
	else if (Type == BOOST_CA_PR_DIESEL)	fGainArray=&fBoostCAPr;	 
	else if (Type == GAS_OUT)						fGainArray=&fGasOut;	 	
	else if (Type == AFR_KP_MULTI)				fGainArray=&fAFRKpMulti;	 
	else if (Type == LT_KP_MULTI)					fGainArray=&fLTKpMulti;	
	else if (Type == HT_KP_MULTI)				fGainArray=&fHTKpMulti;	 	 
	//else if (Type == EGT_AL_DEV2 )			fGainArray=&fEGTALDevi;
	else if (Type ==LT_MIN)			  			fGainArray=&fLTMin;
	else if (Type ==HT_MIN)			  			fGainArray=&fHTMin;
	else if (Type == AFR_RAMP )					fGainArray=&fAFRRamp;
	else if (Type == XFER_DIESEL_RAMPDOWN )	fGainArray=&fXferDieselRampdown;
	/*else if (Type == SF_AL_LO_ENG_PR_1_L3)  fGainArray=&fAlLoEngPrL3;	
	else if	(Type == SF_SD_LO_ENG_PR_1_L4)  fGainArray=&fSdLoEngPrL4;
	else if (Type == SF_AL_EX_TEMP_D2)   	fGainArray=&fAlExTempD2;
	else if (Type == SF_GT_EX_TEMP_D3) 	fGainArray=&fGtExTempD3;	
	else if (Type == SF_GT_EX_TEMP_D4) 	fGainArray=&fGtExTempD4;
	else if (Type == SF_LR_EX_TEMP_D5) 	fGainArray=&fLrExTempD5;*/
	else if (Type == SF_GT_MISFIRE_D1)		fGainArray=&fGtMissfireD1;	
	else if (Type == SF_GT_MISFIRE_L1)		fGainArray=&fGtMissfireL1;	
	//else if (Type == CYL_BAL_KP_MULTI) 		fGainArray=&fCylbalKpMulti;
	else if (Type == PILOTFUELPUMP_KP_MULTI) fGainArray=&fPilotPumpKpMulti;	
	
	// 2021-10-26 Fuel shairng mode ///
	else if (Type == FSM_MIN_RATIO) 	fGainArray=&fFSMMinRatio;
	else if (Type == FSM_MAX_RATIO) 	fGainArray=&fFSMMaxRatio;
	else if (Type == FSM_REF_GAC_DU) 		fGainArray=&fFSMRefGACdu;
	else if (Type == FSM_SPEED_GAC_DU) fGainArray=&fFSMSpeedGACdu;
	else if (Type == FSM_SELF_MIN_RATIO) 	fGainArray=&fFSMSelfMinRatio;
	else if (Type == FSM_SELF_MAX_RATIO) 	fGainArray=&fFSMSelfMaxRatio;
	else if (Type == SF_GT_LOAD_PMAX)		fGainArray=&fGtloadpmax;		
	
	////////////////2020 -06-28//////////////////////////////////////////////////
	else if (Type == GAS_PR_KP_MULTI) 		fGainArray=&fGasPrKpMulti;
	else if (Type == DIESEL_OVERLAP) 		fGainArray=&fDieselOverlap;
	else if (Type == DIESEL_KP)					fGainArray=&fDieselKp;
	else if (Type == DIESEL_KI)        				fGainArray=&fDieselKi;
	else if (Type == DIESEL_KD)         			fGainArray=&fDieselKd;	
	else if (Type == GAS_KP)						fGainArray=&fGasKp;
	else if (Type == GAS_KI)         					fGainArray=&fGasKi;
	else if (Type == GAS_KD)         					fGainArray=&fGasKd;
	else if (Type == DIESEL_KP_MULTI)			fGainArray=&fDieselKpMulti;
	else if (Type == DIESEL_KI_MULTI)    			fGainArray=&fDieselKiMulti;
	else if (Type == GAS_KP_MULTI)				fGainArray=&fGasKpMulti;
	else if (Type == GAS_KI_MULTI)       			fGainArray=&fGasKiMulti;	
	else if(Type == PILOTINT_LOAD_STEP)		fGainArray=&fPilotInTLoadStep;
	else if(Type == BK_POWER_FMEP)			fGainArray=&fBkPowerFMEP;
	else if(Type == BK_POWER_NOR_CA_PR)	fGainArray=&fBkPowerNorCApr;
	else if(Type == BK_POWER_IMEP)				fGainArray=&fBkPowerIMEP;
	else if(Type == LOAD_LIMIT_DIESEL)			fGainArray=&fLoadLimitDiesel;			
	else if(Type == LOAD_LIMIT_GAS)				fGainArray=&fLoadLimitGas;			
	else if(Type == HT_TEMP_DIESEL)				fGainArray=&fHTTempDiesel;			
	else if(Type == HT_TEMP_GAS)					fGainArray=&fHTTempGas;			
	else if (Type == HP_THROTTEL_VV)			fGainArray=&fHPThrottelVV;
	else if(Type == AFR_LOAD_STEP)					fGainArray=&fAFRLoadStep;
	else if(Type == AFR_LOAD_STEP_1)					fGainArray=&fAFRLoadStep1;
		
	else if(Type == PILOTINDU_LOAD_STEP)		fGainArray=&fPilotInDuLoadStep;
	else if(Type == GAC_GLOBAL_TIME)		fGainArray=&fGACGlobalTime;
	else if(Type == AFR_EGT_TC_MDO)		fGainArray=&fAFREgtTcMdo;
 	else if(Type == AFR_EGT_TC_HFO)		fGainArray=&fAFREgtTcHfo;
  ////////////////2021-11-13  MMS Control //////////////////////////
	else if(Type == MSS_COREFFEC)			fGainArray=&fMSSCorEffec;                       //48552 Load correction factor  for effective load calculation
	else if(Type == MSS_INJTIME)			fGainArray=&fMSSInjTime;                        //48565 Pre pilot injection timing (MSS), BTDC                
	else if(Type == MSS_INJDUR)				fGainArray=&fMSSInjDur;                         //48575 Pre pilot injection duration in MSS mode              
	else if(Type == MSS_CAMINLIM)			fGainArray=&fMSSCaMinLim;                       //48590 Min, limitation WG position for MSS                   
	else if(Type == MSS_DURLIMCYNN)		fGainArray=&fMSSdurLimCynN;                     //48605 GAC duration limit offset in MSS mode                 
	else if(Type == MSS_CORFACCYNN)		fGainArray=&fMSSCorfacCynN;                     //48615 Speed control correction factor in MSS mode(P)        
	//else if(Type == MSS_LOADMAXCYNN)	fGainArray=&fMSSLoadMaxCynN;                    //48625 Max. CCO N number by load                             
	else if(Type == MSS_TRIPGACDURCORFAC)		fGainArray=&fMSSTripGACdurCorfac;         //48635 GAC duration correction factor for CCO trip           

    			
	if(fGainArray->xDirNum <= 0) return(1); 	
			
	No_Of_GainX		= fGainArray->xDirNum;	//stGovernorGain.P.xDirNum;
	max_differ_rpm	= fGainArray->xDirRange[No_Of_GainX-1]; 
	min_differ_rpm	= fGainArray->xDirRange[0];
   	
	// check input range whether these vale are beyoud pre-defined range
  if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
	if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
	
		
	for(i=0;i<No_Of_GainX-1;i++)
	{
		if(actualx >=fGainArray->xDirRange[i] && actualx <=fGainArray->xDirRange[i+1]) 
		{ 
			x1_node	= i;
			x2_node	= i+1;
			break;
		}
	}
  
 // if ( x1_node < 0 || x1_node > (ARRAY_NUM+2) ) x1_node =1;
//	if ( x2_node < 0 || x2_node > (ARRAY_NUM+2) ) x2_node =1;
		   
	tx1 = fGainArray->xDirRange[x1_node];
	tx2 = fGainArray->xDirRange[x2_node];
			
	tq1 = fGainArray->Gain[x1_node];
	tq2 = fGainArray->Gain[x2_node];
	
	if((tx2-tx1) !=0) 	gainResult =(tx2-actualx)*tq1/(tx2-tx1)+(actualx-tx1)*tq2/(tx2-tx1);
	else						gainResult =tq1;

	return(gainResult);
	
}
// ====================================================================== //
//	Function: search_gain
//		- Gain search.
// ---------------------------------------------------------------------- //
// modified search_gain at 2012.11.30.


int32_T fsearch_gain(int32_T *Q_node, uint8_T GAIN,uint8_T Type,real_T actualx, real_T actualy)
{
	int i;
	int x1_node, x2_node, yyyy1_node, y2_node;
	unsigned int success1, success2;
	int No_Of_GainX,No_Of_GainY;
	real_T max_differ_rpm, min_differ_rpm;
	real_T max_rpm, min_rpm;
	

	volatile struct  fPIDGainArray *fGainArray;

	//if (Type ==DIESEL) 					fGainArray =&fGovernorGain;
	//else if (Type ==GAS) 				fGainArray =&fSOGAVGain;
//	else if (Type ==PILOTINT_GAS) fGainArray =&fPilotInTGas;	
	
	success1 = FALSE; 	success2 = FALSE;


  if(GAIN == PGain) 
	{ 	

		No_Of_GainX = fGainArray->P.xDirNum;	//stGovernorGain.P.xDirNum;
		No_Of_GainY = fGainArray->P.yDirNum;

		max_differ_rpm = fGainArray->P.xDirRange[No_Of_GainX-1]; 
		min_differ_rpm = fGainArray->P.xDirRange[0];
   		
		max_rpm = fGainArray->P.yDirRange[No_Of_GainY-1]; 
  	 	min_rpm = fGainArray->P.yDirRange[0];

    	// check input range whether these vale are beyoud pre-defined range
    	if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
		if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
		if(actualy >= max_rpm) actualy=max_rpm;
		if(actualy <= min_rpm) actualy=min_rpm;

		//psingle_x = actualx;
	  //psingle_y = actualy;
		
		for(i=0;i<No_Of_GainX-1;i++) 
		{
		   if(actualx >=fGainArray->P.xDirRange[i] && actualx <=fGainArray->P.xDirRange[i+1]) 
		   { 
			   x1_node = i;
			   x2_node = i+1;
			   success1 = TRUE;
			   break;
			}
		}
		for(i=0;i<No_Of_GainY-1;i++) 
		{
		   if(actualy >=fGainArray->P.yDirRange[i] && actualy <=fGainArray->P.yDirRange[i+1]) 
		   { 
			   yyyy1_node = i;
			   y2_node = i+1;
			   success2 = TRUE;
			   break;
			}
		}
			
  	}
  	else if(GAIN == IGain){
		No_Of_GainX = fGainArray->I.xDirNum;
		No_Of_GainY = fGainArray->I.yDirNum;

		max_differ_rpm = fGainArray->I.xDirRange[No_Of_GainX-1]; 
		min_differ_rpm = fGainArray->I.xDirRange[0];
	   max_rpm = fGainArray->I.yDirRange[No_Of_GainY-1]; 
	   min_rpm = fGainArray->I.yDirRange[0];
		

  	if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
		if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
		if(actualy >= max_rpm) actualy=max_rpm;
		if(actualy <= min_rpm) actualy=min_rpm;
	
	  //psingle_x = actualx;
	  //psingle_y = actualy;

		for(i=0;i<No_Of_GainX-1;i++)
		{
		   if(actualx >=fGainArray->I.xDirRange[i] && actualx <=fGainArray->I.xDirRange[i+1]) 
		   { 
			   x1_node = i;
			   x2_node = i+1;
			   success1 = TRUE;
			   break;
			}
		}

		for(i=0;i<No_Of_GainY-1;i++)
		{
		   if(actualy >=fGainArray->I.yDirRange[i] && actualy <=fGainArray->I.yDirRange[i+1]) 
		   { 
			   yyyy1_node = i;
			   y2_node = i+1;
			   success2 = TRUE;
			   break;
			}
		}	
	}  
	else if(GAIN == DGain) {
		No_Of_GainX = fGainArray->D.xDirNum;
		No_Of_GainY = fGainArray->D.yDirNum;	

		max_differ_rpm = fGainArray->D.xDirRange[No_Of_GainX-1]; 
		min_differ_rpm = fGainArray->D.xDirRange[0];
	  max_rpm = fGainArray->D.yDirRange[No_Of_GainY-1]; 
	  min_rpm = fGainArray->D.yDirRange[0];


   	if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
		if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
		if(actualy >= max_rpm) actualy=max_rpm;
		if(actualy <= min_rpm) actualy=min_rpm; 	
	  	
		//psingle_x = actualx;
	  //psingle_y = actualy;
	  
		for(i=0;i<No_Of_GainX-1;i++)
		{
		   if(actualx >=fGainArray->D.xDirRange[i] && actualx <=fGainArray->D.xDirRange[i+1]) 
		   { 
			   x1_node = i;
			   x2_node = i+1;
			   success1 = TRUE;
			   break;
			}
		}
		for(i=0;i<No_Of_GainY-1;i++) 
		{
		   if(actualy >=fGainArray->D.yDirRange[i] && actualy <=fGainArray->D.yDirRange[i+1]) 
		   { 
			   yyyy1_node = i;
			   y2_node = i+1;
			   success2 = TRUE;
			   break;
			}
		}
	}


 

	Q_node[0] = x1_node;
	Q_node[1] = x2_node;
	Q_node[2] = yyyy1_node;
	Q_node[3] = y2_node;       
       
    if( success1 == TRUE &&  success2 == TRUE)
		{
			if(GAIN == PGain){

		 	x1 = fGainArray->P.xDirRange[Q_node[0]];
			x2 = fGainArray->P.xDirRange[Q_node[1]];
			yyyy1 = fGainArray->P.yDirRange[Q_node[2]];
			y2 = fGainArray->P.yDirRange[Q_node[3]];

			Q11 = fGainArray->P.Gain[Q_node[2]][Q_node[0]];
			Q21 = fGainArray->P.Gain[Q_node[2]][Q_node[1]];
			Q12 = fGainArray->P.Gain[Q_node[3]][Q_node[0]];
			Q22 = fGainArray->P.Gain[Q_node[3]][Q_node[1]];
		}
		
		else if(GAIN == IGain){
			x1 = fGainArray->I.xDirRange[Q_node[0]];
			x2 = fGainArray->I.xDirRange[Q_node[1]];
			yyyy1 = fGainArray->I.yDirRange[Q_node[2]];
			y2 = fGainArray->I.yDirRange[Q_node[3]];

			Q11 = fGainArray->I.Gain[Q_node[2]][Q_node[0]];
			Q21 = fGainArray->I.Gain[Q_node[2]][Q_node[1]];
			Q12 = fGainArray->I.Gain[Q_node[3]][Q_node[0]];
			Q22 = fGainArray->I.Gain[Q_node[3]][Q_node[1]];
		}	
		else if(GAIN == DGain){
			x1 = fGainArray->D.xDirRange[Q_node[0]];
			x2 = fGainArray->D.xDirRange[Q_node[1]];
			yyyy1 = fGainArray->D.yDirRange[Q_node[2]];
			y2 = fGainArray->D.yDirRange[Q_node[3]];

			Q11 = fGainArray->D.Gain[Q_node[2]][Q_node[0]];
			Q21 = fGainArray->D.Gain[Q_node[2]][Q_node[1]];
			Q12 = fGainArray->D.Gain[Q_node[3]][Q_node[0]];
			Q22 = fGainArray->D.Gain[Q_node[3]][Q_node[1]];
			//for(k=0;k<No_of_DRange;k++) D_Gain[k][0][0] = (k+1)*100;		
		}
		

		return(1);


	}
	else return(0);
}

// ====================================================================== //
//	Function: fCal_PID_Gain
//		- BYTE Type : 1=DIESEL, 2=PILOT, 3=SOGAV, 4=PILOTFUEL, 5=AFR
//     int actual_x: Speed difference
//     int Measured_Load: Load
//     BYTE GAIN_TYPE : P,I, D gain type
// ---------------------------------------------------------------------- //
//#pragma CODE_SECTION(fCal_PID_Gain, "ramfuncs"); 
real_T fCal_PID_Gain( uint8_T Type,real_T actualx,real_T MeasuredLoad,uint8_T GAIN_TYPE)
{   
	real_T gainResult; 
	real_T flag_search_gain, final_updated_gain;  //���� ������ ���� �� �ӽ� ����
	real_T temp1, temp2, temp3, temp4;
	real_T x_value, y_value, actualy;
	//real_T realx, realy;
	
 	 Measured_Load = (int32_T)MeasuredLoad;
 	 actualy = (int32_T)MeasuredLoad;

	if( (Type == PILOTINT_GAS)|| (Type == PILOTINT_DIESEL)|| (Type == PILOTINDU_GAS)|| (Type == PILOTINDU_DIESEL)||(Type == AFR_M_GAS) || (Type == AFR_M_DIESEL) || ( Type == FSM_PILOTINT)|| ( Type == FSM_AFR) || ( Type == MSS_CASETVAL) || ( Type == MSS_MAPIINJTIME) || ( Type == MSS_MAPIINJDUR))
	{
		
		if(actualx==0  && actualy==0) return 0;
			
		
		flag_search_gain = fsingle_search_gain(&Gain_node[0],Type,actualx,actualy);
		 	 
		 x_value = fsingle_x;
	  	 y_value = fsingle_y;

		

		if(flag_search_gain) 
		{
		  
			if((x2-x1)>0 && (y2-yyyy1)>0)
			{
				temp1 = (Q11*(x2-1.0*x_value)*(y2-1.0*y_value))/((x2-1.0*x1)*(y2-1.0*yyyy1));
				temp2 = (Q21*(x_value-1.*x1)*(y2-1.*y_value))/((x2-1.*x1)*(y2-1.*yyyy1));
				temp3 = (Q12*(x2-1.*x_value)*(y_value-1.*yyyy1))/((x2-1.*x1)*(y2-1.*yyyy1));
				temp4 = (Q22*(x_value-1.*x1)*(y_value-1.*yyyy1))/((x2-1.*x1)*(y2-1.*yyyy1));

				final_updated_gain = temp1+temp2+temp3+temp4;
			}
			else
			{
				final_updated_gain = Q11;
			}
			//final_updated_gain = temp1+temp2+temp3+temp4;
		}
	}
	else // 1 array gain 
	{
		gainResult = flinear_Interporation(actualx,Type);
		return(gainResult);
	}
	
	
  
	return(final_updated_gain);

}

// ====================================================================== //
//	Function: search_gain
//		- Gain search.
// ---------------------------------------------------------------------- //
// modified search_gain at 2012.11.30.


real_T aa[12], bb[4],cc[4], dd[4]; 
int32_T fsingle_search_gain(int32_T *Q_node, uint8_T Type, real_T actualx, real_T actualy)
{
  int i;
  int x1_node, x2_node, yyyy1_node, y2_node;
	unsigned int success1, success2;
	int No_Of_GainX,No_Of_GainY;
	real_T max_differ_rpm, min_differ_rpm;
	real_T max_rpm, min_rpm;
	

	volatile struct  fGainArray *pGainArray;

	if (Type ==PILOTINT_GAS) pGainArray =&fPilotInTGas;
	else if (Type ==PILOTINT_DIESEL) pGainArray =&fPilotInTDiesel;
	else if (Type ==PILOTINDU_GAS) pGainArray =&fPilotInDuGas;
	else if (Type ==PILOTINDU_DIESEL) pGainArray =&fPilotInDuDiesel;
			
	else if(Type == AFR_M_GAS) 	pGainArray =&fAFRMGas;
	/////////////2018-08-21, Fuel sharing mode////////////////		
	//else if (Type == FSM_PILOTINDU) pGainArray=&fFSMPilotInDu;
	else if (Type == FSM_PILOTINT) pGainArray=&fFSMPilotInT;
	else if (Type == FSM_AFR) pGainArray=&fFSMAFR;
/////////////2018-08-21, Fuel sharing mode////////////////	
	else if(Type==AFR_M_DIESEL)  pGainArray =&fAFRMDiesel;
	////////////////2021-11-13  MMS Control //////////////////////////	
	else if(Type==MSS_CASETVAL)  		pGainArray =&fMSSCaSetVal;
	else if(Type==MSS_MAPIINJTIME)  pGainArray =&fMSSMaPiInjTime;
	else if(Type==MSS_MAPIINJDUR)  	pGainArray =&fMSSMaPiInjDur;
		
		
	success1 = FALSE; 	success2 = FALSE;



	No_Of_GainX = pGainArray->xDirNum;	//stGovernorGain.P.xDirNum;
	No_Of_GainY = pGainArray->yDirNum;
	
	if(No_Of_GainX ==0 || No_Of_GainY==0) return 0;
		
  	aa[0]=max_differ_rpm = pGainArray->xDirRange[No_Of_GainX-1]; 
	aa[1]=min_differ_rpm = pGainArray->xDirRange[0];
	aa[2]=max_rpm = pGainArray->yDirRange[No_Of_GainY-1]; 
	aa[3]=min_rpm = pGainArray->yDirRange[0];

	if(aa[0] == 0 && aa[1] ==0 ) return 0;
	if(aa[2] == 0 && aa[3] ==0 ) return 0;
	
  	// check input range whether these vale are beyoud pre-defined range
     if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
	if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
	if(actualy >= max_rpm) actualy=max_rpm;
	if(actualy <= min_rpm) actualy=min_rpm;
	
	aa[4]=actualx;
	aa[5]=actualy;
	
	fsingle_x = actualx;
	fsingle_y = actualy;
	   
	
	
	for(i=0;i<No_Of_GainX-1;i++) 
	{
	   if(actualx >=pGainArray->xDirRange[i] && actualx <=pGainArray->xDirRange[i+1])
	   { 
		   x1_node = i;
		   x2_node = i+1;
		   success1 = TRUE;
		   break;
		}
	}
	
	for(i=0;i<No_Of_GainY-1;i++) 
	{
	   if(actualy >=pGainArray->yDirRange[i] && actualy <=pGainArray->yDirRange[i+1])
	   { 
		   yyyy1_node = i;
		   y2_node = i+1;
		   success2 = TRUE;
		   break;
		}
	}	


			
 	bb[0]=Q_node[0] = x1_node;
	bb[1]=Q_node[1] = x2_node;
	bb[2]=Q_node[2] = yyyy1_node;
	bb[3]=Q_node[3] = y2_node;       
       
    if( success1 == TRUE &&  success2 == TRUE)
	{
		cc[0]=x1 = pGainArray->xDirRange[Q_node[0]];
		cc[1]=x2 = pGainArray->xDirRange[Q_node[1]];
		cc[2]=yyyy1 = pGainArray->yDirRange[Q_node[2]];
		cc[3]=y2 = pGainArray->yDirRange[Q_node[3]];

		dd[0]=Q11 = pGainArray->Gain[Q_node[2]][Q_node[0]];
		dd[1]=Q21 = pGainArray->Gain[Q_node[2]][Q_node[1]];
		dd[2]=Q12 = pGainArray->Gain[Q_node[3]][Q_node[0]];
		dd[3]=Q22 = pGainArray->Gain[Q_node[3]][Q_node[1]];
		
		return(1);

	}
	else return(0);
}
// ====================================================================== //

// ====================================================================== //
//	Function: PID_Init
//		- PID parameter Initial 
// ---------------------------------------------------------------------- //

//#pragma CODE_SECTION(INIT_PID, "ramfuncs"); 
void INIT_PID (uint8_T Type)
{
	unsigned int i=0;
	switch(Type)
	{
	case DIESEL:
		{
//			pid_Diesel.Debug1=0; 
//			pid_Diesel.Debug2=0; 
			pid_Diesel.Ref=0; 
			pid_Diesel.Fdb=0; 
			pid_Diesel.Err=0; 
			pid_Diesel.Kp=0; 
			pid_Diesel.Up=0; 
			pid_Diesel.Ui=0; 
			pid_Diesel.Ud=0; 
			pid_Diesel.OutPreSat=0; 
    			pid_Diesel.Out=0; 
			pid_Diesel.SatErr=0; 
			pid_Diesel.OutPre=0; 
			pid_Diesel.Up1=0; 

			pid_Diesel.Kp=m_InitPIDGain[DIESEL].fK[0];//=0.5;
			pid_Diesel.Ki=m_InitPIDGain[DIESEL].fK[1];//=0.02;
			pid_Diesel.Kd=m_InitPIDGain[DIESEL].fK[2];//=0.002;
			pid_Diesel.Kc=m_InitPIDGain[DIESEL].fK[3]=0.5;  
			pid_Diesel.OutMax=100;//m_InitPIDGain[DIESEL].fTmpOutMax=70;//100.0; 
			pid_Diesel.OutMin=0;//m_InitPIDGain[DIESEL].fTmpOutMin=0;
		}
		break;
	case PILOT:
		{
//			pid_Pilot.Debug1=0; 
//			pid_Pilot.Debug2=0; 
			pid_Pilot.Ref=0; 
			pid_Pilot.Fdb=0; 
			pid_Pilot.Err=0; 
			pid_Pilot.Kp=0; 
			pid_Pilot.Up=0; 
			pid_Pilot.Ui=0; 
			pid_Pilot.Ud=0; 
			pid_Pilot.OutPreSat=0; 
    			pid_Pilot.Out=0; 
			pid_Pilot.SatErr=0; 
			pid_Pilot.OutPre=0; 
			pid_Pilot.Up1=0; 

			pid_Pilot.Kp=m_InitPIDGain[PILOT].fK[0];//=0.08;    //1
			pid_Pilot.Ki=m_InitPIDGain[PILOT].fK[1];//=0.02;
			pid_Pilot.Kd=m_InitPIDGain[PILOT].fK[2];//=0;
			pid_Pilot.Kc=m_InitPIDGain[PILOT].fK[3]=0.5;  
			pid_Pilot.OutMax=m_InitPIDGain[PILOT].fTmpOutMax;//=7.0; 
			pid_Pilot.OutMin=m_InitPIDGain[PILOT].fTmpOutMin=0;//=0;//0.01;  
		}
		break;
	case PILOTFUELPUMP:
		{
//			pid_PilotFuelPump.Debug1=0; 
//			pid_PilotFuelPump.Debug2=0; 
			pid_PilotFuelPump.Ref=0; 
			pid_PilotFuelPump.Fdb=0; 
			pid_PilotFuelPump.Err=0; 
			pid_PilotFuelPump.Kp=0; 
			pid_PilotFuelPump.Up=0; 
			pid_PilotFuelPump.Ui=0; 
			pid_PilotFuelPump.Ud=0; 
			pid_PilotFuelPump.OutPreSat=0; 
    	pid_PilotFuelPump.Out=0; 
			pid_PilotFuelPump.SatErr=0; 
			pid_PilotFuelPump.OutPre=0; 
			pid_PilotFuelPump.Up1=0; 

			pid_PilotFuelPump.Kp=m_InitPIDGain[PILOTFUELPUMP].fK[0];//=0.5;    //3
			pid_PilotFuelPump.Ki=m_InitPIDGain[PILOTFUELPUMP].fK[1];//=0.02;
			pid_PilotFuelPump.Kd=m_InitPIDGain[PILOTFUELPUMP].fK[2];//=0;
			pid_PilotFuelPump.Kc=m_InitPIDGain[PILOTFUELPUMP].fK[3]=0.5;  
			pid_PilotFuelPump.OutMax=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMax=100.0; 
			pid_PilotFuelPump.OutMin=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMin=0.0; 
		}
		break;
	case LT:
		{
//			pid_LT.Debug1=0; 
//			pid_LT.Debug2=0; 
			pid_LT.Ref=0; 
			pid_LT.Ref1=0;
			pid_LT.Fdb=0; 
			pid_LT.Err=0; 
			pid_LT.Kp=0; 
			pid_LT.Up=0; 
			pid_LT.Ui=0; 
			pid_LT.Ud=0; 
			pid_LT.OutPreSat=0; 
    		     pid_LT.Out=0; 
			pid_LT.SatErr=0; 
			pid_LT.OutPre=0; 
			pid_LT.Up1=0; 

			pid_LT.Kp=m_InitPIDGain[LT].fK[0];//=0.5;      //5
			pid_LT.Ki=m_InitPIDGain[LT].fK[1];//=0.02;
			pid_LT.Kd=m_InitPIDGain[LT].fK[2];
			pid_LT.Kc=m_InitPIDGain[LT].fK[3]=0.5;  
			pid_LT.OutMax=m_InitPIDGain[LT].fTmpOutMax=100.0; 
			pid_LT.OutMin=m_InitPIDGain[LT].fTmpOutMin=0.0; 
		}
		break;
	case HT:
		{
//			pid_HT.Debug1=0; 
//			pid_HT.Debug2=0; 
			pid_HT.Ref=0; 
			pid_HT.Fdb=0; 
			pid_HT.Err=0; 
			pid_HT.Kp=0; 
			pid_HT.Up=0; 
			pid_HT.Ui=0; 
			pid_HT.Ud=0; 
			pid_HT.OutPreSat=0; 
    		pid_HT.Out=0; 
			pid_HT.SatErr=0; 
			pid_HT.OutPre=0; 
			pid_HT.Up1=0; 
	
			pid_HT.Kp=m_InitPIDGain[HT].fK[0];//=0.5;    //6
			pid_HT.Ki=m_InitPIDGain[HT].fK[1];//=0.02;
			pid_HT.Kd=m_InitPIDGain[HT].fK[2];//=0;
			pid_HT.Kc=m_InitPIDGain[HT].fK[3]=0.5;  
			pid_HT.OutMax=m_InitPIDGain[HT].fTmpOutMax=100.0; 
			pid_HT.OutMin=m_InitPIDGain[HT].fTmpOutMin=0.0; 
		}
		break;
	case AFR:
		{
//			pid_AFR.Debug1=0; 
//			pid_AFR.Debug2=0; 
			pid_AFR.Ref=0; 
			pid_AFR.Fdb=0; 
			pid_AFR.Err=0; 
			pid_AFR.Kp=0; 
			pid_AFR.Up=0; 
			pid_AFR.Ui=0; 
			pid_AFR.Ud=0; 
			pid_AFR.OutPreSat=0; 
    	pid_AFR.Out=0; 
			pid_AFR.SatErr=0; 
			pid_AFR.OutPre=0; 
			pid_AFR.Up1=0; 

			pid_AFR.Kp=m_InitPIDGain[AFR].fK[0];//=0.6;    //6
			pid_AFR.Ki=m_InitPIDGain[AFR].fK[1];//=0.004;
			pid_AFR.Kd=m_InitPIDGain[AFR].fK[2]=0;//=0.001;
			pid_AFR.Kc=m_InitPIDGain[AFR].fK[3]= 0.5;//0.5;  
			pid_AFR.OutMax=m_InitPIDGain[AFR].fTmpOutMax=100.0; 
			pid_AFR.OutMin=m_InitPIDGain[AFR].fTmpOutMin=0.0; 
		}
		break;
		case AFR_EGT_TC:
		{
//			pid_AFR.Debug1=0; 
//			pid_AFR.Debug2=0; 
			pid_AFR_EGT_TC.Ref=0; 
			pid_AFR_EGT_TC.Fdb=0; 
			pid_AFR_EGT_TC.Err=0; 
			pid_AFR_EGT_TC.Kp=0; 
			pid_AFR_EGT_TC.Up=0; 
			pid_AFR_EGT_TC.Ui=0; 
			pid_AFR_EGT_TC.Ud=0; 
			pid_AFR_EGT_TC.OutPreSat=0; 
    	pid_AFR_EGT_TC.Out=0; 
			pid_AFR_EGT_TC.SatErr=0; 
			pid_AFR_EGT_TC.OutPre=0; 
			pid_AFR_EGT_TC.Up1=0; 

			pid_AFR_EGT_TC.Kp=m_InitPIDGain[AFR_EGT_TC].fK[0];//=0.6;    //6
			pid_AFR_EGT_TC.Ki=m_InitPIDGain[AFR_EGT_TC].fK[1];//=0.004;
			pid_AFR_EGT_TC.Kd=m_InitPIDGain[AFR_EGT_TC].fK[2]=0;
			pid_AFR_EGT_TC.Kc=m_InitPIDGain[AFR_EGT_TC].fK[3]= 0.5;//0.5;  
			pid_AFR_EGT_TC.OutMax=m_InitPIDGain[AFR_EGT_TC].fTmpOutMax=100.0; 
			pid_AFR_EGT_TC.OutMin=m_InitPIDGain[AFR_EGT_TC].fTmpOutMin=0.0; 
		}
		break;
		case AFR_TC_SPEED:
		{
//			pid_AFR.Debug1=0; 
//			pid_AFR.Debug2=0; 
			pid_AFR_TC_SPEED.Ref=0; 
			pid_AFR_TC_SPEED.Fdb=0; 
			pid_AFR_TC_SPEED.Err=0; 
			pid_AFR_TC_SPEED.Kp=0; 
			pid_AFR_TC_SPEED.Up=0; 
			pid_AFR_TC_SPEED.Ui=0; 
			pid_AFR_TC_SPEED.Ud=0; 
			pid_AFR_TC_SPEED.OutPreSat=0; 
    			pid_AFR_TC_SPEED.Out=0; 
			pid_AFR_TC_SPEED.SatErr=0; 
			pid_AFR_TC_SPEED.OutPre=0; 
			pid_AFR_TC_SPEED.Up1=0; 

			pid_AFR_TC_SPEED.Kp=m_InitPIDGain[AFR_TC_SPEED].fK[0];//=0.6;    //6
			pid_AFR_TC_SPEED.Ki=m_InitPIDGain[AFR_TC_SPEED].fK[1];//=0.004;
			pid_AFR_TC_SPEED.Kd=m_InitPIDGain[AFR_TC_SPEED].fK[2]=0;
			pid_AFR_TC_SPEED.Kc=m_InitPIDGain[AFR_TC_SPEED].fK[3]= 0.5;//0.5;  
			pid_AFR_TC_SPEED.OutMax=m_InitPIDGain[AFR_TC_SPEED].fTmpOutMax=100.0; 
			pid_AFR_TC_SPEED.OutMin=m_InitPIDGain[AFR_TC_SPEED].fTmpOutMin=0.0; 
		}
		break;
	case GAS:
		{
			pid_Gas.Ref=0; 
			pid_Gas.Fdb=0; 
			pid_Gas.Err=0; 
			pid_Gas.Kp=0; 
			pid_Gas.Up=0; 
			pid_Gas.Ui=0; 
			pid_Gas.Ud=0; 
			pid_Gas.OutPreSat=0; 
   		pid_Gas.Out=0; 
			pid_Gas.SatErr=0; 
			pid_Gas.OutPre=0; 
			pid_Gas.Up1=0; 
	
			pid_Gas.Kp=m_InitPIDGain[GAS].fK[0];//=0.4;    //6
			pid_Gas.Ki=m_InitPIDGain[GAS].fK[1];//=0.013;
			pid_Gas.Kd=m_InitPIDGain[GAS].fK[2];//=0.13;
			pid_Gas.Kc=m_InitPIDGain[GAS].fK[3]=0.5;  
			pid_Gas.OutMax=m_InitPIDGain[GAS].fTmpOutMax;//=115;//150.0; 
			pid_Gas.OutMin=m_InitPIDGain[GAS].fTmpOutMin=0;//=0;//0.1; 
		}
		break;
	case GAS_PR:
		{
			pid_Gas_Pr.Ref=0; 
			pid_Gas_Pr.Fdb=0; 
			pid_Gas_Pr.Err=0; 
			pid_Gas_Pr.Kp=0; 
			pid_Gas_Pr.Up=0; 
			pid_Gas_Pr.Ui=0; 
			pid_Gas_Pr.Ud=0; 
			pid_Gas_Pr.OutPreSat=0; 
   			pid_Gas_Pr.Out=0; 
			pid_Gas_Pr.SatErr=0; 
			pid_Gas_Pr.OutPre=0; 
			pid_Gas_Pr.Up1=0; 
	
			pid_Gas_Pr.Kp=m_InitPIDGain[GAS_PR].fK[0];//=1.0;    //6
			pid_Gas_Pr.Ki=m_InitPIDGain[GAS_PR].fK[1];//=0.003;
			pid_Gas_Pr.Kd=m_InitPIDGain[GAS_PR].fK[2];//=0.13;
			pid_Gas_Pr.Kc=m_InitPIDGain[GAS_PR].fK[3]=0.5;
			pid_Gas_Pr.OutMax=m_InitPIDGain[GAS_PR].fTmpOutMax=3.0;//1.5;//115;
			pid_Gas_Pr.OutMin=m_InitPIDGain[GAS_PR].fTmpOutMin=-3.0;//-1.5;//0;//0.1; 
		}
		break;
	case CYL_BAL:
			for(i=0; i<NUM_CYL; i++)
			{
				pid_Cyl_Bal[i].Ref=0; 
				pid_Cyl_Bal[i].Fdb=0; 
				pid_Cyl_Bal[i].Err=0; 
				pid_Cyl_Bal[i].Kp=0; 
				pid_Cyl_Bal[i].Up=0; 
				pid_Cyl_Bal[i].Ui=0; 
				pid_Cyl_Bal[i].OutPreSat=0; 
    			pid_Cyl_Bal[i].Out=0; 
				pid_Cyl_Bal[i].SatErr=0; 
				pid_Cyl_Bal[i].OutPre=0; 
				pid_Cyl_Bal[i].Up1=0; 
	
				pid_Cyl_Bal[i].Kp=m_InitCylBalPIDGain.fK[0]= CPARA[DEF_CYL_BAL_EGT_KP];//CylBalCtrl[27];//0.4;    //6
				pid_Cyl_Bal[i].Ki=m_InitCylBalPIDGain.fK[1]= CPARA[DEF_CYL_BAL_EGT_KI];//CylBalCtrl[28];//0.013;
				pid_Cyl_Bal[i].Kc=m_InitCylBalPIDGain.fK[3]=0.5;  
				pid_Cyl_Bal[i].OutMax=1;//m_InitCylBalPIDGain.fTmpOutMax=CylBalCtrl[9] = -0.5;//CylBalCtrl[42];//[9];//-5.0;
				pid_Cyl_Bal[i].OutMin=-1;//m_InitCylBalPIDGain.fTmpOutMin=(-1)*CylBalCtrl[9];//[9]//CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//5.0;==
			}
		break;
	case SOC_CYL_BAL :
		for(i=0; i<NUM_CYL; i++)
			{
				pid_SOC_Cyl_Bal[i].Ref=0; 
				pid_SOC_Cyl_Bal[i].Fdb=0; 
				pid_SOC_Cyl_Bal[i].Err=0; 
				pid_SOC_Cyl_Bal[i].Kp=0; 
				pid_SOC_Cyl_Bal[i].Up=0; 
				pid_SOC_Cyl_Bal[i].Ui=0; 
				pid_SOC_Cyl_Bal[i].OutPreSat=0; 
    	   		  	 pid_SOC_Cyl_Bal[i].Out=0; 
				pid_SOC_Cyl_Bal[i].SatErr=0; 
				pid_SOC_Cyl_Bal[i].OutPre=0; 
				pid_SOC_Cyl_Bal[i].Up1=0; 
	
				pid_SOC_Cyl_Bal[i].Kp=m_InitSOCPIDGain.fK[0];//CPARA[DEF_CYL_BAL_SOC_KP];//0.4;    //6
				pid_SOC_Cyl_Bal[i].Ki= m_InitSOCPIDGain.fK[1];//CPARA[DEF_CYL_BAL_SOC_KI];//0.013;
				pid_SOC_Cyl_Bal[i].Kd=0;  
				pid_SOC_Cyl_Bal[i].Kc=0.5;
				pid_SOC_Cyl_Bal[i].OutMax=m_InitSOCPIDGain.fTmpOutMax;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MAX];//CylBalCtrl[42];//[9];//-5.0;
				pid_SOC_Cyl_Bal[i].OutMin=m_InitSOCPIDGain.fTmpOutMin;//=CPARA[DEF_CYL_BAL_PILOT_OFFSET_MIN];//[9]//CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//5.0;==
			}
		break;
	case COC_CYL_BAL :
		for(i=0; i<NUM_CYL; i++)
			{
				pid_COC_Cyl_Bal[i].Ref=0; 
				pid_COC_Cyl_Bal[i].Fdb=0; 
				pid_COC_Cyl_Bal[i].Err=0; 
				pid_COC_Cyl_Bal[i].Kp=0; 
				pid_COC_Cyl_Bal[i].Up=0; 
				pid_COC_Cyl_Bal[i].Ui=0; 
				pid_COC_Cyl_Bal[i].OutPreSat=0; 
    	   		pid_COC_Cyl_Bal[i].Out=0; 
				pid_COC_Cyl_Bal[i].SatErr=0; 
				pid_COC_Cyl_Bal[i].OutPre=0; 
				pid_COC_Cyl_Bal[i].Up1=0; 
	
				pid_COC_Cyl_Bal[i].Kp=m_InitCOCPIDGain.fK[0];//CPARA[DEF_CYL_BAL_SOC_KP];//0.4;    //6
				pid_COC_Cyl_Bal[i].Ki= m_InitCOCPIDGain.fK[1];//CPARA[DEF_CYL_BAL_SOC_KI];//0.013;
				pid_COC_Cyl_Bal[i].Kd=0;  
				pid_COC_Cyl_Bal[i].Kc=0.5;
				pid_COC_Cyl_Bal[i].OutMax=m_InitCOCPIDGain.fTmpOutMax;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MAX];//CylBalCtrl[42];//[9];//-5.0;
				pid_COC_Cyl_Bal[i].OutMin=m_InitCOCPIDGain.fTmpOutMin;//=CPARA[DEF_CYL_BAL_PILOT_OFFSET_MIN];//[9]//CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//5.0;==
			}
		break;	
			case GAS_PILOT_GLO_DU_BAL:
		{
			pid_PILOT_GLO_Bal.Ref=0; 
			pid_PILOT_GLO_Bal.Fdb=0; 
			pid_PILOT_GLO_Bal.Err=0; 
			pid_PILOT_GLO_Bal.Kp=0; 
			pid_PILOT_GLO_Bal.Up=0; 
			pid_PILOT_GLO_Bal.Ui=0; 
			pid_PILOT_GLO_Bal.Ud=0; 
			pid_PILOT_GLO_Bal.OutPreSat=0; 
   			pid_PILOT_GLO_Bal.Out=0; 
			pid_PILOT_GLO_Bal.SatErr=0; 
			pid_PILOT_GLO_Bal.OutPre=0; 
			pid_PILOT_GLO_Bal.Up1=0; 
	

			pid_PILOT_GLO_Bal.OutMax=0.1;
			pid_PILOT_GLO_Bal.OutMin=-0.1;
		}
		break;
	case PCOMP_BAL:
        for(i=0; i<NUM_CYL; i++)
        {
            pid_Pcomp_VVT_bal[i].Ref=0; 
            pid_Pcomp_VVT_bal[i].Fdb=0; 
            pid_Pcomp_VVT_bal[i].Err=0; 
            pid_Pcomp_VVT_bal[i].Kp=0; 
            pid_Pcomp_VVT_bal[i].Up=0; 
            pid_Pcomp_VVT_bal[i].Ui=0; 
            pid_Pcomp_VVT_bal[i].OutPreSat=0; 
            pid_Pcomp_VVT_bal[i].Out=0; 
            pid_Pcomp_VVT_bal[i].SatErr=0; 
            pid_Pcomp_VVT_bal[i].OutPre=0; 
            pid_Pcomp_VVT_bal[i].Up1=0; 
    

            pid_Pcomp_VVT_bal[i].Kp=0;
            pid_Pcomp_VVT_bal[i].Ki=0;
            pid_Pcomp_VVT_bal[i].Kd=0;  
            pid_Pcomp_VVT_bal[i].Kc=0.5;
			pid_Pcomp_VVT_bal[i].PreSet = 0;
			pid_Pcomp_VVT_bal[i].MSSAct = 0;
			pid_Pcomp_VVT_bal[i].OutMax= 30;
			pid_Pcomp_VVT_bal[i].OutMin= -30;

        }
        break;
	case EFIP_DOI_CYL_BAL:
		for(i=0; i<NUM_CYL; i++)
			{
				pid_eFIP_DOI_Cyl_Bal[i].Ref=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Fdb=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Err=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Kp=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Up=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Ui=0; 
				pid_eFIP_DOI_Cyl_Bal[i].OutPreSat=0; 
    			pid_eFIP_DOI_Cyl_Bal[i].Out=0; 
				pid_eFIP_DOI_Cyl_Bal[i].SatErr=0; 
				pid_eFIP_DOI_Cyl_Bal[i].OutPre=0; 
				pid_eFIP_DOI_Cyl_Bal[i].Up1=0; 
	
				pid_eFIP_DOI_Cyl_Bal[i].OutMax=10;//m_InitCylBalPIDGain.fTmpOutMax=CylBalCtrl[9] = -0.5;//CylBalCtrl[42];//[9];//-5.0;
				pid_eFIP_DOI_Cyl_Bal[i].OutMin=-10;//m_InitCylBalPIDGain.fTmpOutMin=(-1)*CylBalCtrl[9];//[9]//CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//5.0;==
			}
			break;
	case EFIP_TIMING_CYL_BAL:
		for(i=0; i<NUM_CYL; i++)
			{
				pid_eFIP_TIMING_Cyl_Bal[i].Ref=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Fdb=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Err=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Kp=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Up=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Ui=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].OutPreSat=0; 
    			pid_eFIP_TIMING_Cyl_Bal[i].Out=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].SatErr=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].OutPre=0; 
				pid_eFIP_TIMING_Cyl_Bal[i].Up1=0; 
	
				pid_eFIP_TIMING_Cyl_Bal[i].OutMax=10;//m_InitCylBalPIDGain.fTmpOutMax=CylBalCtrl[9] = -0.5;//CylBalCtrl[42];//[9];//-5.0;
				pid_eFIP_TIMING_Cyl_Bal[i].OutMin=-10;//m_InitCylBalPIDGain.fTmpOutMin=(-1)*CylBalCtrl[9];//[9]//CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//5.0;==
			}
		break;
	default:
		break;
	}
}

// ====================================================================== //
//	Function: Cal_velocity
//		- Calculate Velocity.
//      global variable
//      Flyn : Flywheel tooth number
//      Vrated: Rated speed 720RPM
//      Tn1 : sum of the pickup sensor pulse N duration , from CPLD calculation
//      Tn2 : sum of the pickup sensor pulse N duration , from CPLD calculation
//      I10msecCnt : 10ms counter
//      I100msecCnt: 100ms counter
//			V_100 : 100msec average speed 
//  		V_10 : 10msec average speed
//			V2_100 : 100msec average speed 
//  		V2_10 : 10msec average speed
//		  Measured_Speed : actual speed
// ---------------------------------------------------------------------- //
	
unsigned int Tn_mCnt1=0;
unsigned int deg1=0;
unsigned int deg2=0;
unsigned int deg3=0;
unsigned int deg4=0;
unsigned int deg5=0;

unsigned int deg0=0;
unsigned int deg00=0;
unsigned int bufAA;
float bufB;
//unsigned int buffA[10];
real_T buffA[10];
//#pragma CODE_SECTION(CAL_VELOCITY, "ramfuncs"); 

real_T pV01_10=0;
real_T pV02_10=0;
real_T pV1_10=0;
real_T pV2_10=0;


unsigned int CV01[3];
unsigned int CV02[3];

unsigned int CV1[3];
unsigned int CV2[3];
ulong_T CEnPickup1, CEnPickup2, CPickup12, CPickup22;
ulong_T CPickupNum1, CPickupNum2;
unsigned int CPickCnt[2];
/*void CAL_VELOCITY(uint16_T Flag, uint16_T Tn_m, uint16_T Tn_r)
{
	unsigned int nSpeedAvr;
//	unsigned int iIndex =0; // array index for sum
//	real_T 	     lSum=0;
//	int 		 i=0;
	//nSpeedAvr = 20;
	
	if(REF_AVR_NO_VELOCITY < 1)  							nSpeedAvr = 10;
	else if(REF_AVR_NO_VELOCITY > MAX_BUFF ) 	nSpeedAvr = MAX_BUFF;
	else																			nSpeedAvr = REF_AVR_NO_VELOCITY;
	
	CEnPickup1= REF_EN_AVR_PICKUP1;
  CPickupNum1=REF_AVR_NO_PICKUP1;
  CEnPickup2= REF_EN_AVR_PICKUP2;
  CPickupNum2=REF_AVR_NO_PICKUP2;
  			
  			
	
	if(Flag==0)
	{
		deg0++;
		if(Tn_m==0)
		{
			deg00++;
			if (Tn11>500) //case 1,  1 pulse  //PickUp #1 T1
 			{
				V01_10=(real_T)1200000000*1/(real_T)(Flyn*Tn11); 
				
				if(fabs(V01_10-pV01_10) >= 30 && fabs(V01_10-pV01_10) < 50)  			CV01[0]++;
				else if(fabs(V01_10-pV01_10) >= 50 && fabs(V01_10-pV01_10) < 80) 	CV01[1]++;
				else if(fabs(V01_10-pV01_10) >= 80)																CV01[2]++;
				
				
				pV01_10 = V01_10;
				deg1++;
			}
			else
			{
			
			}
		}
		else
		{
				V01_10=0; 
				CV01[2]=CV01[1]=CV01[0]=0;
		}
				
		if(Tn_r==0)
		{	
			if (Tn21>500) //case 1,  1 pulse //PickUp #2 T1
  			{
				V02_10=(real_T)1200000000*1/(real_T)(Flyn*Tn21);
				
				deg2++;
				if(fabs(V02_10-pV02_10) >= 30 && fabs(V02_10-pV02_10) < 50)  			CV02[0]++;
				else if(fabs(V02_10-pV02_10) >= 50 && fabs(V02_10-pV02_10) < 80) 	CV02[1]++;
				else if(fabs(V02_10-pV02_10) >= 80)																CV02[2]++;
				pV02_10 = V02_10;
			}
			else
			{
			}
		}
		else
		{
			V02_10=0;
			CV02[2]=CV02[1]=CV02[0]=0;
		}
	
		if(Tn_m==0 || Tn_r==0)
		{
			
			//////////////////////////////0624  DEL ??? ��հ��εｿ�̰� ����ｿ�ʿ� �ֳ�???///////
			if (Tn11>500 || Tn21>500)
			{
				if(V01_10 >= V02_10) V03_10 = V01_10;
				else				 V03_10 = V02_10;
		
			}

		}
		else	
		{
			V03_10=0;
		}
		
	}
	else
	{
		Tn_mCnt1++;

		if(Tn_m==0)
		{
			if (Tn12>500) //case 1,  N pulse  //PickUp #1 T2
  		{
  				
  			if(REF_EN_AVR_PICKUP1==1)
  			{
  					CPickup12= CSUM(MAX_BUFF_P, REF_AVR_NO_PICKUP1, I5msecCnt1++, PICKUP12, Tn12);
  					V1_10=(real_T)1200000000*N/(Flyn*CPickup12);  // V_10[i] speed
						CPickCnt[0]++;
				
		  	}
		  	else
		  	{
					V1_10=(real_T)1200000000*N/(Flyn*Tn12);  // V_10[i] speed
					CPickCnt[0]=0;
				}
				
				deg3++;
				buffA[0]= N;
				buffA[1]= Flyn;
				buffA[2]= Tn12;
				buffA[3]= V1_10;
				buffA[4]=nSpeedAvr;
				
				if(fabs(V1_10-pV1_10) >= 30 && fabs(V1_10-pV1_10) < 50)  			CV1[0]++;
				else if(fabs(V1_10-pV1_10) >= 50 && fabs(V1_10-pV1_10) < 80) 	CV1[1]++;
				else if(fabs(V1_10-pV1_10) >= 80)															CV1[2]++;
				
				pV1_10 = V1_10;


				if(Tn_mCnt1%10==0)	
				{
		  			V1_100= CAVR(MAX_BUFF, nSpeedAvr, I10msecCnt1++, AV1_10, V1_10);
		  	}
			}
			else
			{
			
			}
		}
		else
		{
			V1_10=V1_100=0;
			CV1[2]=CV1[1]=CV1[0]=0;
		}
		
		if(Tn_r==0)
		{
			if (Tn22>500) //case 1,  N pulse //PickUp #2 T2
  			{
					
					if(REF_EN_AVR_PICKUP2==1)
  				{
  					CPickup22= CSUM(MAX_BUFF_P, REF_AVR_NO_PICKUP2, I5msecCnt2++, PICKUP22, Tn22);
  					V2_10=(real_T)1200000000*N/(Flyn*CPickup22);  // V_10[i] speed
  					CPickCnt[1]++;
				
		  		}
		  		else
		  		{
						V2_10 = (real_T)1200000000*N/(Flyn*Tn22);  // V_10[i] speed
						CPickCnt[1]=0;
				  
					}
					
					
					deg4++;
	
					if(fabs(V2_10-pV2_10) >= 30 && fabs(V2_10-pV2_10) < 50)  			CV2[0]++;
					else if(fabs(V2_10-pV2_10) >= 50 && fabs(V2_10-pV2_10) < 80) 	CV2[1]++;
					else if(fabs(V2_10-pV2_10) >= 80)															CV2[2]++;
					
					pV2_10 = V2_10;
	
			    if(Tn_mCnt1%10==0)
					{	
			  			V2_100= CAVR(MAX_BUFF, nSpeedAvr, I10msecCnt2++, AV2_10, V2_10);
					}
				}
				else
				{
					
				}
		}
		else
		{
			V2_10=V2_100=0;
			CV2[2]=CV2[1]=CV2[0]=0;
		
		}
	
		if(Tn_m==0 || Tn_r==0)
		{
			if(Tn12>500 || Tn22>500)
			{
				if(Tn_mCnt1%10==0)
				{
					if(V1_10 >= V2_10)	V3_10 = V1_10;
					else				 				V3_10 = V2_10;
							
				
	
					V3_100 = CAVR(MAX_BUFF, nSpeedAvr, I10msecCnt3++, AV3_10, V3_10);
				}	
			}
		}
		else
		{
		  V3_10=0;
			V3_100=0;
		}
	}
	
	return;
}
*//*
unsigned int Tc_mCnt1=0;
//#pragma CODE_SECTION(TC_CAL_VELOCITY, "ramfuncs"); 
void TC_CAL_VELOCITY(uint16_T Flag, uint16_T Tn_m, uint16_T Tn_r)
{
	unsigned int nTCFlyn;
	nTCFlyn = 2; //=REF_NO_TC;

	if(Flag==0)
	{
		
		if(Tn_m==0)
		{
			if (Tc11>500) //case 1,  1 pulse  //PickUp #1 T1
 			{
				TC01_10=(real_T)1200000000*1/(nTCFlyn*Tc11); 
			}
			else
			{
			
			}
		}
		else
		{
			TC01_10=0;
		}
				
		if(Tn_r==0)
		{	
			if (Tn21>500) //case 1,  1 pulse //PickUp #2 T1
  			{
				TC02_10=(real_T)1200000000*1/(nTCFlyn*Tc21);
			}
			else
			{
			}
		}
		else
		{
			TC02_10=0;
		}
		
	}
	else
	{
		Tc_mCnt1++;

		if(Tn_m==0)
		{
			if (Tc12>500) //case 1,  N pulse  //PickUp #1 T2
  		{
				TC1_10=(real_T)1200000000*TC_N/(nTCFlyn*Tc12);  // V_10[i] speed
			}
			else
			{
			
			}
		}
		else
		{
			TC1_10=0;
		}
		
		if(Tn_r==0)
		{
			if (Tc22>500) //case 1,  N pulse //PickUp #2 T2
  			{
				//TC2_10 = (real_T)1200000000*8/(nTCFlyn*Tc22);
				TC2_10 = (real_T)1200000000*TC_N/(nTCFlyn*Tc22);  // V_10[i] speed
				  
			}
			else
			{
					
			}
		}
		else
		{
			TC2_10=0;
		}
	}
	
	return;
}
*/
// ====================================================================== //
//	Function: MP_Injection_Control
//		- DAC(TLV5630) Output.
// ---------------------------------------------------------------------- //

real_T RefTDiesel, RefTGas, RefDuDiesel, RefDuGas;
int  DebugFlag;
real_T XferDieselCommand, XferDieselDuCommand, MPXferDieslDuCommand;
uint8_T C_MP_START_FLAG_1;
uint8_T C_MP_START_FLAG_2;
uint8_T C_FSM_START_FLAG_1;

uint8_T flag_du, flag_time;
uint8_T flag_startdu;


void PILOT_INJECTION_CTRL (uint8_T Flag, uint16_T mode, uint16_T op_mode,  real_T SpeedRef, real_T MeasuredSpeed,real_T MeasuredLoad, real_T Acc, real_T MaxRate, uint8_T EnMSS, uint8_T MSS_MODE_ACT, uint8_T EnMPI, real_T CurrCCON, real_T MaxCCON, real_T MinCCON)
{
	real_T	MP_Speed_Command;
	real_T  RefCommand, ramp, temp, temp1, MPDuration, tmpDieselDu, tmpDieselT;
	real_T  Timing1, Timing2, Duration1, Duration2, startDu;

	// Micro Pilot Pump control start 
	//DDEBUG[27] = CMEM_PF_MP_RAMP;
	DebugFlag=Flag;
	if (Flag==1) //초기 기동시 MP injection, 가스모드
	{
		C_MP_START_FLAG_1 = 1;
		C_MP_START_FLAG_2 = 1;
		C_FSM_START_FLAG_1= 0;
		flag_startdu = 0;
		// send MP_Injectio_Duration to ICP via DPRAM
		if(op_mode==START)
		{
			if(mode != GAS)
			{
				fPilotInTDiesel_x = MeasuredSpeed; 
				fPilotInTDiesel_y = MeasuredLoad;  
				if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
					
		    XferDieselCommand = MP_Injection_Timing	  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
		
				fPilotInDuDiesel_x = MeasuredSpeed; 
				fPilotInDuDiesel_y = MeasuredLoad;  
				if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
		    
		    XferDieselDuCommand = MP_Injection_Duration	  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
				MPXferDieslDuCommand = XferDieselDuCommand;
				
				//MP_Injection_Duration =	flinear_Interporation(MeasuredSpeed,PILOTINDU_START);
				pid_Pilot.OutPreSet	 =	CPARA[DEF_MP_TEST_INIT];
				//MP_Injection_Timing  =	flinear_Interporation(MeasuredSpeed,PILOTINT_START);
				nPilotPreSetCnt		 = 0;
			}
			else // 2020-09-08
			{
				 fPilotInTGas_x = MeasuredSpeed; 
				 fPilotInTGas_y = MeasuredLoad;  
				 if (fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
				 MP_Injection_Timing	  = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
				
				fPilotInDuGas_x = MeasuredSpeed; 
				fPilotInDuGas_y = MeasuredLoad;  
				if (fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
	      
	      MP_Injection_Duration	  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);

			}
		}
		else if(op_mode==RUN || op_mode==STOPPING)
		{
			if(mode==GAS)
			{
				if(MEM_MODE_REQ==FUELSHARING || FSM_MODE ==1)
			  {
					fPilotInTDiesel_x = MeasuredSpeed; 
          fPilotInTDiesel_y = MeasuredLoad;  
          if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
  
          RefTDiesel  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
  
          fPilotInDuDiesel_x = MeasuredSpeed; 
          fPilotInDuDiesel_y = MeasuredLoad;  
          if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
  
          RefDuDiesel  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
 
 
          fPilotInDuGas_x = MeasuredSpeed; 
          fPilotInDuGas_y = MeasuredLoad;  
          if (fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
   
          RefDuGas  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);
 
          fPilotInTGas_x = MeasuredSpeed; 
          fPilotInTGas_y = MeasuredLoad;  
          if (fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
   
          RefTGas	 = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
			    
			    //if(RefTGas>=RefTDiesel)
          	MP_Injection_Timing   = (RefTGas-RefTDiesel)*(MEM_ACTUAL_FSR*0.01)+RefTDiesel;//(RefTDiesel-RefTGas)*(1-MEM_ACTUAL_FSR*0.01)+RefTGas;
          
          MEM_FSM_MP_TIMING = MP_Injection_Timing;
   

          MP_Injection_Duration = RefDuGas;
          
          DDEBUG[0]= RefTDiesel;
          DDEBUG[1]= RefTGas;

				}
				else
				{
				 if(MSS_MODE_ACT ==1)
				 {
					 fPilotInTGas_x = MeasuredSpeed; 
					 fPilotInTGas_y = MeasuredLoad;  
					 if(fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
					 Timing1	  = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
					 Timing2	  = (-1)*fCal_PID_Gain(MSS_MAPIINJTIME,fPilotInTGas_x,fPilotInTGas_y,0);
						
					 fPilotInDuGas_x = MeasuredSpeed; 
					 fPilotInDuGas_y = MeasuredLoad;  
					 if(fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
					 Duration1	  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);
					 Duration2	  = fCal_PID_Gain(MSS_MAPIINJDUR, fPilotInDuGas_x, fPilotInDuGas_y,0);
									
					 if(MSS_MODE_ACT==0)
					 {
						
						if (CMEM_MSS_CURR_PAST == 1)
						{
							MP_Injection_Timing = (Timing2-Timing1)/2+Timing1;
							MP_Injection_Duration = (Duration2-Duration1)/2+Duration1;
						}						
						else
						{
							MP_Injection_Timing   = Timing1;
							MP_Injection_Duration = Duration1;
						}
					 }
					
					 if(MSS_MODE_ACT == 1)
					 {	
						 MP_Injection_Timing   = Timing1+(Timing2-Timing1)*CMEM_SET_STEP/3;
						 MP_Injection_Duration = Duration1+(Duration2-Duration1)*CMEM_SET_STEP/3;						
					 }					
				 }
				 else
				 {
					fPilotInTGas_x = MeasuredSpeed; 
					fPilotInTGas_y = MeasuredLoad;  
					if(fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
					Timing1	  = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
					Timing2	  = (-1)*fCal_PID_Gain(MSS_MAPIINJTIME,fPilotInTGas_x,fPilotInTGas_y,0);
						
					fPilotInDuGas_x = MeasuredSpeed; 
					fPilotInDuGas_y = MeasuredLoad;  
					if(fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
					Duration1	  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);
					Duration2	  = fCal_PID_Gain(MSS_MAPIINJDUR, fPilotInDuGas_x, fPilotInDuGas_y,0);
									
	
					if (CMEM_MSS_CURR_PAST == 1)
					{
						MP_Injection_Timing = (Timing2-Timing1)/2+Timing1;
						MP_Injection_Duration = (Duration2-Duration1)/2+Duration1;
					}						
					else
					{
						MP_Injection_Timing   = Timing1;
						MP_Injection_Duration = Duration1;
					}
					
				 }
				}
			}
			else 
			{
	
				fPilotInTDiesel_x = MeasuredSpeed; 
				fPilotInTDiesel_y = MeasuredLoad;  
				if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
	       
	       XferDieselCommand = MP_Injection_Timing 	  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
	
				fPilotInDuDiesel_x = MeasuredSpeed; 
				fPilotInDuDiesel_y = MeasuredLoad;  
				if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
        
        XferDieselDuCommand = MP_Injection_Duration	  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
				MPXferDieslDuCommand = XferDieselDuCommand;
			}
		}
	}
	else if (Flag==10) //MP Injection test off -> ramp down  -> calculate duration from 2 dim map
	{
		flag_startdu = 0;
		if(op_mode==START)
		{
		
			fPilotInTDiesel_x = MeasuredSpeed; 
			fPilotInTDiesel_y = MeasuredLoad;  
			if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
     	
     	MP_Injection_Timing 	  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
	
			fPilotInDuDiesel_x = MeasuredSpeed; 
			fPilotInDuDiesel_y = MeasuredLoad;  
			if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
			MPDuration	  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
		
			//pid_Pilot.OutPreSet	  =	CPARA[DEF_MP_TEST_INIT];
			
			nPilotPreSetCnt		  = 0;

			ramp				  =   CPARA[DEF_MP_TEST_PILOTIN_DOWN]; //MP_TEST_MP_RAMPDWON;
			if(ramp!=0)
			{
				//MPXferDieslDuCommand  = MP_Injection_Duration;

				temp=(-1)*ramp*0.01;
				MPXferDieslDuCommand+=temp;
				
				if(MPXferDieslDuCommand <= MPDuration)
				{
					MPXferDieslDuCommand = MPDuration; 
					CMEM_PF_MP_RAMP=0;
				}
			
				MP_Injection_Duration = MPXferDieslDuCommand;
			}
			else
			{
				MP_Injection_Duration=MPDuration; 
			}
			
		}
		else if(op_mode==RUN || op_mode==STOPPING)
		{
				if(CMEM_PF_MP_RAMP==1 && op_mode==RUN)
				{
					fPilotInDuDiesel_x = MeasuredSpeed; 
					fPilotInDuDiesel_y = MeasuredLoad;  
					if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
					MPDuration	  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);

					ramp = CPARA[DEF_MP_TEST_PILOTIN_DOWN];
					if(ramp!=0)
					{
						//MPXferDieslDuCommand  = MP_Injection_Duration;
		
						temp=(-1)*ramp*0.01;
						MPXferDieslDuCommand+=temp;
						
						if(MPXferDieslDuCommand <= MPDuration)
						{
							MPXferDieslDuCommand = MPDuration; 
							CMEM_PF_MP_RAMP=0;
						}
					
						MP_Injection_Duration = MPXferDieslDuCommand;
					}
					else
					{
						MP_Injection_Duration=MPDuration; 
					}
			}
			else
			{
				if(mode==GAS)
				{
					 fPilotInTGas_x = MeasuredSpeed; 
					 fPilotInTGas_y = MeasuredLoad;  
					 if (fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
					 
					 MP_Injection_Timing	  = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
					
					fPilotInDuGas_x = MeasuredSpeed; 
					fPilotInDuGas_y = MeasuredLoad;  
					if (fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
		      
		      MP_Injection_Duration	  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);
				}
				else 
				{
	
						fPilotInTDiesel_x = MeasuredSpeed; 
						fPilotInTDiesel_y = MeasuredLoad;  
						if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
		        
		        XferDieselCommand = MP_Injection_Timing	  =  fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
		
						fPilotInDuDiesel_x = MeasuredSpeed; 
						fPilotInDuDiesel_y = MeasuredLoad;  
						if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
		        
		        XferDieselDuCommand = MP_Injection_Duration	  =  fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
						MPXferDieslDuCommand = XferDieselDuCommand;
				}
			}
		}
	}
	else if(Flag==2)// MP Injection test On pid
	{
		flag_startdu=0;
		if(nPilotPreSetCnt++ < 1)
		{
			pid_Pilot.PreSet = 1;
  		}
		else
		{
			 pid_Pilot.PreSet = 0;
			 nPilotPreSetCnt  	= 4;
		}
		
		Target_Speed     = SpeedRef;
		MP_Speed_Command = Target_Speed;

		//Debug[17]=MeasuredSpeed;
		pid_Pilot.E = MP_Speed_Command-MeasuredSpeed;
		pid_Pilot.Kp=m_InitPIDGain[PILOT].fK[0];
		pid_Pilot.Ki=m_InitPIDGain[PILOT].fK[1];
		pid_Pilot.Kd=m_InitPIDGain[PILOT].fK[2];
		
		// pid gain update 
			
		Cal_PID_Limit(PILOT);
	
		pid_Pilot.Ref = MP_Speed_Command;   		// reference value 
		pid_Pilot.Fdb = MeasuredSpeed;   		// feedback value
		pid_Pilot.OutMaxRate = MaxRate;
		pid_Pilot.calc(&pid_Pilot);
			
		if(pid_Pilot.PreSet==0)
		{
			pid_Pilot.OutPreSet=pid_Pilot.Out;
		}
		
		MPXferDieslDuCommand = MP_Injection_Duration = pid_Pilot.Out;
		//////////////////////////////////2020-07-10///////////////////////////////////////////////////////
		//MP_Injection_Timing   =	m_MPTestTiming;  //Mr. Ko changed timg of mp test 
		
		fPilotInTDiesel_x = MeasuredSpeed; 
		fPilotInTDiesel_y = MeasuredLoad;  
		if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
	      MP_Injection_Timing	  =  fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
	
			
	}
	else if(Flag==3) //Gas ramp up 시 
	{
	 flag_startdu = 0;				
   fPilotInTDiesel_x = MeasuredSpeed; 
   fPilotInTDiesel_y = MeasuredLoad;  
   if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
  
   RefTDiesel  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
  
   fPilotInDuDiesel_x = MeasuredSpeed; 
   fPilotInDuDiesel_y = MeasuredLoad;  
   if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
  
   RefDuDiesel  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
 
 
   fPilotInDuGas_x = MeasuredSpeed; 
   fPilotInDuGas_y = MeasuredLoad;  
   if (fPilotInDuGas_y <0.0) fPilotInDuGas_y =0.0;
   
   RefDuGas  = fCal_PID_Gain(PILOTINDU_GAS, fPilotInDuGas_x, fPilotInDuGas_y,0);
 
   fPilotInTGas_x = MeasuredSpeed; 
   fPilotInTGas_y = MeasuredLoad;  
   if (fPilotInTGas_y <0.0) fPilotInTGas_y =0.0;
   
   RefTGas	 = fCal_PID_Gain(PILOTINT_GAS,fPilotInTGas_x,fPilotInTGas_y,0);
   DDEBUG[2]= RefTDiesel;
   DDEBUG[3]= RefTGas;
   
  //if(FSM_MODE==1)
   if(MEM_MODE_REQ==FUELSHARING || FSM_MODE ==1)
   {
    MP_Injection_Timing   = (RefTGas-RefTDiesel)*(MEM_ACTUAL_FSR*0.01)+RefTDiesel;//(RefTDiesel-RefTGas)*(1-MEM_ACTUAL_FSR*0.01)+RefTGas;
    MEM_FSM_MP_TIMING = MP_Injection_Timing;
    MP_Injection_Duration = RefDuGas;

    DDEBUG[4]= RefTDiesel;
    DDEBUG[5]= RefTGas;
    XferDieselCommand = MP_Injection_Timing;
    XferDieselDuCommand = MP_Injection_Duration;
   }
   else
   {
    
    if(C_MP_START_FLAG_2 == 1 )
    {
     if(RefTDiesel > RefTGas)
     {
      if(XferDieselCommand > RefTGas)
      {
       ramp=(-1)*CPARA[DEF_PILOTINT_RAMPUP];
       temp=ramp*0.01;
       XferDieselCommand+=temp;
      
       MP_Injection_Timing = XferDieselCommand;
      }
      else
      {
       MP_Injection_Timing = RefTGas;
       C_MP_START_FLAG_2 = 0;
      }
     }
    }
    else
    {
     MP_Injection_Timing = RefTGas;
    }
   
    if( C_MP_START_FLAG_1 == 1)
    {
     if(RefDuDiesel <= RefDuGas)
     {
      if(XferDieselDuCommand < RefDuGas)
      {
       ramp=CPARA[DEF_PILOT_DU_RAMP_UP_MAX];
       temp=ramp*0.01;
       XferDieselDuCommand+=temp;
      
       MP_Injection_Duration = XferDieselDuCommand;
      }
      else
      {
       MP_Injection_Duration = RefDuGas;
       C_MP_START_FLAG_1 = 0;
      } 	
     }
     else
     {
      if(XferDieselDuCommand > RefDuGas)
      {
       ramp=(-1)*CPARA[DEF_PILOT_DU_RAMP_DWON_MAX];
       temp=ramp*0.01;
       XferDieselDuCommand+=temp;
      
       MP_Injection_Duration = XferDieselDuCommand;
      }
      else
      {
       MP_Injection_Duration = RefDuGas;
       C_MP_START_FLAG_1 = 0;
      }
     }
    }
    else
    {
     MP_Injection_Duration = RefDuGas;
    }
   
   }
	}
	else if (Flag==4) //Mp start -> ramp up 
	{
		if(op_mode==START)
		{
		
			fPilotInTDiesel_x = MeasuredSpeed; 
			fPilotInTDiesel_y = MeasuredLoad;  
			if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
     	
     	MP_Injection_Timing 	  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
	
			fPilotInDuDiesel_x = MeasuredSpeed; 
			fPilotInDuDiesel_y = MeasuredLoad;  
			if (fPilotInDuDiesel_y <0.0) fPilotInDuDiesel_y =0.0;
			
			MPDuration	  = fCal_PID_Gain(PILOTINDU_DIESEL, fPilotInDuDiesel_x, fPilotInDuDiesel_y,0);
      
      if(flag_startdu==0)
      {
         MP_Injection_Duration = MPDuration;
         flag_startdu=1;
			}
			
			nPilotPreSetCnt		  = 0;

			ramp				  = CPARA[DEF_MP_START_PILOTIN_UP];
      startDu               = CPARA[DEF_MP_START_PILOTIN_DU];   

			if(ramp!=0)
			{
				//MPXferDieslDuCommand  = MP_Injection_Duration;

				temp=(1)*ramp*0.01;
				MPXferDieslDuCommand+=temp;
				
				if(MPXferDieslDuCommand >= startDu)
				{
					MPXferDieslDuCommand = startDu; 
				}
			
				MP_Injection_Duration = MPXferDieslDuCommand;
			}
			else
			{
				MP_Injection_Duration=startDu; 
			}
			pid_Pilot.OutPreSet	 =	MP_Injection_Duration;
		}	
		
	}	
	else if (Flag==0)
	{
		// send MP Control Off to ICP via DPRAM
		MP_Injection_Duration =	0;
		fPilotInTDiesel_x = MeasuredSpeed; 
		fPilotInTDiesel_y = MeasuredLoad;  
		if (fPilotInTDiesel_y <0.0) fPilotInTDiesel_y =0.0;
	     	MP_Injection_Timing	  = fCal_PID_Gain(PILOTINT_DIESEL, fPilotInTDiesel_x, fPilotInTDiesel_y,0);
	
		nPilotPreSetCnt		= 0;
		pid_Pilot.PreSet 	= 0;
		pid_Pilot.OutPreSet = 0;
		C_MP_START_FLAG_1 = 1;
		C_MP_START_FLAG_2 = 1;	
		CMEM_PF_MP_RAMP=0;
		flag_startdu = 0;
	}
 else if(Flag==30)
 {
  MP_Injection_Timing = 0;
  flag_startdu = 0;
 }
 else if(Flag==31)
 {
  MP_Injection_Timing   = (-1)*CPARA[DEF_MP_TEST_TIMING];
  MP_Injection_Duration = CPARA[DEF_MP_TEST_DU];
  flag_startdu = 0;
 }
}
// ====================================================================== //
//	Function: MP_Pump_Control
//		- MP_Pump_Control
// ---------------------------------------------------------------------- //
real_T 	gPPRCTRL=0;
uint16_T	gPPRPID =0;	
uint16_T 	iflag=1;
void PILOT_PR_CTRL(uint8_T Flag, uint16_T mode, uint16_T op_mode, uint16_T MP_Test,  real_T MeasuredSpeed, real_T MeasuredLoad, real_T Measured, real_T MaxRate)//,  boolean_T *Step)
{
	// Micro Pilot Pump control start 

	real_T  Err, temp;
 if(Flag)
 {
   if(op_mode==START)
   {
    pid_PilotFuelPump.Ref = PilotInPr =	flinear_Interporation(MeasuredSpeed,PILOTINPR_START);
   }
   else
   {
    if(mode==GAS)
    {
     PilotInPr =	flinear_Interporation(MeasuredLoad,PILOTINPR_GAS);
    }
    else
    {
     PilotInPr =	flinear_Interporation(MeasuredLoad,PILOTINPR_DIESEL);
    }
   }

   if(gPPRPID==0)
   {
    if(CPARA[DEF_PI_PR_PID] > Measured)
    {
     CPILOT_BUILDUP=1;
     //Step[88] =1;
     if(CPARA[DEF_RAMP_TH_V_HP_PUMP] ==0)
     {
     	pid_PilotFuelPump.OutPreSet=Control_Valve=CPARA[DEF_START_PO_TH_V_HP_PUMP];//PWM value 0=Close 
     }
     else
     {
       //DDEBUG[10]=1;
       if(iflag==1) Control_Valve=CPARA[DEF_START_PO_TH_V_HP_PUMP];
       iflag=0;
       
       //if(pid_PilotFuelPump.OutPreSet < flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV))//pid_PilotFuelPump.OutMax)
       if(Control_Valve < flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV))//pid_PilotFuelPump.OutMax)
       {
        //DDEBUG[11]=1;
        gPPRCTRL=CPARA[DEF_RAMP_TH_V_HP_PUMP]*0.01;//Sampling_Time*2;//10ms
        Control_Valve+=gPPRCTRL;
       }
       else
        Control_Valve=flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV);
     }
      
      pid_PilotFuelPump.E = Err = PilotInPr-Measured;
      pid_PilotFuelPump.KpCorr  = flinear_Interporation(fabs(Err),PILOTFUELPUMP_KP_MULTI);
      
      pid_PilotFuelPump.Kp = m_InitPIDGain[PILOTFUELPUMP].fK[0]*pid_PilotFuelPump.KpCorr ;
      pid_PilotFuelPump.Ki = m_InitPIDGain[PILOTFUELPUMP].fK[1];
      
      pid_PilotFuelPump.Kd = m_InitPIDGain[PILOTFUELPUMP].fK[2];
      pid_PilotFuelPump.Kc = m_InitPIDGain[PILOTFUELPUMP].fK[3];
      
      pid_PilotFuelPump.OutMin=0;
      pid_PilotFuelPump.OutMax=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMax=flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV);
      pid_PilotFuelPump.Ref		= PilotInPr; 
      pid_PilotFuelPump.Fdb		= Measured;
      pid_PilotFuelPump.OutMaxRate 	= MaxRate;
      
      pid_PilotFuelPump.calc(&pid_PilotFuelPump);

      return;
    }
    else
    {
     gPPRPID = 1; CPILOT_BUILDUP=0;
     
     if(pid_PilotFuelPump.OutPreSat > (Control_Valve+5))
     {
      pid_PilotFuelPump.Ui=0;
      pid_PilotFuelPump.SatErr=0;
      pid_PilotFuelPump.Up1=0;

      pid_PilotFuelPump.E = Err = PilotInPr-Measured;
      pid_PilotFuelPump.KpCorr  = flinear_Interporation(fabs(Err),PILOTFUELPUMP_KP_MULTI);
      pid_PilotFuelPump.Kp = m_InitPIDGain[PILOTFUELPUMP].fK[0]*pid_PilotFuelPump.KpCorr ;
      pid_PilotFuelPump.Ki = m_InitPIDGain[PILOTFUELPUMP].fK[1];
      pid_PilotFuelPump.OutPreSet = Control_Valve-(pid_PilotFuelPump.Kp*pid_PilotFuelPump.E + pid_PilotFuelPump.Ki*(pid_PilotFuelPump.Kp*pid_PilotFuelPump.E));
      pid_PilotFuelPump.PreSet=1;
      }
    }
   }

  if(MP_Test)
  {
    if(CPARA[DEF_MP_TEST_BAR] <CPARA[DEF_IDLE_SPEED])
     PilotInPr = 1000;//MP_Test_Bar;
    else
     PilotInPr = CPARA[DEF_MP_TEST_BAR];//MP_Test_Bar;
  }

  //CCTRL_PID[20]= PilotInPr;
  
  pid_PilotFuelPump.E = Err = PilotInPr-Measured;
  pid_PilotFuelPump.KpCorr  = flinear_Interporation(fabs(Err),PILOTFUELPUMP_KP_MULTI);
  
  pid_PilotFuelPump.Kp = m_InitPIDGain[PILOTFUELPUMP].fK[0]*pid_PilotFuelPump.KpCorr ;
  pid_PilotFuelPump.Ki = m_InitPIDGain[PILOTFUELPUMP].fK[1];
  
  pid_PilotFuelPump.Kd = m_InitPIDGain[PILOTFUELPUMP].fK[2];
  pid_PilotFuelPump.Kc = m_InitPIDGain[PILOTFUELPUMP].fK[3];

  pid_PilotFuelPump.OutMin=0;
  
  if(MP_Test)   pid_PilotFuelPump.OutMax= CREF[P_PT_PWM_PILOT_FUEL_PR_CON_SET_H1];
  else          pid_PilotFuelPump.OutMax=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMax=flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV);

  
  //Cal_PID_Limit(PILOTFUELPUMP);
  
  pid_PilotFuelPump.Ref = PilotInPr;	 //
  CCTRL_PID[21] = pid_PilotFuelPump.Fdb	= Measured;		 // feedback value
  
  pid_PilotFuelPump.OutMaxRate = MaxRate;
  
  pid_PilotFuelPump.calc(&pid_PilotFuelPump);

  Control_Valve = pid_PilotFuelPump.Out; // PWM valve 
  
  if(pid_PilotFuelPump.PreSet==1) 	pid_PilotFuelPump.PreSet=0;

	}
 else // Micro Pilot Pump control stop 
 {
  Control_Valve=0;//PWM value 0=Close 
  pid_PilotFuelPump.PreSet = 0;
  pid_PilotFuelPump.OutPreSet = 0; 
  nPRPreSetCnt    = 0;
  gPPRCTRL        = 0;
  gPPRPID         = 0;
  iflag           = 1;
 }
}
/*void PILOT_PR_CTRL(uint8_T Flag, uint16_T mode, uint16_T op_mode, uint16_T MP_Test,  real_T MeasuredSpeed, real_T MeasuredLoad, real_T Measured, real_T MaxRate)//,  boolean_T *Step)
{
	// Micro Pilot Pump control start 

	real_T  Err, temp;
	if (Flag)
	{
			if(op_mode==START)
			{
				pid_PilotFuelPump.Ref = PilotInPr =	flinear_Interporation(MeasuredSpeed,PILOTINPR_START);
			}
			else
			{
				if(mode==GAS)
				{
					PilotInPr =	flinear_Interporation(MeasuredLoad,PILOTINPR_GAS);
				}
				else
				{
					PilotInPr =	flinear_Interporation(MeasuredLoad,PILOTINPR_DIESEL);
				}
			}
			
			
			DDEBUG[1] = gPPRPID;//
			DDEBUG[2] = CPARA[DEF_PI_PR_PID]; 
			DDEBUG[3] = Measured;
			DDEBUG[4] = CPILOT_BUILDUP;
			DDEBUG[5] = CPARA[DEF_RAMP_TH_V_HP_PUMP];
			
			DDEBUG[6] = pid_PilotFuelPump.OutPreSet;
			
			DDEBUG[7] =gPPRCTRL;
			DDEBUG[14]=Control_Valve;
			
			if(gPPRPID==0)
			{
				if(CPARA[DEF_PI_PR_PID] >= Measured)
				{
					DDEBUG[8]=1;
					CPILOT_BUILDUP=1;
					//Step[88] =1;
					if(CPARA[DEF_RAMP_TH_V_HP_PUMP] ==0)
					{
						pid_PilotFuelPump.OutPreSet=Control_Valve=CPARA[DEF_START_PO_TH_V_HP_PUMP];//PWM value 0=Close 
						DDEBUG[9]=1;
					}
					else
					{
							DDEBUG[10]=1;
							if(iflag==1) Control_Valve=CPARA[DEF_START_PO_TH_V_HP_PUMP];
							iflag=0;
						
							if(pid_PilotFuelPump.OutPreSet < flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV))//pid_PilotFuelPump.OutMax)
							{
								DDEBUG[11]=1;
								gPPRCTRL=CPARA[DEF_RAMP_TH_V_HP_PUMP]*0.01;//Sampling_Time*2;//10ms
								Control_Valve+=gPPRCTRL;
								pid_PilotFuelPump.OutPreSet=Control_Valve;
							}
							else
								pid_PilotFuelPump.OutPreSet=pid_PilotFuelPump.OutMax;
					}
					
								
					return;
				}
				else
				{
					gPPRPID = 1; CPILOT_BUILDUP=0;
					DDEBUG[12]=1;
					pid_PilotFuelPump.PreSet=1;
					//Step[88] =0;
				}
			}
			
	  
		if(MP_Test)
		{
			 if(CPARA[DEF_MP_TEST_BAR] <CPARA[DEF_IDLE_SPEED])
			 	PilotInPr = 1000;//MP_Test_Bar;
			 else
			 	PilotInPr = CPARA[DEF_MP_TEST_BAR];//MP_Test_Bar;
		}

		//CCTRL_PID[20]= PilotInPr;
		
		pid_PilotFuelPump.E = Err = PilotInPr-Measured;
		pid_PilotFuelPump.KpCorr  = flinear_Interporation(fabs(Err),PILOTFUELPUMP_KP_MULTI);
		
		pid_PilotFuelPump.Kp = m_InitPIDGain[PILOTFUELPUMP].fK[0]*pid_PilotFuelPump.KpCorr ;
		pid_PilotFuelPump.Ki = m_InitPIDGain[PILOTFUELPUMP].fK[1];
		
		pid_PilotFuelPump.Kd = m_InitPIDGain[PILOTFUELPUMP].fK[2];
		pid_PilotFuelPump.Kc = m_InitPIDGain[PILOTFUELPUMP].fK[3];
		
				
		pid_PilotFuelPump.OutMin=0;
		
		if(MP_Test)   pid_PilotFuelPump.OutMax= CREF[P_PT_PWM_PILOT_FUEL_PR_CON_SET_H1];			
		else					pid_PilotFuelPump.OutMax=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMax=flinear_Interporation(MeasuredLoad, HP_THROTTEL_VV);

	
		//Cal_PID_Limit(PILOTFUELPUMP);

		pid_PilotFuelPump.Ref		 							= PilotInPr;	 //
		CCTRL_PID[21] = pid_PilotFuelPump.Fdb	= Measured;		 // feedback value

		pid_PilotFuelPump.OutMaxRate 	= MaxRate;
		
		pid_PilotFuelPump.calc(&pid_PilotFuelPump);
				
		DDEBUG[13]=Control_Valve = pid_PilotFuelPump.Out; // PWM valve 
		
		if(pid_PilotFuelPump.PreSet==1) 	pid_PilotFuelPump.PreSet=0;
			
	}
	else // Micro Pilot Pump control stop 
	{
		Control_Valve=0;//PWM value 0=Close 
		pid_PilotFuelPump.PreSet = 0;
		pid_PilotFuelPump.OutPreSet = 0; 
		nPRPreSetCnt 		= 0;
		gPPRCTRL        = 0;
		gPPRPID         = 0;
		iflag						= 1;
	}
			
}
*/

// ====================================================================== //
//	Function: MP_Pump_Relief
//		- MP_Pump_Relief
// ---------------------------------------------------------------------- //
//#pragma CODE_SECTION(PILOT_PR_RELIEF, "ramfuncs"); 

void PILOT_PR_RELIEF(uint8_T Flag, real_T ReliefRef,  real_T Acc, real_T MeasuredPr, real_T MaxPr, real_T MinPr)
{
	real_T 	 temp = 0;	
	if(Flag)
	{
		/*if(MeasuredPr>=MaxPr)
		{
			Relief_Valve=0; 
		}
		else*/
		if(MeasuredPr<MinPr)
		{
			if(Relief_Valve < ReliefRef)
			{
				temp=Acc*0.01;//Sampling_Time*2;//10ms
				Relief_Valve+=temp;
			}
			else
			{
				Relief_Valve=ReliefRef;
			}
		}
	}
	else
	{
		Relief_Valve=0;//PWM value 0=Open 
	}
}
void Cal_PID_Limit_Cyl(real_T load, real_T min)
{
		unsigned int i;
		real_T max;
	 	max=GAS_LOAD_DU_CTRL(load);
		
		for(i=0; i<NUM_CYL; i++)
		{
				pid_Cyl_Bal[i].OutMax=max;//m_InitCylBalPIDGain.fTmpOutMax;//CylBalCtrl[9];
				pid_Cyl_Bal[i].OutMin=min;//m_InitCylBalPIDGain.fTmpOutMin;//(-1)*CylBalCtrl[9];//[9];//-5.0;
		}
}

void Cal_eFIP_DOI_PID_Limit_Cyl(real_T min, real_T max)
{
		unsigned int i;
		for(i=0; i<NUM_CYL; i++)
		{
				pid_eFIP_DOI_Cyl_Bal[i].OutMin=min;//m_InitCylBalPIDGain.fTmpOutMin;//(-1)*CylBalCtrl[9];//[9];//-5.0;
				pid_eFIP_DOI_Cyl_Bal[i].OutMax=max;//m_InitCylBalPIDGain.fTmpOutMax;//CylBalCtrl[9];
		}
}

void Cal_eFIP_TIMING_PID_Limit_Cyl(real_T min, real_T max)
{
		unsigned int i;
		for(i=0; i<NUM_CYL; i++)
		{
				pid_eFIP_TIMING_Cyl_Bal[i].OutMin=min;//m_InitCylBalPIDGain.fTmpOutMin;//(-1)*CylBalCtrl[9];//[9];//-5.0;
				pid_eFIP_TIMING_Cyl_Bal[i].OutMax=max;//m_InitCylBalPIDGain.fTmpOutMax;//CylBalCtrl[9];
		}
}


// ====================================================================== //
//	Function: Cal_PID_Limit
//		- BYTE Type : 1=DIESEL, 2=PILOT, 3=SOGAV, 4=PILOTFUEL, 5=AFR
//     int actual_x: Speed difference
//     int Measured_Load: Load
//     BYTE GAIN_TYPE : P,I, D gain type
// ---------------------------------------------------------------------- //
//#pragma CODE_SECTION(Cal_PID_Limit, "ramfuncs"); 
void Cal_PID_Limit( uint8_T Type)
{   
	unsigned int i;

	switch(Type)
	{
		case DIESEL:
			pid_Diesel.OutMax= 100;
			pid_Diesel.OutMin= 0;
			/*pid_Diesel.OutMin=0;
			if(bBoostLimitLoad==1)
				pid_Diesel.OutMax=flinear_Interporation(MeasuredLoad, BOOST_LOAD_DIESEL);
			else
				pid_Diesel.OutMax=m_InitPIDGain[DIESEL].fTmpOutMax;*/
	
			break;
		case GAS:
			//pid_Gas.OutMax= 115;
			pid_Gas.OutMin= 0;//0.1;
			pid_Gas.OutMax=50;//flinear_Interporation(MeasuredLoad, GAS_OUT);
			break;
	
		case PILOT:
			pid_Pilot.OutMax=m_InitPIDGain[PILOT].fTmpOutMax;
			pid_Pilot.OutMin=m_InitPIDGain[PILOT].fTmpOutMin;  
			break;
		case PILOTFUELPUMP:
			pid_PilotFuelPump.OutMax=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMax;// =100;
			pid_PilotFuelPump.OutMin=m_InitPIDGain[PILOTFUELPUMP].fTmpOutMin;// =0;
			break;
		case AFR:
			pid_AFR.OutMax =100;
			pid_AFR.OutMin =0;
			break;
		case AFR_EGT_TC:
			pid_AFR_EGT_TC.OutMax =100;
			pid_AFR_EGT_TC.OutMin =0;
			break;
		case AFR_TC_SPEED:
			pid_AFR_TC_SPEED.OutMax =100;
			pid_AFR_TC_SPEED.OutMin =0;
			break;
			
			
		case LT:
			pid_LT.OutMax =m_InitPIDGain[LT].fTmpOutMax=100;
			pid_LT.OutMin =m_InitPIDGain[LT].fTmpOutMin=0;
			break;
		case HT:
			pid_HT.OutMax = m_InitPIDGain[HT].fTmpOutMax=100;
			pid_HT.OutMin  = m_InitPIDGain[HT].fTmpOutMin=0;
			break;
		case GAS_PR:
			pid_Gas_Pr.OutMax =m_InitPIDGain[GAS_PR].fTmpOutMax=3.0;//1.5;
			pid_Gas_Pr.OutMin =m_InitPIDGain[GAS_PR].fTmpOutMin=-3.0;//-1.5;
			break;
		case CYL_BAL:
			for(i=0; i<NUM_CYL; i++)
			{
				pid_Cyl_Bal[i].OutMax=1;//m_InitCylBalPIDGain.fTmpOutMax;//CylBalCtrl[9];
				pid_Cyl_Bal[i].OutMin=-1;//m_InitCylBalPIDGain.fTmpOutMin;//(-1)*CylBalCtrl[9];//[9];//-5.0;
			}
			break;
		/*case HIGH_CYL_BAL:
			for(i=0; i<NUM_CYL; i++)
			{
				pid_Cyl_Bal[i].OutMax=m_InitCylBalPIDGain.fTmpOutMax=CylBalCtrl[42];//[9];//5.0;
				pid_Cyl_Bal[i].OutMin=m_InitCylBalPIDGain.fTmpOutMin=CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//-5.0;
			}
			break;*/
		case SOC_CYL_BAL:  // 2020-06-04 limit 
			for(i=0; i<NUM_CYL; i++)
			{
				pid_SOC_Cyl_Bal[i].OutMax=m_InitSOCPIDGain.fTmpOutMax;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MAX];  //CylBalCtrl[42];//[9];//5.0;
				pid_SOC_Cyl_Bal[i].OutMin =m_InitSOCPIDGain.fTmpOutMin;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MIN];   //CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//-5.0;
			}
			break;
		case COC_CYL_BAL:  // 2020-06-04 limit 
			for(i=0; i<NUM_CYL; i++)
			{
				pid_COC_Cyl_Bal[i].OutMax=m_InitCOCPIDGain.fTmpOutMax;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MAX];  //CylBalCtrl[42];//[9];//5.0;
				pid_COC_Cyl_Bal[i].OutMin =m_InitCOCPIDGain.fTmpOutMin;//CPARA[DEF_CYL_BAL_PILOT_OFFSET_MIN];   //CylBalCtrl[43];//(-1)*CylBalCtrl[43];//[9];//-5.0;
			}
			break;

		default:
				break;
			}	
			
}
//#pragma CODE_SECTION(PILOT_INJECTION_OFFSET_CTRL, "ramfuncs"); 
void PILOT_INJECTION_OFFSET_CTRL(real_T *KPilotT_Offset, real_T *PPilotDu_Offset, real_T *PPilotT_Offset)
{
	uint32_T i;
	for(i=0; i<NUM_CYL; i++)
	{
		PPilotT_Offset[i]  = PilotT_Offset[i]  = iniPilotT_Offset[i]+ KPilotT_Offset[i]*10000; // /10000
		PPilotDu_Offset[i] = PilotDu_Offset[i] = iniPilotDu_Offset[i]; // /1000
	}

}

// ====================================================================== //
//	Function: LT_Control
//		- LT Temp. control.
// ---------------------------------------------------------------------- //
real_T gErr;
void LT_CTRL (uint8_T Flag, uint8_T Mode, uint8_T Step, real_T MeasuredLoad, real_T Measured, uint8_T Out1, real_T Out2)
{
 real_T RefCommand, Err, TempOut;

 if (Flag)
 {
  if(Out1 == STOPPING || Out1 == READY || Out1 == STOPPED) //22.11.04
  {
   LT_Control_Valve = Out2;
   pid_LT.OutPreSet = LT_Control_Valve;
   pid_LT.PreSet=1;
  }
  else
  {
    if(Mode==2) RefCommand = flinear_Interporation(MeasuredLoad,CA_TEMP_GAS);
    else        RefCommand = flinear_Interporation(MeasuredLoad,CA_TEMP_DIESEL);

    pid_LT.Ref1 = RefCommand;
    pid_LT.E= Err = Measured-RefCommand;//RefCommand- Measured;.........................
    pid_LT.KpCorr = flinear_Interporation(fabs(Err),LT_KP_MULTI);

    if(Mode==GAS || Step==1)  //2020-07-01  gas mode 		
    {
      pid_LT.Kp = m_InitPIDGain[LT_1].fK[0]*pid_LT.KpCorr;
      pid_LT.Ki = m_InitPIDGain[LT_1].fK[1];
    }
    else //2020-07-01  diesel mode
    { 
      pid_LT.Kp  = m_InitPIDGain[LT].fK[0]*pid_LT.KpCorr;
      pid_LT.Ki  = m_InitPIDGain[LT].fK[1];
    }
    pid_LT.Kd  = m_InitPIDGain[LT].fK[2];	
    pid_LT.Kc  = m_InitPIDGain[LT].fK[3]=0.5 ; //2018-12-12 ����////m_InitPIDGain[LT].fK[3];  	

   pid_LT.OutMin = flinear_Interporation(MeasuredLoad,LT_MIN);    
   pid_LT.OutMax = 100;
    
   pid_LT.Ref		= Err;//RefCommand;  // Reverse\
   pid_LT.Fdb		= 0;//Measured;   	// feedback value

    pid_LT.calc(&pid_LT);
    LT_Control_Valve =	pid_LT.Out;
    pid_LT.PreSet=0;

 }
 }
 else 
 {
  LT_Control_Valve = 0;//fLTIniPos; // Check to the initial postion of valve....
  pid_LT.OutPreSet = 0;
 }
}



/*void LT_CTRL (uint8_T Flag, uint8_T Mode, uint8_T Step, real_T MeasuredLoad, real_T Measured, uint8_T Out1, real_T Out2)
{
	real_T RefCommand, Err, TempOut;

	if (Flag)
	{
		if(Out1 == STOPPING || Out1 == READY || Out1 == STOPPED) //22.11.04
		{
			
			LT_Control_Valve = Out2;
			pid_LT.OutPreSet = LT_Control_Valve;
			pid_LT.PreSet=1;
		}
		else
		{
				
				
				if(Mode==2)			RefCommand = flinear_Interporation(MeasuredLoad,CA_TEMP_GAS);
				else						RefCommand = flinear_Interporation(MeasuredLoad,CA_TEMP_DIESEL);
		
				
				
				pid_LT.E= Err	= RefCommand- Measured;
					
				pid_LT.KpCorr	  = flinear_Interporation(fabs(Err),LT_KP_MULTI);
		
				
				if(Mode==GAS || Step==1)  //2020-07-01  gas mode 		
				{
					pid_LT.Kp = m_InitPIDGain[LT_1].fK[0]*pid_LT.KpCorr;
				     pid_LT.Ki  = m_InitPIDGain[LT_1].fK[1];
				}
				else //2020-07-01  diesel mode
				{ 										 	 
					 pid_LT.Kp = m_InitPIDGain[LT].fK[0]*pid_LT.KpCorr;
				  pid_LT.Ki  = m_InitPIDGain[LT].fK[1];		
				 }
				 
				 pid_LT.Kd  = m_InitPIDGain[LT].fK[2];	
				 pid_LT.Kc  = m_InitPIDGain[LT].fK[3]=0.5 ; //2018-12-12 ����////m_InitPIDGain[LT].fK[3];  	
		
		 
		
	
				pid_LT.OutMin = 0;
				pid_LT.OutMax = 100-flinear_Interporation(MeasuredLoad,LT_MIN);
				
			
				pid_LT.Ref		= RefCommand;  // Reverse
				pid_LT.Fdb		= Measured;   	// feedback value
				
		
				pid_LT.calc(&pid_LT);
				
					
				LT_Control_Valve =	pid_LT.Out;
				pid_LT.PreSet=0;
			}
	}
	else 
	{
		LT_Control_Valve = 0;//fLTIniPos; // Check to the initial postion of valve....
		pid_LT.OutPreSet = 0;
	}
}*/

// ====================================================================== //

// ====================================================================== //
//	Function: HT_Control
//		- HT Temp. control.
// ---------------------------------------------------------------------- //
//#pragma CODE_SECTION(HT_CTRL, "ramfuncs"); 
void HT_CTRL (uint8_T Flag, uint8_T Sel, uint8_T Mode, uint8_T Step, real_T MeasuredLoad, real_T Measured, real_T Measured1, uint8_T Out1, real_T Out2)
{
	real_T RefCommand, Err,  TempMeasured, TempOut;
	
	if (Flag)
	{
		if(Out1 == STOPPING || Out1 == STOPPED || Out1 == READY) 
		{
			
			HT_Control_Valve = Out2;
			pid_HT.OutPreSet = HT_Control_Valve;
			pid_HT.PreSet=1;
		}
		else
		{
 		//2020-06-30 chs, Changed from single constant to interpoarion
 		if(Mode==GAS || Step==1)	RefCommand = flinear_Interporation(MeasuredLoad,HT_TEMP_GAS);//HT_Gas_Reference;
 		else				RefCommand = flinear_Interporation(MeasuredLoad,HT_TEMP_DIESEL);//HT_Diesel_Reference;
 		 
 		if(Sel==0)		TempMeasured= Measured;
 		else				TempMeasured= Measured1;
 		 
 		Err	= TempMeasured-RefCommand;
 	
 		pid_HT.E    = Err;
 		pid_HT.KpCorr= flinear_Interporation(fabs(Err),HT_KP_MULTI);
 		pid_HT.Kp	= m_InitPIDGain[HT].fK[0]*pid_HT.KpCorr;
 		pid_HT.Ki	= m_InitPIDGain[HT].fK[1];
 		pid_HT.Kd	= m_InitPIDGain[HT].fK[2];
		pid_HT.Kc	= m_InitPIDGain[HT].fK[3]=0.5;
 			
 /*		if(Out1 > Out2)  TempOut = Out1;
 		else 					 TempOut = Out2;
 		pid_HT.OutMin = flinear_Interporation(MeasuredLoad,HT_MIN);
 		pid_HT.OutMax = m_InitPIDGain[HT].fTmpOutMax = TempOut;
 */				
 		/*if(Out1 > Out2)
 		{ 
 			pid_HT.OutMin = Out2;
 			pid_HT.OutMax = Out1-flinear_Interporation(MeasuredLoad,HT_MIN);
 		}
 		else*/
 		{ 				 	
 			pid_HT.OutMin = flinear_Interporation(MeasuredLoad,HT_MIN);
 			pid_HT.OutMax = 100;//;
 		}
 		
 		pid_HT.Ref		= Err;//RefCommand;  		// reference value
 		pid_HT.Fdb		= 0;//TempMeasured;		// feedback value
 		//CCTRL_PID[35]	= pid_HT.Err;
 	
 		pid_HT.calc(&pid_HT);
 		HT_Control_Valve =	pid_HT.Out;
 		pid_HT.PreSet=0;
 		
	 }
	}
	else 
	{
		HT_Control_Valve=0;
		pid_HT.OutPreSet=0;
	}
}

// ====================================================================== //
real_T KpMulti;
real_T AFR_Command;
real_T AFR_Command1;
real_T CMEM_NORM;
//#pragma CODE_SECTION(C_AFR_START_FLAG_1, "ramfuncs"); 
uint8_T C_AFR_START_FLAG_1, C_AFR_START_FLAG_2; C_AFR_START_FLAG_fsm;
real_T TempRAMP;
uint8_T pastSel;

// ====================================================================== //
//	Function: AFR_CTRL
//		- Charge air pressure control.
// real_T Measured1  LAI_CHARGE_AIR_PR
// real_T Measured2  AI_CA_TEMP_ENG
// real_T Measured3  AI_EXH_GAS_TC_OUT_TEMP_A
// real_T Measured4  AI_TC_VEL_1
// ---------------------------------------------------------------------- //

void AFR_CTRL (uint8_T Flag, uint8_T Sel,  uint8_T mode, uint8_T mdo, real_T MeasuredLoad, real_T MeasuredSpeed, real_T Measured1, real_T Measured2, real_T Measured3, real_T Measured4,   uint8_T LoadStep, uint8_T EnMSS, uint8_T MSS_MODE_ACT, uint8_T EnMPI, real_T CurrCCON, real_T MaxCCON, real_T TargetCCON, real_T DVToffset)
{
	real_T RefCommand, Err, temp, ramp, SetRatio;
	real_T tempD, tempG;
	real_T tGAS_In ;
	real_T tMEM_SET_GAS_RATIO;
	real_T tRamp;
	real_T tTCSpeed;
	real_T Cmd1, Cmd2, afr1, afr2;


	if (Flag==1)
	{

		if(Sel==1)  //PID CONTORL OF CHARGE AIR PRESSRE FOR DIESEL/BACKUP MODE  //FEEDBACK : Measured1
		{
			
			if(pastSel==4) // when operation mode was Gas in the past
			{
					INIT_PID(AFR);
			}
			else
			{	
				if(pastSel!=Sel)
				{
					pid_AFR.OutPreSet = Waste_Gate_Valve; 
					pid_AFR.PreSet=1;
				}
				else
				{
					pid_AFR.PreSet=0;
				}
			}
					
												
			fAFRMDiesel_x = MeasuredSpeed; 
			fAFRMDiesel_y = MeasuredLoad;  
			if (fAFRMDiesel_y <0.0) fAFRMDiesel_y =0.0;
			RefCommand= fCal_PID_Gain(AFR_M_DIESEL,fAFRMDiesel_x,fAFRMDiesel_y,0);
				
			AFR_Command = RefCommand;
			//CMEM_REF_CHARGE_AIR_PR = AFR_Command;   
			Err = Measured1-AFR_Command;						
	
			pid_AFR.E = AFR_Command-Measured1;
			pid_AFR.KpCorr= KpMulti = flinear_Interporation(fabs(Err),AFR_KP_MULTI);
			pid_AFR.Kp 		   = m_InitPIDGain[AFR].fK[0]*KpMulti;
			pid_AFR.Ki       	 = m_InitPIDGain[AFR].fK[1];
			pid_AFR.Kd 		 = 0;
			pid_AFR.Kc 		 = 0.5;
			
			Cal_PID_Limit(AFR);
			
		
			pid_AFR.Ref = Err;// Reverse				 
			pid_AFR.Fdb = 0;  // 		
			pid_AFR.calc(&pid_AFR);
			
			Waste_Gate_Valve =pid_AFR.Out;
			
			C_AFR_START_FLAG_1 =1;
			C_AFR_START_FLAG_2 =0;
			C_AFR_START_FLAG_fsm = 0;
			MEM_SET_FSM_AFR=0;	
					
			pastSel=1;
				
			
	

		}
		else if(Sel==2)//PID CONTORL OF TC SPEED FOR DIESEL/BACKUP MODE   //FEEDBACK:Measured4
		{
			
			if(pastSel == 4) // when operation mode was Gas in the past
			{
					INIT_PID(AFR_TC_SPEED);
			}
			else
			{	
				if(pastSel !=Sel)
				{
					pid_AFR_TC_SPEED.OutPreSet = Waste_Gate_Valve; 
					pid_AFR_TC_SPEED.PreSet=1;
				}
				else 
				{
					pid_AFR_TC_SPEED.PreSet=0;
				}
			}
				
			DDBUG[20]=RefCommand= CPARA[DEF_SET_TC_SPEED]; /////<----TC Speed //DEF_SET_TC_SPEED
			
			DDBUG[21]=	Measured4;
			
			if(Measured4  > 100)
			{ 
			    tTCSpeed=Measured4/1000;
			}
			else
			{
				tTCSpeed=0;
			}
			
			Err = tTCSpeed-RefCommand;
														
			pid_AFR_TC_SPEED.E = RefCommand-tTCSpeed;
			pid_AFR_TC_SPEED.Kp 		  = m_InitPIDGain[AFR_TC_SPEED].fK[0];
			pid_AFR_TC_SPEED.Ki       	 = m_InitPIDGain[AFR_TC_SPEED].fK[1];
			pid_AFR_TC_SPEED.Kd 		 = 0;
			pid_AFR_TC_SPEED.Kc 		 = 0.5;
			
			Cal_PID_Limit(AFR_TC_SPEED);
		
			pid_AFR_TC_SPEED.Ref = Err;// Reverse				 
			pid_AFR_TC_SPEED.Fdb = 0;  // 		
			pid_AFR_TC_SPEED.calc(&pid_AFR_TC_SPEED);
			
			Waste_Gate_Valve =pid_AFR_TC_SPEED.Out;
					
			pastSel=2;
			
			C_AFR_START_FLAG_1 =1;
			C_AFR_START_FLAG_2 =0;
			C_AFR_START_FLAG_fsm=0;
			MEM_SET_FSM_AFR=0;
	
			
		}
		else if(Sel==3)//PID CONTORL OF EGT TC OUTLET FOR DIESEL/BACKUP MODE  //FEEDBACK: Measured3
		{
			
			if(pastSel == 4) // when operation mode was Gas in the past
			{
				INIT_PID(AFR_EGT_TC);
			}
			else
			{	
				if(pastSel !=Sel)	
				{
					pid_AFR_EGT_TC.OutPreSet = Waste_Gate_Valve;  
					pid_AFR_EGT_TC.PreSet=1;
				}
				else 
				{
					pid_AFR_EGT_TC.PreSet=0;
				}
			}
				
			if(mdo==0)	RefCommand =  flinear_Interporation(MeasuredLoad,AFR_EGT_TC_MDO);
			else		     		RefCommand = flinear_Interporation(MeasuredLoad,AFR_EGT_TC_HFO);
			 /////<----load / EGT TC OUTLET 
				
			
			Err = Measured3-RefCommand;
			pid_AFR_EGT_TC.E = RefCommand-Measured3;
		  pid_AFR_EGT_TC.Kp 		  = m_InitPIDGain[AFR_EGT_TC].fK[0];
			pid_AFR_EGT_TC.Ki       	 = m_InitPIDGain[AFR_EGT_TC].fK[1];
			pid_AFR_EGT_TC.Kd 		 = 0;
			pid_AFR_EGT_TC.Kc 		 = 0.5;
			
			
			Cal_PID_Limit(AFR_EGT_TC);
		
			
			pid_AFR_EGT_TC.Ref =RefCommand; //Err;// Reverse				 
			pid_AFR_EGT_TC.Fdb = Measured3;//0;  // 		
			pid_AFR_EGT_TC.calc(&pid_AFR_EGT_TC);
					
			Waste_Gate_Valve =pid_AFR_EGT_TC.Out;		
			pastSel=3;
			
			C_AFR_START_FLAG_1 =1;
			C_AFR_START_FLAG_2 =0;
			C_AFR_START_FLAG_fsm=0;
			MEM_SET_FSM_AFR=0;
		}
		else if(Sel==4)//PID CONTORL OF CHARGE AIR PRESSRE FOR GAS MODE  // FEEDBACK : Measured1
		{
			
			if(pastSel !=Sel)
			{
				pid_AFR.OutPreSet = Waste_Gate_Valve; 
				pid_AFR.PreSet=1;
			}
			else 
			{
				pid_AFR.PreSet=0;
			}
	
	
			if(MEM_MODE_REQ==FUELSHARING || FSM_MODE ==1)
			//if(FSM_MODE == 1)
			{
				fAFRMDiesel_x = MeasuredSpeed;                                          
				fAFRMDiesel_y = MeasuredLoad;                                           
				if (fAFRMDiesel_y <0.0) fAFRMDiesel_y =0.0;                             
				afr1= fCal_PID_Gain(AFR_M_DIESEL,fAFRMDiesel_x,fAFRMDiesel_y,0);  
    
				fAFRMGas_x = MeasuredSpeed; 
				fAFRMGas_y = MeasuredLoad;  
				if (fAFRMGas_y <0.0) fAFRMGas_y =0.0;
				afr2=fCal_PID_Gain(AFR_M_GAS,fAFRMGas_x,fAFRMGas_y,0)+DVToffset;
    
				//RefCommand =(afr1-afr2)*(1-MEM_ACTUAL_FSR*0.01)+afr2;
				RefCommand =(afr2-afr1)*(MEM_ACTUAL_FSR*0.01)+afr1;
				AFR_Command = MEM_FSM_AFR = RefCommand;
				C_AFR_START_FLAG_1 =1;
				C_AFR_START_FLAG_2 =0;
				C_AFR_START_FLAG_fsm=1;

			}
			else
			{
				MEM_SET_FSM_AFR=0;

				
				fAFRMGas_x = MeasuredSpeed; 
				fAFRMGas_y = MeasuredLoad;  
				if (fAFRMGas_y <0.0) fAFRMGas_y =0.0;

				Cmd1=fCal_PID_Gain(AFR_M_GAS,fAFRMGas_x,fAFRMGas_y,0)+DVToffset;
				Cmd2=fCal_PID_Gain(MSS_CASETVAL,fAFRMGas_x,fAFRMGas_y,0)+DVToffset;

				if (CMEM_MSS_CURR_PAST == 1)
				{
					RefCommand = (Cmd2-Cmd1)/2+Cmd1;
				}
				else
				{
					RefCommand = Cmd1;
				}
			
			  if(C_AFR_START_FLAG_1==0 && C_AFR_START_FLAG_2 ==0 && MSS_MODE_ACT ==1)
			  {
	
				 fAFRMGas_x = MeasuredSpeed; 
				 fAFRMGas_y = MeasuredLoad;  
				 if (fAFRMGas_y <0.0) fAFRMGas_y =0.0;

				 Cmd1=fCal_PID_Gain(AFR_M_GAS,fAFRMGas_x,fAFRMGas_y,0)+DVToffset;
				 Cmd2=fCal_PID_Gain(MSS_CASETVAL,fAFRMGas_x,fAFRMGas_y,0)+DVToffset;
				
				 if(MSS_MODE_ACT==0)
				 {
					if (CMEM_MSS_CURR_PAST == 1)
					{
					RefCommand = (Cmd2-Cmd1)/2+Cmd1;
					}
					else
					{
					RefCommand = Cmd1;
					}
				 }
								
				 if(MSS_MODE_ACT ==1)
				 {
					// RefCommand = Cmd1+(Cmd2-Cmd1)*(MaxCCON-CurrCCON+1)/(MaxCCON-TargetCCON+1);
					RefCommand = Cmd1+(Cmd2-Cmd1)*CMEM_SET_STEP/3;
				 }

				
			  }

			  if(C_AFR_START_FLAG_1==1)
			  {
				 /////////////////2021-03-03 ////////////////////////////
				 fAFRMDiesel_x = MeasuredSpeed; 
				 fAFRMDiesel_y = MeasuredLoad;  
				 if (fAFRMDiesel_y <0.0) fAFRMDiesel_y =0.0;
				 if(C_AFR_START_FLAG_fsm==0)
				  AFR_Command1 = AFR_Command = fCal_PID_Gain(AFR_M_DIESEL,fAFRMDiesel_x,fAFRMDiesel_y,0);
				 else
				  AFR_Command1 = AFR_Command;
				   
				 /////////////////////////////////////////////
				 //AFR_Command1=AFR_Command = Measured1;
				
				 C_AFR_START_FLAG_1 =0;
				 C_AFR_START_FLAG_2 =1;
				 C_AFR_START_FLAG_fsm = 0;
			  }

			  if(C_AFR_START_FLAG_2==1)
			  {
    
 				 if(AFR_Command > RefCommand)
 				 {
 					ramp=(-1)*flinear_Interporation(MeasuredLoad,AFR_RAMP);
 					temp=ramp*0.05;
 					AFR_Command+=temp;
 				 }
 				 else
 				 {
 					AFR_Command=RefCommand;
 					C_AFR_START_FLAG_2 =0;
 				 }
    	}
			  else
			  {
				 AFR_Command=RefCommand;
			  }
}
      		
			CMEM_REF_CHARGE_AIR_PR = AFR_Command; //2020-06-29,  CCTRL_PID[28]  = AFR_Command;  
			Err = Measured1-AFR_Command;													// 2015-10-28 ���� Measured1-AFR_Command;
			//CCTRL_PID[30]  = AFR_Command-CMEM_NORM;								// 2016-5-5 ���� AFR_Command-Measured1;
	
			pid_AFR.E = AFR_Command-Measured1;
			pid_AFR.KpCorr= KpMulti = flinear_Interporation(fabs(Err),AFR_KP_MULTI);

			pid_AFR.Kp 		  = m_InitPIDGain[AFR].fK[0]*KpMulti;
			pid_AFR.Ki       	 = m_InitPIDGain[AFR].fK[1];
			pid_AFR.Kd 		 = 0;
			pid_AFR.Kc 		 = 0.5;
			
			Cal_PID_Limit(AFR);
			
			pid_AFR.Ref = Err;// Reverse				 
			pid_AFR.Fdb = 0;  // 		
		
		
			if(pastSel ==Sel)
			{
				if(LoadStep==1)
				{
					pid_AFR.OutPreSet = Waste_Gate_Valve = pid_AFR.Out= CMEM_AFR_LOAD_STEP_PRESET_MODIFIED;//flinear_Interporation(CMEM_REF_CHARGE_AIR_PR,AFR_LOAD_STEP_1);
					pid_AFR.PreSet = 1;
				}
				else
				{
					pid_AFR.PreSet = 0;
				}
			}
			
			pid_AFR.calc(&pid_AFR);
			
			Waste_Gate_Valve =pid_AFR.Out;
			
			pastSel=4;
		}
//
	}
	else // AFR
	{
	  Waste_Gate_Valve = 0;
	  C_AFR_START_FLAG_fsm = 0;
	  	
	  if(mode == GAS)
	  {	
	  	C_AFR_START_FLAG_1 = 0;
		  C_AFR_START_FLAG_2 = 0;
		}
		else
		{
		 C_AFR_START_FLAG_1 = 1;
		 C_AFR_START_FLAG_2 = 0;
		}
		
		//CMEM_REF_CHARGE_AIR_PR = CMEM_NORM = 0; // 2015-10-28 �߰�
		MEM_SET_FSM_AFR=0;
		pid_AFR.KpCorr = flinear_Interporation(fabs(0),AFR_KP_MULTI);
		pastSel=0;
	}		
}

// ====================================================================== //
//	Function: GAS_PR_CTRL
//		- Gas pressure control.
// ---------------------------------------------------------------------- //
void GAS_PR_CTRL (uint8_T flag, uint8_T select, real_T ramp, real_T load, real_T moffset, real_T ref, real_T measured, real_T measured1, real_T samplingTime)
{
	real_T refCommand, err, temp, offset, avr, tempMeasured;
	//real_T KpMulti;
	
	if (flag)
	{
		DDEBUG[18] = offset = CMEM_GAS_PR_OFFSET;//flinear_Interporation(load,GAS_PR); // delta p
		avr        =  ref;/////Chage Air Pressure 
	 refCommand = avr+offset-1;   
     
		
		if(select == 0)
		{
			tempMeasured = measured;
			if(ramp ==0)
			{
				GASPressureCommand	 = refCommand;
				MEM_GAS_PR_BUILD_UP=1;
			}
			else
			{
			  if(C_GAS_PR_FLAG_1 == 1)
			  {
			  	 GASPressureCommand = tempMeasured;
			  	 C_GAS_PR_FLAG_1 = 0;
			  }
			 
			  if(GASPressureCommand < refCommand)
				{
					temp=(1)*ramp*0.05;
					GASPressureCommand+=temp;
				}
				else
				{
					GASPressureCommand=refCommand;
					MEM_GAS_PR_BUILD_UP=1;
				}
			}
		} 
		else if (select == 1)
				tempMeasured =	measured1;
		
		if(MEM_GAS_PR_BUILD_UP==1 || select == 1) GASPressureCommand = refCommand;
		
				
		CMEM_AI_GAS_PR_REG_OUT = GASPressureCommand;  //2020-06-29
		err					  		= GASPressureCommand-(tempMeasured);
		pid_Gas_Pr.E			= err;
	 pid_Gas_Pr.KpCorr 	=  flinear_Interporation(fabs(err),GAS_PR_KP_MULTI);
		pid_Gas_Pr.Kp 			=  m_InitPIDGain[GAS_PR].fK[0]*pid_Gas_Pr.KpCorr;
		pid_Gas_Pr.Ki 			= m_InitPIDGain[GAS_PR].fK[1];
		pid_Gas_Pr.Kd 			= m_InitPIDGain[GAS_PR].fK[2];
		pid_Gas_Pr.Kc	    		= m_InitPIDGain[GAS_PR].fK[3];
			
		Cal_PID_Limit(GAS_PR);

		pid_Gas_Pr.Ref 					= err;
		pid_Gas_Pr.Fdb 					= 0;
				

		pid_Gas_Pr.GasPrCtrl=1;
		pid_Gas_Pr.GasPrSet=(GASPressureCommand-moffset);
		 
		pid_Gas_Pr.calc(&pid_Gas_Pr);
		 
		GAS_PR_CTRL_SET 				= (GASPressureCommand-moffset) + pid_Gas_Pr.Out; 
		 
	}
	else 
	{
	  C_GAS_PR_FLAG_1 = 1;
		 MEM_GAS_PR_BUILD_UP=0;
		 GASPressureCommand = 0;
		 CMEM_AI_GAS_PR_REG_OUT = 0;
	}
			
}

//#pragma CODE_SECTION(BITWRITE, "ramfuncs"); 
/*uint16_T BITWRITE( uint16_T num, uint16_T *BIT)
{
	uint16_T i,re, val;
	re=0;

	for(i=0;  i<16; i++)
	{
			if(BIT[i]==0x01)	
				val = mapTable[i];
			else								
				val = 0x00;

			re |= val ;

			if(i==num-1) break;
	}

	return re;
}*/
//#pragma CODE_SECTION(AVR_T, "ramfuncs"); 
/*real_T AVR_T(uint8_T num, real_T *In)
{
	int i;
	real_T re=0;

	for(i=0;  i<num; i++)
	{
		re=re+In[i];
	}

	return (re/num);
}*/
//#pragma CODE_SECTION(COMPARE, "ramfuncs");
/* 
uint16_T COMPARE(uint8_T num, real_T *In1, real_T In2)
{
	int i;
	uint16_T re, temp[16];

	for(i=0;  i<num; i++)
	{
		if(In1[i]<In2)
		{
			temp[i]=0x01;
		}
		else
		{
			temp[i]=0x00;
		}
	}
	
	re=BITWRITE(num, temp);

	return (re);
}
*/
real_T xdg[10];
real_T *xp;
real_T *xq;
unsigned int ssff[20];
unsigned int xCnt=0;
// ====================================================================== //
//	Function: CYLBAL_CTRL
//		- Cylinder balancing  control.
// ---------------------------------------------------------------------- //
void CYLBAL_CTRL( real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                  real_T *pKnock,  uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                  real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                  real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min)
{
	unsigned int i, n, devEGT[20], iselect;
	real_T fdb;
	real_T refCmd=ref+corr;
	
	 n=num;
	
	
	for(i=0; i<n; i++)
	{
		iselect = (unsigned int) select; 
    devEGT [i]=0;
		
		if((iselect !=2) && *(pSF+i)==0 && cmm_cf == false && cmm_sf == true && *(pSF1+i)==0 && (fabs(ref1-*(pMeasured1+i)) >= egtdev)) devEGT[i]= 1;
		//2020.05.29 *(pSF1+i)==0 ���� �߰�
		//���� �߰��ؾ� �� �׸�: Cylinder Balancing control ����(Pmax/EGT/IMEP) Ȯ���ؼ� EGT�� ��ｿ���� if���� �������� �ʵ��� �ؾ� ��, �Լ� �Է¿� Load�� �߰��Ͽ� Load�� ���� cylinder balancing�� limit(����ｿ7�� ����)�� �߰��ؾ� ��

		if(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true && *(pKnock+i)==0 && (*(pMeasured+i) > 0)  && devEGT[i]==0 && iselect != 3)
		{
		
			pid_Cyl_Bal[i].Kp = kp;
			pid_Cyl_Bal[i].Ki = ki;
			pid_Cyl_Bal[i].Kd = 0;
			pid_Cyl_Bal[i].Kc = 0.5;
			
				
			//Cal_PID_Limit(CYL_BAL);
			Cal_PID_Limit_Cyl(load, min);
			
			pid_Cyl_Bal[i].Ref 		 = refCmd;  						// reference value 
			pid_Cyl_Bal[i].Fdb 		 = *(pMeasured+i);   		// feedback value
			
			pid_Cyl_Bal[i].calc(&pid_Cyl_Bal[i]);
				
			*(pCylBal+i)=pid_Cyl_Bal[i].Out;
			 
		}
		else if((!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)==0 && *(pKnock+i)==0 && iselect != 3) || (*(pSF1+i)==0 && *(pKnock+i)==0 && iselect == 3))
		{
			
			pid_Cyl_Bal[i].Kp = kp1;
			pid_Cyl_Bal[i].Ki = ki1;
			pid_Cyl_Bal[i].Kd = 0;
			pid_Cyl_Bal[i].Kc = 0.5;
			//Cal_PID_Limit(CYL_BAL);
			Cal_PID_Limit_Cyl(load, min);
		
			
			if(fabs(ref1-*(pMeasured1+i)) < (scatterband))	
			{
			}
			else
			{															     			
			
				fdb=*(pMeasured1+i);
				
				pid_Cyl_Bal[i].Ref 		  = ref1;   
				pid_Cyl_Bal[i].Fdb 		  = fdb; // feedback value
			
				pid_Cyl_Bal[i].calc(&pid_Cyl_Bal[i]);
	
			}
					
			*(pCylBal+i)=pid_Cyl_Bal[i].Out;
		
		}
		else if(!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)!=0)
		{
			
		}
		
	}
}
void CYLBAL_EFIP_TIMING_CTRL(real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                     uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                     real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                     real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min, real_T max, real_T pmax_target, real_T coc_target)
{
	unsigned int i, n, iselect;
    unsigned int devEGT[20]; 
    real_T fdb;
    real_T ref_1;
	iselect = (unsigned int) select; 

	if (iselect == 6) {ref_1 = pmax_target;}
	else if (iselect == 7) {ref_1 = coc_target;}
	else {ref_1 = ref;}
	real_T refCmd = ref_1 + corr;

    n = (num > 20) ? 20 : num; 
    
    for(i = 0; i < n; i++)
    {
 		devEGT [i]=0;
		
		if(iselect == 0) {*(pCylBal+i)= 0;}
		else 
		{
			if((iselect !=3) && *(pSF+i)==0 && cmm_cf == false && cmm_sf == true && *(pSF1+i)==0 && (fabs(ref1-*(pMeasured1+i)) >= egtdev)) 
			{
				devEGT[i]= 1;
				
			}
			if(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true && (*(pMeasured+i) > 0) && devEGT[i]==0 && iselect != 4)
			{
				pid_eFIP_TIMING_Cyl_Bal[i].Kp = kp;
				pid_eFIP_TIMING_Cyl_Bal[i].Ki = ki;
				pid_eFIP_TIMING_Cyl_Bal[i].Kd = 0;
				pid_eFIP_TIMING_Cyl_Bal[i].Kc = 0.5;
				
					
				//Cal_PID_Limit(CYL_BAL);
				Cal_eFIP_TIMING_PID_Limit_Cyl(min, max);
				if(iselect==3)
				{
					pid_eFIP_TIMING_Cyl_Bal[i].Ref 		 = *(pMeasured+i) - refCmd;  						// reference value 
					pid_eFIP_TIMING_Cyl_Bal[i].Fdb 		 = 0;   		// feedback value
			
				}
				else
				{
					pid_eFIP_TIMING_Cyl_Bal[i].Ref 		 = refCmd;  						// reference value 
					pid_eFIP_TIMING_Cyl_Bal[i].Fdb 		 = *(pMeasured+i);   		// feedback value
				}

				pid_eFIP_TIMING_Cyl_Bal[i].calc(&pid_eFIP_TIMING_Cyl_Bal[i]);
					
				*(pCylBal+i)=pid_eFIP_TIMING_Cyl_Bal[i].Out;
				
			}
			else if((*(pSF+i)==0 && cmm_cf == false && cmm_sf == true &&  devEGT[i]==0 && (iselect == 5 || iselect == 7 )))
			{
				pid_eFIP_TIMING_Cyl_Bal[i].Kp = kp;
				pid_eFIP_TIMING_Cyl_Bal[i].Ki = ki;
				pid_eFIP_TIMING_Cyl_Bal[i].Kd = 0;
				pid_eFIP_TIMING_Cyl_Bal[i].Kc = 0.5;
				
					
				//Cal_PID_Limit(CYL_BAL);
				Cal_eFIP_TIMING_PID_Limit_Cyl(min, max);
				
				pid_eFIP_TIMING_Cyl_Bal[i].Ref 		 = refCmd;  						// reference value 
				pid_eFIP_TIMING_Cyl_Bal[i].Fdb 		 = *(pMeasured+i);   		// feedback value
				
				pid_eFIP_TIMING_Cyl_Bal[i].calc(&pid_eFIP_TIMING_Cyl_Bal[i]);
					
				*(pCylBal+i)=pid_eFIP_TIMING_Cyl_Bal[i].Out;
				
			}
			else if((!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)==0 && iselect != 4) || (*(pSF1+i)==0 && iselect == 4))
			{
				
				pid_eFIP_TIMING_Cyl_Bal[i].Kp = kp1;
				pid_eFIP_TIMING_Cyl_Bal[i].Ki = ki1;
				pid_eFIP_TIMING_Cyl_Bal[i].Kd = 0;
				pid_eFIP_TIMING_Cyl_Bal[i].Kc = 0.5;
				//Cal_PID_Limit(CYL_BAL);
				Cal_eFIP_TIMING_PID_Limit_Cyl(min, max);
			
				
				if(fabs(ref1-*(pMeasured1+i)) < (scatterband))	
				{
				}
				else
				{															     			
				
					fdb=*(pMeasured1+i);
					
					pid_eFIP_TIMING_Cyl_Bal[i].Ref 		  = fdb - ref1;   
					pid_eFIP_TIMING_Cyl_Bal[i].Fdb 		  = 0; // feedback value
				
					pid_eFIP_TIMING_Cyl_Bal[i].calc(&pid_eFIP_TIMING_Cyl_Bal[i]);
				}
						
				*(pCylBal+i)=pid_eFIP_TIMING_Cyl_Bal[i].Out;
			}
			else if(!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)!=0)
			{
			}
		}
    }
}

void CYLBAL_EFIP_DOI_CTRL(real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                     uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                     real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                     real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min, real_T max)
{
	unsigned int i, n, iselect;
    unsigned int devEGT[20]; 
    real_T fdb;
    real_T refCmd = ref + corr;

    n = (num > 20) ? 20 : num; 
    
    for(i = 0; i < n; i++)
    {
		iselect = (unsigned int) select; 
 		devEGT [i]=0;
		
		if(iselect == 0) {*(pCylBal+i)= 0;}
		else 
		{
			if((iselect !=3) && *(pSF+i)==0 && cmm_cf == false && cmm_sf == true && *(pSF1+i)==0 && (fabs(ref1-*(pMeasured1+i)) >= egtdev)) 
			{
				devEGT[i]= 1;
			}
			if(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true && (*(pMeasured+i) > 0) && devEGT[i]==0 && iselect != 4)
			{
				pid_eFIP_DOI_Cyl_Bal[i].Kp = kp;
				pid_eFIP_DOI_Cyl_Bal[i].Ki = ki;
				pid_eFIP_DOI_Cyl_Bal[i].Kd = 0;
				pid_eFIP_DOI_Cyl_Bal[i].Kc = 0.5;
				
					
				//Cal_PID_Limit(CYL_BAL);
				Cal_eFIP_DOI_PID_Limit_Cyl(min, max);
				
				pid_eFIP_DOI_Cyl_Bal[i].Ref 		 = refCmd;  						// reference value 
				pid_eFIP_DOI_Cyl_Bal[i].Fdb 		 = *(pMeasured+i);   		// feedback value
				
				pid_eFIP_DOI_Cyl_Bal[i].calc(&pid_eFIP_DOI_Cyl_Bal[i]);
					
				*(pCylBal+i)=pid_eFIP_DOI_Cyl_Bal[i].Out;
				
			}
			else if((!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)==0 && iselect != 4) || (*(pSF1+i)==0 && iselect == 4))
			{
				
				pid_eFIP_DOI_Cyl_Bal[i].Kp = kp1;
				pid_eFIP_DOI_Cyl_Bal[i].Ki = ki1;
				pid_eFIP_DOI_Cyl_Bal[i].Kd = 0;
				pid_eFIP_DOI_Cyl_Bal[i].Kc = 0.5;
				//Cal_PID_Limit(CYL_BAL);
				Cal_eFIP_DOI_PID_Limit_Cyl(min, max);
			
				
				if(fabs(ref1-*(pMeasured1+i)) < (scatterband))	
				{
				}
				else
				{															     			
				
					fdb=*(pMeasured1+i);
					
					pid_eFIP_DOI_Cyl_Bal[i].Ref 		  = ref1;   
					pid_eFIP_DOI_Cyl_Bal[i].Fdb 		  = fdb; // feedback value
				
					pid_eFIP_DOI_Cyl_Bal[i].calc(&pid_eFIP_DOI_Cyl_Bal[i]);
		
				}
						
				*(pCylBal+i)=pid_eFIP_DOI_Cyl_Bal[i].Out;
			}
			else if(!(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true) && *(pSF1+i)!=0)
			{
				
			}
		}
    }
}


float SpeedDevi, Speed1Devi_d, Speed1Devi_r, Speed2Devi_d, Speed2Devi_r, Pastin1, Pastin2,Tin1, Tin2, Tin3, Tin4;
float SpeedOffset = 1;  // Speed offset
unsigned int nCntP1=0;
unsigned int nCntP2=0;
unsigned int nCntP3=0;
unsigned int nCntP4=0;
unsigned int nCntP5=0;
unsigned int nCntP6=0;
unsigned int nCntP7=0;

//#pragma CODE_SECTION(CK_VELOCITY, "ramfuncs"); 
void CK_VELOCITY(float in1, float in2)
{
	SpeedDevi = in1-in2;
	
	if(SpeedDevi >0)	nCntP1++; // Speed1
	else						  nCntP2++; // Speed2
	
	if(abs(SpeedDevi)> SpeedOffset)	nCntP3++;  // Deviation  (1 sample) Speed1 and (10 sample) Speed1
	
	Speed1Devi_r = in1-Pastin1;
	Speed1Devi_d = Pastin1-in1;
	if(Speed1Devi_r > 0) 
	{
		if(Speed1Devi_r > SpeedOffset){	Tin1 = in1; nCntP4++;  }// Deviation of rising (1 sample) Speed1
	}
	if(Speed1Devi_d > 0)
	{
		if(Speed1Devi_d > SpeedOffset){ Tin2 = in1;	nCntP5++;  }// Deviation of down (1 sample) Speed1 
	}
	
	Pastin1=in1;
	
	Speed2Devi_r = in2-Pastin2;
	Speed2Devi_d = Pastin2-in2;
	
	if(Speed2Devi_r > 0) 
	{
		if(Speed2Devi_r > SpeedOffset){	Tin3 = in2; nCntP6++;  }// Deviation of rising (10 sample) Speed1
	}
	if(Speed2Devi_d > 0)
	{
		if(Speed2Devi_d > SpeedOffset){ Tin4 = in2;	nCntP7++;  }// Deviation of down (10 sample) Speed1
	}
	
	Pastin2=in2;
	
}

real_T XFER_FUEL_RACK(real_T MeasuredLoad)
{
	return (flinear_Interporation(MeasuredLoad,XFER_DIESEL)); // Xfer gas PID enable
}
real_T XFER_GAC_DU(real_T MeasuredLoad)
{
	return (flinear_Interporation(MeasuredLoad,XFER_GAC)); // Xfer gas PID enable
}



real_T EGT_AL_DEV(real_T MeasuredLoad)
{
	return (flinear_Interporation(MeasuredLoad,EGT_AL_DEV2));
}

real_T GAS_TRIP_DELAY(real_T MeasuredLoad)
{
	return (flinear_Interporation(MeasuredLoad,GAS_TRIP));
}

real_T GAS_OUT_LIMIT(real_T MeasuredLoad)
{
	return (flinear_Interporation(MeasuredLoad,GAS_OUT));
}


real_T CAVR(uint8_T max, uint8_T num, uint8_T cnt, real_T *pbuff, real_T input)
{
	unsigned int i, index;
	real_T p, avr;

		
	if(num >= max) num=max;
	if(num <= 0) num=1;
			
	index =cnt%(num);
	
	
	pbuff[index]= input;

	p=0;
	for(i=0; i<num; i++)
	{
		p+=pbuff[i];
	}

	avr=p/num;
	
	
	//if(avr <= 1000) 	 ravr= avr;
	//else 				 {Debug[18]=100; Debug[19]=avr;}
	//return ravr;
	return avr;
}
real_T COV(uint8_T cnt, real_T data[], real_T input)
{
		
	int i = 0, index =0, n = 200;
	real_T sum = 0.0, sumSq = 0.0;

			
	index =cnt%(n);
	data[index]= input;
	
  for(i = 0; i < n; i++) {
        sum += data[i];
        sumSq += data[i] * data[i];
  }
  
	  real_T mu = sum / n;
	  // 표본 분산 공식: (Σx² - (Σx)² / n) / (n - 1)
	  real_T variance = (sumSq - (sum * sum) / n) / (n - 1);
	  real_T sigma = sqrt(variance); // 표본 표준편차
  
  if(FUNC_EPSILON(mu, 0)) 					return 200.0;
  if (((sigma / mu) * 100.0 > 200)) return 200.0;
  		
 	return (sigma / mu) * 100.0; // % 단위로 
}	

void FUNC_COV(uint8_T num, real_T in[], real_T in1[])
{
	int i;
	for(i=0; i<num; i++)
	{
		CMEM_PMAX_COV[i]	= COV(CNT_PMAX_COV[i]++, PMAX_COV[i], in[i]);
		CMEM_IMEP_COV[i]	= COV(CNT_IMEP_COV[i]++, IMEP_COV[i], in1[i]);
	}
}

real_T CAVR_LOAD(uint8_T max, uint8_T num, uint8_T cnt, real_T *pbuff, real_T input, uint8_T  tcnt)
{
	unsigned int i, index;
	real_T p, avr;

	if(tcnt >=num) 	tcnt=num;
		
	if(num >= max) num=max;
	if(num <= 0) 		num=1;


	index =cnt%(num);
	
	
	pbuff[index]= input;

	p=0;
	for(i=0; i<tcnt; i++)
	{
		p+=pbuff[i];
	}

	avr=p/num;
	
	
	//if(avr <= 1000) 	 ravr= avr;
	//else 				 {Debug[18]=100; Debug[19]=avr;}
	//return ravr;
	return avr;
}
uint8_T FILTERTIME(real_T filtertime, real_T sampletime)
{
	real_T 	fnum;
	uint8_T 	num;
	
	if(filtertime !=0 && sampletime !=0)
	{
		fnum = filtertime/sampletime;
		num = (uint8_T) fnum;
	}
	else num=1;
	
	return num;
}
real_T FUNC_DIESEL_OVERLAP(real_T load)
{
	//real_T overlap;
	//overlap=flinear_Interporation(load,DIESEL_OVERLAP);
	
	return (flinear_Interporation(load,DIESEL_OVERLAP)); 
	
}

ulong_T CSUM(uint8_T max, uint8_T num, uint8_T cnt, ulong_T *pbuff, ulong_T input)
{
	int i, index;
	ulong_T p, avr;

		
	if(num >= max) num=max;
	if(num <= 0) num=2;
			
	index =cnt%(num);
	
	pbuff[index]= input;

	p=0;
	for(i=0; i<num; i++)
	{
		p+=pbuff[i];
	}
  avr=p/num;
	return avr;
}



void AMEMCOPY(real_T *dest, real_T *src, uint16_T n)
{
	memcpy(dest, src, sizeof(real_T)*n);
}

unsigned char te;

void DMEMCOPY(boolean_T *dest, boolean_T *src, uint16_T n)
{
	memcpy(dest, src, sizeof(boolean_T)*n);
}

void DIMEMSET(boolean_T *dest, uint16_T in,  uint16_T n)
{
	memset(dest,  in, sizeof(boolean_T)*n);
}
void U8MEMSET(uint8_T *dest, uint16_T in,  uint16_T n)
{
	memset(dest,  in, sizeof(uint8_T)*n);
}

real_T	FUNC_AL_LO_ENG_PR_1_L3(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_AL_LO_ENG_PR_1_L3));
}
real_T  FUNC_SD_LO_ENG_PR_1_L4(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_SD_LO_ENG_PR_1_L4));
}
real_T  FUNC_AL_EX_TEMP_D2(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_AL_EX_TEMP_D2));
}
real_T  FUNC_GT_EX_TEMP_D3(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_GT_EX_TEMP_D3));
}
real_T  FUNC_GT_EX_TEMP_D4(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_GT_EX_TEMP_D4));
}
real_T  FUNC_LR_EX_TEMP_D5(real_T Measured)
{
	return (flinear_Interporation(Measured,SF_LR_EX_TEMP_D5));
}
real_T FUNC_GT_GAS_ADMISS_H2(real_T Measured)
{
	return (flinear_Interporation(Measured, GAS_OUT));
}

real_T FUNC_GT_MISFIRE_D1(real_T Measured)
{
	return (flinear_Interporation(Measured, SF_GT_MISFIRE_D1));
}

real_T FUNC_GT_MISFIRE_L1(real_T Measured)
{
	return (flinear_Interporation(Measured, SF_GT_MISFIRE_L1));
}

real_T  FUNC_GT_LOAD_PMAX(real_T Measured)
{
	return (flinear_Interporation(Measured, SF_GT_LOAD_PMAX));
}

real_T FUNC_LOAD_STEP_PILOTINT_OFFSET(real_T Measured)
{
		return (flinear_Interporation(Measured, PILOTINT_LOAD_STEP));
}
real_T FUNC_LOAD_STEP_AFR(real_T Measured)
{
		return (flinear_Interporation(Measured, AFR_LOAD_STEP));
}//FUNC_LOAD_STEP_PILOTINDU_OFFSET
real_T FUNC_LOAD_STEP_PILOTINDU_OFFSET(real_T Measured)
{
		return (flinear_Interporation(Measured, PILOTINDU_LOAD_STEP));
}



real_T FUNC_BK_POWER_FMEP(real_T Measured)
{
		return (flinear_Interporation(Measured, BK_POWER_FMEP));
}

real_T FUNC_BK_POWER_NOR_CA_PR(real_T Measured)
{
		return (flinear_Interporation(Measured, BK_POWER_NOR_CA_PR));
}

real_T  FUNC_BK_POWER_IMEP(real_T Measured)
{
		return (flinear_Interporation(Measured, BK_POWER_IMEP));
}

real_T  FUNC_LOAD_LIMIT_DIESEL(real_T Measured)
{
		return (flinear_Interporation(Measured, LOAD_LIMIT_DIESEL));
}

real_T  FUNC_LOAD_LIMIT_GAS(real_T Measured)
{
		return (flinear_Interporation(Measured, LOAD_LIMIT_GAS));
}

real_T  FUNC_LOAD_CA_PR_DEV_ON(real_T Measured)
{
		return (flinear_Interporation(Measured, CA_PR_DEV_ON));
}

void MISFIRE_GT_CYCLE_MEMSET(uint8_T num)
{
  	int i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			MISFIRE_CYCLE_BUFF_L1[n][i] = 0;
		}
		CMEM_MIFIRE_L1_CK[n]=0;
		CMMEM_MISFIRE_GT_CNT_L1[n]=0;
 	}
	CMEM_MISFIRE_GT_CYCLE_L1=0;
}

void MISFIRE_GT_L1_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
	int i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			MISFIRE_CYCLE_BUFF_L1[n][i] = 0;
		}
		CMEM_MIFIRE_L1_CK[n]=0;
		CMMEM_MISFIRE_GT_CNT_L1[n]=0;
        *(pAL+addr+n)=0;
	}
	CMEM_MISFIRE_GT_CYCLE_L1=0;
}

void MISFIRE_GT_CNT_MEMSET(uint8_T num)
{
	int n;
	
	for(n=0; n<num; n++)
	{
		CMEM_MIFIRE_L1_CK[n]=0;
	}
}


uint16_T MISFIRE_CK(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T avr, real_T dev, real_T ref, real_T dev1, real_T *pv, boolean_T *pAL, uint16_T addr, uint16_T add1)
{
    uint16_T n, ret;
    real_T refPr, refPr1;
    
    refPr=avr*dev*0.01;
    refPr1=ref*dev1*0.01;
    ret=0;
    for(n=0; n<num; n++)
    {
      if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0 && *(pAL+add1)==0)
      { 
          if((pv[n]<refPr) || (avr<refPr1))
          {
              ret=1;
              break;
          }
      }
    }
		
	return ret;
}



void MISFIRE_GT_L3_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
	int i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			MISFIRE_CYCLE_BUFF_L1[n][i] = 0;
		}
		CMEM_MIFIRE_L1_CK[n]=0;
		CMMEM_MISFIRE_GT_CNT_L1[n]=0;
	}
	*(pAL+addr)=0;
	CMEM_MISFIRE_GT_CYCLE_L1=0;
}

/*
void MISFIRE_GT_CYCLE(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T load, real_T *pMeasured, uint8_T cycle, boolean_T *pAL, uint16_T addr,  uint16_T addr1) 
{
	real_T 		refPr;
	uint8_T 	i, n, cnt, index, p;
	cnt=14;
    
 refPr=FUNC_GT_MISFIRE_L1(load);

 if(cycle > MAX_CYCLE) cycle=MAX_CYCLE;
 if(MISFIRE_GT_CK(num, pAL, addr, addr1)==0)
    {
        if(CMEM_MISFIRE_GT_CYCLE_L1%cnt==0)
        {
            for(n=0; n<num; n++)
            {
              if(*(pEn+n)==1 && *(pSF+n)==0)
              {
                    index=CMMEM_MISFIRE_GT_CNT_L1[n]%(cycle);
                    if((*(pMeasured+n)) < refPr)
                    {
                        MISFIRE_CYCLE_BUFF_L1[n][index]=1;
                    }
                    else
                    {
                        MISFIRE_CYCLE_BUFF_L1[n][index]=0;
                    }
                    CMMEM_MISFIRE_GT_CNT_L1[n]++;
                    p=0;
                    for(i=0; i<cycle; i++)
                    {
                        p+= MISFIRE_CYCLE_BUFF_L1[n][i];
                    }
                    CMEM_MIFIRE_L1_CK[n]=p;
                }
            }
        }
        CMEM_MISFIRE_GT_CYCLE_L1++;
    }
}
*/
//average of 
void MISFIRE_GT_CYCLE(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T gasdu, real_T avr, real_T dev, real_T *pMeasured, uint8_T cycle, real_T ref, real_T dev1, boolean_T *pAL, uint16_T addr,  uint16_T addr1) 
{
	real_T 		refPr, refPr1;
	uint8_T 	i, n, cnt, index, p;
	cnt=14;
    
 //refPr=FUNC_GT_MISFIRE_L1(load);
 refPr=avr*dev*0.01;
 refPr1=ref*dev1*0.01;
	
 if(cycle > MAX_CYCLE) cycle=MAX_CYCLE;
 if(MISFIRE_GT_CK(num, pAL, addr, addr1)==0)
    {
        if(CMEM_MISFIRE_GT_CYCLE_L1%cnt==0)
        {
            for(n=0; n<num; n++)
            {
              if(*(pEn+n)==1 && *(pSF+n)==0 && (gasdu>0))
              {
                    index=CMMEM_MISFIRE_GT_CNT_L1[n]%(cycle);
                    if((*(pMeasured+n) < refPr)|| (avr < refPr1))
                    {
                        MISFIRE_CYCLE_BUFF_L1[n][index]=1;
                    }
                    else
                    {
                        MISFIRE_CYCLE_BUFF_L1[n][index]=0;
                    }
                    CMMEM_MISFIRE_GT_CNT_L1[n]++;
                    p=0;
                    for(i=0; i<cycle; i++)
                    {
                        p+= MISFIRE_CYCLE_BUFF_L1[n][i];
                    }
                    CMEM_MIFIRE_L1_CK[n]=p;
                }
            }
        }
        CMEM_MISFIRE_GT_CYCLE_L1++;
    }
}

uint16_T MISFIRE_GT_CK(uint8_T num, boolean_T *pAL, uint16_T addr, uint16_T addr1) 
{
    uint8_T 	i, n;
	uint16_T	ret;
    ret=0;
    for(n=0; n<num; n++)
    {
        ret+=*(pAL+addr+n);
    }
    ret+=*(pAL+addr1);
    return ret;
}

uint16_T MISFIRE_GT_L1(uint8_T num, uint8_T refCnt, boolean_T *pAL, uint16_T addr) 
{
  uint8_T 	i, n;
	uint16_T	ret;
  ret=0;

  for(n=0; n<num; n++)
  {
     if(CMEM_MIFIRE_L1_CK[n]==refCnt)
      {
          *(pAL+addr+n)=1;
          ret+=*(pAL+addr+n);
      }
  }
   
   
   return ret;
}

/*uint16_T MISFIRE_GT_L3(uint8_T num, uint8_T refCnt, real_T load, real_T avr, real_T HR100, real_T min, boolean_T *pAL, uint16_T addr)
{	
    uint8_T 	i, n, p;
    uint16_T	ret;
    real_T refPr;
    
    //if(load > 0) load=0.01;
    refPr=(HR100*load/100)*min*0.01;
     
    p=0;
    for(n=0; n<num; n++)
    {
        p += CMEM_MIFIRE_L1_CK[n];
    }

    if(p >= refCnt || avr < refPr)
    {
        ret=*(pAL+addr)=1;
    }
    
    return ret;
}*/
uint16_T MISFIRE_GT_L3(uint8_T num, uint8_T refCnt, real_T load, boolean_T *pAL, uint16_T addr)
{	
	uint8_T 	i, n, p;
  uint16_T	ret;
  real_T refPr;
    
  p=0;
           
  for(n=0; n<num; n++)
  {
      p += CMEM_MIFIRE_L1_CK[n];
  }

  if(p >= refCnt)
  {
      ret=*(pAL+addr)=1;
  }
   
  return ret;
}

void FUNC_SELEC_KNOCK_CONTRL( real_T *p,  real_T state)//, real_T light, real_T heavy)
{
	if(p[DEF_KNOCK_BK]==0) 
	{
		CMEM_KNOCK_LIMIT[0] = p[DEF_KNOCK_CYL_LIGHT];
		CMEM_KNOCK_LIMIT[1]=p[DEF_KNOCK_CYL_HEAVY];
	}
	else if(p[DEF_KNOCK_BK]==1)
	{
		if(state==0)
		{
			CMEM_KNOCK_LIMIT[0] = p[DEF_KNOCK_CYL_LIGHT];
			CMEM_KNOCK_LIMIT[1]=p[DEF_KNOCK_CYL_HEAVY];
		}
		else
		{
			CMEM_KNOCK_LIMIT[0] = p[DEF_KNOCK_LIGHT];
			CMEM_KNOCK_LIMIT[1]=p[DEF_KNOCK_HEAVY];
		}
	}	
}
boolean_T FUNC_STATE_CMM_KMM(boolean_T bk, boolean_T cmm_cf, boolean_T cmm_sf, boolean_T kmm_cf, boolean_T kmm_sf)
{
 boolean_T out;
 if(bk==false)
 {
  if (cmm_cf == false && cmm_sf == true) out = true;
  else                                   out = false;
 }
 else
 {
   if ((cmm_cf == false && cmm_sf == true) || (kmm_cf == false && kmm_sf == true)) out = true;
   else                                                                            out = false;
 
 } 
 return out;
}
void KNOCK_BY_INTENSITY(uint8_T num, boolean_T bk, real_T heavy, real_T light, real_T heavy1, 
                        real_T light1, boolean_T xfer, boolean_T xpid, real_T xferlight, real_T xferlight1, boolean_T *pSF, 
                        boolean_T cmm_cf, boolean_T cmm_sf, real_T *pIntensity, real_T *pIntensity1, boolean_T *pHeavyK, boolean_T *pLightK)
{
	int i;
	for(i=0; i<num; i++)
	{
		if(bk==0)
		{
			if(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true)
			{ 
				if(*(pIntensity+i) >= heavy)
				{ 
					*(pHeavyK+i) = 1;
					*(pLightK+i) = 0;
					DDEBUG[6] = 1;
				}
				else if((xfer == 1 && xpid == 0) && (*(pIntensity+i) < heavy) && (*(pIntensity+i) >= xferlight))
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
					DDEBUG[6] = 2;
				}
			 else if((xfer == 0 || xpid == 1) && (*(pIntensity+i) < heavy) && (*(pIntensity+i) >= light))
			 {
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
					DDEBUG[6] = 3;
			 }
			 else
			 {
				 *(pHeavyK+i) = 0;
				 *(pLightK+i) = 0;
				DDEBUG[6] = 0;
			 }
			}
			else
			{
				*(pHeavyK+i) = 0;
				*(pLightK+i) = 0;
				DDEBUG[6] = 0;
			}
		}
		else
		{
			if(*(pSF+i)==0 && cmm_cf == false && cmm_sf == true)
			{ 
				if(*(pIntensity+i) >= heavy)
				{ 
					*(pHeavyK+i) = 1;
					*(pLightK+i) = 0;
					if(i==1) DDEBUG[6] = 4;
				}
				else if((xfer == 1 && xpid == 0) && (*(pIntensity+i) < heavy) && (*(pIntensity+i) >= xferlight))
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
				  if(i==1) DDEBUG[6] = 5;
				}
			  else if((xfer == 0 || xpid == 1) && (*(pIntensity+i) < heavy) && (*(pIntensity+i) >= light))
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
					if(i==1) DDEBUG[6] = 6;
				}
				else
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 0;
					if(i==1) DDEBUG[6] = 0;
				}
			}
			else
			{
				if(*(pIntensity1+i) >= heavy1)
				{ 
					*(pHeavyK+i) = 1;
					*(pLightK+i) = 0;
					if(i==1) DDEBUG[6] = 7;
				}
				else if((xfer == 1 && xpid == 0) && (*(pIntensity1+i) < heavy1) && (*(pIntensity1+i) >= xferlight1))
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
					if(i==1) DDEBUG[6] = 8;
				}
				else if((xfer == 0 || xpid == 1) && (*(pIntensity1+i) < heavy1) && (*(pIntensity1+i) >= light1))
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 1;
					if(i==1) DDEBUG[6] = 9;
				}
				else
				{
					*(pHeavyK+i) = 0;
					*(pLightK+i) = 0;
					if(i==1) DDEBUG[6] = 0;
				}
			}
			
		}
		
	}

}
void KNOCK_MEMSET(uint8_T num, boolean_T *pHeavyK, boolean_T *pLightK)
{
 int i;
	for(i=0; i<num; i++)
	{
  *(pHeavyK+i) = 0;
  *(pLightK+i) = 0;
  DDEBUG[6] = 20;

	}
}

real_T FUNC_FSM_LOAD_GAS_DU2GAS_RATIO(real_T load, real_T gasdu)
{
	unsigned int i, max;
	float	yh,yl,xh,xl;
	float 	x, ma,b, out, m;	
	
	yh=100;//flinear_Interporation(load,LOAD_MAX_GAS_DU);	//20;
	yl=0;//4;
	xh=flinear_Interporation(load,FSM_MAX_GASDU);//100;
	xl=0;
	
	x=gasdu;

	if(xh==0)
		ma=0;
	else
		ma=(yh-yl)/(xh-xl);
		
	b=yl-(xl*ma);
	out=(x*ma+b);


	return (out);
}

real_T FUNC_FSM_LOAD_GAS_RATIO2GAS_DU(real_T load, real_T gasratio)
{
	//unsigned int i, max;
	float	yh,yl,xh,xl;
	float 	x, ma,b, out, m;	
	
	yh=flinear_Interporation(load,FSM_MAX_GASDU);	//20;
	yl=0;//4;
	xh=100;
	xl=0;
	
	x=gasratio;

	ma=(yh-yl)/(xh-xl);
	b=yl-(xl*ma);
	out=(x*ma+b);


	return (out);
}


real_T FUNC_FSM_RAMP_TIME(real_T gas1, real_T gas0, real_T ramp, real_T load)
{
	real_T ramptime, rramp;
	
	if(ramp==0)rramp = 0.01;
	else 			 rramp = ramp;
	
	if(gas1 > FUNC_FSM_MAX_LIMIT_GAS_RATIO(load))
	{	
		gas1 = FUNC_FSM_MAX_LIMIT_GAS_RATIO(load);
	}
	
	fDebug[4]=ramptime= (gas1-gas0)/rramp;
	
	if(gas1<=gas0) ramptime=0.1;

	
	return(ramptime);
}


real_T FUNC_FSM_RAMP(real_T ramptime, real_T r1, real_T r0, real_T acc)
{
	real_T acc1,acc2;
	
	if(acc==0) acc2 = 1;
	else 	     acc2 = acc;
		
	acc1 = ((r1-r0)/(ramptime*acc2));
	
	return(acc1);
}
real_T FUNC_FSM_MIN_LIMIT_FUEL_RACK(real_T load)
{
	real_T fuelreack;
	fuelreack = flinear_Interporation(load,FSM_MIN_FUELRACK);
	
	return (fuelreack);
}

real_T FUNC_FSM_MAX_LIMIT_GAS_RATIO(real_T load)
{
	real_T gasratio;
	gasratio = flinear_Interporation(load,FSM_MAX_RATIO);
	
	return (gasratio);
}
real_T FUNC_FSM_MIN_LIMIT_GAS_RATIO(real_T load)
{
	real_T gasratio;
	gasratio = flinear_Interporation(load,FSM_MIN_RATIO);
	
	return (gasratio);
}

real_T FUNC_FSM_MAX_LIMIT_GAS_RATIO2GAS_DU(real_T load)
{
	real_T gasratio, du;
	gasratio = flinear_Interporation(load,FSM_MAX_GASRATIO);
	du=FUNC_FSM_LOAD_GAS_RATIO2GAS_DU(load, gasratio);
	
	return (du);
}

real_T FUNC_FSM_MIN_LIMIT_GAS_RATIO2GAS_DU(real_T load)
{
	real_T gasratio, du;
	gasratio = flinear_Interporation(load,FSM_MIN_GASRATIO);
	du=FUNC_FSM_LOAD_GAS_RATIO2GAS_DU(load, gasratio);
	
	return (du);
}


real_T gLspeed;
real_T CAVR_L_SPEED(uint8_T ft, real_T *p, real_T m)
{
  
  if( m >= 0 &&  m < 2000) gLspeed = m;
  
   return (CAVR(MAX_BUFF_300, FILTERTIME(ft, 0.1) , gSPEED_CNT++, p, gLspeed));
}
real_T CAVR_ACTUATOR(uint8_T ft, real_T *p, real_T m)
{
   return (CAVR(MAX_BUFF, FILTERTIME(ft, 0.05) , gACTUATOR_CNT++, p, m));
}

real_T CAVR_GAV(uint8_T ft, real_T *p, real_T m)
{
   return (CAVR(MAX_BUFF, FILTERTIME(ft, 0.05) , gGAV_CNT++, p, m));
}

real_T CAVR_GAC(uint8_T ft, real_T *p, real_T m)
{
   return (CAVR(MAX_BUFF, FILTERTIME(ft, 0.05) , gGAC_CNT++, p, m));
}
void CAVR_FILTER_SOC(int num, uint8_T ft,  real_T *soc)
{
 	int i;
	 for(i=0; i<num; i++)
	 {
		 MEM_SOC_FILTER[i]	= CAVR(MAX_BUFF, FILTERTIME(ft, 0.05), CNT_SOC_FILTER[i]++, 	SOC_FILTER[i], soc[i]);
	 }
}
uint8_T ALARM_RESULT(int num, boolean_T *pAL, uint16_T addr)
{
 int i;
 uint8_T sum=0;
 
 for(i=0; i<num; i++)
 {
 	sum+=*(pAL+addr+i);
 }
 
 return sum;
}
uint8_T ALTER_MP_TEST_RESULT(int num, uint8_T *p)
{
 int i;
 uint8_T sum=0;
 
 for(i=0; i<num; i++)
 {
 	sum+=p[i];
 }
 
 return sum;
}

void ALTER_SOC_SAVE(int num, uint8_T sel)
{
 	int i;
  if(sel==0)
  {
   for(i=0; i<num; i++)
   {
     MEM_PAST_SOC_FILTER[i]	= 0;
     MEM_SOC_FILTER[i]      = 0;
   }
  }
  else if(sel==1)
  {
   for(i=0; i<num; i++)
   {
     MEM_PAST_SOC_FILTER[i]	= MEM_SOC_FILTER[i];
   }
  }
}
void ALTER_MP_TEST_RESULT_MEMSET(int num, uint8_T *p)
{
 int i;

 for(i=0; i<num; i++)
 {
 	p[i]=0;
 }
 
}
int gCKload=0;
real_T CAVR_SENSOR(uint8_T ft1, uint8_T ft2, uint8_T ft3, real_T *p1, real_T * p2, real_T *p3,  real_T m1, real_T m2, real_T m3)//, boolean_T alarm)
{
	/*if(alarm==0)							 {gCKload=0;}
	if(alarm==1 && gCKload==0)  { gLOAD_CNT=gLOAD_CNT1=0;}
	gCKload=1;*/
	
	CMEM_AI_LOAD 						= CAVR(MAX_BUFF, FILTERTIME(ft1, 0.05),  gLOAD_CNT++, p1, m1);//CAVR_LOAD(MAX_BUFF, FILTERTIME(ft1, 0.05),  gLOAD_CNT++, p1, m1, gLOAD_CNT1++);
	CMEM_AI_LOAD_L 						= CAVR(MAX_BUFF, FILTERTIME(ft1*10, 0.05),  gLOAD_CNT_1++, p1, m1);//CAVR_LOAD(MAX_BUFF, FILTERTIME(ft1, 0.05),  gLOAD_CNT++, p1, m1, gLOAD_CNT1++);
	CMEM_AI_CHARGE_AIR_PR_1	= CAVR(MAX_BUFF, FILTERTIME(ft2, 0.05),  gCA_CNT++, p2, m2);
	CMEM_AI_CHARGE_AIR_PR_1_L	= CAVR(MAX_BUFF, FILTERTIME(ft2*10, 0.05),  gCA_CNT_1++, p2, m2);
	CMEM_AI_POWER_IMEP			 = CAVR(MAX_BUFF, FILTERTIME(ft3, 0.05),  gIMEP_CNT++, p3, m3);
}

void CMM(int num, uint8_T cyclePMAX, uint8_T cycleIMEP, uint8_T cycleSOC, real_T *inPMAX, real_T *inIMEP, real_T *inSOC, real_T *inCOC)
{
	int i;
	for(i=0; i<num; i++)
	{
		MEM_CYL_AVR_AI_PMAX[i]	= CAVR(MAX_CYL_PR, cyclePMAX, CNT_PMAX_AVR[i]++, 	PMAX_AVR[i], inPMAX[i]);
		MEM_CYL_AVR_AI_IMEP[i]	= CAVR(MAX_CYL_PR, cycleIMEP,	 CNT_IMEP_AVR[i]++,	IMEP_AVR[i],   inIMEP[i]);
		MEM_CYL_AVR_AI_SOC[i]	= CAVR(MAX_CYL_PR, cycleSOC,	 CNT_SOC_AVR[i]++, 	SOC_AVR[i], 	    inSOC[i]);
		MEM_CYL_AVR_AI_COC[i]	= CAVR(MAX_CYL_PR, cycleSOC,	 CNT_COC_AVR[i]++, 	COC_AVR[i], 	    inCOC[i]);
	}
}
int32_T FUNC_EPSILON(float data, float para)
{
	if(fabs(data-para) <= EPSILON)
	{
		EPSILON_DEBUG =fabs(data-para);
		return 1;
	}
	else
		return 0;
}
void AWG_EWG(uint8_T SEL, real_T ouput,  real_T  ramp, real_T minAWG)//, double *OUT_AWG,double *OUT_EWG )
{
	real_T temp;
		
	temp=ramp*0.005;
	if(SEL==0) 
	{
		AWG_EWG_Command=0;
	}
	else if(SEL==1)
	{
			if(AWG_EWG_Command<100)	AWG_EWG_Command+=temp;
			else					AWG_EWG_Command =100;
	}
	else if(SEL==2)
	{
			if(AWG_EWG_Command>0) AWG_EWG_Command-=temp;
			else			      AWG_EWG_Command =0;
			
		}
	MEM_OUT_EWG= ouput*(AWG_EWG_Command*0.01);
	//MEM_OUT_AWG= ouput*(1-(AWG_EWG_Command*0.01));
	MEM_OUT_AWG= (ouput-minAWG)*(1-(AWG_EWG_Command*0.01))+minAWG;
}

real_T CONV_AWG_EWG(real_T AWG, real_T EWG, real_T cnt)
{
	//unsigned int i, max;
	float	yh,yl,xh,xl;
	float 	x, ma,b, out, m;	
	
	yh=EWG;	//20;
	yl=AWG;//4;
	xh=100;
	xl=0;
	
	x=cnt;

	ma=(yh-yl)/(xh-xl);
	b=yl-(xl*ma);
	out=(x*ma+b);
	
    return out;
}

/*

real_T CAVRSOC(uint8_T cyl, uint8_T max, uint8_T num, uint8_T cnt, real_T *input)
{
	unsigned int i, index, j;
	real_T p, avr;

		
	if(num >= max) num=max;
	if(num <= 0) num=1;
			
	index =cnt%(num);
	cnt++;
	for(i=0; i<cyl; i++)
	{
		SOCbuff[i][index]= input[i];

		p=0;
		for(j=0; j<num; j++)
		{
			p+=SOCbuff[i][j];
		}

		AVRSOC[i]=p/num;
	
	}
	
	return avr;
}
*/
uint8_T mptestsoc;

boolean_T MPTEST_SOC_PT(boolean_T *pSF, uint8_T num, real_T load, real_T *pMeasured, uint8_T cycle, uint8_T *pbuff, real_T refPr)
{
	uint8_T 	i, cnt, index, p;
	boolean_T ret;

	cnt = 0;
	
	//refPr=FUNC_PT_SOC_DEV1(load);
	
	for(i=0; i<num; i++)
	{
		if(*(pSF+i)==0) 
		{
			if(fabs(AVRSOC[i] - *(pMeasured+i)) < refPr)
			{
				cnt++;
				MEM_MPTEST_SOC[i]=1;
			}
		
		}
	}
	
	
	index = mptestsoc%(cycle);
	mptestsoc++;	
	pbuff[index]= cnt;

	if(cycle > 10) cycle=10;
	
	p=0;
	for(i=0; i<cycle; i++)
	{
		p+=pbuff[i];
	}
	//CMEM_PT_MPTEST_D1_CNT = p;
	
	if(p==0) ret = 0;
	else 	    ret =1 ;


	
	return ret;

}
void AMEMCOPY_N(real_T *dest, uint16_T destn, real_T *src, uint16_T srcn, uint16_T n)
{
	memcpy(&dest[destn], &src[srcn], sizeof(real_T)*n);
}


void DMEMCOPY_N(boolean_T *dest, uint16_T destn, boolean_T *src,  uint16_T srcn, uint16_T n)
{
	memcpy(&dest[destn], &src[srcn], sizeof(boolean_T)*n);
}

void DIMEMSET_N(boolean_T *dest, uint16_T destn, uint16_T in,  uint16_T n)
{
	memset(&dest[destn],  in, sizeof(boolean_T)*n);
}

void  SOC_CYLBAL_CTRL(unsigned char *pSF, real_T *pKnock, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured, real_T corr,  real_T *pCylBal)
{
	unsigned int i, n;
	real_T Err;
	real_T refCmd=ref+corr; 

	
	 n=num;
	for(i=0; i<n; i++)
	{
		if(*(pSF+i)==0 && *(pKnock+i)==0 && *(pKnock1+i)==0)
		{
			pid_SOC_Cyl_Bal[i].Kp = m_InitSOCPIDGain.fK[0];
			pid_SOC_Cyl_Bal[i].Ki =  m_InitSOCPIDGain.fK[1];
			pid_SOC_Cyl_Bal[i].Kd = 0;
			pid_SOC_Cyl_Bal[i].Kc = 0.5;
			
			
		
			Cal_PID_Limit(SOC_CYL_BAL);
			
			pid_SOC_Cyl_Bal[i].Ref 	  = refCmd;//*(pMeasured+i); //refCmd;				// reference value 
			pid_SOC_Cyl_Bal[i].Fdb 	  =  *(pMeasured+i);//refCmd; //*(pMeasured+i);   	// feedback value
			
			pid_SOC_Cyl_Bal[i].calc(&pid_SOC_Cyl_Bal[i]);
				
			*(pCylBal+i)=pid_SOC_Cyl_Bal[i].Out;
		}
	}
	
}

void  COC_CYLBAL_CTRL(unsigned char *pSF, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured, real_T *pCylBal)
{
	unsigned int i, n;
	real_T Err;
	real_T refCmd=ref; 
	 

	 n=num;
	for(i=0; i<n; i++)
	{
		if(*(pSF+i)==0 && *(pKnock1+i)==0)
		{
			pid_COC_Cyl_Bal[i].Kp = m_InitCOCPIDGain.fK[0];
			pid_COC_Cyl_Bal[i].Ki =  m_InitCOCPIDGain.fK[1];
			pid_COC_Cyl_Bal[i].Kd = 0;
			pid_COC_Cyl_Bal[i].Kc = 0.5;
			
			
		
			Cal_PID_Limit(COC_CYL_BAL);
			
			pid_COC_Cyl_Bal[i].Ref 	  = refCmd;//*(pMeasured+i); //refCmd;				// reference value 
			pid_COC_Cyl_Bal[i].Fdb 	  =  *(pMeasured+i);//refCmd; //*(pMeasured+i);   	// feedback value
			
			pid_COC_Cyl_Bal[i].calc(&pid_COC_Cyl_Bal[i]);
				
			*(pCylBal+i)=pid_COC_Cyl_Bal[i].Out;
		}
	}
}


void  PILOT_CYL_BAL_CTRL(unsigned char *pSF, real_T *pKnock, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured, real_T corr,  real_T *pCylBal_tim, real_T *pCylBal_dur)
{
    unsigned int i, n;
    real_T refCmd = ref;

    n = num;
    for(i = 0; i < n; i++)
    {
        if(*(pSF+i) == 0 && *(pKnock1+i) == 0)
        {
            pid_COC_Cyl_Bal[i].Kp = m_InitCOCPIDGain.fK[0];
            pid_COC_Cyl_Bal[i].Ki = m_InitCOCPIDGain.fK[1];
            pid_COC_Cyl_Bal[i].Kd = 0;
            pid_COC_Cyl_Bal[i].Kc = 0.5;

            Cal_PID_Limit(COC_CYL_BAL);

            pid_COC_Cyl_Bal[i].Ref = refCmd;
            pid_COC_Cyl_Bal[i].Fdb = *(pMeasured+i);

            pid_COC_Cyl_Bal[i].calc(&pid_COC_Cyl_Bal[i]);

            *(pCylBal_tim+i) = pid_COC_Cyl_Bal[i].Out;

            // COC PID Out??최ꀪ°에 ?달?면 고정
            if(pid_COC_Cyl_Bal[i].Out >= pid_COC_Cyl_Bal[i].OutMax)
            {
                pid_COC_Cyl_Bal[i].OutPreSet = pid_COC_Cyl_Bal[i].OutMax;
                pid_COC_Cyl_Bal[i].PreSet = 1;

                // SOC PID ?어 ?작
                if (*(pSF+i)==0 && *(pKnock+i)==0 && *(pKnock1+i)==0)
                {
                    pid_SOC_Cyl_Bal[i].Kp = m_InitSOCPIDGain.fK[0];
                    pid_SOC_Cyl_Bal[i].Ki = m_InitSOCPIDGain.fK[1];
                    pid_SOC_Cyl_Bal[i].Kd = 0;
                    pid_SOC_Cyl_Bal[i].Kc = 0.5;

                    Cal_PID_Limit(SOC_CYL_BAL);

                    pid_SOC_Cyl_Bal[i].Ref = refCmd + corr;
                    pid_SOC_Cyl_Bal[i].Fdb = *(pMeasured+i);

                    pid_SOC_Cyl_Bal[i].calc(&pid_SOC_Cyl_Bal[i]);

                    *(pCylBal_dur+i) = pid_SOC_Cyl_Bal[i].Out;

                    // SOC PID Out??0???면 ?¤시 COC ?어럿?환
                    if(pid_SOC_Cyl_Bal[i].Out <= 0)
                    {
                        pid_COC_Cyl_Bal[i].PreSet = 0; // PreSet ?´제?여 ?¤시 계산
                    }
                }
            }
        }
    }
}


/*
void AMEMCOPY_N(real_T *dest, uint16_T destn, real_T *src, uint16_T srcn, uint16_T n)
{
	memcpy(&dest[destn], &src[srcn], sizeof(real_T)*n);
}
*/
real_T FUNC_CA_PR_NORM( real_T Measured1, real_T Measured2, real_T Offset )
{
	return (Measured1*((Offset+273.15)/(Measured2+273.15)));
}

void FUNC_MAP_MONITORING( real_T *dest , real_T  load, real_T speed, real_T capr, real_T imep, uint16_T mode, boolean_T gasctrl, boolean_T xstep, uint16_T  op_mode,  boolean_T esd_mode, boolean_T sd_mode, boolean_T retry_mode, boolean_T test_mode,boolean_T  cooldown_mode, boolean_T  deload_mode, boolean_T * step, boolean_T fsm_mode, boolean_T gt_mode, boolean_T mss_mode, uint16_T dvt_d,uint16_T dvt_g,uint16_T dvt_m,uint16_T fuelreq, uint16_T loadrejection)
{
	int i; 
	int flag;
	
	 uint8_T temp[6]={
	 	PILOTINT_LOAD_STEP,
	 	BK_POWER_FMEP,
	 	BK_POWER_NOR_CA_PR,
	 	BK_POWER_IMEP,
	 	LOAD_LIMIT_DIESEL,
	 	LOAD_LIMIT_GAS
	 	};
 	uint8_T temp1[4]={
	 	PILOTINPR_DIESEL,
	 	PILOTINPR_GAS,
	 	PILOTINPR_START,
	 	HP_THROTTEL_VV
	   };
	   
	 uint8_T temp2[11]={
	 	GAS_RAMPUP,          
	 	XFER_DIESEL,         
	 	XFER_DIESEL_RAMPDOWN,
	 	DIESEL_CUTOFF,      
	  	DIESEL_PRESET_RACK,   
	  	DIESEL_OVERLAP,       
	  	DIESEL_KP,            
	  	DIESEL_KI,             
	  	GAS_KP,                
	 	 GAS_KI,                
	  	GAS_PR                
	   };
	   
	 uint8_T temp3[3]={
	 	CA_TEMP_DIESEL,
	 	CA_TEMP_GAS,
	 	HT_MIN
	 	  }; 
	 	
	 	uint8_T temp4[5]={
	      HT_TEMP_DIESEL,  
		HT_TEMP_GAS, 
		GAS_DURATION,    
		DIESEL_RACK,     
		SF_GT_MISFIRE_L1 
	};
	
	
	
	
	real_T pid_diesel_d  =flinear_Interporation(load, DIESEL_KD);
	real_T pid_gas_d  =flinear_Interporation(load, GAS_KD);

	real_T pidmap[51]={
	pid_Diesel.Kp,                                 
	pid_Diesel.Ki,                                 
	pid_diesel_d, //flinear_Interporation(MeasuredLoad, DIESEL_KD)
	pid_Diesel.Err,                                
	fabs(pid_Diesel.Err),                          
	pid_Diesel.Up,                                 
	pid_Diesel.Ui ,                                
	pid_Diesel.Ud,                                 
	pid_Diesel.Out,                                
	pid_Diesel.KpCorr ,                            
	pid_Diesel.KiCorr,                             
	pid_Gas.Kp,                                    
	pid_Gas.Ki,                                    
	pid_gas_d, //flinear_Interporation(MeasuredLoad, GAS_KD)   
	pid_Gas.Err ,                                  
	fabs(pid_Gas.Err),                             
	pid_Gas.Up,                                    
	pid_Gas.Ui,                                    
	pid_Gas.Ud ,                                   
	pid_Gas.Out,                                   
	pid_Gas.KpCorr,                                
	pid_Gas.KiCorr,                                
	pid_Pilot.Up,                                  
	pid_Pilot.Ui,                                  
	pid_Pilot.Ud ,                                 
	pid_Pilot.Out ,                                
	pid_PilotFuelPump.Ref,                         
	pid_PilotFuelPump.E,                         
	pid_PilotFuelPump.Up,                          
	pid_PilotFuelPump.Ui,                          
	pid_PilotFuelPump.Ud ,                         
	pid_PilotFuelPump.Out,                         
	pid_Gas_Pr.E,                                
	GAS_PR_CTRL_SET,//pid_Gas_Pr.Out ,                                          
	CMEM_REF_CHARGE_AIR_PR ,                                              
	pid_AFR.Kp,                                               
	pid_AFR.Ki,                                               
	pid_AFR.E ,                                               
	pid_AFR.Up,                                               
	pid_AFR.Ui ,                                              
	pid_AFR.Out,                                               
	pid_HT.E,                                                  
	pid_HT.Up ,                                                
	pid_HT.Ui ,                                                
	pid_HT.Out ,                                               
	pid_LT.Ref1,                                                
	pid_HT.Kp,                                                 
	pid_LT.E ,                                                 
	pid_LT.Up,                                                 
	pid_LT.Ui,                                                 
	pid_LT.Out};         
	                           
	 AMEMCOPY_N(dest, 5, pidmap, 0, 51);
 
	 /******Fuel mode active
	 0 : BLACKOUT START
	1 : BACKUP
	2 : DIESEL
	3 : GAS
	4: FUELSHARING
	*************/
	 if(mode == BLACKOUT)							dest[0] = 0;        //0 : BLACKOUT START
	 else if(mode == BACKUP)						dest[0] = 1;       //1 : BACKUP     
	 else if(mode == GAS && mss_mode)               dest[0] = 5;     // 4: FUELSHARING	 
	 else if(fsm_mode == 1)               dest[0] = 4;     // 4: FUELSHARING
	 else if(mode == DIESEL && xstep ==0)	dest[0] = 2;       //2 : DIESEL      
	 else if (fsm_mode == 0 && (mode == GAS || xstep ==1))	 	dest[0] = 3;       //3 : GAS           

 
 
 
	 /*************Genset state
	 0 : FAILURE--> ESD XXX
	1 : READY
	2 : START
	3 : RATED
	4 : SYNCH
	5 : LOAD RUN
	6 : SD
	7 : SB
	8 : START RETRY
	10 : STOPPING
	11 : TEST MODE
	18 : IDLE
	19 : COOLDOWN
	20 : DE LOAD"
	***********************/
	if(op_mode == STOPPED ||  op_mode==READY || op_mode == RUN ) CSTEP_SPEED=0;//|| step[89] == 1|| CREF_CB ==1) CSTEP_SPEED=0;
		
	if(CSTEP_SPEED==0) 		     flag = 0;  //stop/ready/run
	else if(CSTEP_SPEED==1) 	flag = 1;  //idle
	//else if(CSTEP_SPEED==2) 	flag = 2; //rated
	
			
	  if(test_mode == 1 ) 																										 dest[1] = 11;  // TEST MODE 
	  else
	  {
		  if(esd_mode == 1 || sd_mode==1) 														dest[1] = 6;//0; // ESD  FA       
		  else if (esd_mode == 0 && sd_mode ==  1) 					dest[1] = 6;	// SD         
		  else if (esd_mode == 0 && sd_mode ==  0) 	
		  {
			 if(retry_mode == 1) 			dest[1] = 8; // START RETRY
			 else
			 {
			 	if(deload_mode ==1)                                           dest[1] = 20; // DE LOAD
			 	else if(loadrejection==1)                                     dest[1] = 21; // Load Rejection
				 else 
				 {
					  if(op_mode ==  READY) 																			    	dest[1] = 1;  //READY      
					  else if((op_mode ==  START)&& (flag==0))  				dest[1] = 2;   //START      //speed < idle 
					  else if((op_mode == START) && (flag==1))						dest[1]= 18;     // IDLE      
					//else if((op_mode == START) &&( flag==2)) 													dest[1]	= 3;    // RATED      
 				  else if(op_mode == RUN &&  CREF_CB == 0 && step[89] == 0 && !(step[38] == 1 || step[41] == 1)) 					dest[1]	= 3;    // RATED      		
					  else if(op_mode == RUN && CREF_CB == 0  && step[89] == 1  && !(step[38] == 1 || step[41] == 1))     					dest[1]=  4; //SYNCH      
					  else if(op_mode ==  RUN && (CREF_CB ==1  || load  >= 10) && !(step[38] == 1 || step[41] == 1))  					dest[1]=  5;  	 //LOAD RUN
					 //else if(op_mode ==  RUN && CREF_CB ==1 && step[89] == 1  && !(step[38] == 1 || step[41] == 1))  					dest[1]=  5;  	 //LOAD RUN
					 //else if(op_mode ==  STOPPED)  																	dest[1]=  7;    // SB
					  else if(CSB_CODE > 0 )																					 dest[1]=  7; 
					  else if(retry_mode == 1) 																				dest[1] = 8;    // START RETRY
					  else if(op_mode ==  STOPPING) 																 	dest[1] = 10;    // STOPPING  
					  else if((step[38] == 1 || step[41] == 1) && CREF_CB == 0 && op_mode==RUN)  						 dest[1] = 19;    // COOLDOWN  
				  }
				}
		 	}
		}
 
 
 
	 /*********Fuel mode changeover state   GT/  Fuelsharing/  Gas/ Diesel ramp dwon GAC/ 
	 "0 : Diesel 
	1 : Gas leak Check              
	2 : Gas transfer 
	3 : Enable GI       xxx
	4 : G. P. Ramp up
	5 : Gas Purging
	6 : GAC ramp up
	7 : Fuel actuator at const position
	8 : Diesel ramp down
	9 : Gas   // fully gas op
	10 : Fuel Sharing 
	11 : GT"
	**********************/
	if(gt_mode==1)   																						dest[2]=11;
	else
	{
		 if(fsm_mode==1)  																				dest[2]=10;                
		 else
		 {	
			  if((mode == DIESEL || mode == BACKUP || mode == BLACKOUT)  && step[19] ==0) dest[2]=0; //!(step[20]==1 || step[21]==1 || step[22]==1 || step[23] ==1 ||step[77]==1 || step[25]==1 || step[26]==1|| step[75]==1 || step[76]==1))  dest[2]=0;   			      	
			 // else if(step[20]==1 || step[21]==1 || step[22]==1 || step[23] ==1) 	dest[2]=1;    //STEP_GAS_LEAKAGE_TEST==1
			 else if(step[20]==1 || step[21]==1 || step[22]==1) 	dest[2]=1;    //STEP_GAS_LEAKAGE_TEST==1
			  else if(step[23]==1) 																		dest[2]=2;   //2 : Gas transfer 
			  //else if(gasctrl==1)																		dest[2]=3;	    //3 : Enable GI       xxx         
			  else if(step[77]==1) 																		dest[2]=4;      //4 : G. P. Ramp up         
			  else if(step[25]==1)																		dest[2]=5;     //5 : Gas Purging         
			  else if(step[26]==1)																		dest[2]=6;       //6 : GAC ramp up       
			  else if(step[75]==1) 																		dest[2]=7;      //Fuel actuator at const position          
			  else if(step[76]==1) 																		dest[2]=8;      //8 : Diesel ramp down          
			  else if (mode == GAS || xstep == 1)
				{
					if (mss_mode == 1) 
					dest[2] = 12; //12 : MSS Mode
					else
					dest[2] = 9;
				}
		 }
        }                                                                        
                                                                                    
 
 
 
 
 
	if (load <0.0)		 load =0.0;
	if (speed <0.0) 	speed =0.0;
	if (capr <0.0) 		capr =0.0;
	
	 dest[65] =	flinear_Interporation(load, PILOTINT_LOAD_STEP);
	 dest[66] = flinear_Interporation(load,BK_POWER_FMEP);
	 dest[67] = flinear_Interporation(capr,BK_POWER_NOR_CA_PR);
	 dest[68] = CMEM_BACK_UP_POWER_IMEP;//flinear_Interporation(imep,BK_POWER_IMEP);
	 dest[69] = flinear_Interporation(speed,LOAD_LIMIT_DIESEL);
	 dest[70] = flinear_Interporation(speed,LOAD_LIMIT_GAS);
	 
	 dest[71] = fabs(pid_AFR.E);
	 dest[72] = flinear_Interporation( fabs(pid_AFR.E), AFR_KP_MULTI);
	 dest[73] = fCal_PID_Gain(AFR_M_DIESEL,speed,load,0);
	 dest[74] = fCal_PID_Gain(AFR_M_GAS,speed,load,0);
	 dest[75] = flinear_Interporation(load, AFR_RAMP);
	 dest[76] = flinear_Interporation(capr, BOOST_CA_PR_DIESEL);
	 dest[77] = flinear_Interporation(load, GAS_OUT);
	 dest[78] = (-1)*fCal_PID_Gain(PILOTINT_DIESEL, speed,load,0);
	 dest[79] = fCal_PID_Gain(PILOTINDU_DIESEL, speed,load,0);
	 dest[80] = (-1)*fCal_PID_Gain(PILOTINT_GAS,speed,load,0);//fCal_PID_Gain(PILOTINDU_GAS, speed,load,0);
 	 dest[81] =  fCal_PID_Gain(PILOTINDU_GAS, speed,load,0);//fCal_PID_Gain(PILOTINT_GAS,speed,load,0);

	for(i=0; i<4; i++)
	 dest[82+i] =  flinear_Interporation(load, temp1[i]);

	 dest[86] =  pid_PilotFuelPump.KpCorr;//flinear_Interporation(fabs(pid._, PILOTFUELPUMP_KP_MULTI);

//	 for(i=0; i<10; i++)
//	 dest[87+i] =  flinear_Interporation(load, temp2[i]);

	 dest[87] = flinear_Interporation(load, GAS_RAMPUP); 
	 dest[88] = flinear_Interporation(load, XFER_DIESEL);
	 dest[89] = flinear_Interporation(load, XFER_DIESEL_RAMPDOWN); 
	 dest[90] = flinear_Interporation(load, DIESEL_CUTOFF);
//	 dest[91] = flinear_Interporation(load, DIESEL_PRESET_RACK); 
	 dest[92] = flinear_Interporation(load, DIESEL_OVERLAP);
	 dest[93] = flinear_Interporation(load, DIESEL_KP); 
	 dest[94] = flinear_Interporation(load, DIESEL_KI);
	 dest[95] = flinear_Interporation(load, GAS_KP); 
	 dest[96] = flinear_Interporation(load, GAS_KI);
	 dest[97] = flinear_Interporation(load, GAS_PR); 


	 dest[87+10] = CMEM_GAS_PR_OFFSET;// Gas Pr offset .. ramp up/down

	 dest[98] =  pid_Gas_Pr.KpCorr;
	 dest[99] = flinear_Interporation(load, LT_MIN);
      dest[100] = pid_LT.KpCorr;
      dest[101] = fabs(pid_LT.E);
      
      for(i=0; i<3; i++)
	 dest[102+i] =  flinear_Interporation(load, temp3[i]);
	 
	 dest[106] = pid_HT.KpCorr;
	 dest[105] = fabs(pid_HT.E);
      
  //33140 Diesel actuator set position at start �� ����
  dest[107] =  flinear_Interporation(load, HT_TEMP_DIESEL);
  dest[108] =  flinear_Interporation(load, HT_TEMP_GAS);
  dest[109] =  flinear_Interporation(load, GAS_DURATION);
  dest[111] =  flinear_Interporation(load, SF_GT_MISFIRE_L1);

   
 
 
	dest[120]	=  flinear_Interporation(load, PILOTINDU_LOAD_STEP);
	//dest[121] = flinear_Interporation(CMEM_REF_CHARGE_AIR_PR, AFR_LOAD_STEP);
	/*
Min. Gas ratio limitation for FSM [%]                                    IF_MONITOR[126]
Max. Gas ratio limitation for FSM [%]                                    IF_MONITOR[127]
Reference Gas durationn for FSM [%]                                      IF_MONITOR[128]
Gas Ratio change speed for FSM [%/s]                                     IF_MONITOR[129]
Mp timing for FSM [CAD]                                                  IF_MONITOR[130]
CA pressuer for FSM [bar]                                                IF_MONITOR[131]
Gas ration for fuel sharing mode                                         IF_MONITOR[132]
Set value for wastegate control mode = EGT TC outlet at MDO              IF_MONITOR[133]
Set value for wastegate control mode = EGT TC outlet at HFO              IF_MONITOR[134]
Kp for EGT TC outlet control                                             IF_MONITOR[135]
Ki for EGT TC outlet control                                             IF_MONITOR[136]
Crankcase pressure Average                                              
*/
 dest[126]= flinear_Interporation(load, FSM_MIN_RATIO);
 dest[127]= flinear_Interporation(load, FSM_MAX_RATIO);
 dest[128]= flinear_Interporation(load, FSM_REF_GAC_DU);
 dest[129]= flinear_Interporation(MEM_SPEED_ERR, FSM_SPEED_GAC_DU);
 
 if(FSM_MODE==1)
 {
   dest[130]= MEM_FSM_MP_TIMING;
   dest[131]= MEM_FSM_AFR;
 }
 else
 {
   dest[130]= 0;
   dest[131]= 0;
 }
 dest[132] = MEM_ACTUAL_FSR;
 
 
 
 dest[138]= flinear_Interporation(load, GAC_GLOBAL_TIME);
		
	/////IF_MONITOR 139 ~ 146
	dest[139]= flinear_Interporation(load, AFR_EGT_TC_MDO);           //TC temp. for WG control (MDO)               
	dest[140]= flinear_Interporation(load, AFR_EGT_TC_HFO);            //TC temp. for WG control (HFO)  
	            
	real_T pidmap1[6]={                                                
		pid_AFR_EGT_TC.Up,                                              							 //WG PID Calculation sum for TC outlet temp, P 
		pid_AFR_EGT_TC.Ui,                                               							//WG PID Calculation sum for TC outlet temp, I 
		pid_AFR_EGT_TC.E,                                                							//WG PID error for TC outlet temp              
		pid_AFR_TC_SPEED.Up,                                            						//WG PID Calculation sum for TC speed, P       
		pid_AFR_TC_SPEED.Ui,                                            							//WG PID Calculation sum for TC speed, I       
		pid_AFR_TC_SPEED.E};                                             						//WG PID error for TC speed (x1000)            
		
	AMEMCOPY_N(dest, 141, pidmap1, 0, 6);	
		
		
	/*
	33178 Diesel Actuator position Max.limit IF_MONITOR[148]
	33179 Pilot injeciton duration Max. limit IF_MONITOR[149]
	33180 CA press.dev for load step support ON  IF_MONITOR[148]
	
	*/
	dest[148]= flinear_Interporation(speed, DIESEL_ACTUATOR_MAX_LIMIT);
	dest[149]= flinear_Interporation(speed, PILOTINDU_MAX_LIMIT);
	dest[150]= flinear_Interporation(load, CA_PR_DEV_ON);
	            
	
/*
	33181 Self modified predefined WG position 
	33182 Load step for Modified WG matrix 
	33192 Modified WG position matrix
	33192 CA pressure (standard, instant)
	*/
	//dest[151]= flinear_Interporation(CMEM_REF_CHARGE_AIR_PR, AFR_LOAD_STEP_1);
	for(i=0; i<10; i++)
	{		 	
		dest[152+i] =  fAFRLoadStep1.xDirRange[i];
		dest[162+i] =  fAFRLoadStep1.Gain[i];
	}
	
	 
	//dest[215]= flinear_Interporation(load,MSS_COREFFEC); //33245 Load correction factor  for effective load calculation 
	dest[216]= flinear_Interporation(load,MSS_INJTIME); // 33246 Pre pilot inj. timing, BTDC 
	dest[217]= flinear_Interporation(load,MSS_INJDUR); // 33247 Pre pilot inj. duration 
	dest[218]= flinear_Interporation(load,MSS_CAMINLIM); // 33248 Min, limitation WG position for MSS -->  change charge air to load 
	dest[219]= flinear_Interporation(CMEM_CCO_CURR,MSS_DURLIMCYNN); //33249 GAC duration limit offset
	dest[220]= flinear_Interporation(CMEM_CCO_CURR,MSS_CORFACCYNN); //33250 Speed correction factor(P)
	//dest[221]= flinear_Interporation(load,MSS_LOADMAXCYNN); //33251 Max. CCO N number by load
	dest[222]= flinear_Interporation(CMEM_CCO_CURR,MSS_TRIPGACDURCORFAC); //33252 GAC duration correction factor
	dest[223]= fCal_PID_Gain(MSS_CASETVAL,speed,load,0); //33253 CA pressure set value (MSS)
	dest[224]= fCal_PID_Gain(MSS_MAPIINJTIME,speed,load,0); // 33254 Main pilot injection timing (MSS), BTDC
	dest[225]= fCal_PID_Gain(MSS_MAPIINJDUR,speed,load,0); //33255 Main pilot injection duration (MSS)

		/*
	33263 Target FSR
33264 Actual FSR
33265 Target GAC duration in FSM
33266 Set Gas GAC duration in FSM

	*/
	if (fuelreq != FUELSHARING || dest[0]!=4)
	dest[233] = 0;
	else
	dest[233] = MEM_TARGET_FSR;
		
	dest[234] = MEM_ACTUAL_FSR;
	dest[235] = MEM_TARGET_DOI;
	dest[236] = MEM_SET_GAS_DOI;
	
	
/* if((mode == DIESEL || mode == BLACKOUT ||  mode == BACKUP) &&  xstep == 0)
 { 
  dest[243] = dvt_state;  // 33273
 }
 else if(mode == GAS || xstep == 1)
 { 
  if(mss_mode ==0)
   dest[244] = dvt_state;  //33274
  else
   dest[245] = dvt_state;  //33275 
 }
 */
 
  dest[243] = dvt_d;  // 33273
  dest[244] = dvt_g;  //33274
  dest[245] = dvt_m;  //33275 
 
 	 dest[290]= flinear_Interporation(load,XFER_GAC);//33230 GAC dur. for gas speed control enable  //'23-02-02//dest[206]= flinear_Interporation(load,XFER_GAC); 	 

}

void  FUNC_MAP_PARAMETER( real_T *src)    
{
	int x, y;
	
	//1.Start and Stop sequence
	AMEMCOPY_N(CPARA, 0, src, 0,  45);
	
	AMEMCOPY_N(fDieselRackVelocity.xDirRange, 0 , src, 45,	10);
	AMEMCOPY_N(fDieselRackVelocity.Gain, 		 0 , src, 55,	10);

	//21-03-05///
	AMEMCOPY_N(fDieselActuatoMaxLimt.xDirRange, 0 , src, 65,	6); 
	AMEMCOPY_N(fDieselActuatoMaxLimt.Gain, 		 0 , src, 71,	6);
	
	AMEMCOPY_N(fPilotInDuMaxLimt.xDirRange, 0 , src, 77,	6);
	AMEMCOPY_N(fPilotInDuMaxLimt.Gain, 		 0 , src, 83,	6);
	
	CPARA[89]										 				= 				*(src + 89);
	CPARA[90]										 				= 				*(src + 90);
	CPARA[91]										 				= 				*(src + 91);//#define DEF_PRE_IDLE_SPEED_RATE	      	
	//21-03-05///
	
	//25-02-19 actuator starter position adj
	//25-04-02 engine start
	AMEMCOPY_N(CPARA, 4123, src, 4123,  10);
	
	

	
	//2.Speed control
	AMEMCOPY_N(CPARA, 100, 									src,	100,	10);
	AMEMCOPY_N(m_InitPIDGain[DIESEL].fK,	0,  		src,	110, 	3);
	AMEMCOPY_N(m_InitPIDGain[GAS].fK, 	0,  		src,	113, 	3);
	AMEMCOPY_N(CPARA, 116,  									src, 	116, 30);
	
	
// CPARA[989]										 				= 				*(src + 989); //no space on page 2,  moved to page 5.   46189 Ki correction factor (Load rejection)
 	AMEMCOPY_N(CPARA, 989,  									src, 	989, 2);

		//21-03-05///
	AMEMCOPY_N(fCAPrDevOn.xDirRange, 0 , src, 166,	5); 
	AMEMCOPY_N(fCAPrDevOn.Gain, 		 0 , src, 171,	5);
	
	
	AMEMCOPY_N(fPilotInDuLoadStep.xDirRange,0,  	src,  	176, 5);	
	AMEMCOPY_N(fPilotInDuLoadStep.Gain,0,  		 	src,  	181, 5);	
	AMEMCOPY_N(fAFRLoadStep.xDirRange,0,  	src,  	186, 10);	
	AMEMCOPY_N(fAFRLoadStep.Gain,0,  		 	src,  	196, 10);	
	AMEMCOPY_N(fDieselKp.xDirRange, 0, 				src,	206, 11);	       
	AMEMCOPY_N(fDieselKp.Gain, 0, 						src, 	217, 11);	
	AMEMCOPY_N(fDieselKi.xDirRange, 0,					src, 	228, 11);	
	AMEMCOPY_N(fDieselKi.Gain, 0,							src,	239, 11);	
	AMEMCOPY_N(fDieselKd.xDirRange,0, 				src,   	250, 11);	
	AMEMCOPY_N(fDieselKd.Gain,0,               				src,  	261, 11);	  
	AMEMCOPY_N(fDieselKpMulti.xDirRange,0,  		src,  	272,  5);
	AMEMCOPY_N(fDieselKpMulti.Gain,0,           	 		src,   	277,  5);
	AMEMCOPY_N(fDieselKiMulti.xDirRange,0, 			src,  	282,  5);
	AMEMCOPY_N(fDieselKiMulti.Gain,0,					src,    287,  5);	
	AMEMCOPY_N(fGasKp.xDirRange,0,  					src,  	292,  11);	
	AMEMCOPY_N(fGasKp.Gain,0,   							src,  	303, 	11);	
	AMEMCOPY_N(fGasKi.xDirRange,0, 						src,  	314, 	11);	
	AMEMCOPY_N(fGasKi.Gain,0,  								src,  	325, 	11);	
	AMEMCOPY_N(fGasKd.xDirRange,0,  					src,  	336, 	11);	
	AMEMCOPY_N(fGasKd.Gain,0,  								src,  	347, 	11);	
	AMEMCOPY_N(fGasKpMulti.xDirRange,0,   			src,  	358,  	5);
	AMEMCOPY_N(fGasKpMulti.Gain,	0, 	  					src,  	363,  	5);
	AMEMCOPY_N(fGasKiMulti.xDirRange,0,   			src,  	368,  5);
	AMEMCOPY_N(fGasKiMulti.Gain,0,  						src,  	373,  	5);
	AMEMCOPY_N(fPilotInTLoadStep.xDirRange,0,  	src,  	378, 11);	
	AMEMCOPY_N(fPilotInTLoadStep.Gain,0,  		 	src,  	389, 11);	
	


	
	
	//3.Power control
	AMEMCOPY_N(CPARA, 400, 									src, 400, 18);
	AMEMCOPY_N(fBkPowerFMEP.xDirRange,0, 		src, 426, 5);	
	AMEMCOPY_N(fBkPowerFMEP.Gain,0, 					src, 431, 5);	
	AMEMCOPY_N(fBkPowerNorCApr.xDirRange,0, 	src, 436, 11);	
	AMEMCOPY_N(fBkPowerNorCApr.Gain	,0, 		src, 447, 11);
	AMEMCOPY_N(fBkPowerIMEP.xDirRange,0, 			src, 458, 11);	
	AMEMCOPY_N(fBkPowerIMEP.Gain,0, 					src, 469, 11);	
	AMEMCOPY_N(fLoadLimitDiesel.xDirRange,0,		src, 480, 5);	
	AMEMCOPY_N(fLoadLimitDiesel.Gain,0, 				src, 485, 5);	
	AMEMCOPY_N(fLoadLimitGas.xDirRange,0, 			src, 490, 5);	
	AMEMCOPY_N(fLoadLimitGas.Gain,0,					src,  495, 5);
	//4  AFR control
	AMEMCOPY_N(CPARA, 500, 									src ,500, 6);
	m_InitPIDGain[AFR].fK[0]= CMEM_m_InitPIDGain_Kp;
	m_InitPIDGain[AFR].fK[1]=*(src + 507); 
	CPARA[DEF_AI_DVT_HYSTERESIS_GAS] = *(src + 508);  	
	
	/////////////////2020-11-05 SCR - EGT TC OUTLET & TC SPEED//////////////////////
	AMEMCOPY_N(m_InitPIDGain[AFR_EGT_TC].fK,	0,  		src,	509, 	2);	
	AMEMCOPY_N(CPARA,511, src, 511, 6);	
	
	AMEMCOPY_N(CPARA,524, src, 524, 12);	//2021-12-15  Add funciton for air-by pass  +  TC Speed
	//AMEMCOPY_N(CPARA,534, src, 534, 2);
	AMEMCOPY_N(m_InitPIDGain[AFR_TC_SPEED].fK,	0,  		src,	536, 	2);
	
    
	AMEMCOPY_N(fAFREgtTcMdo.xDirRange,0, 			src, 540, 5);	
	AMEMCOPY_N(fAFREgtTcMdo.Gain,0,					src,  545, 5);

    	AMEMCOPY_N(fAFREgtTcHfo.xDirRange,0, 			src, 550, 5);	
	AMEMCOPY_N(fAFREgtTcHfo.Gain,0,					src,  555, 5);
	/////////////////////////////////////////////////////////////////////////////////
	
	
	AMEMCOPY_N(fAFRKpMulti.xDirRange,0, 	src, 560, 5);	
	AMEMCOPY_N(fAFRKpMulti.Gain,0, 				src, 565, 5);	
	AMEMCOPY_N(fAFRRamp.xDirRange,0, 		src, 570, 10);	
	AMEMCOPY_N(fAFRRamp.Gain,0, 				src, 580, 10);	
	
	AMEMCOPY_N(fAFRMDiesel.yDirRange,0, 	src, 590, 11);
	AMEMCOPY_N(fAFRMDiesel.xDirRange,0, 	src, 601, 12);
	
	AMEMCOPY_N(fAFRMGas.yDirRange,0, 	src, 745, 11);
	AMEMCOPY_N(fAFRMGas.xDirRange,0, 	src, 756, 12);
	
	
	for(y=0; y<11;y++)
	{
			for(x=0; x<12; x++)
			{
				fAFRMDiesel.Gain[y][x] = *(src+613 +x+y*12);
				fAFRMGas.Gain[y][x]       = *(src+768 +x+y*12);
				
			}
	}
    
	// 2022-04-04 added  
	
 AMEMCOPY_N(fDVTCtrlStateDiesel.yDirRange,0, 	src, 3800, 4);
	AMEMCOPY_N(fDVTCtrlStateDiesel.xDirRange,0, 	src, 3804, 4);
	
	AMEMCOPY_N(fDVTCtrlStateGas.yDirRange,0, 	src, 3824, 4);
	AMEMCOPY_N(fDVTCtrlStateGas.xDirRange,0, 	src, 3828, 4);
   	
	AMEMCOPY_N(fDVTCtrlStateGasWMSS.yDirRange,0, 	src, 3848, 4);
	AMEMCOPY_N(fDVTCtrlStateGasWMSS.xDirRange,0, 	src, 3852, 4);
    
	for(y=0; y<4;y++)
	{
			for(x=0; x<4; x++)
			{
				fDVTCtrlStateDiesel.Gain[y][x] = *(src+3808 +x+y*4);
				fDVTCtrlStateGas.Gain[y][x]       = *(src+3832 +x+y*4);
				fDVTCtrlStateGasWMSS.Gain[y][x] = *(src+3856 +x+y*4);			
			}
	}	
		AMEMCOPY_N(CPARA, 4120, 									src ,4120, 3);
	
	//5. Main fuel Injction Control (Diesel + Gas)
	AMEMCOPY_N(fBoostCAPr.xDirRange,0, 		src, 900, 10);	
	AMEMCOPY_N(fBoostCAPr.Gain,0, 				src, 910, 10);	
	AMEMCOPY_N(fGasOut.xDirRange,0, 			src, 920,10);	
	AMEMCOPY_N(fGasOut.Gain,0, 					src, 930,10);	
	m_InitPIDGain[DIESEL].fTmpOutMax = 			*(src + 940);  	                                              
	m_InitPIDGain[GAS].fTmpOutMax	  = 		*(src + 941);    
	//AMEMCOPY_N(fGasOut.Gain,0, 					src, 930,10);
	//GAS_Injection_Timing									=			//*(src + 945);    
	AMEMCOPY_N(fGACGlobalTime.xDirRange,0, 	src, 966, 10);
	AMEMCOPY_N(fGACGlobalTime.Gain,0, 	src, 976, 10); 
	AMEMCOPY_N(CPARA, 990,				src,	990,5);
	//AMEMCOPY_N(CPARA, 986, 							src,	986,3);	//2021-11-13 Delete this blck  after the main injection testing/////
	
	//6. Pilot Fuel Injection Control
	AMEMCOPY_N(CPARA, 1000, 							src,	1000,6);	
	AMEMCOPY_N(m_InitPIDGain[PILOT].fK ,0,  		src,   1006,	3);	
	m_InitPIDGain[PILOT].fTmpOutMax = 				*(src + 1009);
	AMEMCOPY_N(CPARA, 1010,							src,	1010,5);
	AMEMCOPY_N(CPARA, 1055,							src,	1055,6);
	
	AMEMCOPY_N(fPilotInTDiesel.yDirRange,0, 	src, 1120, 10);
	AMEMCOPY_N(fPilotInTDiesel.xDirRange,0, 	src, 1130, 10); 
	AMEMCOPY_N(fPilotInDuDiesel.yDirRange,0, 	src, 1240, 10); 
	AMEMCOPY_N(fPilotInDuDiesel.xDirRange,0, 	src, 1250, 10); 
	AMEMCOPY_N(fPilotInTGas.yDirRange,0, 			src, 1360, 10); 
	AMEMCOPY_N(fPilotInTGas.xDirRange,0, 			src, 1370, 10); 
	AMEMCOPY_N(fPilotInDuGas.yDirRange,0, 		src, 1480, 10); 
	AMEMCOPY_N(fPilotInDuGas.xDirRange,0, 		src, 1490, 10); 
	
	for(y=0; y<10;y++)
	{
			for(x=0; x<10; x++)
			{
				fPilotInTDiesel.Gain[y][x] 		= 		*(src+1140 +x+y*10)*(-1);
				fPilotInDuDiesel.Gain[y][x] 		= 		*(src+1260 +x+y*10);
				fPilotInTGas.Gain[y][x]			 	= 		*(src+1380 +x+y*10)*(-1);
				fPilotInDuGas.Gain[y][x] 			= 		*(src+1500 +x+y*10);
			}
	}
	//7.Pilot fuel pressure control
	AMEMCOPY_N(CPARA, 1600,							src,	1600,8);
	
	CPARA[DEF_PI_PR_PID]										 = 				*(src + 1613);	
	AMEMCOPY_N(m_InitPIDGain[PILOTFUELPUMP].fK,	0,  		src,	1610, 	3);
	
	AMEMCOPY_N(fPilotInPrDiesel.xDirRange,0, 		src, 1710, 10);	
	AMEMCOPY_N(fPilotInPrDiesel.Gain,0, 				src, 1720, 10);	
	AMEMCOPY_N(fPilotInPrGas.xDirRange,0, 			src, 1730, 10);	
	AMEMCOPY_N(fPilotInPrGas.Gain,0, 					src, 1740, 10);	
	AMEMCOPY_N(fPilotInPrStart.xDirRange,0, 			src, 1750, 10);	
	AMEMCOPY_N(fPilotInPrStart.Gain,0, 					src, 1760, 10);	
	AMEMCOPY_N(fHPThrottelVV.xDirRange,0, 			src, 1770, 10);	
	AMEMCOPY_N(fHPThrottelVV.Gain,0, 					src, 1780, 10);	

	AMEMCOPY_N(fPilotPumpKpMulti.xDirRange,0, 		src, 1790, 5);	
	AMEMCOPY_N(fPilotPumpKpMulti.Gain,0, 				src, 1795, 5);	
	
	//8. Fuel mode changeover
	AMEMCOPY_N(CPARA, 1800,										src,	1800,13);
	
	
	AMEMCOPY_N(fXferGAC.xDirRange,0,	     					src,1816, 10);	 //'23-02-02
	AMEMCOPY_N(fXferGAC.Gain,0,	            					src,1826, 10);//'23-02-02	
	
	AMEMCOPY_N(fGasRampup.xDirRange,0,						src,1880, 10);	
	AMEMCOPY_N(fGasRampup.Gain,0,             					src,1890, 10);
	
	
	AMEMCOPY_N(fXferDiesel.xDirRange,0,	     					src,1900, 10);	
	AMEMCOPY_N(fXferDiesel.Gain,0,	            					src,1910, 10);	
	AMEMCOPY_N(fXferDieselRampdown.xDirRange,0,		src,1920, 10);	
	AMEMCOPY_N(fXferDieselRampdown.Gain,0,	   		 	src,1930, 10);	
	AMEMCOPY_N(fDieselCutoff.xDirRange,0,					src,1940, 10);	
	AMEMCOPY_N(fDieselCutoff.Gain,0,	          					src,1950, 10);	
	AMEMCOPY_N(fDieselPresetRack.xDirRange,0,			src,1960 , 10);	
	AMEMCOPY_N(fDieselPresetRack.Gain,0,	      				src,1970, 10);	
 AMEMCOPY_N(fDieselOverlap.xDirRange,0,	  			src,1980 , 10);	
 AMEMCOPY_N(fDieselOverlap.Gain,0,	        					src,1990 , 10);	
 //9. Gas pressure control
 	 AMEMCOPY_N(fGasPr.xDirRange,0,						src,2000, 10);	
	 AMEMCOPY_N(fGasPr.Gain,0,             					src,2010, 10);	
	 AMEMCOPY_N(fGasPrKpMulti.xDirRange,0,			src,2020, 5);	
	 AMEMCOPY_N(fGasPrKpMulti.Gain,0,             		src,2025, 5);	
	CPARA[DEF_MOFFSET]										 = 				*(src + 2030);	
	CPARA[DEF_GAS_PR_4MA]								 = 				*(src + 2031);	
	CPARA[DEF_GAS_PR_20MA]								 = 				*(src + 2032);	
	 AMEMCOPY_N(m_InitPIDGain[GAS_PR].fK,0,             		src,2033, 3);
	 AMEMCOPY_N(CPARA, 2036,             		src,2036, 30);	
    

 	 //10. HT/LT Cooling
 	 AMEMCOPY_N(CPARA, 2100, 										src ,2100, 3);
   	 AMEMCOPY_N(m_InitPIDGain[LT].fK ,0,  						src,  2103,	3);
   	 
   	 AMEMCOPY_N(CPARA, 2106, 										src ,2106, 2);
   	 
	 AMEMCOPY_N(CPARA, 2108, 										src ,2108, 3);
  	 AMEMCOPY_N(m_InitPIDGain[HT].fK ,0,  						src,  2111,3);
  	 AMEMCOPY_N(CPARA, 2114, 										src , 2114, 2);
   
   	 CPARA[2118]															= *(src+2118);
  	 AMEMCOPY_N(m_InitPIDGain[LT_1].fK ,0,  						src,  2116,2);
  	 
 	 AMEMCOPY_N(fLTMin.xDirRange,0,	  							src,2200 , 5);	
 	 AMEMCOPY_N(fLTMin.Gain,0,	        								src,2205 , 5);	
 	 AMEMCOPY_N(fLTKpMulti.xDirRange,0,	  					src,2210 , 5);	
 	 AMEMCOPY_N(fLTKpMulti.Gain,0,	        						src,2215 , 5);	
	 AMEMCOPY_N(fCATempDiesel.xDirRange,0, 				src, 2220, 10);
	 AMEMCOPY_N(fCATempDiesel.Gain,0, 						src, 2230, 10);      
	 AMEMCOPY_N(fCATempGas.xDirRange,0, 				src, 2240, 10);    
	 AMEMCOPY_N(fCATempGas.Gain,0 , 						src, 2250, 10);       	
	AMEMCOPY_N(fHTMin.xDirRange,0 , 						src, 2260, 5);      
	AMEMCOPY_N(fHTMin.Gain,0, 									src, 2265, 5);           
	AMEMCOPY_N(fHTKpMulti.xDirRange,0, 					src, 2270, 5);   
	AMEMCOPY_N(fHTKpMulti.Gain,0, 							src, 2275, 5);        
	AMEMCOPY_N(fHTTempDiesel.xDirRange,0, 			src, 2280, 5);
	AMEMCOPY_N(fHTTempDiesel.Gain,0, 					src, 2285, 5);     
	AMEMCOPY_N(fHTTempGas.xDirRange,0, 				src, 2290, 5);   
	AMEMCOPY_N(fHTTempGas.Gain,0, 							src, 2295, 5);       
		
	
	// 11. Cylinder Balancing
	AMEMCOPY_N(CPARA,	2300,  										src,	2300, 	17);
	//CylBalCtrl[0]										 					= 				*(src + 2300);	
	//AMEMCOPY_N(CPARA,	2301,  										src,	2301, 	4);
	//AMEMCOPY_N(CylBalCtrl,	5,  										src,	2305, 	3);
	//CPARA[2308]										 				= 				*(src + 2308);	
	//CylBalCtrl[8]										 					= 				*(src + 2309);
	//CPARA[2310]										 				= 				*(src + 2310);	
	//CylBalCtrl[25]										 					= 			*(src + 2311);
	//CylBalCtrl[26]										 					= 			*(src + 2312);
	//CylBalCtrl[23]										 					= 			*(src + 2313);
	//CylBalCtrl[24]										 					= 			*(src + 2314);
	//CylBalCtrl[27]										 					= 			*(src + 2315);
	//CylBalCtrl[28]										 					= 			*(src + 2316);
	
	
	AMEMCOPY_N(CPARA,	2317,  										src,	2317, 	5);
	m_InitSOCPIDGain.fTmpOutMin							 	= 			*(src + 2322);
	m_InitSOCPIDGain.fTmpOutMax              					= 			*(src + 2323);
	AMEMCOPY_N(m_InitSOCPIDGain.fK,0,						src,	2324 , 2);	
	AMEMCOPY_N(CPARA,	2326,  										src,	2326, 6);
	m_InitCOCPIDGain.fTmpOutMin							 	= 			*(src + 2332);
	m_InitCOCPIDGain.fTmpOutMax              					= 			*(src + 2333);	
	AMEMCOPY_N(m_InitCOCPIDGain.fK,0,						src,	2334 , 2);
	
	AMEMCOPY_N(fGasDuration.xDirRange,0,							src,	2380 , 10);	
	AMEMCOPY_N(fGasDuration.Gain,0,	      							src,	2390, 10);	
 	//12. Knock Control and Misfire  detection
 	/*KnockCtrl[2]									 						= 				*(src + 2400);	
	CPARA[2401]									 					= 				*(src + 2401);	
 	KnockCtrl[0]										 					= 				*(src + 2402);	
	CPARA[2403]										 				= 				*(src + 2403);	
	KnockCtrl[19]										 				= 				*(src + 2404);	
	KnockCtrl[18]										 				= 				*(src + 2405);	
	KnockCtrl[17]										 				= 				*(src + 2406);	
	KnockCtrl[22]										 				= 				*(src + 2407);	
	KnockCtrl[9]											 				= 				*(src + 2408);	
	KnockCtrl[10]										 				= 				*(src + 2409);	
	CPARA[2412]										 				= 				*(src + 2412);	*/
	AMEMCOPY_N(CPARA,	2400,  										src,	2400, 28);

	//AMEMCOPY_N(CPARA,	2415,  										src,	2415, 10);
	
	AMEMCOPY_N(	fGtMissfireL1.xDirRange,0, 					src, 	 2480, 10);
	AMEMCOPY_N(	fGtMissfireL1.Gain,0, 							src ,    2490, 10);
	

 	//13.
 	/*	Enable fuel sharing mode
	Fuel sharing mode active
	Gas ratio for fuel sharing mode*/
 /*	AMEMCOPY_N(	CPARA, 2500, 		src, 	 2500, 3);
	//Gas fuel efficiency correction factor

	MEM_FSM_MP_T_RAMP = *(src + 2504);	 //Mp timing change speed correction factor
 	MEM_FSM_AFR_RAMP   =  *(src + 2505);	//CA pressure change speed correction factor

 	AMEMCOPY_N(	fFSMMinGasRatio.xDirRange,0, 				src, 	 2578, 10);
	AMEMCOPY_N(	fFSMMinGasRatio.Gain,0, 							src ,    2588, 10);
	AMEMCOPY_N(	fFSMMaxGasRatio.xDirRange,0, 				src, 	 2598, 10);
	AMEMCOPY_N(	fFSMMaxGasRatio.Gain,0, 						src ,    2608, 10);
	AMEMCOPY_N(	fFSMMaxGasDu.xDirRange,0, 					src, 	 2618, 11);
	AMEMCOPY_N(	fFSMMaxGasDu.Gain,0, 							src ,    2629, 11);
	AMEMCOPY_N(	fFSMGasRatioRamp.xDirRange,0, 				src, 	 2640, 10);
	AMEMCOPY_N(	fFSMGasRatioRamp.Gain,0, 						src ,    2650, 10);
	
	AMEMCOPY_N(fFSMPilotInT.yDirRange,0, 	src, 2660, 10);
	AMEMCOPY_N(fFSMPilotInT.xDirRange,0, 	src, 2670, 10);
	
	AMEMCOPY_N(fFSMAFR.yDirRange,0, 	src, 2780, 10);
	AMEMCOPY_N(fFSMAFR.xDirRange,0, 	src, 2790, 10);
	
	for(y=0; y<10;y++)
	{
			for(x=0; x<10; x++)
			{
				fFSMPilotInT.Gain[y][x] = *(src+2680 +x+y*10);
				fFSMAFR.Gain[y][x]        = *(src+2800 +x+y*10);
				
			}
	}*/
	//13 Fuel shairng 
	
   /*
 47700 Enable fuel sharing mode
 47701 Enable fuel sharing ratio manual operation
 47702 Fuel sharing ratio for munual operation
 47703 Min load for fuel sharing mode
 47704 Min load for fuel sharing mode dealy
 47705 Max load for fuel sharing mode
 47706 Max load for fuel sharing mode dealy
 47707 Fuel sharing ratio ramp up/down rate
 */
 AMEMCOPY_N(CPARA, 2500, src, 2500, 16);            // 47700 ~ 47707
 AMEMCOPY_N(fFSMMinRatio.xDirRange,0,src,2530,10);  //7730 Load for Min. fuel shairng ratio 10
 AMEMCOPY_N(fFSMMinRatio.Gain,0,src,2540,10);       //7740 Min. fuel shairng ratio 10
 AMEMCOPY_N(fFSMMaxRatio.xDirRange,0,src,2550,10);  //7750 Load for Max. fuel shairng ratio 10
 AMEMCOPY_N(fFSMMaxRatio.Gain,0, src, 2560, 10);    //7760 Max. fuel shairng ratio 10
 AMEMCOPY_N(fFSMRefGACdu.xDirRange,0,src,2570,10);  //7770 Load for Reference GAC duration for FSM 10
 AMEMCOPY_N(fFSMRefGACdu.Gain,0,src,2580,10);       //7780 Reference GAC duration for FSM 10
 AMEMCOPY_N(fFSMSpeedGACdu.xDirRange,0,src,2590,5); //7790 Speed for GAC duration correction factor for FSM 5
 AMEMCOPY_N(fFSMSpeedGACdu.Gain,0,src,2595,5);      //7795 GAC duratio correction factor for FSM 5
 
	//14. MSS Control
	/*
	48500 Enable MSS mode
	48501 Enable CCO mode
	48502 Enable MPI mode
	48503 Max. available load for MSS mode
	48504 Hysterisis for available load for MSS mode
	48505 MSS active time dalya after gas mode active
	48506 DVT active Max. load limit (MSS)
	48507 DVT active load hysteresis (MSS)
	48508 PT21 Charge air press. dev. MAX (MSS) 
	48509 PT21 Charge air press. dev. MAX (MSS) delay
	48510 GAC duration limit delay in MSS mode
	48511 Re-enter MSS mode time delay
	48512 CCO N transition load hysteresis
	48513 Max. CCO N number to enter MSS mode
	48514 Time delay for CCO N step transition
	48515 Enable CCO slow step escape 
	48516 GAC duration constant maintain time for CCO trip
	48517 MPI control active Min. load
	48518 MPI control active Max. load
	48519 MPI control active load hysteresis
	48520 Pre pilot injection duration ramp up rate for MPI
	48521 Pre pilot injection duration ramp down rate for MPI
	48522 Enable MSS mode before load run
	*/
	AMEMCOPY_N(	CPARA, 3300, src, 3300, 43);
	
	AMEMCOPY_N(	fMSSCorEffec.xDirRange,0, src, 	3344, 5);
	AMEMCOPY_N(	fMSSCorEffec.Gain,0, src, 3352, 5);
	AMEMCOPY_N(	fMSSInjTime.xDirRange,0, src, 3360, 5);
	AMEMCOPY_N(	fMSSInjTime.Gain,0, src , 3365, 5);
	AMEMCOPY_N(	fMSSInjDur.xDirRange,0, src, 3370, 5);
	AMEMCOPY_N(	fMSSInjDur.Gain,0, src, 3375, 5);
	AMEMCOPY_N(	fMSSCaMinLim.xDirRange,0, src, 3380, 5);
	AMEMCOPY_N(	fMSSCaMinLim.Gain,0, src, 3390, 5);
	
	AMEMCOPY_N(	fMSSdurLimCynN.xDirRange,0, src,  3400, 5);
	AMEMCOPY_N(	fMSSdurLimCynN.Gain,0,src , 3405, 5);
	AMEMCOPY_N(	fMSSCorfacCynN.xDirRange,0, src, 3410, 5);
	AMEMCOPY_N(	fMSSCorfacCynN.Gain,0, src , 3415, 5);
	AMEMCOPY_N(	fMSSLoadMaxCynN.xDirRange,0, src, 3420, 5);
	AMEMCOPY_N(	fMSSLoadMaxCynN.Gain,0, src , 3425, 5);
	AMEMCOPY_N(	fMSSTripGACdurCorfac.xDirRange,0, src, 3430, 5);
	AMEMCOPY_N(	fMSSTripGACdurCorfac.Gain,0, src, 3435, 5);

		
	AMEMCOPY_N(fMSSCaSetVal.yDirRange,0, src, 3440, 10);
	AMEMCOPY_N(fMSSCaSetVal.xDirRange,0, src, 3450, 10);
	
	AMEMCOPY_N(fMSSMaPiInjTime.yDirRange,0, src, 3560, 10);
	AMEMCOPY_N(fMSSMaPiInjTime.xDirRange,0, src, 3570, 10);
	
	AMEMCOPY_N(fMSSMaPiInjDur.yDirRange,0, src, 3680, 10);
	AMEMCOPY_N(fMSSMaPiInjDur.xDirRange,0, src, 3690, 10);

	
	for(y=0; y<10;y++)
	{
		for(x=0; x<10; x++)
		{
			fMSSCaSetVal.Gain[y][x] = *(src+3460 +x+y*10);
			fMSSMaPiInjTime.Gain[y][x] = *(src+3580 +x+y*10);
			fMSSMaPiInjDur.Gain[y][x] = *(src+3700 +x+y*10);
				
		}
	}
}

//FUNC_PILOT_FUEL_CK(OP_MODE, STEP, STEP_PF_TEST , STEP_IDLE_SPEED, STEP_PF_TEST_FINISHED,LMSG_MP_TEST_FAIL, STEP_IMEP_CK, STEP_EGT_CK, STEP_IDLE_STABLE_OK, STEP_PRE_OK, IF_GENSET_STATE);
void FUNC_PILOT_FUEL_CK(uint8_T op_mode, boolean_T * step,  boolean_T src1,  boolean_T src2, 
boolean_T src3, boolean_T  src4, boolean_T  src5, boolean_T  src6, boolean_T  src7, boolean_T  src8, real_T *genset_sate)// dest1, real_T dest2)
{
	 /*
	 0 : Inactive
	1 : Wair for preconditions ok
	2 : Wait for stable speed
	3 : Step 1: Fuel actuator ramp down
	4 : Step 2: Check exhaust temp. Deviation
	5 : Step 2: Check IMEP
	6 : Step 3: Pilot fuel duration ramp down
	*/


	if(step[15]==0 && src1 ==0 && src5==0 && src6==0 && src7 ==0 && src8 ==0 && (CMEM_PF_MP_RAMP==0) && (src2==0 || src3==1)) genset_sate[6]=0;
	else
	{
		if(src7==1 && src8==0 &&src1==1 && src5==0 && src6==0 && CMEM_PF_DIESEL_RAMP==0 && CMEM_PF_MP_RAMP==0) genset_sate[6]=2;
	 else		if(src7==0 && src8==1 && src1==1 && src5==0 && src6==0 && CMEM_PF_DIESEL_RAMP==0 && CMEM_PF_MP_RAMP==0) genset_sate[6]=1;
		else if(CMEM_PF_DIESEL_RAMP==1) genset_sate[6] =3;
		else if(CMEM_PF_MP_RAMP==1) genset_sate[6] =6;
		else if (src1==1 &&  src5==1 && src6==0 && src7 ==0 && src8 ==0 && CMEM_PF_DIESEL_RAMP==0 && CMEM_PF_MP_RAMP==0)	genset_sate[6]=5;
  else if (src1==1 &&  src5==0 && src6==1 && src7 ==0 && src8 ==0 && CMEM_PF_DIESEL_RAMP==0 && CMEM_PF_MP_RAMP==0)	genset_sate[6]=4;
   
	}

	/*
	"0 : Unknown
	1 : Not successful
	2 : Successful"
	*/	
	
	//if(step[79]==0)  dest2 = 0;//op_mode== STOPPED || op_mode == READY || CPARA[DEF_SELECT_PF_TEST] ==0 ) dest2=0;
	if(op_mode== STOPPED || op_mode == READY ) step[79]=0;
	
	if(step[79]==0)    genset_sate[7]=0;
	else
	{// src3 : STEP_PF_TEST_CK, src4 : LMSG_MP_TEST_FAIL
		 if (src3==1 && src4 ==1)  		genset_sate[7]=1;    
		else if (src3==1 && src4 ==0)  genset_sate[7] =2;
	}
	
}
//STEP_GAS_PR_CTRL, SELECT_GAS_PR_CTRL,  EV_MODE
real_T FUNC_PILOT_PR_STATE(boolean_T  src1, boolean_T src2,  boolean_T ev_mode)
{ 
	real_T dest;
	if(ev_mode==ESD) dest =3;
	else
	{
		if(src1==0) dest = 0;
		else if (src1==1 && src2==0 && gPPRPID ==1) dest=2;
		else if(src1==1 && src2==1) dest=1;
	}
	
	return dest;
}
//MODE, LDI[DI_LOCAL_REMOTE_SW],LDI[DI_GAS_MODE_REQ] , LDI[DI_DIESEL_GAS_SW] , LDI[DI_DIESEL_MODE_REQ], LDI[DI_BLACKOUT_REQ], LDI[DI_BACKUP_MODE_REQ]
//real_T  FUNC_FUEL_MODE_REQUEST( uint8_T mode, boolean_T src1, boolean_T src2,  boolean_T src3, boolean_T src4)
real_T  FUNC_FUEL_MODE_REQUEST(uint8_T src)
{
	real_T dest;
	
	 /*if ((src1==0 && src2==1)  || (src1==1 && src3==1))	 	dest = 3;       //3 : GAS           
 	 else
 	 {
		 if(mode == BLACKOUT)							dest = 0;        //0 : BLACKOUT START
		 else if(mode == BACKUP)						dest = 1;       //1 : BACKUP        
		 else if(mode == DIESEL)						dest = 2;       //2 : DIESEL        
 	 }*/
 	 
	 //if ((src1==0 && src2==1)  || (src1==1 && src3==1))	 	dest = 3;       //3 : GAS           
 	 //else if
 	 	/* if(mode == BLACKOUT)							dest = 0;        //0 : BLACKOUT START
		 else if(mode == BACKUP)						dest = 1;       //1 : BACKUP        
		 else if(mode == DIESEL &&   (src1==0 && src2==0)  || (src1==1 && src3==0))		dest = 2;       //2 : DIESEL        
	 	 else if ((src1==0 &&  src2==1 &&  src4==1)) dest=2;  //2: DIESEL
		 else if(mode == DIESEL &&   (src1==0 && src2==1)  || (src1==1 && src3==1))	 	dest = 3;       //3 : GAS           
		 else if(mode==GAS &&   (src1==0 && src2==1)  || (src1==1 && src3==1)) 			dest = 3;
		 	*/
		 	
		 if(src == BLACKOUT)							dest = 0;        //0 : BLACKOUT START
		 else if(src == BACKUP)						dest = 1;       //1 : BACKUP   
		 else if(src == MSS)							dest = 5;       //3: MSS		 
		 else if (src == FUELSHARING)     dest = 4;       //4 : FUELSHARING
		 else if(src == DIESEL)						dest = 2;       //2 : DIESEL        
		 else if(src == GAS)							dest = 3;       //3: GAS
		 	
      	 return dest;
}
//STEP_GAS_EXHAUST_VENTING  ,  LSTEP_EX_GAS_VNET_SEQ_STATE
real_T FUNC_EX_GAS_VNET_SEQ_STATE (boolean_T src1, uint8_T src2)
{
	real_T dest;
	
	if(src1==1)
	{
		dest = src2;
	}
	else dest =0;
	
	return dest;
}

	
//

//FUNC_GAS_LEAKAGE (OP_MODE, STEP,  STEP_GAS_LEAKAGE_FINISHED, MSG_FAIL_LEAKAGE_TEST, IF_GENSET_STATE);
void  FUNC_GAS_LEAKAGE (int8_T op_mode, boolean_T  *step, boolean_T step1, int8_T fail, real_T *genset_state)
{
	/*Inactive
	Step 1: Check max. presure gas supply regulator outlet main chamber increase
	Step 2: Check min. presure gas supply regulator outlet main chamber increase
	Step 3: Check max. presure gas supply regulator outlet main chamber decrease
	*/

	if(step[20]==1 || step[21] == 1 || step[22] == 1) //STEP_GAS_LEAKAGE_TEST
	{
	   if(step[20] == 1)   genset_state[2] =1;
	   if(step[21] == 1)   genset_state[2] =2;
	   if(step[22] == 1)   genset_state[2] =3;
	 }
	 else
	 { 						   
	 	 genset_state[2] = 0;
	 }
	
	/*	0	Unknown
		1	Not successful
		2	Successful
	*/
	if(op_mode== STOPPED || op_mode == READY ) step[80]=0;
	
	if(step[80]==0)    genset_state[3] =0;
	else
	{	
		 if (step1 ==1 ) //STEP_GAS_LEAKAGE_FINISHED
		 {
			   if(fail == 1)  //MSG_FAIL_LEAKAGE_TEST
			   {
			   	genset_state[3]  = 1;
			   }
			   else 
			   {
			   	genset_state[3] =2; 
			   }
		  }
	}
 
 }  
 
void FUNC_ICP_MONITOR(real_T *dest, real_T  *src1,  real_T  *src2,  real_T  *src3 ,  real_T *src4)
{
 	AMEMCOPY_N (dest, 0 , src1, 0, 10); // pilot injeciton duration offset 0 -10
 	dest[20] = src4[0];  // pilot injection duration
 //	dest[70] = GAS_Injection_Timing;
 	dest[22] = (-1) *src4[2];  // pilot injection timing  ATDC-> BTDC
 	AMEMCOPY_N (dest, 23 , src2, 0, 10);  //pilot injection timing  duration offset 0-10
 	//fsm ration
 	AMEMCOPY_N (dest, 49 , src3, 0, 10);
 	dest[69] = src4[1]; 
 	dest[70] = GAS_Injection_Timing; 
}
/*
dest: IF_CYL_MONITOR, 
src1: LSM2_AI_AVR_PMAX, 
src2:LICP_HIGH_LOW,
src3:LSM2_AI_AVR_IMEP, 
src4:LICP_DEV_EX_TEMP, 
src5:LSM2_AVR_SOC, 
src6:LSM2_AI_AVR_SOC);
*/
 void  FUNC_CYL_MONITOR(real_T *dest, real_T *src1, real_T  *src2, real_T *src3,  real_T *src4, real_T src5, real_T *src6, real_T src7, real_T *src8)
  {
  	int i;
  	
  	AMEMCOPY_N(dest, 0, src1, 0, 10); //LSM2_AI_PMAX  : Cylinder peak pressure Average 1~
  	AMEMCOPY_N(dest, 20, src2, 2, 2);  //LICP_HIGH_LOW 2-3 : Cylinder peak pressure Average highest,  Cylinder peak pressure Average  lowest
  	AMEMCOPY_N(dest, 22, src3, 0, 10);  //LSM2_AI_IMEP 0-10 : IMEP Average A1~
  	AMEMCOPY_N(dest, 42, src2, 0, 2);  //LICP_HIGH_LOW 0-1 : IMEP Average Highest, IMEP Average Lowest
  	AMEMCOPY_N(dest, 44, src4, 0, 10);  //LICP_DEV_EX_TEMP : EGT deviation A01
  	
  	dest[84] = src5;					//LSM2_AVR_SOC :Start of Combustion Mean 
  	AMEMCOPY_N(dest, 85, src6, 0, 10);  //LSM2_AI_SOC : Start of Combustion Average A01		
	  dest[95] = src7;					//LSM2_AVR_COC :Center of Combustion Mean
	  AMEMCOPY_N(dest, 96, src8, 0, 10);  //LSM2_AI_COC : Center of Combustion Average A01
	
  	//AMEMCOPY_N(dest, 64,CMEM_MIFIRE_L1_CK,0, 10);
  	for(i=0; i<10; i++)
  	dest[64+i]=CMEM_MIFIRE_L1_CK[0+i];
  
  }
  
 real_T FUNC_POWER_ESTIMATION(uint8_T main, uint8_T backup, boolean_T  act,  real_T inload, real_T incapr, real_T inimep)
 {
	real_T re; 	
	real_T es_capr, es_imep;
	
	es_capr= flinear_Interporation(incapr, BK_POWER_NOR_CA_PR);
	es_imep= CMEM_BACK_UP_POWER_IMEP; //flinear_Interporation(inimep, BK_POWER_IMEP);
	
	if(act==0)
	{
	 	if(main==0) 			re = inload;
	 	else if(main==1) 	re = es_capr;
	 	else if(main==2)	re= es_imep;
 	}
 	else
 	{
	 	if(backup==0) 			re = inload;
	 	else if(backup==1) 	re = es_capr;
	 	else if (backup==2)	re= es_imep;
 	}	
 	
 	return re;
}

void  FUNC_GAS_VALVE_STOP (boolean_T *step, boolean_T src1, boolean_T src2, real_T *genset_state )
{
	/*0 : Inactive
	1 : Step 1: GVU venting
	2 : Step 2: Inert gas purging
	3 : Step 3: GVU venting
	4 : Step 4: Inert gas purging
	5 : Step 5: GVU venting
	6 : Step 6: GVU venting (pressure check failed)
	7 : Start block active (inert gas pressure check failed)*/
	if(step[86]==0 && step[87]==0) genset_state[5]=0;
	else
	{
		if(step[31] ==1)    	genset_state[5]=1;    	//"S31 Gas venting 1"      
		else if(step[33]==1)	genset_state[5]=2;      //"S33 Inert gas purging 1"
		else if(step[32]==1)	genset_state[5]=3;	    //"S32 Gas venting 2"      
		else if(step[64]==1)	genset_state[5]=4;      //"S64 Ingert gas purging 2"
		else if(step[85]==1)	genset_state[5]=5;		//"S85 Gas venting 3"
		else if(src1==1)		
			if (src2==1)
			{
				genset_state[5]=7;
			}
			else 
			{
				genset_state[5]=6;
			}
	}
}

//CTRL[STEP_DIESEL_SPEED_CTRL], CTRL[STEP_PILOT_INJECTION_CTRL], STEP_TEST_MODE, 0,IF_GENSET_STATE
void FUNC_MAP_EVENT(uint32_T src1 , uint32_T src2, boolean_T src3, boolean_T src4, real_T *genset_state, boolean_T *dest)
{
	int i;
	int temp1[13] = { 0, 1,2,3,4,5,6,7,8,11,18,19,20};
	int temp2[12] = { 0, 1,2,3,4,5,6,7,8,9,10,11};
	
	
	dest[3] = src1;   //CTRL[STEP_DIESEL_SPEED_CTRL]
	if(genset_state[6] !=0 ) dest[4]=1;
	else 								dest[4]=0;		
	dest[5] = src2 ; //CTRL[STEP_PILOT_INJECTION_CTRL]
	dest[6] = src3; //STEP_TEST_MODE
	dest[7] = src4; // KIM
	
	/***
	IF_GENSET_STATE[0] : 0 : ESD         
	IF_GENSET_STATE[0] : 1 : READY       
	IF_GENSET_STATE[0] : 2 : START       
	IF_GENSET_STATE[0] : 3 : RATED       
	IF_GENSET_STATE[0] : 4 : SYNCH       
	IF_GENSET_STATE[0] : 5 : LOAD RUN    
	IF_GENSET_STATE[0] : 6 : SD          
	IF_GENSET_STATE[0] : 7 : SB          
	IF_GENSET_STATE[0] : 8 : START RETRY 
	IF_GENSET_STATE[0] : 11 : TEST MODE  
	IF_GENSET_STATE[0] : 18 : IDLE       
	IF_GENSET_STATE[0] : 19 : COOLDOWN   
	IF_GENSET_STATE[0] : 20 : DE LOAD    
	**/
	for(i=0; i <13; i++)
	{
		if(genset_state[0] == temp1[i]) dest[8+i] =1;
		else								 			dest[8+i] =0;
	}
	
	if(src4 == 0 ) dest[22] =1;  //PT_MODE==0 �̸� 1
	
	/***
	IF_GENSET_STATE[4]  0 : Diesel           
	IF_GENSET_STATE[4] 1 : Gas leak Check    
	IF_GENSET_STATE[4] 2 : Gas transfer      
	IF_GENSET_STATE[4] 3 : Enable GI         
	IF_GENSET_STATE[4] 4 : G. P. Ramp up     
	IF_GENSET_STATE[4] 5 : Gas Purging       
	IF_GENSET_STATE[4] 6 : GAC ramp up       
	IF_GENSET_STATE[4] 7 :                   
	IF_GENSET_STATE[4] 8 : Diesel ramp down  
	IF_GENSET_STATE[4] 9 : Gas               
	IF_GENSET_STATE[4] 10 : Fuel Sharing     
	*/
	for(i=0; i <12; i++)
	{
		if(genset_state[4] == temp2[i]) dest[23+i] =1;
		else								 			dest[23+i] =0;
	}	
	
	dest[35] = 0; //Fuel transfer state: Fuel actuator activation delay �׻� 1
	
	/**
	 IF_GENSET_STATE[2]  0 : Inactive  
	 IF_GENSET_STATE[2]  1 : Step 1 OK 
 	IF_GENSET_STATE[2]  2 : Step 2 OK 
 	IF_GENSET_STATE[2]  3:  Step 3 OK 
	*/
	for(i=0; i <4; i++)
	{
		if(genset_state[2] == i) 				dest[36+i] =1;
		else								 			dest[36+i] =0;
	}	

	/**
	IF_GENSET_STATE[3]  0 : Unknown      
	IF_GENSET_STATE[3] 1 : Not successful
	IF_GENSET_STATE[3] 2 :  successful
	*/
	for(i=0; i <3; i++)
	{
		if(genset_state[3] == i) 				dest[40+i] =1;
		else								 			dest[40+i] =0;
	}
	/***
	IF_GENSET_STATE[19]   0 : BLACKOUT START
	IF_GENSET_STATE[19]   1 : BACKUP        
	IF_GENSET_STATE[19]   2 : DIESEL        
	IF_GENSET_STATE[19]   3 : GAS   
	**/
	for(i=0; i <4; i++)
	{
		if(genset_state[19] == i) 			dest[43+i] =1;
		else								 			dest[43+i] =0;
	}
    /*
    IF_GENSET_STATE[18] 0 : BLACKOUT START
	IF_GENSET_STATE[18] 1 : BACKUP        
	IF_GENSET_STATE[18] 2 : DIESEL        
	IF_GENSET_STATE[18] 3 : GAS           
	*/
    for(i=0; i <4; i++)
	{
		if(genset_state[18] == i) 			dest[47+i] =1;
		else								 			dest[47+i] =0;
	}
	
	/*
	IF_GENSET_STATE[5]  0 : Inactive                                            
	IF_GENSET_STATE[5]  1 : Step 1: GVU venting                                 
	IF_GENSET_STATE[5]  2 : Step 2: Inert gas purging                           
	IF_GENSET_STATE[5]  3 : Step 3: GVU venting                                 
	IF_GENSET_STATE[5]  4 : Step 4: Inert gas purging                           
	IF_GENSET_STATE[5]  5 : Step 5: GVU venting                                 
	IF_GENSET_STATE[5]  6 : Step 6: GVU venting (pressure check failed)         
	IF_GENSET_STATE[5]  7 : Start block active (inert gas pressure check failed)
	*/
	  for(i=0; i <8; i++)
	{
		if(genset_state[5] == i) 				dest[51+i] =1;
		else								 			dest[51+i] =0;
	}	
	/*
	IF_GENSET_STATE[6] 0 : Inactive                             
	IF_GENSET_STATE[6] 1 : Wair for preconditions ok            
	IF_GENSET_STATE[6] 2 : Wait for stable speed                
	IF_GENSET_STATE[6] 3 : Step 1: Fuel actuator ramp down      
	IF_GENSET_STATE[6] 4 : Step 2: Check exhaust temp. Deviation
	IF_GENSET_STATE[6] 5 : Step 2: Check IMEP                   
	IF_GENSET_STATE[6] 6 : Step 3: Pilot fuel duration ramp down
	*/	
	 for(i=0; i <7; i++)
	{
		if(genset_state[6] == i) 				dest[59+i] =1;
		else								 			dest[59+i] =0;
	}
	
	/*
	IF_GENSET_STATE[7] 0 : Unknown       
	IF_GENSET_STATE[7] 1 : Not successful
	IF_GENSET_STATE[7] 2 : Successful    
	*/
	 for(i=0; i <3; i++)
	{
		if(genset_state[7] == i) 				dest[66+i] =1;
		else								 			dest[66+i] =0;
	}
	
	/*
	IF_GENSET_STATE[9] 0 : Inactive                       
	IF_GENSET_STATE[9] 1 : Wait for engine fully stopped
	IF_GENSET_STATE[9] 2 : Fan on                       
	IF_GENSET_STATE[9] 3 : Fan on + valve open          
	IF_GENSET_STATE[9] 4 : Exhaust venting active       
	IF_GENSET_STATE[9] 5 : Natural exh. venting active  
	*/
	 for(i=0; i <6; i++)
	{
		if(genset_state[9] == i) 				dest[69+i] =1;
		else								 			dest[69+i] =0;
	}
	/*Exh. gas vent sequence state: Wait for system ok*/
	dest[75] =0;
	
	/*IF_GENSET_STATE[11] 0 : Inactive                  
		IF_GENSET_STATE[11] 1 : Wait for next slow turning
		IF_GENSET_STATE[11] 2 : Prepare slow turning      
		IF_GENSET_STATE[11] 3 : Slow turning active       
	*/
	 for(i=0; i <4; i++)
	{
		if(genset_state[11] == i) 			dest[76+i] =1;
		else								 			dest[76+i] =0;
	}
	
	/*
	IF_GENSET_STATE[12]  0 : Unknown       
	IF_GENSET_STATE[12]  1 : Not successful
	IF_GENSET_STATE[12]  2 : Successful    
	*/
 	for(i=0; i <3; i++)
	{
		if(genset_state[12] == i) 			dest[80+i] =1;
		else								 			dest[80+i] =0;
	}

}
static const unsigned short crc16tab[256]= {

           0x0000,0x1021,0x2042,0x3063,0x4084,0x50a5,0x60c6,0x70e7,

           0x8108,0x9129,0xa14a,0xb16b,0xc18c,0xd1ad,0xe1ce,0xf1ef,

           0x1231,0x0210,0x3273,0x2252,0x52b5,0x4294,0x72f7,0x62d6,

           0x9339,0x8318,0xb37b,0xa35a,0xd3bd,0xc39c,0xf3ff,0xe3de,

           0x2462,0x3443,0x0420,0x1401,0x64e6,0x74c7,0x44a4,0x5485,

           0xa56a,0xb54b,0x8528,0x9509,0xe5ee,0xf5cf,0xc5ac,0xd58d,

           0x3653,0x2672,0x1611,0x0630,0x76d7,0x66f6,0x5695,0x46b4,

           0xb75b,0xa77a,0x9719,0x8738,0xf7df,0xe7fe,0xd79d,0xc7bc,

           0x48c4,0x58e5,0x6886,0x78a7,0x0840,0x1861,0x2802,0x3823,

           0xc9cc,0xd9ed,0xe98e,0xf9af,0x8948,0x9969,0xa90a,0xb92b,

           0x5af5,0x4ad4,0x7ab7,0x6a96,0x1a71,0x0a50,0x3a33,0x2a12,

           0xdbfd,0xcbdc,0xfbbf,0xeb9e,0x9b79,0x8b58,0xbb3b,0xab1a,

           0x6ca6,0x7c87,0x4ce4,0x5cc5,0x2c22,0x3c03,0x0c60,0x1c41,

           0xedae,0xfd8f,0xcdec,0xddcd,0xad2a,0xbd0b,0x8d68,0x9d49,

           0x7e97,0x6eb6,0x5ed5,0x4ef4,0x3e13,0x2e32,0x1e51,0x0e70,

           0xff9f,0xefbe,0xdfdd,0xcffc,0xbf1b,0xaf3a,0x9f59,0x8f78,

           0x9188,0x81a9,0xb1ca,0xa1eb,0xd10c,0xc12d,0xf14e,0xe16f,

           0x1080,0x00a1,0x30c2,0x20e3,0x5004,0x4025,0x7046,0x6067,

           0x83b9,0x9398,0xa3fb,0xb3da,0xc33d,0xd31c,0xe37f,0xf35e,

           0x02b1,0x1290,0x22f3,0x32d2,0x4235,0x5214,0x6277,0x7256,

           0xb5ea,0xa5cb,0x95a8,0x8589,0xf56e,0xe54f,0xd52c,0xc50d,

           0x34e2,0x24c3,0x14a0,0x0481,0x7466,0x6447,0x5424,0x4405,

           0xa7db,0xb7fa,0x8799,0x97b8,0xe75f,0xf77e,0xc71d,0xd73c,

           0x26d3,0x36f2,0x0691,0x16b0,0x6657,0x7676,0x4615,0x5634,

           0xd94c,0xc96d,0xf90e,0xe92f,0x99c8,0x89e9,0xb98a,0xa9ab,

           0x5844,0x4865,0x7806,0x6827,0x18c0,0x08e1,0x3882,0x28a3,

           0xcb7d,0xdb5c,0xeb3f,0xfb1e,0x8bf9,0x9bd8,0xabbb,0xbb9a,

           0x4a75,0x5a54,0x6a37,0x7a16,0x0af1,0x1ad0,0x2ab3,0x3a92,

           0xfd2e,0xed0f,0xdd6c,0xcd4d,0xbdaa,0xad8b,0x9de8,0x8dc9,

           0x7c26,0x6c07,0x5c64,0x4c45,0x3ca2,0x2c83,0x1ce0,0x0cc1,

           0xef1f,0xff3e,0xcf5d,0xdf7c,0xaf9b,0xbfba,0x8fd9,0x9ff8,

           0x6e17,0x7e36,0x4e55,0x5e74,0x2e93,0x3eb2,0x0ed1,0x1ef0
};  

extern uint16_T FUNC_CRC2(uint8_T *crcdata, uint16_T len)
{

    uint16_T i;

    uint16_T crc = 0;

    for(i = 0; i < len; i++)  {  

     crc = (crc << 8) ^ crc16tab[((crc >> 8) ^ *crcdata++) & 0x00FF];

    }              

    return crc;

}
unsigned short FUNC_CRC(uint16_T crc_accum, uint8_T *src, uint16_T size)
{

    uint16_T i, j;

    uint16_T crc_table[256] = {

        0x0000, 0x8005, 0x800F, 0x000A, 0x801B, 0x001E, 0x0014, 0x8011,

        0x8033, 0x0036, 0x003C, 0x8039, 0x0028, 0x802D, 0x8027, 0x0022,

        0x8063, 0x0066, 0x006C, 0x8069, 0x0078, 0x807D, 0x8077, 0x0072,

        0x0050, 0x8055, 0x805F, 0x005A, 0x804B, 0x004E, 0x0044, 0x8041,

        0x80C3, 0x00C6, 0x00CC, 0x80C9, 0x00D8, 0x80DD, 0x80D7, 0x00D2,

        0x00F0, 0x80F5, 0x80FF, 0x00FA, 0x80EB, 0x00EE, 0x00E4, 0x80E1,

        0x00A0, 0x80A5, 0x80AF, 0x00AA, 0x80BB, 0x00BE, 0x00B4, 0x80B1,

        0x8093, 0x0096, 0x009C, 0x8099, 0x0088, 0x808D, 0x8087, 0x0082,

        0x8183, 0x0186, 0x018C, 0x8189, 0x0198, 0x819D, 0x8197, 0x0192,

        0x01B0, 0x81B5, 0x81BF, 0x01BA, 0x81AB, 0x01AE, 0x01A4, 0x81A1,

        0x01E0, 0x81E5, 0x81EF, 0x01EA, 0x81FB, 0x01FE, 0x01F4, 0x81F1,

        0x81D3, 0x01D6, 0x01DC, 0x81D9, 0x01C8, 0x81CD, 0x81C7, 0x01C2,

        0x0140, 0x8145, 0x814F, 0x014A, 0x815B, 0x015E, 0x0154, 0x8151,

        0x8173, 0x0176, 0x017C, 0x8179, 0x0168, 0x816D, 0x8167, 0x0162,

        0x8123, 0x0126, 0x012C, 0x8129, 0x0138, 0x813D, 0x8137, 0x0132,

        0x0110, 0x8115, 0x811F, 0x011A, 0x810B, 0x010E, 0x0104, 0x8101,

        0x8303, 0x0306, 0x030C, 0x8309, 0x0318, 0x831D, 0x8317, 0x0312,

        0x0330, 0x8335, 0x833F, 0x033A, 0x832B, 0x032E, 0x0324, 0x8321,

        0x0360, 0x8365, 0x836F, 0x036A, 0x837B, 0x037E, 0x0374, 0x8371,

        0x8353, 0x0356, 0x035C, 0x8359, 0x0348, 0x834D, 0x8347, 0x0342,

        0x03C0, 0x83C5, 0x83CF, 0x03CA, 0x83DB, 0x03DE, 0x03D4, 0x83D1,

        0x83F3, 0x03F6, 0x03FC, 0x83F9, 0x03E8, 0x83ED, 0x83E7, 0x03E2,

        0x83A3, 0x03A6, 0x03AC, 0x83A9, 0x03B8, 0x83BD, 0x83B7, 0x03B2,

        0x0390, 0x8395, 0x839F, 0x039A, 0x838B, 0x038E, 0x0384, 0x8381,

        0x0280, 0x8285, 0x828F, 0x028A, 0x829B, 0x029E, 0x0294, 0x8291,

        0x82B3, 0x02B6, 0x02BC, 0x82B9, 0x02A8, 0x82AD, 0x82A7, 0x02A2,

        0x82E3, 0x02E6, 0x02EC, 0x82E9, 0x02F8, 0x82FD, 0x82F7, 0x02F2,

        0x02D0, 0x82D5, 0x82DF, 0x02DA, 0x82CB, 0x02CE, 0x02C4, 0x82C1,

        0x8243, 0x0246, 0x024C, 0x8249, 0x0258, 0x825D, 0x8257, 0x0252,

        0x0270, 0x8275, 0x827F, 0x027A, 0x826B, 0x026E, 0x0264, 0x8261,

        0x0220, 0x8225, 0x822F, 0x022A, 0x823B, 0x023E, 0x0234, 0x8231,

        0x8213, 0x0216, 0x021C, 0x8219, 0x0208, 0x820D, 0x8207, 0x0202

    };

    for(j = 0; j < size; j++)
    {

        i = ((uint16_T)(crc_accum >> 8) ^ src[j]) & 0xFF;

        crc_accum = (crc_accum << 8) ^ crc_table[i];

    }




    return crc_accum;

}



void FUNC_16BITTO8BIT(real_T (*fromArray)[12], real_T (*fromArray1)[12], uint8_T *toArray, uint16_T num)
{
	int i, j;
	uint16_T temp;
  int byteCount = 0;

  for ( i = 0; i < num; i++) 
	{
    for ( j = 0; j < num; j++) 
		{   
			temp = (uint16_T) (fromArray[i][j]*100);
			toArray[byteCount] = (temp >> 8) & 0xff;
			byteCount++;
			toArray[byteCount] = (temp >> 0) & 0xff;
			byteCount++;
	   }
   }
   
  for ( i = 0; i < num; i++) 
	{
    for ( j = 0; j < num; j++) 
		{   
			temp = (uint16_T) (fromArray1[i][j]*100);
			toArray[byteCount] = (temp >> 8) & 0xff;
			byteCount++;
			toArray[byteCount] = (temp >> 0) & 0xff;
			byteCount++;
	   }
   }
  
}
 
 
uint16_T FUNC_MPTIMINGCRC()
{
 	FUNC_16BITTO8BIT(fPilotInTGas.Gain, fPilotInDuGas.Gain, CRCARRAY, 10);
  C_MEM_CRC=FUNC_CRC(0, CRCARRAY, 400);
 	return C_MEM_CRC; 
}



/*void FUNC_16BITTO8BIT(real_T  (*fromArray)[12], uint8_T *toArray, uint16_T num)
{
	int i, j;
	uint16_T temp;
  	int byteCount = 0;

      for ( i = 0; i < num; i++) 
	   {
           for ( j = 0; j < num; j++) 
			{   
				temp = (uint16_T) (fromArray[i][j]*100);
				toArray[byteCount] = (temp >> 8) & 0xff;
				byteCount++;
				toArray[byteCount] = (temp >> 0) & 0xff;
				byteCount++;
		   }
      }
 }
 
 
 uint16_T FUNC_MPTIMINGCRC()
 {
 	FUNC_16BITTO8BIT(fPilotInTGas.Gain, CRCARRAY, 10); //10
  C_MEM_CRC=FUNC_CRC(0, CRCARRAY, 200); //200
 	
 	return C_MEM_CRC; 
}*/



real_T FUNC_MP_TEST_TIME(real_T src1, real_T src2)
{
	real_T re;
	
	if(src1 > src2)
	{
		re=1;
	}		
	else
	{
		re =src2-src1;
	}
	
	return re;
}


uint16_T FUNC_LOAD_PT87_PT21_DELAY(real_T pre, real_T past)
{
	return fabs((pre-past)/10.0);
}

real_T FUNC_LOAD_DETECT(real_T pre, real_T past)
{
	return fabs((pre-past));
}

real_T FUNC_MAX(real_T *in, int cylNo){
    int i;
    real_T max;
    
    max = in[0];
    for (i = 1; i < cylNo; i++)
    {
        if(in[i] > max) max = in[i];
    }
    return max;
}


real_T FUNC_MIN(real_T *in, int cylNo){
    int i;
    real_T min;
     
    min = in[0];
    for (i = 1; i < cylNo; i++)
    {
        if(in[i] < min) min = in[i];
    }
    return min;
}

void FUNC_UPDATE_PRESETTING_WG(uint8_T flag, real_T actualx, real_T wg)
{
  int32_T i;
	int32_T No_Of_GainX;
	real_T 	max_differ_rpm, min_differ_rpm;
	real_T  gainResult, minResult; 
	real_T  devWG;
	int32_T x1_node, x2_node;
	
	x1_node = x2_node = 0;
	
	//volatile struct  fGainArray_Single *fGainArray=&fAFRLoadStep1;
	
	  			
	if(flag ==1 && fAFRLoadStep1.xDirNum > 0)
	{ 	
			
		No_Of_GainX		= fAFRLoadStep1.xDirNum;	//stGovernorGain.P.xDirNum;
		max_differ_rpm	= fAFRLoadStep1.xDirRange[No_Of_GainX-1]; 
		min_differ_rpm	= fAFRLoadStep1.xDirRange[0];
	   	
	  if(actualx >= max_differ_rpm) actualx=max_differ_rpm;
		if(actualx <= min_differ_rpm) actualx=min_differ_rpm;
		
			
		for(i=0;i<No_Of_GainX-1;i++)
		{
			if(actualx >=fAFRLoadStep1.xDirRange[i] && actualx <=fAFRLoadStep1.xDirRange[i+1]) 
			{ 
				x1_node	= i;
				x2_node	= i+1;
				break;
			}
		}
	  
	
			   
		DDBUG[25]=tx1 = fAFRLoadStep1.xDirRange[x1_node];
		DDBUG[26]=tx2 = fAFRLoadStep1.xDirRange[x2_node];
				
		tq1 = fAFRLoadStep1.Gain[x1_node];
		tq2 = fAFRLoadStep1.Gain[x2_node];
		
		if((tx2-tx1) !=0) 	DDBUG[27]=gainResult =(tx2-actualx)*tq1/(tx2-tx1)+(actualx-tx1)*tq2/(tx2-tx1);
		else								gainResult =tq1;
	
		// ���� LOOKUP TABLE
		DDBUG[28]=devWG = (gainResult - wg);
		 if((fAFRLoadStep1.Gain[x1_node] - devWG) < 0) 	fAFRLoadStep1.Gain[x1_node] = 0;
		else								fAFRLoadStep1.Gain[x1_node] = (fAFRLoadStep1.Gain[x1_node] - devWG);
		 if((fAFRLoadStep1.Gain[x2_node] - devWG) < 0) 	fAFRLoadStep1.Gain[x2_node] = 0;
		else								fAFRLoadStep1.Gain[x2_node] = (fAFRLoadStep1.Gain[x2_node] - devWG);
		
		DDBUG[29]=fAFRLoadStep1.Gain[x1_node]; 
		DDBUG[30]=fAFRLoadStep1.Gain[x2_node];
	}
}

void FUNC_COPY_UPDATE_PRESETTING_WG(uint8_T flag)
{

	if(flag==1)
	{
		AMEMCOPY_N(fAFRLoadStep1.xDirRange,0, fAFRLoadStep.xDirRange, 0, 10);	
		AMEMCOPY_N(fAFRLoadStep1.Gain,0, fAFRLoadStep.Gain, 0, 10);	
	}
	
}


void FUNC_W_PRESETTING_WG(uint8_T flag, real_T *in1, real_T *in2)
{
	if(flag==1)
	{
		AMEMCOPY_N(in1, 0, fAFRLoadStep1.xDirRange,0, 10);	
		AMEMCOPY_N(in2, 0, fAFRLoadStep1.Gain,0, 10);	
	}
}
//Load for Max. CCO N number by load
real_T pastCCON;
real_T FUNC_MAX_CCO_N_LOAD(real_T in, boolean_T bin, real_T hys )                                                         
{                                                                                       
 	int32_T i, No_Of_GainX,x1_node, x2_node;                                                   
 	real_T tmpmax,tmpmin, re;                                                               
  x2_node=0;
                                                                      
 	No_Of_GainX	=fMSSLoadMaxCynN.xDirNum;	//stGovernorGain.P.xDirNum;                      
 	tmpmax	= fMSSLoadMaxCynN.xDirRange[No_Of_GainX-1];                                     
 	tmpmin	= fMSSLoadMaxCynN.xDirRange[0];                                                 
    	                                                                                    
 	// check input range whether these vale are beyoud pre-defined range                   
 	if(in >= tmpmax) in=tmpmax;                                                          
 	if(in <= tmpmin) in=tmpmin;                                                            
 	                                                                                       
 	for(i=0;i<No_Of_GainX-1;i++)                                                           
 	{                                                                                      
 		if(bin)                                                      
 		{                                                                                     
 			if(in==tmpmax)                                                                       
 			{                                                                                    
 				x2_node	= No_Of_GainX-1;                                                            
 				break;                                                                              
 			}                                                                                    
 			else if(in <= tmpmin)                                                                
 			{                                                                                    
 				x2_node=0;                                                                          
 				break;                                                                              
 			}                                                                                    
                                                                      
 			if(in >= fMSSLoadMaxCynN.xDirRange[i] && in < fMSSLoadMaxCynN.xDirRange[i+1])        
 			{                                                                                    
 				x1_node	= i;                                                                        
 				x2_node	= i+1;                                                                      
 				break;                                                                              
 			}                                                                                    
 		}                                                                                     
                                                                        
 	}                                                                                      
  if(bin)
  {
   re = pastCCON = fMSSLoadMaxCynN.Gain[x2_node];                                                    
  }
  else
  {
   re = pastCCON;   
  }              
 	return re;                                                                             
} 


real_T CQBUFF(uint8_T max, uint8_T num, uint8_T cnt, real_T *pbuff, real_T input)
{
	unsigned int i, index;
	real_T p, avr;

		
	if(num >= max) num=max;
	if(num <= 0) num=1;
			
	index =cnt%(num);
	
	
	pbuff[index]= input;

	p=0;
	for(i=0; i<num; i++)
	{
		p+=pbuff[i];
	}

	
	return p;
}


uint16_T PMAX_H1_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr,  uint16_T flag)
{
	uint16_T n, cnt, i, index, cycle, p, ret;
	ret=0;
	cycle=10;
	if(flag==1)
	{
		cnt=14;
		if(refCnt==2||refCnt==5) cnt=13;	
	}
	else
	{
		cnt=13;
		if(refCnt==8||refCnt==9) cnt=14;
	}

    
    
 if(CMEM_AL_PMAX_CYCLE_H1%cnt==0)
 {
  for(n=0; n<num; n++)
  {
     if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
     { 
         if(refCnt==1)
         {
          if(pv[n]>=refPr)
          {
           *(pAL+addr+n)=1;
          }
         }
         else
         {
             index =CMEM_AL_PMAX_CNT_H1[n]%(cycle);

             if(pv[n]>=refPr)
             {
                 CMEM_AL_PMAX_H1[n][index]=1;
             }
             else
             {
                 CMEM_AL_PMAX_H1[n][index]=0;
             }

             CMEM_AL_PMAX_CNT_H1[n]++;

             p=0;
             for(i=0; i<cycle; i++)
             {
                 p+=CMEM_AL_PMAX_H1[n][i];
             }
             CMEM_AL_PMAX_H1_V[n]=p;

            if(flag==1 && (refCnt==2 || refCnt==5))
            {
             if(p==(refCnt+1))
             {
              *(pAL+addr+n)=1;
             }
            }
            else
            {
             if(p==refCnt)
             {
              *(pAL+addr+n)=1;
             }
            }
          }
      }
   }
  }
 
 CMEM_AL_PMAX_CYCLE_H1++;

 for(n=0; n<num; n++)
 {
  if(*(pEn+n)==1 && *(pSF+n)==0)
  {
   ret+= *(pAL+addr+n);
   }
 }
	return ret;
}


uint16_T PMAX_CK(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, boolean_T *pAL, uint16_T addr, uint8_T al)
{
	uint16_T n, re;
	re=0;
	
	for(n=0; n<num; n++)
  {
	 	if(al==0)
	 	{
 	 	if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
 	 	{ 
 	  	if(pv[n]>=refPr)
 	   	{
 	   		 re=1;
 	   		 break;
 	   	}
 	  }
	  }
	  else
	  {
 	 	if(*(pEn+n)==1 && *(pSF+n)==0)
 	 	{ 
 	  	if(pv[n]>=refPr)
 	   	{
 	   		 re=1;
 	   		 break;
 	   	}
 	  }
	  }
	}
		
	return re;
}
	
uint16_T PMAX_H2_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr,  uint16_T flag)
{
	uint16_T n, cnt, i, index, cycle, p, ret;
 ret=0;
 cycle=10;
 if(flag==1)
 {
  cnt=14;
  if(refCnt==2||refCnt==5) cnt=13;	
 }
	else
 {
  cnt=13;
  if(refCnt==8||refCnt==9) cnt=14;
 }
    
 if(CMEM_GT_PMAX_CYCLE_H2%cnt==0)
 {
   for(n=0; n<num; n++)
   {
     if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
     { 
        if(refCnt==1)
        {
          if(pv[n]>=refPr)
          {
           *(pAL+addr+n)=1;
          }
        }
        else
        {
          index =CMEM_GT_PMAX_CNT_H2[n]%(cycle);
          if(pv[n]>=refPr)
          {
           CMEM_GT_PMAX_H2[n][index]=1;
          }
          else
          {
           CMEM_GT_PMAX_H2[n][index]=0;
          }
          CMEM_GT_PMAX_CNT_H2[n]++;
          
          p=0;
          for(i=0; i<cycle; i++)
          {
           p+=CMEM_GT_PMAX_H2[n][i];
          }
          CMEM_GT_PMAX_H2_V[n]=p;
          
          if(flag==1 && (refCnt==2 || refCnt==5))
          {
           if(p==(refCnt+1))
           {
            *(pAL+addr+n)=1;
           }
          }
          else
          {
           if(p==refCnt)
           {
            *(pAL+addr+n)=1;
           }
          }
        }
     }
   }
	}
 
 CMEM_GT_PMAX_CYCLE_H2++;

 for(n=0; n<num; n++)
 {
  if(*(pEn+n)==1 && *(pSF+n)==0)
  {
   ret+= *(pAL+addr+n);
  }
 }

 return ret;
}


uint16_T PMAX_H3_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr,  uint16_T flag)
{
	uint16_T n, cnt, i, index, cycle, p, ret;
 ret=0;
 cycle=10;
 if(flag==1)
 {
  cnt=14;
  if(refCnt==2||refCnt==5) cnt=13;	
 }
	else
 {
  cnt=13;
  if(refCnt==8||refCnt==9) cnt=14;
 }
    
 if(CMEM_AL_PMAX_CYCLE_H3%cnt==0)
 {
   for(n=0; n<num; n++)
   {
     if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
     { 
        if(refCnt==1)
        {
          if(pv[n]>=refPr)
          {
           *(pAL+addr+n)=1;
          }
        }
        else
        {
          index =CMEM_AL_PMAX_CNT_H3[n]%(cycle);
          if(pv[n]>=refPr)
          {
           CMEM_AL_PMAX_H3[n][index]=1;
          }
          else
          {
           CMEM_AL_PMAX_H3[n][index]=0;
          }
          CMEM_AL_PMAX_CNT_H3[n]++;
          
          p=0;
          for(i=0; i<cycle; i++)
          {
           p+=CMEM_AL_PMAX_H3[n][i];
          }
          CMEM_AL_PMAX_H3_V[n]=p;
          
          if(flag==1 && (refCnt==2 || refCnt==5))
          {
           if(p==(refCnt+1))
           {
            *(pAL+addr+n)=1;
           }
          }
          else
          {
           if(p==refCnt)
           {
            *(pAL+addr+n)=1;
           }
          }
        }
     }
   }
	}
 
 CMEM_AL_PMAX_CYCLE_H3++;

 for(n=0; n<num; n++)
 {
  if(*(pEn+n)==1 && *(pSF+n)==0)
  {
   ret+= *(pAL+addr+n);
  }
 }

 return ret;
}


uint16_T PMAX_H4_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr,  uint16_T flag)
{
	uint16_T n, cnt, i, index, cycle, p, ret;
 ret=0;
 cycle=10;
 if(flag==1)
 {
  cnt=14;
  if(refCnt==2||refCnt==5) cnt=13;	
 }
	else
 {
  cnt=13;
  if(refCnt==8||refCnt==9) cnt=14;
 }
    
 if(CMEM_LR_PMAX_CYCLE_H4%cnt==0)
 {
   for(n=0; n<num; n++)
   {
     if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
     { 
        if(refCnt==1)
        {
          if(pv[n]>=refPr)
          {
           *(pAL+addr+n)=1;
          }
        }
        else
        {
          index =CMEM_LR_PMAX_CNT_H4[n]%(cycle);
          if(pv[n]>=refPr)
          {
           CMEM_LR_PMAX_H4[n][index]=1;
          }
          else
          {
           CMEM_LR_PMAX_H4[n][index]=0;
          }
          CMEM_LR_PMAX_CNT_H4[n]++;
          
          p=0;
          for(i=0; i<cycle; i++)
          {
           p+=CMEM_LR_PMAX_H4[n][i];
          }
          CMEM_LR_PMAX_H4_V[n]=p;
          
          if(flag==1 && (refCnt==2 || refCnt==5))
          {
           if(p==(refCnt+1))
           {
            *(pAL+addr+n)=1;
           }
          }
          else
          {
           if(p==refCnt)
           {
            *(pAL+addr+n)=1;
           }
          }
        }
     }
   }
	}
 
 CMEM_LR_PMAX_CYCLE_H4++;

 for(n=0; n<num; n++)
 {
  if(*(pEn+n)==1 && *(pSF+n)==0)
  {
   ret+= *(pAL+addr+n);
  }
 }

 return ret;
}

/*uint16_T PMAX_H5_CK(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, boolean_T *pAL, uint16_T addr)
{
	uint16_T n, re;
	re=0;
	
	for(n=0; n<num; n++)
  {
	 	if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
	 	{ 
	  	if(pv[n]>=refPr)
	   	{
	   		 re=1;
	   		 break;
	   	}
	  }
	}
		
	return re;
}*/


uint16_T PMAX_H5_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr,  uint16_T flag)
{
	uint16_T n, cnt, i, index, cycle, p, ret;
 ret=0;
 cycle=10;
 if(flag==1)
 {
  cnt=14;
  if(refCnt==2||refCnt==5) cnt=13;	
 }
	else
 {
  cnt=13;
  if(refCnt==8||refCnt==9) cnt=14;
 }
    
 if(CMEM_GT_PMAX_CYCLE_H5%cnt==0)
 {
   for(n=0; n<num; n++)
   {
     if(*(pEn+n)==1 && *(pSF+n)==0 && *(pAL+addr+n)==0)
     { 
        if(refCnt==1)
        {
          if(pv[n]>=refPr)
          {
           *(pAL+addr+n)=1;
          }
        }
        else
        {
          index =CMEM_GT_PMAX_CNT_H5[n]%(cycle);
          if(pv[n]>=refPr)
          {
           CMEM_GT_PMAX_H5[n][index]=1;
          }
          else
          {
           CMEM_GT_PMAX_H5[n][index]=0;
          }
          CMEM_GT_PMAX_CNT_H5[n]++;
          
          p=0;
          for(i=0; i<cycle; i++)
          {
           p+=CMEM_GT_PMAX_H5[n][i];
          }
          CMEM_GT_PMAX_H5_V[n]=p;
          
          if(flag==1 && (refCnt==2 || refCnt==5))
          {
           if(p==(refCnt+1))
           {
            *(pAL+addr+n)=1;
           }
          }
          else
          {
           if(p==refCnt)
           {
            *(pAL+addr+n)=1;
           }
          }
        }
     }
   }
	}
 
 CMEM_GT_PMAX_CYCLE_H5++;

 for(n=0; n<num; n++)
 {
  if(*(pEn+n)==1 && *(pSF+n)==0)
  {
   ret+= *(pAL+addr+n);
  }
 }

 return ret;
}
void PMAX_H1_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
 uint16_T i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			CMEM_AL_PMAX_H1[n][i]=0;
		}
		*(pAL+addr+n)=0;
		CMEM_AL_PMAX_CNT_H1[n]=0;
		CMEM_AL_PMAX_H1_V[n]=0;
	}
	CMEM_AL_PMAX_CYCLE_H1=0;
}

void PMAX_H3_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
 uint16_T i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			CMEM_AL_PMAX_H3[n][i]=0;
		}
		*(pAL+addr+n)=0;
		CMEM_AL_PMAX_CNT_H3[n]=0;
		CMEM_AL_PMAX_H3_V[n]=0;
	}
	CMEM_AL_PMAX_CYCLE_H3=0;
	}

void PMAX_H4_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
	uint16_T i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			CMEM_LR_PMAX_H4[n][i]=0;
		}
		*(pAL+addr+n)=0;
		CMEM_LR_PMAX_CNT_H4[n]=0;
		CMEM_LR_PMAX_H4_V[n]=0;
	}
	CMEM_LR_PMAX_CYCLE_H4=0;
}
void PMAX_H2_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
	uint16_T i, n, cycle;
	cycle=10;
	
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			CMEM_GT_PMAX_H2[n][i]=0;
		}
		*(pAL+addr+n)=0;
		CMEM_GT_PMAX_CNT_H2[n]=0;
		CMEM_GT_PMAX_H2_V[n]=0;
	}
	CMEM_GT_PMAX_CYCLE_H2=0;
}

void PMAX_H5_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr)
{
	uint16_T i, n, cycle;
	cycle=10;
   
	for(n=0; n<num; n++)
	{
		for(i=0; i<cycle; i++)
		{
			CMEM_GT_PMAX_H5[n][i]=0;
		}
		*(pAL+addr+n)=0;
		CMEM_GT_PMAX_CNT_H5[n]=0;
		CMEM_GT_PMAX_H5_V[n]=0;
	}
	CMEM_GT_PMAX_CYCLE_H5=0;
}



//////////////////2022-03-07//////////////////////////
unsigned int CaprCnt=0;
real_T MSSCAPR[10];
real_T MSS_CA_DEV(uint8_T max, uint8_T num, real_T input)
{
	uint8_T index, start;
	real_T dev;

		
	if(num >= max) num=max;
	if(num <= 0)   num=1;
			
	index=CaprCnt%(num);
		
	MSSCAPR[index]=input;

	if(index == num-1) 
	 start=0;
	else
	 start=index+1;
	 
    dev = input - MSSCAPR[start];
    CaprCnt++;
	
	return dev;
}

void DVT_UPDATE()
{
 int x, y;
 	
 for(y=0; y<4;y++)
	{
			for(x=0; x<4; x++)
			{
				fPastDVTCtrlStateDiesel.Gain[y][x]  = fDVTCtrlStateDiesel.Gain[y][x];
				fPastDVTCtrlStateGas.Gain[y][x]     = fDVTCtrlStateGas.Gain[y][x];
				fPastDVTCtrlStateGasWMSS.Gain[y][x] = fDVTCtrlStateGasWMSS.Gain[y][x];			
			}
			fPastDVTCtrlStateDiesel.xDirRange[y]  = fDVTCtrlStateDiesel.xDirRange[y];
			fPastDVTCtrlStateDiesel.yDirRange[y]  = fDVTCtrlStateDiesel.yDirRange[y];
			fPastDVTCtrlStateGas.xDirRange[y]     = fDVTCtrlStateGas.xDirRange[y];
			fPastDVTCtrlStateGas.yDirRange[y]     = fDVTCtrlStateGas.yDirRange[y];
			fPastDVTCtrlStateGasWMSS.xDirRange[y] = fPastDVTCtrlStateGasWMSS.xDirRange[y];
			fPastDVTCtrlStateGasWMSS.yDirRange[y] = fPastDVTCtrlStateGasWMSS.yDirRange[y];
			
	}
	
		
	
}

int pastsel=0;
uint8_T pastCDVT_VALUE=0;
uint8_T pastCDVT_STATE=0;
void DVT_SPEEDLOAD(int8_T mode, int8_T xfer, int8_T tinit, int8_T mssact, real_T actualx, real_T actualy, real_T dieselhys, real_T gashys, real_T msshys)
{
	int x, y;
	int i, xstate, ystate, updatenode,upadategain, sel, updaterange;
	int No_Of_GainX,No_Of_GainY;
	int diff;
	real_T hys, maxx, minx, maxy, miny;
  
	volatile struct  fGainArray *pGainArray;
	volatile struct  fGainArray *pPastGainArray;
	

	xstate= ystate=0;
	 
	if(mode == GAS || xfer == 1) 
	{
		if(mssact == 0)
		{
			pGainArray = &fDVTCtrlStateGas;
			pPastGainArray = &fPastDVTCtrlStateGas;
			hys = gashys;
			sel = 1;
		}
		else
		{
			pGainArray = &fDVTCtrlStateGasWMSS;
			pPastGainArray = &fPastDVTCtrlStateGasWMSS;
			hys = msshys;
			sel = 2;
		} 
	}
	else
	{
		pGainArray = &fDVTCtrlStateDiesel;
		pPastGainArray = &fPastDVTCtrlStateDiesel;
		hys = dieselhys;
		sel = 0;
	}
 	
	No_Of_GainY = pGainArray->yDirNum;
	No_Of_GainX =	pGainArray->xDirNum;

 
 
	maxx	= pGainArray->xDirRange[No_Of_GainX-1];                                     
	minx	= pGainArray->xDirRange[0];                                                 
	maxy	= pGainArray->yDirRange[No_Of_GainY-1];                                     
	miny	= pGainArray->yDirRange[0];                                                 

	if(actualx >= maxx) actualx = maxx;                                                          
	if(actualx <= 0)    actualx = 0;                                                            
	if(actualy >= maxy) actualy = maxy;                                                          
	if(actualy <= 0)    actualy = 0;                                                            
	
	for(i=0;i<No_Of_GainX-1;i++)
	{
		if(actualx >= maxx)                                                                       
		{                                                                                    
			x2node = No_Of_GainX-1;                                                            
			break;                                                                              
		}                                                                                    
		else if(actualx <= minx)                                                                
		{                                                                                    
			x2node = 0;                                                                          
			break;                                                                              
		}   
 
		if(actualx > pGainArray->xDirRange[i] && actualx <= pGainArray->xDirRange[i+1]) 
		{ 
			x2node = i+1;
			break;
		}
		
	}

	for(i=0;i<No_Of_GainY-1;i++)
	{
		if(actualy >= maxy)                                                                       
		{                                                                                    
			y2node	= No_Of_GainY-1;                                                            
			break;                                                                              
		}                                                                                    
		else if(actualy <= miny)                                                                
		{                                                                                    
			y2node = 0;                                                                          
			break;                                                                              
		}   
		
		if(actualy > pGainArray->yDirRange[i] && actualy <= pGainArray->yDirRange[i+1]) 
		{ 
			y2node = i+1;
			break;
		}
	}




	for(y=0; y<4;y++)
	{
		if((fabs(pPastGainArray->xDirRange[y]-pGainArray->xDirRange[y]) < EPSILON) && 
			(fabs(pPastGainArray->yDirRange[y]-pGainArray->yDirRange[y]) < EPSILON))
		{
			updaterange=0;
		}
		else
		{
			updaterange=1;
			break;
		}
	}
 
	
	for(y=0; y<4;y++)
	{
		for(x=0; x<4; x++)
		{
			if((fabs(fPastDVTCtrlStateDiesel.Gain[y][x]-fDVTCtrlStateDiesel.Gain[y][x]) < EPSILON) &&
				(fabs(fPastDVTCtrlStateGas.Gain[y][x]-fDVTCtrlStateGas.Gain[y][x]) < EPSILON) &&
			(fabs(fPastDVTCtrlStateGasWMSS.Gain[y][x]-fDVTCtrlStateGasWMSS.Gain[y][x]) < EPSILON))
			{
				upadategain=0;
			}
			else
			{
				upadategain=1;
			
			}
				
		}
	}

	if(updaterange == 0 && pastx2node != x2node && ((int)(pGainArray->Gain[y2node][pastx2node]) != (int)(pGainArray->Gain[y2node][x2node])))//(pastCDVT_VALUE != (int)(pGainArray->Gain[y2node][x2node])))
	{
		diff = pastx2node-x2node;
		if(diff>0)
		{
			xstate = 1;
			tpastx2node = x2node;
		}
		else
		{
			xstate = 2;
			tpastx2node = x2node;
		}
	}
	
	if(updaterange == 0 && pasty2node != y2node && (pastCDVT_VALUE != (int)(pGainArray->Gain[y2node][x2node])))
	{
		diff = pasty2node-y2node;
		if(diff > 0)
		{
			//if((int)(pGainArray->Gain[pasty2node][x2node]) != (int)(pGainArray->Gain[y2node][x2node]))
			{
				if(diff == 1)
				{
					if(actualy <= (pGainArray->yDirRange[y2node]-hys)) 
					{ 
						ystate = 1;
						tpasty2node = y2node;
					}
				}
				else if(diff == 2)
				{
					if(actualy <= (pGainArray->yDirRange[y2node]-hys)) 
					{ 
						ystate = 1;
						tpasty2node = y2node;
					}
					else
					{ 
						if((int)(pGainArray->Gain[pasty2node][x2node]) != (int)(pGainArray->Gain[y2node+1][x2node]))
						{
							if(actualy <= (pGainArray->yDirRange[y2node+1]-hys))
							{ 
								ystate = 1;
								tpasty2node = y2node;
							}
						}
					}
				}
				else if (diff == 3)
				{
					if(actualy <= (pGainArray->yDirRange[y2node]-hys)) 
					{ 
						ystate = 1;
						tpasty2node = y2node;
					}
					else
					{ 
						if((int)(pGainArray->Gain[pasty2node][x2node]) != (int)(pGainArray->Gain[y2node+1][x2node]))
						{
							if(actualy <= (pGainArray->yDirRange[y2node+1]-hys))
							{ 
								ystate = 1;
								tpasty2node = y2node;
							}
							else 
							{
								if((int)(pGainArray->Gain[pasty2node][x2node]) != (int)(pGainArray->Gain[y2node+2][x2node])) 
								{
									if(actualy <= (pGainArray->yDirRange[y2node+2]-hys))
									{ 
										ystate = 1;
										tpasty2node = y2node;
									}
								}
							}
						}
					}
				}
			}
		}
		else
		{
			ystate = 2;
			tpasty2node = y2node;
		}
	}
	
	
	DDBUG[5] = pasty2node;//pasty2node-y2node;; //1
	DDBUG[6] = y2node;//actualy;//2
	DDBUG[7] = pastx2node;;//3
	DDBUG[8] = x2node;//actualx;//4
	DDBUG[9] = ystate;//pGainArray->Gain[pasty2node][pastx2node];//5
	DDBUG[10]= xstate;//pGainArray->Gain[y2node][x2node];//6
	DDBUG[13]=	pastCDVT_VALUE;//9

	if((updaterange == 1 || upadategain == 1)	
		|| (xstate == 0 && ystate == 0) 
		&& ((int)(pPastGainArray->Gain[y2node][x2node]) != (int)(pGainArray->Gain[y2node][x2node]))
		|| (sel != pastsel))
	{
		DVT_UPDATE();
		pPastGainArray->Gain[y2node][x2node] = pGainArray->Gain[y2node][x2node];
		if(sel != pastsel)
		{
			tpasty2node = y2node;
			pastx2node = x2node;
		}	
		updatenode=1;

	}
	else
	{
		updatenode=0;
	}
	
	
	if(xstate != 0 || ystate != 0 || tinit == 1 || updatenode == 1)
	{
		if(tinit == 1)
		{
			CDVT_STATE = 0; 
		}
		else if ((pastCDVT_VALUE != pGainArray->Gain[y2node][x2node]) &&  (xstate != 0 || ystate != 0))
		{
			CDVT_STATE = 1;
		}
		else if (updatenode==1)
		{
			CDVT_STATE = 1;
		}
		else
		{
			CDVT_STATE = 0;
		}
		
		if(CDVT_OUT==1 || updatenode==1 || tinit==1 )
		{
			pasty2node= tpasty2node;
			pastx2node = tpastx2node;
			CDVT_VALUE = pGainArray->Gain[y2node][x2node];
			pastCDVT_VALUE = CDVT_VALUE;
		}
		//CDVT_VALUE = pGainArray->Gain[y2node][x2node];
		//pastCDVT_VALUE = CDVT_VALUE;
	

	}
	else 
		CDVT_STATE = 0; 	
	
	pastCDVT_STATE = CDVT_STATE;	
	pastsel = sel;

	pPastGainArray->xDirRange[x2node] = pGainArray->xDirRange[x2node]; 
	pPastGainArray->yDirRange[y2node] = pGainArray->yDirRange[y2node]; 	

	DDBUG[11]=CDVT_STATE;//7
	DDBUG[12]=CDVT_VALUE;//8

}




real_T FUNC_MEM_KNOCK_RETURN(real_T *p, int8_T size)
{
   real_T sum;
   int i;
   for(i=0; i<size; i++)
   {
   	sum+=p[i];
   }
   
   return sum;
	}
	
	
real_T FUNC_GENSET_DVT_LOAD(int_T mode)
{
 real_T load;
 int i;
 volatile struct  fGainArray *pGainArray;
 
 load = 0;
 
 if(mode==DIESEL)
 {
	 pGainArray = &fDVTCtrlStateDiesel;
 }
 else if(mode==GAS)
 {
	 pGainArray = &fDVTCtrlStateGas;
 }
 else
 {
	 pGainArray = &fDVTCtrlStateGasWMSS;
 }

 for (i = 3; i > -1; i--)           
 {
	 if(pGainArray->Gain[i][3]==1)
	 {
	   load = pGainArray->yDirRange[i];
       break;	
	 }	
 }
    
 return load;
}


boolean_T FUNC_PMAX_SF(uint8_T num, boolean_T *p)
{
	int i;
	
	for(i=0; i<num; i++)
	{
	 if(p[i] == 1) return 1;
	}
	
	return 0;
} 



real_T CYL_VIB_MAX(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr)
{
	unsigned int i, index;
	real_T p;
		
	if(cycle >= max)   cycle=max;
	if(cycle <= 0)     cycle=1;
	
	if(CMEM_SD_CYL_VIB_CYCLE_MAX[num]%3==0)
	{		
 	index =CMEM_SD_CYL_VIB_CNT_MAX[num]%(cycle);
 	
 	if( pv >= refPr)
 	{
 	 CMEM_SD_CYL_VIB_MAX[num][index]=1;
 	}
 	else
 	{
   CMEM_SD_CYL_VIB_MAX[num][index]=0;
 	}
 	
 	
 	CMEM_SD_CYL_VIB_CNT_MAX[num]++;
 
 	p=0;
 	for(i=0; i<cycle; i++)
 	{
 	   p+=CMEM_SD_CYL_VIB_MAX[num][i];
 	}
 }
	CMEM_SD_CYL_VIB_CYCLE_MAX[num]++;
	
	
	return p;
}

void CYL_VIB_MAX_MEMSET(uint8_T num, uint8_T size)
{
   unsigned int i;
   for(i=0; i<size; i++)
   {
     CMEM_SD_CYL_VIB_MAX[num][i]=0;
   }
   CMEM_SD_CYL_VIB_CYCLE_MAX[num]=0;
}



real_T CYL_VIB_DEV(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr)
{
	unsigned int i, index;
	real_T p;
		
	if(cycle >= max)   cycle=max;
	if(cycle <= 0)     cycle=1;
	
	if(CMEM_SD_CYL_VIB_CYCLE_DEV[num]%3==0)
	{		
 	index =CMEM_SD_CYL_VIB_CNT_DEV[num]%(cycle);
 	
 	if( pv >= refPr)
 	{
 	 CMEM_SD_CYL_VIB_DEV[num][index]=1;
 	}
 	else
 	{
   CMEM_SD_CYL_VIB_DEV[num][index]=0;
 	}
 	
 	
 	CMEM_SD_CYL_VIB_CNT_DEV[num]++;
 
 	p=0;
 	for(i=0; i<cycle; i++)
 	{
 	   p+=CMEM_SD_CYL_VIB_DEV[num][i];
 	}
 }
	CMEM_SD_CYL_VIB_CYCLE_DEV[num]++;
	
	
	return p;
}

void CYL_VIB_DEV_MEMSET(uint8_T num, uint8_T size)
{
   unsigned int i;
   for(i=0; i<size; i++)
   {
     CMEM_SD_CYL_VIB_DEV[num][i]=0;
   }
   CMEM_SD_CYL_VIB_CYCLE_DEV[num]=0;
}



real_T PMAX_DH1_CQBUFF(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr)
{
	unsigned int i, index;
	real_T p;
		
	if(cycle >= max) cycle=max;
	if(cycle <= 0)     cycle=1;
	
	if(CMEM_GT_PMAX_CYCLE_DH1[num]%15==0)
	{		
 	index =CMEM_GT_PMAX_CNT_DH1[num]%(cycle);
 	
 	if( pv >= refPr)
 	{
 	 CMEM_GT_PMAX_DH1[num][index]=1;
 	}
 	else
 	{
   CMEM_GT_PMAX_DH1[num][index]=0;
 	}
 	
 	CMEM_GT_PMAX_CNT_DH1[num]++;
 
 	p=0;
 	for(i=0; i<cycle; i++)
 	{
 	   p+=CMEM_GT_PMAX_DH1[num][i];
 	}
 }
	CMEM_GT_PMAX_CYCLE_DH1[num]++;
	return p;
}


void PMAX_DH1_MEMSET(uint8_T num, uint8_T size)
{
   unsigned int i;
   for(i=0; i<size; i++)
   {
     CMEM_GT_PMAX_DH1[num][i]=0;
   }
   CMEM_GT_PMAX_CYCLE_DH1[num]=0;
}




real_T PMAX_DL1_CQBUFF(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr)
{
	unsigned int i, index;
	real_T p;
		
	if(cycle >= max) cycle=max;
	if(cycle <= 0)     cycle=1;
	
	if(CMEM_GT_PMAX_CYCLE_DL1[num]%15==0)
	{		
 	index =CMEM_GT_PMAX_CNT_DL1[num]%(cycle);
 	
 	if( pv >= refPr)
 	{
 	 CMEM_GT_PMAX_DL1[num][index]=1;
 	}
 	else
 	{
   CMEM_GT_PMAX_DL1[num][index]=0;
 	}
 	
 	CMEM_GT_PMAX_CNT_DL1[num]++;
 
 	p=0;
 	for(i=0; i<cycle; i++)
 	{
 	   p+=CMEM_GT_PMAX_DL1[num][i];
 	}
 }
	CMEM_GT_PMAX_CYCLE_DL1[num]++;
	return p;
}


void PMAX_DL1_MEMSET(uint8_T num, uint8_T size)
{
   unsigned int i;
   for(i=0; i<size; i++)
   {
     CMEM_GT_PMAX_DL1[num][i]=0;
   }
   CMEM_GT_PMAX_CYCLE_DL1[num]=0;
}
real_T FUNC_FSM_TARGET_FSR_NOT_RAMP (real_T  ai, real_T load)
{
	real_T fsmmax, fsmmin, val; 
	
	fsmmax = FUNC_FSM_MAX_LIMIT_GAS_RATIO(load);
	fsmmin = FUNC_FSM_MIN_LIMIT_GAS_RATIO(load);
	
	if(ai>= fsmmax)
		val= fsmmax;
	else if(ai<= fsmmin)
		val= fsmmin;
	else
		val=ai;
	

	return val;

}

real_T FUNC_FSM_TARGET_GAS_DOI(real_T tfsr, real_T load, real_T mingacdu)
{
	real_T	yh,xh;
	real_T  x, ma, out;	
	
	yh=flinear_Interporation(load,FSM_REF_GAC_DU);	//Refence Gas DOI for each load
	xh=100;
	
	x=tfsr;
	
	if(xh!=0)
	{
		ma=(yh/xh);
		out=x*(ma-mingacdu) + mingacdu ;
	}
	else 
		out=0;
	
	return out;
}
 
real_T FUNC_FSM_SET_GAS_DOI(real_T tgasdoi, real_T err)
{
 real_T x, out;
 if(err > 0)
 {
  x=flinear_Interporation(err, FSM_SPEED_GAC_DU);
 }
 else
 { 
  x=1;
  }
 
 out = tgasdoi*x;
 
 return out;
}
real_T FUNC_FSM_ACTAUL_FSR(real_T load, real_T sgasdoi, real_T mingacdu)
{
	real_T	yh,xh;
	real_T  x, ma, out;	
	
	yh=flinear_Interporation(load,FSM_REF_GAC_DU);	//Refence Gas DOI for each load
	xh=100;
	
	if(xh!=0)
	{
		ma=(yh/xh);
	}
	
	if((ma-mingacdu)!=0)	
	{
		out=(sgasdoi-mingacdu)/(ma-mingacdu);
	}

	if (xh==0 || (ma-mingacdu)==0)
	{
		out=0;
	}
	
	return out;
}
uint16_T FUNC_ALM_CNT(uint16_T alN, boolean_T *code)
{
 	unsigned int i, p;
 	p=0;
 	for(i=0; i<alN; i++)
 	{
 	   p+=code[i];
 	}
 
  return p;
} 


real_T FUNC_AVR_HR(uint8_T n, boolean_T cmm_cf, boolean_T cmm_sf, real_T val, real_T ref)
{
 real_T out;
 if(n <= 0 || cmm_cf == true || cmm_sf == true)
 {
   out=ref;
 }
 else
 {
  out=val;
 }
 
 return out;
}

// 2026.04.15 HJP
real_T  GAS_PILOT_GLO_BAL_CTRL(unsigned char *pSF, real_T *pKnock, uint8_T num, real_T PI_P , real_T PI_I, real_T ref, real_T Measured, real_T du_Min, real_T du_Max)//,  real_T *pCylBal)

{
    real_T re;
	int cnt;
	unsigned int i, n;

    real_T refCmd=ref;
    n=num;
	cnt=0;
 
	for(i=0; i<n; i++)
	{
        if(!(*(pSF+i)==0 && *(pKnock+i)==0))
        {
			cnt++ ;
        }
	
	}

	if(cnt==0)
	{

			pid_PILOT_GLO_Bal.Kp = PI_P;
            pid_PILOT_GLO_Bal.Ki = PI_I;
            pid_PILOT_GLO_Bal.Kd = 0;
            pid_PILOT_GLO_Bal.Kc = 0.5;

            pid_PILOT_GLO_Bal.OutMax=du_Max; //
			pid_PILOT_GLO_Bal.OutMin=du_Min; //

            pid_PILOT_GLO_Bal.Ref   = refCmd;//*(pMeasured+i); //refCmd;              // reference value ??

            pid_PILOT_GLO_Bal.Fdb   =  Measured;//refCmd; //*(pMeasured+i);     // feedback value??

            pid_PILOT_GLO_Bal.calc(&pid_PILOT_GLO_Bal);
        	re=pid_PILOT_GLO_Bal.Out;

	}
	else
	{
		re=0;
	}
	
	
	return (re);

}



/*real_T FUNC_DVT_OFFSET(boolean_T on, real_T x, real_T x0, real_T x1, real_T x2, real_T x3,
         real_T y0, real_T y1) {
    real_T result;
		if(!on)
		{
	    if (x >= x0 && x <= x1) {
	        // 구간 [x0, x1]
	        result = y0 + (y1 - y0) / (x1 - x0) * (x - x0);
	    }
	    else if (x > x1 && x <= x2) {
	        // 구간 [x1, x2]
	        result = y1;
	    }
	    else if (x > x2 && x <= x3) {
	        // 구간 [x2, x3]
	        result = y1 + (y0 - y1) / (x3 - x2) * (x - x2);
	    }
	    else {
	        // ?의?꽠?꽠구간
	        result = 0.0; 
	    }
    }
    else {
    	 result = 0.0; 
    }
	return (result);
  }
  */
  
real_T FUNC_DVT_LOAD(real_T *pload, real_T *pDVTv, uint16_T val)
{
	uint16_T i;
	uint16_T nDVTlv[4] = {3, 7, 11, 15};

	for (i = 0; i < 4; i++)
	{
		
		if ((uint16_T)pDVTv[nDVTlv[i]]==val)
		{
			
			return (i == 0) ? pload[0] : pload[i - 1];
		}
	}

	
	return pload[3];
}

real_T interpolate(real_T val,
                   real_T a0, real_T a1, real_T a2, real_T a3,
                   real_T y0, real_T y1)
{
    if (val < a0) return y0;
    if (val > a3) return y0;

    if (val <= a1) {
        if (a1 == a0) return y0;
        return y0 + (y1 - y0) * (val - a0) / (a1 - a0);
    }

    if (val <= a2) {
        return y1;
    }

    if (a3 == a2) return y0;
    return y1 + (y0 - y1) * (val - a2) / (a3 - a2);
} 

real_T FUNC_DVT_OFFSET(
    uint8_T tvt, boolean_T on, real_T x,
    real_T x0, real_T x1, real_T x2, real_T x3, real_T y0, real_T y1,
    boolean_T on1,
    real_T z0, real_T z1, real_T z2, real_T z3, real_T y2)
{
    // tvt OFF
    if (!tvt) {
        if (!on) {
            return interpolate(x, x0, x1, x2, x3, y0, y1);
        }
        return 0.0;
    }

    // tvt ON
    if (on && on1) {
        return 0.0;
    }

    if (!on && !on1) {
        return interpolate(x, x0, x1, x2, x3, y0, y1);
    }

    // 둘 중 하나만 ON
    if ((on && !on1) || (!on && on1)) {
        return interpolate(x, z0, z1, z2, z3, y0, y2);
    }

    // 안전망 (필수)
    return 0.0;
}

// 2026.05.27 HJP
real_T  Pcomp_VVT_bal(unsigned char *pSF, uint8_T num, real_T PI_P , real_T PI_I, real_T ref, real_T *pMeasured, real_T du_Min, real_T du_Max, real_T *pCylBal)

{
    unsigned int i, n;
    real_T refCmd = ref;

    n = num;
    for(i = 0; i < n; i++)
    {
        if(*(pSF+i) == 0)
        {
            pid_Pcomp_VVT_bal[i].Kp = PI_P;
            pid_Pcomp_VVT_bal[i].Ki = PI_I;
            pid_Pcomp_VVT_bal[i].Kd = 0;
            pid_Pcomp_VVT_bal[i].Kc = PI_I*2;

            Cal_PID_Limit(Pcomp_VVT_bal);
			pid_Pcomp_VVT_bal[i].OutMax = du_Max;
            pid_Pcomp_VVT_bal[i].OutMin = du_Min;
            pid_Pcomp_VVT_bal[i].Ref = refCmd;
            pid_Pcomp_VVT_bal[i].Fdb = *(pMeasured+i);

            pid_Pcomp_VVT_bal[i].calc(&pid_Pcomp_VVT_bal[i]);

            *(pCylBal+i) = pid_Pcomp_VVT_bal[i].Out;


        }
		else
		{   pid_Pcomp_VVT_bal[i].Ref=0; 
            pid_Pcomp_VVT_bal[i].Fdb=0; 
            pid_Pcomp_VVT_bal[i].Err=0; 
            pid_Pcomp_VVT_bal[i].Kp=0; 
            pid_Pcomp_VVT_bal[i].Up=0; 
            pid_Pcomp_VVT_bal[i].Ui=0; 
            pid_Pcomp_VVT_bal[i].OutPreSat=0; 
            pid_Pcomp_VVT_bal[i].Out=0; 
            pid_Pcomp_VVT_bal[i].SatErr=0; 
            pid_Pcomp_VVT_bal[i].OutPre=0; 
            pid_Pcomp_VVT_bal[i].Up1=0; 
    

            pid_Pcomp_VVT_bal[i].Kp=0;
            pid_Pcomp_VVT_bal[i].Ki=0;
            pid_Pcomp_VVT_bal[i].Kd=0;  
            pid_Pcomp_VVT_bal[i].Kc=0.5;
			pid_Pcomp_VVT_bal[i].PreSet = 0;
			pid_Pcomp_VVT_bal[i].MSSAct = 0;
			*(pCylBal+i) = 0;
		}
    }

}


real_T GAS_TIMING_BTDC2ADTC(real_T btdc) {
    // 1. 이미지의 기본 매핑 규칙 적용
    real_T atdc;
    if (btdc > 360.0) {
        atdc = 720.0 - btdc;
    } else {
        atdc = -btdc;
    }

    // 2. 720도 주기성을 고려한 순환 처리 (0 ~ 720 범위로 먼저 변환)
    atdc = fmod(atdc, 720.0);
    if (atdc < 0) {
        atdc += 720.0;
    }

    // 3. [0, 720) 범위를 [-360.00, +360.00) 범위로 이동
    if (atdc >= 360.0) {
        atdc -= 720.0;
    }

    // 4. 요구사항 반영: -360.00 미만 및 +359.75 초과 값에 대한 엄격한 제한
    // 부동소수점 연산 오차나 경계값 입력 시 범위를 벗어나는 것을 원천 차단합니다.
    if (atdc > 359.75) {
        atdc = -360.00; // +359.75를 초과하는 즉시 하한선인 -360.00으로 순환 매핑
    }
    if (atdc < -360.00) {
        atdc = 359.75;  // -360.00 미만으로 내려가는 즉시 상한선인 +359.75로 순환 매핑
    }

    return atdc;
}

real_T CAD2MSLIMIT(real_T in, real_T sync, real_T speed, real_T ratedspeed, real_T limit, uint16_T type)
{
	real_T   tempMs, tempLimit, outDurationMs;
	
	if(speed>50)
	{
			if(sync==0)
			{
				outDurationMs = in/(6*speed)*1000;				 	
			}
			else
			{
			 	tempMs    = in/(6*speed)*1000;
			 	tempLimit = flinear_Interporation(limit, type)/(6*ratedspeed)*1000;
			 	if(tempMs >= tempLimit) 
			 	{
			 		outDurationMs = tempLimit;
			 	}	
			 	else
			 	{
			 		outDurationMs = tempMs;
			 	}
			}	
	}
	else
	{
		outDurationMs = 0;	
	}
	
	return outDurationMs;
}

real_T GAS_TIMING_ADTC(real_T atdc) {
    // 1. 이미지의 기본 매핑 규칙 적용
    

    // 2. 720도 주기성을 고려한 순환 처리 (0 ~ 720 범위로 먼저 변환)
    atdc = fmod(atdc, 720.0);
    if (atdc < 0) {
        atdc += 720.0;
    }

    // 3. [0, 720) 범위를 [-360.00, +360.00) 범위로 이동
    if (atdc >= 360.0) {
        atdc -= 720.0;
    }

    // 4. 요구사항 반영: -360.00 미만 및 +359.75 초과 값에 대한 엄격한 제한
    // 부동소수점 연산 오차나 경계값 입력 시 범위를 벗어나는 것을 원천 차단합니다.
    if (atdc > 359.75) {
        atdc = -360.00; // +359.75를 초과하는 즉시 하한선인 -360.00으로 순환 매핑
    }
    if (atdc < -360.00) {
        atdc = 359.75;  // -360.00 미만으로 내려가는 즉시 상한선인 +359.75로 순환 매핑
    }

    return atdc;
}
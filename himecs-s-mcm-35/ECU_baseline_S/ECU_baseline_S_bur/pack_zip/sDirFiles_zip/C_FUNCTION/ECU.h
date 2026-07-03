
#ifndef _MY_HEADER_H
#define _MY_HEADER_H

#include "rtwtypes.h"
#include "IODefine.h"
#include "ALARMDefine.h"
#include "SETTINGDefine.h"

#define EPSILON        0.001
#define QUEUE_SIZE     100
#define QUEUE_NUM      2
#define MAX_BUFF       200
#define MAX_BUFF_P     100
#define MAX_CYL_PR     16
#define MAX_BUFF_300   300


typedef struct {  uint32_T Id;
      uint32_T PreSet;
      real_T Ref;  // Input: Reference input
      real_T Ref1; // Input: Reference input (Reverse)
      real_T Fdb;  // Input: Feedback input
      real_T Err;  // Variable: Error
      real_T Kp;   // Parameter: Proportional gain
      real_T Up;   // Variable: Proportional output
      real_T Ui;   // Variable: Integral output
      real_T Ud;   // Variable: Derivative output
      real_T OutPreSet; // Variable: Preset value ouput
      real_T OutPreSat; // Variable: Pre-saturated output
      real_T OutMax; // Parameter: Maximum output
      real_T OutMin; // Parameter: Minimum output
      real_T Out;    // Output: PID output
      real_T SatErr; // Variable: Saturated difference
      real_T Ki;     // Parameter: Integral gain
      real_T Kc;     // Parameter: Integral correction gain
      real_T Kd;     // Parameter: Derivative gain
      real_T Up1;    //Histroy: Previous proportional output
      real_T OutMaxRate; // Variable: Limit Maximum output rate
      real_T OutPre;     // History: Previous output
      real_T OutRate;    // Variable: Limit output rate
      real_T OutTemp;    // Variable: OutTemp
      real_T KpCorr;     // correction Kp
      real_T KiCorr;     // correction Ki
      real_T E;
      real_T GasPrSet;
      uint32_T GasPrCtrl;
      uint32_T MSSAct;
      real_T MSSOffset;
      void  (*calc)();    // Pointer to calculation function
     } PIDREG3;         
typedef PIDREG3 *PIDREG3_handle;
/*-----------------------------------------------------------------------------
Default initalizer for the PIDREG3 object.
-----------------------------------------------------------------------------*/    
#define PIDREG3_DEFAULTS { 0, \
         0, \
         0, \
         0, \
         0, \
         0, \
        56, \
         0, \
         0, \
         0, \
         0, \
         0, \
         1, \
        -1, \
         0, \
         0, \
      0.02, \
       0.5, \
      1.05, \
         0, \
         0, \
         0, \
         0, \
         0, \
         1, \
         1, \
         1, \
         0, \
         0, \
         0, \
         0, \
         (void (*)(ulong_T))pid_reg3_calc }
/*------------------------------------------------------------------------------
Prototypes for the functions in PIDREG3.C
------------------------------------------------------------------------------*/
void pid_reg3_calc(PIDREG3_handle);


#define uiCmdOutCh     1  //Diesel Rack control analog output 4~20mA

// gain search type
#define ARRAY_NUM      10

//**************MODE******************/
#define NONE           0
#define DIESEL         1   //m_InitPIDGain
#define GAS            2   //m_InitPIDGain
#define BACKUP         3
#define BLACKOUT       4
#define FUELSHARING    5  //Not applying mode, Only Request case 
#define MSS            6  //Not applying mode, Only Request case 

//***********OPERATION MODE************/
#define STOPPED        1
#define READY          2
#define START          3
#define RUN            4
#define STOPPING       5
//*************EVENT MODE**************/
#define STOP           1
#define SD             2
#define ESD            3
//****************GT MODE**************/
#define GT             2
//****************PT MODE**************/
#define PT             1


#define ST_READY       0
#define CBDIESEL       0
#define PILOT          3     //m_InitPIDGain
#define GAS_PR         4     //m_InitPIDGain
#define PILOTFUELPUMP  5    //m_InitPIDGain
#define LT             6    //m_InitPIDGain
#define HT             7    //m_InitPIDGain
#define AFR            8    //m_InitPIDGain
#define LT_1           9    //m_InitPIDGain                        
////////////////////////////
#define AFR_EGT_TC								10  //m_InitPIDGain
#define AFR_TC_SPEED							11  //m_InitPIDGain

///////////////////////////
#define PILOTINJECT   	 	 	 	10
#define DIESEL_RACK		 		11
//#define PILOTINDU_START	 	11
#define PILOTINDU_GAS			12
#define PILOTINDU_DIESEL		13
//#define PILOTINT_START		14
#define PILOTINT_GAS				15
#define PILOTINT_DIESEL			16
#define GAS_RAMPUP				17
#define GAS_START					18
#define AFR_DIESEL		 			19
#define AFR_GAS   		 			20
//#define PILOTINT_RAMPUP		 21

#define DIESEL_CUTOFF	 		22
#define DIESEL_PRESET_RACK	23
#define CA_TEMP_DIESEL			24
#define CA_TEMP_GAS							25
#define PILOTINPR_START					26
#define PILOTINPR_DIESEL					27
#define PILOTINPR_GAS						28
#define XFER_DIESEL							29
#define BOOST_LOAD_DIESEL	  			30
#define AFR_KP_MULTI							31
#define LT_KP_MULTI							32
#define GAS_DURATION						33
#define EGT_AL_DEV2							34
#define CYL_BAL									35
#define GAS_OUT									36
#define AFR_RAMP								37
#define XFER_DIESEL_RAMPDOWN		38
#define BOOST_CA_PR_DIESEL				39
#define HT_KP_MULTI							40

#define XFER_GAC         41//#define PILOTINT_GAS							41
#define GAS_TRIP									42
#define SF_AL_LO_ENG_PR_1_L3			43
#define SF_SD_LO_ENG_PR_1_L4			44
#define SF_AL_EX_TEMP_D2					45
#define SF_GT_EX_TEMP_D3					46
#define SF_GT_EX_TEMP_D4					47
#define SF_LR_EX_TEMP_D5     				48

#define LT_MIN									49
#define HT_MIN									50
#define SF_GT_MISFIRE_D1       				51       
#define SF_GT_MISFIRE_L1       				52             
//#define CYL_BAL_KP_MULTI					53
#define HIGH_CYL_BAL							54
#define PILOTFUELPUMP_KP_MULTI		55  
#define AFR_M_GAS								56


/////////////2018-08-21, Fuel sharing mode////////////////
#define FSM_MIN_GASRATIO				200
#define FSM_MAX_GASRATIO				201
#define FSM_MAX_GASDU						202
#define FSM_GASRATIO_RAMP				203
#define FSM_PILOTINT						204
#define FSM_AFR									205

/////////////2021-10-26, Fuel sharing mode///////////////////
#define FSM_MIN_RATIO             57
#define FSM_MAX_RATIO             58
#define FSM_REF_GAC_DU            59
#define FSM_SPEED_GAC_DU          60
#define FSM_SELF_MIN_RATIO        61	
#define FSM_SELF_MAX_RATIO        62


//////////////////////////////////////////////////////////
#define SF_GT_LOAD_PMAX				  	64
#define FSM_MIN_FUELRACK				65
#define SOC_CYL_BAL							66 
#define GAS_PR_KP_MULTI					67
#define DIESEL_OVERLAP						68

#define DIESEL_KP								69
#define DIESEL_KI									70
#define DIESEL_KD								71
#define GAS_KP									72
#define GAS_KI										73
#define GAS_KD									74
#define DIESEL_KP_MULTI						75
#define DIESEL_KI_MULTI						76
#define GAS_KP_MULTI							77
#define GAS_KI_MULTI							78
#define PILOTINT_LOAD_STEP				79
#define BK_POWER_FMEP					80
#define BK_POWER_NOR_CA_PR			81
#define BK_POWER_IMEP						82
#define LOAD_LIMIT_DIESEL					83
#define LOAD_LIMIT_GAS						84
#define AFR_M_DIESEL							85
#define HT_TEMP_DIESEL						86
#define HT_TEMP_GAS							87
#define HP_THROTTEL_VV					88

#define AFR_LOAD_STEP					89
#define PILOTINDU_LOAD_STEP					90
#define GAC_GLOBAL_TIME					91

#define AFR_EGT_TC_MDO					92
#define AFR_EGT_TC_HFO					93

///////////////21-03-05////////////////////////
#define DIESEL_ACTUATOR_MAX_LIMIT   94
#define PILOTINDU_MAX_LIMIT   95
#define CA_PR_DEV_ON	96
#define AFR_LOAD_STEP_1					97

////////////////2021-11-13  MMS Control //////////////////////////
#define MSS_COREFFEC           98   		 //48552 Load correction factor  for effective load calculation     
#define MSS_INJTIME		         99        //48565 Pre pilot injection timing (MSS), BTDC                     
#define MSS_INJDUR			       100       //48575 Pre pilot injection duration in MSS mode                   
#define MSS_CAMINLIM					 101       //48590 Min, limitation WG position for MSS                        
#define MSS_DURLIMCYNN 				 102	     //48605 GAC duration limit offset in MSS mode                      
#define MSS_CORFACCYNN 				 103 	     //48615 Speed control correction factor in MSS mode(P)             
#define MSS_LOADMAXCYNN        104       //48625 Max. CCO N number by load                                  
#define MSS_TRIPGACDURCORFAC   105       //48635 GAC duration correction factor for CCO trip                
#define MSS_CASETVAL					 106			 //48660 CA pressure set value (MSS)	           
#define MSS_MAPIINJTIME        107			 //48780 Main pilot injection timing (MSS), BTDC
#define MSS_MAPIINJDUR         108			 //48900 Main pilot injection duration (MSS)    
#define COC_CYL_BAL							109
#define GAS_PILOT_GLO_DU_BAL   110  // 49450 PILOT GOLBAL DURATION BALANCING 
#define PCOMP_BAL   111  // 49450 PILOT GOLBAL DURATION BALANCING        
#define EFIP_DOI_CYL_BAL   112  // 49451 EFIP DOI CYLINDER BALANCING    
#define EFIP_TIMING_CYL_BAL   113  // 49451 EFIP TIMING CYLINDER BALANCING    




#define NUM_CYL						20

#define MAX_CYCLE 				 	10
#define MAX_CYL	   					20

//#define MAX_NUM_CYL				20

//#define ICP_AO_GAS_IN_DURATION	 1
//#define ICP_AO_PILOT_IN_DURATION   0

#define START						3
#define PGain						1
#define IGain						2
#define DGain						3
#define NOGain					4

#define OPEN						1
#define CLOSE						0

#define SINGLE						0



// ====================================================================== //
// 		Global Structure 
// ---------------------------------------------------------------------- //



struct fGainArray  // Engine Setup Parameter
{
	uint32_T 	xDirNum;
	uint32_T 	yDirNum;
	real_T 		xDirRange[ARRAY_NUM+2]; 
	real_T 		yDirRange[ARRAY_NUM+2]; 
	real_T 		Gain[ARRAY_NUM+2][ARRAY_NUM+2]; 
};


struct fGainArray_Single  // Engine Setup Parameter
{
	uint32_T 	xDirNum;
	real_T 		xDirRange[ARRAY_NUM+1]; 
	real_T 		Gain[ARRAY_NUM+1]; 
};



struct fPIDGainArray  // Engine Setup Parameter
{
	struct fGainArray P;
	struct fGainArray I;	 
	struct fGainArray D;	 
	real_T Windup;
	
};


typedef struct    // Engine Setup Parameter
{
	
	real_T fK[4];
	real_T fTmpOutMax;
	real_T fTmpOutMin;
		
}PIDGain;

typedef struct
{
	int16_T	front;
	int16_T	rear;
	real_T  q[QUEUE_SIZE];
	real_T	avr;
	int16_T s;
	int16_T debug;

}CQUEUE;



extern real_T CCTRL_PID[47];

///////2021-10-26, Fuel sharing mode ///////////////////////////////////////////
extern volatile struct	fGainArray_Single   fFSMMinRatio; 		//Min fuel sharing ratio 10x2
extern volatile struct	fGainArray_Single   fFSMMaxRatio; 		//Max fuel sharing ratio 10x2
extern volatile struct	fGainArray_Single   fFSMRefGACdu;    	//Reference GAC duration for FSM 10x2
extern volatile struct	fGainArray_Single   fFSMSpeedGACdu;   //Speed for GAC duratioin correction factor for FSM 5x2
extern volatile struct fGainArray_Single   fFSMSelfMinRatio; //Min fuel sharing ratio 10x2 : 3205 ~
extern volatile struct fGainArray_Single   fFSMSelfMaxRatio;	//Max fuel sharing ratio 10x2  : 3225 ~


//extern volatile struct 	fGainArray 					fFSMPilotInDu;
extern volatile struct 	fGainArray 					fFSMPilotInT;
extern volatile struct 	fGainArray 					fFSMAFR;
//////////////////////////////////////////////////////////

real_T fFSMAFR_x, 				fFSMAFR_y;
real_T fFSMPilotInT_x, 		fFSMPilotInT_y;

//extern volatile struct  fPIDGainArray fGovernorGain;
//extern volatile struct  fPIDGainArray fSOGAVGain;
extern  volatile struct fGainArray 		fAFRMDiesel;
extern volatile struct  fGainArray 		fAFRMGas;
extern volatile struct fGainArray		fPilotInTGas;

extern volatile struct fGainArray		fPilotInDuGas;
extern volatile struct fGainArray		fPilotInTDiesel;
extern volatile struct fGainArray		fPilotInDuDiesel;




extern volatile struct  fGainArray_Single fPilotInPrStart;
extern volatile struct  fGainArray_Single fPilotInPrDiesel;
extern volatile struct  fGainArray_Single fPilotInPrGas;



// 1 Dim gain array
extern volatile struct fGainArray_Single fDieselRackVelocity;
extern volatile struct fGainArray_Single fDieselActuatoMaxLimt;
extern volatile struct fGainArray_Single fPilotInDuMaxLimt;
extern volatile struct fGainArray_Single fCAPrDevOn;


extern volatile struct fGainArray_Single fPilotFuelPumpGain;
//extern volatile struct fGainArray_Single fAFRDieselGain;
//extern volatile struct fGainArray_Single fAFRGasGain;
extern volatile struct fGainArray_Single fGasPr;
//extern volatile struct fGainArray_Single fSogavGain;
//extern volatile struct fGainArray_Single fGasStart;
extern volatile struct fGainArray_Single fGasDuration;
extern volatile struct fGainArray_Single fGasTrip;


extern volatile struct fGainArray_Single fGasRampup;
extern volatile struct fGainArray_Single fDieselCutoff;
extern volatile struct fGainArray_Single fDieselPresetRack;
extern volatile struct fGainArray_Single fCATempDiesel;
extern volatile struct fGainArray_Single fCATempGas;
extern volatile struct fGainArray_Single fXferDiesel;
extern volatile struct fGainArray_Single fXferGAC;	
extern volatile struct fGainArray_Single fGasOut;
extern volatile struct fGainArray_Single fAFRKpMulti;
extern volatile struct fGainArray_Single fLTKpMulti;
extern volatile struct fGainArray_Single fHTKpMulti;
extern volatile struct fGainArray_Single fLTMin;
extern volatile struct fGainArray_Single fLTMax;

extern volatile struct fGainArray_Single fBoostLoad;
extern volatile struct fGainArray_Single fBoostCAPr;
extern volatile struct fGainArray_Single fEGTALDevi;
extern volatile struct fGainArray_Single fAFRRamp;
extern volatile struct fGainArray_Single fXferDieselRampdown;

extern volatile struct fGainArray_Single fAlLoEngPrL3; 
extern volatile struct fGainArray_Single fSdLoEngPrL4;
extern volatile struct fGainArray_Single fAlExTempD2; 
extern volatile struct fGainArray_Single fGtExTempD3;	
extern volatile struct fGainArray_Single fGtExTempD4; 
extern volatile struct fGainArray_Single fLrExTempD5; 
extern volatile struct fGainArray_Single fGtMissfireD1;
extern volatile struct fGainArray_Single fGtMissfireL1;
//extern volatile struct fGainArray_Single fCylbalKpMulti;
extern volatile struct fGainArray_Single fPilotPumpKpMulti;
extern volatile struct fGainArray_Single fGtloadpmax;

extern volatile struct fGainArray_Single fGasPrKpMulti;
extern volatile struct fGainArray_Single fDieselOverlap;

extern volatile struct fGainArray_Single fDieselKp;
extern volatile struct fGainArray_Single fDieselKi;
extern volatile struct fGainArray_Single fDieselKd;
extern volatile struct fGainArray_Single fGasKp;
extern volatile struct fGainArray_Single fGasKi;
extern volatile struct fGainArray_Single fGasKd;

extern volatile struct fGainArray_Single fDieselKpMulti;
extern volatile struct fGainArray_Single fDieselKiMulti;
extern volatile struct fGainArray_Single fGasKpMulti;
extern volatile struct fGainArray_Single fGasKiMulti;

extern volatile struct fGainArray_Single fPilotInTLoadStep;
extern volatile struct fGainArray_Single fBkPowerFMEP;
extern volatile struct fGainArray_Single fBkPowerNorCApr;
extern volatile struct fGainArray_Single fBkPowerIMEP;
extern volatile struct fGainArray_Single fLoadLimitDiesel;
extern volatile struct fGainArray_Single fLoadLimitGas;
extern volatile struct fGainArray_Single  fHTTempDiesel;
extern volatile struct fGainArray_Single  fHTTempGas;
extern volatile struct fGainArray_Single  fHPThrottelVV;

extern  volatile struct fGainArray_Single  fGACGlobalTime;

extern  volatile struct fGainArray_Single  fAFREgtTcMdo;
extern  volatile struct fGainArray_Single  fAFREgtTcHfo;
extern  volatile struct fGainArray_Single fAFRLoadStep1;


////////////////2021-11-13  MMS Control //////////////////////////
extern  volatile struct fGainArray_Single		fMSSCorEffec;
extern  volatile struct fGainArray_Single		fMSSInjTime;
extern  volatile struct fGainArray_Single		fMSSInjDur;
extern  volatile struct fGainArray_Single		fMSSCaMinLim;
extern  volatile struct fGainArray_Single		fMSSdurLimCynN;
extern  volatile struct fGainArray_Single		fMSSCorfacCynN;
extern  volatile struct fGainArray_Single		fMSSLoadMaxCynN;
extern  volatile struct fGainArray_Single		fMSSTripGACdurCorfac;

extern  volatile struct fGainArray	fMSSCaSetVal;
extern  volatile struct fGainArray 	fMSSMaPiInjTime;
extern  volatile struct fGainArray 	fMSSMaPiInjDur;
////////////////2021-11-13  MMS Control //////////////////////////

///////////////2022-04-04 DVT Control State ///////////////////////////////
extern volatile struct fGainArray	 fDVTCtrlStateDiesel;
extern volatile struct fGainArray 	fDVTCtrlStateGas;
extern volatile struct fGainArray 	fDVTCtrlStateGasWMSS;
extern volatile struct fGainArray	 fPastDVTCtrlStateDiesel;
extern volatile struct fGainArray 	fPastDVTCtrlStateGas;
extern volatile struct fGainArray 	fPastDVTCtrlStateGasWMSS;
//////////////////////////////////////////////////////////////////////

extern real_T	Sampling_Time;//sampling time

//extern uint16_T CTEST_GAS_LEAKAGE_TEST;
extern uint16_T sCBDiesel;
extern uint16_T sDieselMetrix;
extern uint16_T sGasMetrix;
extern uint16_T CREF_CB;
extern uint16_T bBoostLimitLoad;
extern uint16_T bBoostLimitCAPr;
extern real_T   fLTIniPos;


extern real_T control_value; // Diesel control value


extern real_T MP_Test_Bar;
extern real_T Waste_Gate_Valve;  //out
extern real_T HT_Control_Valve;
extern real_T LT_Control_Valve;
extern real_T MP_Injection_Duration;
extern real_T MP_Injection_Timing;
extern real_T Relief_Valve, Control_Valve;
extern real_T GAS_PR_CTRL_SET;
extern real_T GAS_Injection_Duration;
extern real_T GAS_Injection_Timing;
extern real_T GAS_INJECTION_START;
extern real_T GAS_Injection_Duration_Command;
extern real_T GAS_Speed_Command;
extern real_T PilotInPr;
extern real_T GASPressureCommand;
extern real_T x1, x2, yyyy1, y2, Q1, Q2, Q11, Q12, Q21, Q22; //choe




//extern  real_T CA_AVR[MAX_BUFF];

extern unsigned long   TN11;
extern ulong_T Tn11, Tn12;
extern ulong_T Tn21, Tn22;
extern ulong_T Tc11, Tc12;
extern ulong_T Tc21, Tc22;

extern uint32_T N;
extern uint32_T TC_N;
extern uint32_T Flyn; //Flywheel tooth number

extern  real_T V01_10, V02_10, V03_10;
extern  real_T V1_10, V2_10, V3_10;
extern  real_T V1_100, V2_100, V3_100;

extern  real_T TC01_10, TC02_10;
extern  real_T TC1_10, TC2_10;

extern  real_T AV1_10[MAX_BUFF];
extern  real_T AV2_10[MAX_BUFF];
extern  real_T AV3_10[MAX_BUFF];



extern PIDREG3 pid_CYL_BAL[20];
extern PIDREG3 pid_eFIP_DOI_Cyl_Bal[20];
extern PIDREG3 pid_eFIP_TIMING_Cyl_Bal[20];
extern PIDREG3 pid_SOC_Cyl_Bal[20];
extern PIDREG3 pid_COC_Cyl_Bal[20];
extern PIDREG3 pid_Pcomp_VVT_bal[20];

extern PIDREG3 pid_PILOT_GLO_Bal;
extern real_T GAS_PILOT_GLO_BAL_CTRL(unsigned char *pSF, real_T *pKnock, uint8_T num, real_T PI_P, real_T PI_I, real_T ref, real_T Measured, real_T du_Min, real_T du_Max);
extern real_T  Pcomp_VVT_bal(unsigned char *pSF, uint8_T num, real_T PI_P , real_T PI_I, real_T ref, real_T *pMeasured, real_T du_Min, real_T du_Max, real_T *pCylBal);				   

extern PIDREG3 pid_Diesel;
extern PIDREG3 pid_Gas;
extern PIDREG3 pid_Pilot;
extern PIDREG3 pid_PilotFuelPump;
extern PIDREG3 pid_AFR;
extern PIDREG3 pid_LT;
extern PIDREG3 pid_HT;
extern PIDREG3 pid_Gas_Pr;
extern PIDREG3 pid_AFR_EGT_TC;
extern PIDREG3 pid_AFR_TC_SPEED;

extern real_T	iniPilotDu_Offset[20];
extern real_T	PilotDu_Offset[20];

extern real_T	iniPilotT_Offset[20];
extern real_T	PilotT_Offset[20];

extern real_T	iniGASDu_Offset[20];
extern real_T	GASDu_Offset[20];


extern PIDGain m_InitPIDGain[20];
extern real_T m_MPTestTiming;

extern real_T Avr;
extern uint16_T C_DIESEL_START_FLAG_1, C_DIESEL_START_FLAG_2;//DieselStartFlag;
extern uint16_T C_GAS_START_FLAG_1, C_GAS_START_FLAG_2;//GasStartFlag;


extern real_T KnockCtrl[25];
extern real_T CylBalCtrl[47];
//extern real_T CREF_DATA_0[16];

extern real_T CMEM_REF_CHARGE_AIR_PR;
extern real_T CMEM_AFR_LOAD_STEP_PRESET_MODIFIED;
extern real_T CMEM_DIESEL_PRESET_RACK_MODIFIED;
extern real_T CMEM_m_InitPIDGain_Kp;
extern real_T CMEM_NORM;
extern boolean_T CMEM_GT_CYL_PILOT_DU			[16];
extern real_T CMEM_BACK_UP_POWER_IMEP;

extern unsigned int G_EIP_D[16];
extern unsigned int nDieselPreSetCnt;
extern unsigned int nPilotPreSetCnt;
extern real_T  trate;
extern real_T  tspeed;



extern real_T           CPARA[5000];
//extern real_T 		CPARA_0[500];

extern real_T		CREF	[600];
extern boolean_T	CSF_EN	[600];
//extern unsigned int	CSF_T	[600];
extern real_T		CSF_T	[600];
extern real_T		CMAX	[100];
extern real_T		CMIN	[100];
extern real_T		CREF_RANGE	[10];
extern real_T		CREF_CNT	[10];


extern unsigned int		CAL_CODE;
extern unsigned int		CPT_CODE;
extern unsigned int		CGT_CODE;
extern unsigned int 	CSB_CODE;
extern unsigned int 	CSD_CODE;
extern unsigned int 	CESD_CODE;
extern unsigned int 	CLL_CODE;
extern unsigned int 	CLR_CODE;

extern unsigned int    	CDO1;
extern unsigned int 	LT_REVERSE;
extern unsigned int 	HT_REVERSE;
extern unsigned long  StartCnt;


//extern unsigned int DO_DEGASING_1;
//extern unsigned int DO_DEGASING_2;
extern real_T CMEM_AI_GAS_PR_REG_OUT;
//extern unsigned int    CTRL[30];
extern real_T CSPEED_DERI1, CSPEED_DERI2;
extern unsigned char CSPEED_CNT;
extern real_T *pPast;

extern real_T     MISFIRE_CYCLE_BUFF_L1[MAX_CYL][MAX_CYCLE];
extern real_T     MISFIRE_CYCLE_BUFF_L3[MAX_CYL][MAX_CYCLE];
extern unsigned char CMEM_GT_MISFIRE_D1_CNT;
extern unsigned char CMEM_GT_MISFIRE_FIND_CNT;
extern unsigned char CMEM_GT_MISFIRE_L1_CNT;

//extern unsigned int CV01[3];
//extern unsigned int CV02[3];
extern unsigned int CV01[3];
extern unsigned int CV02[3];
extern unsigned int CV1 [3];
extern unsigned int CV2 [3];


extern real_T CABS_LOAD_REDUCTION;
extern real_T CAM_LOAD_REDUCTION;

extern uint8_T gLOAD_CNT,gLOAD_CNT_1, gLOAD_CNT1, gCA_CNT,gCA_CNT_1, gACTUATOR_CNT, gIMEP_CNT,gSPEED_CNT,gGAV_CNT,gGAC_CNT;

extern real_T EN_DEGASING_OPEN,  REF_DEGASING_OPEN, DEGASING_OPEN_TIME, DEGASING_CLOSE_TIME, REF_DEGASING_CLOSE;
extern real_T MEM_OVER_LOAD;
extern real_T EN_GAS_VALVE_2_CLOSE,  REF_GAS_VALVE_2_CLOSE, GAS_VALVE_2_CLOSE_TIME, GAS_VALVE_2_OPEN_TIME, GAS_VALVE_2_STOP_TIME, REF_CNT_GAS_VALVE_2_CLOSE;
extern real_T EN_GAS_PR_MIN,  REF_GAS_PR_MIN, GAS_PR_MIN_TIME, GAS_PR_NORMAL_TIME, GAS_PR_STOP_TIME;

extern real_T CMEM_RC_GT_PMAX_H2;
extern real_T CMEM_RC_AL_PMAX_H3;
extern unsigned int CRESET_CMD;
extern unsigned int CEN_A_LECM, CEN_B_LECM;
extern real_T MP_TEST_MP_RAMPDWON, MP_TEST_DIESEL_RAMPDOWN;
extern unsigned int MEM_DO_START_TO_PILOT_FO_PUMP;
//extern real_T	CMEM_OFFSET_1ST, CMEM_OFFSET_2ND;

/////////////2021-11-18, Fuel sharing mode////////////////
extern real_T MEM_AI_FSR;
extern real_T FSM_MODE;
extern real_T MEM_TARGET_FSR;
extern real_T MEM_TARGET_RAMP_FSR;
extern real_T MEM_ACTUAL_FSR;
extern real_T MEM_TARGET_DOI;
extern real_T MEM_SET_GAS_DOI;
extern real_T MEM_TARGET_DOI_RAMP_UP;
extern real_T MEM_SPEED_ERR;
extern real_T MEM_AVR_AO_MAIN_FUEL_ACTUATOR;
extern real_T MEM_FSM_AFR;
extern real_T MEM_FSM_MP_TIMING;
extern uint8_T MEM_MODE_REQ;

/////////////2018-08-21, Fuel sharing mode////////////////
extern real_T MEM_FSM_MP_T_RAMP;
extern real_T MEM_FSM_MP_DU_RAMP;
extern real_T MEM_FSM_AFR_RAMP;
extern real_T MEM_GASRATIO;

extern real_T EN_FSM_MODE;
extern real_T MEM_SET_GAS_RATIO;
extern real_T MEM_MIN_SET_GAS_RATIO;
extern real_T MEM_OUT_GAS_RATIO;
extern real_T MEM_AL_FSM_MIN_GAS_RATIO;
extern real_T MEM_AL_FSM_MAX_GAS_RATIO;
extern real_T MEM_SET_FSM_AFR;
extern real_T MEM_MIN_MAIN_FUEL_ACTUATOR;  // 2019-03-19
/////////////2018-08-21, Fuel sharing mode////////////////
/////////////2018-10-24 E2precon/////////////////////////
extern real_T PMAX_AVR  [16][MAX_CYL_PR];
extern real_T IMEP_AVR  [16][MAX_CYL_PR];
extern real_T SOC_AVR   [16][MAX_CYL_PR];
extern real_T COC_AVR   [16][MAX_CYL_PR];
extern real_T SOC_FILTER[16][MAX_BUFF];//alternatve mp test '23-11-06

extern real_T MEM_CYL_AVR_AI_PMAX[16];
extern real_T MEM_CYL_AVR_AI_IMEP[16];
extern real_T MEM_CYL_AVR_AI_SOC [16];
extern real_T MEM_CYL_AVR_AI_COC [16];
extern real_T MEM_SOC_FILTER     [16];//alternatve mp test '23-11-06
extern real_T MEM_PAST_SOC_FILTER[16];//alternatve mp test '23-11-06

extern boolean_T MEM_MISFIRE_IMEP[16];
extern boolean_T MEM_MISFIRE_PMAX[16];
/////////////////////////////////////////////////////

/* Mar. 11, 2020 *********************************************************/
extern real_T CMEM_RC_GT_PMAX_LOAD_H;
/*************************************************************************/

extern real_T AFR_Command;
extern real_T CMEM_LAMBDA;
extern real_T CREF_MP_TEST_IMEP;

extern real_T MEM_IN_SET_CAD_SPEED;
/////////////AWG - 2019-06-29///////////////
extern unsigned int STEP_AIR_BY_PASS_MANUAL_CTRL,STEP_AIR_BY_PASS_PID_CTRL, STEP_AIR_BY_PASS_CTRL, STEP_DIESEL_PID_AFR_CTRL;
extern real_T V_POS, V1_POS, V2_POS, V3_POS;                             
extern real_T REF_ABP_TEMP, REF_ABP_HYSIS, REF_ABP_RMAPUP, TIME_ABP_DELAY;
extern real_T EPSILON_DEBUG;
////////////////AWG -2019 -10-02///////////////////////////////
//extern unsigned int STEP_AWG_EWG_PID;
extern real_T REF_AWG_EWG_LOAD;
extern real_T REF_AWG_EWG_HYSIS;
extern real_T REF_AWG_EWG_RAMP;
extern real_T REF_MIN_AWG;
extern real_T MEM_OUT_EWG;
extern real_T MEM_OUT_AWG;
extern real_T REF_AWG_KP;
extern real_T REF_AWG_KI;
extern real_T REF_AWG_KD;

////////////////SOC MP TEST -2019 -10-08///////////////////////////////
extern real_T AVRSOC[16];
extern boolean_T MEM_MPTEST_SOC[16];

extern unsigned int MEM_MPTEST_CK;
extern unsigned int STEP_MP_DU_TIME_START;
extern real_T MEM_MPTEST_DU;
extern real_T MEM_MPTEST_TIME;
extern real_T MEM_MPTEST_D_RAMP;
extern real_T MEM_MPTEST_T_RAMP;
extern unsigned int MEM_NUM_AVR_SOC;
extern real_T MEM_MPTEST_REF_SOC;
extern real_T MEM_MPTEST_REF_CYCLE;
//////////////////////////////////////////////////////////
//2020-03-10
extern boolean_T	MEM_MISFIRE_L1[MAX_CYL];
extern real_T MEM_GAS_PR_BUILD_UP;
// Created. Apr. 6, 2020.
extern real_T dRefSpeedLimitEngRun;
//extern real_T  CAFR_KP_MULTI, CAFR_M_DIESEL, CAFR_M_GAS, CAFR_RAMP, CBOOST_CA_PR_DIESEL,CGAS_OUT;

extern real_T DDEBUG[30];
extern real_T Debug[20], DDBUG[50];

#define MAX_CREF_DATA_8						12
extern real_T CREF_DATA_8[MAX_CREF_DATA_8];
extern real_T CMEM_AI_LOAD,CMEM_AI_LOAD_L, CMEM_AI_CHARGE_AIR_PR_1,CMEM_AI_CHARGE_AIR_PR_1_L, CMEM_AI_POWER_IMEP;
extern uint8_T CMEM_PF_DIESEL_RAMP,  CMEM_PF_MP_RAMP;
extern uint8_T CSTEP_SPEED;
extern uint8_T CPILOT_BUILDUP;
extern uint8_T CMEM_MIFIRE_L1_CK[MAX_CYL], CMEM_MIFIRE_L3_CK[MAX_CYL];
extern uint16_T CMEM_MISFIRE_GT_CYCLE_L1, CMEM_MISFIRE_GT_CYCLE_L3;
extern uint16_T CMMEM_MISFIRE_GT_CNT_L1[MAX_CYL], CMMEM_MISFIRE_GT_CNT_L3[MAX_CYL];
extern real_T CMEM_KNOCK_LIMIT[2];


///2021-11-25 MMS LOAD CORRECTION FACTOR //////////////////
extern real_T CMEM_CCO_MIN_N;
extern real_T CMEM_CCO_CURR;
extern real_T CMEM_PAST_CCO_CURR;
extern real_T CMEM_CCO_RAPID_ESCAPE;
extern real_T CMEM_PAST_CCONLOAD;

///2022-08-17 MMS GAC DURATION OFFSET AT CCO TRANSIT //////////////////
extern real_T CMEM_GAC_OFFSET_CCO_TRAN;
extern real_T CMEM_GAC_COR;
extern real_T CMEM_GAC_OFFSET_ON;
extern real_T CMEM_MSS_CURR_PAST;
extern real_T CMEM_SET_STEP;

////2022-02-09 Pmax ////////////////////////////////////////
extern uint8_T CMEM_AL_PMAX_CNT_H1[MAX_CYCLE];
extern uint8_T CMEM_GT_PMAX_CNT_H2[MAX_CYCLE];
extern uint8_T CMEM_AL_PMAX_CNT_H3[MAX_CYCLE];
extern uint8_T CMEM_LR_PMAX_CNT_H4[MAX_CYCLE];
extern uint8_T CMEM_GT_PMAX_CNT_H5[MAX_CYCLE];
extern uint8_T CMEM_GT_PMAX_CNT_DH1[MAX_CYCLE];
extern uint8_T CMEM_GT_PMAX_CNT_DL1[MAX_CYCLE];


extern uint8_T CMEM_SD_CYL_VIB_CNT_MAX[MAX_CYCLE];
extern uint8_T CMEM_SD_CYL_VIB_CNT_DEV[MAX_CYCLE];


extern uint8_T CMEM_AL_PMAX_CYCLE_H1;
extern uint8_T CMEM_GT_PMAX_CYCLE_H2;
extern uint8_T CMEM_AL_PMAX_CYCLE_H3;
extern uint8_T CMEM_LR_PMAX_CYCLE_H4;
extern uint8_T CMEM_GT_PMAX_CYCLE_H5;

extern uint8_T CMEM_GT_PMAX_CYCLE_DH1[MAX_CYL];
extern uint8_T CMEM_GT_PMAX_CYCLE_DL1[MAX_CYL];

real_T CMEM_AL_PMAX_H1_V[MAX_CYL];
real_T CMEM_GT_PMAX_H2_V[MAX_CYL];
real_T CMEM_AL_PMAX_H3_V[MAX_CYL];
real_T CMEM_LR_PMAX_H4_V[MAX_CYL];
real_T CMEM_GT_PMAX_H5_V[MAX_CYL];

extern uint8_T CMEM_SD_CYL_VIB_CYCLE_MAX[MAX_CYL];
extern uint8_T CMEM_SD_CYL_VIB_CYCLE_DEV[MAX_CYL];



extern real_T CMEM_AL_PMAX_H1[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_GT_PMAX_H2[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_AL_PMAX_H3[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_LR_PMAX_H4[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_GT_PMAX_H5[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_GT_PMAX_DH1[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_GT_PMAX_DL1[MAX_CYL][MAX_CYCLE];


extern real_T CMEM_SD_CYL_VIB_MAX[MAX_CYL][MAX_CYCLE];
extern real_T CMEM_SD_CYL_VIB_DEV[MAX_CYL][MAX_CYCLE];


extern uint8_T CDVT_STATE;
extern uint8_T CDVT_VALUE;
extern int x1node;
extern int x2node;
extern int y1node;
extern int y2node;
extern int pastx2node;
extern int pasty2node;
extern uint8_T CDVT_OUT;

extern real_T CMEM_GAS_PR_OFFSET;
extern real_T CMEM_LINEAR[20];

extern real_T PMAX_COV  [16][200];
extern real_T IMEP_COV  [16][200];
extern real_T CMEM_PMAX_COV[16];
extern real_T CMEM_IMEP_COV[16];
extern unsigned int CNT_PMAX_COV[16];

// ====================================================================== //
//	Function Declaration
// ---------------------------------------------------------------------- //

extern real_T flinear_Interporation(real_T actualx1, uint16_T Type);
extern int32_T fsearch_gain(int32_T *Q_node, uint8_T GAIN,uint8_T Type,real_T actual_x,real_T actualy);
extern int32_T fsingle_search_gain(int32_T *Q_node, uint8_T Type, real_T actualx, real_T actualy);

extern void AFR_CTRL(uint8_T Flag, uint8_T Sel,  uint8_T mode, uint8_T mdo, real_T MeasuredLoad, real_T MeasuredSpeed, 
                     real_T Measured1, real_T Measured2, real_T Measured3, real_T Measured4,   uint8_T LoadStep, 
                     uint8_T EnMSS, uint8_T MSS_MODE_ACT, uint8_T EnMPI, real_T CurrCCON, real_T MaxCCON, real_T TargetCCON, real_T DVToffset);
extern void DIESEL_CTRL(uint8_T Flag, real_T SpeedEnCtrl, real_T MeasuredSpeed, real_T MeasuredLoad,  real_T SpeedRef, 
                        real_T Acc, real_T MaxRate, uint8_T Hfo_mode, real_T Hfo_offset,uint8_T Xfer, real_T Xfer_KpCorr, 
                        real_T Xfer_KiCorr, uint8_T Pms_mode, real_T CApr, uint8_T Sync, real_T Start_Ref_Speed, real_T RefCBLoad, 
                        boolean_T  *LoadRej, uint8_T AfterLoadRej,real_T LoadRjKiCorr,uint8_T LoadRejCB, real_T FuelInjectionStart, 
                        uint8_T Adjust_Starter, real_T Adjust_Acc, real_T Max_Actuator);
extern real_T GAS_CTRL(uint8_T Flag, real_T MeasuredSpeed, real_T MeasuredLoad,  real_T SpeedRef, real_T Acc, real_T MaxRate, uint8_T Xfer, 
                       real_T Xfer_KpCorr, real_T Xfer_KiCorr, uint8_T Pms_mode, uint8_T Sync, real_T RefCBLoad, boolean_T  *LoadRej, 
                       uint8_T AfterLoadRej, real_T LoadRjKiCorr,real_T Start_Ref_Speed, boolean_T EnGasRamp2point, real_T GaRampLoad, 
                       real_T RefPos, real_T FbdPos, real_T GasRampAcc,uint8_T LoadRejCB, real_T LoadStepKiCorr);
extern void PILOT_INJECTION_CTRL(uint8_T Flag, uint16_T mode, uint16_T op_mode,  real_T SpeedRef, real_T MeasuredSpeed, 
                                 real_T MeasuredLoad, real_T Acc, real_T MaxRate, uint8_T EnMSS, uint8_T MSS_MODE_ACT, 
                                 uint8_T EnMPI, real_T CurrCCON, real_T MaxCCON, real_T MinCCON);
extern void HT_CTRL(uint8_T Flag, uint8_T Sel, uint8_T Mode, uint8_T Step, real_T MeasuredLoad, 
                    real_T Measured, real_T Measured1, uint8_T Out1, real_T Out2);
extern void LT_CTRL(uint8_T Flag, uint8_T Mode, uint8_T Step, real_T MeasuredLoad, 
                    real_T Measured, uint8_T Out1, real_T Out2);

extern void 		PILOT_PR_CTRL(uint8_T Flag, uint16_T mode, uint16_T op_mode, uint16_T MP_Test,  real_T MeasuredSpeed, real_T MeasuredLoad, real_T Measured, real_T MaxRate);//,  boolean_T *Step);
extern void		PILOT_PR_RELIEF(uint8_T Flag, real_T ReliefRef,  real_T Acc, real_T MeasuredPr, real_T MaxPr, real_T MinPr);
extern real_T 	fCal_PID_Gain( uint8_T Type,real_T actualx,real_T MeasuredLoad,uint8_T GAIN_TYPE);
extern void 		Cal_PID_Limit( uint8_T Type);

extern void 		INIT_PID (uint8_T Type);
extern void 		PILOT_INJECTION_OFFSET_CTRL(real_T *KPilotT_Offset, real_T *PPilotDu_Offset, real_T *PPilotT_Offset);
extern void 		GAS_OFFSET_CTRL(real_T *KGASDu_Offset,real_T *PGASDu_Offset);
extern void 		GAS_PR_CTRL (uint8_T flag, uint8_T select, real_T ramp, real_T load, real_T moffset, real_T ref, real_T measured, real_T measured1, real_T samplingTime);
extern void 		Cal_PID_Limit_Cyl(real_T load, real_T min);
extern void         Cal_eFIP_DOI_PID_Limit_Cyl(real_T min, real_T max);
extern void         Cal_eFIP_TIMING_PID_Limit_Cyl(real_T min, real_T max);

extern void CYLBAL_CTRL( real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                  real_T *pKnock,  uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                  real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                  real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min);

extern void CYLBAL_EFIP_DOI_CTRL(real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                     uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                     real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                     real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min, real_T max); 

extern void CYLBAL_EFIP_TIMING_CTRL(real_T select, boolean_T *pSF, boolean_T cmm_cf, boolean_T cmm_sf, 
                     uint8_T num, real_T load, real_T ref, real_T *pMeasured, 
                     real_T corr, real_T kp, real_T ki, real_T *pCylBal, boolean_T *pSF1, real_T ref1, 
                     real_T *pMeasured1, real_T kp1, real_T ki1, real_T scatterband, real_T egtdev, real_T min, real_T max, real_T pmax_target, real_T coc_target);

                     
extern real_T		GAS_LOAD_DU_CTRL(real_T MeasuredLoad);
extern real_T 		FUNC_AVR(uint8_T n, uint8_T s, real_T in);
extern void 		CK_VELOCITY(float in1, float in2);
extern real_T 	XFER_FUEL_RACK(real_T MeasuredLoad);
extern real_T  XFER_GAC_DU(real_T MeasuredLoad);
extern real_T		EGT_AL_DEV(real_T MeasuredLoad);

extern void			FUNC_LOOKUPTABLE_INIT();
extern real_T	FUNC_DROOP_SPEED_LOAD_CTRL(uint8_T flag, real_T ratedspeed, real_T droop, real_T load, real_T rate);
extern real_T		FUNC_BASE_LOAD_CTRL(real_T load, real_T sampletime, real_T rate);
extern void			INIT_DROOP_SPEED_LOAD_CTRL();
extern void			INIT_BASE_LOAD_CTRL();
extern real_T		XFER_BASE_LOAD_DROOP(real_T ratedspeed, real_T droop, real_T load);

extern real_T		CAVR(uint8_T max, uint8_T num, uint8_T cnt, real_T *pbuff, real_T input);
extern real_T 		CAVR_LOAD(uint8_T max, uint8_T num, uint8_T cnt, real_T *pbuff, real_T input, uint8_T  tcnt);

extern real_T		GAS_TRIP_DELAY(real_T MeasuredLoad);
extern real_T		GAS_OUT_LIMIT(real_T MeasuredLoad);
extern void			INIT_PARA(real_T Type, real_T num, real_T *pRange, real_T *pGain);

//extern real_T		INIT_GAIN(real_T Type, real_T *pGain);
extern void			AMEMCOPY(real_T *dest, real_T *src, uint16_T n);
extern void			DMEMCOPY(boolean_T *dest, boolean_T *src, uint16_T n);

extern real_T   	FUNC_AL_LO_ENG_PR_1_L3(real_T Measured);
extern real_T   	FUNC_SD_LO_ENG_PR_1_L4(real_T Measured);

extern real_T   	FUNC_AL_EX_TEMP_D2(real_T Measured);
extern real_T   	FUNC_GT_EX_TEMP_D3(real_T Measured);
extern real_T   	FUNC_GT_EX_TEMP_D4(real_T Measured);
extern real_T   	FUNC_LR_EX_TEMP_D5(real_T Measured);
extern real_T   	FUNC_GT_GAS_ADMISS_H2(real_T Measured);
extern real_T			FUNC_GT_MISFIRE_D1(real_T Measured);
extern real_T			FUNC_GT_MISFIRE_L1(real_T Measured);
extern real_T			FUNC_GT_LOAD_PMAX(real_T Measured);
// ====================================================================== //

// extern void			INIT_EXTG();
extern void DIMEMSET(boolean_T *dest, uint16_T in,  uint16_T n);
extern void U8MEMSET(uint8_T *dest, uint16_T in,  uint16_T n);


extern void KNOCK_BY_INTENSITY(uint8_T num, boolean_T bk, real_T heavy, real_T light, real_T heavy1, 
                               real_T light1, boolean_T xfer, boolean_T xpid, real_T xferlight, real_T xferlight1, boolean_T *pSF, 
                               boolean_T cmm_cf, boolean_T cmm_sf, real_T *pIntensity, real_T *pIntensity1, boolean_T *pHeavyK, boolean_T *pLightK);
extern void KNOCK_MEMSET(uint8_T num, boolean_T *pHeavyK, boolean_T *pLightK);
extern boolean_T FUNC_STATE_CMM_KMM(boolean_T bk, boolean_T cmm_cf, boolean_T cmm_sf, boolean_T kmm_cf, boolean_T kmm_sf);


/////////////2018-08-21, Fuel sharing mode////////////////
extern real_T FUNC_FSM_LOAD_GAS_DU2GAS_RATIO(real_T load, real_T gasdu);
extern real_T FUNC_FSM_LOAD_GAS_RATIO2GAS_DU(real_T load, real_T gasratio);
extern real_T FUNC_FSM_RAMP_TIME(real_T gas1, real_T gas0, real_T ramp, real_T load);
extern real_T FUNC_FSM_RAMP(real_T ramptime, real_T r1, real_T r0, real_T acc);
extern real_T FUNC_FSM_MAX_LIMIT_GAS_RATIO(real_T load);
extern real_T FUNC_FSM_MIN_LIMIT_GAS_RATIO(real_T load);
extern real_T FUNC_FSM_MAX_LIMIT_GAS_RATIO2GAS_DU(real_T load);
extern real_T FUNC_FSM_MIN_LIMIT_GAS_RATIO2GAS_DU(real_T load);
//extern real_T FUNC_FSM_MIM_MAX_LOAD(int i);
extern real_T FUNC_FSM_MIN_LIMIT_FUEL_RACK(real_T load); //FUNC_FSM_MIN_LIMIT_FULE_RACK
/////////////2021-11-23 Fuel sharing mode/////////////////
extern real_T FUNC_FSM_TARGET_FSR_NOT_RAMP (real_T  ai, real_T load);
extern real_T FUNC_FSM_TARGET_GAS_DOI(real_T tfsr, real_T load, real_T mingacdu);
extern real_T FUNC_FSM_SET_GAS_DOI(real_T tgasdoi, real_T err);
extern real_T FUNC_FSM_ACTAUL_FSR(real_T load, real_T sgasdoi, real_T mingacdu);





extern void CMM(int num, uint8_T cyclePMAX, uint8_T cycleIMEP, uint8_T cycleSOC, real_T *inPMAX, real_T *inIMEP, real_T *inSOC, real_T *inCOC);
extern int32_T FUNC_EPSILON(float data, float para);
extern void AWG_EWG(uint8_T SEL, real_T ouput,  real_T  ramp, real_T minAWG);
extern real_T CONV_AWG_EWG(real_T rawg, real_T rewg, real_T cnt);
//extern real_T CAVRSOC(uint8_T cyl, uint8_T max, uint8_T num, uint8_T cnt, real_T *input);
extern boolean_T MPTEST_SOC_PT(boolean_T *pSF, uint8_T num, real_T load, real_T *pMeasured, uint8_T cycle, uint8_T *pbuff, real_T refPr);
extern void DMEMCOPY_N(boolean_T *dest, uint16_T destn, boolean_T *src,  uint16_T srcn, uint16_T n);
extern void DIMEMSET_N(boolean_T *dest, uint16_T destn, uint16_T in,  uint16_T n);
extern  void AMEMCOPY_N(real_T *dest, uint16_T destn, real_T *src, uint16_T srcn, uint16_T n);

/////////////////////////////////////////////////////////////////////////////
extern void MISFIRE_GT_CYCLE_MEMSET(uint8_T num);
extern void MISFIRE_GT_L1_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void MISFIRE_GT_L3_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void MISFIRE_GT_CNT_MEMSET(uint8_T num);
extern uint16_T MISFIRE_CK(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T avr, real_T dev, real_T ref, real_T dev1, real_T *pv, boolean_T *pAL, uint16_T addr, uint16_T add1);
extern uint16_T MISFIRE_GT_CK(uint8_T num, boolean_T *pAL, uint16_T addr, uint16_T addr1) ;
extern void MISFIRE_GT_CYCLE(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T gasdu, real_T avr, real_T dev, real_T *pMeasured, uint8_T cycle, real_T ref, real_T dev1, boolean_T *pAL, uint16_T addr,  uint16_T addr1);
extern uint16_T MISFIRE_GT_L1(uint8_T num, uint8_T refCnt, boolean_T *pAL, uint16_T addr);
extern uint16_T MISFIRE_GT_L3(uint8_T num, uint8_T refCnt, real_T load, boolean_T *pAL, uint16_T addr);



extern void  SOC_CYLBAL_CTRL(unsigned char *pSF, real_T *pKnock, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured, real_T corr,  real_T *pCylBal);
extern void  COC_CYLBAL_CTRL(unsigned char *pSF, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured,  real_T *pCylBal);
extern void  PILOT_CYL_BAL_CTRL(unsigned char *pSF, real_T *pKnock, real_T *pKnock1, uint8_T num, real_T ref, real_T *pMeasured, real_T corr,  real_T *pCylBal_tim, real_T *pCylBal_dur);


extern	 uint8_T FILTERTIME(real_T filtertime, real_T sampletime);
extern	 real_T FUNC_DIESEL_OVERLAP(real_T load);
//extern void FUNC_MAP_MONITORING( real_T *dest , real_T  load, real_T speed, real_T capr, real_T imep, uint16_T mode, boolean_T gasctrl, boolean_T xstep, uint16_T  op_mode,  boolean_T esd_mode, boolean_T sd_mode, boolean_T retry_mode, boolean_T test_mode, boolean_T  cooldown_mode, boolean_T  deload_mode, boolean_T * step, boolean_T fsm_mode, boolean_T gt_mode, boolean_T mss_mode, boolean_T dvt_state, uint16_T fuelreq );
//extern void FUNC_MAP_MONITORING( real_T *dest , real_T  load, real_T speed, real_T capr, real_T imep, uint16_T mode, boolean_T gasctrl, boolean_T xstep, uint16_T  op_mode,  boolean_T esd_mode, boolean_T sd_mode, boolean_T retry_mode, boolean_T test_mode, boolean_T  cooldown_mode, boolean_T  deload_mode, boolean_T * step, boolean_T fsm_mode, boolean_T gt_mode, boolean_T mss_mode, boolean_T dvt_state,uint16_T fuelreq, uint16_T loadrejection);
extern void FUNC_MAP_MONITORING( real_T *dest , real_T  load, real_T speed, real_T capr, real_T imep, uint16_T mode, boolean_T gasctrl, boolean_T xstep, uint16_T  op_mode,  boolean_T esd_mode, boolean_T sd_mode, boolean_T retry_mode, boolean_T test_mode,boolean_T  cooldown_mode, boolean_T  deload_mode, boolean_T * step, boolean_T fsm_mode, boolean_T gt_mode, boolean_T mss_mode, uint16_T dvt_d,uint16_T dvt_g,uint16_T dvt_m,uint16_T fuelreq, uint16_T loadrejection);

extern	 real_T FUNC_LOAD_STEP_PILOTINT_OFFSET(real_T Measured);
extern	real_T FUNC_BK_POWER_FMEP(real_T Measured);
extern	real_T FUNC_BK_POWER_NOR_CA_PR(real_T Measured);
extern	real_T  FUNC_BK_POWER_IMEP(real_T Measured);
extern	real_T  FUNC_LOAD_LIMIT_DIESEL(real_T Measured);
extern	real_T  FUNC_LOAD_LIMIT_GAS(real_T Measured);
extern	real_T FUNC_CA_PR_NORM( real_T Measured1, real_T Measured2, real_T Offset );
extern void FUNC_MAP_PARAMETER( real_T *src) ;
extern void  FUNC_GAS_LEAKAGE (int8_T op_mode, boolean_T  *step, boolean_T step1, int8_T fail, real_T *genset_state);
extern real_T CAVR_SENSOR(uint8_T ft1, uint8_T ft2, uint8_T ft3, real_T *p1, real_T * p2, real_T *p3,  real_T m1, real_T m2, real_T m3);
extern  real_T CAVR_L_SPEED(uint8_T ft, real_T *p, real_T m);
extern  real_T CAVR_ACTUATOR(uint8_T ft, real_T *p, real_T m);
extern  real_T CAVR_GAV(uint8_T ft, real_T *p, real_T m);
extern  real_T CAVR_GAC(uint8_T ft, real_T *p, real_T m);
extern void FUNC_ICP_MONITOR(real_T *dest, real_T  *src1,  real_T  *src2,  real_T  *src3,  real_T *src4);
extern  void  FUNC_CYL_MONITOR(real_T *dest, real_T *src1, real_T  *src2, real_T *src3,  real_T *src4, real_T src5, real_T *src6,real_T src7, real_T *src8);
extern  real_T FUNC_POWER_ESTIMATION(uint8_T main, uint8_T backup, boolean_T  act,  real_T inload, real_T incapr, real_T inimep);
//STEP_GAS_EXHAUST_VENTING  ,  LSTEP_EX_GAS_VNET_SEQ_STATE
extern  real_T FUNC_EX_GAS_VNET_SEQ_STATE (boolean_T src1, uint8_T src2);
//MODE, LDI[DI_LOCAL_REMOTE_SW],LDI[DI_GAS_MODE_REQ] , LDI[DI_DIESEL_GAS_SW] 
//extern  real_T  FUNC_FUEL_MODE_REQUEST( uint8_T mode, boolean_T src1, boolean_T src2,  boolean_T src3, boolean_T src4); 
extern real_T  FUNC_FUEL_MODE_REQUEST(uint8_T src);
//STEP_GAS_PR_CTRL, SELECT_GAS_PR_CTRL,  EV_MODE 
extern  real_T FUNC_PILOT_PR_STATE(boolean_T src1, boolean_T src2,  boolean_T ev_mode);
extern void FUNC_PILOT_FUEL_CK(uint8_T op_mode, boolean_T * step,  boolean_T src1,  boolean_T src2,  boolean_T src3, boolean_T  src4, boolean_T  src5, boolean_T  src6, boolean_T  src7, boolean_T  src8, real_T *genset_sate);// dest1, real_T dest2)
extern void FUNC_MAP_EVENT(uint32_T src1 , uint32_T src2, boolean_T src3, boolean_T src4, real_T *genset_state, boolean_T *dest);
extern void  FUNC_GAS_VALVE_STOP (boolean_T *step, boolean_T src1, boolean_T src2, real_T *genset_state );
extern unsigned short FUNC_CRC(uint16_T crc_accum, uint8_T *src, uint16_T size);
extern void FUNC_16BITTO8BIT(real_T (*fromArray)[12], real_T (*fromArray1)[12], uint8_T *toArray, uint16_T num);
extern uint16_T FUNC_MPTIMINGCRC();
extern uint16_T FUNC_CRC2(uint8_T *crcdata, uint16_T len);
extern  real_T FUNC_LOAD_STEP_AFR(real_T Measured);
extern real_T FUNC_LOAD_STEP_PILOTINDU_OFFSET(real_T Measured);
extern void FUNC_SELEC_KNOCK_CONTRL(real_T *p,  real_T state);
extern real_T FUNC_MP_TEST_TIME(real_T src1, real_T src2);
extern uint16_T FUNC_LOAD_PT87_PT21_DELAY(real_T pre, real_T past);
extern real_T FUNC_MIN(real_T *in, int cylNo);
extern real_T FUNC_MAX(real_T *in, int cylNo);
extern real_T  FUNC_LOAD_CA_PR_DEV_ON(real_T Measured);
extern void FUNC_UPDATE_PRESETTING_WG(uint8_T flag, real_T actualx, real_T wg);

extern void FUNC_COPY_UPDATE_PRESETTING_WG(uint8_T flag);
extern void FUNC_W_PRESETTING_WG(uint8_T flag, real_T *in1, real_T *in2);
extern real_T FUNC_MAX_CCO_N_LOAD(real_T in, boolean_T bin, real_T hys );


extern uint16_T PMAX_H1_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr, uint16_T flag);
extern uint16_T PMAX_H2_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr, uint16_T flag);
extern uint16_T PMAX_H3_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr, uint16_T flag);
extern uint16_T PMAX_H4_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr, uint16_T flag);
extern uint16_T PMAX_H5_CQBUFF(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, uint8_T refCnt, boolean_T *pAL, uint16_T addr, uint16_T flag);
extern uint16_T PMAX_CK(uint8_T num, boolean_T *pEn, boolean_T *pSF, real_T *pv, real_T refPr, boolean_T *pAL, uint16_T addr, uint8_T al);


extern real_T PMAX_DH1_CQBUFF(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr);
extern real_T PMAX_DL1_CQBUFF(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr);

extern real_T CYL_VIB_MAX(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr);
extern real_T CYL_VIB_DEV(uint8_T max, uint8_T cycle, uint8_T num, real_T pv, real_T refPr);

extern void PMAX_H1_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void PMAX_H2_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void PMAX_H3_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void PMAX_H4_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);
extern void PMAX_H5_MEMSET(uint8_T num, boolean_T *pAL, uint16_T addr);


extern void PMAX_DH1_MEMSET(uint8_T num, uint8_T size);
extern void PMAX_DL1_MEMSET(uint8_T num, uint8_T size);

extern void CYL_VIB_MAX_MEMSET(uint8_T num, uint8_T size);
extern void CYL_VIB_DEV_MEMSET(uint8_T num, uint8_T size);


///////////2021-02-27//////////////
extern real_T MSS_CA_DEV(uint8_T max, uint8_T num, real_T input);

extern void DVT_UPDATE();
extern void DVT_SPEEDLOAD(int8_T mode, int8_T xfer, int8_T tinit, int8_T mssact, real_T actualx, real_T actualy, real_T dieselhys, real_T gashys, real_T msshys);
extern real_T	FUNC_DI_REF_SPEED_CTRL(real_T refspeed, real_T rate);
extern real_T	FUNC_AI_REF_SPEED_CTRL(real_T ref, real_T refspeed, real_T rate);
extern real_T FUNC_MEM_KNOCK_RETURN(real_T *p, int8_T size);
extern real_T FUNC_GENSET_DVT_LOAD(int_T mode);
extern boolean_T FUNC_PMAX_SF(uint8_T num, boolean_T *p);
extern uint16_T FUNC_ALM_CNT(uint16_T alN, boolean_T *code);
extern void CAVR_FILTER_SOC(int num, uint8_T ft,  real_T *soc);
extern uint8_T ALARM_RESULT(int num, boolean_T *pAL, uint16_T addr);
extern uint8_T ALTER_MP_TEST_RESULT(int num, uint8_T *p);
extern void ALTER_SOC_SAVE(int num, uint8_T sel);
extern void ALTER_MP_TEST_RESULT_MEMSET(int num, uint8_T *p);
extern real_T FUNC_AVR_HR(uint8_T n, boolean_T cmm_cf, boolean_T cmm_sf, real_T val, real_T ref);

extern real_T FUNC_DVT_LOAD(real_T *pload, real_T *pDVTv, uint16_T val);
extern real_T interpolate(real_T val,
                   real_T a0, real_T a1, real_T a2, real_T a3,
                   real_T y0, real_T y1);
extern real_T FUNC_DVT_OFFSET(
    uint8_T tvt, boolean_T on, real_T x,
    real_T x0, real_T x1, real_T x2, real_T x3, real_T y0, real_T y1,
    boolean_T on1,
    real_T z0, real_T z1, real_T z2, real_T z3, real_T y2);

extern void FUNC_COV(uint8_T num, real_T in[], real_T in1[]);
extern real_T COV(uint8_T cnt, real_T data[], real_T input);
extern real_T GAS_TIMING_BTDC2ADTC(real_T btdc);
extern real_T CAD2MSLIMIT(real_T in, real_T sync, real_T speed, real_T ratedspeed, real_T limit, uint16_T type);
extern real_T GAS_TIMING_ADTC(real_T atdc);
#endif  // end of _DO_H definition


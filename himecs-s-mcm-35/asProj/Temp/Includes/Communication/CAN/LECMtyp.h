/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_17_
#define _BUR_1785399543_17_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct CanChannelDiagType
{	unsigned long BusOffCnt;
	unsigned long ErrPassiveCnt;
	unsigned long LastErr;
} CanChannelDiagType;

typedef struct CanTxCtxType
{	struct ArCanFrameType Queue[16];
	unsigned char Cnt;
	struct ArCanTxDriver Driver;
} CanTxCtxType;

typedef struct CanRxCtxType
{	struct ArCanFrameType Queue[16];
	unsigned char Cnt;
	struct ArCanRxDriver Driver;
} CanRxCtxType;

typedef struct CanChannelCtxType
{	plcstring DevName[21];
	struct CanChannelDiagType Diag;
	struct CanManager Mgr;
	unsigned long State;
	struct TON ErrorConfirmDelayTM;
	struct TON QuitPulse;
	struct CanTxCtxType Tx;
} CanChannelCtxType;

typedef struct BusCtxType
{	struct CanChannelCtxType Primary;
	struct CanChannelCtxType Secondary;
	struct CanRxCtxType Rx;
	plcbit IsHealthy;
} BusCtxType;

typedef struct LecmCanNetworkType
{	struct BusCtxType BusA;
	struct BusCtxType BusB;
} LecmCanNetworkType;

typedef struct SystemConfigType
{	unsigned char EngineTypeIsV;
	plcbit IsBusAEnabled;
	plcbit IsBusBEnabled;
	unsigned char ActiveLecmCount;
	plcbit IsLecmActive[5];
} SystemConfigType;

typedef struct typLecmSoftId
{	plcstring strMainBdSoftNo[8];
	plcstring strMainBdSoftMajRev[1];
	unsigned char usiMainBdSoftMinRev;
	plcstring strAuxBdSoftNo[8];
	plcstring strAuxBdSoftMajRev[1];
	unsigned char usiAuxBdSoftMinRev;
	plcstring strEidBdSoftNo[8];
	plcstring strEidBdSoftMajRev[1];
	unsigned char usiEidBdSoftMinRev;
	unsigned char usiIdLength;
} typLecmSoftId;

typedef struct typLecmStatus
{	plcbit bB0_0_SystemAlarm;
	plcbit bB0_1_SystemFault;
	plcbit bB0_2_RateGrSlip;
	plcbit bB0_3_CpuFaultDetect;
	plcbit bB0_4_PriEepromFlt;
	plcbit bB0_5_SecEepromFlt;
	plcbit bB0_6_RtClkFlt;
	plcbit bB0_7_EidFpgaReqReFlash;
	plcbit bB1_0_EidShMemDiagConfErr;
	plcbit bB1_1_EidShMemDiagCommTo;
	plcbit bB1_2_EidIoLockState;
	plcbit bB1_3_EidSysResetFlt;
	plcbit bB1_4_EidBstSupplyFlt;
	plcbit bB1_5_EidMemFlt;
	plcbit bB1_6_EidOvrSpeedFlt;
	plcbit bB1_7_EidOutputFlt;
	plcbit bB2_0_EidInterVoltFlt;
	plcbit bB2_1_EidInterTempSensorFlt;
	plcbit bB2_2_EidInterConfFlt;
	plcbit bB2_3_EidSupplyVoltLowFlt;
	plcbit bB2_4_EidSupplyVoltHighFlt;
	plcbit bB2_5_EidInterTempHighCriFlt;
	plcbit bB2_6_EidInterTempHighWarn;
	plcbit bB2_7_EidInterErr;
	plcbit bB3_0_EidRemoteIntfFlt;
	plcbit bB3_1_Rsvd;
	plcbit bB3_2_Rsvd;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_Can1CommFlt;
	plcbit bB3_5_Can2CommFlt;
	plcbit bB3_6_Can3CommFlt;
	plcbit bB3_7_Can4CommFlt;
	plcbit bB4_0_Main2EidCtrlIntfFlt;
	plcbit bB4_1_Main2EidCylCtrlIntf1Flt;
	plcbit bB4_2_Main2EidCylCtrlIntf2Flt;
	plcbit bB4_3_Main2EidCylCtrlIntf3Flt;
	plcbit bB4_4_Rsvd;
	plcbit bB4_5_Rsvd;
	plcbit bB4_6_Rsvd;
	plcbit bB4_7_EidMainStIntfFlt;
	plcbit bB5_0_EidMainOutStIntfFlt;
	plcbit bB5_1_EidMainMisfireIntfFlt;
	plcbit bB5_2_EidMainPliIntFlt;
	plcbit bB5_3_EidMainSigIntfFlt;
	plcbit bB5_4_Rsvd;
	plcbit bB5_5_Rsvd;
	plcbit bB5_6_Rsvd;
	plcbit bB5_7_Rsvd;
} typLecmStatus;

typedef struct typLecmTc
{	float fTc01;
	float fTc02;
	float fTc03;
	float fTc04;
	float fTc05;
	float fTc06;
	float fTc07;
	float fTc08;
	float fTc09;
	float fTc10;
	float fTc11;
	float fTc12;
	float fTc13;
	float fTc14;
	float fTc15;
	float fTc16;
} typLecmTc;

typedef struct typLecmAi
{	float fAi01;
	float fAi02;
	float fAi03;
	float fAi04;
	float fAi05;
	float fAi06;
	float fAi07;
	float fAi08;
} typLecmAi;

typedef struct typLecmRtd
{	float fRtd01;
	float fRtd02;
	float fRtd03;
	float fRtd04;
	float fRtd05;
	float fRtd06;
	float fRtd07;
	float fRtd08;
} typLecmRtd;

typedef struct typLecmSpeed
{	float fSpeed01;
	float fSpeed02;
	float fSpeed03;
	float fSpeed04;
} typLecmSpeed;

typedef struct typLecmDi
{	plcbit bB0_0_Di1;
	plcbit bB0_1_Di2;
	plcbit bB0_2_Di3;
	plcbit bB0_3_Di4;
	plcbit bB0_4_Di5;
	plcbit bB0_5_Di6;
	plcbit bB0_6_Di7;
	plcbit bB0_7_Di8;
	plcbit bB1_0_Di9;
	plcbit bB1_1_Di10;
	plcbit bB1_2_Di11;
	plcbit bB1_3_Di12;
	plcbit bB1_4_Di13;
	plcbit bB1_5_Di14;
	plcbit bB1_6_Di15;
	plcbit bB1_7_Di16;
	plcbit bB2_0_SeDi09;
	plcbit bB2_1_SeDi10;
	plcbit bB2_2_SeDi10Wb;
	plcbit bB2_3_SeDi11;
	plcbit bB2_4_SeDi12;
	plcbit bB2_5_SeDi12Wb;
	plcbit bB2_6_SeDi13;
	plcbit bB2_7_SeDi14;
	plcbit bB3_0_SeDi14Wb;
	plcbit bB3_1_SeDi15;
	plcbit bB3_2_SeDi16;
	plcbit bB3_3_SeDi16Wb;
	plcbit bB3_4_SeDi17;
	plcbit bB3_5_SeDi18;
	plcbit bB3_6_SeDi18Wb;
	plcbit bB3_7_SeDi19;
	plcbit bB4_0_SeDi20;
	plcbit bB4_1_SeDi20Wb;
	plcbit bB4_2_SeDi21;
	plcbit bB4_3_SeDi21Wb;
	plcbit bB4_4_SeDi22;
	plcbit bB4_5_SeDi22Wb;
	plcbit bB4_6_SeDi23;
	plcbit bB4_7_SeDi23Wb;
	plcbit bB5_0_SeDi24;
	plcbit bB5_1_SeDi24Wb;
	plcbit bB5_2_SeDi25;
	plcbit bB5_3_SeDi25Wb;
	plcbit bB5_4_SeDi26;
	plcbit bB5_5_SeDi26Wb;
	plcbit bB5_6_SeDi27;
	plcbit bB5_7_SeDi28;
	plcbit bB6_0_SeDi28Wb;
	plcbit bB6_1_SeDi29;
	plcbit bB6_2_SeDi30;
	plcbit bB6_3_SeDi31;
	plcbit bB6_4_SeDi32;
	plcbit bB6_5_SeDi33;
	plcbit bB6_6_SeDi34;
	plcbit bB6_7_SeDi35;
	plcbit bB7_0_SeDi36;
	plcbit bB7_1_SeDi37;
	unsigned char usiRsvd;
} typLecmDi;

typedef struct typLecmPwmReadBack
{	double fLso1Curr;
	plcbit bLso1OpenFlt;
	plcbit bLso1ShortFlt;
	plcbit bLso1Diag1Dis;
	plcbit bLso1Diag2Dis;
	double fLso2Curr;
	plcbit bLso2OpenFlt;
	plcbit bLso2ShortFlt;
	plcbit bLso2Diag1Dis;
	plcbit bLso2Diag2Dis;
	double fLso3Curr;
	plcbit bLso3OpenFlt;
	plcbit bLso3ShortFlt;
	plcbit bLso3Diag1Dis;
	plcbit bLso3Diag2Dis;
	double fLso4Curr;
	plcbit bLso4OpenFlt;
	plcbit bLso4ShortFlt;
	plcbit bLso4Diag1Dis;
	plcbit bLso4Diag2Dis;
} typLecmPwmReadBack;

typedef struct typRtcdcEcpmsi
{	plcbit bConfFlt;
	plcbit bPortFlt;
	plcbit bTimeout;
	unsigned char usiActiveEncoSrc;
	unsigned char usiPriCrankStatus;
	unsigned char usiPriCamStatus;
	unsigned char usiPriSyncStatus;
	plcbit bDiagStConfFlt;
	plcbit bDiagPortFlt;
	plcbit bDiagTimeout;
	plcbit bDiagAppSdInhib;
	plcbit bDiagIoLockStatus;
	plcbit bDiagIoLockReq;
	plcbit bDiagBkupSetUsed;
	plcbit bDiagUnconfSetUsed;
	plcbit bSysResetFlt;
	plcbit bMemFlt;
	plcbit bInteralVoltFlt;
	plcbit bTempSensorFlt;
	plcbit bTempSensorHighFlt;
	plcbit bVoltLowFlt;
	plcbit bVoltHighFlt;
	plcbit bRemoteIntfFlt;
	plcbit bCanPortFlt;
	plcbit bInterErrFlt;
} typRtcdcEcpmsi;

typedef struct typLecmEidStatusInfo
{	plcbit bB0_0_EidEnabled;
	plcbit bB0_1_EidDrvEnabled;
	plcbit bB0_2_EidSdPending;
	plcbit bB0_3_EidInShutdown;
	plcbit bB0_4_FpgaReqReflash;
	plcbit bB0_6_EidMinorAl;
	plcbit bB0_7_EidMajorAl;
	unsigned char usiActiveEncoderSrc;
	unsigned short uiAveragespeed;
	unsigned char usiSystemStatus;
	unsigned char usiPriCrankStatus;
	unsigned char usiPriCamStatus;
	unsigned char usiPriSyncStatus;
	unsigned char usiAltCrankStatus;
	unsigned char usiAltCamStatus;
	unsigned char usiAltSyncStatus;
} typLecmEidStatusInfo;

typedef struct typLecmEidStatus1_5
{	plcbit bGasConfErrCyl1;
	plcbit bGasBstErrCyl1;
	plcbit bGasOpenErrCyl1;
	plcbit bGasShrtErrCyl1;
	plcbit bPilotConfErrCyl1;
	plcbit bPilotBstErrCyl1;
	plcbit bPilotOpenErrCyl1;
	plcbit bPilotShrtErrCyl1;
	plcbit bGasConfErrCyl2;
	plcbit bGasBstErrCyl2;
	plcbit bGasOpenErrCyl2;
	plcbit bGasShrtErrCyl2;
	plcbit bPilotConfErrCyl2;
	plcbit bPilotBstErrCyl2;
	plcbit bPilotOpenErrCyl2;
	plcbit bPilotShrtErrCyl2;
	plcbit bGasConfErrCyl3;
	plcbit bGasBstErrCyl3;
	plcbit bGasOpenErrCyl3;
	plcbit bGasShrtErrCyl3;
	plcbit bPilotConfErrCyl3;
	plcbit bPilotBstErrCyl3;
	plcbit bPilotOpenErrCyl3;
	plcbit bPilotShrtErrCyl3;
	plcbit bGasConfErrCyl4;
	plcbit bGasBstErrCyl4;
	plcbit bGasOpenErrCyl4;
	plcbit bGasShrtErrCyl4;
	plcbit bPilotConfErrCyl4;
	plcbit bPilotBstErrCyl4;
	plcbit bPilotOpenErrCyl4;
	plcbit bPilotShrtErrCyl4;
	plcbit bGasConfErrCyl5;
	plcbit bGasBstErrCyl5;
	plcbit bGasOpenErrCyl5;
	plcbit bGasShrtErrCyl5;
	plcbit bPilotConfErrCyl5;
	plcbit bPilotBstErrCyl5;
	plcbit bPilotOpenErrCyl5;
	plcbit bPilotShrtErrCyl5;
	plcbit bGasDetrErr1;
	plcbit bPilotDetrErr1;
	plcbit bGasDetrErr2;
	plcbit bPilotDetrErr2;
	plcbit bGasDetrErr3;
	plcbit bPilotDetrErr3;
	plcbit bGasDetrErr4;
	plcbit bPilotDetrErr4;
	plcbit bGasDetrErr5;
	plcbit bPilotDetrErr5;
} typLecmEidStatus1_5;

typedef struct typLecmEidStatus6_10
{	plcbit bGasConfErrCyl6;
	plcbit bGasBstErrCyl6;
	plcbit bGasOpenErrCyl6;
	plcbit bGasShrtErrCyl6;
	plcbit bPilotConfErrCyl6;
	plcbit bPilotBstErrCyl6;
	plcbit bPilotOpenErrCyl6;
	plcbit bPilotShrtErrCyl6;
	plcbit bGasConfErrCyl7;
	plcbit bGasBstErrCyl7;
	plcbit bGasOpenErrCyl7;
	plcbit bGasShrtErrCyl7;
	plcbit bPilotConfErrCyl7;
	plcbit bPilotBstErrCyl7;
	plcbit bPilotOpenErrCyl7;
	plcbit bPilotShrtErrCyl7;
	plcbit bGasConfErrCyl8;
	plcbit bGasBstErrCyl8;
	plcbit bGasOpenErrCyl8;
	plcbit bGasShrtErrCyl8;
	plcbit bPilotConfErrCyl8;
	plcbit bPilotBstErrCyl8;
	plcbit bPilotOpenErrCyl8;
	plcbit bPilotShrtErrCyl8;
	plcbit bGasConfErrCyl9;
	plcbit bGasBstErrCyl9;
	plcbit bGasOpenErrCyl9;
	plcbit bGasShrtErrCyl9;
	plcbit bPilotConfErrCyl9;
	plcbit bPilotBstErrCyl9;
	plcbit bPilotOpenErrCyl9;
	plcbit bPilotShrtErrCyl9;
	plcbit bGasConfErrCyl10;
	plcbit bGasBstErrCyl10;
	plcbit bGasOpenErrCyl10;
	plcbit bGasShrtErrCyl10;
	plcbit bPilotConfErrCyl10;
	plcbit bPilotBstErrCyl10;
	plcbit bPilotOpenErrCyl10;
	plcbit bPilotShrtErrCyl10;
	plcbit bGasDetrErr6;
	plcbit bPilotDetrErr6;
	plcbit bGasDetrErr7;
	plcbit bPilotDetrErr7;
	plcbit bGasDetrErr8;
	plcbit bPilotDetrErr8;
	plcbit bGasDetrErr9;
	plcbit bPilotDetrErr9;
	plcbit bGasDetrErr10;
	plcbit bPilotDetrErr10;
} typLecmEidStatus6_10;

typedef struct typLecmRxData
{	struct typLecmSoftId strSoftwareId;
	struct typLecmStatus strLecmStatus;
	struct typLecmTc strTc;
	struct typLecmAi strAi;
	struct typLecmRtd strRtd;
	struct typLecmSpeed strSpeed;
	struct typLecmDi strDi;
	struct typLecmPwmReadBack strPwmReadBack;
	struct typRtcdcEcpmsi strRtcdcEcpmsi;
	double adRtcdcHeatRelease[10];
	double adRtcdcPeakPressure[10];
	unsigned char ausiRtcdcKnockLevel[10];
	unsigned char ausiRtcdcFmi[10];
	unsigned char ausiRtcdcCi[10];
	unsigned char auiRtcdcMxPressIncRate[10];
	double adRtcdcImep[10];
	double adRtcdcSoc[10];
	double adRtcdcCoc[10];
	double adRtcdcDoc[10];
	double adRtcdcAPP[10];
	double adRtcdcPPLoc[10];
	double adRtcdcPcomp[10];
	struct typLecmEidStatusInfo strEidStatusInfo;
	struct typLecmEidStatus1_5 strEidStatus1_5;
	struct typLecmEidStatus6_10 strEidStatus6_10;
} typLecmRxData;

typedef struct typLecmOutput
{	double adAo[2];
	plcbit abDo[20];
	double adPwm[4];
} typLecmOutput;

typedef struct typRtcdcIc1
{	double dAlt1DieselPfInPress;
	double dEngIntake1Press;
} typRtcdcIc1;

typedef struct typLecmMainCtrl
{	plcbit bResetCommand;
	plcbit bEnableGasInj;
	plcbit bEnablePilotInj;
	plcbit bCanNetId;
} typLecmMainCtrl;

typedef struct typLecmMainDurTim
{	double dMainGasInjDur;
	double dMainGasInjDurMs;
	double dMainGasInjTim;
	double dMainPilotInjDur;
	double dMainPilotInjTim;
} typLecmMainDurTim;

typedef struct typLecmDurTimOff
{	double dGasInjDurOff[10];
	double dGasInjDurOffMs[10];
	double dGasInjTimOff[10];
	double dPilotInjDurOff[10];
	double dPilotInjTimOff[10];
} typLecmDurTimOff;

typedef struct typLecmEidSkipCtrl
{	plcbit EnMPPre2Pul;
	plcbit EnMPPre1Pul;
	plcbit EnMPMainPul;
	plcbit EnMPPost1Pul;
	plcbit EnMPPost2Pul;
	unsigned char usiSkipNthCyl;
	plcbit bEnSkipFire;
	plcbit bEnGasInjCyl1;
	plcbit bEnPilotInjCyl1;
	plcbit bEnGasInjCyl2;
	plcbit bEnPilotInjCyl2;
	plcbit bEnGasInjCyl3;
	plcbit bEnPilotInjCyl3;
	plcbit bEnGasInjCyl4;
	plcbit bEnPilotInjCyl4;
	plcbit bEnGasInjCyl5;
	plcbit bEnPilotInjCyl5;
	plcbit bEnGasInjCyl6;
	plcbit bEnPilotInjCyl6;
	plcbit bEnGasInjCyl7;
	plcbit bEnPilotInjCyl7;
	plcbit bEnGasInjCyl8;
	plcbit bEnPilotInjCyl8;
	plcbit bEnGasInjCyl9;
	plcbit bEnPilotInjCyl9;
	plcbit bEnGasInjCyl10;
	plcbit bEnPilotInjCyl10;
	plcbit bEnGasPre2Pulse;
	plcbit bEnGasPre1Pulse;
	plcbit bEnGasMainPulse;
	plcbit bEnGasPost1Pulse;
	plcbit bEnGasPost2Pulse;
} typLecmEidSkipCtrl;

typedef struct typLecmTdcInjTest
{	signed short intPrimaryTDCoff;
	signed short intAlternateTDCoff;
	plcbit bReqInjConTestMode;
	unsigned char usiInjConTestMode;
} typLecmTdcInjTest;

typedef struct typLecmMultiPulseTim
{	double PilotInjectPre2;
	double PilotInjectPre1;
	double PilotInjectPost1;
	double PilotInjectPost2;
} typLecmMultiPulseTim;

typedef struct typLecmMultiPulseDur
{	double PilotInjectPre2;
	double PilotInjectPre1;
	double PilotInjectPost1;
	double PilotInjectPost2;
} typLecmMultiPulseDur;

typedef struct typLecmMultiPulseTimGas
{	double GasPre1;
	double GasPre2;
	double GasPost1;
	double GasPost2;
} typLecmMultiPulseTimGas;

typedef struct typLecmMultiPulseDurGas
{	double GasPre1;
	double GasPre2;
	double GasInjectionPost1;
	double GasInjectionPost2;
} typLecmMultiPulseDurGas;

typedef struct typLecmAuxTdcOffPPACycCnt
{	double PrimAuxTdcOff;
	double AlterAuxTdcOff;
	signed short PeakPresAverCycCnt;
} typLecmAuxTdcOffPPACycCnt;

typedef struct typLecmTxData
{	struct typLecmOutput strOutput;
	double strPwmFreq[4];
	struct typRtcdcIc1 strRtcdcIc1;
	struct typLecmMainCtrl strMainCtrl;
	struct typLecmMainDurTim strMainTimDur;
	struct typLecmDurTimOff strDurTimOff;
	struct typLecmEidSkipCtrl strEidSkipCtrl;
	struct typLecmTdcInjTest strTdcInjTest;
	struct typLecmMultiPulseTim strMultiPulseTim;
	struct typLecmMultiPulseDur strMultiPulseDur;
	struct typLecmMultiPulseTimGas strMultiPulseTimGas;
	struct typLecmMultiPulseDurGas strMultiPulseDurGas;
	struct typLecmAuxTdcOffPPACycCnt strAuxTdcOffPPACycCnt;
} typLecmTxData;

typedef struct typLecmAiForce
{	plcbit abForceEnable[8];
	float fAi[8];
} typLecmAiForce;

typedef struct typLecmTcForce
{	plcbit abForceEnable[16];
	float fTc[16];
} typLecmTcForce;

typedef struct typLecmRtdForce
{	plcbit abForceEnable[8];
	float fRtd[8];
} typLecmRtdForce;

typedef struct typLecmSpeedForce
{	plcbit abForceEnable[4];
	float fSpeed[4];
} typLecmSpeedForce;

typedef struct typLecmPwmRdbForce
{	plcbit abForceEnable[4];
	double adPwmReadBack[4];
} typLecmPwmRdbForce;

typedef struct typRtcdcHrForce
{	plcbit abForceEnable[10];
	double adHeatRelease[10];
} typRtcdcHrForce;

typedef struct typRtcdcPpForce
{	plcbit abForceEnable[10];
	double adPeakPressure[10];
} typRtcdcPpForce;

typedef struct typRtcdcKlForce
{	plcbit abForceEnable[10];
	unsigned char ausiKnockLevel[10];
} typRtcdcKlForce;

typedef struct typRtcdcFmiForce
{	plcbit abForceEnable[10];
	unsigned char ausiPrFmi[10];
} typRtcdcFmiForce;

typedef struct typRtcdcCiForce
{	plcbit abForceEnable[10];
	unsigned char ausiCi[10];
} typRtcdcCiForce;

typedef struct typRtcdcImepForce
{	plcbit abForceEnable[10];
	double adImep[10];
} typRtcdcImepForce;

typedef struct typRtcdcSocForce
{	plcbit abForceEnable[10];
	double adSoc[10];
} typRtcdcSocForce;

typedef struct typRtcdcCocForce
{	plcbit abForceEnable[10];
	double adCoc[10];
} typRtcdcCocForce;

typedef struct typRtcdcDocForce
{	plcbit abForceEnable[10];
	double adDoc[10];
} typRtcdcDocForce;

typedef struct typRtcdcAPPForce
{	plcbit abForceEnable[10];
	double adAPP[10];
} typRtcdcAPPForce;

typedef struct typRtcdcPPLocForce
{	plcbit abForceEnable[10];
	double adPPLoc[10];
} typRtcdcPPLocForce;

typedef struct typRtcdcPcompForce
{	plcbit abForceEnable[10];
	double adPcomp[10];
} typRtcdcPcompForce;

typedef struct typLecmRxForce
{	struct typLecmAiForce strAi;
	struct typLecmTcForce strTc;
	struct typLecmRtdForce strRtd;
	struct typLecmSpeedForce strSpeed;
	struct typLecmPwmRdbForce strPwmRdb;
	struct typRtcdcHrForce strHr;
	struct typRtcdcPpForce strPp;
	struct typRtcdcKlForce strKl;
	struct typRtcdcFmiForce strPrFmi;
	struct typRtcdcCiForce strCi;
	struct typRtcdcImepForce strImep;
	struct typRtcdcSocForce strSoc;
	struct typRtcdcCocForce strCoc;
	struct typRtcdcDocForce strDoc;
	struct typRtcdcAPPForce strAPP;
	struct typRtcdcPPLocForce strPPLoc;
	struct typRtcdcPcompForce strPcomp;
} typLecmRxForce;

typedef struct typMICStatus
{	plcbit bB0_0_DevReady;
	plcbit bB0_1_DevOp;
	plcbit bB0_2_DevConfig;
	plcbit bB0_3_SelfTest;
	plcbit bB0_4_Rsvd;
	plcbit bB0_5_DevFiringAct;
	plcbit bB0_6_DevFiringLck;
	plcbit bB0_7_DevWaitEngStop;
	plcbit bB1_0_DevSync;
	plcbit bB1_1_OperationalErr;
	plcbit bB1_2_SysErr;
	plcbit bB1_3_TestbedOp;
	plcbit bB1_4_CndPriOpen;
	plcbit bB1_5_CndPriShort;
	plcbit bB1_6_CndScdOpen;
	plcbit bB1_7_CndScdShort;
	plcbit bB2_0_StartPhase;
	plcbit bB2_1_FiringEnable;
	plcbit bB2_2_ScheduleAB;
	plcbit bB2_3_PriOpDetectEnable;
	plcbit bB2_4_PriShortDetectEnable;
	plcbit bB2_5_ScdOpDetectEnable;
	plcbit bB2_6_ScdShortDetectEnable;
	plcbit bB2_7_ScdVolEstmEnable;
	plcbit bB3_0_GPO1;
	plcbit bB3_1_GPO2;
	plcbit bB3_2_GPO3;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_GPI;
	plcbit bB3_5_Rsvd;
	plcbit bB3_6_Rsvd;
	plcbit bB3_7_Rsvd;
	plcbit bB4_0_WarnTempLimit;
	plcbit bB4_1_WarnPowerLimit;
	plcbit bB4_2_InvalidCoil;
	plcbit bB4_3_ConfigInvalid;
	plcbit bB4_4_Invalidpickup;
	plcbit bB4_5_ConfigCRCErr;
	plcbit bB4_6_AlCurrentInFailure;
	plcbit bB4_7_AlVolateInFailure;
	plcbit bB5_0_AuxAlInSplyVolFail;
	plcbit bB5_1_AuxPickupSplyVolt1Fail;
	plcbit bB5_2_GTimLim;
	plcbit bB5_3_CylIndTimLim;
	plcbit bB5_4_AuxPickupSplyVolt2Fail;
	plcbit bB5_5_Rsvd;
	plcbit bB5_6_Rsvd;
	plcbit bB5_7_Rsvd;
	plcbit bB6_0_Rsvd;
	plcbit bB6_1_Rsvd;
	plcbit bB6_2_Rsvd;
	plcbit bB6_3_Rsvd;
	plcbit bB6_4_PickRdEnable;
	plcbit bB6_5_PickRdAvailable;
	plcbit bB6_6_Rsvd;
	plcbit bB6_7_Rsvd;
	plcbit bB7_0_PickSet1Sync;
	plcbit bB7_1_PickSet1Op;
	plcbit bB7_2_Rsvd;
	plcbit bB7_3_Rsvd;
	plcbit bB7_4_PickSet2Sync;
	plcbit bB7_5_PickSet2Op;
	plcbit bB7_6_Rsvd;
	plcbit bB7_7_Rsvd;
} typMICStatus;

typedef struct typMICError1
{	plcbit bB0_0_Gernal;
	plcbit bB0_1_OvrSpd;
	plcbit bB0_2_PickupSig;
	plcbit bB0_3_ALShutdown;
	plcbit bB0_4_OutBordIDFail;
	plcbit bB0_5_PowerFail;
	plcbit bB0_6_TempSensorFail;
	plcbit bB0_7_CurrentSensorFail;
	plcbit bB1_0_TempLimit;
	plcbit bB1_1_PowerLimit;
	plcbit bB1_2_DevStartFail;
	plcbit bB1_3_Rsvd;
	plcbit bB1_4_Rsvd;
	plcbit bB1_5_Rsvd;
	plcbit bB1_6_Rsvd;
	plcbit bB1_7_Rsvd;
	plcbit bB2_0_Rsvd;
	plcbit bB2_1_Rsvd;
	plcbit bB2_2_Rsvd;
	plcbit bB2_3_Rsvd;
	plcbit bB2_4_Rsvd;
	plcbit bB2_5_Rsvd;
	plcbit bB2_6_Rsvd;
	plcbit bB2_7_Rsvd;
	plcbit bB3_0_Rsvd;
	plcbit bB3_1_Rsvd;
	plcbit bB3_2_Rsvd;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_Rsvd;
	plcbit bB3_5_Rsvd;
	plcbit bB3_6_Rsvd;
	plcbit bB3_7_Rsvd;
	plcbit bB4_0_Sync;
	plcbit bB4_1_OpErr;
	plcbit bB4_2_Rsvd;
	plcbit bB4_3_Rsvd;
	plcbit bB4_4_Rsvd;
	plcbit bB4_5_Rsvd;
	plcbit bB4_6_Rsvd;
	plcbit bB4_7_Rsvd;
	plcbit bB5_0_NoSig;
	plcbit bB5_1_Rsvd;
	plcbit bB5_2_Rsvd;
	plcbit bB5_3_PolarityDetFail;
	plcbit bB5_4_WrongPolarity;
	plcbit bB5_5_Rsvd;
	plcbit bB5_6_Rsvd;
	plcbit bB5_7_NoIndx;
	plcbit bB6_0_WrongNumofEvnt;
	plcbit bB6_1_MisSig;
	plcbit bB6_2_FaultySig;
	plcbit bB6_3_MisIndxMark;
	plcbit bB6_4_FaultyIndx;
	plcbit bB6_5_MisIndx;
	plcbit bB6_6_Rsvd;
	plcbit bB6_7_Rsvd;
	plcbit bB7_0_Rsvd;
	plcbit bB7_1_Rsvd;
	plcbit bB7_2_Rsvd;
	plcbit bB7_3_Rsvd;
	plcbit bB7_4_Rsvd;
	plcbit bB7_5_Rsvd;
	plcbit bB7_6_Rsvd;
	plcbit bB7_7_Rsvd;
} typMICError1;

typedef struct typMICError2
{	plcbit bB0_0_Sync;
	plcbit bB0_1_OpErr;
	plcbit bB0_2_Rsvd;
	plcbit bB0_3_Rsvd;
	plcbit bB0_4_Rsvd;
	plcbit bB0_5_Rsvd;
	plcbit bB0_6_Rsvd;
	plcbit bB0_7_Rsvd;
	plcbit bB1_0_NoSig;
	plcbit bB1_1_Rsvd;
	plcbit bB1_2_Rsvd;
	plcbit bB1_3_PolarityDetFail;
	plcbit bB1_4_WrongPolarity;
	plcbit bB1_5_Rsvd;
	plcbit bB1_6_Rsvd;
	plcbit bB1_7_NoIndx;
	plcbit bB2_0_WrongNumofEvnt;
	plcbit bB2_1_MisSig;
	plcbit bB2_2_FaultySig;
	plcbit bB2_3_MisIndxMark;
	plcbit bB2_4_FaultyIndx;
	plcbit bB2_5_MisIndx;
	plcbit bB2_6_Rsvd;
	plcbit bB2_7_Rsvd;
	plcbit bB3_0_Rsvd;
	plcbit bB3_1_Rsvd;
	plcbit bB3_2_Rsvd;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_Rsvd;
	plcbit bB3_5_Rsvd;
	plcbit bB3_6_Rsvd;
	plcbit bB3_7_Rsvd;
	plcbit bB4_0_Sync;
	plcbit bB4_1_OpErr;
	plcbit bB4_2_Rsvd;
	plcbit bB4_3_Rsvd;
	plcbit bB4_4_Rsvd;
	plcbit bB4_5_Rsvd;
	plcbit bB4_6_Rsvd;
	plcbit bB4_7_Rsvd;
	plcbit bB5_0_NoSig;
	plcbit bB5_1_Rsvd;
	plcbit bB5_2_Rsvd;
	plcbit bB5_3_PolarityDetFail;
	plcbit bB5_4_WrongPolarity;
	plcbit bB5_5_Rsvd;
	plcbit bB5_6_Rsvd;
	plcbit bB5_7_NoIndx;
	plcbit bB6_0_WrongNumofEvnt;
	plcbit bB6_1_MisSig;
	plcbit bB6_2_FaultySig;
	plcbit bB6_3_MisIndxMark;
	plcbit bB6_4_FaultyIndx;
	plcbit bB6_5_MisIndx;
	plcbit bB6_6_Rsvd;
	plcbit bB6_7_Rsvd;
	plcbit bB7_0_Rsvd;
	plcbit bB7_1_Rsvd;
	plcbit bB7_2_Rsvd;
	plcbit bB7_3_Rsvd;
	plcbit bB7_4_Rsvd;
	plcbit bB7_5_Rsvd;
	plcbit bB7_6_Rsvd;
	plcbit bB7_7_Rsvd;
} typMICError2;

typedef struct typIgnitionPrimaryError
{	plcbit bB0_0_PriOpenCyl1;
	plcbit bB0_1_PriOpenCyl2;
	plcbit bB0_2_PriOpenCyl3;
	plcbit bB0_3_PriOpenCyl4;
	plcbit bB0_4_PriOpenCyl5;
	plcbit bB0_5_PriOpenCyl6;
	plcbit bB0_6_PriOpenCyl7;
	plcbit bB0_7_PriOpenCyl8;
	plcbit bB1_0_PriOpenCyl9;
	plcbit bB1_1_PriOpenCyl10;
	plcbit bB1_2_PriOpenCyl11;
	plcbit bB1_3_PriOpenCyl12;
	plcbit bB1_4_PriOpenCyl13;
	plcbit bB1_5_PriOpenCyl14;
	plcbit bB1_6_PriOpenCyl15;
	plcbit bB1_7_PriOpenCyl16;
	plcbit bB2_0_PriOpenCyl17;
	plcbit bB2_1_PriOpenCyl18;
	plcbit bB2_2_PriOpenCyl19;
	plcbit bB2_3_PriOpenCyl20;
	plcbit bB2_4_PriOpenCyl21;
	plcbit bB2_5_PriOpenCyl22;
	plcbit bB2_6_PriOpenCyl23;
	plcbit bB2_7_PriOpenCyl24;
	plcbit bB3_0_Rsvd;
	plcbit bB3_1_Rsvd;
	plcbit bB3_2_Rsvd;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_Rsvd;
	plcbit bB3_5_Rsvd;
	plcbit bB3_6_Rsvd;
	plcbit bB3_7_Rsvd;
	plcbit bB4_0_PriShortCyl1;
	plcbit bB4_1_PriShortCyl2;
	plcbit bB4_2_PriShortCyl3;
	plcbit bB4_3_PriShortCyl4;
	plcbit bB4_4_PriShortCyl5;
	plcbit bB4_5_PriShortCyl6;
	plcbit bB4_6_PriShortCyl7;
	plcbit bB4_7_PriShortCyl8;
	plcbit bB5_0_PriShortCyl9;
	plcbit bB5_1_PriShortCyl10;
	plcbit bB5_2_PriShortCyl11;
	plcbit bB5_3_PriShortCyl12;
	plcbit bB5_4_PriShortCyl13;
	plcbit bB5_5_PriShortCyl14;
	plcbit bB5_6_PriShortCyl15;
	plcbit bB5_7_PriShortCyl16;
	plcbit bB6_0_PriShortCyl17;
	plcbit bB6_1_PriShortCyl18;
	plcbit bB6_2_PriShortCyl19;
	plcbit bB6_3_PriShortCyl20;
	plcbit bB6_4_PriShortCyl21;
	plcbit bB6_5_PriShortCyl22;
	plcbit bB6_6_PriShortCyl23;
	plcbit bB6_7_PriShortCyl24;
	plcbit bB7_0_Rsvd;
	plcbit bB7_1_Rsvd;
	plcbit bB7_2_Rsvd;
	plcbit bB7_3_Rsvd;
	plcbit bB7_4_Rsvd;
	plcbit bB7_5_Rsvd;
	plcbit bB7_6_Rsvd;
	plcbit bB7_7_Rsvd;
} typIgnitionPrimaryError;

typedef struct typIgnitionSecondaryError
{	plcbit bB0_0_ScdOpenCyl1;
	plcbit bB0_1_ScdOpenCyl2;
	plcbit bB0_2_ScdOpenCyl3;
	plcbit bB0_3_ScdOpenCyl4;
	plcbit bB0_4_ScdOpenCyl5;
	plcbit bB0_5_ScdOpenCyl6;
	plcbit bB0_6_ScdOpenCyl7;
	plcbit bB0_7_ScdOpenCyl8;
	plcbit bB1_0_ScdOpenCyl9;
	plcbit bB1_1_ScdOpenCyl10;
	plcbit bB1_2_ScdOpenCyl11;
	plcbit bB1_3_ScdOpenCyl12;
	plcbit bB1_4_ScdOpenCyl13;
	plcbit bB1_5_ScdOpenCyl14;
	plcbit bB1_6_ScdOpenCyl15;
	plcbit bB1_7_ScdOpenCyl16;
	plcbit bB2_0_ScdOpenCyl17;
	plcbit bB2_1_ScdOpenCyl18;
	plcbit bB2_2_ScdOpenCyl19;
	plcbit bB2_3_ScdOpenCyl20;
	plcbit bB2_4_ScdOpenCyl21;
	plcbit bB2_5_ScdOpenCyl22;
	plcbit bB2_6_ScdOpenCyl23;
	plcbit bB2_7_ScdOpenCyl24;
	plcbit bB3_0_Rsvd;
	plcbit bB3_1_Rsvd;
	plcbit bB3_2_Rsvd;
	plcbit bB3_3_Rsvd;
	plcbit bB3_4_Rsvd;
	plcbit bB3_5_Rsvd;
	plcbit bB3_6_Rsvd;
	plcbit bB3_7_Rsvd;
	plcbit bB4_0_ScdShortCyl1;
	plcbit bB4_1_ScdShortCyl2;
	plcbit bB4_2_ScdShortCyl3;
	plcbit bB4_3_ScdShortCyl4;
	plcbit bB4_4_ScdShortCyl5;
	plcbit bB4_5_ScdShortCyl6;
	plcbit bB4_6_ScdShortCyl7;
	plcbit bB4_7_ScdShortCyl8;
	plcbit bB5_0_ScdShortCyl9;
	plcbit bB5_1_ScdShortCyl10;
	plcbit bB5_2_ScdShortCyl11;
	plcbit bB5_3_ScdShortCyl12;
	plcbit bB5_4_ScdShortCyl13;
	plcbit bB5_5_ScdShortCyl14;
	plcbit bB5_6_ScdShortCyl15;
	plcbit bB5_7_ScdShortCyl16;
	plcbit bB6_0_ScdShortCyl17;
	plcbit bB6_1_ScdShortCyl18;
	plcbit bB6_2_ScdShortCyl19;
	plcbit bB6_3_ScdShortCyl20;
	plcbit bB6_4_ScdShortCyl21;
	plcbit bB6_5_ScdShortCyl22;
	plcbit bB6_6_ScdShortCyl23;
	plcbit bB6_7_ScdShortCyl24;
	plcbit bB7_0_Rsvd;
	plcbit bB7_1_Rsvd;
	plcbit bB7_2_Rsvd;
	plcbit bB7_3_Rsvd;
	plcbit bB7_4_Rsvd;
	plcbit bB7_5_Rsvd;
	plcbit bB7_6_Rsvd;
	plcbit bB7_7_Rsvd;
} typIgnitionSecondaryError;

typedef struct typMIC6RxData
{	double adEngineSpeed;
	unsigned char adSAOfCtrlDev;
	unsigned short adEngineSparkVoltage[24];
	struct typMICStatus strMICStatus;
	double adSignature;
	plcbit bAccessCtrlState;
	unsigned char adCommandReply;
	struct typMICError1 strMICError1;
	struct typMICError2 strMICError2;
	struct typIgnitionPrimaryError strIgnitionPrimaryError;
	struct typIgnitionSecondaryError strIgnitionSecondaryError;
	double adIgnitionTiming[24];
	double adEngineDesiredIgnitionTiming;
	double adEngineActualIgnitionTiming;
	unsigned short adIgnitionPrimaryEnergy[24];
	unsigned short adEngineMisfireStatistics[24];
} typMIC6RxData;

typedef struct typMiscSetup
{	double OffsetIndexMarkPosition;
	unsigned char Command;
	unsigned char SubCommand;
	unsigned char OptionalCmdParameter0;
	unsigned char OptionalCmdParameter1;
	unsigned char OptionalCmdParameter2;
	unsigned char OptionalCmdParameter3;
	unsigned char OptionalCmdParameter4;
} typMiscSetup;

typedef struct typMIC6TxData
{	double adGlobalTimingCorrection;
	unsigned char adSparkIntensityA;
	unsigned char adSparkIntensityB;
	double adSparkDurations[24];
	struct typMiscSetup strMiscSetup;
	double strIndividualTimingOffsets[24];
} typMIC6TxData;

typedef struct typKmmRxData
{	unsigned char ausiKnockStatus;
	plcbit bAuxCrankSensorMissing;
	plcbit bAuxTdcSensorMissing;
	plcbit bAuxCamSensorMissing;
	plcbit bAuxTimingPatternError;
	plcbit bAuxEngineOverspeed;
	plcbit bAuxEtpuFault;
	plcbit bAuxCommandTimeout;
	plcbit bAuxHighTemperature;
	plcbit bAuxTemperatureSensorFault;
	plcbit bAuxVsupplyHigh;
	plcbit bAuxVsupplyLow;
	plcbit bAuxInternalError;
	plcbit bAuxDiscreteOutput1Fault;
	plcbit bAuxDiscreteOutput2Fault;
	plcbit bAuxCrankConfigError;
	plcbit bAuxCrankSynchError;
	plcbit bAuxCrankLossError;
	plcbit bAuxCrankSignalError;
	plcbit bAuxCrankTeethCountError;
	plcbit bAuxCamConfigError;
	plcbit bAuxCamSynchError;
	plcbit bAuxCamLossError;
	plcbit bAuxCamSignalError;
	plcbit bAuxCamTeethCountError;
	plcbit bAuxSyncConfigError;
	plcbit bAuxSyncSynchError;
	plcbit bAuxSyncLossError;
	plcbit bAuxSyncSignalError;
	plcbit bAuxSyncTeethCountError;
	plcbit bAuxCan1SevereFault;
	plcbit bAuxCan1IntermittentFault;
	plcbit bAuxCan3SevereFault;
	plcbit bAuxCan3IntermittentFault;
	plcbit bAuxInternalDatalinkReadTimeout;
	unsigned char ausiKnockLevel[10];
	plcbit abKnockSf[10];
} typKmmRxData;

typedef struct typKmmKlForce
{	plcbit abForceEnable[20];
	unsigned char ausiKnockLevel[20];
} typKmmKlForce;

typedef struct typKmmRxForce
{	struct typKmmKlForce strKl;
} typKmmRxForce;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Communication/CAN/LECM.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Communication/CAN/LECM.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_17_ */


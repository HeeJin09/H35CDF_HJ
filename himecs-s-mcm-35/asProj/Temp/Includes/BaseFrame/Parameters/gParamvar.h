/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782344778_15_
#define _BUR_1782344778_15_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define NO_OF_BEARING_MAX 12U
 #define uiNoOfForce 16U
 #define uiStartInd 386U
 #define MSG_NUM 300U
 #define LR_NUM 200U
 #define LL_NUM 20U
 #define ESD_NUM 30U
 #define SD_NUM 150U
 #define SB_NUM 30U
 #define GT_NUM 500U
 #define PT_NUM 130U
 #define AL_NUM 800U
#else
 _GLOBAL_CONST unsigned char NO_OF_BEARING_MAX;
 _GLOBAL_CONST unsigned short uiNoOfForce;
 _GLOBAL_CONST unsigned short uiStartInd;
 _GLOBAL_CONST unsigned short MSG_NUM;
 _GLOBAL_CONST unsigned short LR_NUM;
 _GLOBAL_CONST unsigned short LL_NUM;
 _GLOBAL_CONST unsigned short ESD_NUM;
 _GLOBAL_CONST unsigned short SD_NUM;
 _GLOBAL_CONST unsigned short SB_NUM;
 _GLOBAL_CONST unsigned short GT_NUM;
 _GLOBAL_CONST unsigned short PT_NUM;
 _GLOBAL_CONST unsigned short AL_NUM;
#endif


/* Variables */
_GLOBAL unsigned char usiAcmSerialMode;
_GLOBAL unsigned char usiAcmMbusRtuParity;
_GLOBAL unsigned char usiAcmMbusRtuSb;
_GLOBAL unsigned char usiAcmMbusRtuDb;
_GLOBAL unsigned char usiAcmMbusRtuBaud;
_GLOBAL unsigned char usiAcmMbusRtuSlaveId;
_GLOBAL unsigned char usiCntBearing;
_GLOBAL plcbit abMainBearingEnable[12];
_GLOBAL unsigned char usiNoOfMainBearing;
_GLOBAL plcbit bMsgMpCheckFailed;
_GLOBAL plcbit bMcmOvrSpdTestEnable;
_GLOBAL unsigned char usiEsmPowerLinkNodeNo;
_GLOBAL unsigned char usiEsmPowerLinkNodeSw;
_GLOBAL unsigned char usiAcmPowerLinkNodeNo;
_GLOBAL unsigned char usiAcmPowerLinkNodeSw;
_GLOBAL float fControlSpeedOut;
_GLOBAL float fControlSpeed;
_GLOBAL float afIcmSpeedA;
_GLOBAL float afActRef[42];
_GLOBAL float afActDelay[42];
_GLOBAL unsigned short uiActCnt;
_GLOBAL plcbit bAcmPs3300ModFail;
_GLOBAL plcbit bAcmCs1030St2ModFail;
_GLOBAL plcbit bAcmCs1030St1ModFail;
_GLOBAL plcbit bAcmPowerLinkModuleOk;
_GLOBAL plcbit bPickupModule2Fail;
_GLOBAL plcbit bPickupModule1Fail;
_GLOBAL plcbit bCanModule2Fail;
_GLOBAL plcbit bCanModule1Fail;
_GLOBAL plcbit abEsmModuleFailure[6];
_GLOBAL plcbit abAcmModuleFailure[22];
_GLOBAL plcbit abMcmModuleFailure[20];
_GLOBAL plcbit bEsmSerialLink;
_GLOBAL plcbit abSerialLinkSt;
_GLOBAL plcbit bEsmPwrLink2;
_GLOBAL plcbit bEsmPwrLink1;
_GLOBAL plcbit bMcmRm3PwrLink2;
_GLOBAL plcbit bMcmRm3PwrLink1;
_GLOBAL plcbit bMcmRm2PwrLink2;
_GLOBAL plcbit bMcmRm2PwrLink1;
_GLOBAL plcbit bMcmRm1PwrLink2;
_GLOBAL plcbit bMcmRm1PwrLink1;
_GLOBAL plcbit bAcmPwrLink2;
_GLOBAL plcbit bAcmPwrLink1;
_GLOBAL plcbit bMcmPwrLink2;
_GLOBAL plcbit bMcmPwrLink1;
_GLOBAL unsigned char usiMcmNode;
_GLOBAL plcbit abPowerLinkSt[12];
_GLOBAL plcbit abMemMsgCode1[130];
_GLOBAL plcbit abMemMsgCode[300];
_GLOBAL plcbit abMemLrCode[200];
_GLOBAL plcbit abMemLlCode[20];
_GLOBAL plcbit abMemEsdCode[30];
_GLOBAL plcbit abMemSdCode[150];
_GLOBAL plcbit abMemSbCode[30];
_GLOBAL plcbit abMemGtCode[500];
_GLOBAL plcbit abMemPtCode[130];
_GLOBAL plcbit abMemAlCode[800];
_GLOBAL plcbit abMonitoringMode[8];
_GLOBAL plcbit bMsgCode;
_GLOBAL plcbit bLrCode;
_GLOBAL plcbit bLlCode;
_GLOBAL plcbit bEsdCode;
_GLOBAL plcbit bSdCode;
_GLOBAL plcbit bSbCode;
_GLOBAL plcbit bGtCode;
_GLOBAL plcbit bPtCode;
_GLOBAL plcbit bAlCode;
_GLOBAL unsigned short uiMsgCode;
_GLOBAL unsigned short uiLrCode;
_GLOBAL unsigned short uiLlCode;
_GLOBAL unsigned short uiEsdCode;
_GLOBAL unsigned short uiSdCode;
_GLOBAL unsigned short uiSbCode;
_GLOBAL unsigned short uiGtCode;
_GLOBAL unsigned short uiPtCode;
_GLOBAL unsigned short uiAlCode;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/BaseFrame/Parameters/gParam.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782344778_15_ */


/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782344778_13_
#define _BUR_1782344778_13_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct typRtdForce
{	plcbit abForceEnable[4];
	signed short aiForceCodeVal[4];
	double adForceTemp[4];
	unsigned char usiForceStatusInput01;
	plcbit bForceModuleFail;
	signed short aiPrevForceCodeVal[4];
	double adPrevForceTemp[4];
	plcbit abSensorFail[4];
} typRtdForce;

typedef struct typDiForce
{	plcbit abForceEnable[16];
	plcbit abForceValue[16];
	plcbit bForceModuleFail;
} typDiForce;

typedef struct typDoForce
{	plcbit abForceEnable[16];
	plcbit abForceValue[16];
	plcbit abForceStatus[16];
	plcbit bForceModuleFail;
} typDoForce;

typedef struct typAiForce
{	plcbit abForceEnable[8];
	signed short aiForceCodeVal[8];
	double adForceCurrVal[8];
	double adForceValue[8];
	unsigned char usiForceStatusInput01;
	unsigned char usiForceStatusInput02;
	plcbit bForceModuleFail;
	signed short aiPrevForceCodeVal[8];
	double adPrevForceCurrVal[8];
	double adPrevForceValue[8];
	plcbit abSensorFail[8];
} typAiForce;

typedef struct typAoForce
{	plcbit abForceEnable[2];
	signed short aiForceCodeVal[2];
	double adForceCurrVal[2];
	double adForceValue[2];
	plcbit abForceStatusOpenLine[2];
	plcbit abForceStatusConvTempErr[2];
	unsigned char abForceStatusModPwrErr;
	plcbit bForceModuleFail;
	signed short aiPrevForceCodeVal[2];
	double adPrevForceCurrVal[2];
	double adPrevForceValue[2];
} typAoForce;

typedef struct typMcmIoForce
{	struct typDiForce astrMcm_Di[2];
	struct typDoForce astrMcm_Do[1];
	struct typAiForce astrMcm_Ai[4];
	struct typAoForce astrMcm_Ao[2];
	struct typRtdForce astrMcm_Rtd[7];
} typMcmIoForce;

typedef struct typEsmIoForce
{	struct typDiForce astrEsm_Di[3];
	struct typDiForce astrEsm_DiWb[2];
	struct typDoForce astrEsm_Do[1];
	struct typAiForce astrEsm_Ai[1];
	struct typRtdForce astrEsm_Rtd[1];
} typEsmIoForce;

typedef struct typDiWbForce
{	plcbit abForceEnable[4];
	plcbit abForceValue[4];
	plcbit abForceWireBreak[4];
	plcbit abForceShortCircuit[4];
	plcbit bForceModuleFail;
} typDiWbForce;

typedef struct typAcmIoForce
{	struct typDiForce astrAcm_Di[7];
	struct typDiForce astrAcm_DiWb[1];
	struct typDoForce astrAcm_Do[4];
	struct typAiForce astrAcm_Ai[3];
	struct typAoForce astrAcm_Ao[5];
	struct typRtdForce astrAcm_Rtd[1];
} typAcmIoForce;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/BaseFrame/IOCtrl/gForce.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782344778_13_ */


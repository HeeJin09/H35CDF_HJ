/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1783052137_11_
#define _BUR_1783052137_11_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct typDiMon
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDiMon;

typedef struct typDoMon
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDoMon;

typedef struct typAiMon
{	signed short aiCodeVal[8];
	double adAnalogVal[8];
	double adValue[8];
	double adValueMin[8];
	double adValueMax[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	plcbit abSensorFail[8];
	plcbit bModuleFail;
} typAiMon;

typedef struct typAoMon
{	signed short aiCodeVal[2];
	double adAnalogVal[2];
	double adValue[2];
	double adValueMin[2];
	double adValueMax[2];
	plcbit abStatusOpenLine[2];
	plcbit abStatusConvTempErr[2];
	plcbit abStatusModPwrErr[2];
	plcbit abAoDriverFail[2];
	plcbit bModuleFail;
} typAoMon;

typedef struct typRtdMon
{	signed short aiCodeVal[4];
	double adValue[4];
	unsigned char usiStatusInput01;
	plcbit abSensorFail[4];
	plcbit bModuleFail;
} typRtdMon;

typedef struct typMcmIoMon
{	struct typDiMon astrMcm_Di[2];
	struct typDoMon astrMcm_Do[1];
	struct typAiMon astrMcm_Ai[4];
	struct typAoMon astrMcm_Ao[2];
	struct typRtdMon astrMcm_Rtd[7];
} typMcmIoMon;

typedef struct typDiWbMon
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWbMon;

typedef struct typAcmIoMon
{	struct typDiMon astrAcm_Di[7];
	struct typDiWbMon astrAcm_DiWb[1];
	struct typDoMon astrAcm_Do[4];
	struct typAiMon astrAcm_Ai[3];
	struct typAoMon astrAcm_Ao[5];
	struct typRtdMon astrAcm_Rtd[1];
} typAcmIoMon;

typedef struct typEsmIoMon
{	struct typDiMon astrEsm_Di[3];
	struct typDiWbMon astrEsm_DiWb[2];
	struct typDoMon astrEsm_Do[1];
	struct typAiMon astrEsm_Ai[1];
	struct typRtdMon astrEsm_Rtd[1];
} typEsmIoMon;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/BaseFrame/IOCtrl/gIoMon.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1783052137_11_ */


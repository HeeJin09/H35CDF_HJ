/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_1_
#define _BUR_1781968525_1_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct typDi
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDi;

typedef struct typDiWb
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWb;

typedef struct typDo
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDo;

typedef struct typAi
{	signed short aiCodeVal[8];
	double adAnalogVal[8];
	double adValue[8];
	unsigned char ausiVauleType[8];
	unsigned char ausiAiConfig[8];
	double adValueMin[8];
	double adValueMax[8];
	double dDeadband[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	plcbit abSensorFail[8];
	plcbit bModuleFail;
	double adConfigVal1[8];
	double adConfigVal2[8];
} typAi;

typedef struct typAo
{	signed short aiCodeVal[2];
	double adAnalogVal[2];
	double adValue[2];
	unsigned char ausiVauleType[2];
	unsigned char ausiAoConfig[2];
	double adValueMin[2];
	double adValueMax[2];
	plcbit abStatusOpenLine[2];
	plcbit abStatusConvTempErr[2];
	plcbit abStatusModPwrErr[2];
	plcbit abAoDriverFail[2];
	plcbit bModuleFail;
} typAo;

typedef struct typRtd
{	signed short aiCodeVal[4];
	double adValue[4];
	unsigned char usiStatusInput01;
	plcbit abSensorFail[4];
	plcbit bModuleFail;
} typRtd;

typedef struct typAcmIo
{	struct typDi astrAcm_Di[7];
	struct typDiWb astrAcm_DiWb[1];
	struct typDo astrAcm_Do[4];
	struct typAi astrAcm_Ai[3];
	struct typAo astrAcm_Ao[5];
	struct typRtd astrAcm_Rtd[1];
} typAcmIo;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_1_ */


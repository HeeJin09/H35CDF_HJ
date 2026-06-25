/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_4_
#define _BUR_1781968525_4_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct typDiMap
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDiMap;

typedef struct typDiWbMap
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWbMap;

typedef struct typDoMap
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDoMap;

typedef struct typAiMap
{	signed short aiCodeVal[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	plcbit bModuleFail;
} typAiMap;

typedef struct typAoMap
{	signed short aiCodeVal[2];
	plcbit abStatusOpenLine[2];
	plcbit abStatusConvTempErr[2];
	plcbit abStatusModPwrErr[2];
	plcbit bModuleFail;
} typAoMap;

typedef struct typRtdMap
{	signed short aiCodeVal[4];
	unsigned char usiStatusInput01;
	plcbit bModuleFail;
} typRtdMap;

typedef struct typAcmIoMapping
{	struct typDiMap astrAcm_Di[7];
	struct typDiWbMap astrAcm_DiWb[1];
	struct typDoMap astrAcm_Do[4];
	struct typAiMap astrAcm_Ai[3];
	struct typAoMap astrAcm_Ao[5];
	struct typRtdMap astrAcm_Rtd[1];
} typAcmIoMapping;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Global/IO/MappingData/gMapping.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_4_ */


/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_6_
#define _BUR_1781968525_6_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct typDoIcn
{	unsigned short abValue;
	unsigned short abStatus;
	plcbit bModuleFail;
} typDoIcn;

typedef struct typDiIcn
{	unsigned short abValue;
	plcbit bModuleFail;
} typDiIcn;

typedef struct typDiWbIcn
{	unsigned short abValue;
	unsigned short abWireBreak;
	unsigned short abShortCircuit;
	plcbit bModuleFail;
} typDiWbIcn;

typedef struct typAoIcn
{	double adValue[2];
	unsigned short abStatusOpenLine;
	unsigned short abStatusConvTempErr;
	unsigned short abStatusModPwrErr;
	plcbit bModuleFail;
} typAoIcn;

typedef struct typAiIcn
{	signed short aiCodeVal[8];
	unsigned short usiStatusInput01;
	unsigned short usiStatusInput02;
	plcbit bModuleFail;
} typAiIcn;

typedef struct typRtdIcn
{	signed short aiCodeVal[4];
	unsigned short usiStatusInput01;
	plcbit bModuleFail;
} typRtdIcn;

typedef struct typAcmIoIcn
{	struct typDiIcn astrAcm_Di[7];
	unsigned short iAcm_Di_ModuleFail;
	struct typDiWbIcn astrAcm_DiWb[1];
	unsigned short iAcm_DiWb_ModuleFail;
	struct typDoIcn astrAcm_Do[4];
	unsigned short iAcm_Do_ModuleFail;
	struct typAiIcn astrAcm_Ai[3];
	unsigned short iAcm_Ai_ModuleFail;
	struct typAoIcn astrAcm_Ao[5];
	unsigned short iAcm_Ao_ModuleFail;
	struct typRtdIcn astrAcm_Rtd[1];
	unsigned short iAcm_Rtd_ModuleFail;
} typAcmIoIcn;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IcnIntf/gIcnIntf.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_6_ */


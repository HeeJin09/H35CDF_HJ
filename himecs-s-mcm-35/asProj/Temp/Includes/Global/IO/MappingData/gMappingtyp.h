/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1783052137_7_
#define _BUR_1783052137_7_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef enum typSimRtMapElement
{	PERIOD = 0,
	RPM = 1,
	AVERAGE_RPM = 2,
	ENGINE_RUN = 3,
	URL = 4,
	LRL = 5
} typSimRtMapElement;

typedef struct typDiMap
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDiMap;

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

typedef struct typMcmIoMapping
{	struct typDiMap astrMcm_Di[2];
	struct typDoMap astrMcm_Do[1];
	struct typAiMap astrMcm_Ai[4];
	struct typAoMap astrMcm_Ao[2];
	struct typRtdMap astrMcm_Rtd[7];
} typMcmIoMapping;

typedef struct typDiWbMap
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWbMap;

typedef struct typAcmIoMapping
{	struct typDiMap astrAcm_Di[7];
	struct typDiWbMap astrAcm_DiWb[1];
	struct typDoMap astrAcm_Do[4];
	struct typAiMap astrAcm_Ai[3];
	struct typAoMap astrAcm_Ao[5];
	struct typRtdMap astrAcm_Rtd[1];
} typAcmIoMapping;

typedef struct typEsmIoMapping
{	struct typDiMap astrEsm_Di[3];
	struct typDiWbMap astrEsm_DiWb[2];
	struct typDoMap astrEsm_Do[1];
	struct typAiMap astrEsm_Ai[1];
	struct typRtdMap astrEsm_Rtd[1];
} typEsmIoMapping;

typedef struct typSimDiMap
{	plcbit abValue[16];
} typSimDiMap;

typedef struct typSimDiWbMap
{	plcbit abValue[4];
} typSimDiWbMap;

typedef struct typSimDoMap
{	plcbit abValue[16];
} typSimDoMap;

typedef struct typSimAiMap
{	double adValue[8];
} typSimAiMap;

typedef struct typSimAoMap
{	double adValue[2];
} typSimAoMap;

typedef struct typSimRtdMap
{	double adValue[4];
} typSimRtdMap;

typedef struct typSimRtMap
{	double adValue[6];
} typSimRtMap;

typedef struct typMcmSimMapping
{	struct typSimDiMap astrMcm_simDi[2];
	struct typSimDoMap astrMcm_simDo[1];
	struct typSimAiMap astrMcm_simAi[4];
	struct typSimAoMap astrMcm_simAo[2];
	struct typSimRtdMap astrMcm_simRtd[7];
	struct typSimRtMap astrMcm_simRt[2];
} typMcmSimMapping;

typedef struct typAcmSimMapping
{	struct typSimDiMap astrAcm_simDi[7];
	struct typSimDiWbMap astrAcm_simDiWb[1];
	struct typSimDoMap astrAcm_simDo[4];
	struct typSimAiMap astrAcm_simAi[3];
	struct typSimAoMap astrAcm_simAo[5];
	struct typSimRtdMap astrAcm_simRtd[1];
} typAcmSimMapping;

typedef struct typEsmSimMapping
{	struct typSimDiMap astrEsm_simDi[3];
	struct typSimDiWbMap astrEsm_simDiWb[2];
	struct typSimDoMap astrEsm_simDo[1];
	struct typSimAiMap astrEsm_simAi[1];
	struct typSimRtdMap astrEsm_simRtd[1];
	struct typSimRtMap astrEsm_simRt[1];
} typEsmSimMapping;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global/IO/MappingData/gMapping.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1783052137_7_ */


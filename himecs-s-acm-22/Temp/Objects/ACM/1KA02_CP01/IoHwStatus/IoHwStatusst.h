#ifndef __AS__TYPE_
#define __AS__TYPE_
typedef struct {
	unsigned char bit0  : 1;
	unsigned char bit1  : 1;
	unsigned char bit2  : 1;
	unsigned char bit3  : 1;
	unsigned char bit4  : 1;
	unsigned char bit5  : 1;
	unsigned char bit6  : 1;
	unsigned char bit7  : 1;
} _1byte_bit_field_;

typedef struct {
	unsigned short bit0  : 1;
	unsigned short bit1  : 1;
	unsigned short bit2  : 1;
	unsigned short bit3  : 1;
	unsigned short bit4  : 1;
	unsigned short bit5  : 1;
	unsigned short bit6  : 1;
	unsigned short bit7  : 1;
	unsigned short bit8  : 1;
	unsigned short bit9  : 1;
	unsigned short bit10 : 1;
	unsigned short bit11 : 1;
	unsigned short bit12 : 1;
	unsigned short bit13 : 1;
	unsigned short bit14 : 1;
	unsigned short bit15 : 1;
} _2byte_bit_field_;

typedef struct {
	unsigned long bit0  : 1;
	unsigned long bit1  : 1;
	unsigned long bit2  : 1;
	unsigned long bit3  : 1;
	unsigned long bit4  : 1;
	unsigned long bit5  : 1;
	unsigned long bit6  : 1;
	unsigned long bit7  : 1;
	unsigned long bit8  : 1;
	unsigned long bit9  : 1;
	unsigned long bit10 : 1;
	unsigned long bit11 : 1;
	unsigned long bit12 : 1;
	unsigned long bit13 : 1;
	unsigned long bit14 : 1;
	unsigned long bit15 : 1;
	unsigned long bit16 : 1;
	unsigned long bit17 : 1;
	unsigned long bit18 : 1;
	unsigned long bit19 : 1;
	unsigned long bit20 : 1;
	unsigned long bit21 : 1;
	unsigned long bit22 : 1;
	unsigned long bit23 : 1;
	unsigned long bit24 : 1;
	unsigned long bit25 : 1;
	unsigned long bit26 : 1;
	unsigned long bit27 : 1;
	unsigned long bit28 : 1;
	unsigned long bit29 : 1;
	unsigned long bit30 : 1;
	unsigned long bit31 : 1;
} _4byte_bit_field_;
#endif

#ifndef __AS__TYPE_typDi
#define __AS__TYPE_typDi
typedef struct typDi
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDi;
#endif

#ifndef __AS__TYPE_typDiWb
#define __AS__TYPE_typDiWb
typedef struct typDiWb
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWb;
#endif

#ifndef __AS__TYPE_typDo
#define __AS__TYPE_typDo
typedef struct typDo
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDo;
#endif

#ifndef __AS__TYPE_typAi
#define __AS__TYPE_typAi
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
#endif

#ifndef __AS__TYPE_typAo
#define __AS__TYPE_typAo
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
#endif

#ifndef __AS__TYPE_typRtd
#define __AS__TYPE_typRtd
typedef struct typRtd
{	signed short aiCodeVal[4];
	double adValue[4];
	unsigned char usiStatusInput01;
	plcbit abSensorFail[4];
	plcbit bModuleFail;
} typRtd;
#endif

#ifndef __AS__TYPE_typAcmIo
#define __AS__TYPE_typAcmIo
typedef struct typAcmIo
{	struct typDi astrAcm_Di[7];
	struct typDiWb astrAcm_DiWb[1];
	struct typDo astrAcm_Do[4];
	struct typAi astrAcm_Ai[3];
	struct typAo astrAcm_Ao[5];
	struct typRtd astrAcm_Rtd[1];
} typAcmIo;
#endif

#ifndef __AS__TYPE_typDiMap
#define __AS__TYPE_typDiMap
typedef struct typDiMap
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDiMap;
#endif

#ifndef __AS__TYPE_typDiWbMap
#define __AS__TYPE_typDiWbMap
typedef struct typDiWbMap
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWbMap;
#endif

#ifndef __AS__TYPE_typDoMap
#define __AS__TYPE_typDoMap
typedef struct typDoMap
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDoMap;
#endif

#ifndef __AS__TYPE_typAiMap
#define __AS__TYPE_typAiMap
typedef struct typAiMap
{	signed short aiCodeVal[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	plcbit bModuleFail;
} typAiMap;
#endif

#ifndef __AS__TYPE_typAoMap
#define __AS__TYPE_typAoMap
typedef struct typAoMap
{	signed short aiCodeVal[2];
	plcbit abStatusOpenLine[2];
	plcbit abStatusConvTempErr[2];
	plcbit abStatusModPwrErr[2];
	plcbit bModuleFail;
} typAoMap;
#endif

#ifndef __AS__TYPE_typRtdMap
#define __AS__TYPE_typRtdMap
typedef struct typRtdMap
{	signed short aiCodeVal[4];
	unsigned char usiStatusInput01;
	plcbit bModuleFail;
} typRtdMap;
#endif

#ifndef __AS__TYPE_typAcmIoMapping
#define __AS__TYPE_typAcmIoMapping
typedef struct typAcmIoMapping
{	struct typDiMap astrAcm_Di[7];
	struct typDiWbMap astrAcm_DiWb[1];
	struct typDoMap astrAcm_Do[4];
	struct typAiMap astrAcm_Ai[3];
	struct typAoMap astrAcm_Ao[5];
	struct typRtdMap astrAcm_Rtd[1];
} typAcmIoMapping;
#endif

#ifndef __AS__TYPE_typDiMon
#define __AS__TYPE_typDiMon
typedef struct typDiMon
{	plcbit abValue[16];
	plcbit bModuleFail;
} typDiMon;
#endif

#ifndef __AS__TYPE_typDiWbMon
#define __AS__TYPE_typDiWbMon
typedef struct typDiWbMon
{	plcbit abValue[4];
	plcbit abWireBreak[4];
	plcbit abShortCircuit[4];
	plcbit bModuleFail;
} typDiWbMon;
#endif

#ifndef __AS__TYPE_typDoMon
#define __AS__TYPE_typDoMon
typedef struct typDoMon
{	plcbit abValue[16];
	plcbit abStatus[16];
	plcbit bModuleFail;
} typDoMon;
#endif

#ifndef __AS__TYPE_typAiMon
#define __AS__TYPE_typAiMon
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
#endif

#ifndef __AS__TYPE_typAoMon
#define __AS__TYPE_typAoMon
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
#endif

#ifndef __AS__TYPE_typRtdMon
#define __AS__TYPE_typRtdMon
typedef struct typRtdMon
{	signed short aiCodeVal[4];
	double adValue[4];
	unsigned char usiStatusInput01;
	plcbit abSensorFail[4];
	plcbit bModuleFail;
} typRtdMon;
#endif

#ifndef __AS__TYPE_typAcmIoMon
#define __AS__TYPE_typAcmIoMon
typedef struct typAcmIoMon
{	struct typDiMon astrAcm_Di[7];
	struct typDiWbMon astrAcm_DiWb[1];
	struct typDoMon astrAcm_Do[4];
	struct typAiMon astrAcm_Ai[3];
	struct typAoMon astrAcm_Ao[5];
	struct typRtdMon astrAcm_Rtd[1];
} typAcmIoMon;
#endif

_BUR_LOCAL plcbit IoHwStatusEnable;
_BUR_LOCAL plcbit IoHwStatusReady;
_BUR_LOCAL plcbit IoHwStatusRun;
_BUR_LOCAL plcbit IoHwStatusError;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL plcbit ModuleFail;
_BUR_LOCAL plcbit AcmPowerLinkOk;
_BUR_LOCAL plcbit AcmInterfaceModuleFail;
_BUR_LOCAL unsigned long HwStatusUpdateCounter;
_BUR_LOCAL unsigned long HwStatusErrorCounter;
_BUR_LOCAL unsigned long HwStatusModuleFailCount;
_GLOBAL plcbit abAcmPowerLinkStatus[2];
_GLOBAL typAcmIo gstrAcmIo;
_GLOBAL plcbit bCs1030St1ModuleFail;
_GLOBAL plcbit bCs1030St2ModuleFail;
_GLOBAL plcbit bPs3300ModuleFail;
_GLOBAL typAcmIoMapping gstrAcmIoMapping;
_GLOBAL typAcmIoMon gstrAcmIoMon;
_GLOBAL unsigned short MAX_ACM_DI_MODULE;
_GLOBAL unsigned short MAX_ACM_DI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DO_MODULE;
_GLOBAL unsigned short MAX_ACM_DO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AI_MODULE;
_GLOBAL unsigned short MAX_ACM_AI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AO_MODULE;
_GLOBAL unsigned short MAX_ACM_AO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE_MINUS1;
static void __AS__Action___UpdateModuleFailure(void);
static void __AS__Action___UpdateCommStatus(void);

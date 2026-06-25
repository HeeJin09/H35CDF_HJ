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

#ifndef __AS__TYPE_typDoIcn
#define __AS__TYPE_typDoIcn
typedef struct typDoIcn
{	unsigned short abValue;
	unsigned short abStatus;
	plcbit bModuleFail;
} typDoIcn;
#endif

#ifndef __AS__TYPE_typDiIcn
#define __AS__TYPE_typDiIcn
typedef struct typDiIcn
{	unsigned short abValue;
	plcbit bModuleFail;
} typDiIcn;
#endif

#ifndef __AS__TYPE_typDiWbIcn
#define __AS__TYPE_typDiWbIcn
typedef struct typDiWbIcn
{	unsigned short abValue;
	unsigned short abWireBreak;
	unsigned short abShortCircuit;
	plcbit bModuleFail;
} typDiWbIcn;
#endif

#ifndef __AS__TYPE_typAoIcn
#define __AS__TYPE_typAoIcn
typedef struct typAoIcn
{	double adValue[2];
	unsigned short abStatusOpenLine;
	unsigned short abStatusConvTempErr;
	unsigned short abStatusModPwrErr;
	plcbit bModuleFail;
} typAoIcn;
#endif

#ifndef __AS__TYPE_typAiIcn
#define __AS__TYPE_typAiIcn
typedef struct typAiIcn
{	signed short aiCodeVal[8];
	unsigned short usiStatusInput01;
	unsigned short usiStatusInput02;
	plcbit bModuleFail;
} typAiIcn;
#endif

#ifndef __AS__TYPE_typRtdIcn
#define __AS__TYPE_typRtdIcn
typedef struct typRtdIcn
{	signed short aiCodeVal[4];
	unsigned short usiStatusInput01;
	plcbit bModuleFail;
} typRtdIcn;
#endif

#ifndef __AS__TYPE_typAcmIoIcn
#define __AS__TYPE_typAcmIoIcn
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

_BUR_PUBLIC unsigned long brsmemset(unsigned long pDest, unsigned char value, unsigned long length);
struct fbBitManiPackUi
{	plcbit(* uiData)[16];
	unsigned char usiArraySize;
	unsigned short uiPackedData;
	unsigned char usiCnt;
	unsigned short usiTmpOut;
};
_BUR_PUBLIC void fbBitManiPackUi(struct fbBitManiPackUi* inst);
_BUR_LOCAL plcbit AcmIcnTxEnable;
_BUR_LOCAL plcbit AcmIcnTxReady;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL unsigned short TempDiModuleFail;
_BUR_LOCAL unsigned short TempDiWbModuleFail;
_BUR_LOCAL unsigned short TempDoModuleFail;
_BUR_LOCAL unsigned short TempAiModuleFail;
_BUR_LOCAL unsigned short TempAoModuleFail;
_BUR_LOCAL unsigned short TempRtdModuleFail;
_BUR_LOCAL struct fbBitManiPackUi DiPacker[7];
_BUR_LOCAL struct fbBitManiPackUi DiWbPacker[1];
_BUR_LOCAL struct fbBitManiPackUi DiWbWbPacker[1];
_BUR_LOCAL struct fbBitManiPackUi DoStatusPacker[4];
_BUR_LOCAL struct fbBitManiPackUi AoOpenLinePacker[5];
_BUR_LOCAL struct fbBitManiPackUi AoConvErrPacker[5];
_BUR_LOCAL struct fbBitManiPackUi AoPwrErrPacker[5];
_GLOBAL typAcmIoIcn gstrAcmIoIcn;
_GLOBAL typAcmIoMon gstrAcmIoMon;
_GLOBAL unsigned short MAX_ACM_DI_MODULE;
_GLOBAL unsigned short MAX_ACM_DI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DO_MODULE;
_GLOBAL unsigned short MAX_ACM_DO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AI_MODULE;
_GLOBAL unsigned short MAX_ACM_AI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AI_CHANNELS;
_GLOBAL unsigned short MAX_ACM_AI_CHANNELS_MINUS1;
_GLOBAL unsigned short MAX_ACM_AO_MODULE;
_GLOBAL unsigned short MAX_ACM_AO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_RTD_CHANNELS;
_GLOBAL unsigned short MAX_ACM_RTD_CHANNELS_MINUS1;
static void __AS__Action___IcnTxAcmDI(void);
static void __AS__Action___IcnTxAcmDIWB(void);
static void __AS__Action___IcnTxAcmDOStatus(void);
static void __AS__Action___IcnTxAcmAI(void);
static void __AS__Action___IcnTxAcmAOStatus(void);
static void __AS__Action___IcnTxAcmRTD(void);

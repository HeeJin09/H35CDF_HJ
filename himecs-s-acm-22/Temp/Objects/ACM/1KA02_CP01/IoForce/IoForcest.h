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

#ifndef __AS__TYPE_typDiForce
#define __AS__TYPE_typDiForce
typedef struct typDiForce
{	plcbit abForceEnable[16];
	plcbit abForceValue[16];
	plcbit bForceModuleFail;
} typDiForce;
#endif

#ifndef __AS__TYPE_typDoForce
#define __AS__TYPE_typDoForce
typedef struct typDoForce
{	plcbit abForceEnable[16];
	plcbit abForceValue[16];
	plcbit abForceStatus[16];
	plcbit bForceModuleFail;
} typDoForce;
#endif

#ifndef __AS__TYPE_typAiForce
#define __AS__TYPE_typAiForce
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
} typAiForce;
#endif

#ifndef __AS__TYPE_typAoForce
#define __AS__TYPE_typAoForce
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
#endif

#ifndef __AS__TYPE_typRtdForce
#define __AS__TYPE_typRtdForce
typedef struct typRtdForce
{	plcbit abForceEnable[4];
	signed short aiForceCodeVal[4];
	double adForceTemp[4];
	unsigned char usiForceStatusInput01;
	plcbit bForceModuleFail;
	signed short aiPrevForceCodeVal[4];
	double adPrevForceTemp[4];
} typRtdForce;
#endif

#ifndef __AS__TYPE_typAcmIoForce
#define __AS__TYPE_typAcmIoForce
typedef struct typAcmIoForce
{	struct typDiForce astrAcm_Di[7];
	struct typDiForce astrAcm_DiWb[1];
	struct typDoForce astrAcm_Do[4];
	struct typAiForce astrAcm_Ai[3];
	struct typAoForce astrAcm_Ao[5];
	struct typRtdForce astrAcm_Rtd[1];
} typAcmIoForce;
#endif

#ifndef __AS__TYPE_IO_DOMAIN_enum
#define __AS__TYPE_IO_DOMAIN_enum
typedef enum IO_DOMAIN_enum
{	IO_DOMAIN_NONE = 0,
	IO_DOMAIN_MCM = 1,
	IO_DOMAIN_ACM = 2,
	IO_DOMAIN_ESM = 3,
	IO_DOMAIN_LOP = 4,
	IO_DOMAIN_IOM = 5,
} IO_DOMAIN_enum;
#endif

#ifndef __AS__TYPE_IO_FAMILY_enum
#define __AS__TYPE_IO_FAMILY_enum
typedef enum IO_FAMILY_enum
{	IO_FAMILY_NONE = 0,
	IO_FAMILY_DI = 1,
	IO_FAMILY_DIWB = 2,
	IO_FAMILY_DO = 3,
	IO_FAMILY_AI = 4,
	IO_FAMILY_AO = 5,
	IO_FAMILY_RTD = 6,
	IO_FAMILY_RT = 7,
	IO_FAMILY_SPECIAL = 8,
} IO_FAMILY_enum;
#endif

#ifndef __AS__TYPE_IO_DIR_enum
#define __AS__TYPE_IO_DIR_enum
typedef enum IO_DIR_enum
{	IO_DIR_NONE = 0,
	IO_DIR_INPUT = 1,
	IO_DIR_OUTPUT = 2,
	IO_DIR_INOUT = 3,
	IO_DIR_SPECIAL = 4,
} IO_DIR_enum;
#endif

#ifndef __AS__TYPE_IO_BIND_RESULT_enum
#define __AS__TYPE_IO_BIND_RESULT_enum
typedef enum IO_BIND_RESULT_enum
{	IO_BIND_OK = 0,
	IO_BIND_SKIP_NONE = 1,
	IO_BIND_SKIP_SPECIAL = 2,
	IO_BIND_ERR_MODULE_ID = 10,
	IO_BIND_ERR_MODULE_NAME = 11,
	IO_BIND_ERR_MODULE_CHANNEL = 12,
	IO_BIND_ERR_MODULE_RANGE = 13,
	IO_BIND_ERR_CHANNEL_RANGE = 14,
	IO_BIND_ERR_SIGNAL_TYPE = 15,
	IO_BIND_ERR_UNSUPPORTED = 16,
	IO_BIND_ERR_REGISTRY_NOT_READY = 17,
	IO_BIND_ERR_POINT_COUNT = 18,
} IO_BIND_RESULT_enum;
#endif

#ifndef __AS__TYPE_IoRange_typ
#define __AS__TYPE_IoRange_typ
typedef struct IoRange_typ
{	float StaticMin;
	float StaticMax;
	float ActiveMin;
	float ActiveMax;
	signed long IdMinRaw;
	signed long IdMaxRaw;
	unsigned short Scale;
	plcbit Valid;
	plcbit Dynamic;
} IoRange_typ;
#endif

#ifndef __AS__TYPE_IoLegacyIndex_typ
#define __AS__TYPE_IoLegacyIndex_typ
typedef struct IoLegacyIndex_typ
{	IO_DOMAIN_enum Domain;
	IO_FAMILY_enum Family;
	IO_DIR_enum Direction;
	unsigned short LegacyModuleIdx;
	unsigned short LegacyChIdx;
	unsigned short LegacyChOffset;
} IoLegacyIndex_typ;
#endif

#ifndef __AS__TYPE_IoBindEntry_typ
#define __AS__TYPE_IoBindEntry_typ
typedef struct IoBindEntry_typ
{	plcbit Valid;
	plcbit Skip;
	IO_BIND_RESULT_enum Result;
	unsigned short PointIndex;
	unsigned short PointID;
	unsigned short Address;
	unsigned short Bit;
	unsigned short ModuleID;
	unsigned short ModuleNameID;
	unsigned short ModuleCh;
	unsigned short SignalType;
	unsigned short AlarmType;
	unsigned short AlarmID;
	unsigned short ModbusID;
	unsigned short MonitoringID;
	unsigned short ParameterID;
	unsigned short ParameterMinID;
	unsigned short ParameterMaxID;
	IoLegacyIndex_typ Legacy;
	IoRange_typ Range;
	plcstring TagName[81];
	plcstring Description[121];
} IoBindEntry_typ;
#endif

#ifndef __AS__TYPE_IoBindingStatus_typ
#define __AS__TYPE_IoBindingStatus_typ
typedef struct IoBindingStatus_typ
{	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	IO_BIND_RESULT_enum ErrorResult;
	unsigned short ErrorPointIndex;
	unsigned short ErrorModuleID;
	unsigned short TotalPointCount;
	unsigned short ValidPointCount;
	unsigned short SkippedPointCount;
	unsigned short ErrorPointCount;
	unsigned short McmPointCount;
	unsigned short AcmPointCount;
	unsigned short EsmPointCount;
	unsigned short SpecialPointCount;
} IoBindingStatus_typ;
#endif

#ifndef __AS__TYPE_IoBindTable_typ
#define __AS__TYPE_IoBindTable_typ
typedef struct IoBindTable_typ
{	struct IoBindEntry_typ Entry[512];
	IoBindingStatus_typ Status;
} IoBindTable_typ;
#endif

#ifndef __AS__TYPE_IO_REG_RESULT_enum
#define __AS__TYPE_IO_REG_RESULT_enum
typedef enum IO_REG_RESULT_enum
{	IO_REG_OK = 0,
	IO_REG_ERR_NOT_IMPORTED = 1,
	IO_REG_ERR_POINT_COUNT = 2,
	IO_REG_ERR_REQUIRED_PACKAGE = 3,
	IO_REG_ERR_PAYLOAD_SIZE = 4,
	IO_REG_ERR_SCALE_ZERO = 5,
	IO_REG_ERR_RANGE_INVALID = 6,
} IO_REG_RESULT_enum;
#endif

#ifndef __AS__TYPE_IoRegistryEntry_typ
#define __AS__TYPE_IoRegistryEntry_typ
typedef struct IoRegistryEntry_typ
{	plcbit Valid;
	unsigned short PointIndex;
	unsigned short ID;
	unsigned short Address;
	unsigned short Bit;
	unsigned short ModuleID;
	unsigned short ModuleNameID;
	unsigned short ModuleCh;
	signed short MinRaw;
	signed short MaxRaw;
	float Min;
	float Max;
	unsigned short Scale;
	unsigned short SignalType;
	unsigned short AlarmType;
	unsigned short AlarmID;
	unsigned short ModbusID;
	unsigned short MonitoringID;
	unsigned short ParameterID;
	unsigned short ParameterMinID;
	unsigned short ParameterMaxID;
	plcstring TagName[81];
	plcstring Description[121];
} IoRegistryEntry_typ;
#endif

#ifndef __AS__TYPE_IoRegistryStatus_typ
#define __AS__TYPE_IoRegistryStatus_typ
typedef struct IoRegistryStatus_typ
{	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	IO_REG_RESULT_enum Result;
	unsigned short PointCount;
	unsigned short ValidPointCount;
	unsigned short ErrorPointIndex;
	plcbit Imported;
	plcbit BuildDone;
} IoRegistryStatus_typ;
#endif

#ifndef __AS__TYPE_IoRegistry_typ
#define __AS__TYPE_IoRegistry_typ
typedef struct IoRegistry_typ
{	struct IoRegistryEntry_typ Entry[512];
	IoRegistryStatus_typ Status;
} IoRegistry_typ;
#endif

#ifndef __AS__TYPE_IoAnalogRange_typ
#define __AS__TYPE_IoAnalogRange_typ
typedef struct IoAnalogRange_typ
{	plcbit Valid;
	signed short RawMin;
	signed short RawMax;
	float AnalogMin;
	float AnalogMax;
} IoAnalogRange_typ;
#endif

_BUR_PUBLIC unsigned long brsmemset(unsigned long pDest, unsigned char value, unsigned long length);
_BUR_PUBLIC signed short IO_KernelEngToRaw(double EngValue, double EngMin, double EngMax, signed short RawMin, signed short RawMax);
_BUR_PUBLIC plcbit IO_GetAnalogRange(unsigned short SignalType, struct IoAnalogRange_typ(* Range));
_BUR_PUBLIC float IO_ClampReal(float Value, float MinValue, float MaxValue);
_BUR_PUBLIC float IO_ForceAnalogToEng(float AnalogMin, float AnalogMax, float EngMin, float EngMax, float(* AnalogValue));
_BUR_PUBLIC float IO_ForceEngToAnalog(float EngValue, float EngMin, float EngMax, float AnalogMin, float AnalogMax);
_BUR_LOCAL plcbit IoForceEnable;
_BUR_LOCAL plcbit IoForceReady;
_BUR_LOCAL plcbit IoForceError;
_BUR_LOCAL unsigned short PointIndex;
_BUR_LOCAL unsigned short PointLimit;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL unsigned short ChannelIndex;
_BUR_LOCAL unsigned short SignalType;
_BUR_LOCAL float ActiveMin;
_BUR_LOCAL float ActiveMax;
_BUR_LOCAL float ForceValue;
_BUR_LOCAL float ForceAnalogValue;
_BUR_LOCAL signed short ForceCodeValue;
_BUR_LOCAL plcbit SensorFail;
_BUR_LOCAL plcbit ForceAnalogChanged;
_BUR_LOCAL IoAnalogRange_typ AnalogRange;
_BUR_LOCAL plcbit AnalogRangeOk;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL unsigned long ForceApplyCounter;
_BUR_LOCAL unsigned long ForceAiCounter;
_BUR_LOCAL unsigned long ForceAoCounter;
_BUR_LOCAL unsigned long ForceRtdCounter;
_BUR_LOCAL float IO_FORCE_RTD_MIN_TEMP;
_BUR_LOCAL float IO_FORCE_RTD_MAX_TEMP;
_BUR_LOCAL float IO_FORCE_RTD_SCALE;
_GLOBAL IoRegistry_typ IoRegistry;
_GLOBAL IoBindTable_typ IoBind;
_GLOBAL typAcmIoForce gAcmIoForce;
_GLOBAL plcbit bTestMode;
_GLOBAL plcbit bTestModeStatus;
_GLOBAL unsigned short MAX_IO_POINTS;
_GLOBAL unsigned short MAX_IO_POINTS_MINUS1;
_GLOBAL unsigned short MAX_ACM_DI_MODULE;
_GLOBAL unsigned short MAX_ACM_DI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE;
_GLOBAL unsigned short MAX_ACM_DIWB_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DO_MODULE;
_GLOBAL unsigned short MAX_ACM_DO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_DO_CHANNELS;
_GLOBAL unsigned short MAX_ACM_DO_CHANNELS_MINUS1;
_GLOBAL unsigned short MAX_ACM_AI_MODULE;
_GLOBAL unsigned short MAX_ACM_AI_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AO_MODULE;
_GLOBAL unsigned short MAX_ACM_AO_MODULE_MINUS1;
_GLOBAL unsigned short MAX_ACM_AO_CHANNELS;
_GLOBAL unsigned short MAX_ACM_AO_CHANNELS_MINUS1;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE;
_GLOBAL unsigned short MAX_ACM_RTD_MODULE_MINUS1;
static void __AS__Action___ForceApplyTestMode(void);
static void __AS__Action___ForceNormalizeAI(void);
static void __AS__Action___ForceNormalizeAO(void);
static void __AS__Action___ForceNormalizeRTD(void);

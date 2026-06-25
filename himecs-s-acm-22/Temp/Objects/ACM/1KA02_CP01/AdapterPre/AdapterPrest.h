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

#ifndef __AS__TYPE_IO_SOURCE_enum
#define __AS__TYPE_IO_SOURCE_enum
typedef enum IO_SOURCE_enum
{	IO_SRC_NONE = 0,
	IO_SRC_PHYSICAL = 1,
	IO_SRC_OTS = 2,
	IO_SRC_HILS = 3,
	IO_SRC_FORCE = 4,
} IO_SOURCE_enum;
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

#ifndef __AS__TYPE_IO_ADAPTER_STATE_enum
#define __AS__TYPE_IO_ADAPTER_STATE_enum
typedef enum IO_ADAPTER_STATE_enum
{	IO_ADAPTER_INIT = 0,
	IO_ADAPTER_WAIT_BIND = 1,
	IO_ADAPTER_READY = 2,
	IO_ADAPTER_RUN = 3,
	IO_ADAPTER_ERROR = 4,
} IO_ADAPTER_STATE_enum;
#endif

#ifndef __AS__TYPE_IO_VALUE_STATUS_enum
#define __AS__TYPE_IO_VALUE_STATUS_enum
typedef enum IO_VALUE_STATUS_enum
{	IO_VALUE_NOT_VALID = 0,
	IO_VALUE_VALID = 1,
	IO_VALUE_CLAMPED = 2,
	IO_VALUE_FORCED = 3,
	IO_VALUE_SIMULATED = 4,
	IO_VALUE_FAULT = 5,
} IO_VALUE_STATUS_enum;
#endif

#ifndef __AS__TYPE_IoMode_typ
#define __AS__TYPE_IoMode_typ
typedef struct IoMode_typ
{	plcbit HilsEnable;
	plcbit OtsEnable;
	plcbit PhysicalOutputPermit;
	plcbit HilsOutputPermit;
	plcbit OtsOutputPermit;
	plcbit LegacyChkForceEnable;
} IoMode_typ;
#endif

#ifndef __AS__TYPE_IoAdapterCfg_typ
#define __AS__TYPE_IoAdapterCfg_typ
typedef struct IoAdapterCfg_typ
{	plcbit Enable;
	plcbit UseKernelScaling;
	plcbit UseLegacyChkForce;
	plcbit PublishIoMon;
	plcbit PublishLegacyMeta;
	plcbit ClampInputToRange;
	plcbit ClampOutputToRange;
	plcbit AllowPhysicalInput;
	plcbit AllowPhysicalOutput;
	plcbit EnableMcm;
	plcbit EnableAcm;
	plcbit EnableEsm;
	plcbit EnableSpecial;
} IoAdapterCfg_typ;
#endif

#ifndef __AS__TYPE_IoPointState_typ
#define __AS__TYPE_IoPointState_typ
typedef struct IoPointState_typ
{	plcbit Valid;
	IO_SOURCE_enum Source;
	IO_VALUE_STATUS_enum ValueStatus;
	plcbit ModuleOk;
	plcbit ChannelOk;
	plcbit ValueValid;
	plcbit ForceEnable;
	plcbit HilsSelected;
	plcbit OtsSelected;
	plcbit PhysicalSelected;
	signed short RawIn;
	signed short RawOut;
	double EngPhysical;
	double EngForce;
	double EngHils;
	double EngOts;
	double EngEffective;
	double ActiveMin;
	double ActiveMax;
	plcbit Clamped;
	plcbit SafeApplied;
	plcbit HwWritten;
	plcbit WireBreak;
	plcbit ShortCircuit;
	plcbit SupplyFault;
	plcbit OtherError;
} IoPointState_typ;
#endif

#ifndef __AS__TYPE_IoAdapterDiag_typ
#define __AS__TYPE_IoAdapterDiag_typ
typedef struct IoAdapterDiag_typ
{	IO_BIND_RESULT_enum LastResult;
	unsigned short LastPointIndex;
	unsigned short LastPointID;
	IO_DOMAIN_enum LastDomain;
	IO_FAMILY_enum LastFamily;
	unsigned long InputUpdateCount;
	unsigned long OutputUpdateCount;
	unsigned long ForceSelectedCount;
	unsigned long HilsSelectedCount;
	unsigned long OtsSelectedCount;
	unsigned long PhysicalSelectedCount;
	unsigned long ScalingErrorCount;
	unsigned long BindingErrorCount;
	unsigned long RangeErrorCount;
	unsigned long OutputInhibitCount;
} IoAdapterDiag_typ;
#endif

#ifndef __AS__TYPE_IoAdapterStatus_typ
#define __AS__TYPE_IoAdapterStatus_typ
typedef struct IoAdapterStatus_typ
{	IO_ADAPTER_STATE_enum State;
	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	plcbit InitDone;
	plcbit BindingReady;
	plcbit PreDone;
	plcbit PostDone;
	unsigned long CycleCounter;
	plcbit McmEnabled;
	plcbit AcmEnabled;
	plcbit EsmEnabled;
	unsigned short DiCount;
	unsigned short DiWbCount;
	unsigned short DoCount;
	unsigned short AiCount;
	unsigned short AoCount;
	unsigned short RtdCount;
	unsigned short DiErrorCount;
	unsigned short DoErrorCount;
	unsigned short AiErrorCount;
	unsigned short AoErrorCount;
	unsigned short RtdErrorCount;
	IoAdapterDiag_typ Diag;
} IoAdapterStatus_typ;
#endif

#ifndef __AS__TYPE_IoAdapter_typ
#define __AS__TYPE_IoAdapter_typ
typedef struct IoAdapter_typ
{	IoAdapterCfg_typ Cfg;
	IoMode_typ Mode;
	IoAdapterStatus_typ Status;
	struct IoPointState_typ Point[512];
} IoAdapter_typ;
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

_BUR_PUBLIC double IO_KernelRawToEng(signed short RawValue, signed short RawMin, signed short RawMax, double EngMin, double EngMax);
_BUR_PUBLIC signed short IO_KernelEngToRaw(double EngValue, double EngMin, double EngMax, signed short RawMin, signed short RawMax);
_BUR_PUBLIC plcbit IO_DecodeAiSensorFail(unsigned char StatusInput01, unsigned char StatusInput02, unsigned short ChannelIndex);
_BUR_PUBLIC plcbit IO_DecodeRtdSensorFail(unsigned char StatusInput01, unsigned short ChannelIndex);
_BUR_PUBLIC plcbit IO_GetAnalogRange(unsigned short SignalType, struct IoAnalogRange_typ(* Range));
_BUR_PUBLIC float IO_ClampReal(float Value, float MinValue, float MaxValue);
_BUR_PUBLIC float IO_ForceEngToAnalog(float EngValue, float EngMin, float EngMax, float AnalogMin, float AnalogMax);
_BUR_LOCAL plcbit AdapterPreEnable;
_BUR_LOCAL plcbit AdapterPreReady;
_BUR_LOCAL plcbit AdapterPreError;
_BUR_LOCAL plcbit AdapterPreRun;
_BUR_LOCAL unsigned short PointIndex;
_BUR_LOCAL unsigned short PointLimit;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL unsigned short ChannelIndex;
_BUR_LOCAL IO_DOMAIN_enum Domain;
_BUR_LOCAL IO_FAMILY_enum Family;
_BUR_LOCAL IO_DIR_enum Direction;
_BUR_LOCAL IO_SOURCE_enum Source;
_BUR_LOCAL unsigned short SignalType;
_BUR_LOCAL float ActiveMin;
_BUR_LOCAL float ActiveMax;
_BUR_LOCAL signed short RawValue;
_BUR_LOCAL float EngValue;
_BUR_LOCAL float AnalogValue;
_BUR_LOCAL plcbit BoolValue;
_BUR_LOCAL plcbit ForceEnable;
_BUR_LOCAL plcbit DomainEnabled;
_BUR_LOCAL plcbit ModuleFail;
_BUR_LOCAL plcbit SensorFail;
_BUR_LOCAL unsigned char StatusInput01;
_BUR_LOCAL unsigned char StatusInput02;
_BUR_LOCAL IoAnalogRange_typ AnalogRange;
_BUR_LOCAL plcbit AnalogRangeOk;
_BUR_LOCAL signed short RawMin;
_BUR_LOCAL signed short RawMax;
_BUR_LOCAL float AnalogMin;
_BUR_LOCAL float AnalogMax;
_BUR_LOCAL unsigned long PreUpdateCounter;
_BUR_LOCAL unsigned long PreSkipCounter;
_BUR_LOCAL unsigned long PreErrorCounter;
_GLOBAL IoRegistry_typ IoRegistry;
_GLOBAL IoBindTable_typ IoBind;
_GLOBAL IoAdapter_typ IoAdapter;
_GLOBAL typAcmIo gstrAcmIo;
_GLOBAL typAcmIoMapping gstrAcmIoMapping;
_GLOBAL typAcmIoMon gstrAcmIoMon;
_GLOBAL typAcmIoForce gAcmIoForce;
_GLOBAL unsigned short MAX_IO_POINTS;
_GLOBAL unsigned short MAX_IO_POINTS_MINUS1;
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
static void __AS__Action___AdapterPre(void);
static void __AS__Action___AdapterInputDI(void);
static void __AS__Action___AdapterInputAI(void);
static void __AS__Action___AdapterInputRTD(void);
static void __AS__Action___AdapterUpdateRange(void);

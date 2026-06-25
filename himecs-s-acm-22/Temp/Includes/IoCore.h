/* Automation Studio generated header file */
/* Do not edit ! */
/* IoCore 1.00.2 */

#ifndef _IOCORE_
#define _IOCORE_
#ifdef __cplusplus
extern "C" 
{
#endif
#ifndef _IoCore_VERSION
#define _IoCore_VERSION 1.00.2
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
/* Constants */
#ifdef _REPLACE_CONST
 #define MAX_IO_POINTS 512U
 #define MAX_IO_POINTS_MINUS1 511U
 #define IO_SIG_NONE 0U
 #define IO_SIG_NO 1U
 #define IO_SIG_NC 2U
 #define IO_SIG_0_20MA 3U
 #define IO_SIG_4_20MA 4U
 #define IO_SIG_0_10V 5U
 #define IO_SIG_ETH 6U
 #define IO_SIG_PLK 7U
 #define IO_SIG_CAN 8U
 #define IO_SIG_RS485 9U
 #define IO_SIG_RS422 10U
 #define IO_SIG_RS232 11U
 #define IO_SIG_REACTION 12U
 #define IO_SIG_PT100 13U
 #define IO_SIG_PT1000 14U
 #define IO_SIG_PICKUP 15U
 #define IO_CFG_ALLOW_DIWB_VOLTAGE_SIGNAL 0
 #define IO_CH_DI16 16U
 #define IO_CH_DIWB4 4U
 #define IO_CH_DO16 16U
 #define IO_CH_AI8 8U
 #define IO_CH_AI2 2U
 #define IO_CH_AO2 2U
 #define IO_CH_RTD4 4U
 #define IO_CH_RTD2 2U
 #define IO_CH_RT_DI4 4U
 #define IO_CH_RT_DO4 4U
 #define IO_CH_RT_PICKUP1 1U
 #define IO_CH_SIM_RT_ELEMENT6 6U
 #define MAX_MCM_DI_MODULE 2U
 #define MAX_MCM_DI_MODULE_MINUS1 1U
 #define MAX_MCM_DI_CHANNELS 16U
 #define MAX_MCM_DI_CHANNELS_MINUS1 15U
 #define MAX_MCM_DO_MODULE 1U
 #define MAX_MCM_DO_MODULE_MINUS1 0U
 #define MAX_MCM_DO_CHANNELS 16U
 #define MAX_MCM_DO_CHANNELS_MINUS1 15U
 #define MAX_MCM_AI_MODULE 4U
 #define MAX_MCM_AI_MODULE_MINUS1 3U
 #define MAX_MCM_AI_CHANNELS 8U
 #define MAX_MCM_AI_CHANNELS_MINUS1 7U
 #define MAX_MCM_AO_MODULE 2U
 #define MAX_MCM_AO_MODULE_MINUS1 1U
 #define MAX_MCM_AO_CHANNELS 2U
 #define MAX_MCM_AO_CHANNELS_MINUS1 1U
 #define MAX_MCM_RTD_MODULE 7U
 #define MAX_MCM_RTD_MODULE_MINUS1 6U
 #define MAX_MCM_RTD_CHANNELS 4U
 #define MAX_MCM_RTD_CHANNELS_MINUS1 3U
 #define MAX_MCM_RT_MODULE 2U
 #define MAX_MCM_RT_MODULE_MINUS1 1U
 #define MAX_MCM_RT_CHANNELS 1U
 #define MAX_MCM_RT_CHANNELS_MINUS1 0U
 #define MAX_ACM_DI_MODULE 7U
 #define MAX_ACM_DI_MODULE_MINUS1 6U
 #define MAX_ACM_DI_CHANNELS 16U
 #define MAX_ACM_DI_CHANNELS_MINUS1 15U
 #define MAX_ACM_DIWB_MODULE 1U
 #define MAX_ACM_DIWB_MODULE_MINUS1 0U
 #define MAX_ACM_DIWB_CHANNELS 4U
 #define MAX_ACM_DIWB_CHANNELS_MINUS1 3U
 #define MAX_ACM_DO_MODULE 4U
 #define MAX_ACM_DO_MODULE_MINUS1 3U
 #define MAX_ACM_DO_CHANNELS 16U
 #define MAX_ACM_DO_CHANNELS_MINUS1 15U
 #define MAX_ACM_AI_MODULE 3U
 #define MAX_ACM_AI_MODULE_MINUS1 2U
 #define MAX_ACM_AI_CHANNELS 8U
 #define MAX_ACM_AI_CHANNELS_MINUS1 7U
 #define MAX_ACM_AO_MODULE 5U
 #define MAX_ACM_AO_MODULE_MINUS1 4U
 #define MAX_ACM_AO_CHANNELS 2U
 #define MAX_ACM_AO_CHANNELS_MINUS1 1U
 #define MAX_ACM_RTD_MODULE 1U
 #define MAX_ACM_RTD_MODULE_MINUS1 0U
 #define MAX_ACM_RTD_CHANNELS 4U
 #define MAX_ACM_RTD_CHANNELS_MINUS1 3U
 #define MAX_ESM_DI_MODULE 3U
 #define MAX_ESM_DI_MODULE_MINUS1 2U
 #define MAX_ESM_DI_CHANNELS 4U
 #define MAX_ESM_DI_CHANNELS_MINUS1 3U
 #define MAX_ESM_DIWB_MODULE 2U
 #define MAX_ESM_DIWB_MODULE_MINUS1 1U
 #define MAX_ESM_DIWB_CHANNELS 4U
 #define MAX_ESM_DIWB_CHANNELS_MINUS1 3U
 #define MAX_ESM_DO_MODULE 1U
 #define MAX_ESM_DO_MODULE_MINUS1 0U
 #define MAX_ESM_DO_CHANNELS 4U
 #define MAX_ESM_DO_CHANNELS_MINUS1 3U
 #define MAX_ESM_AI_MODULE 1U
 #define MAX_ESM_AI_MODULE_MINUS1 0U
 #define MAX_ESM_AI_CHANNELS 2U
 #define MAX_ESM_AI_CHANNELS_MINUS1 1U
 #define MAX_ESM_AO_MODULE 0U
 #define MAX_ESM_AO_CHANNELS 0U
 #define MAX_ESM_RTD_MODULE 1U
 #define MAX_ESM_RTD_MODULE_MINUS1 0U
 #define MAX_ESM_RTD_CHANNELS 2U
 #define MAX_ESM_RTD_CHANNELS_MINUS1 1U
 #define MAX_ESM_RT_MODULE 1U
 #define MAX_ESM_RT_MODULE_MINUS1 0U
 #define MAX_ESM_RT_CHANNELS 1U
 #define MAX_ESM_RT_CHANNELS_MINUS1 0U
 #define MAX_IDINFO_FILE_BYTES 32768U
 #define MAX_IDINFO_FILE_BYTES_MINUS1 32767U
 #define MAX_IDINFO_PACKAGES 32U
 #define MAX_IDINFO_PACKAGES_MINUS1 31U
 #define IDINFO_HEADER_SIZE 8U
 #define IDINFO_ELEM_U16_SIZE 2U
 #define IDINFO_PKG_TOP 10010000U
 #define IDINFO_PKG_ID 10010100U
 #define IDINFO_PKG_ADDRESS 10010200U
 #define IDINFO_PKG_BIT 10010300U
 #define IDINFO_PKG_MODULE_ID 10010400U
 #define IDINFO_PKG_MODULE_NAME 10010500U
 #define IDINFO_PKG_MODULE_CHANNEL 10010600U
 #define IDINFO_PKG_MIN 10010700U
 #define IDINFO_PKG_MAX 10010800U
 #define IDINFO_PKG_SCALE 10010900U
 #define IDINFO_PKG_SIGNAL_TYPE 10011000U
 #define IDINFO_PKG_ALARM_TYPE 10011100U
 #define IDINFO_PKG_ALARM_ID 10011200U
 #define IDINFO_PKG_MODBUS_ID 10011300U
 #define IDINFO_PKG_MONITORING_ID 10011400U
 #define IDINFO_PKG_PARAMETER_ID 10011500U
 #define IDINFO_PKG_PARAMETER_MIN_ID 10011600U
 #define IDINFO_PKG_PARAMETER_MAX_ID 10011700U
#else
 _GLOBAL_CONST unsigned short MAX_IO_POINTS;
 _GLOBAL_CONST unsigned short MAX_IO_POINTS_MINUS1;
 _GLOBAL_CONST unsigned short IO_SIG_NONE;
 _GLOBAL_CONST unsigned short IO_SIG_NO;
 _GLOBAL_CONST unsigned short IO_SIG_NC;
 _GLOBAL_CONST unsigned short IO_SIG_0_20MA;
 _GLOBAL_CONST unsigned short IO_SIG_4_20MA;
 _GLOBAL_CONST unsigned short IO_SIG_0_10V;
 _GLOBAL_CONST unsigned short IO_SIG_ETH;
 _GLOBAL_CONST unsigned short IO_SIG_PLK;
 _GLOBAL_CONST unsigned short IO_SIG_CAN;
 _GLOBAL_CONST unsigned short IO_SIG_RS485;
 _GLOBAL_CONST unsigned short IO_SIG_RS422;
 _GLOBAL_CONST unsigned short IO_SIG_RS232;
 _GLOBAL_CONST unsigned short IO_SIG_REACTION;
 _GLOBAL_CONST unsigned short IO_SIG_PT100;
 _GLOBAL_CONST unsigned short IO_SIG_PT1000;
 _GLOBAL_CONST unsigned short IO_SIG_PICKUP;
 _GLOBAL_CONST plcbit IO_CFG_ALLOW_DIWB_VOLTAGE_SIGNAL;
 _GLOBAL_CONST unsigned short IO_CH_DI16;
 _GLOBAL_CONST unsigned short IO_CH_DIWB4;
 _GLOBAL_CONST unsigned short IO_CH_DO16;
 _GLOBAL_CONST unsigned short IO_CH_AI8;
 _GLOBAL_CONST unsigned short IO_CH_AI2;
 _GLOBAL_CONST unsigned short IO_CH_AO2;
 _GLOBAL_CONST unsigned short IO_CH_RTD4;
 _GLOBAL_CONST unsigned short IO_CH_RTD2;
 _GLOBAL_CONST unsigned short IO_CH_RT_DI4;
 _GLOBAL_CONST unsigned short IO_CH_RT_DO4;
 _GLOBAL_CONST unsigned short IO_CH_RT_PICKUP1;
 _GLOBAL_CONST unsigned short IO_CH_SIM_RT_ELEMENT6;
 _GLOBAL_CONST unsigned short MAX_MCM_DI_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_DI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_DI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_DI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_DO_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_DO_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_DO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_DO_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_AI_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_AI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_AI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_AI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_AO_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_AO_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_AO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_AO_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_RTD_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_RTD_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_RTD_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_RTD_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_RT_MODULE;
 _GLOBAL_CONST unsigned short MAX_MCM_RT_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_MCM_RT_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_MCM_RT_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DI_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_DI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_DI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DIWB_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_DIWB_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DIWB_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_DIWB_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DO_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_DO_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_DO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_DO_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_AI_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_AI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_AI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_AI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_AO_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_AO_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_AO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_AO_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_RTD_MODULE;
 _GLOBAL_CONST unsigned short MAX_ACM_RTD_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ACM_RTD_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ACM_RTD_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DI_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_DI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_DI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DIWB_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_DIWB_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DIWB_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_DIWB_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DO_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_DO_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_DO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_DO_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_AI_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_AI_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_AI_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_AI_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_AO_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_AO_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_RTD_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_RTD_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_RTD_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_RTD_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_RT_MODULE;
 _GLOBAL_CONST unsigned short MAX_ESM_RT_MODULE_MINUS1;
 _GLOBAL_CONST unsigned short MAX_ESM_RT_CHANNELS;
 _GLOBAL_CONST unsigned short MAX_ESM_RT_CHANNELS_MINUS1;
 _GLOBAL_CONST unsigned short MAX_IDINFO_FILE_BYTES;
 _GLOBAL_CONST unsigned short MAX_IDINFO_FILE_BYTES_MINUS1;
 _GLOBAL_CONST unsigned short MAX_IDINFO_PACKAGES;
 _GLOBAL_CONST unsigned short MAX_IDINFO_PACKAGES_MINUS1;
 _GLOBAL_CONST unsigned long IDINFO_HEADER_SIZE;
 _GLOBAL_CONST unsigned long IDINFO_ELEM_U16_SIZE;
 _GLOBAL_CONST unsigned long IDINFO_PKG_TOP;
 _GLOBAL_CONST unsigned long IDINFO_PKG_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_ADDRESS;
 _GLOBAL_CONST unsigned long IDINFO_PKG_BIT;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MODULE_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MODULE_NAME;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MODULE_CHANNEL;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MIN;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MAX;
 _GLOBAL_CONST unsigned long IDINFO_PKG_SCALE;
 _GLOBAL_CONST unsigned long IDINFO_PKG_SIGNAL_TYPE;
 _GLOBAL_CONST unsigned long IDINFO_PKG_ALARM_TYPE;
 _GLOBAL_CONST unsigned long IDINFO_PKG_ALARM_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MODBUS_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_MONITORING_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_PARAMETER_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_PARAMETER_MIN_ID;
 _GLOBAL_CONST unsigned long IDINFO_PKG_PARAMETER_MAX_ID;
#endif




/* Datatypes and datatypes of function blocks */
typedef enum IO_SOURCE_enum
{	IO_SRC_NONE = 0,
	IO_SRC_PHYSICAL = 1,
	IO_SRC_OTS = 2,
	IO_SRC_HILS = 3,
	IO_SRC_FORCE = 4
} IO_SOURCE_enum;

typedef enum IO_DOMAIN_enum
{	IO_DOMAIN_NONE = 0,
	IO_DOMAIN_MCM = 1,
	IO_DOMAIN_ACM = 2,
	IO_DOMAIN_ESM = 3,
	IO_DOMAIN_LOP = 4,
	IO_DOMAIN_IOM = 5
} IO_DOMAIN_enum;

typedef enum IO_FAMILY_enum
{	IO_FAMILY_NONE = 0,
	IO_FAMILY_DI = 1,
	IO_FAMILY_DIWB = 2,
	IO_FAMILY_DO = 3,
	IO_FAMILY_AI = 4,
	IO_FAMILY_AO = 5,
	IO_FAMILY_RTD = 6,
	IO_FAMILY_RT = 7,
	IO_FAMILY_SPECIAL = 8
} IO_FAMILY_enum;

typedef enum IO_DIR_enum
{	IO_DIR_NONE = 0,
	IO_DIR_INPUT = 1,
	IO_DIR_OUTPUT = 2,
	IO_DIR_INOUT = 3,
	IO_DIR_SPECIAL = 4
} IO_DIR_enum;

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
	IO_BIND_ERR_POINT_COUNT = 18
} IO_BIND_RESULT_enum;

typedef enum IO_ADAPTER_STATE_enum
{	IO_ADAPTER_INIT = 0,
	IO_ADAPTER_WAIT_BIND = 1,
	IO_ADAPTER_READY = 2,
	IO_ADAPTER_RUN = 3,
	IO_ADAPTER_ERROR = 4
} IO_ADAPTER_STATE_enum;

typedef enum IO_VALUE_STATUS_enum
{	IO_VALUE_NOT_VALID = 0,
	IO_VALUE_VALID = 1,
	IO_VALUE_CLAMPED = 2,
	IO_VALUE_FORCED = 3,
	IO_VALUE_SIMULATED = 4,
	IO_VALUE_FAULT = 5
} IO_VALUE_STATUS_enum;

typedef enum IO_REG_RESULT_enum
{	IO_REG_OK = 0,
	IO_REG_ERR_NOT_IMPORTED = 1,
	IO_REG_ERR_POINT_COUNT = 2,
	IO_REG_ERR_REQUIRED_PACKAGE = 3,
	IO_REG_ERR_PAYLOAD_SIZE = 4,
	IO_REG_ERR_SCALE_ZERO = 5,
	IO_REG_ERR_RANGE_INVALID = 6
} IO_REG_RESULT_enum;

typedef enum IO_IDINFO_STATE_enum
{	IO_IDINFO_IDLE = 0,
	IO_IDINFO_OPEN = 1,
	IO_IDINFO_READ = 2,
	IO_IDINFO_CLOSE = 3,
	IO_IDINFO_PARSE = 4,
	IO_IDINFO_BUILD_REG = 5,
	IO_IDINFO_DONE = 6,
	IO_IDINFO_ERROR = 7
} IO_IDINFO_STATE_enum;

typedef enum IO_IDINFO_RESULT_enum
{	IO_IDINFO_OK = 0,
	IO_IDINFO_ERR_FILE_OPEN = 1,
	IO_IDINFO_ERR_FILE_READ = 2,
	IO_IDINFO_ERR_FILE_CLOSE = 3,
	IO_IDINFO_ERR_FILE_SIZE = 4,
	IO_IDINFO_ERR_TOP_HEADER = 5,
	IO_IDINFO_ERR_PACKAGE_OVERRUN = 6,
	IO_IDINFO_ERR_PACKAGE_COUNT = 7,
	IO_IDINFO_ERR_PACKAGE_DUP = 8,
	IO_IDINFO_ERR_REQUIRED_PACKAGE = 9,
	IO_IDINFO_ERR_PAYLOAD_SIZE = 10,
	IO_IDINFO_ERR_POINT_COUNT = 11,
	IO_IDINFO_ERR_SCALE_ZERO = 12,
	IO_IDINFO_ERR_RANGE_INVALID = 13
} IO_IDINFO_RESULT_enum;

typedef enum IoImportStatus_enum
{	IO_IMPORT_IDLE = 0,
	IO_IMPORT_REQ = 1,
	IO_IMPORT_BUSY = 2,
	IO_IMPORT_DONE = 3,
	IO_IMPORT_ERROR = 255
} IoImportStatus_enum;

typedef enum IoImportError_enum
{	IO_IMPORT_ERR_NONE = 0,
	IO_IMPORT_ERR_FILE_READ = 1,
	IO_IMPORT_ERR_HEADER_ID = 2,
	IO_IMPORT_ERR_HEADER_SIZE = 3,
	IO_IMPORT_ERR_PACKAGE_SIZE = 4,
	IO_IMPORT_ERR_PACKAGE_DUPLICATE = 5,
	IO_IMPORT_ERR_REQUIRED_MISSING = 6,
	IO_IMPORT_ERR_POINT_COUNT = 7
} IoImportError_enum;

typedef enum IoIdInfoPkgId_enum
{	IDINFO_V2_HEADER = 10010000,
	IDINFO_V2_ID = 10010100,
	IDINFO_V2_ADDR = 10010200,
	IDINFO_V2_BIT = 10010300,
	IDINFO_V2_MODULE_ID = 10010400,
	IDINFO_V2_MODULE_NAME = 10010500,
	IDINFO_V2_MODULE_CH = 10010600,
	IDINFO_V2_HW_MIN = 10010700,
	IDINFO_V2_HW_MAX = 10010800,
	IDINFO_V2_SCALE = 10010900,
	IDINFO_V2_SIGNAL_TYPE = 10011000,
	IDINFO_V2_ALARM_TYPE = 10011100,
	IDINFO_V2_ALARM_ID = 10011200,
	IDINFO_V2_MODBUS_ID = 10011300,
	IDINFO_V2_MONITORING_ID = 10011400,
	IDINFO_V2_PARAMETER_ID = 10011500,
	IDINFO_V2_PARAMETER_MIN = 10011600,
	IDINFO_V2_PARAMETER_MAX = 10011700
} IoIdInfoPkgId_enum;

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

typedef struct IoLegacyIndex_typ
{	enum IO_DOMAIN_enum Domain;
	enum IO_FAMILY_enum Family;
	enum IO_DIR_enum Direction;
	unsigned short LegacyModuleIdx;
	unsigned short LegacyChIdx;
	unsigned short LegacyChOffset;
} IoLegacyIndex_typ;

typedef struct IoBindEntry_typ
{	plcbit Valid;
	plcbit Skip;
	enum IO_BIND_RESULT_enum Result;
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
	struct IoLegacyIndex_typ Legacy;
	struct IoRange_typ Range;
	plcstring TagName[81];
	plcstring Description[121];
} IoBindEntry_typ;

typedef struct IoBindingStatus_typ
{	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	enum IO_BIND_RESULT_enum ErrorResult;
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

typedef struct IoBindTable_typ
{	struct IoBindEntry_typ Entry[512];
	struct IoBindingStatus_typ Status;
} IoBindTable_typ;

typedef struct IoMode_typ
{	plcbit HilsEnable;
	plcbit OtsEnable;
	plcbit PhysicalOutputPermit;
	plcbit HilsOutputPermit;
	plcbit OtsOutputPermit;
	plcbit LegacyChkForceEnable;
} IoMode_typ;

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

typedef struct IoPointState_typ
{	plcbit Valid;
	enum IO_SOURCE_enum Source;
	enum IO_VALUE_STATUS_enum ValueStatus;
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

typedef struct IoAdapterDiag_typ
{	enum IO_BIND_RESULT_enum LastResult;
	unsigned short LastPointIndex;
	unsigned short LastPointID;
	enum IO_DOMAIN_enum LastDomain;
	enum IO_FAMILY_enum LastFamily;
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

typedef struct IoAdapterStatus_typ
{	enum IO_ADAPTER_STATE_enum State;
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
	struct IoAdapterDiag_typ Diag;
} IoAdapterStatus_typ;

typedef struct IoAdapter_typ
{	struct IoAdapterCfg_typ Cfg;
	struct IoMode_typ Mode;
	struct IoAdapterStatus_typ Status;
	struct IoPointState_typ Point[512];
} IoAdapter_typ;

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

typedef struct IoRegistryStatus_typ
{	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	enum IO_REG_RESULT_enum Result;
	unsigned short PointCount;
	unsigned short ValidPointCount;
	unsigned short ErrorPointIndex;
	plcbit Imported;
	plcbit BuildDone;
} IoRegistryStatus_typ;

typedef struct IoRegistry_typ
{	struct IoRegistryEntry_typ Entry[512];
	struct IoRegistryStatus_typ Status;
} IoRegistry_typ;

typedef struct IoIDInfoPackage_typ
{	plcbit Found;
	unsigned long PackageID;
	unsigned long PayloadOffset;
	unsigned long PayloadSize;
	unsigned short ElementCount;
} IoIDInfoPackage_typ;

typedef struct IoIDInfoDirectory_typ
{	unsigned short Count;
	struct IoIDInfoPackage_typ Entry[32];
} IoIDInfoDirectory_typ;

typedef struct IoIDInfoImportStatus_typ
{	enum IO_IDINFO_STATE_enum State;
	enum IO_IDINFO_RESULT_enum Result;
	plcbit Ready;
	plcbit Busy;
	plcbit Done;
	plcbit Error;
	unsigned long FileSize;
	unsigned long BytesRead;
	unsigned long TopPayloadOffset;
	unsigned long TopPayloadSize;
	unsigned short PackageCount;
	unsigned short PointCount;
	unsigned long ErrorPackageID;
	unsigned long ErrorOffset;
	unsigned short ErrorPointIndex;
	unsigned short FileStatus;
} IoIDInfoImportStatus_typ;

typedef struct IoPkgInfo_typ
{	unsigned long IdNumber;
	unsigned long Size;
	unsigned long StartAddress;
} IoPkgInfo_typ;

typedef struct IoPkgDir_typ
{	struct IoPkgInfo_typ Header;
	struct IoPkgInfo_typ ID;
	struct IoPkgInfo_typ Address;
	struct IoPkgInfo_typ Bit;
	struct IoPkgInfo_typ ModuleID;
	struct IoPkgInfo_typ ModuleName;
	struct IoPkgInfo_typ ModuleCh;
	struct IoPkgInfo_typ EngMin;
	struct IoPkgInfo_typ EngMax;
	struct IoPkgInfo_typ Scale;
	struct IoPkgInfo_typ SignalType;
	struct IoPkgInfo_typ AlarmType;
	struct IoPkgInfo_typ AlarmID;
	struct IoPkgInfo_typ ModbusID;
	struct IoPkgInfo_typ MonitoringID;
	struct IoPkgInfo_typ ParameterID;
	struct IoPkgInfo_typ ParameterMinID;
	struct IoPkgInfo_typ ParameterMaxID;
} IoPkgDir_typ;

typedef struct IoPointImportTbl_typ
{	unsigned short ID[512];
	unsigned short Address[512];
	unsigned short Bit[512];
	unsigned short ModuleID[512];
	unsigned short ModuleName[512];
	unsigned short ModuleCh[512];
	signed short EngMin[512];
	signed short EngMax[512];
	unsigned short Scale[512];
	unsigned short SignalType[512];
	unsigned short AlarmType[512];
	unsigned short AlarmID[512];
	unsigned short ModbusID[512];
	unsigned short MonitoringID[512];
	unsigned short ParameterID[512];
	unsigned short ParameterMinID[512];
	unsigned short ParameterMaxID[512];
} IoPointImportTbl_typ;

typedef struct IoAnalogRange_typ
{	plcbit Valid;
	signed short RawMin;
	signed short RawMax;
	float AnalogMin;
	float AnalogMax;
} IoAnalogRange_typ;

typedef struct IO_BuildBinding
{
	/* VAR_OUTPUT (analog) */
	enum IO_BIND_RESULT_enum Result;
	/* VAR_IN_OUT (analog and digital) */
	struct IoRegistry_typ* Registry;
	struct IoBindTable_typ* Binding;
	/* VAR (analog) */
	unsigned short Index;
	enum IO_BIND_RESULT_enum MapResult;
	/* VAR_INPUT (digital) */
	plcbit Execute;
	/* VAR_OUTPUT (digital) */
	plcbit Done;
	plcbit Busy;
	plcbit Error;
	/* VAR (digital) */
	plcbit ExecuteOld;
	plcbit Start;
	plcbit FirstError;
} IO_BuildBinding_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void IO_BuildBinding(struct IO_BuildBinding* inst);
_BUR_PUBLIC plcbit IO_IsDigitalSignal(unsigned short SignalType);
_BUR_PUBLIC plcbit IO_IsAnalogSignal(unsigned short SignalType);
_BUR_PUBLIC plcbit IO_IsRtdSignal(unsigned short SignalType);
_BUR_PUBLIC plcbit IO_IsRtSignal(unsigned short SignalType);
_BUR_PUBLIC plcbit IO_IsCommSignal(unsigned short SignalType);
_BUR_PUBLIC IO_BIND_RESULT_enum IO_CheckSignalCompatibility(enum IO_FAMILY_enum Family, unsigned short SignalType);
_BUR_PUBLIC IO_BIND_RESULT_enum IO_MapModuleIdToLegacy(unsigned short ModuleID, unsigned short ModuleNameID, unsigned short ModuleCh, unsigned short SignalType, struct IoBindEntry_typ* Bind);
_BUR_PUBLIC double IO_KernelRawToEng(signed short RawValue, signed short RawMin, signed short RawMax, double EngMin, double EngMax);
_BUR_PUBLIC signed short IO_KernelEngToRaw(double EngValue, double EngMin, double EngMax, signed short RawMin, signed short RawMax);
_BUR_PUBLIC unsigned char IO_DecodeStatus2Bit(unsigned char Status, unsigned short ChannelIn4);
_BUR_PUBLIC plcbit IO_DecodeAiSensorFail(unsigned char StatusInput01, unsigned char StatusInput02, unsigned short ChannelIndex);
_BUR_PUBLIC plcbit IO_DecodeRtdSensorFail(unsigned char StatusInput01, unsigned short ChannelIndex);
_BUR_PUBLIC plcbit IO_GetAnalogRange(unsigned short SignalType, struct IoAnalogRange_typ* Range);
_BUR_PUBLIC float IO_ClampReal(float Value, float MinValue, float MaxValue);
_BUR_PUBLIC float IO_ForceAnalogToEng(float AnalogMin, float AnalogMax, float EngMin, float EngMax, float* AnalogValue);
_BUR_PUBLIC float IO_ForceEngToAnalog(float EngValue, float EngMin, float EngMax, float AnalogMin, float AnalogMax);


#ifdef __cplusplus
};
#endif
#endif /* _IOCORE_ */


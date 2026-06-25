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

struct IO_BuildBinding
{	IO_BIND_RESULT_enum Result;
	struct IoRegistry_typ(* Registry);
	struct IoBindTable_typ(* Binding);
	unsigned short Index;
	IO_BIND_RESULT_enum MapResult;
	plcbit Execute;
	plcbit Done;
	plcbit Busy;
	plcbit Error;
	plcbit ExecuteOld;
	plcbit Start;
	plcbit FirstError;
};
_BUR_PUBLIC void IO_BuildBinding(struct IO_BuildBinding* inst);
_BUR_LOCAL struct IO_BuildBinding IO_BuildBinder;
_BUR_LOCAL plcbit AutoBuildEnable;
_BUR_LOCAL plcbit BuildRequest;
_BUR_LOCAL plcbit RebuildRequest;
_BUR_LOCAL plcbit BuildExecute;
_BUR_LOCAL plcbit BuildRequested;
_BUR_LOCAL plcbit BuildDone;
_BUR_LOCAL plcbit BuildBusy;
_BUR_LOCAL plcbit BuildError;
_BUR_LOCAL IO_BIND_RESULT_enum BuildResult;
_BUR_LOCAL plcbit LastRegistryReady;
_BUR_LOCAL plcbit LastBindingReady;
_GLOBAL IoRegistry_typ IoRegistry;
_GLOBAL IoBindTable_typ IoBind;
_GLOBAL unsigned short MAX_IO_POINTS;
_GLOBAL unsigned short MAX_IO_POINTS_MINUS1;

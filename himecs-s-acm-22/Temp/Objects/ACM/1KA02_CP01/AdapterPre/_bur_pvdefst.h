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

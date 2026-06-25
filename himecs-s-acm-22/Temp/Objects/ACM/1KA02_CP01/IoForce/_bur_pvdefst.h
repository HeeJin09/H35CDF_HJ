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

_BUR_LOCAL plcbit IoForceEnable;
_BUR_LOCAL plcbit IoForceReady;
_BUR_LOCAL plcbit IoForceError;
_BUR_LOCAL unsigned short PointIndex;
_BUR_LOCAL unsigned short PointLimit;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL unsigned short ChannelIndex;
_BUR_LOCAL IO_FAMILY_enum Family;
_BUR_LOCAL IO_DIR_enum Direction;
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

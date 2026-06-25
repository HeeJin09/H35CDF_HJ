/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_37_
#define _BUR_1781968525_37_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL unsigned long PostErrorCounter;
_BUR_LOCAL unsigned long PostSkipCounter;
_BUR_LOCAL unsigned long PostUpdateCounter;
_BUR_LOCAL float AnalogMax;
_BUR_LOCAL float AnalogMin;
_BUR_LOCAL signed short RawMax;
_BUR_LOCAL signed short RawMin;
_BUR_LOCAL plcbit AnalogRangeOk;
_BUR_LOCAL struct IoAnalogRange_typ AnalogRange;
_BUR_LOCAL plcbit DriverFail;
_BUR_LOCAL plcbit StatusDo;
_BUR_LOCAL plcbit StatusIoSupply;
_BUR_LOCAL plcbit StatusConvErr;
_BUR_LOCAL plcbit StatusOpenLine;
_BUR_LOCAL plcbit ModuleFail;
_BUR_LOCAL plcbit DomainEnabled;
_BUR_LOCAL plcbit ForceEnable;
_BUR_LOCAL plcbit PhysicalCommand;
_BUR_LOCAL plcbit BoolCommand;
_BUR_LOCAL float AnalogValue;
_BUR_LOCAL float EngCommand;
_BUR_LOCAL signed short RawCommand;
_BUR_LOCAL float ActiveMax;
_BUR_LOCAL float ActiveMin;
_BUR_LOCAL unsigned short SignalType;
_BUR_LOCAL enum IO_SOURCE_enum Source;
_BUR_LOCAL enum IO_DIR_enum Direction;
_BUR_LOCAL enum IO_FAMILY_enum Family;
_BUR_LOCAL enum IO_DOMAIN_enum Domain;
_BUR_LOCAL unsigned short ChannelIndex;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL unsigned short PointLimit;
_BUR_LOCAL unsigned short PointIndex;
_BUR_LOCAL plcbit AdapterPostRun;
_BUR_LOCAL plcbit AdapterPostError;
_BUR_LOCAL plcbit AdapterPostReady;
_BUR_LOCAL plcbit AdapterPostEnable;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AdapterPost/AdapterPost.var\\\" scope \\\"local\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_37_ */


/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_45_
#define _BUR_1781968525_45_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define IO_FORCE_RTD_SCALE 10.0f
 #define IO_FORCE_RTD_MAX_TEMP 850.0f
 #define IO_FORCE_RTD_MIN_TEMP (-200.0f)
#else
 _LOCAL_CONST float IO_FORCE_RTD_SCALE;
 _LOCAL_CONST float IO_FORCE_RTD_MAX_TEMP;
 _LOCAL_CONST float IO_FORCE_RTD_MIN_TEMP;
#endif


/* Variables */
_BUR_LOCAL unsigned long ForceRtdCounter;
_BUR_LOCAL unsigned long ForceAoCounter;
_BUR_LOCAL unsigned long ForceAiCounter;
_BUR_LOCAL unsigned long ForceApplyCounter;
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL plcbit AnalogRangeOk;
_BUR_LOCAL struct IoAnalogRange_typ AnalogRange;
_BUR_LOCAL plcbit ForceAnalogChanged;
_BUR_LOCAL plcbit SensorFail;
_BUR_LOCAL signed short ForceCodeValue;
_BUR_LOCAL float ForceAnalogValue;
_BUR_LOCAL float ForceValue;
_BUR_LOCAL float ActiveMax;
_BUR_LOCAL float ActiveMin;
_BUR_LOCAL unsigned short SignalType;
_BUR_LOCAL enum IO_DIR_enum Direction;
_BUR_LOCAL enum IO_FAMILY_enum Family;
_BUR_LOCAL unsigned short ChannelIndex;
_BUR_LOCAL unsigned short ModuleIndex;
_BUR_LOCAL unsigned short PointLimit;
_BUR_LOCAL unsigned short PointIndex;
_BUR_LOCAL plcbit IoForceError;
_BUR_LOCAL plcbit IoForceReady;
_BUR_LOCAL plcbit IoForceEnable;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoForce/IoForce.var\\\" scope \\\"local\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_45_ */


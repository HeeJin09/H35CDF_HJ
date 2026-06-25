/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_35_
#define _BUR_1781968525_35_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define SET_PLC_TIME_DONE 3U
 #define SET_PLC_TIME_WAIT 2U
 #define SET_PLC_TIME_SET 1U
 #define SET_PLC_TIME_INIT 0U
#else
 _LOCAL_CONST unsigned char SET_PLC_TIME_DONE;
 _LOCAL_CONST unsigned char SET_PLC_TIME_WAIT;
 _LOCAL_CONST unsigned char SET_PLC_TIME_SET;
 _LOCAL_CONST unsigned char SET_PLC_TIME_INIT;
#endif


/* Variables */
_BUR_LOCAL unsigned short auiPlcDateTime[6];
_BUR_LOCAL struct CfgGetTimeZone fbGetPlcTimeZone;
_BUR_LOCAL struct CfgSetTimeZone fbSetPlcTimeZone;
_BUR_LOCAL struct DTStructure strCurrentTime;
_BUR_LOCAL struct DTStructure strInputTime;
_BUR_LOCAL struct DTStructureGetTime fbGetPlcTimeStr;
_BUR_LOCAL unsigned char usiSetPlcTimeState;
_BUR_LOCAL struct DTStructureSetTime fbSetPlcTimeStr;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/setTime/SetPlcTime/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsARCfg/AsARCfg.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/astime/astime.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_35_ */


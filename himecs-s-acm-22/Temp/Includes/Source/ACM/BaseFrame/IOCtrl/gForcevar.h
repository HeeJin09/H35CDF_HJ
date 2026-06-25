/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_11_
#define _BUR_1781968525_11_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define IO_UNFORCED 0
 #define IO_FORCED 1
#else
 _GLOBAL_CONST plcbit IO_UNFORCED;
 _GLOBAL_CONST plcbit IO_FORCED;
#endif


/* Variables */
_GLOBAL plcbit bTestModeStatus;
_GLOBAL plcbit bTestMode;
_GLOBAL struct typAcmIoForce gAcmIoForce;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/BaseFrame/IOCtrl/gForce.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_11_ */


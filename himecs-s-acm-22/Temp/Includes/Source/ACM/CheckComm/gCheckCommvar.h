/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_18_
#define _BUR_1781968525_18_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define usiSynchFaultLimit 5U
#else
 _GLOBAL_CONST unsigned char usiSynchFaultLimit;
#endif


/* Variables */
_GLOBAL unsigned char usiSynchCheckCnt;
_GLOBAL unsigned char usiCheckSynchFault;
_GLOBAL plcbit bAcmShutdown;
_GLOBAL plcbit bChkPowerLinkSynch;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/CheckComm/gCheckComm.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_18_ */


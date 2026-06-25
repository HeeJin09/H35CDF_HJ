/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_41_
#define _BUR_1781968525_41_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL struct fbBitManiUnpackUi DoUnpacker[4];
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL plcbit AcmIcnRxReady;
_BUR_LOCAL plcbit AcmIcnRxEnable;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AcmIcnRx/AcmIcnRx.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Common/common.fun\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_41_ */


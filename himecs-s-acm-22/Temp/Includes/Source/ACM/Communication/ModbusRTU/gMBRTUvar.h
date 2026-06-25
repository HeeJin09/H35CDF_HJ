/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_13_
#define _BUR_1781968525_13_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_GLOBAL_RETAIN unsigned char usiSerialModeSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuParitySaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuSbSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuDbSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuBaudSaved;
_GLOBAL_RETAIN unsigned char usiMbusRtuSlaveIdSaved;
_GLOBAL unsigned short MB3[2000];
_GLOBAL plcbit MB1[3000];
_GLOBAL unsigned short MB4[3];
_GLOBAL struct gMbCtrl_typ gMbCtrl;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/gMBRTU.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_13_ */


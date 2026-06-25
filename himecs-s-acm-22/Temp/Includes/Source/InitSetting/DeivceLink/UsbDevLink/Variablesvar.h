/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_53_
#define _BUR_1781968525_53_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL unsigned long udiPrevAttDetCnt;
_BUR_LOCAL plcbit bUsbCheckStart;
_BUR_LOCAL enum UsbCheckState_enum nUsbCheckState;
_BUR_LOCAL enum UsbDevLinkState_enum nUsbDevLinkState;
_BUR_LOCAL struct UsbDevLinkCtrl_typ UsbDevLinkCtrl;
_BUR_LOCAL struct UsbNodeGet FB_UsbNodeGet;
_BUR_LOCAL struct UsbNodeListGet FB_UsbNodeListGet;
_BUR_LOCAL struct DevLink FB_DevLink;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/UsbDevLink/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsUSB/AsUSB.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_53_ */


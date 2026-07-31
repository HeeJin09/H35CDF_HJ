/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_5_
#define _BUR_1785399543_5_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_GLOBAL_RETAIN double dAcmTempFanCtrlHyst;
_GLOBAL_RETAIN double dAcmTempFanCtrlLim;
_GLOBAL_RETAIN double dMcmTempFanCtrlHyst;
_GLOBAL_RETAIN double dMcmTempFanCtrlLim;
_GLOBAL_RETAIN plcbit bEnableCpuTempFanCtrl;
_GLOBAL unsigned short uiEsmModNo;
_GLOBAL unsigned long udiEsmSn;
_GLOBAL unsigned short uiAcmModNo;
_GLOBAL unsigned long udiAcmSn;
_GLOBAL signed short iEsmCoolingPlateTemp;
_GLOBAL signed short iEsmCpuTemp;
_GLOBAL signed short iAcmCoolingPlateTemp;
_GLOBAL signed short iAcmCpuTemp;
_GLOBAL signed short iMcmCoolingPlateTemp;
_GLOBAL signed short iMcmCpuTemp;
_GLOBAL plcbit bDiInitDone;
_GLOBAL unsigned long udiCpuScMcm;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global/gMiscellaneous.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_5_ */


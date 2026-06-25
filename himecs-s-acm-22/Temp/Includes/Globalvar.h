/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_2_
#define _BUR_1781968525_2_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_GLOBAL plcbit bSCRCommFlag_1;
_GLOBAL plcbit bSCRCommFlag;
_GLOBAL signed short PAST_SCR;
_GLOBAL signed short PAST_SCR_1;
_GLOBAL unsigned long uiSCRCnt_1;
_GLOBAL unsigned long uiSCRCnt;
_GLOBAL signed short IP_ACM_IF2[8];
_GLOBAL signed short IP_ACM_IF3[8];
_GLOBAL plcstring IP_ACM_IF3_DATA[9][3];
_GLOBAL plcstring IP_ACM_IF2_DATA[9][3];
_GLOBAL signed short SCR_hold11[20];
_GLOBAL signed short SCR_hold11_1[20];
_GLOBAL signed short iScrStatusInput[20];
_GLOBAL signed short iEsmCpuTemp;
_GLOBAL signed short iMcmCpuTemp;
_GLOBAL unsigned short uiAcmModId;
_GLOBAL unsigned long udiAcmSn;
_GLOBAL signed short iAcmCoolingPlateTemp;
_GLOBAL signed short iAcmCpuTemp;
_GLOBAL signed short Modbus_input[2000];
_GLOBAL signed short iAcmVer[4];
_GLOBAL plcstring stAcmVer4[3];
_GLOBAL plcstring stAcmVer3[3];
_GLOBAL plcstring stAcmVer2[3];
_GLOBAL plcstring stAcmVer1[3];
_GLOBAL plcbit Modbus_inputST[3000];
_GLOBAL plcbit abAcmPowerLinkStatus[2];
_GLOBAL signed short AcmMod[500];
_GLOBAL signed short Modbus_TEST_Address;
_GLOBAL plcbit Modbus_TEST_FAIL;
_GLOBAL plcbit Modbus_TEST_ON;
_GLOBAL signed short Mod_Step;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_2_ */


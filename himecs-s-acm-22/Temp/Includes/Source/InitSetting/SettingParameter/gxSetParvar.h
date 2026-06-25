/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_25_
#define _BUR_1781968525_25_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define NUM_PAR_REAL_DATA_MINUS_ONE 39U
 #define NUM_PAR_REAL_DATA 40U
 #define MAX_FILE_DATA_SIZE_MINUS_ONE 699U
 #define MAX_FILE_DATA_SIZE 700U
#else
 _GLOBAL_CONST unsigned char NUM_PAR_REAL_DATA_MINUS_ONE;
 _GLOBAL_CONST unsigned char NUM_PAR_REAL_DATA;
 _GLOBAL_CONST unsigned short MAX_FILE_DATA_SIZE_MINUS_ONE;
 _GLOBAL_CONST unsigned short MAX_FILE_DATA_SIZE;
#endif


/* Variables */
_GLOBAL plcstring gastrLoSdTmp_Y[5][17];
_GLOBAL plcstring gastrLoSdTmp_X[5][17];
_GLOBAL struct gtypVarArrSet gastrLoSd_Y;
_GLOBAL struct gtypVarArrSet gastrLoSd_X;
_GLOBAL struct gtypVarSet gstrOverSpeedTestLimit;
_GLOBAL struct gtypVarSet gstrOverSpeedLimit;
_GLOBAL struct gtypVarSet gstrHtSd;
_GLOBAL struct gParFile_typ gParFile;
_GLOBAL struct gMpNetIp_typ gMpNetIp2;
_GLOBAL struct gMpNetIp_typ gMpNetIp1;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/gxSetPar.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_25_ */


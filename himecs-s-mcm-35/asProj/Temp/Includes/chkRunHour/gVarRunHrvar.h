/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_31_
#define _BUR_1785399543_31_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define CHECK_START_RUNNING 2U
 #define CHECK_START_START 1U
 #define CHECK_START_WAIT 0U
 #define FMODE_BLACKOUT 4U
 #define FMODE_BACKUP 3U
 #define FMODE_GAS 2U
 #define FMODE_DIESEL 1U
 #define FMODE_NONE 0U
 #define OPMODE_STOPPING 5U
 #define OPMODE_RUN 4U
 #define OPMODE_START 3U
 #define OPMODE_READY 2U
 #define OPMODE_STOPPED 1U
 #define OPMODE_NONE 0U
#else
 _GLOBAL_CONST unsigned char CHECK_START_RUNNING;
 _GLOBAL_CONST unsigned char CHECK_START_START;
 _GLOBAL_CONST unsigned char CHECK_START_WAIT;
 _GLOBAL_CONST unsigned char FMODE_BLACKOUT;
 _GLOBAL_CONST unsigned char FMODE_BACKUP;
 _GLOBAL_CONST unsigned char FMODE_GAS;
 _GLOBAL_CONST unsigned char FMODE_DIESEL;
 _GLOBAL_CONST unsigned char FMODE_NONE;
 _GLOBAL_CONST unsigned char OPMODE_STOPPING;
 _GLOBAL_CONST unsigned char OPMODE_RUN;
 _GLOBAL_CONST unsigned char OPMODE_START;
 _GLOBAL_CONST unsigned char OPMODE_READY;
 _GLOBAL_CONST unsigned char OPMODE_STOPPED;
 _GLOBAL_CONST unsigned char OPMODE_NONE;
#endif


/* Variables */
_GLOBAL plcbit bRunHourManualFlag;
_GLOBAL signed short guiStartCounter_In;
_GLOBAL signed short guiStartCounter_In10000;
_GLOBAL struct RunHour gstrRunHourPwrOn_In;
_GLOBAL struct RunHour gstrRunHourDiesel_HFO_In;
_GLOBAL struct RunHour gstrRunHourDiesel_MDO_In;
_GLOBAL struct RunHour gstrRunHourBackup_In;
_GLOBAL struct RunHour gstrRunHourGas_In;
_GLOBAL struct RunHour gstrRunHourDiesel_In;
_GLOBAL struct RunHour gstrRunHourTotal_In;
_GLOBAL_RETAIN signed short guiStartCounter10000;
_GLOBAL_RETAIN signed short gudiStartCounter;
_GLOBAL_RETAIN struct RunHour gstrRunHourPwrOn;
_GLOBAL_RETAIN struct RunHour gstrRunHourBackup;
_GLOBAL_RETAIN struct RunHour gstrRunHourGas;
_GLOBAL_RETAIN struct RunHour gstrRunHourDiesel;
_GLOBAL_RETAIN struct RunHour gstrRunHourDieselHFO;
_GLOBAL_RETAIN struct RunHour gstrRunHourDieselMDO;
_GLOBAL_RETAIN struct RunHour gstrRunHourTotal;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/chkRunHour/gVarRunHr.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_31_ */


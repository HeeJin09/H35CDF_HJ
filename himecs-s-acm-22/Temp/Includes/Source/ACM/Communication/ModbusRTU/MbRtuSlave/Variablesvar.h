/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_27_
#define _BUR_1781968525_27_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define sFixedWord4 " /BD="
 #define sFixedWord3 " /SB="
 #define sFixedWord2 " /DB="
 #define sFixedWord1 "/PHY=RS485 /PA="
 #define MAX_LEN_INPUT_REGISTER 2000U
 #define MAX_LEN_DESC_INPUT 3000U
#else
 _LOCAL_CONST plcstring sFixedWord4[81];
 _LOCAL_CONST plcstring sFixedWord3[81];
 _LOCAL_CONST plcstring sFixedWord2[81];
 _LOCAL_CONST plcstring sFixedWord1[81];
 _LOCAL_CONST unsigned short MAX_LEN_INPUT_REGISTER;
 _LOCAL_CONST unsigned short MAX_LEN_DESC_INPUT;
#endif


/* Variables */
_BUR_LOCAL plcstring sTempString[81];
_BUR_LOCAL unsigned long sMbusRtuConfigAddr;
_BUR_LOCAL plcstring sMbusRtuConfig[81];
_BUR_LOCAL unsigned char usiSerialMode;
_BUR_LOCAL unsigned char usiMbusRtuParity;
_BUR_LOCAL unsigned char usiMbusRtuSb;
_BUR_LOCAL unsigned char usiMbusRtuDb;
_BUR_LOCAL unsigned char usiMbusRtuBaud;
_BUR_LOCAL unsigned char usiMbusRtuSlaveId;
_BUR_LOCAL unsigned short uiCnt;
_BUR_LOCAL unsigned char nTimeCount2;
_BUR_LOCAL plcbit bMbSlaveErrReset2;
_BUR_LOCAL unsigned short nMbSlaveErrStatus2;
_BUR_LOCAL unsigned long nCommIdent2;
_BUR_LOCAL enum MbSlave_enum nMbSlaveState2;
_BUR_LOCAL unsigned char nTimeCount;
_BUR_LOCAL plcbit bMbSlaveErrReset;
_BUR_LOCAL unsigned short nMbSlaveErrStatus;
_BUR_LOCAL unsigned long nCommIdent;
_BUR_LOCAL enum MbSlave_enum nMbSlaveState;
_BUR_LOCAL struct MBSClose FB_MB_Close2;
_BUR_LOCAL struct MBSlave FB_MB_Slave2;
_BUR_LOCAL struct MBSOpen FB_MB_Open2;
_BUR_LOCAL struct MBSClose FB_MB_Close;
_BUR_LOCAL struct MBSlave FB_MB_Slave;
_BUR_LOCAL struct MBSOpen FB_MB_Open;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/MbRtuSlave/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DRV_mbus/DRV_mbus.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_27_ */


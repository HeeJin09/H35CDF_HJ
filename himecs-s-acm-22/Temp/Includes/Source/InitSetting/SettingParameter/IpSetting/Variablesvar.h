/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_55_
#define _BUR_1781968525_55_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL plcstring tmpStrif3[17];
_BUR_LOCAL plcstring tmpStrif2[17];
_BUR_LOCAL plcstring tmpsubStr[17];
_BUR_LOCAL signed short i;
_BUR_LOCAL signed short j;
_BUR_LOCAL unsigned short nStatus;
_BUR_LOCAL unsigned char nLength;
_BUR_LOCAL plcbit bIpFirstSetDone;
_BUR_LOCAL enum IpSetState_enum nIpSetState;
_BUR_LOCAL struct CfgGetSubnetMask FB_GetSubnetAddr;
_BUR_LOCAL struct CfgGetIPAddr FB_GetIpAddr;
_BUR_LOCAL struct MpNetIp FB_MpNetIp_IF3;
_BUR_LOCAL struct MpNetIp FB_MpNetIp_IF2;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/IpSetting/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/AsARCfg/AsARCfg.fun\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/DongwooKwon/DW_MpNet/DW_MpNet.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_55_ */


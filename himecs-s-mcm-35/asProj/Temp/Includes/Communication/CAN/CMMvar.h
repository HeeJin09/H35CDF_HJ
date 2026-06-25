/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782344778_20_
#define _BUR_1782344778_20_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define CMM_SPEED_MAX_IDX 3U
 #define CMM_CYL_MAX_IDX 9U
 #define CMM_LINK_SECONDARY 1U
 #define CMM_LINK_PRIMARY 0U
 #define J1939_SA_ECS_CMM 5U
#else
 _GLOBAL_CONST unsigned char CMM_SPEED_MAX_IDX;
 _GLOBAL_CONST unsigned char CMM_CYL_MAX_IDX;
 _GLOBAL_CONST unsigned char CMM_LINK_SECONDARY;
 _GLOBAL_CONST unsigned char CMM_LINK_PRIMARY;
 _GLOBAL_CONST unsigned char J1939_SA_ECS_CMM;
#endif


/* Variables */
_GLOBAL struct CmmTxData_typ CmmTxData;
_GLOBAL plcbit CmmTxEnable;
_GLOBAL plcbit CmmSpeedFailed;
_GLOBAL plcbit CmmLinkSpeedFailed[2];
_GLOBAL plcbit CmmCanHealthy[4];
_GLOBAL plcbit CmmCommFailed;
_GLOBAL plcbit CmmLinkCommFailed[2];
_GLOBAL struct CmmForcedRxData_typ CmmOtsRxData;
_GLOBAL struct CmmForcedRxData_typ CmmForcedRxData;
_GLOBAL struct CmmRxData_typ CmmRxData;
_GLOBAL plcstring CmmDevNameSecondary[21];
_GLOBAL plcstring CmmDevNamePrimary[21];
_GLOBAL plcbit CmmRxActiveFlags;
_GLOBAL struct CmmCanNetwork_typ CmmCanNet;
_GLOBAL plcbit CmmRxEnable;
_GLOBAL plcbit CmmSystemInitDone;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Communication/CAN/CMM.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782344778_20_ */


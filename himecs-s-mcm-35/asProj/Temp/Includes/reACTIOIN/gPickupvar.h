/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782804238_22_
#define _BUR_1782804238_22_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define usiStalledCntLim 50U
#else
 _GLOBAL_CONST unsigned char usiStalledCntLim;
#endif


/* Variables */
_GLOBAL float fTmpSpeed2;
_GLOBAL float fTmpSpeed1;
_GLOBAL unsigned char usiStalledCnt2;
_GLOBAL unsigned char usiStalledCnt1;
_GLOBAL signed long diCurrPulseCnt2;
_GLOBAL signed long diCurrPulseCnt1;
_GLOBAL signed long diPrevPulseCnt2;
_GLOBAL signed long diPrevPulseCnt1;
_GLOBAL plcbit bEngStopPickup2;
_GLOBAL plcbit bEngStopPickup1;
_GLOBAL struct typEngineSpeed strEngineSpeed3;
_GLOBAL struct typEngineSpeed strEngineSpeed2;
_GLOBAL struct typEngineSpeed strEngineSpeed1;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/reACTIOIN/gPickup.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782804238_22_ */


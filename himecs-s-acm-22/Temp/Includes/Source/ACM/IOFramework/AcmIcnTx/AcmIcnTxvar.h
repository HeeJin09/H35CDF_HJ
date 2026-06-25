/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_43_
#define _BUR_1781968525_43_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL struct fbBitManiPackUi AoPwrErrPacker[5];
_BUR_LOCAL struct fbBitManiPackUi AoConvErrPacker[5];
_BUR_LOCAL struct fbBitManiPackUi AoOpenLinePacker[5];
_BUR_LOCAL struct fbBitManiPackUi DoStatusPacker[4];
_BUR_LOCAL struct fbBitManiPackUi DiWbWbPacker[1];
_BUR_LOCAL struct fbBitManiPackUi DiWbPacker[1];
_BUR_LOCAL struct fbBitManiPackUi DiPacker[7];
_BUR_LOCAL unsigned short TempRtdModuleFail;
_BUR_LOCAL unsigned short TempAoModuleFail;
_BUR_LOCAL unsigned short TempAiModuleFail;
_BUR_LOCAL unsigned short TempDoModuleFail;
_BUR_LOCAL unsigned short TempDiWbModuleFail;
_BUR_LOCAL unsigned short TempDiModuleFail;
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL plcbit AcmIcnTxReady;
_BUR_LOCAL plcbit AcmIcnTxEnable;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/AcmIcnTx/AcmIcnTx.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Common/common.fun\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_43_ */


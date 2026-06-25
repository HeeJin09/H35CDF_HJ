/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_57_
#define _BUR_1781968525_57_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL unsigned short uiArrDataDataLength;
_BUR_LOCAL unsigned short uiArrDataCurrIndex;
_BUR_LOCAL unsigned short uiArrDataStartIndex;
_BUR_LOCAL unsigned short uiArrInd2;
_BUR_LOCAL unsigned short uiArrInd1;
_BUR_LOCAL unsigned short nDataFindIndex;
_BUR_LOCAL unsigned short nDataLength;
_BUR_LOCAL unsigned short nDataStartIndex;
_BUR_LOCAL unsigned short nDataCurIndex;
_BUR_LOCAL unsigned short i;
_BUR_LOCAL unsigned long nFileIdent;
_BUR_LOCAL enum ParFileState_enum nParSetState;
_BUR_LOCAL struct FileClose FB_FileClose;
_BUR_LOCAL struct FileRead FB_FileRead;
_BUR_LOCAL struct FileOpen FB_FileOpen;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/ParFile/Variables.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_57_ */


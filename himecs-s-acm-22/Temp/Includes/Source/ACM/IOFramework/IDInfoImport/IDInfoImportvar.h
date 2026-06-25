/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_49_
#define _BUR_1781968525_49_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL signed short MaxValue;
_BUR_LOCAL signed short MinValue;
_BUR_LOCAL unsigned short ScaleValue;
_BUR_LOCAL unsigned short RegistryIndex;
_BUR_LOCAL unsigned long PayloadSize;
_BUR_LOCAL unsigned long PackageID;
_BUR_LOCAL unsigned long PayloadEnd;
_BUR_LOCAL unsigned long PayloadStart;
_BUR_LOCAL unsigned long ParseOffset;
_BUR_LOCAL unsigned short IoPointCount;
_BUR_LOCAL struct IoPkgDir_typ IoPkgDir;
_BUR_LOCAL struct IoPointImportTbl_typ IoPointImportTbl;
_BUR_LOCAL unsigned char IDInfoBuffer[32768];
_BUR_LOCAL unsigned long IDInfoFileIdent;
_BUR_LOCAL struct FileClose IDInfo_FileCloser;
_BUR_LOCAL struct FileReadEx IDInfo_FileReader;
_BUR_LOCAL struct FileOpen IDInfo_FileOpener;
_BUR_LOCAL plcstring IDInfoFileName[37];
_BUR_LOCAL plcstring IDInfoDevice[33];
_BUR_LOCAL struct IoIDInfoImportStatus_typ IDInfoImportStatus;
_BUR_LOCAL plcbit ImportRequested;
_BUR_LOCAL plcbit IDInfoImportStartEdge;
_BUR_LOCAL plcbit IDInfoImportStartOld;
_BUR_LOCAL plcbit IDInfoImportStart;
_BUR_LOCAL plcbit AutoImportEnable;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IDInfoImport/IDInfoImport.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/FileIO/FileIO.fun\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Libraries/IoCore/IoCore.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_49_ */


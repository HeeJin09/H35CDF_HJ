#ifndef __AS__TYPE_ParFileState_enum
#define __AS__TYPE_ParFileState_enum
typedef enum ParFileState_enum
{	ST_PAR_FILE_INIT = 0,
	ST_PAR_FILE_WAIT = 1,
	ST_PAR_FILE_OPEN = 2,
	ST_PAR_FILE_READ = 3,
	ST_PAR_FILE_CLOSE = 4,
} ParFileState_enum;
#endif

struct FileOpen
{	unsigned long pDevice;
	unsigned long pFile;
	unsigned char mode;
	unsigned short status;
	unsigned long ident;
	unsigned long filelen;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileOpen(struct FileOpen* inst);
struct FileClose
{	unsigned long ident;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileClose(struct FileClose* inst);
struct FileRead
{	unsigned long ident;
	unsigned long offset;
	unsigned long pDest;
	unsigned long len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileRead(struct FileRead* inst);
_BUR_LOCAL struct FileOpen FB_FileOpen;
_BUR_LOCAL struct FileRead FB_FileRead;
_BUR_LOCAL struct FileClose FB_FileClose;
_BUR_LOCAL ParFileState_enum nParSetState;
_BUR_LOCAL unsigned long nFileIdent;
_BUR_LOCAL unsigned short i;
_BUR_LOCAL unsigned short nDataCurIndex;
_BUR_LOCAL unsigned short nDataStartIndex;
_BUR_LOCAL unsigned short nDataLength;
_BUR_LOCAL unsigned short nDataFindIndex;
_BUR_LOCAL unsigned short uiArrInd1;
_BUR_LOCAL unsigned short uiArrInd2;
_BUR_LOCAL unsigned short uiArrDataStartIndex;
_BUR_LOCAL unsigned short uiArrDataCurrIndex;
_BUR_LOCAL unsigned short uiArrDataDataLength;

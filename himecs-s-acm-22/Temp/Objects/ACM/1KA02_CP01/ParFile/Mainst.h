#ifndef __AS__TYPE_
#define __AS__TYPE_
static signed long __AS__STRING_CMP(char* pstr1, char* pstr2);
static unsigned long __AS__MEMCPY(unsigned long pDest, unsigned long pSrc, unsigned long length);
static unsigned long __AS__MEMSET(unsigned long pDest, unsigned char value, unsigned long length);
typedef struct {
	unsigned char bit0  : 1;
	unsigned char bit1  : 1;
	unsigned char bit2  : 1;
	unsigned char bit3  : 1;
	unsigned char bit4  : 1;
	unsigned char bit5  : 1;
	unsigned char bit6  : 1;
	unsigned char bit7  : 1;
} _1byte_bit_field_;

typedef struct {
	unsigned short bit0  : 1;
	unsigned short bit1  : 1;
	unsigned short bit2  : 1;
	unsigned short bit3  : 1;
	unsigned short bit4  : 1;
	unsigned short bit5  : 1;
	unsigned short bit6  : 1;
	unsigned short bit7  : 1;
	unsigned short bit8  : 1;
	unsigned short bit9  : 1;
	unsigned short bit10 : 1;
	unsigned short bit11 : 1;
	unsigned short bit12 : 1;
	unsigned short bit13 : 1;
	unsigned short bit14 : 1;
	unsigned short bit15 : 1;
} _2byte_bit_field_;

typedef struct {
	unsigned long bit0  : 1;
	unsigned long bit1  : 1;
	unsigned long bit2  : 1;
	unsigned long bit3  : 1;
	unsigned long bit4  : 1;
	unsigned long bit5  : 1;
	unsigned long bit6  : 1;
	unsigned long bit7  : 1;
	unsigned long bit8  : 1;
	unsigned long bit9  : 1;
	unsigned long bit10 : 1;
	unsigned long bit11 : 1;
	unsigned long bit12 : 1;
	unsigned long bit13 : 1;
	unsigned long bit14 : 1;
	unsigned long bit15 : 1;
	unsigned long bit16 : 1;
	unsigned long bit17 : 1;
	unsigned long bit18 : 1;
	unsigned long bit19 : 1;
	unsigned long bit20 : 1;
	unsigned long bit21 : 1;
	unsigned long bit22 : 1;
	unsigned long bit23 : 1;
	unsigned long bit24 : 1;
	unsigned long bit25 : 1;
	unsigned long bit26 : 1;
	unsigned long bit27 : 1;
	unsigned long bit28 : 1;
	unsigned long bit29 : 1;
	unsigned long bit30 : 1;
	unsigned long bit31 : 1;
} _4byte_bit_field_;
#endif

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

#ifndef __AS__TYPE_MpNetworkIpDevice_typ
#define __AS__TYPE_MpNetworkIpDevice_typ
typedef struct MpNetworkIpDevice_typ
{	plcstring strInaDeviceName[17];
	plcstring strEthernetDeviceName[17];
} MpNetworkIpDevice_typ;
#endif

#ifndef __AS__TYPE_MpNetworkIpOption_typ
#define __AS__TYPE_MpNetworkIpOption_typ
typedef struct MpNetworkIpOption_typ
{	plcbit bGetInaNode;
	plcbit bSimulationMode;
} MpNetworkIpOption_typ;
#endif

#ifndef __AS__TYPE_MpNetworkIpConfig_typ
#define __AS__TYPE_MpNetworkIpConfig_typ
typedef struct MpNetworkIpConfig_typ
{	plcstring strIpAddress[17];
	plcstring strSubnetMask[17];
	plcstring strDefaultGateway[17];
} MpNetworkIpConfig_typ;
#endif

#ifndef __AS__TYPE_gMpNetIp_Input_typ
#define __AS__TYPE_gMpNetIp_Input_typ
typedef struct gMpNetIp_Input_typ
{	plcbit bEnable;
	plcbit bReadInfo;
	plcbit bSetInfo;
	MpNetworkIpDevice_typ mDevice;
	MpNetworkIpOption_typ mOption;
	MpNetworkIpConfig_typ mNetworkConfig;
} gMpNetIp_Input_typ;
#endif

#ifndef __AS__TYPE_NetworkIpState_enum
#define __AS__TYPE_NetworkIpState_enum
typedef enum NetworkIpState_enum
{	NWIPSTATE_STANDBY = 0,
	NWIPSTATE_INITGETDATA = 1,
	NWIPSTATE_INITSETDATA = 2,
	NWIPSTATE_GET_INANODE = 3,
	NWIPSTATE_GET_IPADDRESS = 4,
	NWIPSTATE_GET_SUBNETMASK = 5,
	NWIPSTATE_GET_BROADCASTADDRESS = 6,
	NWIPSTATE_GET_DEFAULTGATEWAY = 7,
	NWIPSTATE_GET_ETHBAUDRATE = 8,
	NWIPSTATE_GET_ETHCONFIGMODE = 9,
	NWIPSTATE_GET_HOSTNAME = 10,
	NWIPSTATE_GET_MACADDRESS = 11,
	NWIPSTATE_GET_SDMSTATUS = 12,
	NWIPSTATE_SET_IPADDRESS = 13,
	NWIPSTATE_SET_SUBNETMASK = 14,
	NWIPSTATE_SET_DEFAULTGATEWAY = 15,
	NWIPSTATE_ERROR = 16,
} NetworkIpState_enum;
#endif

#ifndef __AS__TYPE_MpNetworkIpInfo_typ
#define __AS__TYPE_MpNetworkIpInfo_typ
typedef struct MpNetworkIpInfo_typ
{	unsigned char nInaNodeNumber;
	unsigned long dEthBaudrate;
	unsigned long dEthConfigMode;
	unsigned long dSdmStatus;
	unsigned char arrMacAddress[6];
	plcstring strIpAddress[17];
	plcstring strSubnetMask[17];
	plcstring strBroadcastAddress[17];
	plcstring strDefaultGateway[17];
	plcstring strHostName[81];
} MpNetworkIpInfo_typ;
#endif

#ifndef __AS__TYPE_gMpNetIp_Output_typ
#define __AS__TYPE_gMpNetIp_Output_typ
typedef struct gMpNetIp_Output_typ
{	plcbit bStandby;
	plcbit bReading;
	plcbit bSetting;
	plcbit bReadInfoOk;
	plcbit bSetInfoOk;
	plcbit bBusy;
	plcbit bError;
	unsigned short nErrorId;
	NetworkIpState_enum stError;
	MpNetworkIpInfo_typ mNetworkInfo;
} gMpNetIp_Output_typ;
#endif

#ifndef __AS__TYPE_gMpNetIp_typ
#define __AS__TYPE_gMpNetIp_typ
typedef struct gMpNetIp_typ
{	gMpNetIp_Input_typ Input;
	gMpNetIp_Output_typ Output;
} gMpNetIp_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Cmd_typ
#define __AS__TYPE_gParFile_Input_Cmd_typ
typedef struct gParFile_Input_Cmd_typ
{	plcbit bParSetFileStart;
} gParFile_Input_Cmd_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Par_ReadData_typ
#define __AS__TYPE_gParFile_Input_Par_ReadData_typ
typedef struct gParFile_Input_Par_ReadData_typ
{	plcstring strNewIP_IF2[16];
	plcstring strNewIP_IF3[16];
	plcstring strNewNetMask_IF2[16];
	plcstring strNewNetMask_IF3[16];
	plcstring strDgateway_IF2[16];
	plcstring strDgateway_IF3[16];
	plcstring strtData[40][41];
} gParFile_Input_Par_ReadData_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Par_typ
#define __AS__TYPE_gParFile_Input_Par_typ
typedef struct gParFile_Input_Par_typ
{	unsigned char nReadBuffer[700];
	gParFile_Input_Par_ReadData_typ ReadData;
	plcstring srtFileName[21];
	plcstring srtDeviceName[21];
} gParFile_Input_Par_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_typ
#define __AS__TYPE_gParFile_Input_typ
typedef struct gParFile_Input_typ
{	gParFile_Input_Cmd_typ Cmd;
	gParFile_Input_Par_typ Par;
} gParFile_Input_typ;
#endif

#ifndef __AS__TYPE_gParFile_Out_Status_typ
#define __AS__TYPE_gParFile_Out_Status_typ
typedef struct gParFile_Out_Status_typ
{	plcbit bFileHandlingDone;
	plcbit bIpSaveDone_IF2;
	plcbit bIpSaveDone_IF3;
	plcbit bNmaskSaveDone_IF2;
	plcbit bNmaskSaveDone_IF3;
	plcbit bDgatewaySaveDone_IF2;
	plcbit bDgatewaySaveDone_IF3;
	plcbit bDataSaveDone;
} gParFile_Out_Status_typ;
#endif

#ifndef __AS__TYPE_gParFile_Out_typ
#define __AS__TYPE_gParFile_Out_typ
typedef struct gParFile_Out_typ
{	gParFile_Out_Status_typ Stauts;
} gParFile_Out_typ;
#endif

#ifndef __AS__TYPE_gParFile_typ
#define __AS__TYPE_gParFile_typ
typedef struct gParFile_typ
{	gParFile_Input_typ Input;
	gParFile_Out_typ Output;
} gParFile_typ;
#endif

_BUR_PUBLIC unsigned long memset(unsigned long pDest, unsigned char value, unsigned long length);
_BUR_PUBLIC unsigned long memcpy(unsigned long pDest, unsigned long pSrc, unsigned long length);
_BUR_PUBLIC unsigned long memmove(unsigned long pDest, unsigned long pSrc, unsigned long length);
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
_GLOBAL gMpNetIp_typ gMpNetIp1;
_GLOBAL gMpNetIp_typ gMpNetIp2;
_GLOBAL gParFile_typ gParFile;
_GLOBAL unsigned short MAX_FILE_DATA_SIZE;
_GLOBAL unsigned short MAX_FILE_DATA_SIZE_MINUS_ONE;
_GLOBAL unsigned char NUM_PAR_REAL_DATA;
_GLOBAL unsigned char NUM_PAR_REAL_DATA_MINUS_ONE;
_GLOBAL unsigned short ERR_OK;
_GLOBAL unsigned short ERR_FUB_BUSY;
_GLOBAL unsigned char fiREAD_ONLY;
_GLOBAL unsigned short fiERR_FILE_NOT_FOUND;
_GLOBAL unsigned char ASCII_NULL;
_GLOBAL unsigned char ASCII_CR;
static void __AS__Action__atReadDataHandling(void);

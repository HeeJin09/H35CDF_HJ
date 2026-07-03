/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1783052137_29_
#define _BUR_1783052137_29_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct gMpNetIp_Input_typ
{	plcbit bEnable;
	plcbit bReadInfo;
	plcbit bSetInfo;
	struct MpNetworkIpDevice_typ mDevice;
	struct MpNetworkIpOption_typ mOption;
	struct MpNetworkIpConfig_typ mNetworkConfig;
} gMpNetIp_Input_typ;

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
	struct MpNetworkIpInfo_typ mNetworkInfo;
} gMpNetIp_Output_typ;

typedef struct gMpNetIp_typ
{	struct gMpNetIp_Input_typ Input;
	struct gMpNetIp_Output_typ Output;
} gMpNetIp_typ;

typedef struct gParFile_Input_Cmd_typ
{	plcbit bParSetFileStart;
} gParFile_Input_Cmd_typ;

typedef struct gParFile_Input_Par_ReadData_typ
{	plcstring strNewIP_IF2[16];
	plcstring strNewIP_IF3[16];
	plcstring strtData[20][16];
} gParFile_Input_Par_ReadData_typ;

typedef struct gParFile_Input_Par_typ
{	unsigned char nReadBuffer[200];
	struct gParFile_Input_Par_ReadData_typ ReadData;
	plcstring srtFileName[21];
	plcstring srtDeviceName[21];
} gParFile_Input_Par_typ;

typedef struct gParFile_Input_typ
{	struct gParFile_Input_Cmd_typ Cmd;
	struct gParFile_Input_Par_typ Par;
} gParFile_Input_typ;

typedef struct gParFile_Out_Status_typ
{	plcbit bFileHandlingDone;
	plcbit bIpSaveDone_IF2;
	plcbit bIpSaveDone_IF3;
	plcbit bDataSaveDone;
} gParFile_Out_Status_typ;

typedef struct gParFile_Out_typ
{	struct gParFile_Out_Status_typ Stauts;
} gParFile_Out_typ;

typedef struct gParFile_typ
{	struct gParFile_Input_typ Input;
	struct gParFile_Out_typ Output;
} gParFile_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/SettingParameter/gxSetPar.typ\\\" scope \\\"global\\\"\\n\"");

/* Additional IEC dependencies */
__asm__(".ascii \"iecdep \\\"Logical/Source/InitSetting/SettingParameter/gxSetPar.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1783052137_29_ */


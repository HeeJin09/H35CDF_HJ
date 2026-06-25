#ifndef __AS__TYPE_
#define __AS__TYPE_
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

#ifndef __AS__TYPE_MpNetworkIpConfig_typ
#define __AS__TYPE_MpNetworkIpConfig_typ
typedef struct MpNetworkIpConfig_typ
{	plcstring strIpAddress[17];
	plcstring strSubnetMask[17];
	plcstring strDefaultGateway[17];
} MpNetworkIpConfig_typ;
#endif

_BUR_PUBLIC unsigned long memset(unsigned long pDest, unsigned char value, unsigned long length);
struct CfgGetInaNode
{	unsigned long pDevice;
	unsigned short status;
	unsigned char InaNode;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetInaNode(struct CfgGetInaNode* inst);
struct CfgGetIPAddr
{	unsigned long pDevice;
	unsigned long pIPAddr;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetIPAddr(struct CfgGetIPAddr* inst);
struct CfgSetIPAddr
{	unsigned long pDevice;
	unsigned long pIPAddr;
	unsigned long Option;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgSetIPAddr(struct CfgSetIPAddr* inst);
struct CfgGetSubnetMask
{	unsigned long pDevice;
	unsigned long pSubnetMask;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetSubnetMask(struct CfgGetSubnetMask* inst);
struct CfgSetSubnetMask
{	unsigned long pDevice;
	unsigned long pSubnetMask;
	unsigned long Option;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgSetSubnetMask(struct CfgSetSubnetMask* inst);
struct CfgGetDefaultGateway
{	unsigned long pDevice;
	unsigned long pGateway;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetDefaultGateway(struct CfgGetDefaultGateway* inst);
struct CfgSetDefaultGateway
{	unsigned long pDevice;
	unsigned long pGateway;
	unsigned long Option;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgSetDefaultGateway(struct CfgSetDefaultGateway* inst);
struct CfgGetBroadcastAddr
{	unsigned long pDevice;
	unsigned long pBroadcastAddr;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetBroadcastAddr(struct CfgGetBroadcastAddr* inst);
struct CfgGetEthBaudrate
{	unsigned long pDevice;
	unsigned short status;
	unsigned long Baudrate;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetEthBaudrate(struct CfgGetEthBaudrate* inst);
struct CfgGetEthConfigMode
{	unsigned long pDevice;
	unsigned short status;
	unsigned long ConfigMode;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetEthConfigMode(struct CfgGetEthConfigMode* inst);
struct CfgGetHostName
{	unsigned long pHostName;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetHostName(struct CfgGetHostName* inst);
struct CfgGetMacAddr
{	unsigned long pDevice;
	unsigned long pMacAddr;
	unsigned char Len;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetMacAddr(struct CfgGetMacAddr* inst);
struct CfgGetSdmStatus
{	unsigned short status;
	unsigned long run;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void CfgGetSdmStatus(struct CfgGetSdmStatus* inst);
struct MpNetIp
{	MpNetworkIpDevice_typ mDevice;
	MpNetworkIpOption_typ mOption;
	MpNetworkIpConfig_typ mNetworkConfig;
	unsigned short nErrorId;
	NetworkIpState_enum stError;
	MpNetworkIpInfo_typ mNetworkInfo;
	NetworkIpState_enum stNetworkIpState;
	struct CfgGetInaNode FB_GetInaNode;
	struct CfgGetIPAddr FB_GetIPAddress;
	struct CfgGetSubnetMask FB_GetSubnetMask;
	struct CfgGetBroadcastAddr FB_GetBroadcastAddress;
	struct CfgGetDefaultGateway FB_GetDefaultGateway;
	struct CfgGetEthBaudrate FB_GetEthBaudrate;
	struct CfgGetEthConfigMode FB_GetEthConfigMode;
	struct CfgGetHostName FB_GetHostName;
	struct CfgGetMacAddr FB_GetMacAddress;
	struct CfgGetSdmStatus FB_GetSdmStatus;
	struct CfgSetIPAddr FB_SetIPAddress;
	struct CfgSetSubnetMask FB_SetSubnetMask;
	struct CfgSetDefaultGateway FB_SetDefaultGateway;
	plcbit bEnable;
	plcbit bReadInfo;
	plcbit bSetInfo;
	plcbit bStandby;
	plcbit bReading;
	plcbit bSetting;
	plcbit bReadInfoOk;
	plcbit bSetInfoOk;
	plcbit bBusy;
	plcbit bError;
};
_BUR_PUBLIC void MpNetIp(struct MpNetIp* inst);

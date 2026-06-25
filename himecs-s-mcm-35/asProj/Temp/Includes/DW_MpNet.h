/* Automation Studio generated header file */
/* Do not edit ! */
/* DW_MpNet  */

#ifndef _DW_MPNET_
#define _DW_MPNET_
#ifdef __cplusplus
extern "C" 
{
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
/* Datatypes and datatypes of function blocks */
typedef enum NetworkIpState_enum
{	NWIPSTATE_STANDBY,
	NWIPSTATE_INITGETDATA,
	NWIPSTATE_INITSETDATA,
	NWIPSTATE_GET_INANODE,
	NWIPSTATE_GET_IPADDRESS,
	NWIPSTATE_GET_SUBNETMASK,
	NWIPSTATE_GET_BROADCASTADDRESS,
	NWIPSTATE_GET_DEFAULTGATEWAY,
	NWIPSTATE_GET_ETHBAUDRATE,
	NWIPSTATE_GET_ETHCONFIGMODE,
	NWIPSTATE_GET_HOSTNAME,
	NWIPSTATE_GET_MACADDRESS,
	NWIPSTATE_GET_SDMSTATUS,
	NWIPSTATE_SET_IPADDRESS,
	NWIPSTATE_SET_SUBNETMASK,
	NWIPSTATE_SET_DEFAULTGATEWAY,
	NWIPSTATE_ERROR
} NetworkIpState_enum;

typedef struct MpNetworkIpDevice_typ
{	plcstring strInaDeviceName[17];
	plcstring strEthernetDeviceName[17];
} MpNetworkIpDevice_typ;

typedef struct MpNetworkIpOption_typ
{	plcbit bGetInaNode;
	plcbit bSimulationMode;
} MpNetworkIpOption_typ;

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

typedef struct MpNetworkIpConfig_typ
{	plcstring strIpAddress[17];
	plcstring strSubnetMask[17];
	plcstring strDefaultGateway[17];
} MpNetworkIpConfig_typ;

typedef struct MpNetIp
{
	/* VAR_INPUT (analog) */
	struct MpNetworkIpDevice_typ mDevice;
	struct MpNetworkIpOption_typ mOption;
	struct MpNetworkIpConfig_typ mNetworkConfig;
	/* VAR_OUTPUT (analog) */
	unsigned short nErrorId;
	enum NetworkIpState_enum stError;
	struct MpNetworkIpInfo_typ mNetworkInfo;
	/* VAR (analog) */
	enum NetworkIpState_enum stNetworkIpState;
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
	/* VAR_INPUT (digital) */
	plcbit bEnable;
	plcbit bReadInfo;
	plcbit bSetInfo;
	/* VAR_OUTPUT (digital) */
	plcbit bStandby;
	plcbit bReading;
	plcbit bSetting;
	plcbit bReadInfoOk;
	plcbit bSetInfoOk;
	plcbit bBusy;
	plcbit bError;
} MpNetIp_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void MpNetIp(struct MpNetIp* inst);
_BUR_PUBLIC plcbit ConvNetAddressStrToArr(unsigned long dAdr, plcstring* strAddress);
_BUR_PUBLIC plcbit ConvNetAddressArrToStr(unsigned long dAdr, unsigned char arrAddress[4]);


#ifdef __cplusplus
};
#endif
#endif /* _DW_MPNET_ */


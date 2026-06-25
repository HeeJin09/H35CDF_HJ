
FUNCTION_BLOCK MpNetIp (*Ip handling function block*) (*$GROUP=User*)
	VAR_INPUT
		bEnable : BOOL;
		bReadInfo : BOOL;
		bSetInfo : BOOL;
		mDevice : MpNetworkIpDevice_typ;
		mOption : MpNetworkIpOption_typ;
		mNetworkConfig : MpNetworkIpConfig_typ;
	END_VAR
	VAR_OUTPUT
		bStandby : BOOL;
		bReading : BOOL;
		bSetting : BOOL;
		bReadInfoOk : BOOL;
		bSetInfoOk : BOOL;
		bBusy : BOOL;
		bError : BOOL;
		nErrorId : UINT;
		stError : NetworkIpState_enum;
		mNetworkInfo : MpNetworkIpInfo_typ;
	END_VAR
	VAR
		stNetworkIpState : NetworkIpState_enum;
		FB_GetInaNode : CfgGetInaNode;
		FB_GetIPAddress : CfgGetIPAddr;
		FB_GetSubnetMask : CfgGetSubnetMask;
		FB_GetBroadcastAddress : CfgGetBroadcastAddr;
		FB_GetDefaultGateway : CfgGetDefaultGateway;
		FB_GetEthBaudrate : CfgGetEthBaudrate;
		FB_GetEthConfigMode : CfgGetEthConfigMode;
		FB_GetHostName : CfgGetHostName;
		FB_GetMacAddress : CfgGetMacAddr;
		FB_GetSdmStatus : CfgGetSdmStatus;
		FB_SetIPAddress : CfgSetIPAddr;
		FB_SetSubnetMask : CfgSetSubnetMask;
		FB_SetDefaultGateway : CfgSetDefaultGateway;
	END_VAR
END_FUNCTION_BLOCK

FUNCTION ConvNetAddressStrToArr : BOOL
	VAR_INPUT
		dAdr : UDINT;
		strAddress : STRING[16];
	END_VAR
	VAR
		i : USINT;
		j : USINT;
		k : USINT;
		nLength : USINT;
		nAddress : USINT;
		arrAddressValue : ARRAY[0..3] OF USINT;
		arrAddress : ARRAY[0..15] OF USINT;
		pArray : REFERENCE TO ARRAY[0..3] OF USINT;
	END_VAR
END_FUNCTION

FUNCTION ConvNetAddressArrToStr : BOOL
	VAR_INPUT
		dAdr : UDINT;
		arrAddress : ARRAY[0..3] OF USINT;
	END_VAR
	VAR
		i : USINT;
		strValue : STRING[5];
		strAddress : STRING[16];
	END_VAR
END_FUNCTION

(*
mp network parameters*)

TYPE
	MpNetworkIpDevice_typ : 	STRUCT 
		strInaDeviceName : STRING[16];
		strEthernetDeviceName : STRING[16];
	END_STRUCT;
	MpNetworkIpOption_typ : 	STRUCT 
		bGetInaNode : BOOL;
		bSimulationMode : BOOL;
	END_STRUCT;
END_TYPE

(*
mp network information*)

TYPE
	MpNetworkIpInfo_typ : 	STRUCT 
		nInaNodeNumber : USINT;
		dEthBaudrate : UDINT;
		dEthConfigMode : UDINT;
		dSdmStatus : UDINT;
		arrMacAddress : ARRAY[0..5]OF USINT;
		strIpAddress : STRING[16];
		strSubnetMask : STRING[16];
		strBroadcastAddress : STRING[16];
		strDefaultGateway : STRING[16];
		strHostName : STRING[80];
	END_STRUCT;
END_TYPE

(*
mp network configuration*)

TYPE
	MpNetworkIpConfig_typ : 	STRUCT 
		strIpAddress : STRING[16];
		strSubnetMask : STRING[16];
		strDefaultGateway : STRING[16];
	END_STRUCT;
END_TYPE

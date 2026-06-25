(*network ip handling function block*)
FUNCTION_BLOCK MpNetIp

		IF( NOT(bEnable) )THEN
			
			//internal variables
			bReadInfo	:=	FALSE;		
			bSetInfo	:=	FALSE;
			bStandby	:=	FALSE;
			bReading	:=	FALSE;
			bSetting	:=	FALSE;
			bReadInfoOk	:=	FALSE;
			bSetInfoOk	:=	FALSE;
			bBusy		:=	FALSE;
			bError		:=	FALSE;
			nErrorId	:=	ERR_SK_OK;			
		
			//member variables
			memset(ADR(mDevice),0,SIZEOF(mDevice));	
			memset(ADR(mOption),0,SIZEOF(mOption));
			memset(ADR(mNetworkConfig),0,SIZEOF(mNetworkConfig));
			memset(ADR(mNetworkInfo),0,SIZEOF(mNetworkInfo));
		
			//state machine
			stNetworkIpState	:=	NWIPSTATE_STANDBY;
			stError				:=	NWIPSTATE_STANDBY;
		
			//function blocks	
			FB_GetInaNode.enable			:=	FALSE;
			FB_GetIPAddress.enable			:=	FALSE;
			FB_GetSubnetMask.enable			:=	FALSE;
			FB_GetBroadcastAddress.enable	:=	FALSE;
			FB_GetDefaultGateway.enable		:=	FALSE;
			FB_GetEthBaudrate.enable		:=	FALSE;	
			FB_GetEthConfigMode.enable		:=	FALSE;
			FB_GetHostName.enable			:=	FALSE;
			FB_GetMacAddress.enable			:=	FALSE;
			FB_GetSdmStatus.enable			:=	FALSE;
			FB_SetIPAddress.enable			:=	FALSE;
			FB_SetSubnetMask.enable			:=	FALSE;
			FB_SetDefaultGateway.enable		:=	FALSE;
			
			RETURN;
		END_IF
		
		//state machine
		CASE stNetworkIpState OF
				
				NWIPSTATE_STANDBY :
					
						IF( bReadInfo )THEN
							bReadInfo			:=	FALSE;
							stNetworkIpState	:=	NWIPSTATE_INITGETDATA;
						ELSIF( bSetInfo )THEN
							bSetInfo			:=	FALSE;
							stNetworkIpState	:=	NWIPSTATE_INITSETDATA;
						END_IF
				
				NWIPSTATE_INITGETDATA :
						
						bReadInfoOk	:=	FALSE;
						bError		:=	FALSE;
						nErrorId	:=	ERR_SK_OK;
						stError		:=	0;
						memset(ADR(mNetworkInfo),0,SIZEOF(mNetworkInfo));
						
						IF( mOption.bGetInaNode )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_INANODE;
						ELSE
							stNetworkIpState	:=	NWIPSTATE_GET_IPADDRESS;
						END_IF 
				
				NWIPSTATE_INITSETDATA :
				
						bSetInfo	:=	FALSE;
						bError		:=	FALSE;
						nErrorId	:=	ERR_SK_OK;
						stError		:=	0;
												
						stNetworkIpState	:=	NWIPSTATE_SET_IPADDRESS;
						
				NWIPSTATE_GET_INANODE :
						
						FB_GetInaNode.enable	:=	TRUE;
						FB_GetInaNode.pDevice	:=	ADR(mDevice.strInaDeviceName);
						FB_GetInaNode();
						
						IF( FB_GetInaNode.status = ERR_SK_OK )THEN
							mNetworkInfo.nInaNodeNumber	:=	FB_GetInaNode.InaNode;
							stNetworkIpState			:=	NWIPSTATE_GET_IPADDRESS;
						ELSIF( FB_GetInaNode.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetInaNode.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF						
						
				NWIPSTATE_GET_IPADDRESS :

						FB_GetIPAddress.enable	:=	TRUE;
						FB_GetIPAddress.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetIPAddress.pIPAddr	:=	ADR(mNetworkInfo.strIpAddress);
						FB_GetIPAddress.Len		:=	SIZEOF(mNetworkInfo.strIpAddress);
						FB_GetIPAddress();
						
						IF( FB_GetIPAddress.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_SUBNETMASK;
						ELSIF( FB_GetIPAddress.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetIPAddress.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
												
				NWIPSTATE_GET_SUBNETMASK :
										
						FB_GetSubnetMask.enable			:=	TRUE;
						FB_GetSubnetMask.pDevice		:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetSubnetMask.pSubnetMask	:=	ADR(mNetworkInfo.strSubnetMask);
						FB_GetSubnetMask.Len			:=	SIZEOF(mNetworkInfo.strSubnetMask);
						FB_GetSubnetMask();
						
						IF( FB_GetSubnetMask.status = ERR_SK_OK )THEN
							IF( mOption.bSimulationMode )THEN
								bReadInfoOk			:=	TRUE;
								stNetworkIpState	:=	NWIPSTATE_STANDBY;
							ELSE
								stNetworkIpState	:=	NWIPSTATE_GET_BROADCASTADDRESS;	
							END_IF
						ELSIF( FB_GetSubnetMask.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetSubnetMask.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
				
				NWIPSTATE_GET_BROADCASTADDRESS :
						
						FB_GetBroadcastAddress.enable			:=	TRUE;
						FB_GetBroadcastAddress.pDevice			:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetBroadcastAddress.pBroadcastAddr	:=	ADR(mNetworkInfo.strBroadcastAddress);
						FB_GetBroadcastAddress.Len				:=	SIZEOF(mNetworkInfo.strBroadcastAddress);
						FB_GetBroadcastAddress();
						
						IF( FB_GetBroadcastAddress.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_DEFAULTGATEWAY;
						ELSIF( FB_GetBroadcastAddress.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetBroadcastAddress.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_GET_DEFAULTGATEWAY :
				
						FB_GetDefaultGateway.enable		:=	TRUE;
						FB_GetDefaultGateway.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetDefaultGateway.pGateway	:=	ADR(mNetworkInfo.strDefaultGateway);
						FB_GetDefaultGateway.Len		:=	SIZEOF(mNetworkInfo.strDefaultGateway);
						FB_GetDefaultGateway();
						
						IF( FB_GetDefaultGateway.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_ETHBAUDRATE;
						ELSIF( FB_GetDefaultGateway.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetDefaultGateway.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_GET_ETHBAUDRATE :
						
						FB_GetEthBaudrate.enable	:=	TRUE;
						FB_GetEthBaudrate.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetEthBaudrate();
						
						IF( FB_GetEthBaudrate.status = ERR_SK_OK )THEN
							mNetworkInfo.dEthBaudrate	:=	FB_GetEthBaudrate.Baudrate;
							stNetworkIpState			:=	NWIPSTATE_GET_ETHCONFIGMODE;
						ELSIF( FB_GetEthBaudrate.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetEthBaudrate.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
				
				NWIPSTATE_GET_ETHCONFIGMODE :
				
						FB_GetEthConfigMode.enable	:=	TRUE;
						FB_GetEthConfigMode.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetEthConfigMode();
						
						IF( FB_GetEthConfigMode.status = ERR_SK_OK )THEN
							mNetworkInfo.dEthConfigMode	:=	FB_GetEthConfigMode.ConfigMode;
							stNetworkIpState			:=	NWIPSTATE_GET_HOSTNAME;
						ELSIF( FB_GetEthConfigMode.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetEthConfigMode.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
												
				NWIPSTATE_GET_HOSTNAME :
			
						FB_GetHostName.enable		:=	TRUE;
						FB_GetHostName.pHostName	:=	ADR(mNetworkInfo.strHostName);
						FB_GetHostName.Len			:=	SIZEOF(mNetworkInfo.strHostName);
						FB_GetHostName();
						
						IF( FB_GetHostName.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_MACADDRESS;
						ELSIF( FB_GetHostName.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetHostName.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_GET_MACADDRESS :
				
						FB_GetMacAddress.enable		:=	TRUE;
						FB_GetMacAddress.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_GetMacAddress.pMacAddr	:=	ADR(mNetworkInfo.arrMacAddress);
						FB_GetMacAddress.Len		:=	SIZEOF(mNetworkInfo.arrMacAddress);
						FB_GetMacAddress();
						
						IF( FB_GetMacAddress.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_GET_SDMSTATUS;
						ELSIF( FB_GetMacAddress.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetMacAddress.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
			
				NWIPSTATE_GET_SDMSTATUS :
						
						FB_GetSdmStatus.enable	:=	TRUE;
						FB_GetSdmStatus();
						
						IF( FB_GetSdmStatus.status = ERR_SK_OK )THEN
							mNetworkInfo.dSdmStatus	:=	FB_GetSdmStatus.run;
							bReadInfoOk				:=	TRUE;
							stNetworkIpState		:=	NWIPSTATE_STANDBY;
						ELSIF( FB_GetSdmStatus.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_GetSdmStatus.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_SET_IPADDRESS :
				
						FB_SetIPAddress.enable	:=	TRUE;
						FB_SetIPAddress.pDevice	:=	ADR(mDevice.strEthernetDeviceName);
						FB_SetIPAddress.pIPAddr	:=	ADR(mNetworkConfig.strIpAddress);
						FB_SetIPAddress.Option	:=	cfgOPTION_NON_VOLATILE;
						FB_SetIPAddress();
						
						IF( FB_SetIPAddress.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_SET_SUBNETMASK;
						ELSIF( FB_SetIPAddress.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_SetIPAddress.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_SET_SUBNETMASK :
				
						FB_SetSubnetMask.enable			:=	TRUE;
						FB_SetSubnetMask.pDevice		:=	ADR(mDevice.strEthernetDeviceName);
						FB_SetSubnetMask.pSubnetMask	:=	ADR(mNetworkConfig.strSubnetMask);
						FB_SetSubnetMask.Option			:=	cfgOPTION_NON_VOLATILE;
						FB_SetSubnetMask();
						
						IF( FB_SetSubnetMask.status = ERR_SK_OK )THEN
							stNetworkIpState	:=	NWIPSTATE_SET_DEFAULTGATEWAY;
						ELSIF( FB_SetSubnetMask.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_SetSubnetMask.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_SET_DEFAULTGATEWAY :
				
						FB_SetDefaultGateway.enable		:=	TRUE;
						FB_SetDefaultGateway.pDevice	:=	ADR(mDevice.strEthernetDeviceName);	
						FB_SetDefaultGateway.pGateway	:=	ADR(mNetworkConfig.strDefaultGateway);
						FB_SetDefaultGateway.Option		:=	cfgOPTION_NON_VOLATILE;
						FB_SetDefaultGateway();
						
						IF( FB_SetDefaultGateway.status = ERR_SK_OK )THEN
							bSetInfoOk			:=	TRUE;
							stNetworkIpState	:=	NWIPSTATE_STANDBY;	
						ELSIF( FB_SetDefaultGateway.status <> ERR_FUB_BUSY )THEN
							nErrorId			:=	FB_SetDefaultGateway.status;
							stError				:=	stNetworkIpState;
							stNetworkIpState	:=	NWIPSTATE_ERROR;
						END_IF
						
				NWIPSTATE_ERROR :
						
						bError				:=	TRUE;
						stNetworkIpState	:=	NWIPSTATE_STANDBY;
												
						//function blocks	
						FB_GetInaNode.enable			:=	FALSE;
						FB_GetIPAddress.enable			:=	FALSE;
						FB_GetSubnetMask.enable			:=	FALSE;
						FB_GetBroadcastAddress.enable	:=	FALSE;
						FB_GetDefaultGateway.enable		:=	FALSE;
						FB_GetEthBaudrate.enable		:=	FALSE;	
						FB_GetEthConfigMode.enable		:=	FALSE;
						FB_GetHostName.enable			:=	FALSE;
						FB_GetMacAddress.enable			:=	FALSE;
						FB_GetSdmStatus.enable			:=	FALSE;
						FB_SetIPAddress.enable			:=	FALSE;
						FB_SetSubnetMask.enable			:=	FALSE;
						FB_SetDefaultGateway.enable		:=	FALSE;
						
		END_CASE
		
		(*state*)
		bStandby	:=	(stNetworkIpState = NWIPSTATE_STANDBY);
		bReading	:=	(stNetworkIpState = NWIPSTATE_INITGETDATA)			OR
						(stNetworkIpState = NWIPSTATE_GET_INANODE)			OR
						(stNetworkIpState = NWIPSTATE_GET_IPADDRESS)		OR
						(stNetworkIpState = NWIPSTATE_GET_SUBNETMASK)		OR
						(stNetworkIpState = NWIPSTATE_GET_BROADCASTADDRESS)	OR
						(stNetworkIpState = NWIPSTATE_GET_DEFAULTGATEWAY)	OR
						(stNetworkIpState = NWIPSTATE_GET_ETHBAUDRATE)		OR
						(stNetworkIpState = NWIPSTATE_GET_ETHCONFIGMODE)	OR
						(stNetworkIpState = NWIPSTATE_GET_HOSTNAME)			OR
						(stNetworkIpState = NWIPSTATE_GET_MACADDRESS)		OR
						(stNetworkIpState = NWIPSTATE_GET_SDMSTATUS);
		bSetting	:=	(stNetworkIpState = NWIPSTATE_SET_IPADDRESS)	OR
						(stNetworkIpState =	NWIPSTATE_SET_SUBNETMASK)	OR
						(stNetworkIpState =	NWIPSTATE_SET_DEFAULTGATEWAY);
		
		(*busy*)
		bBusy		:=	bReading OR bSetting;
						
END_FUNCTION_BLOCK

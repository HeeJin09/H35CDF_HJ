
PROGRAM _INIT

	gMpNetIp1.Input.mDevice.strInaDeviceName	:=	 'IF2';
	gMpNetIp2.Input.mDevice.strInaDeviceName	:=	 'IF3.ETH';
	nLength	:=	16;
	
	FB_GetIpAddr.enable				:= TRUE;
	FB_GetIpAddr.pDevice			:= ADR(gMpNetIp1.Input.mDevice.strInaDeviceName);
	FB_GetIpAddr.pIPAddr			:= ADR(gMpNetIp1.Input.mNetworkConfig.strIpAddress);
	FB_GetIpAddr.Len				:= nLength;
	FB_GetIpAddr();
	
	FB_GetIpAddr.enable				:= TRUE;
	FB_GetIpAddr.pDevice			:= ADR(gMpNetIp2.Input.mDevice.strInaDeviceName);
	FB_GetIpAddr.pIPAddr			:= ADR(gMpNetIp2.Input.mNetworkConfig.strIpAddress);
	FB_GetIpAddr.Len				:= nLength;
	FB_GetIpAddr();

	tmpStrif2 :=  gMpNetIp1.Input.mNetworkConfig.strIpAddress;	
	tmpStrif3 :=  gMpNetIp2.Input.mNetworkConfig.strIpAddress;

	memset(ADR(IP_ACM_IF3), 0, SIZEOF(IP_ACM_IF3));
	memset(ADR(IP_ACM_IF2), 0, SIZEOF(IP_ACM_IF2));
			
	FOR i:=0 TO 7 DO
		j := (i*2)+1;
		IP_ACM_IF3_DATA[i] := MID(tmpStrif3, 2, j);
		IF IP_ACM_IF3_DATA[i] = '' THEN
			EXIT;
		ELSE
			memcpy(ADR(IP_ACM_IF3[i]), ADR(IP_ACM_IF3_DATA[i]), SIZEOF(INT));
			IF IP_ACM_IF3[i] < 16#007F THEN
				IP_ACM_IF3[i] := IP_ACM_IF3[i] + 16#2000;
			END_IF;
		END_IF;
	END_FOR;		

	FOR i:=0 TO 7 DO
		j := (i*2)+1;
		IP_ACM_IF2_DATA[i] := MID(tmpStrif2, 2, j);
		IF IP_ACM_IF2_DATA[i] = '' THEN
			EXIT;
		ELSE
			memcpy(ADR(IP_ACM_IF2[i]), ADR(IP_ACM_IF2_DATA[i]), SIZEOF(INT));
			IF IP_ACM_IF2[i] < 16#007F THEN
				IP_ACM_IF2[i] := IP_ACM_IF2[i] + 16#2000;
			END_IF;
		END_IF;
	END_FOR;


	FB_GetSubnetAddr.enable			:= TRUE;
	FB_GetSubnetAddr.pDevice		:= ADR(gMpNetIp1.Input.mDevice.strInaDeviceName);
	FB_GetSubnetAddr.pSubnetMask	:= ADR(gMpNetIp1.Input.mNetworkConfig.strSubnetMask);
	FB_GetSubnetAddr.Len			:= nLength;
	FB_GetSubnetAddr();
	
	FB_GetSubnetAddr.enable			:= TRUE;
	FB_GetSubnetAddr.pDevice		:= ADR(gMpNetIp2.Input.mDevice.strInaDeviceName);
	FB_GetSubnetAddr.pSubnetMask	:= ADR(gMpNetIp2.Input.mNetworkConfig.strSubnetMask);
	FB_GetSubnetAddr.Len			:= nLength;
	FB_GetSubnetAddr();
	
	tmpsubStr :=  gMpNetIp1.Input.mNetworkConfig.strSubnetMask;	
//	// First IP setting flag initializatioin
//	bIpFirstSetDone	:=	FALSE;
//	
//	gMpNetIp1.Input.mNetworkConfig.strSubnetMask		:=	'255.255.255.0';
//	gMpNetIp1.Input.mNetworkConfig.strDefaultGateway	:=	'0.0.0.0';
//	
//	gMpNetIp2.Input.mNetworkConfig.strSubnetMask		:=	'255.255.255.0';
//	gMpNetIp2.Input.mNetworkConfig.strDefaultGateway	:=	'0.0.0.0';
		 
END_PROGRAM

PROGRAM _CYCLIC
	
	CASE nIpSetState OF
		ST_IPSET_INIT:
		
			// Initiallization
			memset(ADR(gMpNetIp1),0,SIZEOF(gMpNetIp1));
			memset(ADR(gMpNetIp2),0,SIZEOF(gMpNetIp2));
			
			// Configuration
			gMpNetIp1.Input.mDevice.strInaDeviceName		:=	'IF2';
			gMpNetIp1.Input.mDevice.strEthernetDeviceName	:=	'IF2';
			gMpNetIp1.Input.mOption.bGetInaNode				:=	TRUE;
			gMpNetIp1.Input.mOption.bSimulationMode			:=	TRUE;
			
			gMpNetIp2.Input.mDevice.strInaDeviceName			:=	'IF3';
			gMpNetIp2.Input.mDevice.strEthernetDeviceName	:=	'IF3.ETH';
			gMpNetIp2.Input.mOption.bGetInaNode				:=	TRUE;
			gMpNetIp2.Input.mOption.bSimulationMode			:=	TRUE;
			
			nIpSetState	:=	ST_IPSET_WAIT;
			
		ST_IPSET_WAIT:
		
			IF (NOT(bIpFirstSetDone) AND (gParFile.Output.Stauts.bFileHandlingDone)) THEN
				FB_MpNetIp_IF2.bEnable	:=	TRUE;
				FB_MpNetIp_IF3.bEnable	:=	TRUE;
				nIpSetState	:=	ST_IPSET_RUN;	
			END_IF;
			
		ST_IPSET_RUN:
			
			FB_MpNetIp_IF2.bSetInfo			:=	TRUE;
			FB_MpNetIp_IF2.mDevice			:=	gMpNetIp1.Input.mDevice;
			FB_MpNetIp_IF2.mOption			:=	gMpNetIp1.Input.mOption;
			FB_MpNetIp_IF2.mNetworkConfig	:=	gMpNetIp1.Input.mNetworkConfig;
			
			FB_MpNetIp_IF3.bSetInfo			:=	TRUE;
			FB_MpNetIp_IF3.mDevice			:=	gMpNetIp2.Input.mDevice;
			FB_MpNetIp_IF3.mOption			:=	gMpNetIp2.Input.mOption;
			FB_MpNetIp_IF3.mNetworkConfig	:=	gMpNetIp2.Input.mNetworkConfig;
			
			nIpSetState	:=	ST_IPSET_DONE;
			
		ST_IPSET_DONE:
		
			bIpFirstSetDone	:=	TRUE;
			nIpSetState		:=	ST_IPSET_INIT;

	END_CASE;
		
	// Function block call
	FB_MpNetIp_IF2();
	FB_MpNetIp_IF3();
		
	// Reset
	SKSetPVwithCondition_BOOL(ADR(gMpNetIp1.Input.bReadInfo),NOT(gMpNetIp1.Output.bStandby),FALSE);
	SKSetPVwithCondition_BOOL(ADR(gMpNetIp1.Input.bSetInfo) ,NOT(gMpNetIp1.Output.bStandby),FALSE);
	
	SKSetPVwithCondition_BOOL(ADR(gMpNetIp2.Input.bReadInfo),NOT(gMpNetIp2.Output.bStandby),FALSE);
	SKSetPVwithCondition_BOOL(ADR(gMpNetIp2.Input.bSetInfo) ,NOT(gMpNetIp2.Output.bStandby),FALSE);
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


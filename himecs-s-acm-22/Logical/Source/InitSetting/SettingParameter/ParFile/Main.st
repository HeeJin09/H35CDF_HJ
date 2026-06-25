
PROGRAM _INIT
	
	// Parameter file hanlding initiallization
	gParFile.Input.Par.srtFileName		:=	'Acm_Setting.txt';
	 
END_PROGRAM

PROGRAM _CYCLIC
	
	CASE nParSetState OF
		ST_PAR_FILE_INIT:
			
			FB_FileOpen.enable	:=	FALSE;
			FB_FileRead.enable	:=	FALSE;
			FB_FileClose.enable	:=	FALSE;
			
			memset(ADR(gParFile.Input.Par.nReadBuffer),0,SIZEOF(gParFile.Input.Par.nReadBuffer));
			
			nParSetState	:=	ST_PAR_FILE_WAIT;	
		
		ST_PAR_FILE_WAIT:
			
			IF (gParFile.Input.Cmd.bParSetFileStart) THEN
				gParFile.Input.Cmd.bParSetFileStart	:=	FALSE;
				nParSetState	:=	ST_PAR_FILE_OPEN;
			END_IF;
		
		ST_PAR_FILE_OPEN:
			
			FB_FileOpen.enable	:=	TRUE;
			FB_FileOpen.pDevice	:=	ADR(gParFile.Input.Par.srtDeviceName);
			FB_FileOpen.pFile	:=	ADR(gParFile.Input.Par.srtFileName);
			FB_FileOpen.mode	:=	fiREAD_ONLY;
			
			IF (FB_FileOpen.status = ERR_FUB_BUSY) THEN
				// Just wait
			ELSIF (FB_FileOpen.status = fiERR_FILE_NOT_FOUND) THEN	// If file is not exist
				nParSetState	:=	ST_PAR_FILE_INIT;
			ELSIF (FB_FileOpen.status = ERR_OK) THEN				// If file is exist
				nFileIdent	:=	FB_FileOpen.ident;		
				nParSetState	:=	ST_PAR_FILE_READ;
			END_IF;
			
		ST_PAR_FILE_READ:
			
			FB_FileRead.enable	:=	TRUE;
			FB_FileRead.ident	:=	nFileIdent;
			FB_FileRead.offset	:=	0;
			FB_FileRead.pDest	:=	ADR(gParFile.Input.Par.nReadBuffer);
			FB_FileRead.len		:=	SIZEOF(gParFile.Input.Par.nReadBuffer);
			
			IF (FB_FileRead.status = ERR_FUB_BUSY) THEN
				// Just wait
			ELSIF (FB_FileRead.status = ERR_OK) THEN	// File data read done
				atReadDataHandling;						// Read data parsing
				// New IP adress
				
				IF (gParFile.Output.Stauts.bIpSaveDone_IF2 = TRUE) THEN
					gMpNetIp1.Input.mNetworkConfig.strIpAddress		:=	gParFile.Input.Par.ReadData.strNewIP_IF2;
				END_IF;
				
				IF (gParFile.Output.Stauts.bIpSaveDone_IF3 = TRUE) THEN
					gMpNetIp2.Input.mNetworkConfig.strIpAddress		:=	gParFile.Input.Par.ReadData.strNewIP_IF3;
				END_IF;
				
				IF (gParFile.Output.Stauts.bNmaskSaveDone_IF2 = TRUE) THEN
					gMpNetIp1.Input.mNetworkConfig.strSubnetMask	:=	gParFile.Input.Par.ReadData.strNewNetMask_IF2;
				END_IF;
				
				IF (gParFile.Output.Stauts.bNmaskSaveDone_IF3 = TRUE) THEN
					gMpNetIp2.Input.mNetworkConfig.strSubnetMask	:=	gParFile.Input.Par.ReadData.strNewNetMask_IF3;
				END_IF;
				
				IF (gParFile.Output.Stauts.bDgatewaySaveDone_IF2 = TRUE) THEN
					gMpNetIp1.Input.mNetworkConfig.strDefaultGateway	:=	gParFile.Input.Par.ReadData.strDgateway_IF2;
				END_IF;
				
				IF (gParFile.Output.Stauts.bDgatewaySaveDone_IF3 = TRUE) THEN
					gMpNetIp2.Input.mNetworkConfig.strDefaultGateway	:=	gParFile.Input.Par.ReadData.strDgateway_IF3;
				END_IF;
				
				nParSetState	:=	ST_PAR_FILE_CLOSE;	
			END_IF;
			
		ST_PAR_FILE_CLOSE:
		
			FB_FileClose.enable	:=	TRUE;
			FB_FileClose.ident	:=	nFileIdent;
		
			IF (FB_FileClose.status = ERR_FUB_BUSY) THEN
				// Just wait
			ELSIF (FB_FileClose.status = ERR_OK) THEN
				gParFile.Output.Stauts.bFileHandlingDone	:=	TRUE;
				nParSetState	:=	ST_PAR_FILE_INIT;	
			END_IF;
		
	END_CASE;
	
	// Function block calling
	FB_FileOpen();
	FB_FileRead();
	FB_FileClose();
	 
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM



PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC
	
	CASE nMbMasterState OF
		ST_MB_MASTER_INIT:
			
			memset(ADR(gMbCtrl.Master.Buffer),0,SIZEOF(gMbCtrl.Master.Buffer));
			nMbMasterState	:=	ST_MB_MASTER_OPEN;
		
		ST_MB_MASTER_OPEN:
			
			FB_MB_Open.enable	:= TRUE;
			FB_MB_Open.pDevice	:= ADR('IF6.ST2.IF1');  (* Device description string *)
			FB_MB_Open.pMode	:= ADR('/PHY=RS485 /PA=N /DB=8 /SB=1 /BD=19200');  (* Mode description string *)
			FB_MB_Open.pConfig	:= ADR('MASTER');  (* Data object name *)
			FB_MB_Open.timeout	:= 2000;  (* Timeout in milliseconds (the value must be a multiple of 10 and >250ms) *)
			FB_MB_Open.ascii	:= 0;  (* 0 = RTU / 1 = ASCII *)
			FB_MB_Open();
			
			IF (FB_MB_Open.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Open.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Open.status = ERR_OK) THEN
					
				nCommIdent		:=	FB_MB_Open.ident;	
				nMbMasterState	:=	ST_MB_MASTER_COMM;	
					
			ELSE
				
				nMbMasterErrStatus	:=	FB_MB_Open.status;
				nMbMasterState		:=	ST_MB_MASTER_ERROR;
					
			END_IF;
		
		ST_MB_MASTER_COMM:
			
			gMbCtrl.Master.Cmd.RD40000	:= 	TRUE;		
			
			FB_MB_Master.enable	:= TRUE;
			FB_MB_Master.ident	:= nCommIdent;
			FB_MB_Master();
				
			IF (FB_MB_Master.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Master.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Master.status = ERR_OK) THEN
					
				atDataSave;
										
			ELSE
				
				nMbMasterErrStatus	:=	FB_MB_Master.status;
				nMbMasterState		:=	ST_MB_MASTER_ERROR;
			
			END_IF;
		
		ST_MB_MASTER_CLOSE:
			
			FB_MB_Close.enable	:=	TRUE;
			FB_MB_Close.ident	:=	nCommIdent;
			FB_MB_Close();
			
			IF (FB_MB_Close.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Close.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Close.status = ERR_OK) THEN
					
				nMbMasterState		:=	ST_MB_MASTER_INIT;
										
			ELSE
				
				nMbMasterErrStatus	:=	FB_MB_Close.status;
				nMbMasterState		:=	ST_MB_MASTER_ERROR;
			
			END_IF;
		
		ST_MB_MASTER_ERROR:
		
			IF (bMbMasterErrReset) THEN
				bMbMasterErrReset	:=	FALSE;
				nMbMasterErrStatus	:=	0;
				nMbMasterState		:=	ST_MB_MASTER_INIT;
			END_IF;
		
	END_CASE;
	 
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


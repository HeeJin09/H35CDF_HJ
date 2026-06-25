
PROGRAM _INIT
	
	// Initialization
	MB4[0]		:=	0;
	nTimeCount	:=	0;
	
	//
	IF ((usiMbusRtuSlaveIdSaved = 0) AND (usiMbusRtuBaudSaved = 0) AND (usiMbusRtuDbSaved = 0) AND (usiMbusRtuSbSaved = 0) AND (usiMbusRtuParitySaved = 0)) THEN
		// Default value
		usiMbusRtuSlaveIdSaved := 1;
		usiMbusRtuBaudSaved := 7;
		usiMbusRtuDbSaved := 1;
		usiMbusRtuSbSaved := 1;
		usiMbusRtuParitySaved := 3;
	END_IF;
	
	// create string to change serial configuration
	memset(ADR(sMbusRtuConfig), 0, SIZEOF(sMbusRtuConfig));
			
	// '/PHY=RS485 /PA='
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord1));
			
	memset(ADR(sTempString), 0, SIZEOF(sTempString));
	CASE usiMbusRtuParitySaved OF
		0:
			sTempString := 'L';
		1:
			sTempString := 'H';
		2:
			sTempString := 'E';
		3:
			sTempString := 'N';
		4:
			sTempString := 'O';
	END_CASE;
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
	// ' /DB='
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord2));
			
	memset(ADR(sTempString), 0, SIZEOF(sTempString));
	CASE usiMbusRtuDbSaved OF
		0:
			sTempString := '7';
		1:
			sTempString := '8';
	END_CASE;
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
	// ' /SB='
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord3));
			
	memset(ADR(sTempString), 0, SIZEOF(sTempString));
	CASE usiMbusRtuSbSaved OF
		0:
		1:
			sTempString := '1';
		2:
			sTempString := '2';
	END_CASE;
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
	// ' /BD='
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord4));
			
	memset(ADR(sTempString), 0, SIZEOF(sTempString));
	CASE usiMbusRtuBaudSaved OF
		0:
			sTempString := '300';
		1:
			sTempString := '600';
		2:
			sTempString := '1200';
		3:
			sTempString := '2400';
		4:
			sTempString := '4800';
		5:
			sTempString := '9600';
		6:
			sTempString := '14400';
		7:
			sTempString := '19200';
		8:
			sTempString := '38400';
		9:
			sTempString := '56000';
		10:
			sTempString := '57600';
		11:
			sTempString := '115200';
	END_CASE;
	sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
	// Initialization (Input registers, Descrete inputs)
	memset(ADR(MB1), 0, SIZEOF(MB1));
	memset(ADR(MB3), 0, SIZEOF(MB3));
	
END_PROGRAM

PROGRAM _CYCLIC

	IF ((usiMbusRtuSlaveId = 0) AND (usiMbusRtuBaud = 0) AND (usiMbusRtuDb = 0) AND (usiMbusRtuSb = 0) AND (usiMbusRtuParity = 0)) THEN
		// Wrong setting value
	ELSE
		IF ((usiMbusRtuSlaveIdSaved <> usiMbusRtuSlaveId) AND (usiMbusRtuSlaveId <> 0))
			OR (usiMbusRtuBaudSaved <> usiMbusRtuBaud)
			OR (usiMbusRtuDbSaved <> usiMbusRtuDb)
			OR ((usiMbusRtuSbSaved <> usiMbusRtuSb) AND (usiMbusRtuSb <> 0))
			OR (usiMbusRtuParitySaved <> usiMbusRtuParity) THEN
			
			// Update
			IF ((usiMbusRtuSlaveIdSaved <> usiMbusRtuSlaveId) AND (usiMbusRtuSlaveId <> 0)) THEN
				usiMbusRtuSlaveIdSaved := usiMbusRtuSlaveId;
			END_IF;
			IF (usiMbusRtuBaudSaved <> usiMbusRtuBaud) THEN
				usiMbusRtuBaudSaved := usiMbusRtuBaud;
			END_IF;
			IF (usiMbusRtuDbSaved <> usiMbusRtuDb) THEN
				usiMbusRtuDbSaved := usiMbusRtuDb;
			END_IF;
			IF ((usiMbusRtuSbSaved <> usiMbusRtuSb) AND (usiMbusRtuSb <> 0)) THEN
				usiMbusRtuSbSaved := usiMbusRtuSb;
			END_IF;
			IF (usiMbusRtuParitySaved <> usiMbusRtuParity) THEN
				usiMbusRtuParitySaved := usiMbusRtuParity;
			END_IF;
			
			// create string
			memset(ADR(sMbusRtuConfig), 0, SIZEOF(sMbusRtuConfig));
			
			// '/PHY=RS485 /PA='
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord1));
			
			memset(ADR(sTempString), 0, SIZEOF(sTempString));
			CASE usiMbusRtuParitySaved OF
				0:
					sTempString := 'L';
				1:
					sTempString := 'H';
				2:
					sTempString := 'E';
				3:
					sTempString := 'N';
				4:
					sTempString := 'O';
			END_CASE;
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
			// ' /DB='
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord2));
			
			memset(ADR(sTempString), 0, SIZEOF(sTempString));
			CASE usiMbusRtuDbSaved OF
				0:
					sTempString := '7';
				1:
					sTempString := '8';
			END_CASE;
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
			// ' /SB='
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord3));
			
			memset(ADR(sTempString), 0, SIZEOF(sTempString));
			CASE usiMbusRtuSbSaved OF
				0:
				1:
					sTempString := '1';
				2:
					sTempString := '2';
			END_CASE;
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
			// ' /BD='
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sFixedWord4));
			
			memset(ADR(sTempString), 0, SIZEOF(sTempString));
			CASE usiMbusRtuBaudSaved OF
				0:
					sTempString := '300';
				1:
					sTempString := '600';
				2:
					sTempString := '1200';
				3:
					sTempString := '2400';
				4:
					sTempString := '4800';
				5:
					sTempString := '9600';
				6:
					sTempString := '14400';
				7:
					sTempString := '19200';
				8:
					sTempString := '38400';
				9:
					sTempString := '56000';
				10:
					sTempString := '57600';
				11:
					sTempString := '115200';
			END_CASE;
			sMbusRtuConfigAddr := strcat(ADR(sMbusRtuConfig), ADR(sTempString));
			
			nMbSlaveState := ST_MB_SLAVE_CLOSE;
			nMbSlaveState2 := ST_MB_SLAVE_CLOSE;
		END_IF;
	END_IF;
	
	
	CASE nMbSlaveState OF
		ST_MB_SLAVE_INIT:
			
			memset(ADR(gMbCtrl.Slave.Buffer),0,SIZEOF(gMbCtrl.Slave.Buffer));
			nMbSlaveState		:=	ST_MB_SLAVE_OPEN;
			FB_MB_Open.enable	:= FALSE;
		
		ST_MB_SLAVE_OPEN:
			
			FB_MB_Open.enable		:= TRUE;
			FB_MB_Open.pDevice		:= ADR('IF6.ST1.IF1');  (* Device description string *)
			//FB_MB_Open.pMode		:= ADR('/PHY=RS485 /PA=N /DB=8 /SB=1 /BD=19200');  (* Mode description string *)
			FB_MB_Open.pMode		:= ADR(sMbusRtuConfig);  (* Mode description string *)
			FB_MB_Open.pCoilStat	:=	0;
			FB_MB_Open.pInputStat	:=	0;
			FB_MB_Open.pInputReg	:=	0;
			FB_MB_Open.pHoldingReg	:=	0;
			FB_MB_Open.own_ID		:=	usiMbusRtuSlaveIdSaved;
			FB_MB_Open.timeout		:= 2000;  (* Timeout in milliseconds (the value must be a multiple of 10 and >250ms) *)
			FB_MB_Open();
			
			IF (FB_MB_Open.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Open.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Open.status = ERR_OK) THEN
					
				nCommIdent		:=	FB_MB_Open.ident;	
				nMbSlaveState	:=	ST_MB_SLAVE_COMM;	
					
			ELSE
				
				nMbSlaveErrStatus	:=	FB_MB_Open.status;
				nMbSlaveState		:=	ST_MB_SLAVE_ERROR;
				bMbSlaveErrReset	:=  TRUE;
					
			END_IF;
		
		ST_MB_SLAVE_COMM:
		
			// Send data count up
			atDataCtrl;
			atInputReg_DescInput;
			
			FB_MB_Slave.enable	:= TRUE;
			FB_MB_Slave.ident	:= nCommIdent;
			FB_MB_Slave();
				
			IF (FB_MB_Slave.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Slave.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Slave.status = ERR_OK) THEN
					
				atDataCtrl;
				atInputReg_DescInput;
			
//			ELSE
//				
//				nMbSlaveErrStatus	:=	FB_MB_Slave.status;
//				nMbSlaveState		:=	ST_MB_SLAVE_ERROR;
			
			END_IF;
		
		ST_MB_SLAVE_CLOSE:
			
			FB_MB_Close.enable	:=	TRUE;
			FB_MB_Close.ident	:=	nCommIdent;
			FB_MB_Close();
			
			IF (FB_MB_Close.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Close.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Close.status = ERR_OK) THEN
					
				nMbSlaveState		:=	ST_MB_SLAVE_INIT;
										
			ELSE
				
				nMbSlaveErrStatus	:=	FB_MB_Close.status;
				nMbSlaveState		:=	ST_MB_SLAVE_ERROR;
				bMbSlaveErrReset	:=	TRUE;
			
			END_IF;
		
		ST_MB_SLAVE_ERROR:
		
			IF (bMbSlaveErrReset) THEN
				bMbSlaveErrReset	:=	FALSE;
				nMbSlaveErrStatus	:=	0;
				nMbSlaveState		:=	ST_MB_SLAVE_INIT;
			END_IF;
		
	END_CASE;
	
	CASE nMbSlaveState2 OF
		ST_MB_SLAVE_INIT:
			
			memset(ADR(gMbCtrl.Slave.Buffer),0,SIZEOF(gMbCtrl.Slave.Buffer));
			nMbSlaveState2		:=	ST_MB_SLAVE_OPEN;
			FB_MB_Open2.enable	:= FALSE;
		
		ST_MB_SLAVE_OPEN:
			
			FB_MB_Open2.enable		:= TRUE;
			FB_MB_Open2.pDevice		:= ADR('IF6.ST2.IF1');  (* Device description string *)
			//FB_MB_Open2.pMode		:= ADR('/PHY=RS485 /PA=N /DB=8 /SB=1 /BD=19200');  (* Mode description string *)
			FB_MB_Open2.pMode		:= ADR(sMbusRtuConfig);  (* Mode description string *)
			FB_MB_Open2.pCoilStat	:=	0;
			FB_MB_Open2.pInputStat	:=	0;
			FB_MB_Open2.pInputReg	:=	0;
			FB_MB_Open2.pHoldingReg	:=	0;
			FB_MB_Open2.own_ID		:=	usiMbusRtuSlaveIdSaved;
			FB_MB_Open2.timeout		:= 2000;  (* Timeout in milliseconds (the value must be a multiple of 10 and >250ms) *)
			FB_MB_Open2();
			
			IF (FB_MB_Open2.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Open2.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Open2.status = ERR_OK) THEN
					
				nCommIdent2		:=	FB_MB_Open2.ident;	
				nMbSlaveState2	:=	ST_MB_SLAVE_COMM;	
					
			ELSE
				
				nMbSlaveErrStatus2	:=	FB_MB_Open2.status;
				nMbSlaveState2		:=	ST_MB_SLAVE_ERROR;
				bMbSlaveErrReset2	:=	TRUE;
					
			END_IF;
		
		ST_MB_SLAVE_COMM:
		
			// Send data count up
//			atDataCtrl;
			
			FB_MB_Slave2.enable	:= TRUE;
			FB_MB_Slave2.ident	:= nCommIdent2;
			FB_MB_Slave2();
				
			IF (FB_MB_Slave2.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Slave2.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Slave2.status = ERR_OK) THEN
					
//				atDataCtrl;
//				atInputReg_DescInput;
										
//			ELSE
//				
//				nMbSlaveErrStatus2	:=	FB_MB_Slave2.status;
//				nMbSlaveState2		:=	ST_MB_SLAVE_ERROR;
			
			END_IF;
		
		ST_MB_SLAVE_CLOSE:
			
			FB_MB_Close2.enable	:=	TRUE;
			FB_MB_Close2.ident	:=	nCommIdent2;
			FB_MB_Close2();
			
			IF (FB_MB_Close2.status = ERR_FUB_ENABLE_FALSE) OR (FB_MB_Close2.status = ERR_FUB_BUSY) THEN
				// Just wait
					
			ELSIF (FB_MB_Close2.status = ERR_OK) THEN
					
				nMbSlaveState2		:=	ST_MB_SLAVE_INIT;
										
			ELSE
				
				nMbSlaveErrStatus2	:=	FB_MB_Close2.status;
				nMbSlaveState2		:=	ST_MB_SLAVE_ERROR;
				bMbSlaveErrReset2	:=	TRUE;
			
			END_IF;
		
		ST_MB_SLAVE_ERROR:
		
			IF (bMbSlaveErrReset2) THEN
				bMbSlaveErrReset2	:=	FALSE;
				nMbSlaveErrStatus2	:=	0;
				nMbSlaveState2		:=	ST_MB_SLAVE_INIT;
			END_IF;
		
	END_CASE;
	 
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


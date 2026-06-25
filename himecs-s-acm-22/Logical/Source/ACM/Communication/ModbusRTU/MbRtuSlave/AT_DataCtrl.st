
ACTION atDataCtrl:
	
	nTimeCount	:=	nTimeCount + 1;
			
	IF (nTimeCount >= 5) THEN
		nTimeCount	:=	0;
		MB4[0]	:=	MB4[0] + 1;
	END_IF;
	
	gMbCtrl.Slave.Data.DATA40000	:=	MB4[0];	

END_ACTION

ACTION atInputReg_DescInput :
	
	// Descrete input
	FOR uiCnt := 0 TO (MAX_LEN_DESC_INPUT - 1) BY 1 DO
		MB1[uiCnt] := Modbus_inputST[uiCnt];
	END_FOR;
	
	// Input register
	FOR uiCnt := 0 TO (MAX_LEN_INPUT_REGISTER - 1) BY 1 DO
		MB3[uiCnt] := Modbus_input[uiCnt];
	END_FOR;
	
END_ACTION

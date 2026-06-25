
ACTION atCheckSn:
	// full serial number(Module ID + Serial number) of the CPU module (LREAL)
	dSnFull := UINT_TO_LREAL(uiModId)*10000000 + UDINT_TO_LREAL(udiSn);
	
	// convert the type of module id(UINT) to a STRING in hexadecimal (4 char)
	uiTmpModId := uiModId;
	FOR uiCnt := 0 TO 3 DO
		// uiTmpQout = for next iteration
		// uiTmpMod = current value in hexadecimal
		uiTmpQuot := uiTmpModId / 16;
		uiTmpMod := uiTmpModId MOD 16;
		
		// convert a hexadecimal to an ascii code
		IF uiTmpMod > 9 THEN
			uiTmpAsciiCode[uiCnt] := uiTmpMod + 55;
		ELSE
			uiTmpAsciiCode[uiCnt] := uiTmpMod + 48;
		END_IF;
		
		// for next iteration
		uiTmpModId := uiTmpQuot;
	END_FOR;
	
	ui2ByteCnt := 0; // index variable to save two char(8bit) into UINT array
	
	// save character(ascii code) into a STRING variable
	FOR uiCnt := 0 TO 3 DO
		// stModIdHex = to check converted data (debugging)
		strcat(ADR(stModIdHex),ADR(uiTmpAsciiCode[3-uiCnt]));
		
		// to save two character into UNIT array
		IF (uiCnt MOD 2) = 1 THEN
			strcat(ADR(stModIdHexTmp),ADR(uiTmpAsciiCode[ui2ByteCnt*2+1]));
			strcat(ADR(stModIdHexTmp),ADR(uiTmpAsciiCode[ui2ByteCnt*2]));
			
			memcpy(ADR(auiSn2Send[1-ui2ByteCnt]),ADR(stModIdHexTmp),2);
			
			ui2ByteCnt := ui2ByteCnt + 1;
			memset(ADR(stModIdHexTmp),0,SIZEOF(stModIdHexTmp));
		END_IF;
	END_FOR;
	
	// convert serial number(UINT) to 7 digit character(STRING)
	uiAsciiZero := 48;
	stSnTmp := UDINT_TO_STRING(udiSn);
	IF udiSn >= 1000000 THEN
		stSnFinal := stSnTmp;	// use serial number as it is
	ELSE
		strcat(ADR(stSnFinal),ADR(uiAsciiZero));	// add zero
		strcat(ADR(stSnFinal),ADR(stSnTmp));		// pad serial number after zero
	END_IF;
	
	// merge complete serial number (Hexa 4digit + decimal 7 digit) into a UINT array(for Modbus Comm. with COSMO)
	memcpy(ADR(auiSn2Send[2]),ADR(stSnFinal),7);

END_ACTION


PROGRAM _INIT
	(* Insert code here *)
	uiSCRCnt := 0;
	uiSCRCnt_1 := 0;
	
END_PROGRAM

PROGRAM _CYCLIC
		(* Insert code here *)
	IF (SCR_hold11[4] <> PAST_SCR) THEN
		uiSCRCnt := uiSCRCnt + 1;
	ELSE
		IF uiSCRCnt <= 0 THEN
			uiSCRCnt := 0;
		ELSE
			uiSCRCnt := uiSCRCnt - 1;
		END_IF
		
	END_IF
			
	IF (SCR_hold11_1[4] <> PAST_SCR_1) THEN
		uiSCRCnt_1 := uiSCRCnt_1 + 1;
	ELSE
		IF uiSCRCnt_1 <= 0 THEN
			uiSCRCnt_1 := 0;
		ELSE
			uiSCRCnt_1 := uiSCRCnt_1 - 1;
	END_IF	END_IF
		
	PAST_SCR 	:= SCR_hold11[4];
	PAST_SCR_1 	:= SCR_hold11_1[4];

		
	IF uiSCRCnt >= 3 THEN		// Cycle time: 2ms
		bSCRCommFlag := TRUE;
		uiSCRCnt := 3;
	ELSIF uiSCRCnt = 0 	THEN
		bSCRCommFlag := FALSE;
		
	END_IF;
		
	IF uiSCRCnt_1 >= 3 THEN		// Cycle time: 2ms
		bSCRCommFlag_1 := TRUE;
		uiSCRCnt_1 := 3;
	ELSIF uiSCRCnt_1 = 0 	THEN
		bSCRCommFlag_1 := FALSE;
	END_IF;
		
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM



PROGRAM _INIT
	uiHmiHbCnt := HMI_HB_CNT_MAX;
	bHmiHbCurrVal := 0;
	bHmiHbPrevVal := 0;
END_PROGRAM

PROGRAM _CYCLIC
	bHmiHbCurrVal := HEART_BEAT_LOP;
	
	IF bHmiHbCurrVal = bHmiHbPrevVal THEN
		IF uiHmiHbCnt <= (HMI_HB_CNT_MAX) THEN
			uiHmiHbCnt := uiHmiHbCnt + 1;
		END_IF;
	ELSE
		uiHmiHbCnt := 0;
	END_IF;
	
	IF uiHmiHbCnt >= HMI_HB_CNT_MAX THEN
		// Comm. fail	
		IF Active_OTS THEN
			bLopHmiCommFail := FALSE;
		ELSE
			bLopHmiCommFail := TRUE;
		END_IF;
	ELSE
		// OK
		bLopHmiCommFail := FALSE;
	END_IF;
	
	bHmiHbPrevVal := bHmiHbCurrVal;
END_PROGRAM

PROGRAM _EXIT
	
END_PROGRAM

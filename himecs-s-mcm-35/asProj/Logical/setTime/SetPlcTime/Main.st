
PROGRAM _INIT
	// Initialization
	
	bSetPlcTime := FALSE;
	bMcmTimeSetDone := FALSE;
	bAcmTimeSetDone := FALSE;
	bEsmTimeSetDone := FALSE;
	usiSetPlcTimeState := SET_PLC_TIME_INIT;
END_PROGRAM

PROGRAM _CYCLIC
	
	// 1. Read user input
	IF (uiInYear >= 1970) AND (uiInYear <= 2100)
		AND (uiInMonth > 0) AND (uiInMonth < 13)
		AND (uiInDate > 0) AND (uiInDate <= 31)
		AND (uiInHour >= 0) AND (uiInHour < 24)
		AND (uiInMin >= 0) AND (uiInMin < 60) 
		AND (uiInSec >= 0) AND (uiInSec < 60) THEN
		
		strInputTime.year 	:= uiInYear;
		strInputTime.month 	:= UINT_TO_USINT(uiInMonth);
		strInputTime.day 	:= UINT_TO_USINT(uiInDate);
		strInputTime.hour 	:= UINT_TO_USINT(uiInHour);
		strInputTime.minute := UINT_TO_USINT(uiInMin);
		strInputTime.second := UINT_TO_USINT(uiInSec);
		
	END_IF;

		
	// 2. Set PLC time
	IF (bSetPlcTime = TRUE) THEN
		
		CASE usiSetPlcTimeState OF
			SET_PLC_TIME_INIT:
				usiSetPlcTimeState := SET_PLC_TIME_SET;
				
			SET_PLC_TIME_SET:
				
				INIT_SAVE_FLAG := 0;         //2021-3-20 Added funciton of file system  
		
				fbSetPlcTimeStr.enable := TRUE;
				fbSetPlcTimeStr.pDTStructure := ADR(strInputTime);
				fbSetPlcTimeStr();
				
				fbSetPlcTimeZone.enable := TRUE;
				fbSetPlcTimeZone.timezoneID := uiInTimeZone;
				fbSetPlcTimeZone.option := 1;	// 0: Volatile, 1: Non-volatile
				fbSetPlcTimeZone();
				
				usiSetPlcTimeState := SET_PLC_TIME_WAIT;
				
			SET_PLC_TIME_WAIT:
				
				fbSetPlcTimeStr();
				fbSetPlcTimeZone();
				
				IF ((fbSetPlcTimeStr.status = ERR_FUB_BUSY) OR (fbSetPlcTimeZone.status = ERR_FUB_BUSY)) THEN
					// Wait
					fbSetPlcTimeStr();
					fbSetPlcTimeZone();
				ELSE
					usiSetPlcTimeState := SET_PLC_TIME_DONE;
				END_IF;
				
			SET_PLC_TIME_DONE:
				bSetPlcTime := FALSE;
				fbSetPlcTimeStr.enable := FALSE;
				fbSetPlcTimeZone.enable := FALSE;
				usiSetPlcTimeState := SET_PLC_TIME_INIT;
				CHANGE_DT	   := TRUE;      //2021-3-20 Added funciton of file system
				bMcmTimeSetDone := TRUE;

		END_CASE;

	END_IF;
	
	
	// 3. Check current time (for feedback)
	fbGetPlcTimeStr.enable := TRUE;
	fbGetPlcTimeStr.pDTStructure := ADR(strCurrentTime);
	fbGetPlcTimeStr();
	
	fbGetPlcTimeZone.enable := TRUE;
	fbGetPlcTimeZone();
	uiCurrTimeZone := fbGetPlcTimeZone.timezoneID;
	
	// to share with ACM
	uiMcmTimeZone := uiCurrTimeZone;
	auiPlcDateTime[0] := strCurrentTime.year;
	auiPlcDateTime[1] := USINT_TO_UINT(strCurrentTime.month);
	auiPlcDateTime[2] := USINT_TO_UINT(strCurrentTime.day);
	auiPlcDateTime[3] := USINT_TO_UINT(strCurrentTime.hour);
	auiPlcDateTime[4] := USINT_TO_UINT(strCurrentTime.minute);
	auiPlcDateTime[5] := USINT_TO_UINT(strCurrentTime.second);
	
	IF ((bAcmTimeSetDone = TRUE) AND (bEsmTimeSetDone = TRUE)) THEN
		bMcmTimeSetDone := FALSE;
	END_IF;

	
END_PROGRAM

PROGRAM _EXIT
	
END_PROGRAM


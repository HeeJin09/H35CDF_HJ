
ACTION atTestMode: 
	IF (bTestMode = TRUE OR bTestModeLOP = TRUE) AND (bGasLeakageTest = FALSE) THEN
		IF (bTestModeStatus = FALSE) THEN
			
		// [MCM] set DO forcing mode
			FOR usiModuleNo := 0 TO MAX_MCM_DO_MODULE_MINUS1 DO
				FOR usiChannelNo := 0 TO MAX_MCM_DO_CHANNELS_MINUS1 DO
					gMcmIoForce.astrMcm_Do[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
		
			// [MCM] set AO forcing mode
			FOR usiModuleNo := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
				FOR usiChannelNo := 0 TO MAX_MCM_AO_CHANNELS_MINUS1 DO
					gMcmIoForce.astrMcm_Ao[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
			
			// [ACM] set DO forcing mode
			FOR usiModuleNo := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO
				FOR usiChannelNo := 0 TO MAX_ACM_DO_CHANNELS_MINUS1 DO
					gAcmIoForce.astrAcm_Do[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
		
			// [ACM] set AO forcing mode
			FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
				FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
					gAcmIoForce.astrAcm_Ao[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
			
			// set the status for test mode
			
			bTestModeStatus := TRUE;
			uiDebugCnt := uiDebugCnt + 1;
			
		END_IF;
	ELSIF (bTestMode = TRUE OR bTestModeLOP = TRUE) AND (bGasLeakageTest = TRUE) THEN
			
			// [MCM] set DO forcing mode\
			FOR usiChannelNo := 0 TO MAX_MCM_DO_CHANNELS_MINUS1 DO
				CASE usiChannelNo OF
					6..7 :
					gMcmIoForce.astrMcm_Do[0].abForceEnable[usiChannelNo] 	:= 0;
					gMcmIoForce.astrMcm_Do[0].abForceStatus[usiChannelNo] 	:= 0;
					gMcmIoForce.astrMcm_Do[0].abForceValue[usiChannelNo] 	:= 0;
					gMcmIoForce.astrMcm_Do[0].bForceModuleFail 				:= 0;
				END_CASE;
			END_FOR;
			// [ACM] set DO forcing mode\
			FOR usiChannelNo := 0 TO MAX_ACM_DO_CHANNELS_MINUS1 DO
				CASE usiChannelNo OF
					0..8 :
					gAcmIoForce.astrAcm_Do[1].abForceEnable[usiChannelNo] 	:= 0;
					gAcmIoForce.astrAcm_Do[1].abForceStatus[usiChannelNo] 	:= 0;
					gAcmIoForce.astrAcm_Do[1].abForceValue[usiChannelNo]	:= 0;
					gAcmIoForce.astrAcm_Do[1].bForceModuleFail 				:= 0;
				END_CASE;
			END_FOR;
		// [ACM] set AO forcing mode\
			memset(ADR(gAcmIoForce.astrAcm_Ao[0]),0,SIZEOF(gAcmIoForce.astrAcm_Ao[0]));
			bTestModeStatus := FALSE;
			uiDebugCnt1 := uiDebugCnt1 + 1;
			
	ELSE
		IF (bTestModeStatus = TRUE) THEN
			
			// reset forcing values once
			memset(ADR(gMcmIoForce),0,SIZEOF(gMcmIoForce));
			memset(ADR(gAcmIoForce),0,SIZEOF(gAcmIoForce));
			
			bTestModeStatus := FALSE;
			uiDebugCnt2 := uiDebugCnt2 + 1;
		END_IF;
	
	END_IF;
END_ACTION

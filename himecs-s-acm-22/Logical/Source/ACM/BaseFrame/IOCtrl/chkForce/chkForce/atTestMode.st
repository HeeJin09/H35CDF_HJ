
ACTION atTestMode: 
	IF (bTestMode = TRUE) THEN
		IF (bTestModeStatus = FALSE) THEN
			
			// set DO forcing mode
			FOR usiModuleNo := 0 TO MAX_ACM_DO_MODULE_MINUS_ONE DO
				FOR usiChannelNo := 0 TO MAX_ACM_DO_CHANNELS_MINUS_ONE DO
					gAcmIoForce.astrAcm_Do[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
		
			// set AO forcing mode
			FOR usiModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
				FOR usiChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
					gAcmIoForce.astrAcm_Ao[usiModuleNo].abForceEnable[usiChannelNo] := TRUE;
				END_FOR;
			END_FOR;
			
			// set the status for test mode
			bTestModeStatus := TRUE;
			
		END_IF;
	ELSE
		IF (bTestModeStatus = TRUE) THEN
			
			// reset forcing values once
			memset(ADR(gAcmIoForce),0,SIZEOF(gAcmIoForce));
			bTestModeStatus := FALSE;
			
		END_IF;
	END_IF;
END_ACTION

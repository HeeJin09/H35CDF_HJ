 
// RTD input data handling
ACTION atAcmRTDInput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_RTD_MODULE_MINUS_ONE DO
		
		// Check and calculate RTD values
		fbCalAcmRtd[nModuleNumber](aiCodeVal := gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].aiCodeVal,
			usiStatusInput01 := gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].usiStatusInput01);
		fbCalAcmRtd[nModuleNumber];
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_Rtd[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail;
		
		// Check & save individual status
		gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01 := gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].usiStatusInput01;
		gstrAcmIo.astrAcm_Rtd[nModuleNumber].usiStatusInput01 := gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_RTD_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_Rtd[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] := gAcmIoForce.astrAcm_Rtd[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber] := gAcmIoForce.astrAcm_Rtd[nModuleNumber].adForceTemp[nChannelNumber];
				
			// Normal mode
			ELSE
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] := gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber] := fbCalAcmRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] := fbCalAcmRtd[nModuleNumber].abSensorFail[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] := gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber] := gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber];
			
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] := gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
			
		END_FOR;
	END_FOR;
	
END_ACTION
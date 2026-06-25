 
// Analog input data handling
ACTION atCheckAcmAnalogInput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_AI_MODULE_MINUS_ONE DO
		
		// Check and calculate AI values
		fbCalAcmAi[nModuleNumber](aiCodeVal := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].aiCodeVal,
			ausiVauleType := gstrAcmIo.astrAcm_Ai[nModuleNumber].ausiVauleType,
			ausiAiConfig := gstrAcmIo.astrAcm_Ai[nModuleNumber].ausiAiConfig,
			adValueMin := gstrAcmIo.astrAcm_Ai[nModuleNumber].adValueMin,
			adValueMax := gstrAcmIo.astrAcm_Ai[nModuleNumber].adValueMax,
			dDeadband := gstrAcmIo.astrAcm_Ai[nModuleNumber].dDeadband,
			usiStatusInput01 := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput01,
			usiStatusInput02 := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput02);
		fbCalAcmAi[nModuleNumber];
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_Ai[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail;
		
		// Check & save individual status
		gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01 := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput01;
		gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02 := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput02;
		gstrAcmIo.astrAcm_Ai[nModuleNumber].usiStatusInput01 := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01;
		gstrAcmIo.astrAcm_Ai[nModuleNumber].usiStatusInput02 := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_AI_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_Ai[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] := gAcmIoForce.astrAcm_Ai[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] := gAcmIoForce.astrAcm_Ai[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] := gAcmIoForce.astrAcm_Ai[nModuleNumber].adForceValue[nChannelNumber];
			
			// Normal mode
			ELSE
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] := gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] := fbCalAcmAi[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] := fbCalAcmAi[nModuleNumber].adValue[nChannelNumber];
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := fbCalAcmAi[nModuleNumber].abSensorFail[nChannelNumber];
			END_IF;
			
			// Apply to a variable structure to interface with Stateflow logic
			gstrAcmIo.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrAcmIo.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber];
			gstrAcmIo.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber];
			
			gstrAcmIo.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
		
		END_FOR;
	END_FOR;
	
	gstrAcmIo.astrAcm_Ai;
	gstrAcmIoMon.astrAcm_Ai;
	
END_ACTION

 
// Digital output data handling
ACTION atAcmDigitalOutput :
	
	FOR nModuleNumber := 0 TO MAX_ACM_DO_MODULE_MINUS_ONE DO
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_Do[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_Do[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_DO_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_Do[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber] := gAcmIoForce.astrAcm_Do[nModuleNumber].abForceValue[nChannelNumber];
			
			// Normal mode
			ELSE
				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber] := gstrAcmIo.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
				
				// DO status (check error)
				gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber] := gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber];
			END_IF;
			
			// Apply to a variable for a physical channel
			gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abValue[nChannelNumber] := gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
			
			gstrAcmIo.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber] := gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber];
			
		END_FOR;
	END_FOR;
	
	gstrAcmIo.astrAcm_Do;
	gstrAcmIoMon.astrAcm_Do;
		
END_ACTION


// Digital input data handling
ACTION atAcmDigitalInput : 
		
	FOR nModuleNumber := 0 TO MAX_ACM_DI_MODULE_MINUS_ONE DO
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_Di[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_Di[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_DI_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_Di[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber] := gAcmIoForce.astrAcm_Di[nModuleNumber].abForceValue[nChannelNumber];
			
				// Normal mode
			ELSE
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber] := gstrAcmIoMapping.astrAcm_Di[nModuleNumber].abValue[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_Di[nModuleNumber].abValue[nChannelNumber] := gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber];
		END_FOR;
	END_FOR;
	
	gstrAcmIo.astrAcm_Di;
	gstrAcmIoMon.astrAcm_Di;
	
END_ACTION

// Controller digital input (with wire break) data handling
ACTION atAcmDigitalInputWb :
	
	FOR nModuleNumber := 0 TO MAX_ACM_DIWB_MODULE_MINUS_ONE DO
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_DiWb[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_DIWB_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_DiWb[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber] := gAcmIoForce.astrAcm_DiWb[nModuleNumber].abForceValue[nChannelNumber];
			
			// Normal mode
			ELSE
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber] := gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber] := gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber] := gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber];
			gstrAcmIo.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber] := gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
		END_FOR;
	END_FOR;
	
	gstrAcmIo.astrAcm_DiWb;
	gstrAcmIoMon.astrAcm_DiWb;
	
END_ACTION

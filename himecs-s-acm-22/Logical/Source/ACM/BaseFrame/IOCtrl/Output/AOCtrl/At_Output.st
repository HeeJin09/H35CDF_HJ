 
// Analog output data handling
ACTION atAcmAnalogOutput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
		
		// Check and calculate AO values
		fbCalAcmAo[nModuleNumber](adValue := gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue,
			ausiVauleType := gstrAcmIo.astrAcm_Ao[nModuleNumber].ausiVauleType,
			ausiAoConfig := gstrAcmIo.astrAcm_Ao[nModuleNumber].ausiAoConfig,
			adValueMin := gstrAcmIo.astrAcm_Ao[nModuleNumber].adValueMin,
			adValueMax := gstrAcmIo.astrAcm_Ao[nModuleNumber].adValueMax,
			abStatusOpenLine := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusOpenLine,
			abStatusConvTempErr := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusConvTempErr,
			abStatusModPwrErr := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusModPwrErr);
		fbCalAcmAo[nModuleNumber];
		
		// Check & save module failure bit
		gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].bModuleFail;
		gstrAcmIo.astrAcm_Ao[nModuleNumber].bModuleFail := gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail;
		
		// Data transfer to IO monitoring structure
		FOR nChannelNumber := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
			
			// Check IO forcing mode
			IF (gAcmIoForce.astrAcm_Ao[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] := gAcmIoForce.astrAcm_Ao[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber] := gAcmIoForce.astrAcm_Ao[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] := gAcmIoForce.astrAcm_Ao[nModuleNumber].adForceValue[nChannelNumber];
				
			// Normal mode
			ELSE
				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] := fbCalAcmAo[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber] := fbCalAcmAo[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] := gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
				
				// Driver failure
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber] := fbCalAcmAo[nModuleNumber].abAoDriverFail[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber] := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] := gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
				gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] := gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
				gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber] := gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
				gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] := gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
			END_IF;
			
			// Apply to a variable for a physical channel
			gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] := gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber];
			
		END_FOR;
	END_FOR;
	
	gstrAcmIo.astrAcm_Ao;
	gstrAcmIoMon.astrAcm_Ao;
	
END_ACTION 
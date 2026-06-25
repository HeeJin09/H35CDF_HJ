
PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC
	
	// CV82, Gas pressure control (configurable)
	gstrAcmIo.astrAcm_Ao[0].adValueMin[0] := adAoValueMin[0];
	gstrAcmIo.astrAcm_Ao[0].adValueMax[0] := adAoValueMax[0];
	
	// CV71, LT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].adValueMin[0] := adAoValueMin[2];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[0] := adAoValueMax[2];
	
	// CV75, HT CW control valve position command (configurable)
	gstrAcmIo.astrAcm_Ao[1].adValueMin[1] := adAoValueMin[3];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[1] := adAoValueMax[3];

	// TC Speed range (configurable)
	gstrAcmIo.astrAcm_Ao[4].adValueMin[0] := adAoValueMin[8];
	gstrAcmIo.astrAcm_Ao[4].adValueMax[0] := adAoValueMax[8];	
	
	// Analog output module
	IF (bAcmShutdown = TRUE) THEN
		FOR nModuleNumber := 0 TO MAX_ACM_AO_MODULE_MINUS_ONE DO
			FOR nChannelNumber := 0 TO MAX_ACM_AO_CHANNELS_MINUS_ONE DO
				gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] := 0.0;
			END_FOR;
		END_FOR;
	ELSE
		// do nothing
	END_IF;
	
	atAcmAnalogOutput;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


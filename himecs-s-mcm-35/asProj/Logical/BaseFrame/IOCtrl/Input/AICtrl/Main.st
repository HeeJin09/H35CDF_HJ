
PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC

	// Analog input control
	// MCM
	// PT40, Starting air pressure
	IF ((IF_ENGINE_TYPE[11] = 0.0) AND (IF_ENGINE_TYPE[12] = 0.0)) THEN
		IF_ENGINE_TYPE[12] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[0] := IF_ENGINE_TYPE[11];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[0] := IF_ENGINE_TYPE[12];
	
	//ADDED 21.1.22 PT41 RANGE Configurable
	IF ((IF_ENGINE_TYPE[14] = 0.0) AND (IF_ENGINE_TYPE[15] = 0.0)) THEN
		IF_ENGINE_TYPE[15] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[1] := IF_ENGINE_TYPE[14];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[1] := IF_ENGINE_TYPE[15];
	
	//ADDED 21.1.22 PT43 RANGE Configurable	
	IF ((IF_ENGINE_TYPE[16] = 0.0) AND (IF_ENGINE_TYPE[17] = 0.0)) THEN
		IF_ENGINE_TYPE[17] := 40.0;
	END_IF;
	gstrMcmIo.astrMcm_Ai[0].adValueMin[2] := IF_ENGINE_TYPE[16];
	gstrMcmIo.astrMcm_Ai[0].adValueMax[2] := IF_ENGINE_TYPE[17];
	
	//khs 26.06.16
	gstrMcmIo.astrMcm_Ai[1].adValueMin[6] := IF_ENGINE_TYPE[16];
	gstrMcmIo.astrMcm_Ai[1].adValueMax[6] := IF_ENGINE_TYPE[17];
	

	atMcmAnalogInput;	
	// ACM
	// TE80, Gas temperature (configurable)
	IF ((IF_PARAMETER[2050] = 0.0) AND (IF_PARAMETER[2051] = 0.0)) THEN
		IF_PARAMETER[2051] := 200.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[0] := IF_PARAMETER[2050];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[0] := IF_PARAMETER[2051];
	// for iCN(ACM)
	adAcmAiValueMin[0] := gstrAcmIo.astrAcm_Ai[1].adValueMin[0];
	adAcmAiValueMax[0] := gstrAcmIo.astrAcm_Ai[1].adValueMax[0];
	
	// Added. 210308. J.H.Kim. "FT81 Gas flow" (configurable)
	IF ((IF_PARAMETER[2052] = 0.0) AND (IF_PARAMETER[2053] = 0.0)) THEN
		// Default setting value
		IF_PARAMETER[2052] := 25.0;
		IF_PARAMETER[2053] := 400.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[1].adValueMin[5] := IF_PARAMETER[2052];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[5] := IF_PARAMETER[2053];
	
	// LT CW control valve position feedback (configurable : along with LT control)
	IF ((IF_PARAMETER[2106] = 0.0) AND (IF_PARAMETER[2107] = 0.0)) THEN
		IF_PARAMETER[2107] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[1] := IF_PARAMETER[2106];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[1] := IF_PARAMETER[2107];
	
	// HT CW control valve position feedback (configurable : along with HT control)
	IF ((IF_PARAMETER[2114] = 0.0) AND (IF_PARAMETER[2115] = 0.0)) THEN
		IF_PARAMETER[2115] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[2] := IF_PARAMETER[2114];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[2] := IF_PARAMETER[2115];
	
	// speed reference signal (configurable)
	IF ((IF_PARAMETER[103] = 0.0) AND (IF_PARAMETER[104] = 0.0)) THEN
		IF_PARAMETER[104] := 1200.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adValueMin[5] := IF_PARAMETER[103];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[5] := IF_PARAMETER[104];
	// for iCN(ACM)
	adAcmAiValueMin[1] := gstrAcmIo.astrAcm_Ai[2].adValueMin[5];
	adAcmAiValueMax[1] := gstrAcmIo.astrAcm_Ai[2].adValueMax[5];
	
	// Actual load Max. value
	IF (IF_PARAMETER[404] = 0.0) THEN
		IF_PARAMETER[404] := 3112.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[3] := IF_PARAMETER[403];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[3] := IF_PARAMETER[404];
	// for iCN(ACM)
	adAcmAiActLoadMinMax[0] := gstrAcmIo.astrAcm_Ai[2].adConfigVal1[3];
	adAcmAiActLoadMinMax[1] := gstrAcmIo.astrAcm_Ai[2].adValueMax[3];
	
	// Load demand signal
	IF (IF_PARAMETER[406] = 0.0) THEN
		IF_PARAMETER[406] := 110.0;
	END_IF;
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[6] := IF_PARAMETER[405];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[6] := IF_PARAMETER[406];
	// for iCN(ACM)
	adAcmAiLoadDmdMinMax[0] := gstrAcmIo.astrAcm_Ai[2].adConfigVal1[6];
	adAcmAiLoadDmdMinMax[1] := gstrAcmIo.astrAcm_Ai[2].adValueMax[6];
	
	atCheckAcmAnalogInput;
	
	// ESM
	atCheckEsmAnalogInput;
	
	// 20.08.25. / Added
	IF (IF_PARAMETER[402] = 0.0) THEN
		IF_PARAMETER[402] := 1110.0;
	END_IF;
	IF (bSimMode = 1) THEN
		dActualLoadPcnt := bSimLoad;
	ELSE
		dActualLoadPcnt := gstrAcmIo.astrAcm_Ai[2].adValue[3]/IF_PARAMETER[402]*100.0;
	END_IF;
	dActualLoadKwRawData := gstrAcmIo.astrAcm_Ai[2].adValue[3];
	
	IF dActualLoadPcnt <= 0.0 THEN
		dActualLoadPcnt := 0.0;
	END_IF;
	
//	dActualLoadKw := dActualLoadKwRawData;
	IF dActualLoadKwRawData <= 0.0 THEN
		dActualLoadKw := 0.0;
	ELSE
		dActualLoadKw := dActualLoadKwRawData;
	END_IF;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM



PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC
	// ACM
	// TE80, Gas temperature (configurable)
	gstrAcmIo.astrAcm_Ai[1].adValueMin[0] := adAiValueMin[0];
	gstrAcmIo.astrAcm_Ai[1].adValueMax[0] := adAiValueMax[0];
	// for iCN(ACM)
	
	// speed reference signal (configurable)
	gstrAcmIo.astrAcm_Ai[2].adValueMin[5] := adAiValueMin[1];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[5] := adAiValueMax[1];
	
	// Actual load signal
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[3] := adAcmAiActLoadMinMax[0];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[3] := adAcmAiActLoadMinMax[1];
	
	// Load demand signal
	gstrAcmIo.astrAcm_Ai[2].adConfigVal1[6] := adAcmAiLoadDmdMinMax[0];
	gstrAcmIo.astrAcm_Ai[2].adValueMax[6] := adAcmAiLoadDmdMinMax[1];
	
	// Analog input control
	atCheckAcmAnalogInput;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


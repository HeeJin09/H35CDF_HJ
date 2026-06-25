
PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC
	
	// Analog output module
	// MCM
	atMcmAnalogOutput;
	
	// ACM
	// CV82, Gas pressure control (configurable)
	IF ((IF_PARAMETER[2031] = 0.0) AND (IF_PARAMETER[2032] = 0.0)) THEN
		IF_PARAMETER[2032] := 5.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[0].adValueMin[0] := IF_PARAMETER[2031];
	gstrAcmIo.astrAcm_Ao[0].adValueMax[0] := IF_PARAMETER[2032];
	// for iCN(ACM)
	adAcmAoValueMin[0] := gstrAcmIo.astrAcm_Ao[0].adValueMin[0];
	adAcmAoValueMax[0] := gstrAcmIo.astrAcm_Ao[0].adValueMax[0];
	
	// CV71, LT CW control valve position command (configurable)
	IF ((IF_PARAMETER[2106] = 0.0) AND (IF_PARAMETER[2107] = 0.0)) THEN
		IF_PARAMETER[2107] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[0] := IF_PARAMETER[2106];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[0] := IF_PARAMETER[2107];
	// for iCN(ACM)
	adAcmAoValueMin[2] := gstrAcmIo.astrAcm_Ao[1].adValueMin[0];
	adAcmAoValueMax[2] := gstrAcmIo.astrAcm_Ao[1].adValueMax[0];
	
	// CV75, HT CW control valve position command (configurable)
	IF ((IF_PARAMETER[2114] = 0.0) AND (IF_PARAMETER[2115] = 0.0)) THEN
		IF_PARAMETER[2115] := 100.0;
	END_IF;
	gstrAcmIo.astrAcm_Ao[1].adValueMin[1] := IF_PARAMETER[2114];
	gstrAcmIo.astrAcm_Ao[1].adValueMax[1] := IF_PARAMETER[2115];
	// for iCN(ACM)
	adAcmAoValueMin[3] := gstrAcmIo.astrAcm_Ao[1].adValueMin[1];
	adAcmAoValueMax[3] := gstrAcmIo.astrAcm_Ao[1].adValueMax[1];	

	// Mar. 2, 2021. J.H. Kim. Added
	// TC Speed range (configurable) // 9. 2 .2021 Added
	IF ((IF_PARAMETER_TC_SPD[0] = 0.0) AND (IF_PARAMETER_TC_SPD[1] = 0.0)) THEN
		IF_PARAMETER_TC_SPD[1] := 60000.0;
	END_IF;
	// for iCN(ACM) 9. 2, 2021. Added
	gstrAcmIo.astrAcm_Ao[4].adValueMin[0] := IF_PARAMETER_TC_SPD[0]*1000;
	gstrAcmIo.astrAcm_Ao[4].adValueMax[0] := IF_PARAMETER_TC_SPD[1]*1000;
	adAcmAoValueMin[8] := (gstrAcmIo.astrAcm_Ao[4].adValueMin[0]);
	adAcmAoValueMax[8] := (gstrAcmIo.astrAcm_Ao[4].adValueMax[0]);
	
	atAcmAnalogOutput;
	 
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


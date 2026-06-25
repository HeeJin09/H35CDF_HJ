
PROGRAM _INIT
	(* Insert code here *)
	
END_PROGRAM

PROGRAM _CYCLIC
	gstrAcmIoIcn;
	gstrEsmIoIcn;
	
	// ACM
	atConvertAcmPowerLinkDo;
	atConvertAcmPowerLinkDi;
	atConvertAcmPowerLinkDiWb;
	atConvertAcmPowerLinkAo;
	atConvertAcmPowerLinkAi;
	atConvertAcmPowerLinkRtd;
	
	// ESM
	atConvertEsmPowerLinkDo;
	atConvertEsmPowerLinkDi;
	atConvertEsmPowerLinkDiWb;
	atConvertEsmPowerLinkAi;
	atConvertEsmPowerLinkRtd;
	
	// check ACM PowerLink/module fail(additional) data
	bAcmPowerLinkModuleOk;
	bAcmCs1030St1ModFail;
	bAcmCs1030St2ModFail;
	bAcmPs3300ModFail;

END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


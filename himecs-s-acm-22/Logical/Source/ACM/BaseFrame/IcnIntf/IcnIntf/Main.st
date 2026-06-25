
PROGRAM _INIT
	memset(ADR(gstrAcmIoIcn), 0, SIZEOF(gstrAcmIoIcn));
	uiMcmDateTime;
END_PROGRAM

PROGRAM _CYCLIC
	// PowerLinke interface status (Upper connector = 2, Lower connector = 1)
	abAcmPowerLinkStatus;
	usiAcmPwrLinkNodeSwitch;
	usiAcmPwrLinkNodeNumber;
	bCs1030St1ModuleFail;
	bCs1030St2ModuleFail;
	bPs3300ModuleFail;
	
	gstrAcmIoIcn;
	
	atConvertPowerLinkDo;
	atConvertPowerLinkDi;
	atConvertPowerLinkDiWb;
	atConvertPowerLinkAo;
	atConvertPowerLinkAi;
	atConvertPowerLinkRtd;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


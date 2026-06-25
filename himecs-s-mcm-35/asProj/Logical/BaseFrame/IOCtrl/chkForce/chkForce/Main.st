
PROGRAM _INIT
	(* Insert code here *)
	memset(ADR(gMcmIoForce),0,SIZEOF(gMcmIoForce));
	memset(ADR(gAcmIoForce),0,SIZEOF(gAcmIoForce));
	memset(ADR(gEsmIoForce),0,SIZEOF(gEsmIoForce));


END_PROGRAM

PROGRAM _CYCLIC
	gMcmIoForce;
	gAcmIoForce;
	gEsmIoForce;
	
	// Test mode : DO, AO forcing will be activated when the "Test mode" command is set to "TRUE(1)"
	atTestMode;
	
	atCheckMcmAnalogForce; 		// MCM: AO, AI, RTD
	atCheckAcmAnalogForce;		// ACM: AO, AI, RTD
	atCheckEsmAnalogForce;		// ESM: AI, RTD
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM



PROGRAM _INIT
	(* Insert code here *)
	memset(ADR(gAcmIoForce),0,SIZEOF(gAcmIoForce));
END_PROGRAM

PROGRAM _CYCLIC
	gAcmIoForce;
	
	// Test mode : DO, AO forcing will be activated when the "Test mode" command is set to "TRUE(1)"
	atTestMode;
	
	atCheckAcmAnalogForce;		// AO, AI, RTD
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


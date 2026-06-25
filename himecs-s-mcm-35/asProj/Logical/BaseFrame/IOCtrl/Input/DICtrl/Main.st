
PROGRAM _INIT
	
	bDiInitDone := FALSE;
	
END_PROGRAM

PROGRAM _CYCLIC

	// Digital input control
	// MCM
	atMcmDigitalInput;
	
	// ACM
	atAcmDigitalInput;
	atAcmDigitalInputWb;
	
	// ESM
	atEsmDigitalInput;
	atEsmDigitalInputWb;
	
	IF (bDiInitDone = FALSE) THEN
		bDiInitDone := TRUE;
	END_IF;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


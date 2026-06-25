
PROGRAM _INIT
	(* Insert code here *)
	 
END_PROGRAM

PROGRAM _CYCLIC
		
	// Digital output control
	IF (bAcmShutdown = TRUE) THEN
		FOR nModuleNumber := 0 TO MAX_ACM_DO_MODULE_MINUS_ONE DO
			FOR nChannelNumber := 0 TO MAX_ACM_DO_CHANNELS_MINUS_ONE DO
				gstrAcmIo.astrAcm_Do[nModuleNumber].abValue[nChannelNumber] := 0;
			END_FOR;
		END_FOR;
	ELSE
		// do nothing
	END_IF;
	
	atAcmDigitalOutput;
	 
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


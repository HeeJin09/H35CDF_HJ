
(* TODO: Add your comment here *)
FUNCTION_BLOCK fbCalRtd
	usiNoOfCh := SIZEOF(aiCodeVal)/SIZEOF(INT);
	
	FOR usiIndex := 0 TO (usiNoOfCh - 1) DO
		
		// Calculate temperature value
		adValue[usiIndex] := fCalRtdCode2Temp(iCodeVal := aiCodeVal[usiIndex]);
		
		// Check sensor failure

		// channel 0-3
		fbBitManipulation(usiData:= usiStatusInput01,
			usiNoOfBits := 2,
			usiStartBitPos := 2*(usiIndex));
		usiTmpSensorFail := fbBitManipulation.usiOut;
	
		IF (usiTmpSensorFail <> 0) THEN
			abSensorFail[usiIndex] := TRUE;
		ELSE
			abSensorFail[usiIndex] := FALSE;
		END_IF;
		
	END_FOR;
END_FUNCTION_BLOCK

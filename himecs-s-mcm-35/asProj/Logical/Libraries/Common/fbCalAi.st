
(* Function block to calculate AI value *)
FUNCTION_BLOCK fbCalAi
	usiNoOfCh := SIZEOF(aiCodeVal)/SIZEOF(INT);
	
	FOR usiIndex := 0 TO (usiNoOfCh - 1) DO
		
		// Calculate current & physical value
		IF (ausiVauleType[usiIndex] <> AI_RSVD) THEN
			adAnalogVal[usiIndex] :=
				fCalCode2Analog(iCodeVal := aiCodeVal[usiIndex],
					usiAnalogConfig := ausiAiConfig[usiIndex],
					usiFuncMode := AI_MODE,
					dConfigVal1 := dConfigVal1[usiIndex],
					dConfigVal2 := dConfigVal2[usiIndex]);
		
			adValue[usiIndex] :=
				fCalAnalog2Physical(dAnalogValue := adAnalogVal[usiIndex],
					usiVauleType := ausiVauleType[usiIndex],
					usiAnalogConfig := ausiAiConfig[usiIndex],
					usiFuncMode := AI_MODE,
					dValueMin := adValueMin[usiIndex],
					dValueMax := adValueMax[usiIndex],
					dDeadband := dDeadband[usiIndex],
					dConfigVal1 := dConfigVal1[usiIndex],
					dConfigVal2 := dConfigVal2[usiIndex],
					bAiForcing := FALSE);
		
			// Check sensor failure
			IF (usiIndex < (usiNoOfCh/2)) THEN
				// usiIndex 0-3
				fbBitManipulation(usiData:= usiStatusInput01,
					usiNoOfBits := 2,
					usiStartBitPos := 2*(usiIndex));
					usiTmpSensorFail := fbBitManipulation.usiOut;
			ELSE
				// usiIndex 4-7
				fbBitManipulation(usiData:= usiStatusInput02,
					usiNoOfBits := 2,
					usiStartBitPos := 2*(usiIndex MOD 4));
					usiTmpSensorFail := fbBitManipulation.usiOut;
			END_IF;
		
//			IF (usiTmpSensorFail <> 0) THEN
			IF (usiTmpSensorFail = 1) THEN
				abSensorFail[usiIndex] := TRUE;
			ELSE
				abSensorFail[usiIndex] := FALSE;
			END_IF;
		END_IF;
	END_FOR;
	
END_FUNCTION_BLOCK

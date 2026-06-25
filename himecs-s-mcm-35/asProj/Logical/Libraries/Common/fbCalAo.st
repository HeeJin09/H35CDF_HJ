
(* Function block for analog output *)
FUNCTION_BLOCK fbCalAo
	usiNoOfCh := SIZEOF(adValue)/SIZEOF(LREAL);
	
	FOR usiIndex := 0 TO (usiNoOfCh - 1) DO
		
		IF (ausiVauleType[usiIndex] <> AI_RSVD) THEN
			adAnalogVal[usiIndex] :=
				fCalPhysical2Analog(dValue := adValue[usiIndex],
					usiVauleType := ausiVauleType[usiIndex],
					usiAnalogConfig := ausiAoConfig[usiIndex],
					usiFuncMode := AO_MODE,
					dValueMin := adValueMin[usiIndex],
					dValueMax := adValueMax[usiIndex],
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
			
			aiCodeVal[usiIndex] :=
				fCalAnalog2Code(dAnalogValue := adAnalogVal[usiIndex],
					usiAnalogConfig := ausiAoConfig[usiIndex],
					usiFuncMode := AO_MODE,
					dConfigVal1 := 0.0,
					dConfigVal2 := 0.0);
		END_IF;
		
		// Check driver failure
		abAoDriverFail[usiIndex] := abStatusOpenLine[usiIndex] OR abStatusConvTempErr[usiIndex] OR abStatusModPwrErr[usiIndex];
		
	END_FOR;
END_FUNCTION_BLOCK

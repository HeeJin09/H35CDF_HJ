
ACTION atInitEngSpec:
	
	// IF_ENGINE_TYPE (array)
	//   IF_ENGINE_TYPE[0] = Engine type
	//   IF_ENGINE_TYPE[1] = Number of cylinder (DO NOT USE THIS. It should be discussed later)
	
	// It should be changed later for V-type engine
	strEngineSpec.usiEngineType := INLINE;
	
	// It should be discussed later (Range of value from COSMO via Modbus is "1-20")
	// Therefore this value will be limited only for inline engine
	IF (IF_ENGINE_TYPE[1] >= MAX_CYL_NO) THEN
		strEngineSpec.usiNoOfCyl := MAX_CYL_NO;
	ELSE
		strEngineSpec.usiNoOfCyl := REAL_TO_USINT(IF_ENGINE_TYPE[1]);
	END_IF;
	
END_ACTION

ACTION atEnableFunction:
	
	// Only for initialization
	IF (bInitDone = FALSE) THEN
		memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
		memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		bInitDone := TRUE;
	END_IF;
	
	
	IF (strEngineSpec.usiEngineType = INLINE) THEN
		// In-line engine
		
		IF strEngineSpec.usiNoOfCyl <> 0 THEN	
			FOR usiCnt := 0 TO MAX_CYL_NO-1 DO
				IF (usiCnt < strEngineSpec.usiNoOfCyl) THEN
					abEnableCylA[usiCnt] := TRUE;
				ELSE
					abEnableCylA[usiCnt] := FALSE;
				END_IF;
			END_FOR;
			
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		ELSE
			memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		END_IF;
		
	ELSE
		// V-type engine
		
		IF strEngineSpec.usiNoOfCyl <> 0 THEN	
			FOR usiCnt := 0 TO MAX_CYL_NO-1 DO
				IF (usiCnt < strEngineSpec.usiNoOfCyl) THEN
					abEnableCylA[usiCnt] := TRUE;
					abEnableCylB[usiCnt] := TRUE;
				ELSE
					abEnableCylA[usiCnt] := FALSE;
					abEnableCylB[usiCnt] := FALSE;
				END_IF;
			END_FOR;
		ELSE
			memset(ADR(abEnableCylA), 0, SIZEOF(abEnableCylA));
			memset(ADR(abEnableCylB), 0, SIZEOF(abEnableCylB));
		END_IF;
		
	END_IF;
	
END_ACTION

PROGRAM _INIT
	testVarAiInit;
	testVarAoInit;
END_PROGRAM

PROGRAM _CYCLIC
	(* Insert code here *)
	
	//testAi
	FOR usiLoopCnt1 := 0 TO 2 DO
		
		testCal[usiLoopCnt1](aiCodeVal := testAi[usiLoopCnt1].aiCodeVal,
			ausiVauleType := testAi[usiLoopCnt1].ausiVauleType,
			ausiAiConfig := testAi[usiLoopCnt1].ausiAiConfig,
			adValueMin := testAi[usiLoopCnt1].adValueMin,
			adValueMax := testAi[usiLoopCnt1].adValueMax,
			dDeadband := testAi[usiLoopCnt1].dDeadband,
			usiStatusInput01 := testAi[usiLoopCnt1].usiStatusInput01,
			usiStatusInput02 := testAi[usiLoopCnt1].usiStatusInput02);
		testCal[usiLoopCnt1];

		FOR usiLoopCnt2 := 0 TO 7 DO

			testAi[usiLoopCnt1].abSensorFail[usiLoopCnt2] := testCal[usiLoopCnt1].abSensorFail[usiLoopCnt2];
			testAi[usiLoopCnt1].adAnalogVal[usiLoopCnt2] := testCal[usiLoopCnt1].adAnalogVal[usiLoopCnt2];
			testAi[usiLoopCnt1].adValue[usiLoopCnt2] := testCal[usiLoopCnt1].adValue[usiLoopCnt2];

		END_FOR;
	END_FOR;
	
	//testAo
	FOR usiLoopCnt1 := 0 TO 6 DO
		
		testCalAo[usiLoopCnt1](adValue := testAo[usiLoopCnt1].adValue,
			ausiVauleType := testAo[usiLoopCnt1].ausiVauleType,
			ausiAoConfig := testAo[usiLoopCnt1].ausiAoConfig,
			adValueMin := testAo[usiLoopCnt1].adValueMin,
			adValueMax := testAo[usiLoopCnt1].adValueMax,
			abStatusOpenLine := testAo[usiLoopCnt1].abStatusOpenLine,
			abStatusConvTempErr := testAo[usiLoopCnt1].abStatusConvTempErr,
			abStatusModPwrErr := testAo[usiLoopCnt1].abStatusModPwrErr);
		testCalAo[usiLoopCnt1];
		
		FOR usiLoopCnt2 := 0 TO 1 DO
			testAo[usiLoopCnt1].abAoDriverFail[usiLoopCnt2] := testCalAo[usiLoopCnt1].abAoDriverFail[usiLoopCnt2];
			testAo[usiLoopCnt1].adAnalogVal[usiLoopCnt2] := testCalAo[usiLoopCnt1].adAnalogVal[usiLoopCnt2];
			testAo[usiLoopCnt1].aiCodeVal[usiLoopCnt2] := testCalAo[usiLoopCnt1].aiCodeVal[usiLoopCnt2];
		END_FOR;
		
	END_FOR;
	
	fbBitManiUiPack(uiData := ADR(abTest), usiArraySize := SIZEOF(abTest));
	iPackedOut := fbBitManiUiPack.uiPackedData;
	
	fbBitManiUiUnpack(uiData := ADR(abTest1), usiArraySize := SIZEOF(abTest1), uiPackedData := iPackedOut);
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


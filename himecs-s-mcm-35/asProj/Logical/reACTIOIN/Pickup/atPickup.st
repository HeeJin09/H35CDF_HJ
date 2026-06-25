
ACTION atCheckStatusInit:
	// Init
	bEngStopPickup1 := TRUE;		// Stopped
	bEngStopPickup2 := TRUE;		// Stopped
	diPrevPulseCnt1 := 0;
	diPrevPulseCnt2 := 0;
	diCurrPulseCnt1 := 0;
	diCurrPulseCnt2 := 0;
	usiStalledCnt1 := 0;
	usiStalledCnt2 := 0;
END_ACTION

ACTION atCheckAvrParam:
	//IF IF_AVR_PICK_PULSE = 0 THEN
	IF IF_ENGINE_TYPE[0] = 0 THEN //H22CDF
		IF IF_ENGINE_TYPE[7] = 0 THEN		// 45107 Average number for pickup pulse
			// 8*8 = 64
			Pickup01.Par.NumOfBuffer2 := 8;
			Pickup02.Par.NumOfBuffer2 := 8;
		ELSIF IF_ENGINE_TYPE[7] = 1 THEN
			// 8*16 = 128
			Pickup01.Par.NumOfBuffer2 := 16;
			Pickup02.Par.NumOfBuffer2 := 16;
		ELSE 
			Pickup01.Par.NumOfBuffer2 := 16;
			Pickup02.Par.NumOfBuffer2 := 16;
		END_IF;
	ELSE							//H35DF
		IF IF_ENGINE_TYPE[7] = 0 THEN		// 45107 Average number for pickup pulse
			// 2*8 = 16
			Pickup01.Par.NumOfBuffer2 := 2;
			Pickup02.Par.NumOfBuffer2 := 2;
		ELSIF IF_ENGINE_TYPE[7] = 1 THEN
			// 4*8 = 32
			Pickup01.Par.NumOfBuffer2 := 4;
			Pickup02.Par.NumOfBuffer2 := 4;
		ELSIF IF_ENGINE_TYPE[7] = 2 THEN
			// 8*8 = 64
			Pickup01.Par.NumOfBuffer2 := 8;
			Pickup02.Par.NumOfBuffer2 := 8;
		ELSE
			// 4*8 = 32
			Pickup01.Par.NumOfBuffer2 := 4;
			Pickup02.Par.NumOfBuffer2 := 4;
			
		END_IF;
	END_IF;

END_ACTION

ACTION atCalSpeedWithRawData:
	
	IF usiStalledCnt1 = 0 THEN
		IF (IF_ENGINE_TYPE[2] < 10)  OR (IF_ENGINE_TYPE[2] > 500) THEN		
			IF IF_ENGINE_TYPE[0] = 0 THEN
				Pickup01.Par.NumOfTeeth := 286;
			ELSIF IF_ENGINE_TYPE[0] = 1 THEN
				Pickup01.Par.NumOfTeeth := 42;
			ELSE
				Pickup01.Par.NumOfTeeth := 286;
			END_IF;
		ELSE
			Pickup01.Par.NumOfTeeth := REAL_TO_DINT(IF_ENGINE_TYPE[2]);
		END_IF;
	END_IF;
		

	IF usiStalledCnt2 = 0 THEN
		IF (IF_ENGINE_TYPE[2] < 10)  OR (IF_ENGINE_TYPE[2] > 500) THEN		
			IF IF_ENGINE_TYPE[0] = 0 THEN
				Pickup02.Par.NumOfTeeth := 286;
			ELSIF IF_ENGINE_TYPE[0] = 1 THEN
				Pickup02.Par.NumOfTeeth := 42;
			ELSE
				Pickup02.Par.NumOfTeeth := 286;
			END_IF;
		ELSE
			Pickup02.Par.NumOfTeeth := REAL_TO_DINT(IF_ENGINE_TYPE[2]);
		END_IF;
	END_IF		
		
		
	
	IF usiStalledCnt1 <> 0 THEN
		(* Calculate engine RPM from Pickup01 sensor *)
		fTmpSpeed1 := 1/(DINT_TO_REAL(Pickup01.Par.NumOfTeeth*Pickup01.Status.Period))*100000000*60;
		
		IF fTmpSpeed1 >= 0.0 THEN
			//Pickup01.Status.RPM			:= 1/(DINT_TO_REAL(Pickup01.Par.NumOfTeeth*Pickup01.Status.Period))*100000000*60;
			Pickup01.Status.RPM := fTmpSpeed1;
			Pickup01.Status.AverageRPM	:= 1/(DINT_TO_REAL(Pickup01.Par.NumOfTeeth*Pickup01.Status.AveragePeriod))*100000000*60;
		ELSE
			Pickup01.Status.RPM := 0.0;
			Pickup01.Status.AverageRPM := 0.0;
		END_IF;
	ELSE
		Pickup01.Status.RPM := 0.0;
		Pickup01.Status.AverageRPM := 0.0;
		

	END_IF;

	IF usiStalledCnt2 <> 0 THEN
		(* Calculate engine RPM from Pickup02 sensor *)
		fTmpSpeed2 := 1/(DINT_TO_REAL(Pickup02.Par.NumOfTeeth*Pickup02.Status.Period))*100000000*60;
		
		IF fTmpSpeed2 >= 0.0 THEN
			//Pickup02.Status.RPM			:= 1/(DINT_TO_REAL(Pickup02.Par.NumOfTeeth*Pickup02.Status.Period))*100000000*60;
			Pickup02.Status.RPM := fTmpSpeed2;
			Pickup02.Status.AverageRPM	:= 1/(DINT_TO_REAL(Pickup02.Par.NumOfTeeth*Pickup02.Status.AveragePeriod))*100000000*60;
		ELSE
			Pickup02.Status.RPM := 0.0;
			Pickup02.Status.AverageRPM := 0.0;
		END_IF;
		
		
	ELSE
		Pickup02.Status.RPM := 0.0;
		Pickup02.Status.AverageRPM := 0.0;
	END_IF;
	
	// Check current pulse counter values for each pickup signal
	diCurrPulseCnt1 := Pickup01.Status.EngineRun;
	diCurrPulseCnt2 := Pickup02.Status.EngineRun;
	
END_ACTION

ACTION atLoadSpeedData:
	
	IF Active_HiLS THEN
		//------------------------------------------------------------------------------------
		// Engine speed data handling for HiLS
		//------------------------------------------------------------------------------------
		memcpy(ADR(strEngineSpeed1), ADR(gstrMcmSimMapping.astrMcm_simRt[0]), SIZEOF(strEngineSpeed1));
		
		strEngineSpeed1.diPeriod 		:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[0].adValue[PERIOD]);
		strEngineSpeed1.dRpm 			:= 				 gstrMcmSimMapping.astrMcm_simRt[0].adValue[RPM];			
		strEngineSpeed1.dAvrRpm 		:= 				 gstrMcmSimMapping.astrMcm_simRt[0].adValue[AVERAGE_RPM];	
		strEngineSpeed1.diPulseCounter 	:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[0].adValue[ENGINE_RUN]);	
		strEngineSpeed1.diUrl 			:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[0].adValue[URL]);			
		strEngineSpeed1.diLrl 			:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[0].adValue[LRL]);			
		
		strEngineSpeed2.diPeriod 		:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[1].adValue[PERIOD]);		
		strEngineSpeed2.dRpm 			:= 				 gstrMcmSimMapping.astrMcm_simRt[1].adValue[RPM];			
		strEngineSpeed2.dAvrRpm 		:= 				 gstrMcmSimMapping.astrMcm_simRt[1].adValue[AVERAGE_RPM];	
		strEngineSpeed2.diPulseCounter 	:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[1].adValue[ENGINE_RUN]);	
		strEngineSpeed2.diUrl 			:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[1].adValue[URL]);			
		strEngineSpeed2.diLrl 			:= LREAL_TO_DINT(gstrMcmSimMapping.astrMcm_simRt[1].adValue[LRL]);	
	ELSIF Active_OTS THEN
		//------------------------------------------------------------------------------------
		// Engine speed data handling for OTS
		//------------------------------------------------------------------------------------
		memcpy(ADR(strEngineSpeed1), ADR(gstrMcmOTSMapping.astrMcm_simRt[0]), SIZEOF(strEngineSpeed1));
		
		strEngineSpeed1.diPeriod 		:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[0].adValue[PERIOD]);
		strEngineSpeed1.dRpm 			:= 				 gstrMcmOTSMapping.astrMcm_simRt[0].adValue[RPM];			
		strEngineSpeed1.dAvrRpm 		:= 				 gstrMcmOTSMapping.astrMcm_simRt[0].adValue[AVERAGE_RPM];	
		strEngineSpeed1.diPulseCounter 	:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[0].adValue[ENGINE_RUN]);	
		strEngineSpeed1.diUrl 			:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[0].adValue[URL]);			
		strEngineSpeed1.diLrl 			:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[0].adValue[LRL]);			
		
		strEngineSpeed2.diPeriod 		:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[1].adValue[PERIOD]);		
		strEngineSpeed2.dRpm 			:= 				 gstrMcmOTSMapping.astrMcm_simRt[1].adValue[RPM];			
		strEngineSpeed2.dAvrRpm 		:= 				 gstrMcmOTSMapping.astrMcm_simRt[1].adValue[AVERAGE_RPM];	
		strEngineSpeed2.diPulseCounter 	:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[1].adValue[ENGINE_RUN]);	
		strEngineSpeed2.diUrl 			:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[1].adValue[URL]);			
		strEngineSpeed2.diLrl 			:= LREAL_TO_DINT(gstrMcmOTSMapping.astrMcm_simRt[1].adValue[LRL]);			
		
		strEngineSpeed1.dFlywheel 		:= Pickup01.Par.NumOfTeeth;
		strEngineSpeed2.dFlywheel 		:= Pickup02.Par.NumOfTeeth;
		
	ELSE
		
		// compare current pulse counter value with previous value (Pickup1)
		IF (diCurrPulseCnt1 = diPrevPulseCnt1) AND (usiStalledCnt1 > 0) THEN
			// When the current counter value is same to previous value
			usiStalledCnt1 := usiStalledCnt1-1;
		ELSIF (diCurrPulseCnt1 <> diPrevPulseCnt1) THEN
			usiStalledCnt1 := usiStalledCntLim;
		END_IF;
		
		// compare current pulse counter value with previous value (Pickup2)
		IF (diCurrPulseCnt2 = diPrevPulseCnt2) AND (usiStalledCnt2 > 0) THEN
			// When the current counter value is same to previous value
			usiStalledCnt2 := usiStalledCnt2-1;
		ELSIF (diCurrPulseCnt2 <> diPrevPulseCnt2) THEN
			usiStalledCnt2 := usiStalledCntLim;
		END_IF;
		
		IF usiStalledCnt1 = 0 THEN
			strEngineSpeed1.diPeriod := 0;
			strEngineSpeed1.dRpm := 0.0;
			strEngineSpeed1.dAvrRpm := 0.0;
		ELSE
			(* Set data for Stateflow logic *)
			strEngineSpeed1.diPeriod := Pickup01.Status.Period;
			strEngineSpeed1.dRpm := REAL_TO_LREAL(Pickup01.Status.RPM);
			strEngineSpeed1.dAvrRpm := REAL_TO_LREAL(Pickup01.Status.AverageRPM);
		END_IF;
		
		strEngineSpeed1.diPulseCounter := Pickup01.Status.EngineRun;
		strEngineSpeed1.diUrl := Pickup01.Status.URL;
		strEngineSpeed1.diLrl := Pickup01.Status.LRL;
		
		
		IF usiStalledCnt2 = 0 THEN
			strEngineSpeed2.diPeriod := 0;
			strEngineSpeed2.dRpm := 0.0;
			strEngineSpeed2.dAvrRpm := 0.0;
		ELSE
			(* Set data for Stateflow logic *)
			strEngineSpeed2.diPeriod := Pickup02.Status.Period;
			strEngineSpeed2.dRpm := REAL_TO_LREAL(Pickup02.Status.RPM);
			strEngineSpeed2.dAvrRpm := REAL_TO_LREAL(Pickup02.Status.AverageRPM);
		END_IF;
		
		strEngineSpeed2.diPulseCounter := Pickup02.Status.EngineRun;
		strEngineSpeed2.diUrl := Pickup02.Status.URL;
		strEngineSpeed2.diLrl := Pickup02.Status.LRL;
		
		// Save current values to use in the next step
		diPrevPulseCnt1 := diCurrPulseCnt1;
		diPrevPulseCnt2 := diCurrPulseCnt2;
		
		strEngineSpeed1.dFlywheel := Pickup01.Par.NumOfTeeth;
		strEngineSpeed2.dFlywheel := Pickup02.Par.NumOfTeeth;
		
	END_IF;
	
END_ACTION
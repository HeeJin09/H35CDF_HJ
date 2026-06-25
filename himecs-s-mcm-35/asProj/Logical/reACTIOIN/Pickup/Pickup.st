(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Program:  Pickup
 * File:     Pikcup.st
 * Author:   Seungchel Seo 
 * Created:  08.02.2020
 *****************************************************************************
 * Description:
 *     This file contains the measure function of engine rpm with reACTION.
 *
 * History:
 *     08.02.20    V0.00   Seungchel Seo
 *           (new)           created
 *     10.02.20    V0.10   Seungchel Seo
 *           (fix)           function didn't work on Mondays
 *           (change)    	 changed alarm color from orange to red
 *           (new)           added new action: holiday 
 ******************************************************************************)
 
PROGRAM _INIT

	(* Initial reACTION parameters on Pickup01 sensor *)
	Pickup01.Cmd.RTEnable		:= TRUE;
	
	Pickup01.Par.Filter 		:= 500;		//Filter of pickup signal	
	Pickup01.Par.NumOfBuffer1 	:= 8;		//Period Buffer 1D (Buffer size = 8 only)
	Pickup01.Par.NumOfBuffer2 	:= 8;		//Period Buffer 1D (Buffer size = 2,4,6,8)
	Pickup01.Par.NumOfTeeth 	:= 286;		//Teeth of engine wheel
	Pickup01.Par.PeriodTP		:= 100000;	//Period 2sec as reACTION cycle time 10us

	(* Initial reACTION parameters on Pickup02 sensor *)
	Pickup02.Cmd.RTEnable		:= TRUE;
	
	Pickup02.Par.Filter 		:= 500;		//Filter of pickup signal	
	Pickup02.Par.NumOfBuffer1 	:= 8;		//Period Buffer 1D (Buffer size = 8 only)
	Pickup02.Par.NumOfBuffer2 	:= 8;		//Period Buffer 1D (Buffer size = 2,4,6,8)	
	Pickup02.Par.NumOfTeeth 	:= 286;		//Teeth of engine wheel
	Pickup02.Par.PeriodTP		:= 100000;	//Period 2sec as reACTION cycle time 10us	
	
	// Jun. 22, 2020.
	atCheckStatusInit;
	
	// ESM speed via PowerLink
	strEngineSpeed3;
END_PROGRAM

PROGRAM _CYCLIC
	
	atCheckAvrParam;
	
	atCalSpeedWithRawData;
	atLoadSpeedData;
		
	IF Active_HiLS THEN
		//------------------------------------------------------------------------------------
		// Engine speed data handling for IcmSpeedFail
		//------------------------------------------------------------------------------------
		EngineSpeed[0]	:= LREAL_TO_REAL(gstrMcmSimMapping.astrMcm_simRt[0].adValue[AVERAGE_RPM]);
		EngineSpeed[1] 	:= LREAL_TO_REAL(gstrMcmSimMapping.astrMcm_simRt[1].adValue[AVERAGE_RPM]);
		EngineSpeed[2]	:= LREAL_TO_REAL(gstrEsmSimMapping.astrEsm_simRt[0].adValue[AVERAGE_RPM]);	// for ESM
	ELSIF Active_OTS THEN
		//------------------------------------------------------------------------------------
		// Engine speed data handling for IcmSpeedFail
		//------------------------------------------------------------------------------------
		EngineSpeed[0]	:= LREAL_TO_REAL(dEngineSpeed);
		EngineSpeed[1] 	:= LREAL_TO_REAL(dEngineSpeed);
		EngineSpeed[2]	:= LREAL_TO_REAL(dEngineSpeed);	// for ESM

	ELSE
		(* Add lee, to tranfer RPM data / Modbus / for test*)
		EngineSpeed[0]	:= REAL_TO_INT(Pickup01.Status.AverageRPM);
		EngineSpeed[1] 	:= REAL_TO_INT(Pickup02.Status.AverageRPM);
		//	EngineSpeed[0]	:= LREAL_TO_INT(strEngineSpeed1.dAvrRpm);
		//	EngineSpeed[1] 	:= LREAL_TO_INT(strEngineSpeed2.dAvrRpm);
		//	EngineSpeed[2] 	:= REAL_TO_INT(Pickup02.Status.AverageRPM); // instead ESM Data 
		EngineSpeed[2] 		:= fAvrSpeed3;	// for ESM			
		
		IF (Pickup01.Status.AverageRPM = 0) AND (Pickup02.Status.AverageRPM = 0) THEN
			dEngineOFFSig := 1;
		ELSE
			dEngineOFFSig := 0;
		END_IF
			
	END_IF
	
END_PROGRAM


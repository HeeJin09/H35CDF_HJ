 (*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, Korea
 *****************************************************************************
 * Author:   Seo Seungchel * Created:  20.12.2021
 *****************************************************************************
 * Description: 
 *     Analog input data handling.
 * 
 * History:
 *     xx.xx.20    V0.00   HHI
 *         (new)       created
 *     20.12.21    V0.10   Seo Seungchel
 *         (new)       added new condition: HiLS communication via OpcUa
 ******************************************************************************)
 
//------------------------------------------------------------------------------------
// RTD input data handling for MCM
//------------------------------------------------------------------------------------
ACTION atMcmRTDInput : 

	FOR nModuleNumber := 0 TO MAX_MCM_RTD_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate RTD values
		//------------------------------------------------------------------------------------
		fbCalMcmRtd[nModuleNumber](	aiCodeVal 			:= gstrMcmIoMapping.astrMcm_Rtd[nModuleNumber].aiCodeVal,
		usiStatusInput01	:= gstrMcmIoMapping.astrMcm_Rtd[nModuleNumber].usiStatusInput01);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].bModuleFail := FALSE;
		ELSIF Active_OTS THEN
			gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].bModuleFail := TRUE;
		ELSE
			gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].bModuleFail := gstrMcmIoMapping.astrMcm_Rtd[nModuleNumber].bModuleFail;
		END_IF
		gstrMcmIo.astrMcm_Rtd[nModuleNumber].bModuleFail		:= gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_MCM_RTD_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Rtd[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] 		:= gMcmIoForce.astrMcm_Rtd[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber] 		:= gMcmIoForce.astrMcm_Rtd[nModuleNumber].adForceTemp[nChannelNumber];
				
				// check sensor failure
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber]	:= gMcmIoForce.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
				
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber] 		:= gstrMcmSimMapping.astrMcm_simRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].usiStatusInput01 				:= 0;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
				
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber] 		:= gstrMcmIoOTS.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].usiStatusInput01 				:= 0;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
				
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] 		:= gstrMcmIoMapping.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber] 		:= fbCalMcmRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].usiStatusInput01 				:= gstrMcmIoMapping.astrMcm_Rtd[nModuleNumber].usiStatusInput01;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber]	:= fbCalMcmRtd[nModuleNumber].abSensorFail[nChannelNumber];
				
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrMcmIo.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]				:= gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrMcmIo.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber]				:= gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].adValue[nChannelNumber];
			
			gstrMcmIo.astrMcm_Rtd[nModuleNumber].usiStatusInput01 						:= gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].usiStatusInput01;
				
			gstrMcmIo.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
			
		END_FOR;
	END_FOR;	
				
END_ACTION	
				

//------------------------------------------------------------------------------------
// RTD input data handling for ACM
//------------------------------------------------------------------------------------
ACTION atAcmRTDInput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_RTD_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate RTD values
		//------------------------------------------------------------------------------------
		fbCalAcmRtd[nModuleNumber](	aiCodeVal 			:= gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].aiCodeVal,
		usiStatusInput01 	:= gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].usiStatusInput01);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].bModuleFail;
		END_IF
		gstrAcmIo.astrAcm_Rtd[nModuleNumber].bModuleFail		:= gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_RTD_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_Rtd[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= gAcmIoForce.astrAcm_Rtd[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gAcmIoForce.astrAcm_Rtd[nModuleNumber].adForceTemp[nChannelNumber];
				
				// check sensor failure
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber]	:= gAcmIoForce.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];		
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gstrAcmSimMapping.astrAcm_simRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01 				:= 0;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
				
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gstrAcmIoOTS.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01 				:= 0;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= fbCalAcmRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01 				:= gstrAcmIoMapping.astrAcm_Rtd[nModuleNumber].usiStatusInput01;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= fbCalAcmRtd[nModuleNumber].abSensorFail[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] 				:= gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber] 				:= gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].adValue[nChannelNumber];
			
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].usiStatusInput01 						:= gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].usiStatusInput01;
			
			gstrAcmIo.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 			:= gstrAcmIoMon.astrAcm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
			
		END_FOR;
	END_FOR;
	
END_ACTION


//------------------------------------------------------------------------------------
// RTD input data handling for ESM
//------------------------------------------------------------------------------------
ACTION atEsmRTDInput : 
	
	FOR nModuleNumber := 0 TO MAX_ESM_RTD_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate RTD values
		//------------------------------------------------------------------------------------				
		fbCalEsmRtd[nModuleNumber](	aiCodeVal			:= gstrEsmIoMapping.astrEsm_Rtd[nModuleNumber].aiCodeVal,
		usiStatusInput01 	:= gstrEsmIoMapping.astrEsm_Rtd[nModuleNumber].usiStatusInput01);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].bModuleFail	:= gstrEsmIoMapping.astrEsm_Rtd[nModuleNumber].bModuleFail;
		END_IF
		gstrEsmIo.astrEsm_Rtd[nModuleNumber].bModuleFail		:= gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ESM_RTD_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Rtd[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= gEsmIoForce.astrEsm_Rtd[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gEsmIoForce.astrEsm_Rtd[nModuleNumber].adForceTemp[nChannelNumber];
				
				// check sensor failure
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber]	:= gEsmIoForce.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
			
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gstrEsmSimMapping.astrEsm_simRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].usiStatusInput01				:= 0;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
			
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]		:= 0;
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber]			:= gstrEsmIoOTS.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].usiStatusInput01				:= 0;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber] 		:= gstrEsmIoMapping.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber] 		:= fbCalEsmRtd[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].usiStatusInput01 				:= gstrEsmIoMapping.astrEsm_Rtd[nModuleNumber].usiStatusInput01;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 	:= FALSE;
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrEsmIo.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber]				:= gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrEsmIo.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber] 				:= gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].adValue[nChannelNumber];
			
			gstrEsmIo.astrEsm_Rtd[nModuleNumber].usiStatusInput01 						:= gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].usiStatusInput01;
			
			gstrEsmIo.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber] 			:= gstrEsmIoMon.astrEsm_Rtd[nModuleNumber].abSensorFail[nChannelNumber];
			
		END_FOR;
	END_FOR;
	
END_ACTION
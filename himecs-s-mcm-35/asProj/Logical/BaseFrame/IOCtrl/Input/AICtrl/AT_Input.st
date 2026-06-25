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
// Analog input data handling for MCM
//------------------------------------------------------------------------------------
ACTION atMcmAnalogInput : 
	
	FOR nModuleNumber := 0 TO MAX_MCM_AI_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate AI values
		//------------------------------------------------------------------------------------
		fbCalMcmAi[nModuleNumber](	aiCodeVal 			:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].aiCodeVal,
		ausiVauleType 		:= gstrMcmIo.astrMcm_Ai[nModuleNumber].ausiVauleType,
		ausiAiConfig 		:= gstrMcmIo.astrMcm_Ai[nModuleNumber].ausiAiConfig,
		adValueMin 		 	:= gstrMcmIo.astrMcm_Ai[nModuleNumber].adValueMin,
		adValueMax 		 	:= gstrMcmIo.astrMcm_Ai[nModuleNumber].adValueMax,
		dDeadband 		 	:= gstrMcmIo.astrMcm_Ai[nModuleNumber].dDeadband,
		usiStatusInput01	:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].usiStatusInput01,
		usiStatusInput02	:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].usiStatusInput02,
		dConfigVal1 	 	:= gstrMcmIo.astrMcm_Ai[nModuleNumber].adConfigVal1,
		dConfigVal2 	 	:= gstrMcmIo.astrMcm_Ai[nModuleNumber].adConfigVal2);
				
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrMcmIoMon.astrMcm_Ai[nModuleNumber].bModuleFail 	:= FALSE;
		ELSIF Active_OTS THEN
			gstrMcmIoMon.astrMcm_Ai[nModuleNumber].bModuleFail 	:= TRUE;
		ELSE
			gstrMcmIoMon.astrMcm_Ai[nModuleNumber].bModuleFail 	:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].bModuleFail;
		END_IF
		gstrMcmIo.astrMcm_Ai[nModuleNumber].bModuleFail 		:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_MCM_AI_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Ai[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// IO forcing mode
				
				// Apply forcing value to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= gMcmIoForce.astrMcm_Ai[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber]  := gMcmIoForce.astrMcm_Ai[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gMcmIoForce.astrMcm_Ai[nModuleNumber].adForceValue[nChannelNumber];
				// Sensor failure
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := gMcmIoForce.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
			
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrMcmSimMapping.astrMcm_simAi[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;
			ELSIF Active_OTS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrMcmIoOTS.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;
				
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= fbCalMcmAi[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber]		:= fbCalMcmAi[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput01 			:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].usiStatusInput01;
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput02 			:= gstrMcmIoMapping.astrMcm_Ai[nModuleNumber].usiStatusInput02;
				
				// Sensor failure
				gstrMcmIoMon.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := fbCalMcmAi[nModuleNumber].abSensorFail[nChannelNumber];
				
			END_IF;
			
			// Apply to a variable structure to interface with Stateflow logic
			gstrMcmIo.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 			:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrMcmIo.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 		:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber];
			gstrMcmIo.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber] 			:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].adValue[nChannelNumber];
			
			gstrMcmIo.astrMcm_Ai[nModuleNumber].usiStatusInput01					:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput01;
			gstrMcmIo.astrMcm_Ai[nModuleNumber].usiStatusInput02					:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].usiStatusInput02;
			
			gstrMcmIo.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] 		:= gstrMcmIoMon.astrMcm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
		
		END_FOR;
	END_FOR;
	
	
END_ACTION


//------------------------------------------------------------------------------------
// Analog input data handling for ACM
//------------------------------------------------------------------------------------
ACTION atCheckAcmAnalogInput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_AI_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate AI values
		//------------------------------------------------------------------------------------
		fbCalAcmAi[nModuleNumber](	aiCodeVal			:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].aiCodeVal,
		ausiVauleType 		:= gstrAcmIo.astrAcm_Ai[nModuleNumber].ausiVauleType,
		ausiAiConfig 		:= gstrAcmIo.astrAcm_Ai[nModuleNumber].ausiAiConfig,
		adValueMin 			:= gstrAcmIo.astrAcm_Ai[nModuleNumber].adValueMin,
		adValueMax 			:= gstrAcmIo.astrAcm_Ai[nModuleNumber].adValueMax,
		dDeadband 			:= gstrAcmIo.astrAcm_Ai[nModuleNumber].dDeadband,
		usiStatusInput01	:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput01,
		usiStatusInput02	:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput02,
		dConfigVal1 		:= gstrAcmIo.astrAcm_Ai[nModuleNumber].adConfigVal1,
		dConfigVal2 		:= gstrAcmIo.astrAcm_Ai[nModuleNumber].adConfigVal2);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].bModuleFail;
		END_IF
		gstrAcmIo.astrAcm_Ai[nModuleNumber].bModuleFail		:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].bModuleFail;

		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_AI_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_Ai[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber]	:= gAcmIoForce.astrAcm_Ai[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= gAcmIoForce.astrAcm_Ai[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gAcmIoForce.astrAcm_Ai[nModuleNumber].adForceValue[nChannelNumber];
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber]	:= gAcmIoForce.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
			
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA communication for HiLS
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrAcmSimMapping.astrAcm_simAi[nModuleNumber].adValue[nChannelNumber];
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;
			
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA communication for OTS
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrAcmIoOTS.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber];
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;
				
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= fbCalAcmAi[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= fbCalAcmAi[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01 			:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput01;
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02 			:= gstrAcmIoMapping.astrAcm_Ai[nModuleNumber].usiStatusInput02;
				
				// Sensor failure
				gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := fbCalAcmAi[nModuleNumber].abSensorFail[nChannelNumber];
			END_IF;
			
			// Apply to a variable structure to interface with Stateflow logic
			gstrAcmIo.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber]			:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrAcmIo.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 		:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adAnalogVal[nChannelNumber];
			gstrAcmIo.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber] 			:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].adValue[nChannelNumber];
			
			gstrAcmIo.astrAcm_Ai[nModuleNumber].usiStatusInput01					:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput01;
			gstrAcmIo.astrAcm_Ai[nModuleNumber].usiStatusInput02					:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].usiStatusInput02;
			
			gstrAcmIo.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber] 		:= gstrAcmIoMon.astrAcm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
		
		END_FOR;
	END_FOR;
	
END_ACTION


//------------------------------------------------------------------------------------
// Analog input data handling for ESM
//------------------------------------------------------------------------------------
ACTION atCheckEsmAnalogInput : 
	
	FOR nModuleNumber := 0 TO MAX_ESM_AI_MODULE_MINUS1 DO
		
		// Check and calculate AI values
		fbCalEsmAi[nModuleNumber](	aiCodeVal 			:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].aiCodeVal,
		ausiVauleType 		:= gstrEsmIo.astrEsm_Ai[nModuleNumber].ausiVauleType,
		ausiAiConfig 		:= gstrEsmIo.astrEsm_Ai[nModuleNumber].ausiAiConfig,
		adValueMin 			:= gstrEsmIo.astrEsm_Ai[nModuleNumber].adValueMin,
		adValueMax 			:= gstrEsmIo.astrEsm_Ai[nModuleNumber].adValueMax,
		dDeadband 			:= gstrEsmIo.astrEsm_Ai[nModuleNumber].dDeadband,
		usiStatusInput01	:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].usiStatusInput01,
		usiStatusInput02	:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].usiStatusInput02,
		dConfigVal1 		:= gstrEsmIo.astrEsm_Ai[nModuleNumber].adConfigVal1,
		dConfigVal2 		:= gstrEsmIo.astrEsm_Ai[nModuleNumber].adConfigVal2);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrEsmIoMon.astrEsm_Ai[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrEsmIoMon.astrEsm_Ai[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrEsmIoMon.astrEsm_Ai[nModuleNumber].bModuleFail	:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].bModuleFail;
		END_IF
		gstrEsmIo.astrEsm_Ai[nModuleNumber].bModuleFail		:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ESM_AI_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Ai[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber]	:= gEsmIoForce.astrEsm_Ai[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= gEsmIoForce.astrEsm_Ai[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gEsmIoForce.astrEsm_Ai[nModuleNumber].adForceValue[nChannelNumber];
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := gEsmIoForce.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
			
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrEsmSimMapping.astrEsm_simAi[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= gstrEsmIoOTS.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput01 			:= 0;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput02 			:= 0;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := FALSE;

			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 	:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 	:= fbCalEsmAi[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber] 		:= fbCalEsmAi[nModuleNumber].adValue[nChannelNumber];
				
				// Check & save individual status
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput01 			:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].usiStatusInput01;
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput02 			:= gstrEsmIoMapping.astrEsm_Ai[nModuleNumber].usiStatusInput02;
				
				// Sensor failure
				gstrEsmIoMon.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber] := fbCalEsmAi[nModuleNumber].abSensorFail[nChannelNumber];
			END_IF;
			
			// Apply to a variable structure to interface with Stateflow logic
			gstrEsmIo.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber] 			:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].aiCodeVal[nChannelNumber];
			gstrEsmIo.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber] 		:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adAnalogVal[nChannelNumber];
			gstrEsmIo.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber] 			:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].adValue[nChannelNumber];
			
			gstrEsmIo.astrEsm_Ai[nModuleNumber].usiStatusInput01 					:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput01;
			gstrEsmIo.astrEsm_Ai[nModuleNumber].usiStatusInput02 					:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].usiStatusInput02;
			
			gstrEsmIo.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber] 		:= gstrEsmIoMon.astrEsm_Ai[nModuleNumber].abSensorFail[nChannelNumber];
		
		END_FOR;
	END_FOR;
	
	
END_ACTION
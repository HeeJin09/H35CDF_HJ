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
// Analog output data handling for MCM
//------------------------------------------------------------------------------------
ACTION atMcmAnalogOutput :
	
	FOR nModuleNumber := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check and calculate AO values 
		//------------------------------------------------------------------------------------
		fbCalMcmAo[nModuleNumber](	adValue				:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValue,
		ausiVauleType 		:= gstrMcmIo.astrMcm_Ao[nModuleNumber].ausiVauleType,
		ausiAoConfig 		:= gstrMcmIo.astrMcm_Ao[nModuleNumber].ausiAoConfig,
		adValueMin 			:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValueMin,
		adValueMax 			:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValueMax,
		abStatusOpenLine 	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusOpenLine,
		abStatusConvTempErr	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusConvTempErr,
		abStatusModPwrErr 	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusModPwrErr,
		dConfigVal1 		:= adDummy,
		dConfigVal2 		:= adDummy);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrMcmIoMon.astrMcm_Ao[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrMcmIoMon.astrMcm_Ao[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrMcmIoMon.astrMcm_Ao[nModuleNumber].bModuleFail	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].bModuleFail;
		END_IF
		gstrMcmIo.astrMcm_Ao[nModuleNumber].bModuleFail			:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure 
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_MCM_AO_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Ao[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]			:= gMcmIoForce.astrMcm_Ao[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber] 			:= gMcmIoForce.astrMcm_Ao[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber] 				:= gMcmIoForce.astrMcm_Ao[nModuleNumber].adForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply STATEFLOW VALUE to OpcUA PV
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]			:= 0;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= 0;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber]				:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber];
				
				// Driver failure
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= FALSE;
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber]		:= FALSE;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= FALSE;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber]	:= FALSE;
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply STATEFLOW VALUE to OpcUA PV
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]			:= 0;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= 0;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber]				:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber];
				
				// Driver failure
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= FALSE;
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber]		:= FALSE;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= FALSE;
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber]	:= FALSE;
			ELSE
				// Normal mode
				
				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]			:= fbCalMcmAo[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= fbCalMcmAo[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber]				:= gstrMcmIo.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber];
				
				// Driver failure
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= fbCalMcmAo[nModuleNumber].abAoDriverFail[nChannelNumber];
				
				// Check & save individual status
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber]		:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
				gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber]	:= gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
			END_IF;
			
			IF Active_HiLS THEN
				// Apply to a variable for a OpcUA
				gstrMcmSimMapping.astrMcm_simAo[nModuleNumber].adValue[nChannelNumber]		:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber];
			ELSIF Active_OTS THEN
				// Apply to a variable for a OpcUA
				gstrMcmIoOTS.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber]		:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].adValue[nChannelNumber];
			ELSE
				// Apply to a variable for a physical channel
				gstrMcmIoMapping.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] 		:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber];
			END_IF
		
			gstrMcmIo.astrMcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]				:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber];	
					
			gstrMcmIo.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
			gstrMcmIo.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
			gstrMcmIo.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
		END_FOR;
	END_FOR;

	
END_ACTION 


//------------------------------------------------------------------------------------
// Analog output data handling for ACM 
//------------------------------------------------------------------------------------
ACTION atAcmAnalogOutput : 
	
	FOR nModuleNumber := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
	
		//------------------------------------------------------------------------------------
		// Check and calculate AO values
		//------------------------------------------------------------------------------------
		fbCalAcmAo[nModuleNumber](	adValue 			:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue,
		ausiVauleType 		:= gstrAcmIo.astrAcm_Ao[nModuleNumber].ausiVauleType,
		ausiAoConfig 		:= gstrAcmIo.astrAcm_Ao[nModuleNumber].ausiAoConfig,
		adValueMin 			:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValueMin,
		adValueMax 			:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValueMax,
		abStatusOpenLine 	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusOpenLine,
		abStatusConvTempErr	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusConvTempErr,
		abStatusModPwrErr 	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusModPwrErr,
		dConfigVal1 		:= adDummy,
		dConfigVal2 		:= adDummy);
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit 
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].bModuleFail;
		END_IF
		gstrAcmIo.astrAcm_Ao[nModuleNumber].bModuleFail			:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure 
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
			
			
			IF (gAcmIoForce.astrAcm_Ao[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]			:= gAcmIoForce.astrAcm_Ao[nModuleNumber].aiForceCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= gAcmIoForce.astrAcm_Ao[nModuleNumber].adForceCurrVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber]				:= gAcmIoForce.astrAcm_Ao[nModuleNumber].adForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				
				// Normal mode and HiLS mode		
						
				// Apply STATEFLOW VALUE to IO monitoring variable		
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] 			:= 0;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= 0;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] 				:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
					
				// Driver failure	
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= FALSE;
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] 	:= FALSE;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= FALSE;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] 	:= FALSE;
			ELSIF Active_OTS THEN
				
				// Normal mode and OTS mode		
						
				// Apply STATEFLOW VALUE to IO monitoring variable		
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] 			:= 0;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= 0;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] 				:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
					
				// Driver failure	
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= FALSE;
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] 	:= FALSE;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= FALSE;
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] 	:= FALSE;
			ELSE		
				// Normal mode and HiLS mode		
						
				// Apply STATEFLOW VALUE to IO monitoring variable		
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber] 			:= fbCalAcmAo[nModuleNumber].aiCodeVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adAnalogVal[nChannelNumber]			:= fbCalAcmAo[nModuleNumber].adAnalogVal[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber] 				:= gstrAcmIo.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
					
				// Driver failure	
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber]		:= fbCalAcmAo[nModuleNumber].abAoDriverFail[nChannelNumber];
				
				// Check & save individual status
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] 	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber]	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
				gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] 	:= gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
			END_IF;
			
			IF Active_HiLS THEN
				// Apply to a variable for a OpcUA
				gstrAcmSimMapping.astrAcm_simAo[nModuleNumber].adValue[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
			ELSIF Active_OTS THEN
					// Apply to a variable for a OpcUA
				gstrAcmIoOTS.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].adValue[nChannelNumber];
			ELSE
				// Apply to a variable for a physical channel
				gstrAcmIoMapping.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].aiCodeVal[nChannelNumber];
			END_IF
			
			gstrAcmIo.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber] 				:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abAoDriverFail[nChannelNumber];
				
			gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber] 			:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusOpenLine[nChannelNumber];
			gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber] 		:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusConvTempErr[nChannelNumber];
			gstrAcmIo.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber] 			:= gstrAcmIoMon.astrAcm_Ao[nModuleNumber].abStatusModPwrErr[nChannelNumber];
		END_FOR;
	END_FOR;
	
	
END_ACTION 
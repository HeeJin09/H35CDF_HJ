(************************************************************.
*****************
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
// Digital output data handling for MCM
//------------------------------------------------------------------------------------
ACTION atMcmDigitalOutput :

	FOR nModuleNumber := 0 TO MAX_MCM_DO_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit 
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrMcmIoMon.astrMcm_Do[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrMcmIoMon.astrMcm_Do[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrMcmIoMon.astrMcm_Do[nModuleNumber].bModuleFail	:= gstrMcmIoMapping.astrMcm_Do[nModuleNumber].bModuleFail;
		END_IF
		gstrMcmIo.astrMcm_Do[nModuleNumber].bModuleFail			:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].bModuleFail;
	
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_MCM_DO_CHANNELS_MINUS1 DO
		
			IF (gMcmIoForce.astrMcm_Do[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber]			:= gMcmIoForce.astrMcm_Do[nModuleNumber].abForceValue[nChannelNumber];
				
				CASE nModuleNumber OF
					0:	gstrMcmDo0Force[nChannelNumber]	:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber];
				END_CASE;
			ELSE
				// Normal mode and HiLS mode
				
				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber]			:= gstrMcmIo.astrMcm_Do[nModuleNumber].abValue[nChannelNumber];
			
				// DO status (check error)
				gstrMcmIoMon.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber] 		:= gstrMcmIoMapping.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber];	
			END_IF;

			IF Active_HiLS THEN
				// Apply to a variable for a OpcUA
				gstrMcmSimMapping.astrMcm_simDo[nModuleNumber].abValue[nChannelNumber]	:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber];
				gstrMcmIo.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber]			:= FALSE;

			ELSIF Active_OTS THEN
				// Apply to a variable for a OpcUA
				gstrMcmIoOTS.astrMcm_Do[nModuleNumber].abValue[nChannelNumber]	:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber];
				gstrMcmIo.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber]			:= FALSE;
				
			ELSE				
				// Apply to a variable for a physical channel
				gstrMcmIoMapping.astrMcm_Do[nModuleNumber].abValue[nChannelNumber]		:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].abValue[nChannelNumber];
				gstrMcmIo.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Do[nModuleNumber].abStatus[nChannelNumber];
			END_IF
			
		END_FOR;
	END_FOR;
	
END_ACTION


//------------------------------------------------------------------------------------
// Digital output data handling for ACM
//------------------------------------------------------------------------------------
ACTION atAcmDigitalOutput :
	
	FOR nModuleNumber := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_Do[nModuleNumber].bModuleFail;
		END_IF;
		gstrAcmIo.astrAcm_Do[nModuleNumber].bModuleFail			:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_DO_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_Do[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode

				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]			:= gAcmIoForce.astrAcm_Do[nModuleNumber].abForceValue[nChannelNumber];
				
				CASE nModuleNumber OF
					0:	gstrAcmDo0Force[nChannelNumber] := gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
					1:	gstrAcmDo1Force[nChannelNumber] := gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
					2:	gstrAcmDo2Force[nChannelNumber] := gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
					3:	gstrAcmDo3Force[nChannelNumber]	:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
				END_CASE;
			ELSE
				// Normal mode and HiLS mode

				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]			:= gstrAcmIo.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
				
				// DO status (check error)
				IF Active_HiLS THEN
					gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber]		:= FALSE;
				ELSIF Active_OTS THEN
					gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber]		:= FALSE;
				ELSE
					gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber]		:= gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber];
				END_IF
			END_IF;
			
			IF Active_HiLS THEN
				// Apply to a variable for a OpcUA
				gstrAcmSimMapping.astrAcm_simDo[nModuleNumber].abValue[nChannelNumber]	:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
			ELSIF Active_OTS THEN
				// Apply to a variable for a OpcUA				
				gstrAcmIoOTS.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
			ELSE
				// Apply to a variable for a physical channel
				//gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];	
				
				IF 	nModuleNumber = 1 AND nChannelNumber = 2  AND IF_PARAMETER[2055] = 1 THEN  // selection of NC/NO SV85-1 
					gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]		:= NOT(gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]);
				ELSE 
					gstrAcmIoMapping.astrAcm_Do[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abValue[nChannelNumber];
				END_IF
				
			
			END_IF
			gstrAcmIo.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber]				:= gstrAcmIoMon.astrAcm_Do[nModuleNumber].abStatus[nChannelNumber];	
		END_FOR;
	END_FOR;
	
	
END_ACTION


//------------------------------------------------------------------------------------
// ESM (read-only)
//------------------------------------------------------------------------------------
ACTION atEsmDigitalOutput:
	
	FOR nModuleNumber := 0 TO MAX_ESM_DO_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrEsmIoMon.astrEsm_Do[nModuleNumber].bModuleFail 	:= FALSE;
		ELSIF Active_OTS THEN
			gstrEsmIoMon.astrEsm_Do[nModuleNumber].bModuleFail 	:= TRUE;
		ELSE
			gstrEsmIoMon.astrEsm_Do[nModuleNumber].bModuleFail 	:= gstrEsmIoMapping.astrEsm_Do[nModuleNumber].bModuleFail;
		END_IF
		gstrEsmIo.astrEsm_Do[nModuleNumber].bModuleFail 		:= gstrEsmIoMon.astrEsm_Do[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure 
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ESM_DO_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Do[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abValue[nChannelNumber]	:= gEsmIoForce.astrEsm_Do[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply STATEFLOW VALUE to OpcUA PV
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmSimMapping.astrEsm_simDo[nModuleNumber].abValue[nChannelNumber];
				
				// DO status (check error)
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber]	:= 0;
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply STATEFLOW VALUE to OpcUA PV
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmIoOTS.astrEsm_Do[nModuleNumber].abValue[nChannelNumber];
				
				// DO status (check error)
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber]	:= 0;
			ELSE
				// Normal mode
				
				// Apply STATEFLOW VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmIoMapping.astrEsm_Do[nModuleNumber].abValue[nChannelNumber];
				
				// DO status (check error)
				gstrEsmIoMon.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber]	:= gstrEsmIoMapping.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber];
			END_IF;
			
			// Apply to a variable for a physical channel
			gstrEsmIo.astrEsm_Do[nModuleNumber].abValue[nChannelNumber]			:= gstrEsmIoMon.astrEsm_Do[nModuleNumber].abValue[nChannelNumber];
			
			gstrEsmIo.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber]		:= gstrEsmIoMon.astrEsm_Do[nModuleNumber].abStatus[nChannelNumber];
			
		END_FOR;
	END_FOR;

	
END_ACTION
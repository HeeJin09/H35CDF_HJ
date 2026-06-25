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
// Digital input data handling for MCM
//------------------------------------------------------------------------------------
ACTION atMcmDigitalInput : 

	FOR nModuleNumber := 0 TO MAX_MCM_DI_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrMcmIoMon.astrMcm_Di[nModuleNumber].bModuleFail 	:= FALSE;	
		ELSIF Active_OTS THEN
			gstrMcmIoMon.astrMcm_Di[nModuleNumber].bModuleFail 	:= TRUE;	
		ELSE
			gstrMcmIoMon.astrMcm_Di[nModuleNumber].bModuleFail 	:= gstrMcmIoMapping.astrMcm_Di[nModuleNumber].bModuleFail;	
		END_IF
		gstrMcmIo.astrMcm_Di[nModuleNumber].bModuleFail 		:= gstrMcmIoMon.astrMcm_Di[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_MCM_DI_CHANNELS_MINUS1 DO
			
			IF (gMcmIoForce.astrMcm_Di[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gMcmIoForce.astrMcm_Di[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// Check HiLS communication
				
				// Apply OpcUA to IO monitoring variable
				gstrMcmIoMon.astrMcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrMcmSimMapping.astrMcm_simDi[nModuleNumber].abValue[nChannelNumber];

			ELSIF Active_OTS THEN
				// Check OTS communication
				
				// Apply OpcUA to IO monitoring variable
				gstrMcmIoMon.astrMcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrMcmIoOTS.astrMcm_Di[nModuleNumber].abValue[nChannelNumber];				
				
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrMcmIoMon.astrMcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrMcmIoMapping.astrMcm_Di[nModuleNumber].abValue[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrMcmIo.astrMcm_Di[nModuleNumber].abValue[nChannelNumber]			:= gstrMcmIoMon.astrMcm_Di[nModuleNumber].abValue[nChannelNumber];
		END_FOR;
	END_FOR;

END_ACTION

//------------------------------------------------------------------------------------
// Digital input data handling for ACM
//------------------------------------------------------------------------------------
ACTION atAcmDigitalInput : 
		
	FOR nModuleNumber := 0 TO MAX_ACM_DI_MODULE_MINUS1 DO

		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail	:= FALSE;
			
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail	:= TRUE;
				
		ELSE
			gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_Di[nModuleNumber].bModuleFail;
		END_IF
		gstrAcmIo.astrAcm_Di[nModuleNumber].bModuleFail			:= gstrAcmIoMon.astrAcm_Di[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_DI_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_Di[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gAcmIoForce.astrAcm_Di[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrAcmSimMapping.astrAcm_simDi[nModuleNumber].abValue[nChannelNumber];
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrAcmIoOTS.astrAcm_Di[nModuleNumber].abValue[nChannelNumber];
			ELSE
				// Normal mode				
				// Apply PHYSICAL VALUE to IO monitoring variable
				IF 	nModuleNumber = 4 AND nChannelNumber = 7  AND IF_PARAMETER[96] = 1 THEN  // selection of NC/NO Remote startblock 
					gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]		:= NOT(gstrAcmIoMapping.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]);
				ELSE 
					gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrAcmIoMapping.astrAcm_Di[nModuleNumber].abValue[nChannelNumber];
				END_IF;
			END_IF;			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_Di[nModuleNumber].abValue[nChannelNumber]			:= gstrAcmIoMon.astrAcm_Di[nModuleNumber].abValue[nChannelNumber];
		END_FOR;
	END_FOR;
	
END_ACTION


//------------------------------------------------------------------------------------
// Controller digital input (with wire break) data handling for ACM
//------------------------------------------------------------------------------------
ACTION atAcmDigitalInputWb :
	
	FOR nModuleNumber := 0 TO MAX_ACM_DIWB_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail	:= gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].bModuleFail;
		END_IF
		gstrAcmIo.astrAcm_DiWb[nModuleNumber].bModuleFail			:= gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ACM_DIWB_CHANNELS_MINUS1 DO
			
			IF (gAcmIoForce.astrAcm_DiWb[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gAcmIoForce.astrAcm_DiWb[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmSimMapping.astrAcm_simDiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= FALSE;
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmIoOTS.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= FALSE;
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= gstrAcmIoMapping.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrAcmIo.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber]				:= gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abValue[nChannelNumber];
			gstrAcmIo.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]			:= gstrAcmIoMon.astrAcm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
			
		END_FOR;
	END_FOR;

END_ACTION


//------------------------------------------------------------------------------------
// Digital input data handling for ESM
//------------------------------------------------------------------------------------
ACTION atEsmDigitalInput :
		
	FOR nModuleNumber := 0 TO MAX_ESM_DI_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrEsmIoMon.astrEsm_Di[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrEsmIoMon.astrEsm_Di[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrEsmIoMon.astrEsm_Di[nModuleNumber].bModuleFail	:= gstrEsmIoMapping.astrEsm_Di[nModuleNumber].bModuleFail;
		END_IF
		gstrEsmIo.astrEsm_Di[nModuleNumber].bModuleFail			:= gstrEsmIoMon.astrEsm_Di[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ESM_DI_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_Di[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Di[nModuleNumber].abValue[nChannelNumber]	:= gEsmIoForce.astrEsm_Di[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmSimMapping.astrEsm_simDi[nModuleNumber].abValue[nChannelNumber];
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA PV to IO monitoring variable
				gstrEsmIoMon.astrEsm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmIoOTS.astrEsm_Di[nModuleNumber].abValue[nChannelNumber];
			
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_Di[nModuleNumber].abValue[nChannelNumber]	:= gstrEsmIoMapping.astrEsm_Di[nModuleNumber].abValue[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrEsmIo.astrEsm_Di[nModuleNumber].abValue[nChannelNumber]			:= gstrEsmIoMon.astrEsm_Di[nModuleNumber].abValue[nChannelNumber];
		END_FOR;
	END_FOR;
	
END_ACTION


//------------------------------------------------------------------------------------
// Controller digital input (with wire break) data handling for ESM
//------------------------------------------------------------------------------------
ACTION atEsmDigitalInputWb :
	
	FOR nModuleNumber := 0 TO MAX_ESM_DIWB_MODULE_MINUS1 DO
		
		//------------------------------------------------------------------------------------
		// Check & save module failure bit
		//------------------------------------------------------------------------------------
		IF Active_HiLS THEN
			gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].bModuleFail	:= FALSE;
		ELSIF Active_OTS THEN
			gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].bModuleFail	:= TRUE;
		ELSE
			gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].bModuleFail	:= gstrEsmIoMapping.astrEsm_DiWb[nModuleNumber].bModuleFail;
		END_IF
		gstrEsmIo.astrEsm_DiWb[nModuleNumber].bModuleFail			:= gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].bModuleFail;
		
		//------------------------------------------------------------------------------------
		// Data transfer to IO monitoring structure
		//------------------------------------------------------------------------------------
		FOR nChannelNumber := 0 TO MAX_ESM_DIWB_CHANNELS_MINUS1 DO
			
			IF (gEsmIoForce.astrEsm_DiWb[nModuleNumber].abForceEnable[nChannelNumber] <> 0) THEN
				// Check IO forcing mode
				
				// Apply FORCED VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gEsmIoForce.astrEsm_DiWb[nModuleNumber].abForceValue[nChannelNumber];
			ELSIF Active_HiLS THEN
				// HiLS mode
				
				// Apply OpcUA communication for HiLS
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrEsmSimMapping.astrEsm_simDiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= FALSE;
			ELSIF Active_OTS THEN
				// OTS mode
				
				// Apply OpcUA communication for HiLS
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrEsmIoOTS.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= FALSE;
			ELSE
				// Normal mode
				
				// Apply PHYSICAL VALUE to IO monitoring variable
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber]		:= gstrEsmIoMapping.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber];
				
				// Wire break
				gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]	:= gstrEsmIoMapping.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
			END_IF;
			
			// Apply to a variable to interface with Stateflow
			gstrEsmIo.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber]				:= gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abValue[nChannelNumber];
			gstrEsmIo.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber]			:= gstrEsmIoMon.astrEsm_DiWb[nModuleNumber].abWireBreak[nChannelNumber];
		END_FOR;
	END_FOR;
	
END_ACTION
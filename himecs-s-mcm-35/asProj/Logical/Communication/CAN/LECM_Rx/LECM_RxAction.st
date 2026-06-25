 
ACTION _UpdateFeatureFlags :
	IsKmmEnabled := (REAL_TO_INT(IF_PARAMETER[2401]) = 1);
	
	IF NOT IsKmmEnabled THEN
		brsmemset(ADR(strKmm_Rx),0,SIZEOF(strKmm_Rx));
		bKmmCommFailFlag := FALSE;
	END_IF;
	
END_ACTION

ACTION _ParseRxData :
	(* ================================================================= *)
    (* 1. KMM / Knock message handling (LECM#2, CAN3 only) *)
    (* ================================================================= *)
	IsKmmPGN := ((PGN = PGN_KNOCK_AUX_STATUS) OR 
				((PGN >= PGN_KMM_KNOCK_INFO_START) AND (PGN <= PGN_KMM_KNOCK_INFO_END)));
	
	IF IsKmmEnabled AND IsKmmPGN AND (SA = SA_KMM) AND FromSecondary THEN
		CASE PGN OF
			PGN_KNOCK_AUX_STATUS: 
				brsmemcpy(ADR(KmmRxRawData.KnockAuxStatus), pData, 8); 
				_LecmJ1939RxParser_KmmKnockAuxStatus;
				
			PGN_KMM_KNOCK_INFO_START..PGN_KMM_KNOCK_INFO_END :
				idx := UDINT_TO_USINT(PGN - PGN_KMM_KNOCK_INFO_START);
				brsmemcpy(ADR(KmmRxRawData.KnockInfo[idx,0]), pData, 8);
				_LecmJ1939RxParser_KmmKnockInfoX;

			ELSE
			(* Ignore undefined PGN *)	
		END_CASE;
		(* Immediately terminates after processing is complete (not using the LECM logic below) *)
		RETURN; 
	END_IF;

	(* ================================================================= *)
	(* 2. Node Calculation & Validation (SA = 0x65~0x69) *)
	(* ================================================================= *)
	IF (SA < SA_LECM_MIN) OR (SA > SA_LECM_MAX) THEN RETURN; END_IF;
    Node := SA - SA_LECM_MIN;

	(* Physical Interlock: Bus-to-LECM fixed mapping *)
	IF CanBusID <> NodeBusMap[Node] THEN
		RETURN;
	END_IF;

	(* Active filter: Discard inactive node messages *)
	IF NOT ConfigSystem.IsLecmActive[Node] THEN RETURN; END_IF;
	
	(* ================================================================= *)
	(* 3. RTCDC Specific Messages (LECM#1-CAN2 Only) *)
    (* ================================================================= *)
	isRtcdcPGN := (PGN = PGN_RTCDC_HEARTBEAT) OR
				  ((PGN >= PGN_ECCI_START) AND (PGN <= PGN_ECCI_END)) OR
				  ((PGN >= PGN_ECCAI_START) AND (PGN <= PGN_ECCAI_END)) OR
				  ((PGN >= PGN_ECCEI_START) AND (PGN <= PGN_ECCEI_END));

	IF isRtcdcPGN AND (SA = SA_RTCDC) AND (NOT FromSecondary) THEN
		CASE PGN OF
			PGN_RTCDC_HEARTBEAT: 
				brsmemcpy(ADR(LecmRxRawData[RTCDC_NODE].RTCDCHeartbeat), pData, 8); 
				_LecmJ1939RxParser_RTCDCHeartbeat;
				
			PGN_ECCI_START..PGN_ECCI_END:
				idx := UDINT_TO_USINT(PGN - PGN_ECCI_START);
				brsmemcpy(ADR(LecmRxRawData[RTCDC_NODE].RTCDCECCI[idx,0]), pData, 8);
				_LecmJ1939RxParser_RTCDCECCIx;
			
			PGN_ECCAI_START..PGN_ECCAI_END:
				idx := UDINT_TO_USINT(PGN - PGN_ECCAI_START);
				brsmemcpy(ADR(LecmRxRawData[RTCDC_NODE].RTCDCECCAI[idx,0]), pData, 8);
				_LecmJ1939RxParser_RTCDCECCAIx;
			
			PGN_ECCEI_START..PGN_ECCEI_END:
				idx := UDINT_TO_USINT(PGN - PGN_ECCEI_START);
				brsmemcpy(ADR(LecmRxRawData[RTCDC_NODE].RTCDCECCEI[idx,0]), pData, 8);
				_LecmJ1939RxParser_RTCDCECCEIx;

		ELSE
			(* Ignore undefined PGN *)	
		END_CASE;
	END_IF;
	
	(* ================================================================= *)
	(* 4. General LECM Messages (All Actived LECM Nodes) *)
	(* ================================================================= *)
	CASE PGN OF
		PGN_DIGITAL_INPUTS:  
			brsmemcpy(ADR(LecmRxRawData[Node].DigitalInputs), pData, 8); 
			_LecmJ1939RxParser_DigitalInputs;

		PGN_EID_STATUS_INFO: 
			brsmemcpy(ADR(LecmRxRawData[Node].EIDStatusInfo), pData, 8);
			_LecmJ1939RxParser_EIDStatusInfo;

		PGN_EID_CYL_01_05:   
			brsmemcpy(ADR(LecmRxRawData[Node].EIDCylinderStatus01_05), pData, 8);
			_LecmJ1939RxParser_EIDCylinderStatusInfo01_05;

		PGN_EID_CYL_06_10:   
			brsmemcpy(ADR(LecmRxRawData[Node].EIDCylinderStatus06_10), pData, 8); 
			_LecmJ1939RxParser_EIDCylinderStatusInfo06_10;

		PGN_LECM_STATUS: 
			brsmemcpy(ADR(LecmRxRawData[Node].LECMStatus), pData, 8);
			_LecmJ1939RxParser_LECMStatus;

		PGN_AI_01_04:    
			brsmemcpy(ADR(LecmRxRawData[Node].AI01_04), pData, 8); 
			_LecmJ1939RxParser_AI01_04;

		PGN_AI_05_08:    
			brsmemcpy(ADR(LecmRxRawData[Node].AI05_08), pData, 8); 
			_LecmJ1939RxParser_AI05_08;

		PGN_RTD_01_04:   
			brsmemcpy(ADR(LecmRxRawData[Node].RTD01_04), pData, 8); 
			_LecmJ1939RxParser_RTD01_04;

		PGN_RTD_05_08:   
			brsmemcpy(ADR(LecmRxRawData[Node].RTD05_08), pData, 8); 
			_LecmJ1939RxParser_RTD05_08;

		PGN_SPEED_01_04: 
			brsmemcpy(ADR(LecmRxRawData[Node].Speed01_04), pData, 8); 
			_LecmJ1939RxParser_Speed01_04;

		PGN_TC_01_04: 
			brsmemcpy(ADR(LecmRxRawData[Node].TC01_04), pData, 8); 
			_LecmJ1939RxParser_TC01_04;

		PGN_TC_05_08: 
			brsmemcpy(ADR(LecmRxRawData[Node].TC05_08), pData, 8); 
			_LecmJ1939RxParser_TC05_08;

		PGN_TC_09_12: 
			brsmemcpy(ADR(LecmRxRawData[Node].TC09_12), pData, 8); 
			_LecmJ1939RxParser_TC09_12;

		PGN_TC_13_14: 
			brsmemcpy(ADR(LecmRxRawData[Node].TC13_14), pData, 8); 
			_LecmJ1939RxParser_TC13_14;

		PGN_CUR_RDB_LSO1_LSO4:
			brsmemcpy(ADR(LecmRxRawData[Node].CurReadbackLSO1LSO4), pData, 8); 
			_LecmJ1939RxParser_CurReadbackLSO1LSO4;

	ELSE
		(* Ignore undefined PGN *)
	END_CASE;
		
END_ACTION

ACTION _InitAddressTable :
	
	(* ================================================================= *)
    (* Node 0 (LECM #1 / A-Bank) *)
    (* ================================================================= *)
	LecmRxDataAddr[0]    	:= ADR(strLecmA_Rx);
	LecmRxForceAddr[0]   	:= ADR(strLecmAForce_Rx);
	LecmRxOTSAddr[0]     	:= ADR(strLecmAOTS_Rx);
	PilotDetErrAddr[0]   	:= ADR(abPilotDetErr_A);
	GasValveDetErrAddr[0]	:= ADR(abGavDetErr_A);
	IcmCommFailFlagAddr[0]	:= ADR(abIcmACommFailFlag);
	IcmSpeedFailFlagAddr[0]	:= ADR(abIcmASpeedFail);

	(* ================================================================= *)
	(* Node 1 (LECM #2 / B-Bank) *)
	(* ================================================================= *)
	LecmRxDataAddr[1]    	:= ADR(strLecmB_Rx);
	LecmRxForceAddr[1]   	:= ADR(strLecmBForce_Rx);
	LecmRxOTSAddr[1]     	:= ADR(strLecmBOTS_Rx);
	PilotDetErrAddr[1]   	:= ADR(abPilotDetErr_B);
	GasValveDetErrAddr[1]	:= ADR(abGavDetErr_B);
	IcmCommFailFlagAddr[1]	:= ADR(abIcmBCommFailFlag);
	IcmSpeedFailFlagAddr[1]	:= ADR(abIcmBSpeedFail);

	(* ================================================================= *)
	(* Node 2 (LECM #3 / C-Bank) *)
	(* ================================================================= *)
	LecmRxDataAddr[2]      	:= ADR(strLecmC_Rx);
	LecmRxForceAddr[2]     	:= ADR(strLecmCForce_Rx);
	LecmRxOTSAddr[2]       	:= ADR(strLecmCOTS_Rx);
	PilotDetErrAddr[2]     	:= ADR(abPilotDetErr_C);
	GasValveDetErrAddr[2]  	:= ADR(abGavDetErr_C);
	IcmCommFailFlagAddr[2]	:= ADR(abIcmCCommFailFlag);
	IcmSpeedFailFlagAddr[2]	:= ADR(abIcmCSpeedFail);

	(* ================================================================= *)
	(* Node 3 (LECM #4 / D-Bank) *)
	(* ================================================================= *)
	LecmRxDataAddr[3]		:= ADR(strLecmD_Rx);
	LecmRxForceAddr[3]		:= ADR(strLecmDForce_Rx);
	LecmRxOTSAddr[3]		:= ADR(strLecmDOTS_Rx);
	PilotDetErrAddr[3]		:= ADR(abPilotDetErr_D);
	GasValveDetErrAddr[3]	:= ADR(abGavDetErr_D);
	IcmCommFailFlagAddr[3]	:= ADR(abIcmDCommFailFlag);
	IcmSpeedFailFlagAddr[3]	:= ADR(abIcmDSpeedFail);

	(* ================================================================= *)
	(* Node 4 (LECM #5 / E-Bank) *)
	(* ================================================================= *)
	LecmRxDataAddr[4]		:= ADR(strLecmE_Rx);
	LecmRxForceAddr[4]		:= ADR(strLecmEForce_Rx);
	LecmRxOTSAddr[4]		:= ADR(strLecmEOTS_Rx);
	PilotDetErrAddr[4]		:= ADR(abPilotDetErr_E);
	GasValveDetErrAddr[4]	:= ADR(abGavDetErr_E);
	IcmCommFailFlagAddr[4]	:= ADR(abIcmECommFailFlag);
	IcmSpeedFailFlagAddr[4]	:= ADR(abIcmESpeedFail);

END_ACTION

(* Bind LECM Rx/Force pointers once when LecmToInit changes.
    After binding base refs, derive all sub-pointers from the base.*)
ACTION _BindLecmPointers :
	IsBindSuccess := FALSE; (* Default: Failure *)

	(* 1. Safety Checks *)
	(* Check for range, activity, and null pointer *)
	IF (NodeIdx >= MAX_LECM_NODES) OR 
	   (NOT ConfigSystem.IsLecmActive[NodeIdx]) OR 
	   (LecmRxDataAddr[NodeIdx] = 0) OR 
	   (LecmRxForceAddr[NodeIdx] = 0) OR
	   (LecmRxOTSAddr[NodeIdx] = 0) THEN
		RETURN; (* End Action (IsBindSuccess = FALSE) *)
	END_IF;
    
	(* 2. Main Reference Connection (Binding) *)
	pCurrentLecmRxData  ACCESS LecmRxDataAddr[NodeIdx];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[NodeIdx];
	pCurrentLecmRxOTS   ACCESS LecmRxOTSAddr[NodeIdx];
	
	(* 3. Sub-Pointers Derivation (Convenience/Legacy) *)
	(* REFERENCE types can be accessed directly by accessing members with a dot (.) *)
	pLecm_AI    ACCESS ADR(pCurrentLecmRxData.strAi);
	pLecm_TC    ACCESS ADR(pCurrentLecmRxData.strTc);
	pLecm_RTD   ACCESS ADR(pCurrentLecmRxData.strRtd);
	pLecm_Speed ACCESS ADR(pCurrentLecmRxData.strSpeed);
	
	(* 4. Communicaton Status reference *)
	pCurrentIcmCommFailFlag ACCESS IcmCommFailFlagAddr[NodeIdx];
	pCurrentIcmSpeedFail	ACCESS IcmSpeedFailFlagAddr[NodeIdx];

	(*Set success flag*)
	IsBindSuccess := TRUE;

END_ACTION

ACTION _ApplyLecmForcing :
	(* Safety device: Do not run at all if no LECM is activated *)
    IF ConfigSystem.ActiveLecmCount = 0 THEN RETURN; END_IF;

	(* Repeat exactly as many times as the number of active nodes (0 to 2 or 0 to 4) *)
    FOR i := 0 TO (ConfigSystem.ActiveLecmCount - 1) DO
		(* 1. Setting the Context *)
		NodeIdx := i;

		(* 2. Calling the Binding Action *)
		_BindLecmPointers;
		
		(* 3. Check success *)
		IF IsBindSuccess THEN

			(* ========================================================== *)
			(* [Part A] General Sensors (AI, TC, RTD, Speed, PWM) *)
			(* ========================================================== *)

			(* 4_20 mA AI forcing *)
			FOR idx := 0 TO LECM_AI_MAX_IDX DO
				IF pCurrentLecmRxForce.strAi.abForceEnable[idx] THEN
					pLecm_AI[idx] := pCurrentLecmRxForce.strAi.fAi[idx];
				END_IF;
			END_FOR;

			(* Thermocouple forcing *)
			FOR idx := 0 TO LECM_TC_MAX_IDX DO
				IF pCurrentLecmRxForce.strTc.abForceEnable[idx] THEN
					pLecm_TC[idx] := pCurrentLecmRxForce.strTc.fTc[idx];
				END_IF;
			END_FOR;

			(* RTD forcing *)
			FOR idx := 0 TO LECM_RTD_MAX_IDX DO
				IF pCurrentLecmRxForce.strRtd.abForceEnable[idx] THEN
					pLecm_RTD[idx] := pCurrentLecmRxForce.strRtd.fRtd[idx];
				END_IF;
			END_FOR;

			(* Speed forcing *)
			FOR idx := 0 TO LECM_SPD_MAX_IDX DO
				IF pCurrentLecmRxForce.strSpeed.abForceEnable[idx] THEN
					(* RPM conversion logic preserved *)
					IF idx = 2 THEN 
						(* IF_ENGINE_TYPE[] is global factor *)
						pLecm_Speed[idx] := (pCurrentLecmRxForce.strSpeed.fSpeed[idx] * 1000.0) / 60.0 * IF_ENGINE_TYPE[3];
					ELSE
						pLecm_Speed[idx] := pCurrentLecmRxForce.strSpeed.fSpeed[idx];
					END_IF;
				END_IF;
			END_FOR;

			(* PWM read-back forcing *)
			FOR idx := 0 TO LECM_PWMRDB_MAX_IDX DO
				IF pCurrentLecmRxForce.strPwmRdb.abForceEnable[idx] THEN
					(* Map array index to specific struct member *)
					CASE idx OF
						0 : pCurrentLecmRxData.strPwmReadBack.fLso1Curr := pCurrentLecmRxForce.strPwmRdb.adPwmReadBack[idx];
						1 : pCurrentLecmRxData.strPwmReadBack.fLso2Curr := pCurrentLecmRxForce.strPwmRdb.adPwmReadBack[idx];
						2 : pCurrentLecmRxData.strPwmReadBack.fLso3Curr := pCurrentLecmRxForce.strPwmRdb.adPwmReadBack[idx];
						3 : pCurrentLecmRxData.strPwmReadBack.fLso4Curr := pCurrentLecmRxForce.strPwmRdb.adPwmReadBack[idx];
					END_CASE;
				END_IF;
			END_FOR;
			
			(* ========================================================== *)
			(* [Part B] RTCDC Specific (Only for LECM#1-CAN2) *)
			(* ========================================================== *)

			IF i = RTCDC_NODE THEN
				FOR idx := 0 TO RTCDC_PRESSURE_MAX_IDX DO
					(* Heat release (HR) *)
					IF pCurrentLecmRxForce.strHr.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcHeatRelease[idx] := pCurrentLecmRxForce.strHr.adHeatRelease[idx];
					END_IF;
					
					(* Peak pressure (PP) *)
					IF pCurrentLecmRxForce.strPp.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcPeakPressure[idx] := pCurrentLecmRxForce.strPp.adPeakPressure[idx];
					END_IF;
					
					(* Knock level *)
					IF pCurrentLecmRxForce.strKl.abForceEnable[idx] THEN
						pCurrentLecmRxData.ausiRtcdcKnockLevel[idx] := pCurrentLecmRxForce.strKl.ausiKnockLevel[idx];
					END_IF;
					
					(* Pressure sensor FMI *)
					IF pCurrentLecmRxForce.strPrFmi.abForceEnable[idx] THEN
						pCurrentLecmRxData.ausiRtcdcFmi[idx] := pCurrentLecmRxForce.strPrFmi.ausiPrFmi[idx];
					END_IF;
					
					(* Combustion intensity (CI) *)
					IF pCurrentLecmRxForce.strCi.abForceEnable[idx] THEN
						pCurrentLecmRxData.ausiRtcdcCi[idx] := pCurrentLecmRxForce.strCi.ausiCi[idx];
					END_IF;
					
					(* IMEP *)
					IF pCurrentLecmRxForce.strImep.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcImep[idx] := pCurrentLecmRxForce.strImep.adImep[idx];
					END_IF;
					
					(* SOC (Conversion logic preserved) *)
					IF pCurrentLecmRxForce.strSoc.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcSoc[idx] := pCurrentLecmRxForce.strSoc.adSoc[idx] * (-1);
					END_IF;
					
					(* COC *)
					IF pCurrentLecmRxForce.strCoc.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcCoc[idx] := pCurrentLecmRxForce.strCoc.adCoc[idx];
					END_IF;
					
					(* DOC *)
					IF pCurrentLecmRxForce.strDoc.abForceEnable[idx] THEN
						pCurrentLecmRxData.adRtcdcDoc[idx] := pCurrentLecmRxForce.strDoc.adDoc[idx];
					END_IF;
				END_FOR;
			END_IF;

		END_IF;

	END_FOR;
	
	
	(* KMM Forcing is executed independently *)
	_ApplyKmmForcing;

END_ACTION

ACTION _SuperviseLecmState :
	(* Safety device: Do not run at all if no LECM is activated *)
	IF ConfigSystem.ActiveLecmCount = 0 THEN RETURN; END_IF;
	
	(* Repeat exactly as many times as the number of active nodes (0 to 2 or 0 to 4) *)
	FOR i := 0 TO (ConfigSystem.ActiveLecmCount - 1) DO
		(* 1. Setting the Context *)
		NodeIdx := i;

		(* 2. Calling the Binding Action *)
		_BindLecmPointers;

		(* 3. Execute the rest of the loop ONLY if binding was successful *)
		IF IsBindSuccess THEN
			(* Execute supervision routines *)
			_CheckIcmCommStatus;
			_CheckIcmSpeedFail;

			(* Specific check for Node 0 (RTCDC) *)
			IF NodeIdx = RTCDC_NODE_IDX THEN 
				_CheckPressFmi;
			END_IF;
		END_IF;
	END_FOR;
	
	(* KMM Supervision *)
	_CheckKmmCommStatus;

END_ACTION

(* Handling communication fail *)
ACTION _CheckIcmCommStatus :
	
	(* ========================================================= *)
	(* 1. Bus Routing: Select diagnostic source according to NodeBusMap *)
	(* ========================================================= *)
	
	LastPrimaryLT := 0;
    LastSecondaryLT := 0;

    CASE NodeBusMap[NodeIdx] OF

        CAN_BUS_A:
            IF NOT ConfigSystem.IsBusAEnabled THEN
                RETURN;
            END_IF;

            LastPrimaryLT :=
                LecmCanNet.BusA.Rx.Driver.Diag.LastPrimaryLT[NodeIdx];

            LastSecondaryLT :=
                LecmCanNet.BusA.Rx.Driver.Diag.LastSecondaryLT[NodeIdx];

        CAN_BUS_B:
            IF NOT ConfigSystem.IsBusBEnabled THEN
                RETURN;
            END_IF;

            LastPrimaryLT :=
                LecmCanNet.BusB.Rx.Driver.Diag.LastPrimaryLT[NodeIdx];

            LastSecondaryLT :=
                LecmCanNet.BusB.Rx.Driver.Diag.LastSecondaryLT[NodeIdx];
        ELSE
            (* Reserved or invalid mapping *)
            RETURN;

    END_CASE;
	
	(* ========================================================= *)
	(* 2. Change detection & Down-counter Update (based on hardware time) *)
	(* ========================================================= *)
    
	(* Primary(CAN2) change detection *)
	IF LastPrimaryLT <> PreviousPrimaryLT[NodeIdx] THEN
		(* [Normal reception] Synchronize previous time and reset counter to Max (Limit) *)
		PreviousPrimaryLT[NodeIdx] := LastPrimaryLT;
		PrimaryFailCnt[NodeIdx] := COMM_TIMEOUT_CYCLE_LIMIT; 
	ELSE
		(* [Unreceived] Decrement counter (prevent underflow below 0) *)
		IF PrimaryFailCnt[NodeIdx] > 0 THEN
			PrimaryFailCnt[NodeIdx] := PrimaryFailCnt[NodeIdx] - 1;
		END_IF;
	END_IF;
    
	(* Secondary(CAN3) change detection *)
	IF LastSecondaryLT <> PreviousSecondaryLT[NodeIdx] THEN
		PreviousSecondaryLT[NodeIdx] := LastSecondaryLT;
		SecondaryFailCnt[NodeIdx]    := COMM_TIMEOUT_CYCLE_LIMIT; 
	ELSE
		IF SecondaryFailCnt[NodeIdx] > 0 THEN
			SecondaryFailCnt[NodeIdx] := SecondaryFailCnt[NodeIdx] - 1;
		END_IF;
	END_IF;

	(* ========================================================= *)
	(* 3. Timeout determination (Fail when it reaches 0) *)
	(* ========================================================= *)
    
	(* Timeout occurs if counter reaches 0 *)
	IsPrimaryFail := (PrimaryFailCnt[NodeIdx] = 0);
	IsSecondaryFail := (SecondaryFailCnt[NodeIdx] = 0);

	(* Forced release of Fail in OTS (Simulation) mode *)
	IF Active_OTS THEN
		IsPrimaryFail := FALSE;
		IsSecondaryFail := FALSE;
	END_IF;

	(* Update status in Comm. fail existing legacy Flag array *)
	pCurrentIcmCommFailFlag[ICM_Primary] := IsPrimaryFail;
	pCurrentIcmCommFailFlag[ICM_Secondary] := IsSecondaryFail;

	(* ========================================================= *)
	(* 4. Initialization logic branch (when fail occurs) *)
	(* ========================================================= *)
    
	IF IsPrimaryFail AND IsSecondaryFail THEN
		(* Case A: Dual Failure (complete disconnection) *)
		PrimaryOnly := FALSE; (* Full Init *)
		_LecmRxDataInit;      (* Initialization *)
        
	ELSIF IsPrimaryFail AND (NOT IsSecondaryFail) THEN
		(* Case B: Primary Failure (Secondary Alive) *)
		PrimaryOnly := TRUE;  (* Partial Init *)
		_LecmRxDataInit;      (* Initialization *)
	END_IF;

END_ACTION

ACTION _CheckIcmSpeedFail :
	(* A bank, Primary
	   Status 0 = Zero speed
	   Status 1 = Rotating not synchronized
	   Status 2 = Rotating synchronized no errors
	   Status 3 = Not created
	
	   IF_PARAMETER[11] : 45211 Speed limit pilot fuel injection start
	   EngineSpeed[0] 	: 33000 Engine speed (Control) *)
		
	IsSpeedAboveLimit := (EngineSpeed[IDX_ENGINE_SPEED_CTRL] >= IF_PARAMETER[IDX_SPEED_LIMIT_PARAM]);
	IsPrimarySyncOK	  := (pCurrentLecmRxData.strEidStatusInfo.usiPriCrankStatus = EID_CRANK_SYNCED);
	IsSecondarySyncOK := (pCurrentLecmRxData.strEidStatusInfo.usiAltCrankStatus = EID_CRANK_SYNCED);

	(* Condition: Fail if (speed limit exceeded AND synchronization is not present) *)
	IsPrimaryOK   := (NOT IsSpeedAboveLimit) OR IsPrimarySyncOK OR Active_OTS;   	// Primary(CAN2)
	IsSecondaryOK := (NOT IsSpeedAboveLimit) OR IsSecondarySyncOK OR Active_OTS;   	// Secondary(CAN3)

	(* Save result, abIcmASpeedFail[x] is an "OK flag," so TRUE is normal *)
	pCurrentIcmSpeedFail[ICM_Primary] 	:= IsPrimaryOK;
	pCurrentIcmSpeedFail[ICM_Secondary] := IsSecondaryOK;

END_ACTION

(* Check RTCDC preliminary FMI for cylinder pressure sensors *)
ACTION _CheckPressFmi :
	(* Check pressure sensor failure (RTCDC)
    	Preliminary FMI(Failure Mode Identifier):
		  05 Cylinder Pressure Sensor Current Below Normal OR Open Circuit
	      06 Cylinder Pressure Sensor Current Above Normal OR Grounded Circuit
	      08 Abnormal Frequency OR Pulse Width OR Period
	      20 Data Drifted High
	      21 Data Drifted Low
	      31 Error free*)
	
	FOR idx := 0 TO RTCDC_PRESSURE_MAX_IDX DO
		(* TRUE when not OK, FALSE only when 31 *)
		abPressSensorFail_A[idx] := (pCurrentLecmRxData.ausiRtcdcFmi[idx] <> PRELIMINARY_FMI_OK);
	END_FOR;

END_ACTION

ACTION _LecmRxDataInit :
	(* ================================================================= *)
    (* Case 1: Dual Failure (Primary + Secondary Dead) *)
    (* Reset ALL Sensors (Except Forced items) *)
    (* ================================================================= *)
	IF NOT PrimaryOnly THEN
        
		(* 1. Analog Inputs (AI) *)
		FOR idx := 0 TO LECM_AI_MAX_IDX DO
			IF NOT pCurrentLecmRxForce.strAi.abForceEnable[idx] THEN pLecm_AI[idx] := 0.0; END_IF;
		END_FOR;
        
		(* 2. Thermocouples (TC) *)
		FOR idx := 0 TO LECM_TC_MAX_IDX DO
			IF NOT pCurrentLecmRxForce.strTc.abForceEnable[idx] THEN pLecm_TC[idx] := LECM_TEMP_OFFSET; END_IF;
		END_FOR;
        
		(* 3. RTDs *)
		FOR idx := 0 TO LECM_RTD_MAX_IDX DO
			IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[idx] THEN pLecm_RTD[idx] := LECM_TEMP_OFFSET; END_IF;
		END_FOR;
        
		(* 4. Speed Sensors *)
		FOR idx := 0 TO LECM_SPD_MAX_IDX DO
			IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[idx] THEN pLecm_Speed[idx] := 0.0; END_IF;
		END_FOR;
        
		(* 5. PWM Readback *)
		FOR idx := 0 TO LECM_PWMRDB_MAX_IDX DO
			IF NOT pCurrentLecmRxForce.strPwmRdb.abForceEnable[idx] THEN 
				CASE idx OF
					0 : pCurrentLecmRxData.strPwmReadBack.fLso1Curr := LECM_PWMRDB_OFFSET;
					1 : pCurrentLecmRxData.strPwmReadBack.fLso2Curr := LECM_PWMRDB_OFFSET;
					2 : pCurrentLecmRxData.strPwmReadBack.fLso3Curr := LECM_PWMRDB_OFFSET;
					3 : pCurrentLecmRxData.strPwmReadBack.fLso4Curr := LECM_PWMRDB_OFFSET;
				END_CASE;
			END_IF;
		END_FOR;

		(* 6. Status Structures (Zeroing) *)
		(* Forcing is usually not applied to these status bits, so safe to clear *)
		brsmemset(ADR(pCurrentLecmRxData.strRtcdcEcpmsi), 		  0, SIZEOF(pCurrentLecmRxData.strRtcdcEcpmsi));
		brsmemset(ADR(pCurrentLecmRxData.auiRtcdcMxPressIncRate), 0, SIZEOF(pCurrentLecmRxData.auiRtcdcMxPressIncRate));
		brsmemset(ADR(pCurrentLecmRxData.strSoftwareId), 		  0, SIZEOF(pCurrentLecmRxData.strSoftwareId));
		brsmemset(ADR(pCurrentLecmRxData.strLecmStatus), 		  0, SIZEOF(pCurrentLecmRxData.strLecmStatus));
		brsmemset(ADR(pCurrentLecmRxData.strDi), 				  0, SIZEOF(pCurrentLecmRxData.strDi));
		brsmemset(ADR(pCurrentLecmRxData.strEidStatusInfo), 	  0, SIZEOF(pCurrentLecmRxData.strEidStatusInfo));
		brsmemset(ADR(pCurrentLecmRxData.strEidStatus1_5), 		  0, SIZEOF(pCurrentLecmRxData.strEidStatus1_5));
		brsmemset(ADR(pCurrentLecmRxData.strEidStatus6_10), 	  0, SIZEOF(pCurrentLecmRxData.strEidStatus6_10));

		(* ================================================================= *)
		(* Case 2: Primary Failure Only (Secondary Alive) *)
		(* Reset only Primary-specific Data (RTCDC Heartbeat, etc.) *)
		(* ================================================================= *)
	ELSE
		brsmemset(ADR(pCurrentLecmRxData.strRtcdcEcpmsi),		  0, SIZEOF(pCurrentLecmRxData.strRtcdcEcpmsi));
		brsmemset(ADR(pCurrentLecmRxData.auiRtcdcMxPressIncRate), 0, SIZEOF(pCurrentLecmRxData.auiRtcdcMxPressIncRate));
	END_IF;

	(* ================================================================= *)
	(* 3. RTCDC Arrays Init (Combustion Data) *)
	(* Note: RTCDC data is transmitted via LECM #1 Primary CAN2 *)
	(* If Primary fails, these should be reset regardless of Secondary status. *)
	(* ================================================================= *)
	FOR idx := 0 TO RTCDC_PRESSURE_MAX_IDX DO
		IF NOT pCurrentLecmRxForce.strHr.abForceEnable[idx]	   THEN pCurrentLecmRxData.adRtcdcHeatRelease[idx] := LECM_HR_IMEP_OFFSET; END_IF;
		IF NOT pCurrentLecmRxForce.strPp.abForceEnable[idx]	   THEN pCurrentLecmRxData.adRtcdcPeakPressure[idx] := 0.0; END_IF;
		IF NOT pCurrentLecmRxForce.strKl.abForceEnable[idx]	   THEN pCurrentLecmRxData.ausiRtcdcKnockLevel[idx] := 0; END_IF;
		IF NOT pCurrentLecmRxForce.strPrFmi.abForceEnable[idx] THEN pCurrentLecmRxData.ausiRtcdcFmi[idx] := 0; END_IF;
		IF NOT pCurrentLecmRxForce.strCi.abForceEnable[idx]	   THEN pCurrentLecmRxData.ausiRtcdcCi[idx] := 0; END_IF;
		IF NOT pCurrentLecmRxForce.strImep.abForceEnable[idx]  THEN pCurrentLecmRxData.adRtcdcImep[idx] := LECM_HR_IMEP_OFFSET * 10.0; END_IF;
		IF NOT pCurrentLecmRxForce.strSoc.abForceEnable[idx]   THEN pCurrentLecmRxData.adRtcdcSoc[idx] := LECM_SOC_COC_OFFSET; END_IF;
		IF NOT pCurrentLecmRxForce.strCoc.abForceEnable[idx]   THEN pCurrentLecmRxData.adRtcdcCoc[idx] := LECM_SOC_COC_OFFSET; END_IF;
		IF NOT pCurrentLecmRxForce.strDoc.abForceEnable[idx]   THEN pCurrentLecmRxData.adRtcdcDoc[idx] := 0.0; END_IF;
	END_FOR;

END_ACTION

ACTION _ApplyKmmForcing :
    (* Only apply forcing if KMM module is activated *)
    IF IsKmmEnabled THEN
        
        (* ========================================================= *)
        (* Knock Level Forcing (Cylinders 1~20: idx 0..19) *)
        (* ========================================================= *)
        FOR idx := 0 TO KMM_KL_MAX_IDX DO
            IF strKmmForce_Rx.strKl.abForceEnable[idx] THEN
                (* Override received data with user forced value *)
				strKmm_Rx.ausiKnockLevel[idx] := strKmmForce_Rx.strKl.ausiKnockLevel[idx];
                (* Optional: Clear sensor fault flag when forcing is active *)
                strKmm_Rx.abKnockSf[idx] := FALSE;
            END_IF;
        END_FOR;
    END_IF;
    
END_ACTION

ACTION _CheckKmmCommStatus :
	IF IsKmmEnabled THEN
		(* ========================================================= *)
		(* 1. 200ms Down-counter update using standard TON *)
		(* ========================================================= *)
		(* Timer triggers every 200ms independently of task cycle time *)
		KmmFailTimer(IN := NOT KmmFailTimer.Q, PT := T#200ms);
	
		IF KmmFailTimer.Q THEN
			IF KmmCommFailCnt > 0 THEN
				KmmCommFailCnt := KmmCommFailCnt - 1;
			END_IF;
		END_IF;
	
		(* ========================================================= *)
		(* 2. Timeout determination *)
		(* ========================================================= *)
		IF KmmCommFailCnt = 0 THEN
			bKmmCommFailFlag := TRUE;
		ELSE
			bKmmCommFailFlag := FALSE;
		END_IF;
	
		(* Forced release of Fail in OTS (Simulation) mode *)
		IF Active_OTS THEN
			bKmmCommFailFlag := FALSE;
		END_IF;
	
		(* ========================================================= *)
		(* 3. Fail Action: Reset Data to Safe State *)
		(* ========================================================= *)
		IF bKmmCommFailFlag THEN
			(* Knock Level Reset (Cylinders 1~10) *)
			FOR idx := 0 TO KMM_KL_MAX_IDX DO
				IF NOT strKmmForce_Rx.strKl.abForceEnable[idx] THEN
					strKmm_Rx.ausiKnockLevel[idx] := 0;
					strKmm_Rx.abKnockSf[idx] := TRUE; (* Set Sensor Fault Flag *)
				END_IF;
			END_FOR;		
		END_IF;
	ELSE
		(* ========================================================= *)
		(* 4. KMM Disabled: Reset limit and flags *)
		(* ========================================================= *)
		KmmCommFailCnt := KMM_COMM_TIMEOUT_LIMIT;
		bKmmCommFailFlag := FALSE;
	END_IF;

END_ACTION

ACTION _ManageCanNetwork :
	IF ConfigSystem.IsBusAEnabled THEN
		(* ================================================================= *)
	    (* Network Bus A - Primary *)
	    (* ================================================================= *)
		pCanChMgr ACCESS ADR(LecmCanNet.BusA.Primary.Mgr);
		pCanChState ACCESS ADR(LecmCanNet.BusA.Primary.State);
		pCanChErrorConfirmDelayTM ACCESS ADR(LecmCanNet.BusA.Primary.ErrorConfirmDelayTM);
		pCanChQuitPulse ACCESS ADR(LecmCanNet.BusA.Primary.QuitPulse);
	    
		_CanChannelManage; // Call the abstraction logic for Primary(CAN2)
	
		(* ================================================================= *)
		(* Network Bus A - Secondary *)
		(* ================================================================= *)
		pCanChMgr ACCESS ADR(LecmCanNet.BusA.Secondary.Mgr);
		pCanChState ACCESS ADR(LecmCanNet.BusA.Secondary.State);
		pCanChErrorConfirmDelayTM ACCESS ADR(LecmCanNet.BusA.Secondary.ErrorConfirmDelayTM);
		pCanChQuitPulse ACCESS ADR(LecmCanNet.BusA.Secondary.QuitPulse);
	    
		_CanChannelManage; // Call the abstraction logic for Secondary(CAN3)
	
		(* ================================================================= *)
		(* Update Bus Health Status (Voting Logic) *)
		(* Bus A is considered healthy if at least one channel is functional *)
		(* ================================================================= *)
		LecmCanNet.BusA.IsHealthy := (NOT LecmCanNet.BusA.Primary.Mgr.Out.AnyError) 
		OR (NOT LecmCanNet.BusA.Secondary.Mgr.Out.AnyError);
	END_IF;

	IF ConfigSystem.IsBusBEnabled THEN
	
		(* ================================================================= *)
		(* Network Bus B - Primary *)
		(* ================================================================= *)
		pCanChMgr     ACCESS ADR(LecmCanNet.BusB.Primary.Mgr);
		pCanChState   ACCESS ADR(LecmCanNet.BusB.Primary.State);
		pCanChErrorConfirmDelayTM ACCESS ADR(LecmCanNet.BusB.Primary.ErrorConfirmDelayTM);
		pCanChQuitPulse ACCESS ADR(LecmCanNet.BusB.Primary.QuitPulse);
	
		_CanChannelManage; // Call the abstraction logic for Primary(CAN2)
	
		(* ================================================================= *)
		(* Network Bus B - Secondary *)
		(* ================================================================= *)
		pCanChMgr     ACCESS ADR(LecmCanNet.BusB.Secondary.Mgr);
		pCanChState   ACCESS ADR(LecmCanNet.BusB.Secondary.State);
		pCanChErrorConfirmDelayTM ACCESS ADR(LecmCanNet.BusB.Secondary.ErrorConfirmDelayTM);
		pCanChQuitPulse ACCESS ADR(LecmCanNet.BusB.Secondary.QuitPulse);
	
		_CanChannelManage; // Call the abstraction logic for Secondary(CAN3)
	
		(* ================================================================= *)
		(* Update Bus Health Status (Voting Logic) *)
		(* Bus B is considered healthy if at least one channel is functional *)
		(* ================================================================= *)
		LecmCanNet.BusB.IsHealthy := (NOT LecmCanNet.BusB.Primary.Mgr.Out.AnyError) 
		OR (NOT LecmCanNet.BusB.Secondary.Mgr.Out.AnyError);
	END_IF;

END_ACTION

ACTION _CanChannelManage :
    (* Reset command initialization *)
	pCanChMgr.ExecuteReset := FALSE;

	CASE pCanChState OF
		(* Step 1: Error monitoring *)
		CAN_CH_MONITOR: 
			IF pCanChMgr.Out.AnyError THEN
				pCanChState := CAN_CH_ERROR_CONFIRM;
			END_IF

			(* Step 2: Error confirmation and delay (slight delay) *)
		CAN_CH_ERROR_CONFIRM: 
			(* Wait approximately 200ms to avoid noise or transient events *)
			pCanChErrorConfirmDelayTM.IN := TRUE;
			pCanChErrorConfirmDelayTM.PT := T#200ms;
            
			IF pCanChErrorConfirmDelayTM.Q THEN
				pCanChState := CAN_CH_EXECUTE_RESET;
				pCanChErrorConfirmDelayTM.IN := FALSE;
			END_IF

			(* Step 3: Quit(Reset) signal generation *)
		CAN_CH_EXECUTE_RESET: 
			pCanChMgr.ExecuteReset := TRUE;

			(* Maintain the signal for 100ms to allow hardware recognition *)
			pCanChQuitPulse.IN := TRUE;
			pCanChQuitPulse.PT := T#100ms;
            
			IF pCanChQuitPulse.Q THEN
				pCanChQuitPulse.IN := FALSE;
				pCanChState := CAN_CH_RECOVERY_CHECK;
			END_IF

			(* Step 4: Recovery check and return *)
		CAN_CH_RECOVERY_CHECK:
			(* Check if the error has disappeared and return to the waiting state *)
			IF NOT pCanChMgr.Out.AnyError THEN
				pCanChState := CAN_CH_MONITOR;
			ELSE
				(* If the error persists after the reset, retry or trigger an alarm *)
				pCanChState := CAN_CH_MONITOR; (* Configure to retry in this case *)
			END_IF
	END_CASE

	pCanChErrorConfirmDelayTM();
	pCanChQuitPulse();
	pCanChMgr();
	  
END_ACTION

ACTION _OTSMode :
	(* Fast exit when OTS inactive *)
	IF NOT Active_OTS THEN
		RETURN; 
	END_IF;

	(* Safety device: Do not run at all if no LECM is activated *)
    IF ConfigSystem.ActiveLecmCount = 0 THEN RETURN; END_IF;

	(* Repeat exactly as many times as the number of active nodes (0 to 2 or 0 to 4) *)
    FOR i := 0 TO (ConfigSystem.ActiveLecmCount - 1) DO
		(* 1. Setting the Context *)
		NodeIdx := i;

		(* 2. Calling the Binding Action *)
		_BindLecmPointers;
		
		(* 3. Check success *)
		IF IsBindSuccess THEN
		
			(* OTS active: Overwrite all RTCDC data except forcing *)
			(* 4~20mA AI (pointer-mapped scalars) *)
			FOR idx := 0 TO LECM_AI_MAX_IDX DO
				IF NOT pCurrentLecmRxForce.strAi.abForceEnable[idx] THEN
					pLecm_AI[idx] := pCurrentLecmRxOTS.strAi.fAi[idx];
				END_IF;
			END_FOR;

			(* TC (pointer-mapped scalars) *)
			FOR idx := 0 TO LECM_TC_MAX_IDX DO
				IF NOT pCurrentLecmRxForce.strTc.abForceEnable[idx] THEN
					pLecm_TC[idx] := pCurrentLecmRxOTS.strTc.fTc[idx];
				END_IF;
			END_FOR;
			(* Speed (pointer-mapped scalars) *)
			FOR idx := 0 TO LECM_SPD_MAX_IDX DO
				IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[idx] THEN
					IF idx = 2 THEN
						(* Speed03 : RPM(from OTS) ??Hz, keep existing rule (kRPM?RPM? 그�?�??�용?�던 ?�식 ?��?) *)
						pLecm_Speed[idx] := (pCurrentLecmRxOTS.strSpeed.fSpeed[idx] * 1000.0) / 60.0 * IF_ENGINE_TYPE[3];
					ELSE
						pLecm_Speed[idx] := pCurrentLecmRxOTS.strSpeed.fSpeed[idx];
					END_IF;
				END_IF;
			END_FOR;
			(* RTD (pointer-mapped scalars) *)
			FOR idx := 0 TO LECM_RTD_MAX_IDX DO
				IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[idx] THEN
					pLecm_RTD[idx] := pCurrentLecmRxOTS.strRtd.fRtd[idx];
				END_IF;
			END_FOR;
			(* PWM read-back (pointer-mapped scalars) *)
			FOR idx := 0 TO LECM_PWMRDB_MAX_IDX DO	
				IF NOT pCurrentLecmRxForce.strPwmRdb.abForceEnable[idx] THEN
					CASE idx OF
						0 : pCurrentLecmRxData.strPwmReadBack.fLso1Curr := pCurrentLecmRxOTS.strPwmRdb.adPwmReadBack[idx];
						1 : pCurrentLecmRxData.strPwmReadBack.fLso2Curr := pCurrentLecmRxOTS.strPwmRdb.adPwmReadBack[idx];
						2 : pCurrentLecmRxData.strPwmReadBack.fLso3Curr := pCurrentLecmRxOTS.strPwmRdb.adPwmReadBack[idx];
						3 : pCurrentLecmRxData.strPwmReadBack.fLso4Curr := pCurrentLecmRxOTS.strPwmRdb.adPwmReadBack[idx];
					END_CASE;
				END_IF;
			END_FOR;
			(* HR / PP / KL / Pressure sensor FMI / CI / IMEP / SOC / COC / DOC forcing (per-cylinder arrays) *)
			FOR idx := 0 TO RTCDC_PRESSURE_MAX_IDX DO
				(* IMEP *)
				IF NOT pCurrentLecmRxForce.strImep.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcImep[idx] := pCurrentLecmRxOTS.strImep.adImep[idx];
				END_IF;
				(* Pmax (Peak Pressure, PP) *)	
				IF NOT pCurrentLecmRxForce.strPp.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcPeakPressure[idx] := pCurrentLecmRxOTS.strPp.adPeakPressure[idx];
				END_IF;
				(* SOC *)
				IF NOT pCurrentLecmRxForce.strSoc.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcSoc[idx] := pCurrentLecmRxOTS.strSoc.adSoc[idx];
				END_IF;
				(* COC *)
				IF NOT pCurrentLecmRxForce.strCoc.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcCoc[idx] := pCurrentLecmRxOTS.strCoc.adCoc[idx];
				END_IF;
				(* DOC *)
				IF NOT pCurrentLecmRxForce.strDoc.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcDoc[idx] := pCurrentLecmRxOTS.strDoc.adDoc[idx];
				END_IF;
				(* HR (Heat Release) *)
				IF NOT pCurrentLecmRxForce.strHr.abForceEnable[idx] THEN
					pCurrentLecmRxData.adRtcdcHeatRelease[idx] := pCurrentLecmRxOTS.strHr.adHeatRelease[idx];
				END_IF;
			END_FOR;

		END_IF;

	END_FOR;
	
END_ACTION
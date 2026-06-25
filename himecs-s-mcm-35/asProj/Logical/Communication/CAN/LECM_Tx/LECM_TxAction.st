
ACTION _CheckForce : 
	(* COSMO Test-mode gate *)
	InTestMode := (bTestMode AND bTestModeStatus);

	IF NOT InTestMode THEN
		(* Mirror Tx to Mon_Tx for LECM#1~5 *)
		IF ConfigSystem.IsLecmActive[0] THEN brsmemcpy(ADR(strLecmAMon_Tx), ADR(strLecmA_Tx), SIZEOF(strLecmA_Tx)); END_IF;	(* LECM 1 *)
		IF ConfigSystem.IsLecmActive[1] THEN brsmemcpy(ADR(strLecmBMon_Tx), ADR(strLecmB_Tx), SIZEOF(strLecmB_Tx)); END_IF;	(* LECM 2 *)
		IF ConfigSystem.IsLecmActive[2] THEN brsmemcpy(ADR(strLecmCMon_Tx), ADR(strLecmC_Tx), SIZEOF(strLecmC_Tx)); END_IF;	(* LECM 3 *)
		IF ConfigSystem.IsLecmActive[3] THEN brsmemcpy(ADR(strLecmDMon_Tx), ADR(strLecmD_Tx), SIZEOF(strLecmD_Tx)); END_IF	(* LECM 4 *)
		IF ConfigSystem.IsLecmActive[4] THEN brsmemcpy(ADR(strLecmEMon_Tx), ADR(strLecmE_Tx), SIZEOF(strLecmE_Tx)); END_IF;	(* LECM 5 *)
		
		(* Aggregate DTC-clear enable from all sources *)
		bClearActiveDTCsEnableLocal :=
		bClearActiveDTCsEnable
		OR bClearActiveDTCsEnableMCM
		OR bClearActiveDTCsEnableACM
		OR bClearActiveDTCsEnableCOSMO;

		IF EDGEPOS(bClearActiveDTCsEnableLocal) THEN 
			IF ConfigSystem.IsLecmActive[0] THEN ClearDTCs_Armed[0] := TRUE; END_IF;	(* LECM 1 *)
			IF ConfigSystem.IsLecmActive[1] THEN ClearDTCs_Armed[1] := TRUE; END_IF;	(* LECM 2 *)
			IF ConfigSystem.IsLecmActive[2] THEN ClearDTCs_Armed[2] := TRUE; END_IF;	(* LECM 3 *)
			IF ConfigSystem.IsLecmActive[3] THEN ClearDTCs_Armed[3] := TRUE; END_IF;	(* LECM 4 *)
			IF ConfigSystem.IsLecmActive[4] THEN ClearDTCs_Armed[4] := TRUE; END_IF;	(* LECM 5 *)
		END_IF;
		
		(* Control Enable bstrAuxTdcOffPPACycCntLocal from COSMO *)
		bstrAuxTdcOffPPACycCntLocal := TRUE;
	END_IF;
END_ACTION

ACTION _PrepareParam :
	(* AUX TDC Offsets & Peak Press Averaging Cycle Count *)
	bstrAuxTdcOffPPACycCntLocal := IF_ENABLE_TDCOFFSET_RTCDC;
END_ACTION

(* Batch connects HW ports and Source data pointers based on TargetLecm index *)
ACTION _MapTargetPointers:
    (* 1. Destination Hardware Mapping (Group 1 vs Group 2) *)
	CASE NodeBusMap[TargetLecm] OF
		CAN_BUS_A:
			pTargetTx_Primary   ACCESS ADR(LecmCanNet.BusA.Primary.Tx);
			pTargetTx_Secondary ACCESS ADR(LecmCanNet.BusA.Secondary.Tx);

		CAN_BUS_B:
			pTargetTx_Primary   ACCESS ADR(LecmCanNet.BusB.Primary.Tx);
			pTargetTx_Secondary ACCESS ADR(LecmCanNet.BusB.Secondary.Tx);

		ELSE
			(* fallback / invalid mapping *)
			pTargetTx_Primary   ACCESS ADR(LecmCanNet.BusA.Primary.Tx);
			pTargetTx_Secondary ACCESS ADR(LecmCanNet.BusA.Secondary.Tx);
	END_CASE;	
	
	(* 2. Source Data Mapping (ECU Data) with Safety Check *)
	IF ConfigSystem.IsLecmActive[TargetLecm] THEN
		CASE TargetLecm OF
			0: pLecmTxData ACCESS ADR(strLecmAMon_Tx);	(* LECM#1 *)
			1: pLecmTxData ACCESS ADR(strLecmBMon_Tx);	(* LECM#2 *)
			2: pLecmTxData ACCESS ADR(strLecmCMon_Tx);	(* LECM#3 *)
			3: pLecmTxData ACCESS ADR(strLecmDMon_Tx);	(* LECM#4 *)
			4: pLecmTxData ACCESS ADR(strLecmEMon_Tx);	(* LECM#5 *)
			ELSE 
				(* Fallback: Should not happen if IsLecmActive is managed correctly *)
				pLecmTxData ACCESS ADR(strLecmAMon_Tx); 
		END_CASE;
	ELSE
		pLecmTxData ACCESS ADR(strLecmAMon_Tx);
	END_IF;
	
	(* 3. Helper Variable Setup *)
	CurrentEcsSA := J1939GetEcsSA(TargetLecm);
END_ACTION

(* Adds Tx frame to both Primary(CAN2) and Secondary(CAN3) queues *)
ACTION _PushToDriverQueues:
	IF (pTargetTx_Primary.Cnt < TX_FRAME_QUEUE_SIZE) THEN
		pTargetTx_Primary.Queue[pTargetTx_Primary.Cnt] := J1939FrameBuilder.Frame;
		pTargetTx_Primary.Cnt := pTargetTx_Primary.Cnt + 1;
	END_IF;
    
	IF (pTargetTx_Secondary.Cnt < TX_FRAME_QUEUE_SIZE) THEN
		pTargetTx_Secondary.Queue[pTargetTx_Secondary.Cnt] := J1939FrameBuilder.Frame;
		pTargetTx_Secondary.Cnt := pTargetTx_Secondary.Cnt + 1;
	END_IF;
END_ACTION

(* Adds Tx frame to Primary(CAN2) queues *)
ACTION _PushToDriverQueues_Primary:
	IF (pTargetTx_Primary.Cnt < TX_FRAME_QUEUE_SIZE) THEN
		pTargetTx_Primary.Queue[pTargetTx_Primary.Cnt] := J1939FrameBuilder.Frame;
		pTargetTx_Primary.Cnt := pTargetTx_Primary.Cnt + 1;
	END_IF;
END_ACTION

(* Adds Tx frame to Secondary(CAN3) queues *)
ACTION _PushToDriverQueues_Secondary:
	IF (pTargetTx_Secondary.Cnt < TX_FRAME_QUEUE_SIZE) THEN
		pTargetTx_Secondary.Queue[pTargetTx_Secondary.Cnt] := J1939FrameBuilder.Frame;
		pTargetTx_Secondary.Cnt := pTargetTx_Secondary.Cnt + 1;
	END_IF;
END_ACTION

(* Adds Tx frame to Secondary(CAN3) queues - Clear Active DTCs; CAN3 Only *)
ACTION _PushToDriverQueues_ClearDTCs :
	(* Check if there is room in the software queue (safety device) *)
	IF (pTargetTx_Secondary.Cnt < TX_FRAME_QUEUE_SIZE) THEN
		pTargetTx_Secondary.Queue[pTargetTx_Secondary.Cnt] := J1939FrameBuilder_ClearDTCs.Frame; 
		pTargetTx_Secondary.Cnt := pTargetTx_Secondary.Cnt + 1;
        
		(* Reset flag immediately as it was successfully added to the queue *)
		ClearDTCs_Armed[TargetLecm] := FALSE; 
	END_IF;
END_ACTION
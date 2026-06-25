
(* =================================================================================================
   File Name: LECM_Rx.st
   -------------------------------------------------------------------------------------------------
   Description:
   This is the main cyclic task for handling all incoming J1939 CAN communications from 
   the LECM (Local Engine Control Module) and KMM (Knock Measurement Module) network.
   
   Notes:
   - Utilizes redundant CAN channels (Primary,Secondary/Fallback).
   - Designed to run safely under varying cycle times using independent TON timers.
================================================================================================= *)
PROGRAM _INIT
	(* Common system / hardware initialization *)
	_LecmSystemInit;
	
	(* Rx local initialization *)
	_InitAddressTable;
	
	brsmemset(ADR(LecmRxRawData), 0, SIZEOF(LecmRxRawData));
	brsmemset(ADR(KmmRxRawData), 0, SIZEOF(KmmRxRawData));

	KmmCommFailCnt := KMM_COMM_TIMEOUT_LIMIT;
	KmmFailTimer(IN := FALSE);
END_PROGRAM

PROGRAM _CYCLIC
	(* Delay before CAN Receive *)
	CommStartTM(IN := TRUE, PT := CommStartDelay);
	IF NOT(CommStartTM.Q) OR NOT(LecmSystemInitDone) THEN
		RETURN;
	END_IF;
	
	_UpdateFeatureFlags;
	
	(* ========================================================================= *)
	(*   CAN Bus A / B High-Throughput Rx Processing							 *)
	(* ========================================================================= *)	
	
	(* CAN BUS A, used in Inline topology for LECM#1,LECM#2) *)
	IF ConfigSystem.IsBusAEnabled THEN
		loopCnt := 0;
		REPEAT
			LecmCanNet.BusA.Rx.Driver(); (* 1-pop attempt *)
			
			IF LecmCanNet.BusA.Rx.Driver.Pop.Valid THEN
				CanBusID := CAN_BUS_A;
				FromSecondary := LecmCanNet.BusA.Rx.Driver.Pop.FromSecondary;
				SA := LecmCanNet.BusA.Rx.Driver.Pop.SA;
				PGN := LecmCanNet.BusA.Rx.Driver.Pop.PGN;
				pData := ADR(LecmCanNet.BusA.Rx.Driver.Pop.Data);
				_ParseRxData;
			END_IF
			
			loopCnt := loopCnt + 1;
			
		UNTIL 
			((NOT LecmCanNet.BusA.Rx.Driver.Pop.Valid) AND
			(NOT LecmCanNet.BusA.Rx.Driver.MoreDataAvailable))
			OR (loopCnt >= LOOP_BUDGET_TOTAL)
		END_REPEAT;
	END_IF;	
	
	(* CAN BUS B, used in Inline topology for LECM#3 *)
	IF ConfigSystem.IsBusBEnabled THEN
		loopCnt := 0;
		REPEAT
			LecmCanNet.BusB.Rx.Driver();
			
			IF LecmCanNet.BusB.Rx.Driver.Pop.Valid THEN
				CanBusID := CAN_BUS_B;
				FromSecondary := LecmCanNet.BusB.Rx.Driver.Pop.FromSecondary;
				SA := LecmCanNet.BusB.Rx.Driver.Pop.SA;
				PGN := LecmCanNet.BusB.Rx.Driver.Pop.PGN;
				pData := ADR(LecmCanNet.BusB.Rx.Driver.Pop.Data);
				_ParseRxData;
			END_IF
			
			loopCnt := loopCnt + 1;
			
		UNTIL 
			((NOT LecmCanNet.BusB.Rx.Driver.Pop.Valid) AND 
			(NOT LecmCanNet.BusB.Rx.Driver.MoreDataAvailable))
			OR (loopCnt >= LOOP_BUDGET_TOTAL)
		END_REPEAT;
	END_IF;
	
	(* =========================================================================== *)
	(* Data Forcing: Override the received live data with manually forced values   *)
	(* =========================================================================== *)
	_ApplyLecmForcing;
	
	(* =========================================================================== *)
	(* Supervision & Diagnostics: Check communication health limits, speed limits  *)
	(* =========================================================================== *)
	_SuperviseLecmState;
	
	(* =========================================================================== *)
	(* CAN Network Status Dispatch: Monitor hardware bus-off/warning states		   *)
	(* =========================================================================== *)
	_ManageCanNetwork;
	
	(* =========================================================================== *)
	(* OTS Mode: Override mapped variables for system simulation				   *)
	(* =========================================================================== *)
	_OTSMode;
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM
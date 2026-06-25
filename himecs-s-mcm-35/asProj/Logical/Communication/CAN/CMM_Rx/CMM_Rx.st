(* =================================================================================================
   File Name: Cmm_Rx.st
   -------------------------------------------------------------------------------------------------
   Description:
   This is the main cyclic task for handling all incoming J1939 CAN communications from
   the Cmm (Engine Cylinder Monitoring Module) network.

   Notes:
   - Uses the common/global redundant ArCAN J1939 Rx driver without modification.
   - Primary and Secondary CAN channels are processed as one redundancy-aware logical bus.
   - Cmm-specific PGN routing and payload parsing are kept local to this task.
================================================================================================= *)
PROGRAM _INIT
	(* Common Cmm CAN initialization *)
	_CmmSystemInit;

	(* Rx local initialization *)
	brsmemset(ADR(CmmRxRawData), 0, SIZEOF(CmmRxRawData));
	brsmemset(ADR(CmmRxData), 0, SIZEOF(CmmRxData));

	(* Communication supervision initialization *)
	CmmLastPrimaryLT := 0;
	CmmLastSecondaryLT := 0;
	CmmPreviousPrimaryLT := 0;
	CmmPreviousSecondaryLT := 0;

	CmmPrimaryFailCnt := CMM_COMM_TIMEOUT_CYCLE_LIMIT;
	CmmSecondaryFailCnt := CMM_COMM_TIMEOUT_CYCLE_LIMIT;

	IsCmmPrimaryFail := FALSE;
	IsCmmSecondaryFail := FALSE;
	IsCmmSecondaryFallback  := FALSE;

	CmmLinkCommFailed[CMM_LINK_PRIMARY ] := FALSE;
	CmmLinkCommFailed[CMM_LINK_SECONDARY ] := FALSE;
	CmmCommFailed := FALSE;

	CmmLinkSpeedFailed[CMM_LINK_PRIMARY ] := FALSE;
	CmmLinkSpeedFailed[CMM_LINK_SECONDARY ] := FALSE;
	CmmSpeedFailed := FALSE;
END_PROGRAM

PROGRAM _CYCLIC
	(* Delay before CAN Receive *)
	CommStartTM(IN := TRUE, PT := CommStartDelay);
	IF NOT(CommStartTM.Q) OR NOT(CmmSystemInitDone) THEN
		RETURN;
	END_IF;

	(* ========================================================================= *)
	(*   Cmm High-Throughput Rx Processing                                      *)
	(* ========================================================================= *)
	IF CmmRxEnable THEN
		loopCnt := 0;
		REPEAT
			CmmCanNet.Bus.Rx.Driver(); (* 1-pop attempt *)

			IF CmmCanNet.Bus.Rx.Driver.Pop.Valid THEN
				FromSecondary := CmmCanNet.Bus.Rx.Driver.Pop.FromSecondary;
				SA := CmmCanNet.Bus.Rx.Driver.Pop.SA;
				PGN := CmmCanNet.Bus.Rx.Driver.Pop.PGN;
				pData := ADR(CmmCanNet.Bus.Rx.Driver.Pop.Data);
				_ParseCmmRxData;
			END_IF

			loopCnt := loopCnt + 1;

		UNTIL
			((NOT CmmCanNet.Bus.Rx.Driver.Pop.Valid) AND
			(NOT CmmCanNet.Bus.Rx.Driver.MoreDataAvailable))
			OR (loopCnt >= LOOP_BUDGET_TOTAL)
		END_REPEAT;
	END_IF;

	(* =========================================================================== *)
	(* Data Forcing: Override the received live data with manually forced values   *)
	(* =========================================================================== *)
	_ApplyCmmForcing;

	(* =========================================================================== *)
	(* Supervision & Diagnostics: Check communication health limits                *)
	(* =========================================================================== *)
	_CheckCmmCommStatus;
	_UpdateCmmStatus;
	_CheckCmmSpeedFail;

	(* =========================================================================== *)
	(* CAN Network Status Dispatch: Monitor hardware bus-off/warning states         *)
	(* =========================================================================== *)
	_ManageCmmCanNetwork;

	(* =========================================================================== *)
	(* OTS Mode: Override mapped variables for system simulation                    *)
	(* =========================================================================== *)
	_CmmOTSMode;
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
END_PROGRAM

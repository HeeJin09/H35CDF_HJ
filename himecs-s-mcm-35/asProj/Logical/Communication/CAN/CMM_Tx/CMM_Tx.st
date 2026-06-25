(* =================================================================================================
   File Name: CMM_Tx.st
   -------------------------------------------------------------------------------------------------
   Description:
   Deterministic J1939 CAN Tx scheduler for the CMM (Engine Cylinder Monitoring Module).

   Notes:
   - The task cycle is 2 ms, identical to the other J1939 CAN communication tasks.
   - PGN 0xFF00 is transmitted every 200 ms.
   - PGN 0xFF01 is transmitted every 500 ms.
   - Both messages are transmitted to Primary and Secondary CAN links for redundancy.
   - Payload packing is implemented with local function blocks for source consistency.
================================================================================================= *)

PROGRAM _INIT
	(* Clear local Tx buffers. *)
	brsmemset(ADR(CmmTxRawData), 0, SIZEOF(CmmTxRawData));
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* Initialize scheduler and diagnostics. *)
	CmmTxWheel2ms := 0;
	CmmTxTick200ms := FALSE;
	CmmTxTick500ms := FALSE;

	CmmTdcOffsInjectorTestTxCnt := 0;
	CmmIc1TxCount := 0;
	CmmPrimaryTxQueueOverflowCnt := 0;
	CmmSecondaryTxQueueOverflowCnt := 0;
END_PROGRAM

PROGRAM _CYCLIC
	(* Delay before CAN transmit processing. *)
	CommStartTM(IN := TRUE, PT := CommStartDelay);
	IF NOT(CommStartTM.Q) OR NOT(CmmSystemInitDone) THEN
		RETURN;
	END_IF;

	(* Reset software Tx queue counters for this cycle. *)
	_ResetCmmTxQueues;

	IF CmmTxEnable THEN
		(* Update 2 ms scheduler wheel and due flags. *)
		_UpdateCmmTxScheduler;

		(* 200 ms message: CMM TDC Offset & Injector Testing. *)
		IF CmmTxTick200ms THEN
			_EnqueueCmmTdcOffsInjectorTest;
		END_IF;

		(* 500 ms message: CMM Intake/Exhaust Conditions 1. *)
		IF CmmTxTick500ms THEN
			_EnqueueCmmIc1;
		END_IF;
	END_IF;

	(* Execute Tx drivers even when no frame is queued. *)
	_RunCmmTxDrivers;
END_PROGRAM

PROGRAM _EXIT
	(* No shutdown processing is required. *)
END_PROGRAM

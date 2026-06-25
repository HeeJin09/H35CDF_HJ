(* =================================================================================================
   File Name: CMM_TxAction.st
   -------------------------------------------------------------------------------------------------
   Description:
   Local actions for CMM J1939 CAN Tx scheduling and dispatch.
================================================================================================= *)

ACTION _ResetCmmTxQueues :
	(* Reset software Tx queue counters for this 2 ms cycle. *)
	CmmCanNet.Bus.Primary.Tx.Cnt := 0;
	CmmCanNet.Bus.Secondary.Tx.Cnt := 0;
END_ACTION

ACTION _UpdateCmmTxScheduler :
	(* Update 2 ms scheduler wheel. *)
	CmmTxWheel2ms := CmmTxWheel2ms + 1;
	IF CmmTxWheel2ms >= CMM_TX_WHEEL_SIZE_2MS THEN
		CmmTxWheel2ms := 0;
	END_IF;

	(* PGN 0xFF00 is transmitted every 200 ms. *)
	CmmTxTick200ms := ((CmmTxWheel2ms MOD CMM_TX_TDC_PERIOD_SLOT) = 0);

	(* PGN 0xFF01 is transmitted every 500 ms with a phase offset to avoid periodic burst alignment. *)
	CmmTxTick500ms := ((CmmTxWheel2ms MOD CMM_TX_IC1_PERIOD_SLOT) = CMM_TX_IC1_PHASE_SLOT);
END_ACTION

ACTION _EnqueueCmmTdcOffsInjectorTest :
	(* Pack PGN 0xFF00 payload. *)
	TdcOffsInjectorTestPacker(In := CmmTxData.TdcOffsetInjectorTest);
	CmmTxRawData.TdcOffsInjectorTest := TdcOffsInjectorTestPacker.Payload;

	(* Build J1939 frame. PGN 0xFF00 is PDU2, so DA is not encoded in the 29-bit ID. *)
	J1939FrameBuilder(
		Priority := CMM_TX_PRIORITY_DEFAULT,
		PGN := PGN_CMM_TDC_OFFS_INJECTOR_TEST,
		SA := J1939_SA_ECS_CMM,
		DA := 16#FF,
		pData := ADR(CmmTxRawData.TdcOffsInjectorTest),
		DLC := CMM_DLC_TDC_OFFS_INJECTOR_TEST
	);

	_PushCmmTxFrameToQueues;
	CmmTdcOffsInjectorTestTxCnt := CmmTdcOffsInjectorTestTxCnt + 1;
END_ACTION

ACTION _EnqueueCmmIc1 :
	(* Pack PGN 0xFF01 payload. *)
	Ic1Packer(In := CmmTxData.Ic1);
	CmmTxRawData.Ic1 := Ic1Packer.Payload;

	(* Build J1939 frame. PGN 0xFF01 is PDU2, so DA is not encoded in the 29-bit ID. *)
	J1939FrameBuilder(
		Priority := CMM_TX_PRIORITY_DEFAULT,
		PGN := PGN_CMM_IC1,
		SA := J1939_SA_ECS_CMM,
		DA := 16#FF,
		pData := ADR(CmmTxRawData.Ic1),
		DLC := CMM_DLC_IC1
	);

	_PushCmmTxFrameToQueues;
	CmmIc1TxCount := CmmIc1TxCount + 1;
END_ACTION

ACTION _PushCmmTxFrameToQueues :
	(* Add Tx frame to the primary software queue. *)
	IF CmmCanNet.Bus.Primary.Tx.Cnt < CMM_TX_FRAME_QUEUE_SIZE THEN
		CmmCanNet.Bus.Primary.Tx.Queue[CmmCanNet.Bus.Primary.Tx.Cnt] := J1939FrameBuilder.Frame;
		CmmCanNet.Bus.Primary.Tx.Cnt := CmmCanNet.Bus.Primary.Tx.Cnt + 1;
	ELSE
		CmmPrimaryTxQueueOverflowCnt := CmmPrimaryTxQueueOverflowCnt + 1;
	END_IF;

	(* Add Tx frame to the secondary software queue. *)
	IF CmmCanNet.Bus.Secondary.Tx.Cnt < CMM_TX_FRAME_QUEUE_SIZE THEN
		CmmCanNet.Bus.Secondary.Tx.Queue[CmmCanNet.Bus.Secondary.Tx.Cnt] := J1939FrameBuilder.Frame;
		CmmCanNet.Bus.Secondary.Tx.Cnt := CmmCanNet.Bus.Secondary.Tx.Cnt + 1;
	ELSE
		CmmSecondaryTxQueueOverflowCnt := CmmSecondaryTxQueueOverflowCnt + 1;
	END_IF;
END_ACTION

ACTION _RunCmmTxDrivers :
	(* Execute primary CAN Tx driver. *)
	CmmCanNet.Bus.Primary.Tx.Driver(
		DeviceName := CmmCanNet.Bus.Primary.DevName,
		Frames := CmmCanNet.Bus.Primary.Tx.Queue,
		FrameCount := CmmCanNet.Bus.Primary.Tx.Cnt,
		Budget := CMM_TX_DRIVER_BUDGET
	);

	(* Execute secondary CAN Tx driver. *)
	CmmCanNet.Bus.Secondary.Tx.Driver(
		DeviceName := CmmCanNet.Bus.Secondary.DevName,
		Frames := CmmCanNet.Bus.Secondary.Tx.Queue,
		FrameCount := CmmCanNet.Bus.Secondary.Tx.Cnt,
		Budget := CMM_TX_DRIVER_BUDGET
	);
END_ACTION

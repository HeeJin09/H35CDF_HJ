 
(* =================================================================================================
   File Name: LECM_Tx.st
   -------------------------------------------------------------------------------------------------
   Description:
   Deterministic J1939 CAN Transmit (Tx) Scheduler for Large Engine Control Modules (LECM).
   This program handles the scaling, bit-packing, and scheduling of J1939 messages to multiple 
   LECM nodes (up to 5 for V-Type, 3 for Inline).

   Notes:
  - Exceptions:
		RTCDC: LECM#1 + Primary network only
		KMM/Knock: LECM#2 + Secondary network only
		ClearActiveDTCs: Secondary network only
		MainAuxEidControl: payload differs by Primary/Secondary network
   ================================================================================================= *)
PROGRAM _INIT
	(* Tx local initialization only *)
	//	_InitTxQueues;
	//	_InitTxScheduler;
END_PROGRAM

PROGRAM _CYCLIC
	(* Delay before CAN Receive *)
	CommStartTM(IN := TRUE, PT := CommStartDelay);	
	IF NOT(CommStartTM.Q) OR NOT(LecmSystemInitDone) THEN
		RETURN;
	END_IF;
	
	_CheckForce;
	_PrepareParam;
	
	(* =========================================================================
    	[Scheduler Tick] Update Wheel Position
	   ========================================================================= *)	
	Tick_2ms := Tick_2ms + 1;
	WheelSlot_10ms := UDINT_TO_USINT(Tick_2ms MOD MAX_LECM_NODES);

	(* Reset Queue Counters *)
	LecmCanNet.BusA.Primary.Tx.Cnt := 0; LecmCanNet.BusA.Secondary.Tx.Cnt := 0;
	LecmCanNet.BusB.Primary.Tx.Cnt := 0; LecmCanNet.BusB.Secondary.Tx.Cnt := 0;

	(* [CONTEXT SETUP] Set Default Context for this Slot *)
	TargetLecm := WheelSlot_10ms;   (* Default Target = Current Slot *)
	_MapTargetPointers;             (* Batch concatenation of HW and Source pointers *)
    
	(* =========================================================================
    	[SLOT 1~5] 10ms scheduler
	   ========================================================================= *)
	IF (TargetLecm < MAX_LECM_NODES) AND (ConfigSystem.IsLecmActive[TargetLecm]) THEN
		(* 1.1 Output Channels_1/PWM Output #1,2 *)
		_LECMJ1939TxPack_LECMOutputChannels1; (* Uses TargetLecm internally *)
		J1939FrameBuilder(Priority:=3, PGN:=PGN_LECM_OUTPUT_CHANNELS_1, SA:=CurrentEcsSA, DA:=16#FF, 
		pData:=ADR(LECMTxRawData[TargetLecm].LECMOutputChannels1), DLC:=7);
		_PushToDriverQueues;
		
		(* 1.2 Output Channels_1/PWM Output #3,4 *)
		_LECMJ1939TxPack_LECMOutputChannels2; (* Uses TargetLecm internally *)
		J1939FrameBuilder(Priority:=3, PGN:=PGN_LECM_OUTPUT_CHANNELS_2, SA:=CurrentEcsSA, DA:=16#FF, 
		pData:=ADR(LECMTxRawData[TargetLecm].LECMOutputChannels2), DLC:=2);
		_PushToDriverQueues;
		
		(* 1.3 MainAuxEidControl *)
		_LECMJ1939TxPack_LECMMainAuxEidControl;
		(* LECM - Primaryt *)
		J1939FrameBuilder(Priority:=1, PGN:=PGN_LECM_MAIN_AUX_EID_CONTROL, SA:=CurrentEcsSA, DA:=16#FF, 
		pData:=ADR(LECMTxRawData[TargetLecm].LECMMainAuxEidControl[ICM_Primary,0]), DLC:=1);
		_PushToDriverQueues_Primary;
		
		(* LECM - Sencondary *)
		J1939FrameBuilder(Priority:=1, PGN:=PGN_LECM_MAIN_AUX_EID_CONTROL, SA:=CurrentEcsSA, DA:=16#FF, 
		pData:=ADR(LECMTxRawData[TargetLecm].LECMMainAuxEidControl[ICM_Secondary,0]), DLC:=1);
		_PushToDriverQueues_Secondary;
		
		(* 1.4 MainDurationTiming *)
		_LECMJ1939TxPack_EIDControlMainDurationTiming;
		J1939FrameBuilder(Priority:=1, PGN:=PGN_EID_CONTROL_MAIN_DUR_TIMING, SA:=CurrentEcsSA, DA:=16#FF,
		pData:=ADR(LECMTxRawData[TargetLecm].EIDControlMainDurationTiming), DLC:=8);
		_PushToDriverQueues;

		(* 1.5 100ms Offset (Per-Node RR) *)
		_LECMJ1939TxPack_EIDCtrlDurationTimingOffset;
		J1939FrameBuilder(Priority:=6, PGN:=PGN_EID_CTRL_BASE + SlotJob_10ms[TargetLecm].TurnOffset_100ms, SA:=CurrentEcsSA, DA:=16#FF,
		pData:=ADR(LECMTxRawData[TargetLecm].EIDCtrlDurationTimingOffset[SlotJob_10ms[TargetLecm].TurnOffset_100ms,0]), DLC:=6);
		_PushToDriverQueues;
        
		(* Advance RR *)
		SlotJob_10ms[TargetLecm].TurnOffset_100ms := (SlotJob_10ms[TargetLecm].TurnOffset_100ms + 1) MOD 10;
	END_IF;
	
	(* =========================================================================
		[SLOT 3] 50ms & 500ms scheduler (TDMA)
       ========================================================================= *)
	IF (WheelSlot_10ms = SLOT_IDX_3) THEN
		(* Slot3 Scheduler Update *)
		SlotJob_50ms.TurnNode_50 := (SlotJob_50ms.TurnNode_50 + 1) MOD 5;   (* 10ms TDMA -> 50ms full *)
		SlotJob_50ms.Tick_100ms := (SlotJob_50ms.Tick_100ms + 1) MOD 10;    (* 100ms boundary counter *)
		
		Is100msBoundary := (SlotJob_50ms.Tick_100ms = 0);
		IF Is100msBoundary THEN
			SlotJob_50ms.TurnNode_500 := (SlotJob_50ms.TurnNode_500 + 1) MOD 5;  (* 100ms TDMA -> 500ms full *)
		END_IF;
		
		TargetLecm_50ms := SlotJob_50ms.TurnNode_50;  (* Round-robin index for 50ms slot *)
		TargetLecm_500ms := SlotJob_50ms.TurnNode_500;  (* Round-robin index for 500ms slot *)
		
		(* Slot3: 50ms messages for TargetLecm_50ms *)
		IF (ConfigSystem.IsLecmActive[TargetLecm_50ms]) THEN
			(* [Context Switch] Target change and pointer remapping required for Job 2 *)
			TargetLecm := TargetLecm_50ms;
			_MapTargetPointers; 

			(* 2.1 MultiPulse Timings *)
			_LECMJ1939TxPack_EIDMultiPulseTimings;
			J1939FrameBuilder(Priority:=3, PGN:=PGN_EID_MULTI_PULSE_TIMINGS, SA:=CurrentEcsSA, DA:=16#FF,
			pData:=ADR(LECMTxRawData[TargetLecm].EIDMultiPulseTimings), DLC:=6);
			_PushToDriverQueues;

			(* 2.2 MultiPulse Durations *)
			_LECMJ1939TxPack_EIDMultiPulseDurations;
			J1939FrameBuilder(Priority:=3, PGN:=PGN_EID_MULTI_PULSE_DURATIONS, SA:=CurrentEcsSA, DA:=16#FF,
			pData:=ADR(LECMTxRawData[TargetLecm].EIDMultiPulseDurations), DLC:=8);
			_PushToDriverQueues;
			
			(* 2.3 MultiPulse Timings (Gas) *)
			_LECMJ1939TxPack_EIDMultiPulseTimingsGas;
			J1939FrameBuilder(Priority:=3, PGN:=PGN_EID_MULTI_PULSE_TIMINGS_GAS, SA:=CurrentEcsSA, DA:=16#FF,
			pData:=ADR(LECMTxRawData[TargetLecm].EIDMultiPulseTimingsGas), DLC:=6);
			_PushToDriverQueues;

			(* 2.4 MultiPulse Durations (Gas) *)
			_LECMJ1939TxPack_EIDMultiPulseDurationsGas;
			J1939FrameBuilder(Priority:=3, PGN:=PGN_EID_MULTI_PULSE_DURATION_GAS, SA:=CurrentEcsSA, DA:=16#FF,
			pData:=ADR(LECMTxRawData[TargetLecm].EIDMultiPulseDurationsGas), DLC:=8);
			_PushToDriverQueues;
		END_IF;
		
		(* Slot3: 500ms messages only on 100ms boundary for TargetLecm_500ms *)
		IF Is100msBoundary THEN
			IF ConfigSystem.IsLecmActive[TargetLecm_500ms] THEN
				(* [Context Switch] Target change and pointer remapping required for Job 2 *)
				TargetLecm := TargetLecm_500ms;
				_MapTargetPointers;

				(* 2.5 EID Control 2 *)
				_LECMJ1939TxPack_EIDControl2;
				J1939FrameBuilder(Priority:=1, PGN:=PGN_EID_CONTROL2, SA:=CurrentEcsSA, DA:=16#FF,
				pData:=ADR(LECMTxRawData[TargetLecm].EIDControl2), DLC:=6);
				_PushToDriverQueues;
				
				(* 2.6 RTCDC Intake/Exhaust Conditions 1: node#1 only (TargetLecm=0) + CAN A only *)
				IF (TargetLecm = RTCDC_NODE_IDX) THEN
					_LECMJ1939TxPack_RTCDC_IntakeExhaustConditions1;
					J1939FrameBuilder(Priority:=6, PGN:=PGN_RTCDC_INT_EXH_COND1, SA:=CurrentEcsSA, DA:=16#FF,
					pData:=ADR(LECMTxRawData[RTCDC_NODE_IDX].RTCDCIntakeExhaustConditions1), DLC:=8);
					_PushToDriverQueues_Primary;
				END_IF;
			END_IF;
		END_IF;
	END_IF;

	(* =========================================================================
		[SLOT 4] 200ms scheduler (TDMA)
       ========================================================================= *)
	IF (WheelSlot_10ms = SLOT_IDX_4) THEN
		SlotJob_200ms.Tick_40ms := (SlotJob_200ms.Tick_40ms + 1) MOD 4;

		(* 40ms boundary check (10ms * 4 times) *)
		IF SlotJob_200ms.Tick_40ms = 0 THEN
			TargetLecm_200ms := SlotJob_200ms.TurnNode_200;
            
			(* Message transmission logic (executed only when the node is active) *)
			IF (ConfigSystem.IsLecmActive[TargetLecm_200ms]) THEN
                
				(* [Context Switch] Target change and pointer remapping required for Job 3 *)
				TargetLecm := TargetLecm_200ms;
				_MapTargetPointers;

				(* 3.1 PWM Frequency *)
				_LECMJ1939TxPack_PWMFrequencyForLSO1_LSO4;
				J1939FrameBuilder(Priority:=6, PGN:=PGN_PWM_FREQ_LSO1_4, SA:=CurrentEcsSA, DA:=16#FF,
				pData:=ADR(LECMTxRawData[TargetLecm].PWMFrequencyForLSO1_LSO4), DLC:=6);
				_PushToDriverQueues;

				(* 3.2 AUX TDC Offset *)
				_LECMJ1939TxPack_AUXTDCOffsetPkPressAvgCycleCnt;
				J1939FrameBuilder(Priority:=6, PGN:=PGN_AUX_TDC_OFF_PK_PRESS_AVG_CNT, SA:=CurrentEcsSA, DA:=16#FF,
				pData:=ADR(LECMTxRawData[TargetLecm].AUXTDCOffPkPressAvgCycleCnt), DLC:=5);
				_PushToDriverQueues;

				(* 3.3 EID TDC Offsets *)
				_LECMJ1939TxPack_EIDTDCOffsetsInjectorTesting;
				J1939FrameBuilder(Priority:=6, PGN:=PGN_EID_TDC_OFFSETS_INJ_TEST, SA:=CurrentEcsSA, DA:=16#FF,
				pData:=ADR(LECMTxRawData[TargetLecm].EIDTDCOffsetsInjectorTesting), DLC:=5);
				_PushToDriverQueues;

				(* 3.4 Clear Active DTCs: Secondary network only, one-shot *)
				IF ClearDTCs_Armed[TargetLecm] AND ConfigSystem.IsLecmActive[TargetLecm] THEN
					_LECMJ1939TxPack_ClearActiveDTCs;
						J1939FrameBuilder_ClearDTCs(Priority:=6, DA:=16#08, 
						pData:=ADR(LECMTxRawData[TargetLecm].ClearActiveDTCs));
						_PushToDriverQueues_ClearDTCs;
				ELSE
					ClearDTCs_Armed[TargetLecm] := FALSE;
				END_IF;
			END_IF;
            
			(* Status update (unconditionally increments regardless of IsLecmActive) *)
			SlotJob_200ms.TurnNode_200 := (SlotJob_200ms.TurnNode_200 + 1) MOD 5;
		END_IF;
	END_IF;
	
	(* =========================================================================
		[Dispatcher] Execute Drivers
       ========================================================================= *)
    (* CAN Bus A *)
	IF ConfigSystem.IsBusAEnabled THEN
		LecmCanNet.BusA.Primary.Tx.Driver(
		DeviceName := LecmCanNet.BusA.Primary.DevName,
		Frames     := LecmCanNet.BusA.Primary.Tx.Queue,
		FrameCount := LecmCanNet.BusA.Primary.Tx.Cnt,
		Budget     := 32
		);
		LecmCanNet.BusA.Secondary.Tx.Driver(
		DeviceName := LecmCanNet.BusA.Secondary.DevName,
		Frames     := LecmCanNet.BusA.Secondary.Tx.Queue,
		FrameCount := LecmCanNet.BusA.Secondary.Tx.Cnt,
		Budget     := 32
		);
	END_IF;
	
	(* CAN Bus B *)
	IF ConfigSystem.IsBusBEnabled THEN
		LecmCanNet.BusB.Primary.Tx.Driver(
		DeviceName := LecmCanNet.BusB.Primary.DevName,
		Frames     := LecmCanNet.BusB.Primary.Tx.Queue,
		FrameCount := LecmCanNet.BusB.Primary.Tx.Cnt,
		Budget     := 32
		);
		LecmCanNet.BusB.Secondary.Tx.Driver(
		DeviceName := LecmCanNet.BusB.Secondary.DevName,
		Frames     := LecmCanNet.BusB.Secondary.Tx.Queue,
		FrameCount := LecmCanNet.BusB.Secondary.Tx.Cnt,
		Budget     := 32
		);
	END_IF;

END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


TYPE
	LECM_RawDataType : 	STRUCT 
		LECMOutputChannels1 : ARRAY[0..7]OF USINT; (*Tx Low Data, LECM Output channels *)
		LECMOutputChannels2 : ARRAY[0..7]OF USINT; (*Tx Low Data, LECM Output channels *)
		LECMMainAuxEidControl : ARRAY[0..MAX_CANNODE_MIN_1,0..7]OF USINT; (*Tx Low Data, LECM Main, AUX & EID Control *)
		EIDControlMainDurationTiming : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Control Main Duration & Timing *)
		EIDControl2 : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Control #2 (MP, Skip, Cyl Ena) *)
		EIDCtrlDurationTimingOffset : ARRAY[0..MAX_EID_CTRL_MIN_1,0..7]OF USINT; (*Tx Low Data, EID Control Duration & Timing offsets 1*)
		PWMFrequencyForLSO1_LSO4 : ARRAY[0..7]OF USINT; (*Tx Low Data, PWM Frequency for LSO#1, LSO#2 & LSO#4 (DO#09, DO#10, DO#12) *)
		RTCDCIntakeExhaustConditions1 : ARRAY[0..7]OF USINT; (*Tx Low Data, RTCDC - Intake/Exhaust Conditions 1 (IC1) *)
		EIDMultiPulseTimings : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Multi-Pulse Timings *)
		EIDMultiPulseDurations : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Multi-Pulse Durations *)
		EIDMultiPulseTimingsGas : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Multi-Pulse Timings (Gas)*)
		EIDMultiPulseDurationsGas : ARRAY[0..7]OF USINT; (*Tx Low Data, EID Multi-Pulse Durations (Gas)*)
		EIDTDCOffsetsInjectorTesting : ARRAY[0..7]OF USINT; (*Tx Low Data, EID TDC Offsets & Injector Testing *)
		ClearActiveDTCs : ARRAY[0..7]OF USINT; (*Tx Low Data, LECM Clear Active DTCs*)
		AUXTDCOffPkPressAvgCycleCnt : ARRAY[0..7]OF USINT; (*Tx Low Data, AUX TDC Offsets & Peak Pressure Averaging Cycle Count *)
	END_STRUCT;
END_TYPE

(* =========================================================================
    [Scheduler State Types] Round-robin index and timing state management
   ========================================================================= *)

TYPE
	SlotJob_10msType : 	STRUCT 
		TurnOffset_100ms : USINT; (*Round-robin index for 100ms offset messages (0..9)*)
	END_STRUCT;
	State_SlotJob_50msType : 	STRUCT 
		Tick_100ms : USINT := 9; (* 0..9 : slot3 hit counter for 100ms boundary *)
		TurnNode_50 : USINT := 4; (* 0..4 : TDMA node for 50ms messages *)
		TurnNode_500 : USINT := 4; (* 0..4 : TDMA node for 500ms messages (advances only on 100ms boundary) *)
	END_STRUCT;
	SlotJob_200msType : 	STRUCT 
		Tick_40ms : USINT := 3; (* 0..3 : slot4 hit counter for 40ms boundary *)
		TurnNode_200 : USINT := 4; (* 0..4 : TDMA node for 200ms messages (advances only on 40ms boundary) *)
	END_STRUCT;
END_TYPE

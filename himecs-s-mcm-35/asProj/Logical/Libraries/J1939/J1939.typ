(*================================================================================
 J1939.typ
================================================================================
 Description:
   Defines core data types used in J1939 communication.

 Contents:
   - Frame structures (based on ArCanFrameType)
   - PGN-related constants and helper types
   - Context structures for Tx/Rx handling

 Design Notes:
   - All structures are optimized for real-time cyclic execution
   - Memory footprint is minimized for embedded CPU usage
   - Compatible with both ArCan and higher-level J1939 parsing
================================================================================*)

TYPE
	CanBusRxDiagType : {REDUND_UNREPLICABLE} 	STRUCT 
		PrimaryLostTotalFrame : {REDUND_UNREPLICABLE} UDINT; (* Total number of lost frames on primary (hardware buffer overflow) *)
		PrimaryLostPreviousFrame : {REDUND_UNREPLICABLE} UDINT; (* Previous value of lost frames on primary for delta calculation *)
		PrimaryLostDeltaFrame : {REDUND_UNREPLICABLE} UDINT; (* Number of frames lost on primary during the last execution cycle *)
		SecondaryLostTotalFrame : {REDUND_UNREPLICABLE} UDINT; (* Total number of lost frames on secondary*)
		SecondaryLostPreviousFrame : {REDUND_UNREPLICABLE} UDINT; (* Previous value of lost frames on secondary*)
		SecondaryLostDeltaFrame : {REDUND_UNREPLICABLE} UDINT; (* Number of frames lost on secondary during the last execution cycle *)
		PrimaryDrainCount : {REDUND_UNREPLICABLE} UDINT; (* Number of frames successfully fetched and processed from the primary queue *)
		SecondaryDrainCount : {REDUND_UNREPLICABLE} UDINT; (* Number of frames successfully fetched and processed from the secondary queue *)
		PrimaryBudgetHit : {REDUND_UNREPLICABLE} UDINT; (* Counter for how many times the primary extraction loop hit its maximum budget limit *)
		SecondaryBudgetHit : {REDUND_UNREPLICABLE} UDINT; (* Counter for how many times the secondary extraction loop hit its maximum budget limit *)
		PrimaryState : {REDUND_UNREPLICABLE} ARRAY[0..4]OF CanPrimaryStateEnum; (* Current primary CAN health state for each LECM node (0..4) *)
		LastPrimaryLT : {REDUND_UNREPLICABLE} ARRAY[0..4]OF UDINT; (* Last hardware local timestamp a valid frame was received on primary per node *)
		LastSecondaryLT : {REDUND_UNREPLICABLE} ARRAY[0..4]OF UDINT; (* Last hardware local timestamp a valid frame was received on secondary per node *)
		SkipSecondaryCnt : {REDUND_UNREPLICABLE} ARRAY[0..4]OF UDINT; (* Counter for redundant secondary frames ignored because primary is active and healthy *)
		UseSecondaryCnt : {REDUND_UNREPLICABLE} ARRAY[0..4]OF UDINT; (* Counter for secondary frames used as a fallback because primary is dead *)
		CmmPrimaryDrainCount : {REDUND_UNREPLICABLE} UDINT; (* Number of CMM frames selected from the primary queue *)
		CmmSecondaryDrainCount : {REDUND_UNREPLICABLE} UDINT; (* Number of CMM frames selected from the secondary queue *)
		CmmPrimaryState : {REDUND_UNREPLICABLE} CanPrimaryStateEnum; (* Current primary CAN health state for Cmm *)
		CmmLastPrimaryLT : {REDUND_UNREPLICABLE} UDINT; (* Last hardware local timestamp a valid frame was received on primary Cmm*)
		CmmLastSecondaryLT : {REDUND_UNREPLICABLE} UDINT; (* Last hardware local timestamp a valid frame was received on secondary Cmm*)
		CmmSkipSecondaryCnt : {REDUND_UNREPLICABLE} UDINT; (* Counter for CMM secondary frames ignored because primary is active and healthy *)
		CmmUseSecondaryCnt : {REDUND_UNREPLICABLE} UDINT; (* Counter for CMM secondary frames used as a fallback because primary is dead *)
	END_STRUCT;
	CanBusRxPopType : {REDUND_UNREPLICABLE} 	STRUCT 
		Valid : {REDUND_UNREPLICABLE} BOOL; (* TRUE if the popped data is valid and ready for processing *)
		SA : {REDUND_UNREPLICABLE} USINT; (* Source Address of the received J1939 message *)
		PGN : {REDUND_UNREPLICABLE} UDINT; (* Parameter Group Number of the received message *)
		Data : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* 8-byte payload data *)
		LocalTime : {REDUND_UNREPLICABLE} UDINT; (* Hardware local timestamp when the message was received *)
		FromSecondary : {REDUND_UNREPLICABLE} BOOL; (* Indicates data source: TRUE = Secondary, FALSE = Primary *)
	END_STRUCT;
	CanInternalStatusType : {REDUND_UNREPLICABLE} 	STRUCT 
		PhysError_BusOff : {REDUND_UNREPLICABLE} BOOL; (* Physical/Hardware Error: CAN bus-off state detected (e.g., X20CS1070 status) *)
		PhysError_Warning : {REDUND_UNREPLICABLE} BOOL; (* Physical/Hardware Error: CAN error warning limit reached *)
		PhysError_RxOverrun : {REDUND_UNREPLICABLE} BOOL; (* Physical/Hardware Error: Receive buffer overrun detected *)
		IntError_BufferFull : {REDUND_UNREPLICABLE} BOOL; (* Software/Interface Error: ArCan FB transmit/receive buffer is full *)
		IntError_InvalidID : {REDUND_UNREPLICABLE} BOOL; (* Software/Interface Error: Invalid CAN ID configured or received *)
		IntError_Timeout : {REDUND_UNREPLICABLE} BOOL; (* Software/Interface Error: ArCan FB operation timeout *)
		AnyError : {REDUND_UNREPLICABLE} BOOL; (* Integrated Status: TRUE if any physical or software error is active *)
		ErrorCode : {REDUND_UNREPLICABLE} UDINT; (* Integrated Status: Specific error code from the hardware or ArCan library *)
	END_STRUCT;
END_TYPE

(*Enumeration for the health state of the Primary CAN bus (Primary)*)

TYPE
	CanPrimaryStateEnum : 
		(
		PRIMARY_UNKNOWN := 0, (* Initial state before any diagnostic data is collected *)
		PRIMARY_ALIVE := 1, (* Primary bus is actively receiving data *)
		PRIMARY_DEAD := 2 (* Primary bus has timed out, trigger fallback to Secondary *)
		);
	CanBusChannelEnum : 
		(
		CAN_BUS_A := 0, (* CAN Network#1: LECM#1, LECM#2*)
		CAN_BUS_B := 1, (* CAN Network#2: LECM#3, Cmm*)
		CAN_BUS_RESERVED := 255 (* Reserved CAN Network*)
		);
END_TYPE

(* CAN Channel Manager State Machine *)

TYPE
	CanChannelManagerStateType : 
		(
		CAN_CH_MONITOR := 0, (*Monitoring for errors*)
		CAN_CH_ERROR_CONFIRM := 10, (*Debouncing error state*)
		CAN_CH_EXECUTE_RESET := 20, (*Triggering driver reset*)
		CAN_CH_RECOVERY_CHECK := 30 (*Verifying recovery*)
		);
END_TYPE

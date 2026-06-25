(*================================================================================
 J1939.fun
================================================================================
 Description:
   Collection of helper functions for J1939 processing.

 Includes:
   - ID decoding (SA, PGN extraction)
   - Utility conversion functions
   - Bit/byte manipulation helpers

 Design Principle:
   - Keep functions stateless
   - No memory allocation
   - Fast execution for cyclic tasks

================================================================================*)

FUNCTION J1939GetEcsSA : USINT (* Converts a logical LECM index to its associated Engine Control System (ECS) Source Address *)
	VAR_INPUT
		LecmIdx : USINT(0..4) ; (* Logical Node Index: 0..4 *)
	END_VAR
END_FUNCTION

FUNCTION J1939GetLecmSA : USINT (* Converts a logical LECM index (0..4) to its physical J1939 Source Address (SA) *)
	VAR_INPUT
		LecmIdx : USINT(0..4) ; (* Logical Node Index: 0..4 *)
	END_VAR
	VAR CONSTANT
		BASE_LECM_SA : USINT := 101; (*Starting address of LECM node*)
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION J1939BuildIdFromPGN : UDINT (* Constructs a 29-bit J1939 CAN ID from Priority, PGN, SA, and DA *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Priority : USINT; (* Message Priority: 0..7 *)
		PGN : UDINT; (* 18-bit Parameter Group Number (e.g. 65526 = 0xFFF6) *)
		SA : USINT; (* Source Address *)
		DA : USINT; (* Destination Address (Required if PDU Format < 240) *)
	END_VAR
	VAR
		dp : USINT; (* Data Page (DP) *)
		pf : USINT; (* PDU Format (PF) *)
		ps : USINT; (* PDU Specific (PS) - Destination Address or Group Extension *)
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION UpdatePrimaryState : BOOL (* Evaluates the health status of the primary communication line based on the last receive timestamp *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Node : USINT; (* Target Node Index *)
		NowLT : UDINT; (* Current hardware local time *)
		Timeout : UDINT; (* Allowable timeout threshold *)
		pDiag : REFERENCE TO CanBusRxDiagType; (* Pointer to diagnostic metrics struct *)
	END_VAR
	VAR
		age : UDINT; (* Elapsed time since last valid reception *)
		last : UDINT; (* Snapshot of last receive timestamp *)
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION AllowSecondary : BOOL (* Redundancy policy: Determines if secondary data should be accepted based on primary timeout *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Node : USINT; (* Target Node Index *)
		NowLT : UDINT; (* Current hardware local time *)
		Timeout : UDINT; (* Timeout threshold identifying primary failure *)
		pDiag : REFERENCE TO CanBusRxDiagType; (* Pointer to diagnostic metrics struct *)
	END_VAR
	VAR
		age : UDINT; (* Elapsed time since last valid reception *)
		last : UDINT; (* Snapshot of last receive timestamp *)
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION AllowCmmSecondary : BOOL (*TODO: Add your comment here*) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		NowLT : UDINT; (* Current hardware local time *)
		Timeout : UDINT; (* Timeout threshold identifying primary failure *)
		pDiag : REFERENCE TO CanBusRxDiagType; (* Pointer to diagnostic metrics struct *)
	END_VAR
	VAR
		age : UDINT; (* Elapsed time since last valid reception *)
		last : UDINT; (* Snapshot of last receive timestamp *)
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION BYTE2_TO_UINT : UINT (* Little-endian 2-byte value to UINT *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		lo : USINT;
		hi : USINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} FUNCTION BYTE2_TO_INT : INT (* Little-endian 2-byte value to signed INT *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		lo : USINT;
		hi : USINT;
	END_VAR
	VAR
		u16 : UINT;
	END_VAR
END_FUNCTION

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK ArCanRxDriver (* Core CAN receive driver with built-in redundancy suppression (primary / secondary fallback) *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Enable : {REDUND_UNREPLICABLE} BOOL; (* Enables the receiver driver *)
		DevNamePrimary : {REDUND_UNREPLICABLE} STRING[20]; (* Primary Hardware Device Name *)
		DevNameSecondary : {REDUND_UNREPLICABLE} STRING[20]; (* Secondary Hardware Device Name*)
		BudgetPerCall : {REDUND_UNREPLICABLE} USINT := 16; (* Maximum frames to fetch per FB call *)
		PrimaryAliveTimeoutLT : {REDUND_UNREPLICABLE} UDINT := 50000; (* Timeout threshold to determine primary failure (us) *)
		LecmActiveFlags : {REDUND_UNREPLICABLE} ARRAY[0..4] OF BOOL; (* Static/runtime activation map for LECM nodes 0..4*)
		CmmActiveFlag : {REDUND_UNREPLICABLE} BOOL; (* TRUE if CMM receive handling is enabled in this driver instance*)
	END_VAR
	VAR_OUTPUT
		MoreDataAvailable : {REDUND_UNREPLICABLE} BOOL; (* Flag requesting immediate recall if queue is not empty *)
		IsFallbackMode : {REDUND_UNREPLICABLE} BOOL; (* TRUE if currently using secondary data due to primary failure *)
		IsCmmFallbackMode : {REDUND_UNREPLICABLE} BOOL; (* TRUE if currently using secondary data due to primary failure *)
		Pop : {REDUND_UNREPLICABLE} CanBusRxPopType; (* The successfully extracted and selected message data *)
		Diag : {REDUND_UNREPLICABLE} CanBusRxDiagType; (* Diagnostic and health metrics for the communication lines *)
	END_VAR
	VAR
		RecvPrimary : {REDUND_UNREPLICABLE} ArCanReceive; (* Receive function block for primary CAN *)
		RecvSecondary : {REDUND_UNREPLICABLE} ArCanReceive; (* Receive function block for secondary CAN *)
		node : {REDUND_UNREPLICABLE} USINT; (* Calculated target Node ID *)
		rxID : {REDUND_UNREPLICABLE} UDINT; (* Raw received 29-bit CAN ID *)
		rxSA_Primary : {REDUND_UNREPLICABLE} USINT; (* Extracted Primary Source Address *)
		rxPGN_Primary : {REDUND_UNREPLICABLE} UDINT; (* Extracted Primary Parameter Group Number *)
		rxLT_Primary : {REDUND_UNREPLICABLE} UDINT; (* Local Time Primary*)
		rxSA_Secondary : {REDUND_UNREPLICABLE} USINT; (* Extracted Secondary Source Address *)
		rxPGN_Secondary : {REDUND_UNREPLICABLE} UDINT; (* Extracted Secondary Parameter Group Number *)
		rxLT_Secondary : {REDUND_UNREPLICABLE} UDINT; (*  Local Time Secondary*)
		Decoder : {REDUND_UNREPLICABLE} DecodeJ1939; (* FB to parse SA and PGN from the CAN ID *)
		i : {REDUND_UNREPLICABLE} USINT; (* Budget loop iterator *)
		IsKmmMessage : {REDUND_UNREPLICABLE} BOOL; (* Flag indicating if the message is exclusive to the KMM module (Bypass rule) *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK ArCanTxDriver (* Manages CAN transmission, iterating through a buffer of frames and handling hardware Tx queues *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Enable : {REDUND_UNREPLICABLE} BOOL; (* Enables the transmission driver *)
		DeviceName : {REDUND_UNREPLICABLE} STRING[20]; (* CAN interface device name (e.g., 'IF3') *)
		Budget : {REDUND_UNREPLICABLE} USINT; (* Maximum number of frames to transmit per cycle *)
	END_VAR
	VAR_OUTPUT
		Sent : {REDUND_UNREPLICABLE} USINT; (* Number of successfully transmitted frames *)
		NoBuf : {REDUND_UNREPLICABLE} BOOL; (* TRUE if hardware transmit buffer is full *)
		Error : {REDUND_UNREPLICABLE} BOOL; (* TRUE if a transmission error occurred *)
		StatusID : {REDUND_UNREPLICABLE} UDINT; (* Error/Status code from ArCan library *)
	END_VAR
	VAR_IN_OUT
		Frames : ARRAY[0..15] OF ArCanFrameType; (* Array buffer of frames waiting to be sent *)
		FrameCount : USINT; (* Current number of valid frames in the buffer (Frames[0..FrameCount-1]) *)
	END_VAR
	VAR
		Tx : {REDUND_UNREPLICABLE} ArCanSend; (* ArCan transmission function block instance *)
		i : {REDUND_UNREPLICABLE} USINT; (* Loop iterator *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK J1939TxFrameBuilder (* Constructs a standard 8-byte J1939 CAN frame *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Priority : {REDUND_UNREPLICABLE} USINT; (* Message Priority *)
		PGN : {REDUND_UNREPLICABLE} UDINT; (* Parameter Group Number *)
		SA : {REDUND_UNREPLICABLE} USINT; (* Source Address *)
		DA : {REDUND_UNREPLICABLE} USINT; (* Destination Address *)
		DLC : {REDUND_UNREPLICABLE} UDINT(0..8) ; (* Payload size (typically 8) *)
		pData : {REDUND_UNREPLICABLE} UDINT; (* Pointer to the 8-byte payload array *)
	END_VAR
	VAR_OUTPUT
		Frame : {REDUND_UNREPLICABLE} ArCanFrameType; (* Assembled ArCan frame *)
	END_VAR
	VAR
		f : {REDUND_UNREPLICABLE} ArCanFrameType; (* Internal temporary frame struct *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK J1939TxFrameBuilder_ClearDTCs (* Constructs a J1939 Request Message (PGN 59904) to clear active Diagnostic Trouble Codes (DTCs) *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Priority : {REDUND_UNREPLICABLE} USINT; (* Default Priority: 6 *)
		DA : {REDUND_UNREPLICABLE} USINT; (* Destination Address -> Target LECM SA (101..105) or Global (255) *)
		pData : {REDUND_UNREPLICABLE} UDINT; (* Pointer to 3-byte payload: (0xD3, 0xFE, 0x00) representing DM11 PGN *)
	END_VAR
	VAR_OUTPUT
		Frame : {REDUND_UNREPLICABLE} ArCanFrameType; (* Assembled diagnostic request frame *)
	END_VAR
	VAR CONSTANT
		PGN_RQST : UDINT := 16#EA00; (* Request PGN (0xEA00 = 59904) *)
		SA_RQST : USINT := 16#FA; (* Tool/Global Source Address (0xFA = 250) *)
		DLC : UDINT := 3; (* Tool/Global Source Address (0xFA = 250) *)
	END_VAR
	VAR
		f : {REDUND_UNREPLICABLE} ArCanFrameType; (* Internal temporary frame struct *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK CanManager (* Monitors CAN bus hardware status and executes bus recovery/reset sequences upon error detection *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Config_IsIFModule : {REDUND_UNREPLICABLE} BOOL; (* Flag indicating if the hardware is a specific Interface Module *)
		ExecuteReset : {REDUND_UNREPLICABLE} BOOL; (* Command to trigger a hardware reset *)
		CANbusoff : {REDUND_UNREPLICABLE} BOOL; (* Hardware Input: CAN bus-off state detected *)
		CANwarning : {REDUND_UNREPLICABLE} BOOL; (* Hardware Input: CAN error warning limit reached *)
		CANRXoverrun : {REDUND_UNREPLICABLE} BOOL; (* Hardware Input: Receive buffer overrun detected *)
		StatusID : {REDUND_UNREPLICABLE} DINT; (* Status/Error ID linked from ArCan function blocks *)
	END_VAR
	VAR_OUTPUT
		Out : {REDUND_UNREPLICABLE} CanInternalStatusType; (* Processed internal state and combined error flag *)
		QuitCAN : {REDUND_UNREPLICABLE} BOOL; (* Physical output command to acknowledge/reset the hardware *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK DecodeJ1939 (* Decodes a 29-bit J1939 CAN ID into its constituent Source Address (SA) and Parameter Group Number (PGN) *) (*$GROUP=User,$CAT=User,$GROUPICON=User.png,$CATICON=User.png*)
	VAR_INPUT
		Id : {REDUND_UNREPLICABLE} UDINT; (* Raw 29-bit CAN identifier *)
	END_VAR
	VAR_OUTPUT
		SA : {REDUND_UNREPLICABLE} USINT; (* Extracted Source Address *)
		PGN : {REDUND_UNREPLICABLE} UDINT; (* Extracted 18-bit Parameter Group Number *)
	END_VAR
	VAR
		pf : {REDUND_UNREPLICABLE} USINT; (* PDU Format *)
		ps : {REDUND_UNREPLICABLE} USINT; (* PDU Specific *)
		dp : {REDUND_UNREPLICABLE} USINT; (* Data Page *)
	END_VAR
END_FUNCTION_BLOCK

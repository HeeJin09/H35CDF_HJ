(* ================================================================= *)
(* Cmm Raw Data Structure (Buffer for Rx/Parser)                   *)
(* ================================================================= *)

TYPE
	CmmRxRawData_typ : 	STRUCT 
		Heartbeat : ARRAY[0..7]OF USINT; (* Heartbeat / ECPMSI *)
		Speed01_04 : ARRAY[0..7]OF USINT; (* Speed channels 01..04 *)
		EngineKL1 : ARRAY[0..7]OF USINT; (* Engine knock level #1, cylinders 1..8 *)
		EngineKL2 : ARRAY[0..7]OF USINT; (* Engine knock level #2, cylinders 9..10 and cycle counter *)
		ECCI : ARRAY[0..CMM_CYL_MAX_IDX,0..7]OF USINT; (* Engine Cylinder Combustion Info 01..10 *)
		ECCAI : ARRAY[0..CMM_CYL_MAX_IDX,0..7]OF USINT; (* Engine Cylinder Combustion Average Info 01..10 *)
		ECCEI : ARRAY[0..CMM_CYL_MAX_IDX,0..7]OF USINT; (* Engine Cylinder Combustion Extended Info 01..10 *)
	END_STRUCT;
END_TYPE

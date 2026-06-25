(* ================================================================= *)
(* LECM Raw Data Structure (Buffer for Rx/Parser) *)
(* ================================================================= *)

TYPE
	LecmRxRawDataType : {REDUND_UNREPLICABLE} 	STRUCT 
		DigitalInputs : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Digital inputs *)
		EIDStatusInfo : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* EID Status Info *)
		EIDCylinderStatus01_05 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* EID Cylinder Status Info 01~05 *)
		EIDCylinderStatus06_10 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* EID Cylinder Status Info 06~10 *)
		LECMStatus : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* LECM Status *)
		AI01_04 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* 4~20 mA input channels 01~04 *)
		AI05_08 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* 4~20 mA input channels 05~08 *)
		RTD01_04 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* RTD channels 01~04 *)
		RTD05_08 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* RTD channels 05~08 *)
		Speed01_04 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Speed channels 01~04 *)
		RTCDCHeartbeat : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* RTCDC - Heartbeat (ECPMSI) *)
		RTCDCECCI : {REDUND_UNREPLICABLE} ARRAY[0..MAX_ECCI_MIN_1,0..7]OF USINT; (* RTCDC - Engine Cylinder Combustion Info (ECCIx) 01~10 *)
		RTCDCECCAI : {REDUND_UNREPLICABLE} ARRAY[0..MAX_ECCI_MIN_1,0..7]OF USINT; (* RTCDC - Engine Cylinder Combustion Average Info (ECCAIx) 01~10 *)
		RTCDCECCEI : {REDUND_UNREPLICABLE} ARRAY[0..MAX_ECCI_MIN_1,0..7]OF USINT; (* RTCDC - Engine Cylinder Combustion Extended Info (ECCEIx) 01~10 *)
		TC01_04 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Thermocouple channels 01~04 (LECM-AUX) *)
		TC05_08 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Thermocouple channels 05~08 (LECM-AUX) *)
		TC09_12 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Thermocouple channels 09~12 (LECM-AUX) *)
		TC13_14 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Thermocouple channels 13~14 (LECM-AUX) *)
		CurReadbackLSO1LSO4 : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Current read-back for LSO#1 , LSO#2 & LSO#4 *)
	END_STRUCT;
END_TYPE

(* ================================================================= *)
(*KMM Raw Data Structure (Buffer for Rx/Parser) *)
(* ================================================================= *)

TYPE
	KmmRxRawDataType : {REDUND_UNREPLICABLE} 	STRUCT 
		KnockAuxStatus : {REDUND_UNREPLICABLE} ARRAY[0..7]OF USINT; (* Engine Knock Level #1 (KL1) *)
		KnockInfo : {REDUND_UNREPLICABLE} ARRAY[0..MAX_KNOCK_MIN_1,0..7]OF USINT; (* Engine Knock Level #1 (KL1) *)
	END_STRUCT;
END_TYPE

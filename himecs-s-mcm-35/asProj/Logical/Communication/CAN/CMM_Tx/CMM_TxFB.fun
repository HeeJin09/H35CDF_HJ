(* =================================================================================================
   File Name: CMM_TxFB.fun
   -------------------------------------------------------------------------------------------------
   Description:
   Function block declarations for CMM J1939 Tx packing.
================================================================================================= *)

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK CmmTdcOffsInjectorTestPacker
	VAR_INPUT
		In : {REDUND_UNREPLICABLE} CmmTdcOffsetInjectorTest_typ; (* TDC offset and injector test command data*)
	END_VAR
	VAR_OUTPUT
		Payload : {REDUND_UNREPLICABLE} ARRAY[0..7] OF USINT; (* Packed J1939 payload *)
	END_VAR
	VAR
		PrimaryTdcOffset : {REDUND_UNREPLICABLE} LREAL; (* Limited primary TDC offset *)
		AlternateTdcOffset : {REDUND_UNREPLICABLE} LREAL; (* Limited alternate TDC offset *)
		PrimaryRawDint : {REDUND_UNREPLICABLE} DINT; (* Signed raw primary TDC offset, 0.1 deg CA/bit *)
		AlternateRawDint : {REDUND_UNREPLICABLE} DINT; (* Signed raw alternate TDC offset, 0.1 deg CA/bit *)
		PrimaryWord : {REDUND_UNREPLICABLE} UINT; (* UINT16 two's complement primary raw value *)
		AlternateWord : {REDUND_UNREPLICABLE} UINT; (* UINT16 two's complement alternate raw value *)
	END_VAR
END_FUNCTION_BLOCK

{REDUND_ERROR} {REDUND_UNREPLICABLE} FUNCTION_BLOCK CmmIc1Packer
	VAR_INPUT
		In : {REDUND_UNREPLICABLE} CmmIc1_typ; (* ECU-facing source data *)
	END_VAR
	VAR_OUTPUT
		Payload : {REDUND_UNREPLICABLE} ARRAY[0..7] OF USINT; (* Packed J1939 payload *)
	END_VAR
	VAR
		IntakePressure : {REDUND_UNREPLICABLE} LREAL; (* Aftertreatment 1 Diesel Particulate Filter Intake Pressure*)
		IntakePressureRaw : {REDUND_UNREPLICABLE} USINT; (* Aftertreatment 1 Diesel Particulate Filter Intake Pressure Raw*)
		ManifoldPressure : {REDUND_UNREPLICABLE} LREAL; (* Engine Intake Manifold #1 Pressure kPa (MAP) *)
		ManifoldPressureRaw : {REDUND_UNREPLICABLE} USINT; (* Engine Intake Manifold #1 Pressure Raw(MAP)*)
	END_VAR
END_FUNCTION_BLOCK

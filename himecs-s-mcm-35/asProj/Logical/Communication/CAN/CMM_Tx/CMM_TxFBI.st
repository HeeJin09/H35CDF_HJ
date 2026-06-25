(* =================================================================================================
   File Name: CMM_TxFBI.st
   -------------------------------------------------------------------------------------------------
   Description:
   Function block implementations for CMM J1939 Tx packing.
================================================================================================= *)

FUNCTION_BLOCK CmmTdcOffsInjectorTestPacker
	(* Clear payload before packing. *)
	brsmemset(ADR(Payload), 0, SIZEOF(Payload));

	(* Limit primary TDC offset to the valid range. *)
	PrimaryTdcOffset := In.PrimaryTdcOffset;
	IF PrimaryTdcOffset < -360.0 THEN
		PrimaryTdcOffset := -360.0;
	ELSIF PrimaryTdcOffset > 360.0 THEN
		PrimaryTdcOffset := 360.0;
	END_IF;

	(* Limit alternate TDC offset to the valid range. *)
	AlternateTdcOffset := In.AlternateTdcOffset;
	IF AlternateTdcOffset < -360.0 THEN
		AlternateTdcOffset := -360.0;
	ELSIF AlternateTdcOffset > 360.0 THEN
		AlternateTdcOffset := 360.0;
	END_IF;

	(* Encode TDC offset: INT16, resolution 0.1 deg CA/bit, offset 0 deg CA. *)
	PrimaryRawDint := LREAL_TO_DINT(PrimaryTdcOffset * 10.0);
	AlternateRawDint := LREAL_TO_DINT(AlternateTdcOffset * 10.0);

	(* Convert signed raw value to UINT16 two's complement representation. *)
	IF PrimaryRawDint < 0 THEN
		PrimaryWord := DINT_TO_UINT(PrimaryRawDint + 65536);
	ELSE
		PrimaryWord := DINT_TO_UINT(PrimaryRawDint);
	END_IF;

	IF AlternateRawDint < 0 THEN
		AlternateWord := DINT_TO_UINT(AlternateRawDint + 65536);
	ELSE
		AlternateWord := DINT_TO_UINT(AlternateRawDint);
	END_IF;

	(* Byte0..1: Primary EID TDC offset, INT16, little endian. *)
	Payload[0] := UINT_TO_USINT(PrimaryWord AND 16#00FF);
	Payload[1] := UINT_TO_USINT(SHR(PrimaryWord, 8) AND 16#00FF);

	(* Byte2..3: Alternate EID TDC offset, INT16, little endian. *)
	Payload[2] := UINT_TO_USINT(AlternateWord AND 16#00FF);
	Payload[3] := UINT_TO_USINT(SHR(AlternateWord, 8) AND 16#00FF);

	(* Byte4: Reserved by current HiCMM map, keep 0. *)
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmIc1Packer
	(* Clear payload before packing. *)
	brsmemset(ADR(Payload), 0, SIZEOF(Payload));
	
	(* Payload[0]: Aftertreatment 1 Diesel Particulate Filter Intake Pressure. *)
	(* Note: Encoding is not fully defined in the current HiCMM map. *)
	IntakePressure := In.AftertreatmentIntakePressure;
	IF IntakePressure < 0.0 THEN
		IntakePressure := 0.0;
	ELSIF IntakePressure > 255.0 THEN
		IntakePressure := 255.0;
	END_IF;
	
	IntakePressureRaw := LREAL_TO_USINT(IntakePressure);
	Payload[0] := IntakePressureRaw;
	
	(* Limit intake manifold gauge pressure to the valid range. *)
	ManifoldPressure  := In.EngIntManifold1Pressure;
	IF ManifoldPressure  < 0.0 THEN
		ManifoldPressure  := 0.0;
	ELSIF ManifoldPressure  > 500.0 THEN
		ManifoldPressure  := 500.0;
	END_IF;

	(* Byte0: Aftertreatment 1 DPF intake pressure. *)
	IntakePressureRaw := LREAL_TO_USINT(IntakePressure);
	Payload[0] := IntakePressureRaw;
	
	(* Byte1: Engine intake manifold #1 gauge pressure, resolution 2 kPa/bit. *)
	ManifoldPressureRaw := LREAL_TO_USINT(ManifoldPressure  / 2.0);
	Payload[1] := ManifoldPressureRaw;

	(* Byte2..7 are ignored by the current CMM map and remain 0. *)
END_FUNCTION_BLOCK

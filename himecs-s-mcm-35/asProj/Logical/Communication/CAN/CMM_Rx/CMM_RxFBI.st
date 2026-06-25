
FUNCTION_BLOCK CmmHeartbeatParser
	(* Byte0: System status and active encoder source *)
	b := Raw[0];
	Out.SystemAlarm := b.0;
	Out.SystemFault := b.1;
	Out.Can1CommFault := b.2;
	Out.Can2CommFault := b.3;
	Out.EthernetCommFault := b.4;
	Out.RunStatus := b.5;
	Out.ActiveEncoderSrc := SHR(b, 6) AND 16#03;

	(* Byte1..Byte3: Encoder status bytes *)
	Out.PrimaryCrankStatus  := Raw[1];
	Out.PrimaryCamStatus  := Raw[2];
	Out.PrimarySyncStatus  := Raw[3];
	
	(* Byte4: Diagnostic status block 1. Current map says DLC=3, verify with HHI before using these bytes. *)
	b := Raw[4];
	Out.DiagConfigFault  := b.0;
	Out.DiagPortFault  := b.1;
	Out.DiagTimeout := b.2;
	Out.DiagAppShutdownInhibit := b.3;
	Out.DiagIoLockStatus := b.4;
	Out.DiagIoLockRequest := b.5;
	Out.DiagBackupSettingUsed  := b.6;
	Out.DiagUnconfiguredSettingUsed := b.7;

	(* Byte5: Diagnostic status block 2 *)
	b := Raw[5];
	Out.SystemResetFault  := b.0;
	Out.MemoryFault := b.1;
	Out.InternalVoltageFault  := b.2;
	Out.TempSensorFault  := b.3;
	Out.TempHighFault := b.4;
	Out.VoltageLowFault := b.5;
	Out.VoltageHighFault := b.6;
	Out.RemoteInterfaceFault := b.7;

	(* Byte6: Diagnostic status block 3 *)
	b := Raw[6];
	Out.CanPortFault := b.0;
	Out.InternalErrorFault := b.1;
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmSpeedParser
	u16[0] := BYTE2_TO_UINT(Raw[0], Raw[1]);
	u16[1] := BYTE2_TO_UINT(Raw[2], Raw[3]);
	u16[2] := BYTE2_TO_UINT(Raw[4], Raw[5]);
	u16[3] := BYTE2_TO_UINT(Raw[6], Raw[7]);

	FOR i := 0 TO 3 DO
		Values[i] := UINT_TO_REAL(u16[i]) * Scale;
	END_FOR;
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmKnockLevelParser
	FOR i := 0 TO 7 DO
		KnockLevel[i] := Raw[i];
	END_FOR;
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmECCIxParser
	(* HR: Byte0..1, UINT16, resolution 1/1024 kJ/l, offset -1 kJ/l *)
	u16 := BYTE2_TO_UINT(Raw[0], Raw[1]);
	HeatRelease := UINT_TO_LREAL(u16) * CMM_HR_RES + CMM_HR_OFFSET;

	(* PP: Byte2..3, UINT16, resolution 1/1024 MPa, offset 0 *)
	u16 := BYTE2_TO_UINT(Raw[2], Raw[3]);
	PeakPressure := UINT_TO_LREAL(u16) * CMM_PP_RES;

	(* KL: Byte4, UINT8, resolution 1 percent/bit *)
	KnockLevel := Raw[4];

	(* Pressure sensor preliminary FMI: Byte5 lower 5 bits *)
	PreliminaryFmi := Raw[5] AND 16#1F;

	(* Cycle counter: Byte6..7, UINT16 *)
	CycleCounter := BYTE2_TO_UINT(Raw[6], Raw[7]);
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmECCAIxParser
	(* IMEP: Byte0..1, UINT16, resolution 1/8192 MPa, offset -1 MPa *)
	u16 := BYTE2_TO_UINT(Raw[0], Raw[1]);
	Imep := UINT_TO_LREAL(u16) * CMM_IMEP_RES + CMM_IMEP_OFFSET;

	(* SoC: Byte2..3, INT16, resolution 0.1 deg CA/bit, offset 0 *)
	i16 := BYTE2_TO_INT(Raw[2], Raw[3]);
	Soc := INT_TO_LREAL(i16) * CMM_CA_RES;

	(* CoC: Byte4..5, INT16, resolution 0.1 deg CA/bit, offset 0 *)
	i16 := BYTE2_TO_INT(Raw[4], Raw[5]);
	Coc := INT_TO_LREAL(i16) * CMM_CA_RES;

	(* EoC: Byte6..7, INT16, resolution 0.1 deg CA/bit, offset 0 *)
	i16 := BYTE2_TO_INT(Raw[6], Raw[7]);
	Eoc := INT_TO_LREAL(i16) * CMM_CA_RES;
END_FUNCTION_BLOCK

FUNCTION_BLOCK CmmECCEIxParser
	(* Average peak pressure: Byte0..1, UINT16, resolution 1/1024 MPa, offset 0 *)
	u16 := BYTE2_TO_UINT(Raw[0], Raw[1]);
	AvgPeakPressure := UINT_TO_LREAL(u16) * CMM_PP_RES;

	(* Peak pressure location: Byte2..3, INT16, resolution 0.1 deg CA/bit, offset 0 *)
	i16 := BYTE2_TO_INT(Raw[2], Raw[3]);
	PeakPressureLoc := INT_TO_LREAL(i16) * CMM_CA_RES;

	(* Pcomp: Byte6..7, UINT16, resolution 1/1024 MPa, offset 0 *)
	u16 := BYTE2_TO_UINT(Raw[6], Raw[7]);
	Pcomp := UINT_TO_LREAL(u16) * CMM_PP_RES;
END_FUNCTION_BLOCK

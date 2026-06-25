
(* Converts two consecutive bytes from a J1939 raw data array into a scaled REAL value *)
FUNCTION_BLOCK J1939RawData2Real4
	u16[0] := BYTE2_TO_UINT(Raw[0], Raw[1]);
	u16[1] := BYTE2_TO_UINT(Raw[2], Raw[3]);
	u16[2] := BYTE2_TO_UINT(Raw[4], Raw[5]);
	u16[3] := BYTE2_TO_UINT(Raw[6], Raw[7]);
	
	FOR i := 0 TO 3 DO
		Values[i] := UINT_TO_REAL(u16[i]) * Scale + Offset;
	END_FOR;
END_FUNCTION_BLOCK

(*  J1939 8-byte payload to Bits[0..63] *)
FUNCTION_BLOCK J1939RawData2Bit64
	j := 0;
	FOR i := 0 TO 7 DO
		u8 := Raw[i];
		FOR bit := 0 TO 7 DO
			mask := SHL(USINT#1, bit);
			Bits[j] := SEL((u8 AND mask)=0, USINT#1, USINT#0);
			j := j + 1;
		END_FOR;
	END_FOR;
END_FUNCTION_BLOCK

(*  J1939 7-byte payload to structure *)
FUNCTION_BLOCK EIDStatusInfoParser
	b0 := Raw[0];
	b1 := Raw[1];
	b3 := Raw[3];
	b4 := Raw[4];
	b5 := Raw[5];
	b6 := Raw[6];

	(* Byte1(Raw[0]): Each bit *)
	Out.bB0_0_EidEnabled     := b0.0;
	Out.bB0_1_EidDrvEnabled  := b0.1;
	Out.bB0_2_EidSdPending   := b0.2;
	Out.bB0_3_EidInShutdown  := b0.3;
	Out.bB0_4_FpgaReqReflash := b0.4;
	(* b0.5 reserved *)
	Out.bB0_6_EidMinorAl     := b0.6;
	Out.bB0_7_EidMajorAl     := b0.7;
	
	(* Active encoder source (0=Pseudo,1=Primary,2=Alternate) Byte2(Raw[1]): Low nibble *)
	Out.usiActiveEncoderSrc := b1 AND 16#0F;  (* 0..3 *)

	(* Average Speed = 12-bit: Byte5.low nibble as MSbits, Byte4 as LSByte *)
	hi4 := b4 AND 16#0F;                       (* High 4bits *)
	lo8 := b3;                                 (* Low 8bits *)
	Out.uiAveragespeed := SHL(USINT_TO_UINT(hi4), 8) OR USINT_TO_UINT(lo8);

	(* System Status = Byte5: High nibble *)
	Out.usiSystemStatus := (SHR(b4, 4)) AND 16#0F;

	(* Primary: crank(1:0), cam(3:2), sync(5:4), alt crank(7:6) Byte6 (Raw[5]): 2-bit field 4ea *)
	Out.usiPriCrankStatus :=  b5             AND 16#03;
	Out.usiPriCamStatus   := (SHR(b5, 2))    AND 16#03;
	Out.usiPriSyncStatus  := (SHR(b5, 4))    AND 16#03;
	Out.usiAltCrankStatus := (SHR(b5, 6))    AND 16#03;

	(* Alternate cam(1:0), sync(3:2) B6[7..6] reserved Byte7 (Raw[6]): 2-bit field 2ea *)
	Out.usiAltCamStatus   :=  b6             AND 16#03;
	Out.usiAltSyncStatus  := (SHR(b6, 2))    AND 16#03;
END_FUNCTION_BLOCK

FUNCTION_BLOCK RTCDCHeartbeatParser
	(* Byte1 (Raw[0]) *)
	b := Raw[0];
	Out.bConfFlt      := b.0;                  // Configuration Fault
	Out.bPortFlt      := b.1;                  // Port Fault
	Out.bTimeout      := b.2;                  // Timeout
	(* b.3..b.5 reserved *)
	Out.usiActiveEncoSrc := SHR(b, 6) AND 16#03;  // 0=Pseudo,1=Primary,2=Alternate

	(* Byte2..Byte4 (Raw[1..3]) *)
	Out.usiPriCrankStatus := Raw[1];           // Reserved
	Out.usiPriCamStatus   := Raw[2];
	Out.usiPriSyncStatus  := Raw[3];

	(* Byte5 (Raw[4]) - Diagnostic Status block 1 *)
	b := Raw[4];
	Out.bDiagStConfFlt    := b.0;
	Out.bDiagPortFlt      := b.1;
	Out.bDiagTimeout      := b.2;
	Out.bDiagAppSdInhib   := b.3;
	Out.bDiagIoLockStatus := b.4;
	Out.bDiagIoLockReq    := b.5;
	Out.bDiagBkupSetUsed  := b.6;
	Out.bDiagUnconfSetUsed:= b.7;

	(* Byte6 (Raw[5]) - Diagnostic Status block 2 *)
	b := Raw[5];
	Out.bSysResetFlt        := b.0;
	Out.bMemFlt             := b.1;
	Out.bInteralVoltFlt     := b.2;  // spelling stays consistent with existing type
	Out.bTempSensorFlt      := b.3;
	Out.bTempSensorHighFlt  := b.4;
	Out.bVoltLowFlt         := b.5;
	Out.bVoltHighFlt        := b.6;
	Out.bRemoteIntfFlt      := b.7;

	(* Byte7 (Raw[6]) - Diagnostic Status block 3 *)
	b := Raw[6];
	Out.bCanPortFlt  := b.0;
	Out.bInterErrFlt := b.1;
	(* b.2..b.7 reserved *)
END_FUNCTION_BLOCK

FUNCTION_BLOCK RTCDCECCIxParser
	(* HR: Byte1..2, INT16 w/ offset; legacy uses UINT math + offset *)
	u16 := SHL(USINT_TO_UINT(Raw[1]), 8) OR USINT_TO_UINT(Raw[0]);
	HeatRelease := UINT_TO_LREAL(u16) * LECM_HR_IMEP_RES + LECM_HR_IMEP_OFFSET;

	(* PP: Byte3..4, UINT16, MPa -> bar(x10) to keep legacy behavior *)
	u16 := SHL(USINT_TO_UINT(Raw[3]), 8) OR USINT_TO_UINT(Raw[2]);
	PeakPressure := UINT_TO_LREAL(u16) * LECM_PP_RES * 10.0;
	IF PeakPressure > RTCDC_PEAKPRESS_MAX THEN
		PeakPressure := 0;
	END_IF;
	
	(* Knock: Byte5 / uiKnockCorr; guard 0-div *)
	IF KnockCorr = 0 THEN
		denom := 1.0;
	ELSE
		denom := KnockCorr;
	END_IF;
	KnockLevel := REAL_TO_USINT(USINT_TO_REAL(Raw[4]) / denom);

	(* Pressure Sensor Preliminary FMI: Byte6, lower 5 bits *)
	PreliminaryFmi := Raw[5] AND 16#1F;

	(* Combustion Intensity(CI): Byte7 *)
	CI := Raw[6];

	(* Max Pressure Increase Rate(MPIR): Byte7 *16 (kPa/°CA step); legacy target is USINT -> clip *)
	uTmp := USINT_TO_UINT(Raw[7]) * 16;
	IF uTmp > 255 THEN
		MPIR := 255;     // clip to USINT range (legacy auiRtcdcMxPressIncRate is USINT)
	ELSE
		MPIR := UINT_TO_USINT(uTmp);
	END_IF;
END_FUNCTION_BLOCK

FUNCTION_BLOCK RTCDCECCAIxParser
	(* IMEP = ((U16 * RES) + OFFSET) -> MPa, then ×10 -> bar *)
	u16  := SHL(USINT_TO_UINT(Raw[1]), 8) OR USINT_TO_UINT(Raw[0]);
	IMEP := (UINT_TO_LREAL(u16) * LECM_HR_IMEP_RES + LECM_HR_IMEP_OFFSET) * 10.0;

	(* SoC = (U16 * RES) + OFFSET *)
	u16 := SHL(USINT_TO_UINT(Raw[3]), 8) OR USINT_TO_UINT(Raw[2]);
	SoC := UINT_TO_LREAL(u16) * LECM_SOC_COC_DOC_RES + LECM_SOC_COC_OFFSET;

	(* CoC = (U16 * RES) + OFFSET *)
	u16 := SHL(USINT_TO_UINT(Raw[5]), 8) OR USINT_TO_UINT(Raw[4]);
	CoC := UINT_TO_LREAL(u16) * LECM_SOC_COC_DOC_RES + LECM_SOC_COC_OFFSET;

	(* DoC = (U16 * RES) + 0 *)
	u16 := SHL(USINT_TO_UINT(Raw[7]), 8) OR USINT_TO_UINT(Raw[6]);
	DoC := UINT_TO_LREAL(u16) * LECM_SOC_COC_DOC_RES;
END_FUNCTION_BLOCK

FUNCTION_BLOCK RTCDCECCEIxParser
	(* Average Peak Pressure(PP) = (U16 * RES) *)
	u16 := SHL(USINT_TO_UINT(Raw[1]), 8) OR USINT_TO_UINT(Raw[0]);
	PP	:= UINT_TO_LREAL(u16) * LECM_APP_RES;
	(* Peak Pressure Location (PPLoc) = (U16 * RES) + OFFSET *)
	u16 := SHL(USINT_TO_UINT(Raw[3]), 8) OR USINT_TO_UINT(Raw[2]);
	PPLoc := UINT_TO_LREAL(u16) * LECM_PP_LOC_RES + LECM_PP_LOC_OFFSET;
	(* Pcomp (Motored Pressure at TDC) = (U16 * RES) *)
	u16 := SHL(USINT_TO_UINT(Raw[7]), 8) OR USINT_TO_UINT(Raw[6]);
	Pcomp := UINT_TO_LREAL(u16) * LECM_APP_RES;
END_FUNCTION_BLOCK

FUNCTION_BLOCK CurReadbackLSO1LSO4Parser
	(* LSO#1 current (12-bit: Byte1.low-nibble + Byte0) *)
	u12 := SHL(USINT_TO_UINT(Raw[1] AND 16#0F), 8) OR USINT_TO_UINT(Raw[0]);
	LSO1CurReadBack := UINT_TO_LREAL(u12) * LECM_PWMRDB_RES + LECM_PWMRDB_OFFSET;

	(* Fault flags from Byte1 (bits 4..7) *)
	LSO1OpenFault  := Raw[1].4;
	LSO1ShortFault := Raw[1].5;
	LSO1Diag1Disable := Raw[1].6;
	LSO1Diag2Disable := Raw[1].7;

	(* LSO#2 current (12-bit: Byte3.low-nibble + Byte2) *)
	u12 := SHL(USINT_TO_UINT(Raw[3] AND 16#0F), 8) OR USINT_TO_UINT(Raw[2]);
	LSO2CurReadBack := UINT_TO_LREAL(u12) * LECM_PWMRDB_RES + LECM_PWMRDB_OFFSET;

	(* Fault flags from Byte3 (bits 4..7) *)
	LSO2OpenFault  := Raw[3].4;
	LSO2ShortFault := Raw[3].5;
	LSO2Diag1Disable := Raw[3].6;
	LSO2Diag2Disable := Raw[3].7;

	(* LSO#3 current (12-bit: Byte5.low-nibble + Byte4) *)
	u12 := SHL(USINT_TO_UINT(Raw[5] AND 16#0F), 8) OR USINT_TO_UINT(Raw[4]);
	LSO3CurReadBack := UINT_TO_LREAL(u12) * LECM_PWMRDB_RES + LECM_PWMRDB_OFFSET;

	(* Fault flags from Byte5 (bits 4..7) *)
	LSO3OpenFault  := Raw[5].4;
	LSO3ShortFault := Raw[5].5;
	LSO3Diag1Disable := Raw[5].6;
	LSO3Diag2Disable := Raw[5].7;

	(* LSO#4 current (12-bit: Byte7.low-nibble + Byte6) *)
	u12 := SHL(USINT_TO_UINT(Raw[7] AND 16#0F), 8) OR USINT_TO_UINT(Raw[6]);
	LSO4CurReadBack := UINT_TO_LREAL(u12) * LECM_PWMRDB_RES + LECM_PWMRDB_OFFSET;

	(* Fault flags from Byte7 (bits 4..7) *)
	LSO4OpenFault  := Raw[7].4;
	LSO4ShortFault := Raw[7].5;
	LSO4Diag1Disable := Raw[7].6;
	LSO4Diag2Disable := Raw[7].7;
END_FUNCTION_BLOCK

FUNCTION_BLOCK KmmKnockAuxStatusParser 
	(* Byte1.0~2 : Knock Status *)
	KnockStatus := Raw[0] AND 16#07;

	(* Byte2 *)
	AuxCrankSensorMissing   := (Raw[1] AND 16#01) <> 0;
	AuxTdcSensorMissing     := (Raw[1] AND 16#02) <> 0;
	AuxCamSensorMissing     := (Raw[1] AND 16#04) <> 0;
	AuxTimingPatternError   := (Raw[1] AND 16#08) <> 0;
	AuxEngineOverspeed      := (Raw[1] AND 16#10) <> 0;
	AuxEtpuFault            := (Raw[1] AND 16#20) <> 0;
	AuxCommandTimeout       := (Raw[1] AND 16#80) <> 0;

	(* Byte3 *)
	AuxHighTemperature        := (Raw[2] AND 16#02) <> 0;
	AuxTemperatureSensorFault := (Raw[2] AND 16#04) <> 0;
	AuxVsupplyHigh            := (Raw[2] AND 16#08) <> 0;
	AuxVsupplyLow             := (Raw[2] AND 16#10) <> 0;
	AuxInternalError          := (Raw[2] AND 16#20) <> 0;
	AuxDiscreteOutput1Fault   := (Raw[2] AND 16#40) <> 0;
	AuxDiscreteOutput2Fault   := (Raw[2] AND 16#80) <> 0;

	(* Byte4 *)
	AuxCrankConfigError       := (Raw[3] AND 16#02) <> 0;
	AuxCrankSynchError        := (Raw[3] AND 16#04) <> 0;
	AuxCrankLossError         := (Raw[3] AND 16#08) <> 0;
	AuxCrankSignalError       := (Raw[3] AND 16#10) <> 0;
	AuxCrankTeethCountError   := (Raw[3] AND 16#20) <> 0;

	(* Byte5 *)
	AuxCamConfigError         := (Raw[4] AND 16#02) <> 0;
	AuxCamSynchError          := (Raw[4] AND 16#04) <> 0;
	AuxCamLossError           := (Raw[4] AND 16#08) <> 0;
	AuxCamSignalError         := (Raw[4] AND 16#10) <> 0;
	AuxCamTeethCountError     := (Raw[4] AND 16#20) <> 0;

	(* Byte6 *)
	AuxSyncConfigError        := (Raw[5] AND 16#02) <> 0;
	AuxSyncSynchError         := (Raw[5] AND 16#04) <> 0;
	AuxSyncLossError          := (Raw[5] AND 16#08) <> 0;
	AuxSyncSignalError        := (Raw[5] AND 16#10) <> 0;
	AuxSyncTeethCountError    := (Raw[5] AND 16#20) <> 0;

	(* Byte7 *)
	AuxCan1SevereFault           := (Raw[6] AND 16#02) <> 0;
	AuxCan1IntermittentFault     := (Raw[6] AND 16#04) <> 0;
	AuxCan3SevereFault           := (Raw[6] AND 16#08) <> 0;
	AuxCan3IntermittentFault     := (Raw[6] AND 16#10) <> 0;
	AuxInternalDatalinkReadTimeout := (Raw[6] AND 16#20) <> 0;
END_FUNCTION_BLOCK

FUNCTION_BLOCK KmmKnockInfoParser 
	(* Raw value > 250 means sensor failure *)
	IF Raw[0] > 250 THEN
		KnockLevel := 0;
		SensorFail := TRUE;
	ELSE
		(* Byte1: Knock Level *)
		KnockLevel  := Raw[0];
		(* Byte2.0~4: Sensor Information *)
		SensorInfo := Raw[1] AND 16#1F;

		(* Sensor fail logic *)
		(* Spec:
		5  = Sensor fail
		31 = No Fault
		others = Reserved / warning / window-related status
		*)
		SensorFail := (SensorInfo = 5);
	END_IF;
END_FUNCTION_BLOCK
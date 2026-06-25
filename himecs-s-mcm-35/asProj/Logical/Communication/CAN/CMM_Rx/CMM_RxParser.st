(* Cmm - Heartbeat / ECPMSI, 50ms *)
ACTION _CmmJ1939RxParser_Heartbeat :
	J1939RawData := CmmRxRawData.Heartbeat;
	fbCmmHeartbeatParser(Raw := J1939RawData);
	CmmRxData.Heartbeat := fbCmmHeartbeatParser.Out;
END_ACTION

(* Cmm - Speed channels 01..04, 40ms *)
ACTION _CmmJ1939RxParser_Speed01_04 :
	J1939RawData := CmmRxRawData.Speed01_04;
	fbCmmSpeedParser(Raw := J1939RawData, Scale := CMM_SPEED_RES);

	IF NOT CmmForcedRxData.Speed.ForceEnable[0] THEN CmmRxData.Speed[0] := fbCmmSpeedParser.Values[0]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[1] THEN CmmRxData.Speed[1] := fbCmmSpeedParser.Values[1]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[2] THEN CmmRxData.Speed[2] := fbCmmSpeedParser.Values[2]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[3] THEN CmmRxData.Speed[3] := fbCmmSpeedParser.Values[3]; END_IF;
END_ACTION

(* Cmm - Engine Knock Level #1, cylinders 1..8 *)
ACTION _CmmJ1939RxParser_KL1 :
	J1939RawData := CmmRxRawData.EngineKL1;
	fbCmmKnockLevelParser(Raw := J1939RawData);

	FOR idx := 0 TO 7 DO
		IF NOT CmmForcedRxData.KnockLevel.ForceEnable[idx] THEN
			CmmRxData.KnockLevel[idx] := fbCmmKnockLevelParser.KnockLevel[idx];
		END_IF;
	END_FOR;
END_ACTION

(* Cmm - Engine Knock Level #2, cylinders 9..10 and cycle counter *)
ACTION _CmmJ1939RxParser_KL2 :
	J1939RawData := CmmRxRawData.EngineKL2;
	fbCmmKnockLevelParser(Raw := J1939RawData);

	IF NOT CmmForcedRxData.KnockLevel.ForceEnable[8] THEN
		CmmRxData.KnockLevel[8] := fbCmmKnockLevelParser.KnockLevel[0];
	END_IF;

	IF NOT CmmForcedRxData.KnockLevel.ForceEnable[9] THEN
		CmmRxData.KnockLevel[9] := fbCmmKnockLevelParser.KnockLevel[1];
	END_IF;

	CmmRxData.KnockCycleCounter := BYTE2_TO_UINT(J1939RawData[6], J1939RawData[7]);
END_ACTION

(* Cmm - Engine Cylinder Combustion Information (ECCI) 01..10, 80ms *)
ACTION _CmmJ1939RxParser_ECCIx :
	brsmemcpy(ADR(J1939RawData), ADR(CmmRxRawData.ECCI[idx,0]), SIZEOF(J1939RawData));
	fbCmmECCIxParser(Raw := J1939RawData);

	IF NOT CmmForcedRxData.HeatRelease.ForceEnable[idx] THEN CmmRxData.HeatRelease[idx] := fbCmmECCIxParser.HeatRelease; END_IF;
	IF NOT CmmForcedRxData.PeakPressure.ForceEnable[idx] THEN CmmRxData.PeakPressure[idx] := fbCmmECCIxParser.PeakPressure; END_IF;
	IF NOT CmmForcedRxData.CombKnockLevel.ForceEnable[idx] THEN CmmRxData.CombKnockLevel[idx] := fbCmmECCIxParser.KnockLevel; END_IF;
	IF NOT CmmForcedRxData.PressureFmi.ForceEnable[idx] THEN CmmRxData.PressureFmi[idx] := fbCmmECCIxParser.PreliminaryFmi; END_IF;
	CmmRxData.CombCycleCounter[idx] := fbCmmECCIxParser.CycleCounter;
END_ACTION

(* Cmm - Engine Cylinder Combustion Average Information (ECCAI) 01..10, 80ms *)
ACTION _CmmJ1939RxParser_ECCAIx :
	brsmemcpy(ADR(J1939RawData), ADR(CmmRxRawData.ECCAI[idx,0]), SIZEOF(J1939RawData));
	fbCmmECCAIxParser(Raw := J1939RawData);

	IF NOT CmmForcedRxData.Imep.ForceEnable[idx] THEN CmmRxData.Imep[idx] := fbCmmECCAIxParser.Imep; END_IF;
	IF NOT CmmForcedRxData.Soc.ForceEnable[idx] THEN CmmRxData.Soc[idx] := fbCmmECCAIxParser.Soc; END_IF;
	IF NOT CmmForcedRxData.Coc.ForceEnable[idx] THEN CmmRxData.Coc[idx] := fbCmmECCAIxParser.Coc; END_IF;
	IF NOT CmmForcedRxData.Eoc.ForceEnable[idx] THEN CmmRxData.Eoc[idx] := fbCmmECCAIxParser.Eoc; END_IF;
END_ACTION

(* Cmm - Engine Cylinder Combustion Extended Information (ECCEI) 01..10, 80ms *)
ACTION _CmmJ1939RxParser_ECCEIx :
	brsmemcpy(ADR(J1939RawData), ADR(CmmRxRawData.ECCEI[idx,0]), SIZEOF(J1939RawData));
	fbCmmECCEIxParser(Raw := J1939RawData);

	IF NOT CmmForcedRxData.AvgPeakPressure.ForceEnable[idx] THEN CmmRxData.AvgPeakPressure[idx] := fbCmmECCEIxParser.AvgPeakPressure; END_IF;
	IF NOT CmmForcedRxData.PeakPressureLoc.ForceEnable[idx] THEN CmmRxData.PeakPressureLoc[idx] := fbCmmECCEIxParser.PeakPressureLoc; END_IF;
	IF NOT CmmForcedRxData.Pcomp.ForceEnable[idx] THEN CmmRxData.Pcomp[idx] := fbCmmECCEIxParser.Pcomp; END_IF;
END_ACTION

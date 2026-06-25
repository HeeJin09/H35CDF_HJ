
(* Digital inputs, 10ms, no forcing *)
ACTION _LecmJ1939RxParser_DigitalInputs :
	J1939RawData := LecmRxRawData[Node].DigitalInputs;
	fbJ1939RawData2Bit64(Raw := J1939RawData);
	
	(* Bulk assign into structured BOOLs *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strDi);

	brsmemcpy(ADR(pCurrentLecmRxData.strDi), ADR(fbJ1939RawData2Bit64.Bits), CopySize);
END_ACTION

(* EID Status Info, 20ms no forcing *)
ACTION _LecmJ1939RxParser_EIDStatusInfo :
	J1939RawData := LecmRxRawData[Node].EIDStatusInfo;
	fbEIDStatusInfoParser(Raw := J1939RawData);
		
	(* Bulk assign into structure *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strEidStatusInfo);

	brsmemcpy(ADR(pCurrentLecmRxData.strEidStatusInfo), ADR(fbEIDStatusInfoParser.Out), CopySize);
END_ACTION

(* EID Cylinder Status Info 1~5, 20ms, no forcing *)
ACTION _LecmJ1939RxParser_EIDCylinderStatusInfo01_05 :
	J1939RawData := LecmRxRawData[Node].EIDCylinderStatus01_05;
	fbJ1939RawData2Bit64(Raw := J1939RawData);
	
	(* Bulk assign into structured BOOLs *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strEidStatus1_5);

	brsmemcpy(ADR(pCurrentLecmRxData.strEidStatus1_5), ADR(fbJ1939RawData2Bit64.Bits), CopySize);
	
	(* Detrimental error for pilot injector : to interface with Stateflow *)
	pCurrentPilotDetErr ACCESS PilotDetErrAddr[Node];
	pCurrentPilotDetErr[0] := pCurrentLecmRxData.strEidStatus1_5.bPilotDetrErr1;
	pCurrentPilotDetErr[1] := pCurrentLecmRxData.strEidStatus1_5.bPilotDetrErr2;
	pCurrentPilotDetErr[2] := pCurrentLecmRxData.strEidStatus1_5.bPilotDetrErr3;
	pCurrentPilotDetErr[3] := pCurrentLecmRxData.strEidStatus1_5.bPilotDetrErr4;
	pCurrentPilotDetErr[4] := pCurrentLecmRxData.strEidStatus1_5.bPilotDetrErr5;
		
	(* Detrimental error for gas valve : to interface with Stateflow *)
	pCurrentGasValveDetErr ACCESS GasValveDetErrAddr[Node];
	pCurrentGasValveDetErr[0] := pCurrentLecmRxData.strEidStatus1_5.bGasDetrErr1;
	pCurrentGasValveDetErr[1] := pCurrentLecmRxData.strEidStatus1_5.bGasDetrErr2;
	pCurrentGasValveDetErr[2] := pCurrentLecmRxData.strEidStatus1_5.bGasDetrErr3;
	pCurrentGasValveDetErr[3] := pCurrentLecmRxData.strEidStatus1_5.bGasDetrErr4;
	pCurrentGasValveDetErr[4] := pCurrentLecmRxData.strEidStatus1_5.bGasDetrErr5;
END_ACTION

(* EID Cylinder Status Info 6~10, 20ms, no forcing *)
ACTION _LecmJ1939RxParser_EIDCylinderStatusInfo06_10 :
	J1939RawData := LecmRxRawData[Node].EIDCylinderStatus06_10;
	fbJ1939RawData2Bit64(Raw := J1939RawData);
	
	(* Bulk assign into structured BOOLs *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strEidStatus6_10);

	brsmemcpy(ADR(pCurrentLecmRxData.strEidStatus6_10), ADR(fbJ1939RawData2Bit64.Bits), CopySize);
	
	(* Detrimental error for pilot injector : to interface with Stateflow *)
	pCurrentPilotDetErr ACCESS PilotDetErrAddr[Node];
	pCurrentPilotDetErr[5] := pCurrentLecmRxData.strEidStatus6_10.bPilotDetrErr6;
	pCurrentPilotDetErr[6] := pCurrentLecmRxData.strEidStatus6_10.bPilotDetrErr7;
	pCurrentPilotDetErr[7] := pCurrentLecmRxData.strEidStatus6_10.bPilotDetrErr8;
	pCurrentPilotDetErr[8] := pCurrentLecmRxData.strEidStatus6_10.bPilotDetrErr9;
	pCurrentPilotDetErr[9] := pCurrentLecmRxData.strEidStatus6_10.bPilotDetrErr10;

	(* Detrimental error for gas valve : to interface with Stateflow *)
	pCurrentGasValveDetErr ACCESS GasValveDetErrAddr[Node];
	pCurrentGasValveDetErr[5] := pCurrentLecmRxData.strEidStatus6_10.bGasDetrErr6;
	pCurrentGasValveDetErr[6] := pCurrentLecmRxData.strEidStatus6_10.bGasDetrErr7;
	pCurrentGasValveDetErr[7] := pCurrentLecmRxData.strEidStatus6_10.bGasDetrErr8;
	pCurrentGasValveDetErr[8] := pCurrentLecmRxData.strEidStatus6_10.bGasDetrErr9;
	pCurrentGasValveDetErr[9] := pCurrentLecmRxData.strEidStatus6_10.bGasDetrErr10;
END_ACTION

(* LECM Status, 40ms, no forcing *)
ACTION _LecmJ1939RxParser_LECMStatus :
	J1939RawData := LecmRxRawData[Node].LECMStatus;
	fbJ1939RawData2Bit64(Raw := J1939RawData);

	(* Bulk assign into structured BOOLs *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strLecmStatus);

	brsmemcpy(ADR(pCurrentLecmRxData.strLecmStatus), ADR(fbJ1939RawData2Bit64.Bits), CopySize);
END_ACTION

(* 4-20mA input channels 01_04, 40ms *)
ACTION _LecmJ1939RxParser_AI01_04 :
	(* Snapshot raw bytes (single copy to avoid tearing while RX buffer updates) *)
	J1939RawData := LecmRxRawData[Node].AI01_04;
	(* Convert with AI scaling *)
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_AI_RES, Offset := 0.0);
	J1939RealData := fbJ1939RawData2Real4.Values;
	
	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[0] THEN pCurrentLecmRxData.strAi.fAi01 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[1] THEN pCurrentLecmRxData.strAi.fAi02 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[2] THEN pCurrentLecmRxData.strAi.fAi03 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[3] THEN pCurrentLecmRxData.strAi.fAi04 := J1939RealData[3]; END_IF;
END_ACTION

(* 4-20mA input channels 05_08, 40ms *)
ACTION _LecmJ1939RxParser_AI05_08 :
	J1939RawData := LecmRxRawData[Node].AI05_08;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_AI_RES, Offset := 0.0);
	J1939RealData := fbJ1939RawData2Real4.Values;
	
	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[4] THEN pCurrentLecmRxData.strAi.fAi05 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[5] THEN pCurrentLecmRxData.strAi.fAi06 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[6] THEN pCurrentLecmRxData.strAi.fAi07 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strAi.abForceEnable[7] THEN pCurrentLecmRxData.strAi.fAi08 := J1939RealData[3]; END_IF;
END_ACTION

(* RTD channels 01_04, 40ms *)
ACTION _LecmJ1939RxParser_RTD01_04 :
    J1939RawData := LecmRxRawData[Node].RTD01_04;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];
	
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[0] THEN pCurrentLecmRxData.strRtd.fRtd01 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[1] THEN pCurrentLecmRxData.strRtd.fRtd02 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[2] THEN pCurrentLecmRxData.strRtd.fRtd03 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[3] THEN pCurrentLecmRxData.strRtd.fRtd04 := J1939RealData[3]; END_IF;
END_ACTION

(* RTD channels 05_08, 40ms *)
ACTION _LecmJ1939RxParser_RTD05_08 :
	J1939RawData := LecmRxRawData[Node].RTD05_08;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[4] THEN pCurrentLecmRxData.strRtd.fRtd05 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[5] THEN pCurrentLecmRxData.strRtd.fRtd06 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[6] THEN pCurrentLecmRxData.strRtd.fRtd07 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strRtd.abForceEnable[7] THEN pCurrentLecmRxData.strRtd.fRtd08 := J1939RealData[3]; END_IF;
END_ACTION

(* Speed channels 01_04, 40ms *)
ACTION _LecmJ1939RxParser_Speed01_04 :
    J1939RawData := LecmRxRawData[Node].Speed01_04;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_SPEED_RES, Offset := 0.0);
	J1939RealData := fbJ1939RawData2Real4.Values;
	
	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[0] THEN pCurrentLecmRxData.strSpeed.fSpeed01 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[1] THEN pCurrentLecmRxData.strSpeed.fSpeed02 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[2] THEN pCurrentLecmRxData.strSpeed.fSpeed03 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strSpeed.abForceEnable[3] THEN pCurrentLecmRxData.strSpeed.fSpeed04 := J1939RealData[3]; END_IF;
END_ACTION

(* RTCDC - Heartbeat (ECPMSI), 50ms, no forcing *)
ACTION _LecmJ1939RxParser_RTCDCHeartbeat :
	(* Snapshot raw bytes (atomic copy from Rx ring/buffer) *)
	J1939RawData := LecmRxRawData[Node].RTCDCHeartbeat;
	fbRTCDCHeartbeatParser(Raw := J1939RawData);

	(* Bulk assign into structure *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	CopySize := SIZEOF(pCurrentLecmRxData.strRtcdcEcpmsi);
	
	brsmemcpy(ADR(pCurrentLecmRxData.strRtcdcEcpmsi), ADR(fbRTCDCHeartbeatParser.Out), CopySize);
END_ACTION

(* RTCDC - Engine Cylinder Combustion Information (ECCIx) 01~10, 100ms *)
ACTION _LecmJ1939RxParser_RTCDCECCIx :
	(* Snapshot raw (atomic copy from double-indexed buffer) *)
	brsmemcpy(ADR(J1939RawData), ADR(LecmRxRawData[Node].RTCDCECCI[idx,0]), SIZEOF(J1939RawData));
	fbRTCDCECCIxParser(Raw := J1939RawData, KnockCorr := uiKnockcor);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strHr.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcHeatRelease[idx] := fbRTCDCECCIxParser.HeatRelease; END_IF;
	IF NOT pCurrentLecmRxForce.strPp.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcPeakPressure[idx] := fbRTCDCECCIxParser.PeakPressure; END_IF;
	IF NOT pCurrentLecmRxForce.strKl.abForceEnable[idx] THEN pCurrentLecmRxData.ausiRtcdcKnockLevel[idx] := fbRTCDCECCIxParser.KnockLevel; END_IF;
	IF NOT pCurrentLecmRxForce.strPrFmi.abForceEnable[idx] THEN pCurrentLecmRxData.ausiRtcdcFmi[idx] := fbRTCDCECCIxParser.PreliminaryFmi; END_IF;
	IF NOT pCurrentLecmRxForce.strCi.abForceEnable[idx] THEN pCurrentLecmRxData.ausiRtcdcCi[idx] := fbRTCDCECCIxParser.CI; END_IF;
	(* MPIR: always update *)
	pCurrentLecmRxData.auiRtcdcMxPressIncRate[idx] := fbRTCDCECCIxParser.MPIR;
END_ACTION

(* RTCDC - Engine Cylinder Combustion Average Information (ECCAIx) 01~10, 100ms *)
ACTION _LecmJ1939RxParser_RTCDCECCAIx :
	(* Snapshot raw (atomic copy from double-indexed buffer) *)
	brsmemcpy(ADR(J1939RawData), ADR(LecmRxRawData[Node].RTCDCECCAI[idx,0]), SIZEOF(J1939RawData));
	fbRTCDCECCAIxParser(Raw := J1939RawData);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strImep.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcImep[idx] := fbRTCDCECCAIxParser.IMEP; END_IF;
	IF NOT pCurrentLecmRxForce.strSoc.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcSoc[idx] := fbRTCDCECCAIxParser.SoC; END_IF;
	IF NOT pCurrentLecmRxForce.strCoc.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcCoc[idx] := fbRTCDCECCAIxParser.CoC; END_IF;
	IF NOT pCurrentLecmRxForce.strDoc.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcDoc[idx] := fbRTCDCECCAIxParser.DoC; END_IF;
END_ACTION

(* RTCDC - Engine Cylinder Combustion Extended Information (ECCEIx) 01~10, 100ms *)
ACTION _LecmJ1939RxParser_RTCDCECCEIx :
	(* Snapshot raw (atomic copy from double-indexed buffer) *)
	brsmemcpy(ADR(J1939RawData), ADR(LecmRxRawData[Node].RTCDCECCEI[idx,0]), SIZEOF(J1939RawData));
	fbRTCDCECCEIxParser(Raw := J1939RawData);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strAPP.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcAPP[idx] := fbRTCDCECCEIxParser.PP; END_IF;
	IF NOT pCurrentLecmRxForce.strPPLoc.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcPPLoc[idx] := fbRTCDCECCEIxParser.PPLoc; END_IF;
	IF NOT pCurrentLecmRxForce.strPcomp.abForceEnable[idx] THEN pCurrentLecmRxData.adRtcdcPcomp[idx] := fbRTCDCECCEIxParser.Pcomp; END_IF;	
END_ACTION

(* Current read-back for LSO#1 & LSO#2 (DO#09, 160ms *)
ACTION _LecmJ1939RxParser_CurReadbackLSO1LSO4 :
	J1939RawData := LecmRxRawData[Node].CurReadbackLSO1LSO4;
	fbCurReadbackLSO1LSO4Parser(Raw := J1939RawData);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strPwmRdb.abForceEnable[0] THEN
		pCurrentLecmRxData.strPwmReadBack.fLso1Curr := fbCurReadbackLSO1LSO4Parser.LSO1CurReadBack;
	END_IF;
	IF NOT pCurrentLecmRxForce.strPwmRdb.abForceEnable[1] THEN
		pCurrentLecmRxData.strPwmReadBack.fLso2Curr := fbCurReadbackLSO1LSO4Parser.LSO2CurReadBack;
	END_IF;

	pCurrentLecmRxData.strPwmReadBack.bLso1OpenFlt  := fbCurReadbackLSO1LSO4Parser.LSO1OpenFault;
	pCurrentLecmRxData.strPwmReadBack.bLso1ShortFlt := fbCurReadbackLSO1LSO4Parser.LSO1ShortFault;
	pCurrentLecmRxData.strPwmReadBack.bLso1Diag1Dis := fbCurReadbackLSO1LSO4Parser.LSO1Diag1Disable;
	pCurrentLecmRxData.strPwmReadBack.bLso1Diag2Dis := fbCurReadbackLSO1LSO4Parser.LSO1Diag2Disable;

	pCurrentLecmRxData.strPwmReadBack.bLso2OpenFlt  := fbCurReadbackLSO1LSO4Parser.LSO2OpenFault;
	pCurrentLecmRxData.strPwmReadBack.bLso2ShortFlt := fbCurReadbackLSO1LSO4Parser.LSO2ShortFault;
	pCurrentLecmRxData.strPwmReadBack.bLso2Diag1Dis := fbCurReadbackLSO1LSO4Parser.LSO2Diag1Disable;
	pCurrentLecmRxData.strPwmReadBack.bLso2Diag2Dis := fbCurReadbackLSO1LSO4Parser.LSO2Diag2Disable;

	pCurrentLecmRxData.strPwmReadBack.bLso3OpenFlt  := fbCurReadbackLSO1LSO4Parser.LSO3OpenFault;
	pCurrentLecmRxData.strPwmReadBack.bLso3ShortFlt := fbCurReadbackLSO1LSO4Parser.LSO3ShortFault;
	pCurrentLecmRxData.strPwmReadBack.bLso3Diag1Dis := fbCurReadbackLSO1LSO4Parser.LSO3Diag1Disable;
	pCurrentLecmRxData.strPwmReadBack.bLso3Diag2Dis := fbCurReadbackLSO1LSO4Parser.LSO3Diag2Disable;

	pCurrentLecmRxData.strPwmReadBack.bLso4OpenFlt  := fbCurReadbackLSO1LSO4Parser.LSO4OpenFault;
	pCurrentLecmRxData.strPwmReadBack.bLso4ShortFlt := fbCurReadbackLSO1LSO4Parser.LSO4ShortFault;
	pCurrentLecmRxData.strPwmReadBack.bLso4Diag1Dis := fbCurReadbackLSO1LSO4Parser.LSO4Diag1Disable;
	pCurrentLecmRxData.strPwmReadBack.bLso4Diag2Dis := fbCurReadbackLSO1LSO4Parser.LSO4Diag2Disable;
END_ACTION

(* Thermocouple channels 01~04, 160ms *)
ACTION _LecmJ1939RxParser_TC01_04 :
	J1939RawData := LecmRxRawData[Node].TC01_04;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	(* Apply cylinder enable (disabled ? 0.0) before commit *)
	J1939RealData[0] := SEL(abEnableCylA[0], LECM_TEMP_OFFSET, J1939RealData[0]);
	J1939RealData[1] := SEL(abEnableCylA[1], LECM_TEMP_OFFSET, J1939RealData[1]);
	J1939RealData[2] := SEL(abEnableCylA[2], LECM_TEMP_OFFSET, J1939RealData[2]);
	J1939RealData[3] := SEL(abEnableCylA[3], LECM_TEMP_OFFSET, J1939RealData[3]);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[0] THEN pCurrentLecmRxData.strTc.fTc01 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[1] THEN pCurrentLecmRxData.strTc.fTc02 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[2] THEN pCurrentLecmRxData.strTc.fTc03 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[3] THEN pCurrentLecmRxData.strTc.fTc04 := J1939RealData[3]; END_IF;
END_ACTION

(* Thermocouple channels 05~08, 160ms *)
ACTION _LecmJ1939RxParser_TC05_08 :
	J1939RawData := LecmRxRawData[Node].TC05_08;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	J1939RealData[0] := SEL(abEnableCylA[4], LECM_TEMP_OFFSET, J1939RealData[0]);
	J1939RealData[1] := SEL(abEnableCylA[5], LECM_TEMP_OFFSET, J1939RealData[1]);
	J1939RealData[2] := SEL(abEnableCylA[6], LECM_TEMP_OFFSET, J1939RealData[2]);
	J1939RealData[3] := SEL(abEnableCylA[7], LECM_TEMP_OFFSET, J1939RealData[3]);

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[4] THEN pCurrentLecmRxData.strTc.fTc05 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[5] THEN pCurrentLecmRxData.strTc.fTc06 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[6] THEN pCurrentLecmRxData.strTc.fTc07 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[7] THEN pCurrentLecmRxData.strTc.fTc08 := J1939RealData[3]; END_IF;
END_ACTION

(* Thermocouple channels 09~12, 160ms *)
ACTION _LecmJ1939RxParser_TC09_12 :
	J1939RawData := LecmRxRawData[Node].TC09_12;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	J1939RealData[0] := SEL(abEnableCylA[8], LECM_TEMP_OFFSET, J1939RealData[0]);
	J1939RealData[1] := SEL(abEnableCylA[9], LECM_TEMP_OFFSET, J1939RealData[1]);
	J1939RealData[2] := J1939RealData[2];
	J1939RealData[3] := J1939RealData[3];

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];
	
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[8]  THEN pCurrentLecmRxData.strTc.fTc09 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[9]  THEN pCurrentLecmRxData.strTc.fTc10 := J1939RealData[1]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[10] THEN pCurrentLecmRxData.strTc.fTc11 := J1939RealData[2]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[11] THEN pCurrentLecmRxData.strTc.fTc12 := J1939RealData[3]; END_IF;
END_ACTION

(* Thermocouple channels 13~14, 160ms *)
ACTION _LecmJ1939RxParser_TC13_14 :
	J1939RawData := LecmRxRawData[Node].TC13_14;
	fbJ1939RawData2Real4(Raw := J1939RawData, Scale := LECM_TEMP_RES, Offset := LECM_TEMP_OFFSET);
	J1939RealData := fbJ1939RawData2Real4.Values;

	(* Commit to logic variables unless a channel is being forced *)
	pCurrentLecmRxData ACCESS LecmRxDataAddr[Node];
	pCurrentLecmRxForce ACCESS LecmRxForceAddr[Node];

	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[12] THEN pCurrentLecmRxData.strTc.fTc13 := J1939RealData[0]; END_IF;
	IF NOT pCurrentLecmRxForce.strTc.abForceEnable[13] THEN pCurrentLecmRxData.strTc.fTc14 := J1939RealData[1]; END_IF;
END_ACTION

(* KMM Knock/Aux Status *)
ACTION _LecmJ1939RxParser_KmmKnockAuxStatus :
	J1939RawData := KmmRxRawData.KnockAuxStatus;
	fbKmmKnockAuxStatusParser(Raw := J1939RawData);

	(* Knock Status *)
	strKmm_Rx.ausiKnockStatus := fbKmmKnockAuxStatusParser.KnockStatus;

	(* AUX Status *)
	strKmm_Rx.bAuxCrankSensorMissing		:= fbKmmKnockAuxStatusParser.AuxCrankSensorMissing;
	strKmm_Rx.bAuxTdcSensorMissing     		:= fbKmmKnockAuxStatusParser.AuxTdcSensorMissing;
	strKmm_Rx.bAuxCamSensorMissing     		:= fbKmmKnockAuxStatusParser.AuxCamSensorMissing;
	strKmm_Rx.bAuxTimingPatternError   		:= fbKmmKnockAuxStatusParser.AuxTimingPatternError;
	strKmm_Rx.bAuxEngineOverspeed      		:= fbKmmKnockAuxStatusParser.AuxEngineOverspeed;
	strKmm_Rx.bAuxEtpuFault             	:= fbKmmKnockAuxStatusParser.AuxEtpuFault;
	strKmm_Rx.bAuxCommandTimeout       		:= fbKmmKnockAuxStatusParser.AuxCommandTimeout;
	strKmm_Rx.bAuxHighTemperature        	:= fbKmmKnockAuxStatusParser.AuxHighTemperature;
	strKmm_Rx.bAuxTemperatureSensorFault 	:= fbKmmKnockAuxStatusParser.AuxTemperatureSensorFault;
	strKmm_Rx.bAuxVsupplyHigh            	:= fbKmmKnockAuxStatusParser.AuxVsupplyHigh;
	strKmm_Rx.bAuxVsupplyLow             	:= fbKmmKnockAuxStatusParser.AuxVsupplyLow;
	strKmm_Rx.bAuxInternalError          	:= fbKmmKnockAuxStatusParser.AuxInternalError;
	strKmm_Rx.bAuxDiscreteOutput1Fault   	:= fbKmmKnockAuxStatusParser.AuxDiscreteOutput1Fault;
	strKmm_Rx.bAuxDiscreteOutput2Fault   	:= fbKmmKnockAuxStatusParser.AuxDiscreteOutput2Fault;
	strKmm_Rx.bAuxCrankConfigError       	:= fbKmmKnockAuxStatusParser.AuxCrankConfigError;
	strKmm_Rx.bAuxCrankSynchError        	:= fbKmmKnockAuxStatusParser.AuxCrankSynchError;
	strKmm_Rx.bAuxCrankLossError         	:= fbKmmKnockAuxStatusParser.AuxCrankLossError;
	strKmm_Rx.bAuxCrankSignalError       	:= fbKmmKnockAuxStatusParser.AuxCrankSignalError;
	strKmm_Rx.bAuxCrankTeethCountError   	:= fbKmmKnockAuxStatusParser.AuxCrankTeethCountError;
	strKmm_Rx.bAuxCamConfigError         	:= fbKmmKnockAuxStatusParser.AuxCamConfigError;
	strKmm_Rx.bAuxCamSynchError          	:= fbKmmKnockAuxStatusParser.AuxCamSynchError;
	strKmm_Rx.bAuxCamLossError           	:= fbKmmKnockAuxStatusParser.AuxCamLossError;
	strKmm_Rx.bAuxCamSignalError         	:= fbKmmKnockAuxStatusParser.AuxCamSignalError;
	strKmm_Rx.bAuxCamTeethCountError     	:= fbKmmKnockAuxStatusParser.AuxCamTeethCountError;
	strKmm_Rx.bAuxSyncConfigError        	:= fbKmmKnockAuxStatusParser.AuxSyncConfigError;
	strKmm_Rx.bAuxSyncSynchError         	:= fbKmmKnockAuxStatusParser.AuxSyncSynchError;
	strKmm_Rx.bAuxSyncLossError          	:= fbKmmKnockAuxStatusParser.AuxSyncLossError;
	strKmm_Rx.bAuxSyncSignalError        	:= fbKmmKnockAuxStatusParser.AuxSyncSignalError;
	strKmm_Rx.bAuxSyncTeethCountError    	:= fbKmmKnockAuxStatusParser.AuxSyncTeethCountError;
	strKmm_Rx.bAuxCan1SevereFault           := fbKmmKnockAuxStatusParser.AuxCan1SevereFault;
	strKmm_Rx.bAuxCan1IntermittentFault     := fbKmmKnockAuxStatusParser.AuxCan1IntermittentFault;
	strKmm_Rx.bAuxCan3SevereFault           := fbKmmKnockAuxStatusParser.AuxCan3SevereFault;
	strKmm_Rx.bAuxCan3IntermittentFault     := fbKmmKnockAuxStatusParser.AuxCan3IntermittentFault;
	strKmm_Rx.bAuxInternalDatalinkReadTimeout := fbKmmKnockAuxStatusParser.AuxInternalDatalinkReadTimeout;
	
	(* Reset timeout counter and clear error flag when receiving Knock/Aux Status message *)
	KmmCommFailCnt := KMM_COMM_TIMEOUT_LIMIT;
	bKmmCommFailFlag := FALSE;
END_ACTION

(* KMM Knock Infomation 1~10 *)
ACTION _LecmJ1939RxParser_KmmKnockInfoX :
	(* Snapshot raw (atomic copy from double-indexed buffer) *)
	brsmemcpy(ADR(J1939RawData), ADR(KmmRxRawData.KnockInfo[idx,0]), SIZEOF(J1939RawData));
	fbKmmKnockInfoParser(Raw := J1939RawData);
	
	IF NOT strKmmForce_Rx.strKl.abForceEnable[idx] THEN
		strKmm_Rx.ausiKnockLevel[idx] := fbKmmKnockInfoParser.KnockLevel;
	END_IF;
	strKmm_Rx.abKnockSf[idx] := fbKmmKnockInfoParser.SensorFail;
END_ACTION


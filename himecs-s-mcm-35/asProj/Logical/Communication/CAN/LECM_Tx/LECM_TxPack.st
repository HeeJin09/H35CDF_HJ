
ACTION _LECMJ1939TxPack_LECMOutputChannels1 :
	(* LECM Output Channels (8B) *)
	(* Clear frame (good hygiene for reserved bytes/bits) *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* [Not Used] Analog Output #1,2
	J1939RawData[0] := LREAL_TO_USINT(pLecmTxData.strOutput.adAo[0] * 10.0);
	J1939RawData[1] := LREAL_TO_USINT(pLecmTxData.strOutput.adAo[1] * 10.0);
	--------------------------------------------------------------------- *)
	(* LECM output channels - Discrete Output 01~03 (Byte2.0~2 *)
	J1939RawData[2].0 := pLecmTxData.strOutput.abDo[0]; // LO TC bypass valve A
	J1939RawData[2].1 := pLecmTxData.strOutput.abDo[1]; // LO TC bypass valve B
	J1939RawData[2].2 := pLecmTxData.strOutput.abDo[2]; // Jet Air System valve
	(* PWM Output #1 *)
	J1939RawData[5] := LREAL_TO_USINT((pLecmTxData.strOutput.adPwm[0])/0.4);
	(* PWM Output #2 *)
	J1939RawData[6] := LREAL_TO_USINT((pLecmTxData.strOutput.adPwm[1])/0.4);

	(* Commit the changes to the raw data structure *)
	LECMTxRawData[TargetLecm].LECMOutputChannels1 := J1939RawData;	
END_ACTION

ACTION _LECMJ1939TxPack_LECMOutputChannels2 :
	(* LECM Output Channels (2B) *)
	(* Clear frame (good hygiene for reserved bytes/bits) *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));
	
	(* PWM Output #3 *)
	J1939RawData[0] := LREAL_TO_USINT((pLecmTxData.strOutput.adPwm[2])/0.4);
	(* PWM Output #4 *)
	J1939RawData[1] := LREAL_TO_USINT((pLecmTxData.strOutput.adPwm[3])/0.4);
	
	(* Commit the changes to the raw data structure *)
	LECMTxRawData[TargetLecm].LECMOutputChannels2 := J1939RawData;	
END_ACTION

ACTION _LECMJ1939TxPack_LECMMainAuxEidControl :
	(* Build control byte (B1.0..B1.2) then assign Main/AUX/EID Control (1B) *)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* Compose ausiMainCtrl[0] bitfields *)
	J1939RawData[0] :=
	BOOL_TO_USINT(pLecmTxData.strMainCtrl.bResetCommand)
	OR SHL(BOOL_TO_USINT(pLecmTxData.strMainCtrl.bEnableGasInj), 1)
	OR SHL(BOOL_TO_USINT(pLecmTxData.strMainCtrl.bEnablePilotInj), 2);
	
	(* Commit different data via CAN2 and CAN3 *)
	LECMTxRawData[TargetLecm].LECMMainAuxEidControl[ICM_Primary,0] := J1939RawData[0] AND B0_CLR_BIT7;
	LECMTxRawData[TargetLecm].LECMMainAuxEidControl[ICM_Secondary,0] := J1939RawData[0] OR B0_SET_BIT7;
END_ACTION

ACTION _LECMJ1939TxPack_EIDControlMainDurationTiming :
	(* EID Control Main Duration & Timing (8B) *)
	(* Clear structure *)
    brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	IF usiEidMode = MIXED_MODE THEN
		(* EID Control Main Duration & Timing (for mixed mode) *)
	ELSIF usiEidMode = INJ_MODE THEN
		(* EID Control Main Duration & Timing (for injection mode) *)
		dMainGasDur_A   := pLecmTxData.strMainTimDur.dMainGasInjDurMs * 1000.0;
		dMainGasTim_A   := (pLecmTxData.strMainTimDur.dMainGasInjTim - (-360.0)) / 0.25;
		dMainPilotDur_A := pLecmTxData.strMainTimDur.dMainPilotInjDur * 1000.0;
		dMainPilotTim_A := (pLecmTxData.strMainTimDur.dMainPilotInjTim - (-128.0)) / 0.0625;

		J1939RawData[0] := UDINT_TO_USINT(LREAL_TO_UDINT(dMainGasDur_A) AND 16#FF);
		J1939RawData[1] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainGasDur_A),8) AND 16#FF);
		J1939RawData[2] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainGasDur_A),16) AND 16#0F) OR UDINT_TO_USINT(SHL(LREAL_TO_UDINT(dMainGasTim_A) AND 16#0F,4));
		J1939RawData[3] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainGasTim_A),4) AND 16#FF);
		J1939RawData[4] := UDINT_TO_USINT(LREAL_TO_UDINT(dMainPilotDur_A) AND 16#FF);
		J1939RawData[5] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainPilotDur_A),8) AND 16#FF);
		J1939RawData[6] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainPilotDur_A),16) AND 16#0F) OR UDINT_TO_USINT(SHL(LREAL_TO_UDINT(dMainPilotTim_A) AND 16#0F,4));
		J1939RawData[7] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dMainPilotTim_A),4) AND 16#FF);
	END_IF;
	
	(* Commit *)
    LECMTxRawData[TargetLecm].EIDControlMainDurationTiming := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDMultiPulseTimings :
	(* EID Multi-Pulse Timings (6B) *)
    (* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* EID Multi Pulse Timings (6B) *)
	dMultiPulseTim_Pre1  := (pLecmTxData.strMultiPulseTim.PilotInjectPre1  - (-128.0)) / 0.0625; //CA
	dMultiPulseTim_Pre2  := (pLecmTxData.strMultiPulseTim.PilotInjectPre2  - (-128.0)) / 0.0625; //CA
	dMultiPulseTim_Post1 := (pLecmTxData.strMultiPulseTim.PilotInjectPost1 - (-128.0)) / 0.0625; //CA
	dMultiPulseTim_Post2 := (pLecmTxData.strMultiPulseTim.PilotInjectPost2 - (-128.0)) / 0.0625; //CA
	
	(* EID Multi-Pulse Timings *)
	J1939RawData[0] := INT_TO_USINT(16#FF AND LREAL_TO_INT(dMultiPulseTim_Pre2));
	J1939RawData[1] := INT_TO_USINT((16#F0 AND SHL(LREAL_TO_INT(dMultiPulseTim_Pre1),4)) OR (16#0F AND SHR(LREAL_TO_INT(dMultiPulseTim_Pre2),8)) );
	J1939RawData[2] := INT_TO_USINT(16#FF AND SHR(LREAL_TO_INT(dMultiPulseTim_Pre1),4));
	J1939RawData[3] := INT_TO_USINT(16#FF AND LREAL_TO_INT(dMultiPulseTim_Post1));
	J1939RawData[4] := INT_TO_USINT((16#F0 AND SHL(LREAL_TO_INT(dMultiPulseTim_Post2),4)) OR (16#0F AND SHR(LREAL_TO_INT(dMultiPulseTim_Post1),8)) );
	J1939RawData[5] := INT_TO_USINT(16#FF AND SHR(LREAL_TO_INT(dMultiPulseTim_Post2),4));
	
	(* Commit *)
    LECMTxRawData[TargetLecm].EIDMultiPulseTimings := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDMultiPulseDurations :
	(* EID Multi-Pulse Durations (8B) *)
	(* Clear structure *)
    brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* EID Multi Pulse Durations (8B) *)
	dMultiPulseDur_Pre1  := pLecmTxData.strMultiPulseDur.PilotInjectPre1 * 1000; //[msec] -> [usec]
	dMultiPulseDur_Pre2  := pLecmTxData.strMultiPulseDur.PilotInjectPre2 * 1000; //[msec] -> [usec]
	dMultiPulseDur_Post1 := pLecmTxData.strMultiPulseDur.PilotInjectPost1 * 1000; //[msec] -> [usec]
	dMultiPulseDur_Post2 := pLecmTxData.strMultiPulseDur.PilotInjectPost2 * 1000; //[msec] -> [usec]
	
	(* EID Multi-Pulse Durations *)
	J1939RawData[0] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_Pre2));
	J1939RawData[1] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_Pre2),8));
	J1939RawData[2] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_Pre1));
	J1939RawData[3] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_Pre1),8));
	J1939RawData[4] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_Post1));
	J1939RawData[5] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_Post1),8));
	J1939RawData[6] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_Post2));
	J1939RawData[7] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_Post2),8));

	LECMTxRawData[TargetLecm].EIDMultiPulseDurations := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDMultiPulseTimingsGas :
	(* EID Multi-Pulse Timings (Gas) (6B) *)
    (* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* EID Multi Pulse Timings (6B) *)
	dMultiPulseTim_GasPre1  := (pLecmTxData.strMultiPulseTimGas.GasPre1 - (-360.0)) / 0.25; //CA
	dMultiPulseTim_GasPre2  := (pLecmTxData.strMultiPulseTimGas.GasPre2 - (-360.0)) / 0.25; //CA
	dMultiPulseTim_GasPost1 := (pLecmTxData.strMultiPulseTimGas.GasPost1 - (-360.0)) / 0.25; //CA
	dMultiPulseTim_GasPost2 := (pLecmTxData.strMultiPulseTimGas.GasPost2 - (-360.0)) / 0.25; //CA
	
	(* EID Multi-Pulse Timings *)
	J1939RawData[0] := INT_TO_USINT(16#FF AND LREAL_TO_INT(dMultiPulseTim_GasPre2));
	J1939RawData[1] := INT_TO_USINT((16#F0 AND SHL(LREAL_TO_INT(dMultiPulseTim_GasPre1),4)) OR (16#0F AND SHR(LREAL_TO_INT(dMultiPulseTim_GasPre2),8)) );
	J1939RawData[2] := INT_TO_USINT(16#FF AND SHR(LREAL_TO_INT(dMultiPulseTim_GasPre1),4));
	J1939RawData[3] := INT_TO_USINT(16#FF AND LREAL_TO_INT(dMultiPulseTim_GasPost1));
	J1939RawData[4] := INT_TO_USINT((16#F0 AND SHL(LREAL_TO_INT(dMultiPulseTim_GasPost2),4)) OR (16#0F AND SHR(LREAL_TO_INT(dMultiPulseTim_GasPost1),8)) );
	J1939RawData[5] := INT_TO_USINT(16#FF AND SHR(LREAL_TO_INT(dMultiPulseTim_GasPost2),4));

	(* Commit *)
    LECMTxRawData[TargetLecm].EIDMultiPulseTimingsGas := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDMultiPulseDurationsGas :
	(* EID Multi-Pulse Durations (Gas), (8B) *)
	(* Clear structure *)
    brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* EID Multi Pulse Durations (Gas), (8B) *)
	dMultiPulseDur_GasPre1  := pLecmTxData.strMultiPulseDurGas.GasPre1 * 1000; //[msec] -> [usec]
	dMultiPulseDur_GasPre2  := pLecmTxData.strMultiPulseDurGas.GasPre2 * 1000; //[msec] -> [usec]
	dMultiPulseDur_GasPost1 := pLecmTxData.strMultiPulseDurGas.GasInjectionPost1 * 1000; //[msec] -> [usec]
	dMultiPulseDur_GasPost2 := pLecmTxData.strMultiPulseDurGas.GasInjectionPost2 * 1000; //[msec] -> [usec]
	
	(* EID Multi-Pulse Durations *)
	J1939RawData[0] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_GasPre2));
	J1939RawData[1] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_GasPre2),8));
	J1939RawData[2] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_GasPre1));
	J1939RawData[3] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_GasPre1),8));
	J1939RawData[4] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_GasPost1));
	J1939RawData[5] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_GasPost1),8));
	J1939RawData[6] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dMultiPulseDur_GasPost2));
	J1939RawData[7] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dMultiPulseDur_GasPost2),8));

	LECMTxRawData[TargetLecm].EIDMultiPulseDurationsGas := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDCtrlDurationTimingOffset :
	(* Individual EID Control Duration & Timing Offsets 1~10, (6B each) *)
	(* Decide which offset N to pack this tick *)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* Build payload from source structures *)
	IF usiEidMode = MIXED_MODE THEN
		(* TODO: implement MIXED_MODE mapping when spec is confirmed *);		
	ELSIF usiEidMode = INJ_MODE THEN
		dGasDurOffTmp_A   := (pLecmTxData.strDurTimOff.dGasInjDurOffMs[SlotJob_10ms[TargetLecm].TurnOffset_100ms] * 1000 - (-32768.0));
		dGasTimOffTmp_A	  := (pLecmTxData.strDurTimOff.dGasInjTimOff[SlotJob_10ms[TargetLecm].TurnOffset_100ms] - (-16.0)) / 0.125;
		dPilotDurOffTmp_A := (pLecmTxData.strDurTimOff.dPilotInjDurOff[SlotJob_10ms[TargetLecm].TurnOffset_100ms] * 1000 - (-32768.0));
		dPilotTimOffTmp_A := (pLecmTxData.strDurTimOff.dPilotInjTimOff[SlotJob_10ms[TargetLecm].TurnOffset_100ms] - (-16.0)) / 0.125;

		J1939RawData[0] := UDINT_TO_USINT(LREAL_TO_UDINT(dGasDurOffTmp_A) AND 16#000000FF);
		J1939RawData[1] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dGasDurOffTmp_A),8) AND 16#000000FF);
		J1939RawData[2] := LREAL_TO_USINT(dGasTimOffTmp_A);
		J1939RawData[3] := UDINT_TO_USINT(LREAL_TO_UDINT(dPilotDurOffTmp_A) AND 16#000000FF);
		J1939RawData[4] := UDINT_TO_USINT(SHR(LREAL_TO_UDINT(dPilotDurOffTmp_A),8) AND 16#000000FF);
		J1939RawData[5] := LREAL_TO_USINT(dPilotTimOffTmp_A);
	END_IF;
	
	(* Commit *)	
	brsmemcpy(ADR(LECMTxRawData[TargetLecm].EIDCtrlDurationTimingOffset[SlotJob_10ms[TargetLecm].TurnOffset_100ms,0]), ADR(J1939RawData), SIZEOF(J1939RawData));
END_ACTION

ACTION _LECMJ1939TxPack_PWMFrequencyForLSO1_LSO4 :
	(* PWM Frequency for LSO#1,LSO#2 & LSO#4 (DO#09, DO#10 & DO#12 (6B) *)
    (* Clear structure *)
    brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* scaling: /0.5, packed as 12-bit + 12-bit *)
	LSO1PwmFreq := LREAL_TO_UDINT(pLecmTxData.strPwmFreq[0] / 0.5);
	LSO2PwmFreq := LREAL_TO_UDINT(pLecmTxData.strPwmFreq[1] / 0.5);
	LSO3PwmFreq := LREAL_TO_UDINT(pLecmTxData.strPwmFreq[2] / 0.5);
	LSO4PwmFreq := LREAL_TO_UDINT(pLecmTxData.strPwmFreq[3] / 0.5);
	
	J1939RawData[0] := UDINT_TO_USINT(16#FF AND LSO1PwmFreq);
	J1939RawData[1] := UDINT_TO_USINT(16#0F AND SHR(LSO1PwmFreq,8));
	J1939RawData[1] := UDINT_TO_USINT(J1939RawData[1] OR SHL((LSO2PwmFreq AND 16#0F),4));
	J1939RawData[2] := UDINT_TO_USINT(16#FF AND SHR(LSO2PwmFreq,4));
	J1939RawData[3] := UDINT_TO_USINT(16#FF AND LSO3PwmFreq);
	J1939RawData[4] := UDINT_TO_USINT(16#0F AND SHR(LSO3PwmFreq,8));
	J1939RawData[4] := UDINT_TO_USINT(J1939RawData[4] OR SHL((LSO4PwmFreq AND 16#0F),4));
	J1939RawData[5] := UDINT_TO_USINT(16#FF AND SHR(LSO4PwmFreq,4));
	
	(* Commit *)
    LECMTxRawData[TargetLecm].PWMFrequencyForLSO1_LSO4 := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_AUXTDCOffsetPkPressAvgCycleCnt :
	(* AUX TDC Offset & Peak Pressure Averaging Cycle Count, (5B) *)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));
			
	IF bstrAuxTdcOffPPACycCntLocal THEN
		pLecmTxData.strAuxTdcOffPPACycCnt.PrimAuxTdcOff  := REAL_TO_LREAL(IF_ENGINE_TYPE[21]*(1)); //45155
		pLecmTxData.strAuxTdcOffPPACycCnt.AlterAuxTdcOff := REAL_TO_LREAL(IF_ENGINE_TYPE[22]*(1)); //45156
	ELSE
		pLecmTxData.strAuxTdcOffPPACycCnt.PrimAuxTdcOff  := REAL_TO_LREAL(IF_ENGINE_TYPE[5]*(1)); //45105
		pLecmTxData.strAuxTdcOffPPACycCnt.AlterAuxTdcOff := REAL_TO_LREAL(IF_ENGINE_TYPE[6]*(1)); //45106				
	END_IF
	
	dAuxTdcOffPPACycCnt_Prim := (pLecmTxData.strAuxTdcOffPPACycCnt.PrimAuxTdcOff - (-720.0)) / 0.0625;
	dAuxTdcOffPPACycCnt_Alter := (pLecmTxData.strAuxTdcOffPPACycCnt.AlterAuxTdcOff - (-720.0)) / 0.0625;

	J1939RawData[0] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dAuxTdcOffPPACycCnt_Prim));
	J1939RawData[1] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dAuxTdcOffPPACycCnt_Prim),8));
	J1939RawData[2] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dAuxTdcOffPPACycCnt_Alter));
	J1939RawData[3] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dAuxTdcOffPPACycCnt_Alter),8));
	J1939RawData[4] := INT_TO_USINT(16#FF AND pLecmTxData.strAuxTdcOffPPACycCnt.PeakPresAverCycCnt);
	
	(* Commit *)
	LECMTxRawData[TargetLecm].AUXTDCOffPkPressAvgCycleCnt := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDTDCOffsetsInjectorTesting :
	(* EID TDC Offsets & Injector Testing, (5B) *)
    (* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	pLecmTxData.strTdcInjTest.intPrimaryTDCoff := REAL_TO_INT(IF_ENGINE_TYPE[5]*(1)); //45105
	pLecmTxData.strTdcInjTest.intAlternateTDCoff := REAL_TO_INT(IF_ENGINE_TYPE[6]*(1)); //45106
	
    (* Primary / Alternate offsets (0.0625 CA step, bias -720) *)
    dTdcInjTest_Prim  := (pLecmTxData.strTdcInjTest.intPrimaryTDCoff   - (-720.0)) / 0.0625;
    dTdcInjTest_Alter := (pLecmTxData.strTdcInjTest.intAlternateTDCoff - (-720.0)) / 0.0625;

	(* Primary EID TDC offset *)
	J1939RawData[0] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dTdcInjTest_Prim));
	J1939RawData[1] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dTdcInjTest_Prim),8));
	(* Alternate EID TDC offset *)
	J1939RawData[2] := UDINT_TO_USINT(16#FF AND LREAL_TO_UDINT(dTdcInjTest_Alter));
	J1939RawData[3] := UDINT_TO_USINT(16#FF AND SHR(LREAL_TO_UDINT(dTdcInjTest_Alter),8));	
	(* Request injector continuity test mode & Injector# for continuity test mode *)
	J1939RawData[4] := BOOL_TO_USINT(pLecmTxData.strTdcInjTest.bReqInjConTestMode) OR //Request injector continuity test mode 
	SHL((pLecmTxData.strTdcInjTest.usiInjConTestMode AND 16#1F),3); //injector# for continuity test mode
	
	(* Commit *)
    LECMTxRawData[TargetLecm].EIDTDCOffsetsInjectorTesting := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_ClearActiveDTCs :
	(* Clear Active DTCs, (3B) *)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	(* Clear Active DTCs (3B) *)
	(* Direct commit with existing buffer as in legacy *)
	(* PGN is 0xFED3 *)

	J1939RawData[0] := 16#D3;
	J1939RawData[1] := 16#FE;
	J1939RawData[2] := 16#00;

	(* Commit *)
	LECMTxRawData[TargetLecm].ClearActiveDTCs := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_EIDControl2 :
	(* EID Control #2 (MP, Skip, Cylinder Enable), (6B) *)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));
	
	J1939RawData[0].0 := pLecmTxData.strEidSkipCtrl.EnMPPre2Pul;  // Enable Micro-Pilot Pre#2 pulse
	J1939RawData[0].1 := pLecmTxData.strEidSkipCtrl.EnMPPre1Pul;  // Enable Micro-Pilot Pre#1 pulse
	J1939RawData[0].2 := pLecmTxData.strEidSkipCtrl.EnMPMainPul;  // Enable Micro-Pilot Main Pulse
	J1939RawData[0].3 := pLecmTxData.strEidSkipCtrl.EnMPPost1Pul; // Enable Micro-Pilot Post#1 Pulse
	J1939RawData[0].4 := pLecmTxData.strEidSkipCtrl.EnMPPost2Pul; // Enable Micro-Pilot Post#2 Pulse
	J1939RawData[0].5 := 0; // Reserved, Set to 0
	J1939RawData[0].6 := 0; // Reserved, Set to 0
	J1939RawData[0].7 := 0; // Reserved, Set to 0
	
	(* Skip Fire every Nth Cylinder (Byte[1].0~6), Enable Skip Fire (Byte[1].7) *)
	J1939RawData[1] := (16#80 AND SHL(BOOL_TO_USINT(pLecmTxData.strEidSkipCtrl.bEnSkipFire),7)) OR //Request injector continuity test mode 
					   (LREAL_TO_USINT(pLecmTxData.strEidSkipCtrl.usiSkipNthCyl) AND 16#7F);

	(* Cylinder enable mask auto-fill by engine spec *)
	IF (strEngineSpec.usiEngineType = INLINE) THEN
		IF strEngineSpec.usiNoOfCyl <> 0 THEN
			FOR uiEnCnt := 0 TO 9 DO
				abEnablePilotGav_A[uiEnCnt] := (uiEnCnt < strEngineSpec.usiNoOfCyl);
			END_FOR;
		ELSE
			FOR uiEnCnt := 0 TO 9 DO
				abEnablePilotGav_A[uiEnCnt] := (uiEnCnt < usiDefaultCyl);
			END_FOR;
		END_IF;
	END_IF;
	
	(* Bytes2..4: gas/pilot enables per cylinder *)
	J1939RawData[2].0 := abEnablePilotGav_A[0];	// Enable Gas injector cylinder 1
	J1939RawData[2].1 := abEnablePilotGav_A[0];	// Enable Pilot injector cylinder 1
	J1939RawData[2].2 := abEnablePilotGav_A[1];	// Enable Gas injector cylinder 2
	J1939RawData[2].3 := abEnablePilotGav_A[1];	// Enable Pilot injector cylinder 2
	J1939RawData[2].4 := abEnablePilotGav_A[2];	// Enable Gas injector cylinder 3
	J1939RawData[2].5 := abEnablePilotGav_A[2];	// Enable Pilot injector cylinder 3
	J1939RawData[2].6 := abEnablePilotGav_A[3];	// Enable Gas injector cylinder 4
	J1939RawData[2].7 := abEnablePilotGav_A[3];	// Enable Pilot injector cylinder 4
		
	J1939RawData[3].0 := abEnablePilotGav_A[4];	// Enable Gas injector cylinder 5
	J1939RawData[3].1 := abEnablePilotGav_A[4];	// Enable Pilot injector cylinder 5
	J1939RawData[3].2 := abEnablePilotGav_A[5];	// Enable Gas injector cylinder 6
	J1939RawData[3].3 := abEnablePilotGav_A[5];	// Enable Pilot injector cylinder 6
	J1939RawData[3].4 := abEnablePilotGav_A[6];	// Enable Gas injector cylinder 7
	J1939RawData[3].5 := abEnablePilotGav_A[6];	// Enable Pilot injector cylinder 7
	J1939RawData[3].6 := abEnablePilotGav_A[7];	// Enable Gas injector cylinder 8
	J1939RawData[3].7 := abEnablePilotGav_A[7];	// Enable Pilot injector cylinder 8
		
	J1939RawData[4].0 := abEnablePilotGav_A[8];	// Enable Gas injector cylinder 9
	J1939RawData[4].1 := abEnablePilotGav_A[8];	// Enable Pilot injector cylinder 9
	J1939RawData[4].2 := abEnablePilotGav_A[9];	// Enable Gas injector cylinder 10
	J1939RawData[4].3 := abEnablePilotGav_A[9];	// Enable Pilot injector cylinder 10
	J1939RawData[4].4 := 0; 					// Reserved, Set to 0
	J1939RawData[4].5 := 0; 					// Reserved, Set to 0
	J1939RawData[4].6 := 0; 					// Reserved, Set to 0
	J1939RawData[4].7 := 0; 					// Reserved, Set to 0

	J1939RawData[5].0 := pLecmTxData.strEidSkipCtrl.bEnGasPre2Pulse;  	//Enable Gas Pre#2 Pulse
 	J1939RawData[5].1 := pLecmTxData.strEidSkipCtrl.bEnGasPre1Pulse;  	//Enable Gas Pre#1 Pulse
	J1939RawData[5].2 := pLecmTxData.strEidSkipCtrl.bEnGasMainPulse;  	//Enable Gas Main Pulse
	J1939RawData[5].3 := pLecmTxData.strEidSkipCtrl.bEnGasPost1Pulse; 	//Enable Gas Post#1 Pulse
	J1939RawData[5].4 := pLecmTxData.strEidSkipCtrl.bEnGasPost2Pulse; 	//Enable Gas Post#2 Pulse
	J1939RawData[5].5 := 0; 											// Reserved, Set to 0
	J1939RawData[5].6 := 0; 											// Reserved, Set to 0
	J1939RawData[5].7 := 0; 											// Reserved, Set to 0
	
	(* Commit *)
    LECMTxRawData[TargetLecm].EIDControl2 := J1939RawData;
END_ACTION

ACTION _LECMJ1939TxPack_RTCDC_IntakeExhaustConditions1 :
	(* RTCDC - Intake/Exhaust Conditions1 (IC1), (8B) 
	 	strJ1939A_Tx.ausiInExhCond[0] := LREAL_TO_USINT(pLecmTxData.strRtcdcIc1.dAlt1DieselPfInPress);
	
	 	Check PT21 'Charge air pressure, engine inlet'
	 	Convert bar to kPa and send it to LECM RTCDC
	 	1bar = 100kPa*)
	(* Clear structure *)
	brsmemset(ADR(J1939RawData), 0, SIZEOF(J1939RawData));

	pLecmTxData.strRtcdcIc1.dEngIntake1Press := gstrMcmIo.astrMcm_Ai[0].adValue[3] * 100.0;
	IF (pLecmTxData.strRtcdcIc1.dEngIntake1Press > 500.0) THEN
		pLecmTxData.strRtcdcIc1.dEngIntake1Press := 500.0;
	ELSE
		pLecmTxData.strRtcdcIc1.dEngIntake1Press := gstrMcmIo.astrMcm_Ai[0].adValue[3] * 100.0;
	END_IF
	(*  Byte1: Engine Intake Manifold #1 gauge Pressure (kPa / 2) *)
	J1939RawData[1] := LREAL_TO_USINT((pLecmTxData.strRtcdcIc1.dEngIntake1Press) / 2.0);
    
	(* Commit *)
    LECMTxRawData[TargetLecm].RTCDCIntakeExhaustConditions1 := J1939RawData;
END_ACTION



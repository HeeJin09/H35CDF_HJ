
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre
 * File    : _AdapterInputAI.st
 * Purpose : Connect AI input to legacy gstr interface
 *
 * Included compatibility items:
 *   - ModuleFail read-only reference for point status
 *   - StatusInput01 / StatusInput02 propagation
 *   - Per-channel abSensorFail[] generation
 *   - adAnalogVal[] publication for actual current / voltage
 ********************************************************************)
ACTION _AdapterInputAI: 

	RawValue := 0;
	EngValue := 0.0;
	AnalogValue := 0.0;
	ForceEnable := FALSE;
	HilsEnable := IoAdapter.Mode.HilsEnable;
	OtsEnable := IoAdapter.Mode.OtsEnable;
	Source := IO_SRC_PHYSICAL;
	ModuleFail := FALSE;
	StatusInput01 := 0;
	StatusInput02 := 0;
	SensorFail := FALSE;

	(********************************************************************
	* 1. Read force enable and engineering force value.
	********************************************************************)
	IF IoAdapter.Cfg.UseLegacyChkForce
		AND IoAdapter.Mode.LegacyChkForceEnable THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				ForceEnable := gMcmIoForce.astrMcm_Ai[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ACM:
				ForceEnable := gAcmIoForce.astrAcm_Ai[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ESM:
				ForceEnable := gEsmIoForce.astrEsm_Ai[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceValue[ChannelIndex]);
				END_IF;
		END_CASE;
	END_IF;

	(********************************************************************
	* 2. Source selection and value acquisition.
	*    Physical source uses kernel scaling.
	*    Force / HiLS / OTS values are already engineering values.
	********************************************************************)
	IF ForceEnable THEN
		Source := IO_SRC_FORCE;

	ELSIF HilsEnable THEN
		Source := IO_SRC_HILS;
		CASE Domain OF
			IO_DOMAIN_MCM:
				EngValue := LREAL_TO_REAL(gstrMcmSimMapping.astrMcm_simAi[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ACM:
				EngValue := LREAL_TO_REAL(gstrAcmSimMapping.astrAcm_simAi[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ESM:
				EngValue := LREAL_TO_REAL(gstrEsmSimMapping.astrEsm_simAi[ModuleIndex].adValue[ChannelIndex]);
		END_CASE;

	ELSIF OtsEnable THEN
		Source := IO_SRC_OTS;
		(* OTS mapping hook. *)

	ELSE
		Source := IO_SRC_PHYSICAL;

		CASE Domain OF
			IO_DOMAIN_MCM:
				RawValue := gstrMcmIoMapping.astrMcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
			IO_DOMAIN_ACM:
				RawValue := gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
			IO_DOMAIN_ESM:
				RawValue := gstrEsmIoMapping.astrEsm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
		END_CASE;

		AnalogRangeOk := IO_GetAnalogRange(
			SignalType := SignalType,
			Range      := AnalogRange
			);

		RawMin    := AnalogRange.RawMin;
		RawMax    := AnalogRange.RawMax;
		AnalogMin := AnalogRange.AnalogMin;
		AnalogMax := AnalogRange.AnalogMax;
		
		IF AnalogRangeOk AND IoAdapter.Cfg.UseKernelScaling THEN
			EngValue := LREAL_TO_REAL(IO_KernelRawToEng(
				RawValue := RawValue,
				RawMin   := RawMin,
				RawMax   := RawMax,
				EngMin   := ActiveMin,
				EngMax   := ActiveMax
			));

			AnalogValue := LREAL_TO_REAL(IO_KernelRawToEng(
				RawValue := RawValue,
				RawMin   := RawMin,
				RawMax   := RawMax,
				EngMin   := AnalogMin,
				EngMax   := AnalogMax
			));
		ELSE
			EngValue := INT_TO_REAL(RawValue);
			AnalogValue := 0.0;
			IoAdapter.Status.AiErrorCount := IoAdapter.Status.AiErrorCount + 1;
			IoAdapter.Status.Diag.ScalingErrorCount := IoAdapter.Status.Diag.ScalingErrorCount + 1;
		END_IF;
	END_IF;

	(********************************************************************
	* 3. Calculate adAnalogVal[] for non-physical sources.
	********************************************************************)
	IF Source <> IO_SRC_PHYSICAL THEN
		AnalogRangeOk := IO_GetAnalogRange(
			SignalType := SignalType,
			Range      := AnalogRange
			);

		RawMin    := AnalogRange.RawMin;
		RawMax    := AnalogRange.RawMax;
		AnalogMin := AnalogRange.AnalogMin;
		AnalogMax := AnalogRange.AnalogMax;

		IF AnalogRangeOk AND (ActiveMax <> ActiveMin) THEN
			AnalogValue :=
				AnalogMin + ((EngValue - ActiveMin) * (AnalogMax - AnalogMin) / (ActiveMax - ActiveMin));
		ELSE
			AnalogValue := 0.0;
		END_IF;
	END_IF;

	(********************************************************************
	* 4. Clamp engineering value if configured.
	********************************************************************)
	IF IoAdapter.Cfg.ClampInputToRange THEN
		IF EngValue > ActiveMax THEN
			EngValue := ActiveMax;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSIF EngValue < ActiveMin THEN
			EngValue := ActiveMin;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSE
			IoAdapter.Point[PointIndex].Clamped := FALSE;
		END_IF;
	ELSE
		IoAdapter.Point[PointIndex].Clamped := FALSE;
	END_IF;

	(********************************************************************
	* 5. Read module diagnostics and decode channel status.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			ModuleFail := gstrMcmIoMapping.astrMcm_Ai[ModuleIndex].bModuleFail;
			StatusInput01 := gstrMcmIoMapping.astrMcm_Ai[ModuleIndex].usiStatusInput01;
			StatusInput02 := gstrMcmIoMapping.astrMcm_Ai[ModuleIndex].usiStatusInput02;

		IO_DOMAIN_ACM:
			ModuleFail := gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].bModuleFail;
			StatusInput01 := gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput01;
			StatusInput02 := gstrAcmIoMapping.astrAcm_Ai[ModuleIndex].usiStatusInput02;

		IO_DOMAIN_ESM:
			ModuleFail := gstrEsmIoMapping.astrEsm_Ai[ModuleIndex].bModuleFail;
			StatusInput01 := gstrEsmIoMapping.astrEsm_Ai[ModuleIndex].usiStatusInput01;
			StatusInput02 := gstrEsmIoMapping.astrEsm_Ai[ModuleIndex].usiStatusInput02;
	END_CASE;

	IF (Source = IO_SRC_HILS) OR (Source = IO_SRC_OTS) THEN
		ModuleFail := TRUE;
	END_IF;

	SensorFail := IO_DecodeAiSensorFail(
		StatusInput01 := StatusInput01,
		StatusInput02 := StatusInput02,
		ChannelIndex  := ChannelIndex
		);;

	(********************************************************************
	* 6. Publish to legacy monitor and Stateflow interface.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrMcmIo.astrMcm_Ai[ModuleIndex].usiStatusInput01 := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].usiStatusInput01;
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].usiStatusInput02 := StatusInput02;
			gstrMcmIo.astrMcm_Ai[ModuleIndex].usiStatusInput02 := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].usiStatusInput02;
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrMcmIo.astrMcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].abSensorFail[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrMcmIo.astrMcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := REAL_TO_LREAL(AnalogValue);
			gstrMcmIo.astrMcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrMcmIo.astrMcm_Ai[ModuleIndex].adValue[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ACM:
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrAcmIo.astrAcm_Ai[ModuleIndex].usiStatusInput01 := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput01;
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput02 := StatusInput02;
			gstrAcmIo.astrAcm_Ai[ModuleIndex].usiStatusInput02 := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].usiStatusInput02;
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrAcmIo.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrAcmIo.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := REAL_TO_LREAL(AnalogValue);
			gstrAcmIo.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adAnalogVal[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrAcmIo.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ESM:
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrEsmIo.astrEsm_Ai[ModuleIndex].usiStatusInput01 := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].usiStatusInput01;
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].usiStatusInput02 := StatusInput02;
			gstrEsmIo.astrEsm_Ai[ModuleIndex].usiStatusInput02 := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].usiStatusInput02;
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrEsmIo.astrEsm_Ai[ModuleIndex].abSensorFail[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].abSensorFail[ChannelIndex];
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrEsmIo.astrEsm_Ai[ModuleIndex].aiCodeVal[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := REAL_TO_LREAL(AnalogValue);
			gstrEsmIo.astrEsm_Ai[ModuleIndex].adAnalogVal[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adAnalogVal[ChannelIndex];
			gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrEsmIo.astrEsm_Ai[ModuleIndex].adValue[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValue[ChannelIndex];
	END_CASE;

	(********************************************************************
	* 7. Update adapter point state.
	********************************************************************)
	IoAdapter.Status.AiCount := IoAdapter.Status.AiCount + 1;
	IoAdapter.Point[PointIndex].Valid := TRUE;
	IoAdapter.Point[PointIndex].Source := Source;
	IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_VALID;
	IoAdapter.Point[PointIndex].RawIn := RawValue;
	IoAdapter.Point[PointIndex].EngPhysical := EngValue;
	IoAdapter.Point[PointIndex].EngEffective := EngValue;
	IoAdapter.Point[PointIndex].ActiveMin := ActiveMin;
	IoAdapter.Point[PointIndex].ActiveMax := ActiveMax;
	IoAdapter.Point[PointIndex].ModuleOk := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ChannelOk := NOT SensorFail;
	IoAdapter.Point[PointIndex].ValueValid := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ForceEnable := ForceEnable;
	IoAdapter.Point[PointIndex].HilsSelected := Source = IO_SRC_HILS;
	IoAdapter.Point[PointIndex].OtsSelected := Source = IO_SRC_OTS;
	IoAdapter.Point[PointIndex].PhysicalSelected := Source = IO_SRC_PHYSICAL;
	IoAdapter.Point[PointIndex].OtherError := SensorFail;

	IF ModuleFail OR SensorFail THEN
		IF (Source = IO_SRC_PHYSICAL) OR (Source = IO_SRC_FORCE) THEN
			IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_FAULT;
		END_IF;
	ELSIF Source = IO_SRC_FORCE THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_FORCED;
		IoAdapter.Status.Diag.ForceSelectedCount := IoAdapter.Status.Diag.ForceSelectedCount + 1;
	ELSIF Source = IO_SRC_HILS THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_SIMULATED;
		IoAdapter.Status.Diag.HilsSelectedCount := IoAdapter.Status.Diag.HilsSelectedCount + 1;
	ELSIF Source = IO_SRC_OTS THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_SIMULATED;
		IoAdapter.Status.Diag.OtsSelectedCount := IoAdapter.Status.Diag.OtsSelectedCount + 1;
	ELSE
		IoAdapter.Status.Diag.PhysicalSelectedCount := IoAdapter.Status.Diag.PhysicalSelectedCount + 1;
	END_IF;
	
END_ACTION
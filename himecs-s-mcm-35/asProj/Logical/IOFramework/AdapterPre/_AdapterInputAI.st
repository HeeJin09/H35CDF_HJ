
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
	AiSpecialScaling := FALSE;
	ZeroLoadCurrentMa := 0.0;
	LoadKwAt20mA := 0.0;
	ActualKw := 0.0;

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
		CASE Domain OF
			IO_DOMAIN_MCM:
				EngValue := LREAL_TO_REAL(gstrMcmIoOTS.astrMcm_Ai[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ACM:
				EngValue := LREAL_TO_REAL(gstrAcmIoOTS.astrAcm_Ai[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ESM:
				EngValue := LREAL_TO_REAL(gstrEsmIoOTS.astrEsm_Ai[ModuleIndex].adValue[ChannelIndex]);
		END_CASE;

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
	
			(********************************************************************
			* 2-1. Physical-only special AI handling.
			*      This is intentionally placed after raw-to-electric conversion
		*      and before clamping/publishing.
		********************************************************************)
		_AdapterInputAIDeadBand;
		_AdapterInputAISpecialScaling;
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

	IF Source = IO_SRC_OTS THEN
		RawValue := 0;
		AnalogValue := 0.0;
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
		StatusInput01 := 0;
		StatusInput02 := 0;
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

			IF IoAdapter.Cfg.PublishLegacyMeta THEN
				gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValueMin[ChannelIndex] := REAL_TO_LREAL(ActiveMin);
				gstrMcmIo.astrMcm_Ai[ModuleIndex].adValueMin[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValueMin[ChannelIndex];
				gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValueMax[ChannelIndex] := REAL_TO_LREAL(ActiveMax);
				gstrMcmIo.astrMcm_Ai[ModuleIndex].adValueMax[ChannelIndex] := gstrMcmIoMon.astrMcm_Ai[ModuleIndex].adValueMax[ChannelIndex];
			END_IF;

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

			IF IoAdapter.Cfg.PublishLegacyMeta THEN
				gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMin[ChannelIndex] := REAL_TO_LREAL(ActiveMin);
				gstrAcmIo.astrAcm_Ai[ModuleIndex].adValueMin[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMin[ChannelIndex];
				gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMax[ChannelIndex] := REAL_TO_LREAL(ActiveMax);
				gstrAcmIo.astrAcm_Ai[ModuleIndex].adValueMax[ChannelIndex] := gstrAcmIoMon.astrAcm_Ai[ModuleIndex].adValueMax[ChannelIndex];
				IF AiSpecialScaling THEN
					gstrAcmIo.astrAcm_Ai[ModuleIndex].adConfigVal1[ChannelIndex] := REAL_TO_LREAL(ZeroLoadCurrentMa);
				END_IF;
			END_IF;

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

			IF IoAdapter.Cfg.PublishLegacyMeta THEN
				gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValueMin[ChannelIndex] := REAL_TO_LREAL(ActiveMin);
				gstrEsmIo.astrEsm_Ai[ModuleIndex].adValueMin[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValueMin[ChannelIndex];
				gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValueMax[ChannelIndex] := REAL_TO_LREAL(ActiveMax);
				gstrEsmIo.astrEsm_Ai[ModuleIndex].adValueMax[ChannelIndex] := gstrEsmIoMon.astrEsm_Ai[ModuleIndex].adValueMax[ChannelIndex];
			END_IF;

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

(********************************************************************
 * Purpose : Apply physical-only AI special scaling exceptions
 ********************************************************************)
ACTION _AdapterInputAISpecialScaling:

	(********************************************************************
	 * Actual Load / Load Demand kW scaling.
	 *
	 * This is enabled only for these IDInfo special points:
	 *   PointID 321 = Actual Load signal
	 *   PointID 324 = Load demand signal
	 *
	 * ParameterMinID = 0 kW current IF_PARAMETER index [mA]
	 * ParameterMaxID = Load kW at 20 mA IF_PARAMETER index [kW]
	 *
	 * ParameterID / rated power is intentionally not used anymore because
	 * the output unit is kW, not rated-load percent.
	 ********************************************************************)
	IF (Source = IO_SRC_PHYSICAL)
		AND AnalogRangeOk
		AND ((IoBind.Entry[PointIndex].PointID = IO_ID_ACTUAL_LOAD_SIGNAL)
		OR (IoBind.Entry[PointIndex].PointID = IO_ID_LOAD_DEMAND_SIGNAL)) THEN

		ParamMinID := IoBind.Entry[PointIndex].ParameterMinID;
		ParamMaxID := IoBind.Entry[PointIndex].ParameterMaxID;

		IF (ParamMinID <> 0)
			AND (ParamMaxID <> 0)
			AND (ParamMinID >= IO_IF_PARAMETER_OFFSET)
			AND (ParamMaxID >= IO_IF_PARAMETER_OFFSET) THEN

			ParamMinIndex := ParamMinID - IO_IF_PARAMETER_OFFSET;
			ParamMaxIndex := ParamMaxID - IO_IF_PARAMETER_OFFSET;

			IF (ParamMinIndex <= IO_IF_PARAMETER_MAX_INDEX)
				AND (ParamMaxIndex <= IO_IF_PARAMETER_MAX_INDEX) THEN

				ZeroLoadCurrentMa := IF_PARAMETER[ParamMinIndex];
				LoadKwAt20mA := IF_PARAMETER[ParamMaxIndex];

				IF LoadKwAt20mA <= 0.0 THEN
					IF ActiveMax > 0.0 THEN
						LoadKwAt20mA := ActiveMax;
					ELSE
						LoadKwAt20mA := 1.0;
					END_IF;
					IoAdapter.Status.Diag.ScalingErrorCount := IoAdapter.Status.Diag.ScalingErrorCount + 1;
				END_IF;

				IF (ZeroLoadCurrentMa < AnalogMin) OR (ZeroLoadCurrentMa >= AnalogMax) THEN
					ZeroLoadCurrentMa := AnalogMin;
					IoAdapter.Status.Diag.ScalingErrorCount := IoAdapter.Status.Diag.ScalingErrorCount + 1;
				END_IF;

				IF (AnalogMax - ZeroLoadCurrentMa) > IO_ACTUAL_LOAD_MIN_SPAN THEN
					ActualKw :=
					(AnalogValue - ZeroLoadCurrentMa)
					* LoadKwAt20mA
					/ (AnalogMax - ZeroLoadCurrentMa);

					EngValue := ActualKw;
					ActiveMin := 0.0;
					ActiveMax := LoadKwAt20mA;
					AiSpecialScaling := TRUE;
				ELSE
					IoAdapter.Status.AiErrorCount := IoAdapter.Status.AiErrorCount + 1;
					IoAdapter.Status.Diag.ScalingErrorCount := IoAdapter.Status.Diag.ScalingErrorCount + 1;
				END_IF;

			END_IF;

		END_IF;

	END_IF;

END_ACTION

(********************************************************************
 * Purpose : Apply physical-only AI deadband exceptions
 ********************************************************************)
ACTION _AdapterInputAIDeadBand:

	(********************************************************************
	 * Gas flow, IDInfo PointID 315.
	 *
	 * This deadband is applied to the electric value only for the
	 * physical source. Force / HiLS / OTS values are already engineering
	 * values and must not be modified here.
	 *
	 * The base electric value is taken from the signal type:
	 *   4..20 mA -> 4.0
	 *   0..20 mA -> 0.0
	 *   0..10 V  -> 0.0
	 ********************************************************************)
	IF (Source = IO_SRC_PHYSICAL)
		AND AnalogRangeOk
		AND (IoBind.Entry[PointIndex].PointID = IO_ID_GAS_FLOW_SIGNAL) THEN

		IF AnalogValue < (AnalogMin + IO_GAS_FLOW_DEADBAND_ELECTRIC) THEN
			AnalogValue := AnalogMin;
			EngValue := ActiveMin;
		END_IF;

	END_IF;

END_ACTION
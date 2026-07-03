
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPost
 * File    : _AdapterOutputAO.st
 * Purpose : Connect AO output to legacy gstr mapping
 *
 * Included compatibility items:
 *   - ModuleFail read-only reference for point status
 *   - abAoDriverFail[] = OpenLine OR ConversionError OR IoSupplyError
 *   - abStatusOpenLine[] propagation
 *   - abStatusConvTempErr[] propagation
 *   - abStatusModPwrErr[] propagation
 *   - adAnalogVal[] publication for current / voltage command
 ********************************************************************)
ACTION _AdapterOutputAO: 

	EngCommand := 0.0;
	RawCommand := 0;
	AnalogValue := 0.0;
	ForceEnable := FALSE;
	ModuleFail := FALSE;
	StatusOpenLine := FALSE;
	StatusConvTempErr := FALSE;
	StatusModPwrErr := FALSE;
	AoDriverFail := FALSE;

	HilsEnable := IoAdapter.Mode.HilsEnable AND IoAdapter.Mode.HilsOutputPermit;
	OtsEnable := IoAdapter.Mode.OtsEnable AND IoAdapter.Mode.OtsOutputPermit;
	Source := IO_SRC_PHYSICAL;

	(********************************************************************
	* 1. Read default engineering command from Stateflow interface.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			EngCommand := LREAL_TO_REAL(gstrMcmIo.astrMcm_Ao[ModuleIndex].adValue[ChannelIndex]);
		IO_DOMAIN_ACM:
			EngCommand := LREAL_TO_REAL(gstrAcmIo.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex]);
		IO_DOMAIN_ESM:
			(* Reserved *)
	END_CASE;

	(********************************************************************
	* 2. Force override.
	********************************************************************)
	IF IoAdapter.Cfg.UseLegacyChkForce
		AND IoAdapter.Mode.LegacyChkForceEnable THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				ForceEnable := gMcmIoForce.astrMcm_Ao[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngCommand := LREAL_TO_REAL(gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ACM:
				ForceEnable := gAcmIoForce.astrAcm_Ao[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngCommand := LREAL_TO_REAL(gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ESM:
				(* Reserved *);
		END_CASE;
	END_IF;

	(********************************************************************
	* 3. Clamp engineering command if configured.
	********************************************************************)
	IF IoAdapter.Cfg.ClampOutputToRange THEN
		IF EngCommand > ActiveMax THEN
			EngCommand := ActiveMax;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSIF EngCommand < ActiveMin THEN
			EngCommand := ActiveMin;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSE
			IoAdapter.Point[PointIndex].Clamped := FALSE;
		END_IF;
	ELSE
		IoAdapter.Point[PointIndex].Clamped := FALSE;
	END_IF;

	(********************************************************************
	* 4. Output target selection.
	********************************************************************)
	IF ForceEnable THEN
		Source := IO_SRC_FORCE;
	ELSIF HilsEnable THEN
		Source := IO_SRC_HILS;
	ELSIF OtsEnable THEN
		Source := IO_SRC_OTS;
	ELSE
		Source := IO_SRC_PHYSICAL;
	END_IF;

	AnalogRangeOk := IO_GetAnalogRange(
		SignalType := SignalType,
		Range      := AnalogRange
		);

	RawMin    := AnalogRange.RawMin;
	RawMax    := AnalogRange.RawMax;
	AnalogMin := AnalogRange.AnalogMin;
	AnalogMax := AnalogRange.AnalogMax;

	(********************************************************************
	* 5. Publish command.
	********************************************************************)
	IF Source = IO_SRC_HILS THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				gstrMcmSimMapping.astrMcm_simAo[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			IO_DOMAIN_ACM:
				gstrAcmSimMapping.astrAcm_simAo[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			IO_DOMAIN_ESM:
				(* Reserved *)
		END_CASE;

		IF AnalogRangeOk AND (ActiveMax <> ActiveMin) THEN
			AnalogValue := AnalogMin + ((EngCommand - ActiveMin) * (AnalogMax - AnalogMin) / (ActiveMax - ActiveMin));
		ELSE
			AnalogValue := 0.0;
		END_IF;

	ELSIF Source = IO_SRC_OTS THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				gstrMcmIoOTS.astrMcm_Ao[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			IO_DOMAIN_ACM:
				gstrAcmIoOTS.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			IO_DOMAIN_ESM:
				(* Reserved *)
		END_CASE;

		RawCommand := 0;
			AnalogValue := 0.0;

	ELSE

		IF IoAdapter.Cfg.AllowPhysicalOutput
			AND IoAdapter.Mode.PhysicalOutputPermit THEN

			IF AnalogRangeOk AND IoAdapter.Cfg.UseKernelScaling THEN

				RawCommand := IO_KernelEngToRaw(
					EngValue := EngCommand,
					EngMin   := ActiveMin,
					EngMax   := ActiveMax,
					RawMin   := RawMin,
					RawMax   := RawMax
				);

				AnalogValue := LREAL_TO_REAL(IO_KernelRawToEng(
					RawValue := RawCommand,
					RawMin   := RawMin,
					RawMax   := RawMax,
					EngMin   := AnalogMin,
					EngMax   := AnalogMax
				));

				CASE Domain OF
					IO_DOMAIN_MCM:
						gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := RawCommand;
					IO_DOMAIN_ACM:
						gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := RawCommand;
					IO_DOMAIN_ESM:
						(* Reserved *)
				END_CASE;

			ELSE
				IoAdapter.Status.AoErrorCount := IoAdapter.Status.AoErrorCount + 1;
				IoAdapter.Status.Diag.ScalingErrorCount := IoAdapter.Status.Diag.ScalingErrorCount + 1;
			END_IF;

		ELSE
			IoAdapter.Status.Diag.OutputInhibitCount := IoAdapter.Status.Diag.OutputInhibitCount + 1;
		END_IF;
	END_IF;

	(********************************************************************
	* 6. Read physical AO diagnostics.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			ModuleFail := gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].bModuleFail;
			StatusOpenLine := gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex];
			StatusConvTempErr := gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex];
			StatusModPwrErr := gstrMcmIoMapping.astrMcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex];

		IO_DOMAIN_ACM:
			ModuleFail := gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].bModuleFail;
			StatusOpenLine := gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex];
			StatusConvTempErr := gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex];
			StatusModPwrErr := gstrAcmIoMapping.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex];

		IO_DOMAIN_ESM:
			(* Reserved *)
	END_CASE;

	IF (Source = IO_SRC_HILS) OR (Source = IO_SRC_OTS) THEN
		ModuleFail := TRUE;
		StatusOpenLine := FALSE;
		StatusConvTempErr := FALSE;
		StatusModPwrErr := FALSE;
	END_IF;

	AoDriverFail := StatusOpenLine OR StatusConvTempErr OR StatusModPwrErr;

	(********************************************************************
	* 7. Publish monitor and legacy interface status.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex] := AoDriverFail;
			gstrMcmIo.astrMcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex] := StatusOpenLine;
			gstrMcmIo.astrMcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex] := StatusConvTempErr;
			gstrMcmIo.astrMcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex] := StatusModPwrErr;
			gstrMcmIo.astrMcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := RawCommand;
			gstrMcmIo.astrMcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex] := REAL_TO_LREAL(AnalogValue);
			gstrMcmIo.astrMcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex];
			gstrMcmIoMon.astrMcm_Ao[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			gstrMcmIo.astrMcm_Ao[ModuleIndex].adValue[ChannelIndex] := gstrMcmIoMon.astrMcm_Ao[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ACM:
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex] := AoDriverFail;
			gstrAcmIo.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abAoDriverFail[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex] := StatusOpenLine;
			gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusOpenLine[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex] := StatusConvTempErr;
			gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusConvTempErr[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex] := StatusModPwrErr;
			gstrAcmIo.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].abStatusModPwrErr[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := RawCommand;
			gstrAcmIo.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex] := REAL_TO_LREAL(AnalogValue);
			gstrAcmIo.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adAnalogVal[ChannelIndex];
			gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngCommand);
			gstrAcmIo.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex] := gstrAcmIoMon.astrAcm_Ao[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ESM:
			(* Reserved *)
	END_CASE;

	(********************************************************************
	* 8. Update adapter point state.
	********************************************************************)
	IoAdapter.Status.AoCount := IoAdapter.Status.AoCount + 1;
	IoAdapter.Point[PointIndex].Valid := TRUE;
	IoAdapter.Point[PointIndex].Source := Source;
	IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_VALID;
	IoAdapter.Point[PointIndex].RawOut := RawCommand;
	IoAdapter.Point[PointIndex].EngEffective := EngCommand;
	IoAdapter.Point[PointIndex].ActiveMin := ActiveMin;
	IoAdapter.Point[PointIndex].ActiveMax := ActiveMax;
	IoAdapter.Point[PointIndex].ModuleOk := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ChannelOk := NOT AoDriverFail;
	IoAdapter.Point[PointIndex].ValueValid := NOT ModuleFail;
	IoAdapter.Point[PointIndex].WireBreak := StatusOpenLine;
	IoAdapter.Point[PointIndex].OtherError := StatusConvTempErr OR AoDriverFail;
	IoAdapter.Point[PointIndex].SupplyFault := StatusModPwrErr;
	IoAdapter.Point[PointIndex].ForceEnable := ForceEnable;
	IoAdapter.Point[PointIndex].HilsSelected := Source = IO_SRC_HILS;
	IoAdapter.Point[PointIndex].OtsSelected := Source = IO_SRC_OTS;
	IoAdapter.Point[PointIndex].PhysicalSelected := (Source = IO_SRC_PHYSICAL) OR (Source = IO_SRC_FORCE);

	IF ModuleFail OR AoDriverFail THEN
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

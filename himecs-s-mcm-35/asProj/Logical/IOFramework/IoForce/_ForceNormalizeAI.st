
(********************************************************************
 * Package : IOFramework
 * Task    : IoForce
 * File    : _ForceNormalizeAI.st
 * Purpose : Normalize AI force values for COSMO compatibility
 *
 * Policy:
 * - AI forcing uses adForceValue as the only command source.
 * - adForceCurrVal and aiForceCodeVal are feedback/display fields.
 * - AO analog-command support is intentionally not applied to AI.
 * - SensorFail is kept compatible with the previous force policy:
 *   current <= 3.0 mA is treated as sensor failure for current signals.
 *
 * Common functions used:
 * - IO_GetAnalogRange
 * - IO_ClampReal
 * - IO_ForceEngToAnalog
 * - IO_KernelEngToRaw
 ********************************************************************)
ACTION _ForceNormalizeAI: 
	
	IF IoBind.Status.TotalPointCount > MAX_IO_POINTS THEN
		PointLimit := MAX_IO_POINTS;
	ELSE
		PointLimit := IoBind.Status.TotalPointCount;
	END_IF;


	IF PointLimit > 0 THEN

		FOR PointIndex := 0 TO PointLimit - 1 DO

			IF IoBind.Entry[PointIndex].Valid THEN

				Domain    := IoBind.Entry[PointIndex].Legacy.Domain;
				Family    := IoBind.Entry[PointIndex].Legacy.Family;
				Direction := IoBind.Entry[PointIndex].Legacy.Direction;

				IF (Family = IO_FAMILY_AI) AND (Direction = IO_DIR_INPUT) THEN

					ModuleIndex  := IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx;
					ChannelIndex := IoBind.Entry[PointIndex].Legacy.LegacyChIdx;
					SignalType   := IoBind.Entry[PointIndex].SignalType;

					ActiveMin := IoBind.Entry[PointIndex].Range.ActiveMin;
					ActiveMax := IoBind.Entry[PointIndex].Range.ActiveMax;

					IF ActiveMax = ActiveMin THEN
						ActiveMin := IoBind.Entry[PointIndex].Range.StaticMin;
						ActiveMax := IoBind.Entry[PointIndex].Range.StaticMax;
					END_IF;

					AnalogRangeOk := IO_GetAnalogRange(
						SignalType := SignalType,
						Range      := AnalogRange
						);

					RawMin    := AnalogRange.RawMin;
					RawMax    := AnalogRange.RawMax;
					AnalogMin := AnalogRange.AnalogMin;
					AnalogMax := AnalogRange.AnalogMax;
					RawRangeOk := AnalogRange.Valid;

					IF AnalogRangeOk AND RawRangeOk AND (ActiveMax <> ActiveMin) THEN

						CASE Domain OF

							IO_DOMAIN_MCM:

								IF gMcmIoForce.astrMcm_Ai[ModuleIndex].abForceEnable[ChannelIndex] THEN

									ForceValue :=
									LREAL_TO_REAL(gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);

									ForceValue := IO_ClampReal(
										Value    := ForceValue,
										MinValue := ActiveMin,
										MaxValue := ActiveMax
										);

									ForceAnalogValue := IO_ForceEngToAnalog(
										EngValue  := ForceValue,
										EngMin    := ActiveMin,
										EngMax    := ActiveMax,
										AnalogMin := AnalogMin,
										AnalogMax := AnalogMax
										);

									SensorFail := FALSE;

									IF (SignalType = IO_SIG_0_20MA) OR (SignalType = IO_SIG_4_20MA) THEN

										IF ForceAnalogValue <= IO_FORCE_AI_LOWER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_LOWER_CURRENT_MA;
											SensorFail := TRUE;

										ELSIF ForceAnalogValue >= IO_FORCE_AI_UPPER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_UPPER_CURRENT_MA;
											SensorFail := FALSE;
										END_IF;

										ForceValue := IO_ForceAnalogToEng(
											AnalogMin   := AnalogMin,
											AnalogMax   := AnalogMax,
											EngMin      := ActiveMin,
											EngMax      := ActiveMax,
											AnalogValue := ForceAnalogValue
											);

									END_IF;

									ForceCodeValue := IO_KernelEngToRaw(
										EngValue := ForceAnalogValue,
										EngMin   := AnalogMin,
										EngMax   := AnalogMax,
										RawMin   := RawMin,
										RawMax   := RawMax
										);

									gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceValue[ChannelIndex] :=
									REAL_TO_LREAL(ForceValue);
									gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex] :=
									REAL_TO_LREAL(ForceAnalogValue);
									gMcmIoForce.astrMcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex] :=
									ForceCodeValue;
									gMcmIoForce.astrMcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] :=
									SensorFail;

									gMcmIoForce.astrMcm_Ai[ModuleIndex].adPrevForceValue[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceValue[ChannelIndex];
									gMcmIoForce.astrMcm_Ai[ModuleIndex].adPrevForceCurrVal[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex];
									gMcmIoForce.astrMcm_Ai[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex];

									ForceAiCounter := ForceAiCounter + 1;

								END_IF;


							IO_DOMAIN_ACM:

								IF gAcmIoForce.astrAcm_Ai[ModuleIndex].abForceEnable[ChannelIndex] THEN

									ForceValue :=
									LREAL_TO_REAL(gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex]);

									ForceValue := IO_ClampReal(
										Value    := ForceValue,
										MinValue := ActiveMin,
										MaxValue := ActiveMax
										);

									ForceAnalogValue := IO_ForceEngToAnalog(
										EngValue  := ForceValue,
										EngMin    := ActiveMin,
										EngMax    := ActiveMax,
										AnalogMin := AnalogMin,
										AnalogMax := AnalogMax
										);

									SensorFail := FALSE;

									IF (SignalType = IO_SIG_0_20MA) OR (SignalType = IO_SIG_4_20MA) THEN

										IF ForceAnalogValue <= IO_FORCE_AI_LOWER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_LOWER_CURRENT_MA;
											SensorFail := TRUE;

										ELSIF ForceAnalogValue >= IO_FORCE_AI_UPPER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_UPPER_CURRENT_MA;
											SensorFail := FALSE;
										END_IF;

										ForceValue := IO_ForceAnalogToEng(
											AnalogMin   := AnalogMin,
											AnalogMax   := AnalogMax,
											EngMin      := ActiveMin,
											EngMax      := ActiveMax,
											AnalogValue := ForceAnalogValue
											);

									END_IF;

									ForceCodeValue := IO_KernelEngToRaw(
										EngValue := ForceAnalogValue,
										EngMin   := AnalogMin,
										EngMax   := AnalogMax,
										RawMin   := RawMin,
										RawMax   := RawMax
										);

									gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex] :=
									REAL_TO_LREAL(ForceValue);
									gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex] :=
									REAL_TO_LREAL(ForceAnalogValue);
									gAcmIoForce.astrAcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex] :=
									ForceCodeValue;
									gAcmIoForce.astrAcm_Ai[ModuleIndex].abSensorFail[ChannelIndex] :=
									SensorFail;

									gAcmIoForce.astrAcm_Ai[ModuleIndex].adPrevForceValue[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceValue[ChannelIndex];
									gAcmIoForce.astrAcm_Ai[ModuleIndex].adPrevForceCurrVal[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex];
									gAcmIoForce.astrAcm_Ai[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex];

									ForceAiCounter := ForceAiCounter + 1;

								END_IF;


							IO_DOMAIN_ESM:

								IF gEsmIoForce.astrEsm_Ai[ModuleIndex].abForceEnable[ChannelIndex] THEN

									ForceValue :=
									LREAL_TO_REAL(gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceValue[ChannelIndex]);

									ForceValue := IO_ClampReal(
										Value    := ForceValue,
										MinValue := ActiveMin,
										MaxValue := ActiveMax
										);

									ForceAnalogValue := IO_ForceEngToAnalog(
										EngValue  := ForceValue,
										EngMin    := ActiveMin,
										EngMax    := ActiveMax,
										AnalogMin := AnalogMin,
										AnalogMax := AnalogMax
										);

									SensorFail := FALSE;

									IF (SignalType = IO_SIG_0_20MA) OR (SignalType = IO_SIG_4_20MA) THEN

										IF ForceAnalogValue <= IO_FORCE_AI_LOWER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_LOWER_CURRENT_MA;
											SensorFail := TRUE;

										ELSIF ForceAnalogValue >= IO_FORCE_AI_UPPER_CURRENT_MA THEN
											ForceAnalogValue := IO_FORCE_AI_UPPER_CURRENT_MA;
											SensorFail := FALSE;
										END_IF;

										ForceValue := IO_ForceAnalogToEng(
											AnalogMin   := AnalogMin,
											AnalogMax   := AnalogMax,
											EngMin      := ActiveMin,
											EngMax      := ActiveMax,
											AnalogValue := ForceAnalogValue
											);

									END_IF;

									ForceCodeValue := IO_KernelEngToRaw(
										EngValue := ForceAnalogValue,
										EngMin   := AnalogMin,
										EngMax   := AnalogMax,
										RawMin   := RawMin,
										RawMax   := RawMax
										);

									gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceValue[ChannelIndex] :=
									REAL_TO_LREAL(ForceValue);
									gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex] :=
									REAL_TO_LREAL(ForceAnalogValue);
									gEsmIoForce.astrEsm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex] :=
									ForceCodeValue;
									gEsmIoForce.astrEsm_Ai[ModuleIndex].abSensorFail[ChannelIndex] :=
									SensorFail;

									gEsmIoForce.astrEsm_Ai[ModuleIndex].adPrevForceValue[ChannelIndex] :=
									gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceValue[ChannelIndex];
									gEsmIoForce.astrEsm_Ai[ModuleIndex].adPrevForceCurrVal[ChannelIndex] :=
									gEsmIoForce.astrEsm_Ai[ModuleIndex].adForceCurrVal[ChannelIndex];
									gEsmIoForce.astrEsm_Ai[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] :=
									gEsmIoForce.astrEsm_Ai[ModuleIndex].aiForceCodeVal[ChannelIndex];

									ForceAiCounter := ForceAiCounter + 1;

								END_IF;

						END_CASE;

					ELSE

						ForceErrorCounter := ForceErrorCounter + 1;

					END_IF;

				END_IF;

			END_IF;

		END_FOR;

	END_IF;

END_ACTION

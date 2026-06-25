
(********************************************************************
 * Package : IOFramework
 * Task    : IoForce
 * File    : _ForceNormalizeAO.st
 * Purpose : Normalize AO force values for COSMO compatibility
 *
 * Policy:
 * - AO can be commanded by Engineering Value or Analog Value.
 * - adForceValue is the engineering command field.
 * - adForceCurrVal is the analog electrical command field.
 *   For current output it means mA. For voltage output it means V.
 * - aiForceCodeVal is maintained as raw-code feedback/display.
 * - If adForceCurrVal changed since the previous cycle, analog value
 *   is treated as the operator command.
 * - Otherwise, adForceValue is treated as the normal command source.
 * - ESM is intentionally not handled because H35CDF ESM has no AO.
 *
 * Common functions used:
 * - IO_GetAnalogRange
 * - IO_ClampReal
 * - IO_ForceAnalogToEng
 * - IO_ForceEngToAnalog
 * - IO_KernelEngToRaw
 ********************************************************************)
ACTION _ForceNormalizeAO: 
	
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

				IF (Family = IO_FAMILY_AO) AND (Direction = IO_DIR_OUTPUT) THEN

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

					IF AnalogRangeOk
						AND RawRangeOk
						AND (ActiveMax <> ActiveMin)
						AND (AnalogMax <> AnalogMin) THEN

						CASE Domain OF

							IO_DOMAIN_MCM:

								IF gMcmIoForce.astrMcm_Ao[ModuleIndex].abForceEnable[ChannelIndex] THEN

									IF gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]
										<> gMcmIoForce.astrMcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex] THEN

                                    (*******************************************
                                     * Analog command path.
                                     * COSMO changed adForceCurrVal.
                                     *******************************************)
										ForceAnalogValue :=
										LREAL_TO_REAL(gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]);

										ForceValue := IO_ForceAnalogToEng(
											AnalogMin   := AnalogMin,
											AnalogMax   := AnalogMax,
											EngMin      := ActiveMin,
											EngMax      := ActiveMax,
											AnalogValue := ForceAnalogValue
											);

									ELSE

                                    (*******************************************
                                     * Engineering command path.
                                     * COSMO changed adForceValue or no analog
                                     * command update occurred.
                                     *******************************************)
										ForceValue :=
										LREAL_TO_REAL(gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);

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

									END_IF;

									ForceCodeValue := IO_KernelEngToRaw(
										EngValue := ForceAnalogValue,
										EngMin   := AnalogMin,
										EngMax   := AnalogMax,
										RawMin   := RawMin,
										RawMax   := RawMax
										);

									gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceValue[ChannelIndex] :=
									REAL_TO_LREAL(ForceValue);
									gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex] :=
									REAL_TO_LREAL(ForceAnalogValue);
									gMcmIoForce.astrMcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex] :=
									ForceCodeValue;

									gMcmIoForce.astrMcm_Ao[ModuleIndex].adPrevForceValue[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceValue[ChannelIndex];
									gMcmIoForce.astrMcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex];
									gMcmIoForce.astrMcm_Ao[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] :=
									gMcmIoForce.astrMcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex];

									ForceAoCounter := ForceAoCounter + 1;

								END_IF;


							IO_DOMAIN_ACM:

								IF gAcmIoForce.astrAcm_Ao[ModuleIndex].abForceEnable[ChannelIndex] THEN

									IF gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]
										<> gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex] THEN

                                    (*******************************************
                                     * Analog command path.
                                     *******************************************)
										ForceAnalogValue :=
										LREAL_TO_REAL(gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex]);

										ForceValue := IO_ForceAnalogToEng(
											AnalogMin   := AnalogMin,
											AnalogMax   := AnalogMax,
											EngMin      := ActiveMin,
											EngMax      := ActiveMax,
											AnalogValue := ForceAnalogValue
											);

									ELSE

                                    (*******************************************
                                     * Engineering command path.
                                     *******************************************)
										ForceValue :=
										LREAL_TO_REAL(gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex]);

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

									END_IF;

									ForceCodeValue := IO_KernelEngToRaw(
										EngValue := ForceAnalogValue,
										EngMin   := AnalogMin,
										EngMax   := AnalogMax,
										RawMin   := RawMin,
										RawMax   := RawMax
										);

									gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex] :=
									REAL_TO_LREAL(ForceValue);
									gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex] :=
									REAL_TO_LREAL(ForceAnalogValue);
									gAcmIoForce.astrAcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex] :=
									ForceCodeValue;

									gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceValue[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceValue[ChannelIndex];
									gAcmIoForce.astrAcm_Ao[ModuleIndex].adPrevForceCurrVal[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ao[ModuleIndex].adForceCurrVal[ChannelIndex];
									gAcmIoForce.astrAcm_Ao[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] :=
									gAcmIoForce.astrAcm_Ao[ModuleIndex].aiForceCodeVal[ChannelIndex];

									ForceAoCounter := ForceAoCounter + 1;

								END_IF;

							ELSE

								ForceSkipCounter := ForceSkipCounter + 1;

						END_CASE;

					ELSE

						ForceErrorCounter := ForceErrorCounter + 1;

					END_IF;

				END_IF;

			END_IF;

		END_FOR;

	END_IF;

END_ACTION

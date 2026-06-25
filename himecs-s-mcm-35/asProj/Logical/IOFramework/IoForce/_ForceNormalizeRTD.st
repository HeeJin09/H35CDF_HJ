
(********************************************************************
 * Package : IOFramework
 * Task    : IoForce
 * File    : _ForceNormalizeRTD.st
 * Purpose : Normalize RTD force values by ForceValue-only policy
 *
 * Policy:
 * - adForceTemp is the authoritative COSMO input for RTD.
 * - aiForceCodeVal is display feedback, using 0.1 degC/code.
 * - Sensor fail is TRUE when the requested temperature is outside
 *   legacy RTD force range [-200.0, 850.0] degC.
 * - This action supports MCM, ACM and ESM RTD force structures.
 ********************************************************************)
ACTION _ForceNormalizeRTD: 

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

				IF (Family = IO_FAMILY_RTD) AND (Direction = IO_DIR_INPUT) THEN

					ModuleIndex  := IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx;
					ChannelIndex := IoBind.Entry[PointIndex].Legacy.LegacyChIdx;

					CASE Domain OF

						IO_DOMAIN_MCM:

							IF gMcmIoForce.astrMcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex] THEN

								ForceValue := LREAL_TO_REAL(gMcmIoForce.astrMcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
								SensorFail := FALSE;

								IF ForceValue < IO_FORCE_RTD_MIN_TEMP THEN
									ForceValue := IO_FORCE_RTD_MIN_TEMP;
									SensorFail := TRUE;

								ELSIF ForceValue > IO_FORCE_RTD_MAX_TEMP THEN
									ForceValue := IO_FORCE_RTD_MAX_TEMP;
									SensorFail := TRUE;
								END_IF;

								ForceCodeValue := REAL_TO_INT(ForceValue * IO_FORCE_RTD_SCALE);

								gMcmIoForce.astrMcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex] := REAL_TO_LREAL(ForceValue);
								gMcmIoForce.astrMcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex] := ForceCodeValue;
								gMcmIoForce.astrMcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;

								gMcmIoForce.astrMcm_Rtd[ModuleIndex].adPrevForceTemp[ChannelIndex] := gMcmIoForce.astrMcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex];
								gMcmIoForce.astrMcm_Rtd[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] := gMcmIoForce.astrMcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex];

								ForceRtdCounter := ForceRtdCounter + 1;

							END_IF;


						IO_DOMAIN_ACM:

							IF gAcmIoForce.astrAcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex] THEN

								ForceValue := LREAL_TO_REAL(gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
								SensorFail := FALSE;

								IF ForceValue < IO_FORCE_RTD_MIN_TEMP THEN
									ForceValue := IO_FORCE_RTD_MIN_TEMP;
									SensorFail := TRUE;

								ELSIF ForceValue > IO_FORCE_RTD_MAX_TEMP THEN
									ForceValue := IO_FORCE_RTD_MAX_TEMP;
									SensorFail := TRUE;
								END_IF;

								ForceCodeValue := REAL_TO_INT(ForceValue * IO_FORCE_RTD_SCALE);

								gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex] := REAL_TO_LREAL(ForceValue);
								gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex] := ForceCodeValue;
								gAcmIoForce.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;

								gAcmIoForce.astrAcm_Rtd[ModuleIndex].adPrevForceTemp[ChannelIndex] := gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex];
								gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] := gAcmIoForce.astrAcm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex];

								ForceRtdCounter := ForceRtdCounter + 1;

							END_IF;


						IO_DOMAIN_ESM:

							IF gEsmIoForce.astrEsm_Rtd[ModuleIndex].abForceEnable[ChannelIndex] THEN

								ForceValue := LREAL_TO_REAL(gEsmIoForce.astrEsm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
								SensorFail := FALSE;

								IF ForceValue < IO_FORCE_RTD_MIN_TEMP THEN
									ForceValue := IO_FORCE_RTD_MIN_TEMP;
									SensorFail := TRUE;

								ELSIF ForceValue > IO_FORCE_RTD_MAX_TEMP THEN
									ForceValue := IO_FORCE_RTD_MAX_TEMP;
									SensorFail := TRUE;
								END_IF;

								ForceCodeValue := REAL_TO_INT(ForceValue * IO_FORCE_RTD_SCALE);

								gEsmIoForce.astrEsm_Rtd[ModuleIndex].adForceTemp[ChannelIndex] := REAL_TO_LREAL(ForceValue);
								gEsmIoForce.astrEsm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex] := ForceCodeValue;
								gEsmIoForce.astrEsm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;

								gEsmIoForce.astrEsm_Rtd[ModuleIndex].adPrevForceTemp[ChannelIndex] := gEsmIoForce.astrEsm_Rtd[ModuleIndex].adForceTemp[ChannelIndex];
								gEsmIoForce.astrEsm_Rtd[ModuleIndex].aiPrevForceCodeVal[ChannelIndex] := gEsmIoForce.astrEsm_Rtd[ModuleIndex].aiForceCodeVal[ChannelIndex];

								ForceRtdCounter := ForceRtdCounter + 1;

							END_IF;

					END_CASE;

				END_IF;

			END_IF;

		END_FOR;

	END_IF;

END_ACTION

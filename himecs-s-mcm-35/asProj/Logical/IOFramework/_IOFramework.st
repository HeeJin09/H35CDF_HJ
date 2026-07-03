
(********************************************************************
 * Update IO adapter operation mode from project global mode flags.
 ********************************************************************)

ACTION _UpdateAdapterMode: 
	
	IoAdapter.Mode.OtsEnable := Active_OTS;
	IoAdapter.Mode.HilsEnable := Active_HiLS;
	
END_ACTION

(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre / AdapterPost
 * File    : _AdapterUpdateRange.st
 * Purpose : Update active engineering range before adapter processing
 *
 * General dynamic range rule:
 * - Dynamic range enable condition is IoBind.Entry[].Range.Dynamic.
 * - ParameterMinID / ParameterMaxID = 0 keeps the IDInfo static range.
 * - ParameterMinID / ParameterMaxID <> 0 means the value is an
 *   IF_PARAMETER[] reference.
 * - IF_PARAMETER index = ParameterID - IO_IF_PARAMETER_OFFSET.
 * - Current H35CDF setting uses IO_IF_PARAMETER_OFFSET = 0.
 * - If a future IDInfo/COSMO map uses an offset again, only the
 *   constant value needs to be changed.
 * - This logic is applied to AI and AO points.
 *
 * Actual Load / Load Demand exception:
 * - IDInfo PointID = 321 / 324 are handled as special AI scaling points.
 * - ParameterID    = reserved, not used by kW output scaling
 * - ParameterMinID = 0 kW current IF_PARAMETER reference [mA]
 * - ParameterMaxID = Load kW at 20 mA IF_PARAMETER reference [kW]
 * - ActiveMin/ActiveMax are expressed as load power [kW].
 ********************************************************************)
ACTION _AdapterUpdateRange: 

	IF IoBind.Status.TotalPointCount > MAX_IO_POINTS THEN
		PointLimit := MAX_IO_POINTS;
	ELSE
		PointLimit := IoBind.Status.TotalPointCount;
	END_IF;

	IF PointLimit > 0 THEN
		FOR PointIndex := 0 TO PointLimit - 1 DO
			IF IoBind.Entry[PointIndex].Valid THEN

				(* Default: static engineering range from IDInfo.bin. *)
				IoBind.Entry[PointIndex].Range.ActiveMin :=
				IoBind.Entry[PointIndex].Range.StaticMin;

				IoBind.Entry[PointIndex].Range.ActiveMax :=
				IoBind.Entry[PointIndex].Range.StaticMax;

				ParamMinID := IoBind.Entry[PointIndex].ParameterMinID;
				ParamMaxID := IoBind.Entry[PointIndex].ParameterMaxID;
				PointID    := IoBind.Entry[PointIndex].PointID;

				IF ((IoBind.Entry[PointIndex].Legacy.Family = IO_FAMILY_AI)
					OR (IoBind.Entry[PointIndex].Legacy.Family = IO_FAMILY_AO))
					AND IoBind.Entry[PointIndex].Range.Dynamic THEN

                    (****************************************************
                     * Special signals: Actual Load / Load Demand.
                     * Do not treat ParameterMinID / ParameterMaxID as
                     * normal engineering min/max for these points.
                     ****************************************************)
					IF ((PointID = IO_ID_ACTUAL_LOAD_SIGNAL)
						OR (PointID = IO_ID_LOAD_DEMAND_SIGNAL))
						AND (IoBind.Entry[PointIndex].Legacy.Family = IO_FAMILY_AI)
						AND (ParamMinID <> 0)
						AND (ParamMaxID <> 0)
						AND (ParamMinID >= IO_IF_PARAMETER_OFFSET)
						AND (ParamMaxID >= IO_IF_PARAMETER_OFFSET) THEN

						ParamMinIndex := ParamMinID - IO_IF_PARAMETER_OFFSET;
						ParamMaxIndex := ParamMaxID - IO_IF_PARAMETER_OFFSET;

						IF (ParamMinIndex <= IO_IF_PARAMETER_MAX_INDEX)
							AND (ParamMaxIndex <= IO_IF_PARAMETER_MAX_INDEX) THEN

							ZeroLoadCurrentMa := IF_PARAMETER[ParamMinIndex];
							LoadKwAt20mA := IF_PARAMETER[ParamMaxIndex];

							IF ZeroLoadCurrentMa >= IO_ACTUAL_LOAD_MAX_MA THEN
								ZeroLoadCurrentMa := 4.0;
							END_IF;

							IF LoadKwAt20mA <= 0.0 THEN
								IF IoBind.Entry[PointIndex].Range.StaticMax > 0.0 THEN
								LoadKwAt20mA := IoBind.Entry[PointIndex].Range.StaticMax;
								ELSE
									LoadKwAt20mA := 1.0;
							END_IF;
							END_IF;

							IoBind.Entry[PointIndex].Range.ActiveMin := 0.0;
							IoBind.Entry[PointIndex].Range.ActiveMax := LoadKwAt20mA;

						END_IF;

					ELSE

                        (************************************************
                         * Normal dynamic engineering minimum.
                         * ParameterMinID is converted to an IF_PARAMETER[]
                         * array index by using IO_IF_PARAMETER_OFFSET.
                         ************************************************)
						IF (ParamMinID <> 0) AND (ParamMinID >= IO_IF_PARAMETER_OFFSET) THEN
							ParamMinIndex := ParamMinID - IO_IF_PARAMETER_OFFSET;
							IF ParamMinIndex <= IO_IF_PARAMETER_MAX_INDEX THEN
								IoBind.Entry[PointIndex].Range.ActiveMin :=
								IF_PARAMETER[ParamMinIndex];
							END_IF;
						END_IF;

                        (************************************************
                         * Normal dynamic engineering maximum.
                         * ParameterMaxID is converted to an IF_PARAMETER[]
                         * array index by using IO_IF_PARAMETER_OFFSET.
                         ************************************************)
						IF (ParamMaxID <> 0) AND (ParamMaxID >= IO_IF_PARAMETER_OFFSET) THEN
							ParamMaxIndex := ParamMaxID - IO_IF_PARAMETER_OFFSET;
							IF ParamMaxIndex <= IO_IF_PARAMETER_MAX_INDEX THEN
								IoBind.Entry[PointIndex].Range.ActiveMax :=
								IF_PARAMETER[ParamMaxIndex];
							END_IF;
						END_IF;

					END_IF;
				END_IF;

			END_IF;
		END_FOR;
	END_IF;

END_ACTION

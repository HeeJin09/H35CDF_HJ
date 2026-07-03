(********************************************************************
 * Package : IOFramework
 * Task    : IcnAcmTx
 * File    : _IcnTxAcmAoParameter.st
 * Purpose : Transfer only the ACM AO dynamic range parameters required
 *           by ACM-side AO reverse scaling.
 *
 * Design:
 * - MCM owns IF_PARAMETER[] because COSMO writes parameters to MCM.
 * - IF_PARAMETER index = ParameterID - IO_IF_PARAMETER_OFFSET.
 * - Current H35CDF setting uses IO_IF_PARAMETER_OFFSET = 0.
 * - ACM performs physical AO scaling locally, so ACM needs the active
 *   AO engineering min/max values.
 * - Do not transfer the full IF_PARAMETER[0..5000] array.
 * - Transfer 20 REAL values only:
 *     adAcmAoIfParameterIcn[channel * 2]     = active min
 *     adAcmAoIfParameterIcn[channel * 2 + 1] = active max
 *   where channel = ModuleIndex * 2 + ChannelIndex.
 *
 * Special case:
 * - ACM AO module 4 channel 0 uses IF_PARAMETER_TC_SPD[0..1].
 * - Legacy scaling applies *1000 before using it as AO engineering
 *   range, so the transmitted active min/max values are already scaled.
 ********************************************************************)
ACTION _IcnTxAcmAoParameter:

    (* Clear all slots first so reserved channels do not keep stale data. *)
    FOR AcmAoChannelFlatIndex := 0 TO 9 DO
        AcmAoParamIndex := AcmAoChannelFlatIndex * 2;
        adAcmAoIfParameterIcn[AcmAoParamIndex] := 0.0;
        adAcmAoIfParameterIcn[AcmAoParamIndex + 1] := 0.0;
    END_FOR;

    IF IoBind.Status.TotalPointCount > MAX_IO_POINTS THEN
        PointLimit := MAX_IO_POINTS;
    ELSE
        PointLimit := IoBind.Status.TotalPointCount;
    END_IF;

    IF PointLimit > 0 THEN
        FOR PointIndex := 0 TO PointLimit - 1 DO
            IF IoBind.Entry[PointIndex].Valid
                AND (IoBind.Entry[PointIndex].Legacy.Domain = IO_DOMAIN_ACM)
                AND (IoBind.Entry[PointIndex].Legacy.Family = IO_FAMILY_AO)
                AND (IoBind.Entry[PointIndex].Legacy.Direction = IO_DIR_OUTPUT) THEN

                AcmAoChannelFlatIndex :=
                    (IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx * 2)
                    + IoBind.Entry[PointIndex].Legacy.LegacyChIdx;

                IF AcmAoChannelFlatIndex <= 9 THEN
                    AcmAoParamIndex := AcmAoChannelFlatIndex * 2;

                    AcmAoRangeMinValue := IoBind.Entry[PointIndex].Range.StaticMin;
                    AcmAoRangeMaxValue := IoBind.Entry[PointIndex].Range.StaticMax;

                    IF IoBind.Entry[PointIndex].Range.Dynamic THEN
                        ParamMinID := IoBind.Entry[PointIndex].ParameterMinID;
                        ParamMaxID := IoBind.Entry[PointIndex].ParameterMaxID;

                        IF (ParamMinID <> 0) AND (ParamMinID >= IO_IF_PARAMETER_OFFSET) THEN
                            ParamMinIndex := ParamMinID - IO_IF_PARAMETER_OFFSET;
                            IF ParamMinIndex <= IO_IF_PARAMETER_MAX_INDEX THEN
                                AcmAoRangeMinValue := IF_PARAMETER[ParamMinIndex];
                            END_IF;
                        END_IF;

                        IF (ParamMaxID <> 0) AND (ParamMaxID >= IO_IF_PARAMETER_OFFSET) THEN
                            ParamMaxIndex := ParamMaxID - IO_IF_PARAMETER_OFFSET;
                            IF ParamMaxIndex <= IO_IF_PARAMETER_MAX_INDEX THEN
                                AcmAoRangeMaxValue := IF_PARAMETER[ParamMaxIndex];
                            END_IF;
                        END_IF;

                        (* Safety fallback: keep the IDInfo static range when
                           both transmitted parameter values are zero. This
                           replaces the legacy per-signal default assignments. *)
                        IF (AcmAoRangeMinValue = 0.0) AND (AcmAoRangeMaxValue = 0.0) THEN
                            AcmAoRangeMinValue := IoBind.Entry[PointIndex].Range.StaticMin;
                            AcmAoRangeMaxValue := IoBind.Entry[PointIndex].Range.StaticMax;
                        END_IF;
                    END_IF;

                    adAcmAoIfParameterIcn[AcmAoParamIndex] := AcmAoRangeMinValue;
                    adAcmAoIfParameterIcn[AcmAoParamIndex + 1] := AcmAoRangeMaxValue;
                END_IF;
            END_IF;
        END_FOR;
    END_IF;

    (****************************************************************
     * TC speed AO range override.
     * Legacy BaseFrame used:
     *   gstrAcmIo.astrAcm_Ao[4].adValueMin[0] := IF_PARAMETER_TC_SPD[0] * 1000;
     *   gstrAcmIo.astrAcm_Ao[4].adValueMax[0] := IF_PARAMETER_TC_SPD[1] * 1000;
     ****************************************************************)
    TcSpeedMinValue := IF_PARAMETER_TC_SPD[0];
    TcSpeedMaxValue := IF_PARAMETER_TC_SPD[1];

    IF (TcSpeedMinValue = 0.0) AND (TcSpeedMaxValue = 0.0) THEN
        TcSpeedMaxValue := 60000.0;
    END_IF;

    (* ACM AO[4].CH0 = flat channel 8 -> array index 16/17. *)
    adAcmAoIfParameterIcn[16] := TcSpeedMinValue * 1000.0;
    adAcmAoIfParameterIcn[17] := TcSpeedMaxValue * 1000.0;

END_ACTION

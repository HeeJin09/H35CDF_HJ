
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre
 * File    : _AdapterPre.st
 * Purpose : Input-side adapter dispatcher
 ********************************************************************)
ACTION _AdapterPre: 

	PreUpdateCounter := PreUpdateCounter + 1;

	IoAdapter.Status.PreDone := FALSE;

	IoAdapter.Status.DiCount  := 0;
	IoAdapter.Status.AiCount  := 0;
	IoAdapter.Status.RtdCount := 0;

	IoAdapter.Status.DiErrorCount  := 0;
	IoAdapter.Status.AiErrorCount  := 0;
	IoAdapter.Status.RtdErrorCount := 0;

	IoAdapter.Status.McmEnabled := IoAdapter.Cfg.EnableMcm;
	IoAdapter.Status.AcmEnabled := IoAdapter.Cfg.EnableAcm;
	IoAdapter.Status.EsmEnabled := IoAdapter.Cfg.EnableEsm;

	_UpdateAdapterMode;
	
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

				ModuleIndex  := IoBind.Entry[PointIndex].Legacy.LegacyModuleIdx;
				ChannelIndex := IoBind.Entry[PointIndex].Legacy.LegacyChIdx;

				SignalType := IoBind.Entry[PointIndex].SignalType;
				ActiveMin := IoBind.Entry[PointIndex].Range.ActiveMin;
				ActiveMax := IoBind.Entry[PointIndex].Range.ActiveMax;

				DomainEnabled := FALSE;

				CASE Domain OF
					IO_DOMAIN_MCM:
						DomainEnabled := IoAdapter.Cfg.EnableMcm;
					IO_DOMAIN_ACM:
						DomainEnabled := IoAdapter.Cfg.EnableAcm;
					IO_DOMAIN_ESM:
						DomainEnabled := IoAdapter.Cfg.EnableEsm;
					ELSE
						DomainEnabled := FALSE;
				END_CASE;

				IF DomainEnabled AND (Direction = IO_DIR_INPUT) THEN
					CASE Family OF
						IO_FAMILY_DI,
						IO_FAMILY_DIWB:
							_AdapterInputDI;
						IO_FAMILY_AI:
							_AdapterInputAI;
						IO_FAMILY_RTD:
							_AdapterInputRTD;
						ELSE
							PreSkipCounter := PreSkipCounter + 1;
					END_CASE;
				ELSE
					PreSkipCounter := PreSkipCounter + 1;
				END_IF;
			END_IF;
		END_FOR;
	END_IF;

	IoAdapter.Status.PreDone := TRUE;
	IoAdapter.Status.Diag.InputUpdateCount := IoAdapter.Status.Diag.InputUpdateCount + 1;

END_ACTION

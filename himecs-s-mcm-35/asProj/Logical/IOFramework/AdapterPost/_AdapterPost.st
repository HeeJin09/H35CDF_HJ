
(********************************************************************
* Package : IOFramework
* Task    : AdapterPost
* File    : _AdapterPost.st
* Purpose : Output-side adapter dispatcher
********************************************************************)
ACTION _AdapterPost: 
	
	PostUpdateCounter := PostUpdateCounter + 1;

	IoAdapter.Status.PostDone := FALSE;

	IoAdapter.Status.DoCount := 0;
	IoAdapter.Status.AoCount := 0;

	IoAdapter.Status.DoErrorCount := 0;
	IoAdapter.Status.AoErrorCount := 0;

	_UpdateAdapterMode;
	_AdapterUpdateRange;
	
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

				IF DomainEnabled AND (Direction = IO_DIR_OUTPUT) THEN
					CASE Family OF
						IO_FAMILY_DO:
							_AdapterOutputDO;
						IO_FAMILY_AO:
							_AdapterOutputAO;
						ELSE
							PostSkipCounter := PostSkipCounter + 1;
					END_CASE;
				ELSE
					PostSkipCounter := PostSkipCounter + 1;
				END_IF;
			END_IF;
		END_FOR;
	END_IF;

	IoAdapter.Status.PostDone := TRUE;
	IoAdapter.Status.Diag.OutputUpdateCount := IoAdapter.Status.Diag.OutputUpdateCount + 1;

END_ACTION

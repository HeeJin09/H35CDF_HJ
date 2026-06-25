(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre
 * File    : AdapterPre.st
 * Purpose : Execute input-side IO Adapter before ECU logic
 ********************************************************************)

PROGRAM _INIT

    AdapterPreEnable := TRUE;
    AdapterPreReady  := FALSE;
    AdapterPreError  := FALSE;
    AdapterPreRun    := FALSE;

    PreUpdateCounter := 0;
    PreSkipCounter   := 0;
    PreErrorCounter  := 0;

    IoAdapter.Cfg.Enable              := TRUE;
    IoAdapter.Cfg.UseKernelScaling    := TRUE;
    IoAdapter.Cfg.UseLegacyChkForce   := TRUE;

    IoAdapter.Cfg.PublishIoMon        := TRUE;
    IoAdapter.Cfg.PublishLegacyMeta   := TRUE;

    IoAdapter.Cfg.ClampInputToRange   := FALSE;
    IoAdapter.Cfg.ClampOutputToRange  := TRUE;

    IoAdapter.Cfg.AllowPhysicalInput  := TRUE;
    IoAdapter.Cfg.AllowPhysicalOutput := TRUE;

    IoAdapter.Cfg.EnableMcm           := TRUE;
    IoAdapter.Cfg.EnableAcm           := TRUE;
    IoAdapter.Cfg.EnableEsm           := TRUE;

    IoAdapter.Cfg.EnableSpecial       := FALSE;

    IoAdapter.Mode.HilsEnable           := FALSE;
    IoAdapter.Mode.OtsEnable            := FALSE;
    IoAdapter.Mode.PhysicalOutputPermit := TRUE;
    IoAdapter.Mode.HilsOutputPermit     := TRUE;
    IoAdapter.Mode.OtsOutputPermit      := TRUE;
    IoAdapter.Mode.LegacyChkForceEnable := TRUE;

    IoAdapter.Status.State        := IO_ADAPTER_INIT;
    IoAdapter.Status.Ready        := FALSE;
    IoAdapter.Status.Busy         := FALSE;
    IoAdapter.Status.Error        := FALSE;
    IoAdapter.Status.InitDone     := TRUE;
	IoAdapter.Status.BindingReady := FALSE;
    IoAdapter.Status.PreDone      := FALSE;
    IoAdapter.Status.PostDone     := FALSE;

END_PROGRAM


PROGRAM _CYCLIC

    AdapterPreReady := FALSE;
    AdapterPreError := FALSE;
    AdapterPreRun   := FALSE;

    IF NOT AdapterPreEnable
        OR NOT IoAdapter.Cfg.Enable THEN

        IoAdapter.Status.State := IO_ADAPTER_INIT;
        IoAdapter.Status.Ready := FALSE;
        IoAdapter.Status.Busy  := FALSE;
        IoAdapter.Status.PreDone := FALSE;

    ELSIF NOT IoRegistry.Status.Ready
        OR NOT IoBind.Status.Ready THEN

        IoAdapter.Status.State := IO_ADAPTER_WAIT_BIND;
        IoAdapter.Status.Ready := FALSE;
        IoAdapter.Status.BindingReady := FALSE;
        IoAdapter.Status.PreDone := FALSE;

    ELSE

        IoAdapter.Status.State := IO_ADAPTER_RUN;
        IoAdapter.Status.Ready := TRUE;
        IoAdapter.Status.BindingReady := TRUE;
        AdapterPreReady := TRUE;
        AdapterPreRun := TRUE;

    END_IF;

    IF AdapterPreRun THEN
        IoAdapter.Status.Busy := TRUE;
        IoAdapter.Status.CycleCounter := IoAdapter.Status.CycleCounter + 1;

        _AdapterUpdateRange;
        _AdapterPre;

        IoAdapter.Status.Busy := FALSE;
    END_IF;

    AdapterPreError := IoAdapter.Status.Error;

END_PROGRAM


PROGRAM _EXIT
    AdapterPreRun := FALSE;
END_PROGRAM


(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPost
 * File    : AdapterPost.st
 * Purpose : Execute output-side IO Adapter after ECU logic
 ********************************************************************)

PROGRAM _INIT

    AdapterPostEnable := TRUE;
    AdapterPostReady  := FALSE;
    AdapterPostError  := FALSE;
    AdapterPostRun    := FALSE;

    PostUpdateCounter := 0;
    PostSkipCounter   := 0;
    PostErrorCounter  := 0;

    IoAdapter.Status.PostDone := FALSE;

END_PROGRAM


PROGRAM _CYCLIC

    AdapterPostReady := FALSE;
    AdapterPostError := FALSE;
    AdapterPostRun   := FALSE;

    IF NOT AdapterPostEnable
        OR NOT IoAdapter.Cfg.Enable THEN

        IoAdapter.Status.PostDone := FALSE;

    ELSIF NOT IoRegistry.Status.Ready
        OR NOT IoBind.Status.Ready THEN

        IoAdapter.Status.PostDone := FALSE;
        IoAdapter.Status.BindingReady := FALSE;

    ELSE

        IoAdapter.Status.BindingReady := TRUE;
        AdapterPostReady := TRUE;
        AdapterPostRun := TRUE;

    END_IF;

    IF AdapterPostRun THEN
        _AdapterUpdateRange;
        _AdapterPost;
    END_IF;

    AdapterPostError := IoAdapter.Status.Error;

END_PROGRAM


PROGRAM _EXIT
    AdapterPostRun := FALSE;
END_PROGRAM

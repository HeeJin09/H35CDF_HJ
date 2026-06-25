(********************************************************************
 * Task    : IoBinding
 * File    : IoBinding.st
 * Purpose : Execute IO binding build sequence
 ********************************************************************)

PROGRAM _INIT

	AutoBuildEnable   := TRUE;

	BuildRequest      := FALSE;
	RebuildRequest    := FALSE;
	BuildExecute      := FALSE;
	BuildRequested    := FALSE;

	BuildDone         := FALSE;
	BuildBusy         := FALSE;
	BuildError        := FALSE;
	BuildResult       := IO_BIND_OK;

	LastRegistryReady := FALSE;
	LastBindingReady  := FALSE;

END_PROGRAM


PROGRAM _CYCLIC

    (***************************************************************
     * Default command
     ***************************************************************)
	BuildExecute := FALSE;


    (***************************************************************
     * Rebuild request
     * This is useful during commissioning or IDInfo update.
     ***************************************************************)
	IF RebuildRequest THEN

		IoBind.Status.Ready := FALSE;
		IoBind.Status.Error := FALSE;
		IoBind.Status.Busy  := FALSE;

		BuildRequested := FALSE;
		BuildRequest   := TRUE;

		RebuildRequest := FALSE;

	END_IF;


    (***************************************************************
     * Automatic build after registry is ready
     ***************************************************************)
	IF AutoBuildEnable THEN

		IF IoRegistry.Status.Ready
			AND NOT IoBind.Status.Ready
			AND NOT BuildRequested
			AND NOT BuildBusy THEN

			BuildRequest := TRUE;

		END_IF;

	END_IF;


    (***************************************************************
     * Generate one-cycle execute pulse
     ***************************************************************)
	IF BuildRequest THEN

		BuildExecute   := TRUE;
		BuildRequested := TRUE;
		BuildRequest   := FALSE;

	END_IF;


    (***************************************************************
     * Execute global library FB
     ***************************************************************)
	IO_BuildBinder(
		Execute  := BuildExecute,
		Registry := IoRegistry,
		Binding  := IoBind
		);


    (***************************************************************
     * Mirror FB outputs for watch/debug
     ***************************************************************)
	BuildDone   := IO_BuildBinder.Done;
	BuildBusy   := IO_BuildBinder.Busy;
	BuildError  := IO_BuildBinder.Error;
	BuildResult := IO_BuildBinder.Result;


    (***************************************************************
     * Allow manual retry after error by RebuildRequest only.
     * Auto-retry is intentionally blocked to avoid cyclic rebuild loop.
     ***************************************************************)
	IF BuildError THEN
		BuildRequested := TRUE;
	END_IF;


    (***************************************************************
     * Capture status history for debugging
     ***************************************************************)
	LastRegistryReady := IoRegistry.Status.Ready;
	LastBindingReady  := IoBind.Status.Ready;

END_PROGRAM


PROGRAM _EXIT

	BuildExecute := FALSE;

END_PROGRAM
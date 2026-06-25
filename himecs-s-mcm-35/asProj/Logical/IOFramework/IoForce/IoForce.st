 
(********************************************************************
 * Package : IOFramework
 * Task    : IoForce
 * File    : IoForce.st
 * Purpose : Execute force-management sequence before AdapterPre
 *
 * Recommended cyclic order:
 * 1. COSMO / OPC UA variable update
 * 2. IoForce
 * 3. AdapterPre
 * 4. ECU_Logic / Simulink
 * 5. AdapterPost
 * 6. Output transport
 ********************************************************************)

PROGRAM _INIT

    (***************************************************************
     * Keep legacy chkForce initialization behavior.
     * ESM is not affected by TestMode, but force structures are
     * cleared once at startup just like the legacy chkForce task.
     ***************************************************************)
	memset(ADR(gMcmIoForce), 0, SIZEOF(gMcmIoForce));
	memset(ADR(gAcmIoForce), 0, SIZEOF(gAcmIoForce));
	memset(ADR(gEsmIoForce), 0, SIZEOF(gEsmIoForce));

	IoForceEnable     := TRUE;
	IoForceReady      := FALSE;
	IoForceBusy       := FALSE;
	IoForceError      := FALSE;

	ForceApplyCounter := 0;
	ForceAiCounter    := 0;
	ForceAoCounter    := 0;
	ForceRtdCounter   := 0;
	ForceSkipCounter  := 0;
	ForceErrorCounter := 0;

END_PROGRAM


PROGRAM _CYCLIC

	IoForceReady := FALSE;
	IoForceBusy  := FALSE;
	IoForceError := FALSE;

	IF IoForceEnable
		AND IoRegistry.Status.Ready
		AND IoBind.Status.Ready THEN

		IoForceBusy := TRUE;

        (***********************************************************
         * Legacy-compatible TestMode force enable handling.
         * This action intentionally does not touch gEsmIoForce.
         ***********************************************************)
		_ForceApplyTestMode;

        (***********************************************************
         * Force normalization.
         * AI uses Engineering ForceValue as the only command source.
         * AO accepts Engineering ForceValue or Analog ForceCurrVal.
         * Existing CodeValue / CurrentValue fields are maintained
         * as display feedback for COSMO compatibility.
         ***********************************************************)
		_ForceNormalizeAI;
		_ForceNormalizeAO;
		_ForceNormalizeRTD;

		IoForceBusy  := FALSE;
		IoForceReady := TRUE;

	ELSE

		IF NOT IoForceEnable THEN
			IoForceReady := FALSE;
		END_IF;

	END_IF;

END_PROGRAM


PROGRAM _EXIT

	IoForceBusy := FALSE;

END_PROGRAM



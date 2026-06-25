
(********************************************************************
 * Package : IOFramework
 * Task    : IoForce
 * File    : _ForceApplyTestMode.st
 * Purpose : Legacy-compatible TestMode force-enable handling
 *
 * Source reference:
 * - BaseFrame / chkForce / atTestMode.st
 *
 * Important compatibility notes:
 * - bTestMode, bTestModeLOP, bGasLeakageTest and bTestModeStatus
 *   are existing COSMO-facing global variables and must not be renamed.
 * - ESM is a safety/input-monitoring domain. This action intentionally
 *   does not modify gEsmIoForce.
 * - Phase 1 intentionally does not snapshot current output values.
 *   This keeps behavior close to the legacy atTestMode.st.
 ********************************************************************)
ACTION _ForceApplyTestMode: 

	TestModeActive := (bTestMode = TRUE) OR (bTestModeLOP = TRUE);
	GasLeakageActive := bGasLeakageTest;


(********************************************************************
 * Case 1: Normal Test Mode
 * - Enable MCM/ACM DO and AO forcing once.
 ********************************************************************)
	IF TestModeActive AND (NOT GasLeakageActive) THEN

		IF bTestModeStatus = FALSE THEN

        (***********************************************************
         * MCM DO force enable
         ***********************************************************)
			FOR ModuleNo := 0 TO MAX_MCM_DO_MODULE_MINUS1 DO
				FOR ChannelNo := 0 TO MAX_MCM_DO_CHANNELS_MINUS1 DO
					gMcmIoForce.astrMcm_Do[ModuleNo].abForceEnable[ChannelNo] := TRUE;
				END_FOR;
			END_FOR;

        (***********************************************************
         * MCM AO force enable
         ***********************************************************)
			FOR ModuleNo := 0 TO MAX_MCM_AO_MODULE_MINUS1 DO
				FOR ChannelNo := 0 TO MAX_MCM_AO_CHANNELS_MINUS1 DO
					gMcmIoForce.astrMcm_Ao[ModuleNo].abForceEnable[ChannelNo] := TRUE;
				END_FOR;
			END_FOR;

        (***********************************************************
         * ACM DO force enable
         ***********************************************************)
			FOR ModuleNo := 0 TO MAX_ACM_DO_MODULE_MINUS1 DO
				FOR ChannelNo := 0 TO MAX_ACM_DO_CHANNELS_MINUS1 DO
					gAcmIoForce.astrAcm_Do[ModuleNo].abForceEnable[ChannelNo] := TRUE;
				END_FOR;
			END_FOR;

        (***********************************************************
         * ACM AO force enable
         ***********************************************************)
			FOR ModuleNo := 0 TO MAX_ACM_AO_MODULE_MINUS1 DO
				FOR ChannelNo := 0 TO MAX_ACM_AO_CHANNELS_MINUS1 DO
					gAcmIoForce.astrAcm_Ao[ModuleNo].abForceEnable[ChannelNo] := TRUE;
				END_FOR;
			END_FOR;

			bTestModeStatus := TRUE;
			ForceApplyCounter := ForceApplyCounter + 1;

		END_IF;


(********************************************************************
 * Case 2: Gas Leakage Test Mode
 * - Keep legacy safety override behavior.
 * - Only selected MCM/ACM outputs are cleared.
 * - ESM is not modified.
 ********************************************************************)
	ELSIF TestModeActive AND GasLeakageActive THEN

    (***************************************************************
     * MCM DO module 0, channel 6..7 clear
     ***************************************************************)
		FOR ChannelNo := 0 TO MAX_MCM_DO_CHANNELS_MINUS1 DO
			CASE ChannelNo OF
				6..7:
					gMcmIoForce.astrMcm_Do[0].abForceEnable[ChannelNo] := FALSE;
					gMcmIoForce.astrMcm_Do[0].abForceStatus[ChannelNo] := FALSE;
					gMcmIoForce.astrMcm_Do[0].abForceValue[ChannelNo] := FALSE;
					gMcmIoForce.astrMcm_Do[0].bForceModuleFail := FALSE;
			END_CASE;
		END_FOR;

    (***************************************************************
     * ACM DO module 1, channel 0..8 clear
     ***************************************************************)
		FOR ChannelNo := 0 TO MAX_ACM_DO_CHANNELS_MINUS1 DO
			CASE ChannelNo OF
				0..8:
					gAcmIoForce.astrAcm_Do[1].abForceEnable[ChannelNo] := FALSE;
					gAcmIoForce.astrAcm_Do[1].abForceStatus[ChannelNo] := FALSE;
					gAcmIoForce.astrAcm_Do[1].abForceValue[ChannelNo] := FALSE;
					gAcmIoForce.astrAcm_Do[1].bForceModuleFail := FALSE;
			END_CASE;
		END_FOR;

    (***************************************************************
     * ACM AO module 0 clear
     ***************************************************************)
		memset(ADR(gAcmIoForce.astrAcm_Ao[0]), 0, SIZEOF(gAcmIoForce.astrAcm_Ao[0]));

		bTestModeStatus := FALSE;
		ForceApplyCounter := ForceApplyCounter + 1;


(********************************************************************
 * Case 3: Test Mode off
 * - Clear MCM/ACM force structures once.
 * - Keep ESM force structure untouched, same as legacy atTestMode.st.
 ********************************************************************)
	ELSE

		IF bTestModeStatus = TRUE THEN

			memset(ADR(gMcmIoForce), 0, SIZEOF(gMcmIoForce));
			memset(ADR(gAcmIoForce), 0, SIZEOF(gAcmIoForce));

			bTestModeStatus := FALSE;
			ForceApplyCounter := ForceApplyCounter + 1;

		END_IF;

	END_IF;
	
END_ACTION

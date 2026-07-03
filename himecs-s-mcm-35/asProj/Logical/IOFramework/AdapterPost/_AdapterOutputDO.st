
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPost
 * File    : _AdapterOutputDO.st
 * Purpose : Connect DO output to legacy gstr mapping
 *
 * Included compatibility items:
 *   - ModuleFail read-only reference for point status
 *   - abStatus[] propagation from physical mapping
 *   - Source priority: Force > HiLS > OTS > Physical
 ********************************************************************)
ACTION _AdapterOutputDO: 

	BoolCommand := FALSE;
	ForceEnable := FALSE;
	ModuleFail := FALSE;
	StatusDo := FALSE;

	HilsEnable := IoAdapter.Mode.HilsEnable AND IoAdapter.Mode.HilsOutputPermit;
	OtsEnable := IoAdapter.Mode.OtsEnable AND IoAdapter.Mode.OtsOutputPermit;
	Source := IO_SRC_PHYSICAL;

	(********************************************************************
	* 1. Read default output command from Stateflow interface.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			BoolCommand := gstrMcmIo.astrMcm_Do[ModuleIndex].abValue[ChannelIndex];
		IO_DOMAIN_ACM:
			BoolCommand := gstrAcmIo.astrAcm_Do[ModuleIndex].abValue[ChannelIndex];
		IO_DOMAIN_ESM:
			BoolCommand := gstrEsmIo.astrEsm_Do[ModuleIndex].abValue[ChannelIndex];
	END_CASE;

	(********************************************************************
	* 2. Force override.
	********************************************************************)
	IF IoAdapter.Cfg.UseLegacyChkForce
		AND IoAdapter.Mode.LegacyChkForceEnable THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				ForceEnable := gMcmIoForce.astrMcm_Do[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					BoolCommand := gMcmIoForce.astrMcm_Do[ModuleIndex].abForceValue[ChannelIndex];
				END_IF;

			IO_DOMAIN_ACM:
				ForceEnable := gAcmIoForce.astrAcm_Do[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					BoolCommand := gAcmIoForce.astrAcm_Do[ModuleIndex].abForceValue[ChannelIndex];
				END_IF;

			IO_DOMAIN_ESM:
				ForceEnable := gEsmIoForce.astrEsm_Do[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					BoolCommand := gEsmIoForce.astrEsm_Do[ModuleIndex].abForceValue[ChannelIndex];
				END_IF;
		END_CASE;
	END_IF;

	(********************************************************************
	* 3. Output target selection.
	********************************************************************)
	IF ForceEnable THEN
		Source := IO_SRC_FORCE;
	ELSIF HilsEnable THEN
		Source := IO_SRC_HILS;
	ELSIF OtsEnable THEN
		Source := IO_SRC_OTS;
	ELSE
		Source := IO_SRC_PHYSICAL;
	END_IF;

	(********************************************************************
	 * 4. Publish output command.
	 *
	 * BoolCommand is the logical output command used by ECU / COSMO /
	 * HiLS / OTS interface.
	 *
	 * PhysicalCommand is used only when writing to a real physical DO
	 * output module. NO/NC conversion must be applied only at the final
	 * physical output owner.
	 ********************************************************************)	
	PhysicalCommand := BoolCommand;

	IF (Domain = IO_DOMAIN_MCM) AND (SignalType = IO_SIG_NC) THEN
		PhysicalCommand := NOT BoolCommand;
	END_IF;
	
	IF Source = IO_SRC_HILS THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				gstrMcmSimMapping.astrMcm_simDo[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
			IO_DOMAIN_ACM:
				gstrAcmSimMapping.astrAcm_simDo[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
			IO_DOMAIN_ESM:
				gstrEsmSimMapping.astrEsm_simDo[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
		END_CASE;

	ELSIF Source = IO_SRC_OTS THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				gstrMcmIoOTS.astrMcm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
			IO_DOMAIN_ACM:
				gstrAcmIoOTS.astrAcm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
			IO_DOMAIN_ESM:
				gstrEsmIoOTS.astrEsm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
		END_CASE;

	ELSE

		IF IoAdapter.Cfg.AllowPhysicalOutput
			AND IoAdapter.Mode.PhysicalOutputPermit THEN

			CASE Domain OF
				IO_DOMAIN_MCM:
					(* MCM local DO: MCM owns the physical output module. Apply NO/NC conversion here. *)
					gstrMcmIoMapping.astrMcm_Do[ModuleIndex].abValue[ChannelIndex] := PhysicalCommand;
				IO_DOMAIN_ACM:
					(* ACM remote DO: MCM sends logical command only. ACM AdapterPost applies NO/NC before physical output. *)
					gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
				IO_DOMAIN_ESM:
					(* ESM remote/safety path: keep logical command here. Physical conversion belongs to the final output owner. *)
					gstrEsmIoMapping.astrEsm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
			END_CASE;

		ELSE
			IoAdapter.Status.Diag.OutputInhibitCount := IoAdapter.Status.Diag.OutputInhibitCount + 1;
		END_IF;
	END_IF;

	(********************************************************************
	* 5. Read physical diagnostics.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			ModuleFail := gstrMcmIoMapping.astrMcm_Do[ModuleIndex].bModuleFail;
			StatusDo := gstrMcmIoMapping.astrMcm_Do[ModuleIndex].abStatus[ChannelIndex];

		IO_DOMAIN_ACM:
			ModuleFail := gstrAcmIoMapping.astrAcm_Do[ModuleIndex].bModuleFail;
			StatusDo := gstrAcmIoMapping.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex];

		IO_DOMAIN_ESM:
			ModuleFail := gstrEsmIoMapping.astrEsm_Do[ModuleIndex].bModuleFail;
			StatusDo := gstrEsmIoMapping.astrEsm_Do[ModuleIndex].abStatus[ChannelIndex];
	END_CASE;

	IF (Source = IO_SRC_HILS) OR (Source = IO_SRC_OTS) THEN
		ModuleFail := TRUE;
		StatusDo := FALSE;
	END_IF;

	(********************************************************************
	* 6. Publish monitor and legacy interface status.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			gstrMcmIoMon.astrMcm_Do[ModuleIndex].abStatus[ChannelIndex] := StatusDo;
			gstrMcmIo.astrMcm_Do[ModuleIndex].abStatus[ChannelIndex] := gstrMcmIoMon.astrMcm_Do[ModuleIndex].abStatus[ChannelIndex];
			gstrMcmIoMon.astrMcm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;

		IO_DOMAIN_ACM:
			gstrAcmIoMon.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex] := StatusDo;
			gstrAcmIo.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex] := gstrAcmIoMon.astrAcm_Do[ModuleIndex].abStatus[ChannelIndex];
			gstrAcmIoMon.astrAcm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;

		IO_DOMAIN_ESM:
			gstrEsmIoMon.astrEsm_Do[ModuleIndex].abStatus[ChannelIndex] := StatusDo;
			gstrEsmIo.astrEsm_Do[ModuleIndex].abStatus[ChannelIndex] := gstrEsmIoMon.astrEsm_Do[ModuleIndex].abStatus[ChannelIndex];
			gstrEsmIoMon.astrEsm_Do[ModuleIndex].abValue[ChannelIndex] := BoolCommand;
	END_CASE;

	(********************************************************************
	* 7. Update adapter point state.
	********************************************************************)
	IoAdapter.Status.DoCount := IoAdapter.Status.DoCount + 1;
	IoAdapter.Point[PointIndex].Valid := TRUE;
	IoAdapter.Point[PointIndex].Source := Source;
	IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_VALID;
	IoAdapter.Point[PointIndex].EngEffective := BOOL_TO_REAL(BoolCommand);
	IoAdapter.Point[PointIndex].ModuleOk := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ChannelOk := NOT StatusDo;
	IoAdapter.Point[PointIndex].ValueValid := NOT ModuleFail;
	IoAdapter.Point[PointIndex].OtherError := StatusDo;
	IoAdapter.Point[PointIndex].ForceEnable := ForceEnable;
	IoAdapter.Point[PointIndex].HilsSelected := Source = IO_SRC_HILS;
	IoAdapter.Point[PointIndex].OtsSelected := Source = IO_SRC_OTS;
	IoAdapter.Point[PointIndex].PhysicalSelected := (Source = IO_SRC_PHYSICAL) OR (Source = IO_SRC_FORCE);

	IF ModuleFail OR StatusDo THEN
		IF (Source = IO_SRC_PHYSICAL) OR (Source = IO_SRC_FORCE) THEN
			IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_FAULT;
		END_IF;
	END_IF;

	IF Source = IO_SRC_FORCE THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_FORCED;
		IoAdapter.Status.Diag.ForceSelectedCount := IoAdapter.Status.Diag.ForceSelectedCount + 1;
	ELSIF Source = IO_SRC_HILS THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_SIMULATED;
		IoAdapter.Status.Diag.HilsSelectedCount := IoAdapter.Status.Diag.HilsSelectedCount + 1;
	ELSIF Source = IO_SRC_OTS THEN
		IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_SIMULATED;
		IoAdapter.Status.Diag.OtsSelectedCount := IoAdapter.Status.Diag.OtsSelectedCount + 1;
	ELSE
		IoAdapter.Status.Diag.PhysicalSelectedCount := IoAdapter.Status.Diag.PhysicalSelectedCount + 1;
	END_IF;
	
END_ACTION

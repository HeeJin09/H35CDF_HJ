
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre
 * File    : _AdapterInputDI.st
 * Purpose : Connect DI / DIWB input to legacy gstr interface
 *
 * Included compatibility items:
 *   - ModuleFail read-only reference for point status
 *   - X20DI4375 wire-break propagation
 *   - Source priority: Force > HiLS > OTS > Physical
 ********************************************************************)
ACTION _AdapterInputDI: 

	BoolValue := FALSE;
	ForceEnable := FALSE;
	HilsEnable := IoAdapter.Mode.HilsEnable;
	OtsEnable := IoAdapter.Mode.OtsEnable;
	Source := IO_SRC_PHYSICAL;
	ModuleFail := FALSE;
	WireBreak := FALSE;

	(********************************************************************
	* 1. Read force enable and force value.
	********************************************************************)
	IF IoAdapter.Cfg.UseLegacyChkForce
		AND IoAdapter.Mode.LegacyChkForceEnable THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				IF Family = IO_FAMILY_DI THEN
					ForceEnable := gMcmIoForce.astrMcm_Di[ModuleIndex].abForceEnable[ChannelIndex];
					IF ForceEnable THEN
						BoolValue := gMcmIoForce.astrMcm_Di[ModuleIndex].abForceValue[ChannelIndex];
					END_IF;
				END_IF;

			IO_DOMAIN_ACM:
				IF Family = IO_FAMILY_DI THEN
					ForceEnable := gAcmIoForce.astrAcm_Di[ModuleIndex].abForceEnable[ChannelIndex];
					IF ForceEnable THEN
						BoolValue := gAcmIoForce.astrAcm_Di[ModuleIndex].abForceValue[ChannelIndex];
					END_IF;
				ELSIF Family = IO_FAMILY_DIWB THEN
					ForceEnable := gAcmIoForce.astrAcm_DiWb[ModuleIndex].abForceEnable[ChannelIndex];
					IF ForceEnable THEN
						BoolValue := gAcmIoForce.astrAcm_DiWb[ModuleIndex].abForceValue[ChannelIndex];
					END_IF;
				END_IF;

			IO_DOMAIN_ESM:
				IF Family = IO_FAMILY_DI THEN
					ForceEnable := gEsmIoForce.astrEsm_Di[ModuleIndex].abForceEnable[ChannelIndex];
					IF ForceEnable THEN
						BoolValue := gEsmIoForce.astrEsm_Di[ModuleIndex].abForceValue[ChannelIndex];
					END_IF;
				ELSIF Family = IO_FAMILY_DIWB THEN
					ForceEnable := gEsmIoForce.astrEsm_DiWb[ModuleIndex].abForceEnable[ChannelIndex];
					IF ForceEnable THEN
						BoolValue := gEsmIoForce.astrEsm_DiWb[ModuleIndex].abForceValue[ChannelIndex];
					END_IF;
				END_IF;
		END_CASE;
	END_IF;


	(********************************************************************
	* 2. Source selection.
	********************************************************************)
	IF ForceEnable THEN
		Source := IO_SRC_FORCE;

	ELSIF HilsEnable THEN
		Source := IO_SRC_HILS;
		CASE Domain OF
			IO_DOMAIN_MCM:
				BoolValue := gstrMcmSimMapping.astrMcm_simDi[ModuleIndex].abValue[ChannelIndex];
			IO_DOMAIN_ACM:
				BoolValue := gstrAcmSimMapping.astrAcm_simDi[ModuleIndex].abValue[ChannelIndex];
			IO_DOMAIN_ESM:
				BoolValue := gstrEsmSimMapping.astrEsm_simDi[ModuleIndex].abValue[ChannelIndex];
		END_CASE;

	ELSIF OtsEnable THEN
		Source := IO_SRC_OTS;
		CASE Domain OF
			IO_DOMAIN_MCM:
				BoolValue := gstrMcmIoOTS.astrMcm_Di[ModuleIndex].abValue[ChannelIndex];

			IO_DOMAIN_ACM:
				IF Family = IO_FAMILY_DI THEN
					BoolValue := gstrAcmIoOTS.astrAcm_Di[ModuleIndex].abValue[ChannelIndex];
				ELSIF Family = IO_FAMILY_DIWB THEN
					BoolValue := gstrAcmIoOTS.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex];
				END_IF;

			IO_DOMAIN_ESM:
				IF Family = IO_FAMILY_DI THEN
					BoolValue := gstrEsmIoOTS.astrEsm_Di[ModuleIndex].abValue[ChannelIndex];
				ELSIF Family = IO_FAMILY_DIWB THEN
					BoolValue := gstrEsmIoOTS.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex];
				END_IF;
		END_CASE;

	ELSE
		Source := IO_SRC_PHYSICAL;
		CASE Domain OF
			IO_DOMAIN_MCM:
				BoolValue := gstrMcmIoMapping.astrMcm_Di[ModuleIndex].abValue[ChannelIndex];

			IO_DOMAIN_ACM:
				IF Family = IO_FAMILY_DI THEN
					BoolValue := gstrAcmIoMapping.astrAcm_Di[ModuleIndex].abValue[ChannelIndex];
				ELSIF Family = IO_FAMILY_DIWB THEN
					BoolValue := gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex];
				END_IF;

			IO_DOMAIN_ESM:
				IF Family = IO_FAMILY_DI THEN
					BoolValue := gstrEsmIoMapping.astrEsm_Di[ModuleIndex].abValue[ChannelIndex];
				ELSIF Family = IO_FAMILY_DIWB THEN
					BoolValue := gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex];
				END_IF;
		END_CASE;

		IF SignalType = IO_SIG_NC THEN
			BoolValue := NOT BoolValue;
		END_IF;
	END_IF;

	(********************************************************************
	* 3. Read diagnostics.
	*    HiLS / OTS mode intentionally sets ModuleFail TRUE.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			IF Family = IO_FAMILY_DI THEN
				ModuleFail := gstrMcmIoMapping.astrMcm_Di[ModuleIndex].bModuleFail;
			END_IF;

		IO_DOMAIN_ACM:
			IF Family = IO_FAMILY_DI THEN
				ModuleFail := gstrAcmIoMapping.astrAcm_Di[ModuleIndex].bModuleFail;
			ELSIF Family = IO_FAMILY_DIWB THEN
				ModuleFail := gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].bModuleFail;
				WireBreak := gstrAcmIoMapping.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex];
			END_IF;

		IO_DOMAIN_ESM:
			IF Family = IO_FAMILY_DI THEN
				ModuleFail := gstrEsmIoMapping.astrEsm_Di[ModuleIndex].bModuleFail;
			ELSIF Family = IO_FAMILY_DIWB THEN
				ModuleFail := gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].bModuleFail;
				WireBreak := gstrEsmIoMapping.astrEsm_DiWb[ModuleIndex].abWireBreak[ChannelIndex];
			END_IF;
	END_CASE;

	IF (Source = IO_SRC_HILS) OR (Source = IO_SRC_OTS) THEN
		ModuleFail := TRUE;
		WireBreak := FALSE;
	END_IF;

	(********************************************************************
	* 4. Publish to legacy monitor and Stateflow interface.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			gstrMcmIoMon.astrMcm_Di[ModuleIndex].abValue[ChannelIndex] := BoolValue;
			gstrMcmIo.astrMcm_Di[ModuleIndex].abValue[ChannelIndex] := gstrMcmIoMon.astrMcm_Di[ModuleIndex].abValue[ChannelIndex];

		IO_DOMAIN_ACM:
			IF Family = IO_FAMILY_DI THEN
				gstrAcmIoMon.astrAcm_Di[ModuleIndex].abValue[ChannelIndex] := BoolValue;
				gstrAcmIo.astrAcm_Di[ModuleIndex].abValue[ChannelIndex] := gstrAcmIoMon.astrAcm_Di[ModuleIndex].abValue[ChannelIndex];
			ELSIF Family = IO_FAMILY_DIWB THEN
				gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex] := BoolValue;
				gstrAcmIo.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex] := gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abValue[ChannelIndex];
				gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex] := WireBreak;
				gstrAcmIo.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex] := gstrAcmIoMon.astrAcm_DiWb[ModuleIndex].abWireBreak[ChannelIndex];
			END_IF;

		IO_DOMAIN_ESM:
			IF Family = IO_FAMILY_DI THEN
				gstrEsmIoMon.astrEsm_Di[ModuleIndex].abValue[ChannelIndex] := BoolValue;
				gstrEsmIo.astrEsm_Di[ModuleIndex].abValue[ChannelIndex] := gstrEsmIoMon.astrEsm_Di[ModuleIndex].abValue[ChannelIndex];
			ELSIF Family = IO_FAMILY_DIWB THEN
				gstrEsmIoMon.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex] := BoolValue;
				gstrEsmIo.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex] := gstrEsmIoMon.astrEsm_DiWb[ModuleIndex].abValue[ChannelIndex];
				gstrEsmIoMon.astrEsm_DiWb[ModuleIndex].abWireBreak[ChannelIndex] := WireBreak;
				gstrEsmIo.astrEsm_DiWb[ModuleIndex].abWireBreak[ChannelIndex] := gstrEsmIoMon.astrEsm_DiWb[ModuleIndex].abWireBreak[ChannelIndex];
			END_IF;
	END_CASE;

	(********************************************************************
	* 5. Update adapter point state.
	********************************************************************)
	IoAdapter.Status.DiCount := IoAdapter.Status.DiCount + 1;
	IoAdapter.Point[PointIndex].Valid := TRUE;
	IoAdapter.Point[PointIndex].Source := Source;
	IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_VALID;
	IoAdapter.Point[PointIndex].ModuleOk := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ChannelOk := NOT WireBreak;
	IoAdapter.Point[PointIndex].ValueValid := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ForceEnable := ForceEnable;
	IoAdapter.Point[PointIndex].HilsSelected := Source = IO_SRC_HILS;
	IoAdapter.Point[PointIndex].OtsSelected := Source = IO_SRC_OTS;
	IoAdapter.Point[PointIndex].PhysicalSelected := Source = IO_SRC_PHYSICAL;
	IoAdapter.Point[PointIndex].WireBreak := WireBreak;
	IoAdapter.Point[PointIndex].EngEffective := BOOL_TO_REAL(BoolValue);

	IF ModuleFail OR WireBreak THEN
		IF (Source = IO_SRC_PHYSICAL) OR (Source = IO_SRC_FORCE) THEN
			IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_FAULT;
		END_IF;
	ELSIF Source = IO_SRC_FORCE THEN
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

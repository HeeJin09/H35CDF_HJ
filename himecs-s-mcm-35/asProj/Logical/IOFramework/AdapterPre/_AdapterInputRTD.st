
(********************************************************************
* Package : IOFramework
* Task    : AdapterPre
* File    : _AdapterInputRTD.st
* Purpose : Connect RTD input to legacy gstr interface
*
* Included compatibility items:
*   - ModuleFail propagation
*   - StatusInput01 propagation
*   - Per-channel abSensorFail[] generation
********************************************************************)
ACTION _AdapterInputRTD: 

	RawValue := 0;
	EngValue := 0.0;
	ForceEnable := FALSE;
	HilsEnable := IoAdapter.Mode.HilsEnable;
	OtsEnable := IoAdapter.Mode.OtsEnable;
	Source := IO_SRC_PHYSICAL;
	ModuleFail := FALSE;
	StatusInput01 := 0;
	SensorFail := FALSE;

	(********************************************************************
	* 1. Read force enable and engineering force value.
	********************************************************************)
	IF IoAdapter.Cfg.UseLegacyChkForce
		AND IoAdapter.Mode.LegacyChkForceEnable THEN

		CASE Domain OF
			IO_DOMAIN_MCM:
				ForceEnable := gMcmIoForce.astrMcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gMcmIoForce.astrMcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ACM:
				ForceEnable := gAcmIoForce.astrAcm_Rtd[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gAcmIoForce.astrAcm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
				END_IF;

			IO_DOMAIN_ESM:
				ForceEnable := gEsmIoForce.astrEsm_Rtd[ModuleIndex].abForceEnable[ChannelIndex];
				IF ForceEnable THEN
					EngValue := LREAL_TO_REAL(gEsmIoForce.astrEsm_Rtd[ModuleIndex].adForceTemp[ChannelIndex]);
				END_IF;
		END_CASE;
	END_IF;

	(********************************************************************
	* 2. Source selection and value acquisition.
	********************************************************************)
	IF ForceEnable THEN
		Source := IO_SRC_FORCE;

	ELSIF HilsEnable THEN
		Source := IO_SRC_HILS;
		CASE Domain OF
			IO_DOMAIN_MCM:
				EngValue := LREAL_TO_REAL(gstrMcmSimMapping.astrMcm_simRtd[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ACM:
				EngValue := LREAL_TO_REAL(gstrAcmSimMapping.astrAcm_simRtd[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ESM:
				EngValue := LREAL_TO_REAL(gstrEsmSimMapping.astrEsm_simRtd[ModuleIndex].adValue[ChannelIndex]);
		END_CASE;

	ELSIF OtsEnable THEN
		Source := IO_SRC_OTS;
		CASE Domain OF
			IO_DOMAIN_MCM:
				EngValue := LREAL_TO_REAL(gstrMcmIoOTS.astrMcm_Rtd[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ACM:
				EngValue := LREAL_TO_REAL(gstrAcmIoOTS.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex]);
			IO_DOMAIN_ESM:
				EngValue := LREAL_TO_REAL(gstrEsmIoOTS.astrEsm_Rtd[ModuleIndex].adValue[ChannelIndex]);
		END_CASE;

	ELSE
		Source := IO_SRC_PHYSICAL;
		CASE Domain OF
			IO_DOMAIN_MCM:
				RawValue := gstrMcmIoMapping.astrMcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
			IO_DOMAIN_ACM:
				RawValue := gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
			IO_DOMAIN_ESM:
				RawValue := gstrEsmIoMapping.astrEsm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
		END_CASE;

		(***************************************************************
		* Existing B&R RTD process value is assumed as 0.1 degC unit.
		* Replace this line if the legacy BaseFrame conversion differs.
		***************************************************************)
		EngValue := INT_TO_REAL(RawValue) / 10.0;
	END_IF;

	(********************************************************************
	* 3. Optional clamp.
	********************************************************************)
	IF IoAdapter.Cfg.ClampInputToRange THEN
		IF EngValue > ActiveMax THEN
			EngValue := ActiveMax;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSIF EngValue < ActiveMin THEN
			EngValue := ActiveMin;
			IoAdapter.Point[PointIndex].Clamped := TRUE;
		ELSE
			IoAdapter.Point[PointIndex].Clamped := FALSE;
		END_IF;
	ELSE
		IoAdapter.Point[PointIndex].Clamped := FALSE;
	END_IF;

	(********************************************************************
	* 4. Read module diagnostics and decode RTD status.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			ModuleFail := gstrMcmIoMapping.astrMcm_Rtd[ModuleIndex].bModuleFail;
			StatusInput01 := gstrMcmIoMapping.astrMcm_Rtd[ModuleIndex].usiStatusInput01;

		IO_DOMAIN_ACM:
			ModuleFail := gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].bModuleFail;
			StatusInput01 := gstrAcmIoMapping.astrAcm_Rtd[ModuleIndex].usiStatusInput01;

		IO_DOMAIN_ESM:
			ModuleFail := gstrEsmIoMapping.astrEsm_Rtd[ModuleIndex].bModuleFail;
			StatusInput01 := gstrEsmIoMapping.astrEsm_Rtd[ModuleIndex].usiStatusInput01;
	END_CASE;

	IF (Source = IO_SRC_HILS) OR (Source = IO_SRC_OTS) THEN
		ModuleFail := TRUE;
		StatusInput01 := 0;
	END_IF;

	SensorFail := IO_DecodeRtdSensorFail(
		StatusInput01 := StatusInput01,
		ChannelIndex  := ChannelIndex
		);

	(********************************************************************
	* 5. Publish to legacy monitor and Stateflow interface.
	********************************************************************)
	CASE Domain OF
		IO_DOMAIN_MCM:
			gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrMcmIo.astrMcm_Rtd[ModuleIndex].usiStatusInput01 := gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].usiStatusInput01;
			gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrMcmIo.astrMcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex];
			gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrMcmIo.astrMcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrMcmIo.astrMcm_Rtd[ModuleIndex].adValue[ChannelIndex] := gstrMcmIoMon.astrMcm_Rtd[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ACM:
			gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrAcmIo.astrAcm_Rtd[ModuleIndex].usiStatusInput01 := gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].usiStatusInput01;
			gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrAcmIo.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].abSensorFail[ChannelIndex];
			gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrAcmIo.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrAcmIo.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex] := gstrAcmIoMon.astrAcm_Rtd[ModuleIndex].adValue[ChannelIndex];

		IO_DOMAIN_ESM:
			gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].usiStatusInput01 := StatusInput01;
			gstrEsmIo.astrEsm_Rtd[ModuleIndex].usiStatusInput01 := gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].usiStatusInput01;
			gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := SensorFail;
			gstrEsmIo.astrEsm_Rtd[ModuleIndex].abSensorFail[ChannelIndex] := gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].abSensorFail[ChannelIndex];
			gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := RawValue;
			gstrEsmIo.astrEsm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex] := gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].aiCodeVal[ChannelIndex];
			gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].adValue[ChannelIndex] := REAL_TO_LREAL(EngValue);
			gstrEsmIo.astrEsm_Rtd[ModuleIndex].adValue[ChannelIndex] := gstrEsmIoMon.astrEsm_Rtd[ModuleIndex].adValue[ChannelIndex];
	END_CASE;

	(********************************************************************
	* 6. Update adapter point state.
	********************************************************************)
	IoAdapter.Status.RtdCount := IoAdapter.Status.RtdCount + 1;
	IoAdapter.Point[PointIndex].Valid := TRUE;
	IoAdapter.Point[PointIndex].Source := Source;
	IoAdapter.Point[PointIndex].ValueStatus := IO_VALUE_VALID;
	IoAdapter.Point[PointIndex].RawIn := RawValue;
	IoAdapter.Point[PointIndex].EngEffective := EngValue;
	IoAdapter.Point[PointIndex].ActiveMin := ActiveMin;
	IoAdapter.Point[PointIndex].ActiveMax := ActiveMax;
	IoAdapter.Point[PointIndex].ModuleOk := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ChannelOk := NOT SensorFail;
	IoAdapter.Point[PointIndex].ValueValid := NOT ModuleFail;
	IoAdapter.Point[PointIndex].ForceEnable := ForceEnable;
	IoAdapter.Point[PointIndex].HilsSelected := Source = IO_SRC_HILS;
	IoAdapter.Point[PointIndex].OtsSelected := Source = IO_SRC_OTS;
	IoAdapter.Point[PointIndex].PhysicalSelected := Source = IO_SRC_PHYSICAL;
	IoAdapter.Point[PointIndex].OtherError := SensorFail;

	IF ModuleFail OR SensorFail THEN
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
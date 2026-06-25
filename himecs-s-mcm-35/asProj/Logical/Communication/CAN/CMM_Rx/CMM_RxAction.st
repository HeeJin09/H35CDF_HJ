ACTION _ParseCmmRxData :
	(* ================================================================= *)
	(* 1. CMM SA and PGN validation                                     *)
	(* ================================================================= *)
	IsCmmPGN :=	(PGN = PGN_CMM_HEARTBEAT) OR
				(PGN = PGN_CMM_SPEED_01_04) OR
				(PGN = PGN_CMM_ENGINE_KL1) OR
				(PGN = PGN_CMM_ENGINE_KL2) OR
				((PGN >= PGN_CMM_ECCI_START) AND (PGN <= PGN_CMM_ECCI_END)) OR
				((PGN >= PGN_CMM_ECCAI_START) AND (PGN <= PGN_CMM_ECCAI_END)) OR
				((PGN >= PGN_CMM_ECCEI_START) AND (PGN <= PGN_CMM_ECCEI_END));

	IF (NOT IsCmmPGN) OR (SA <> SA_CMM) THEN
		RETURN;
	END_IF;

	(* ================================================================= *)
	(* 2. PGN routing and raw snapshot                                    *)
	(* ================================================================= *)
	CASE PGN OF
		PGN_CMM_HEARTBEAT:
			brsmemcpy(ADR(CmmRxRawData.Heartbeat), pData, 8);
			_CmmJ1939RxParser_Heartbeat;

		PGN_CMM_SPEED_01_04:
			brsmemcpy(ADR(CmmRxRawData.Speed01_04), pData, 8);
			_CmmJ1939RxParser_Speed01_04;

		PGN_CMM_ENGINE_KL1:
			brsmemcpy(ADR(CmmRxRawData.EngineKL1), pData, 8);
			_CmmJ1939RxParser_KL1;

		PGN_CMM_ENGINE_KL2:
			brsmemcpy(ADR(CmmRxRawData.EngineKL2), pData, 8);
			_CmmJ1939RxParser_KL2;

		PGN_CMM_ECCI_START..PGN_CMM_ECCI_END:
			idx := UDINT_TO_USINT(PGN - PGN_CMM_ECCI_START);
			brsmemcpy(ADR(CmmRxRawData.ECCI[idx,0]), pData, 8);
			_CmmJ1939RxParser_ECCIx;

		PGN_CMM_ECCAI_START..PGN_CMM_ECCAI_END:
			idx := UDINT_TO_USINT(PGN - PGN_CMM_ECCAI_START);
			brsmemcpy(ADR(CmmRxRawData.ECCAI[idx,0]), pData, 8);
			_CmmJ1939RxParser_ECCAIx;

		PGN_CMM_ECCEI_START..PGN_CMM_ECCEI_END:
			idx := UDINT_TO_USINT(PGN - PGN_CMM_ECCEI_START);
			brsmemcpy(ADR(CmmRxRawData.ECCEI[idx,0]), pData, 8);
			_CmmJ1939RxParser_ECCEIx;

	ELSE
		(* Ignore undefined PGN *)
	END_CASE;
END_ACTION

ACTION _UpdateCmmStatus :
	(* Convert CMM heartbeat fault bits into ECU interface health signals *)
	IF CmmCommFailed THEN
		(* CMM internal channel health is not reliable when both CAN links are lost *)
		CmmCanHealthy[0] := FALSE;
		CmmCanHealthy[1] := FALSE;
		CmmCanHealthy[2] := FALSE;
		CmmCanHealthy[3] := FALSE;
	ELSE
		CmmCanHealthy[0] := NOT CmmRxData.Heartbeat.Can1CommFault;
		CmmCanHealthy[1] := NOT CmmRxData.Heartbeat.Can2CommFault;
		CmmCanHealthy[2] := NOT CmmRxData.Heartbeat.EthernetCommFault;
		CmmCanHealthy[3] := NOT CmmRxData.Heartbeat.CanPortFault;
	END_IF;
END_ACTION

ACTION _ApplyCmmForcing :
	(* Speed forcing *)
	IF CmmForcedRxData.Speed.ForceEnable[0] THEN CmmRxData.Speed[0] := CmmForcedRxData.Speed.Value[0]; END_IF;
	IF CmmForcedRxData.Speed.ForceEnable[1] THEN CmmRxData.Speed[1] := CmmForcedRxData.Speed.Value[1]; END_IF;
	IF CmmForcedRxData.Speed.ForceEnable[2] THEN CmmRxData.Speed[2] := CmmForcedRxData.Speed.Value[2]; END_IF;
	IF CmmForcedRxData.Speed.ForceEnable[3] THEN CmmRxData.Speed[3] := CmmForcedRxData.Speed.Value[3]; END_IF;

	(* Cylinder data forcing *)
	FOR idx := 0 TO CMM_CYL_MAX_IDX DO
		IF CmmForcedRxData.KnockLevel.ForceEnable[idx] 		THEN CmmRxData.KnockLevel[idx] 		:= CmmForcedRxData.KnockLevel.Value[idx]; END_IF;
		IF CmmForcedRxData.HeatRelease.ForceEnable[idx] 	THEN CmmRxData.HeatRelease[idx] 	:= CmmForcedRxData.HeatRelease.Value[idx]; END_IF;
		IF CmmForcedRxData.PeakPressure.ForceEnable[idx] 	THEN CmmRxData.PeakPressure[idx] 	:= CmmForcedRxData.PeakPressure.Value[idx]; END_IF;
		IF CmmForcedRxData.CombKnockLevel.ForceEnable[idx] 	THEN CmmRxData.CombKnockLevel[idx] 	:= CmmForcedRxData.CombKnockLevel.Value[idx]; END_IF;
		IF CmmForcedRxData.PressureFmi.ForceEnable[idx] 	THEN CmmRxData.PressureFmi[idx] 	:= CmmForcedRxData.PressureFmi.Value[idx]; END_IF;
		IF CmmForcedRxData.Imep.ForceEnable[idx] 	   		THEN CmmRxData.Imep[idx] 			:= CmmForcedRxData.Imep.Value[idx]; END_IF;
		IF CmmForcedRxData.Soc.ForceEnable[idx] 	   		THEN CmmRxData.Soc[idx] 			:= CmmForcedRxData.Soc.Value[idx]; END_IF;
		IF CmmForcedRxData.Coc.ForceEnable[idx] 	   		THEN CmmRxData.Coc[idx] 			:= CmmForcedRxData.Coc.Value[idx]; END_IF;
		IF CmmForcedRxData.Eoc.ForceEnable[idx] 	   		THEN CmmRxData.Eoc[idx] 			:= CmmForcedRxData.Eoc.Value[idx]; END_IF;
		IF CmmForcedRxData.AvgPeakPressure.ForceEnable[idx] THEN CmmRxData.AvgPeakPressure[idx] := CmmForcedRxData.AvgPeakPressure.Value[idx]; END_IF;
		IF CmmForcedRxData.PeakPressureLoc.ForceEnable[idx] THEN CmmRxData.PeakPressureLoc[idx] := CmmForcedRxData.PeakPressureLoc.Value[idx]; END_IF;
		IF CmmForcedRxData.Pcomp.ForceEnable[idx] 	   		THEN CmmRxData.Pcomp[idx] 			:= CmmForcedRxData.Pcomp.Value[idx]; END_IF;
	END_FOR;
END_ACTION

ACTION _CheckCmmCommStatus :
	(* ========================================================= *)
	(* 1. Read diagnostic timestamps from Rx driver               *)
	(* ========================================================= *)
	CmmLastPrimaryLT := CmmCanNet.Bus.Rx.Driver.Diag.CmmLastPrimaryLT;
	CmmLastSecondaryLT := CmmCanNet.Bus.Rx.Driver.Diag.CmmLastSecondaryLT;

	(* ========================================================= *)
	(* 2. Primary change detection and down-counter update        *)
	(* ========================================================= *)
	IF CmmLastPrimaryLT <> CmmPreviousPrimaryLT THEN
		(* Primary frame was received *)
		CmmPreviousPrimaryLT := CmmLastPrimaryLT;
		CmmPrimaryFailCnt := CMM_COMM_TIMEOUT_CYCLE_LIMIT;
	ELSE
		(* No new primary frame *)
		IF CmmPrimaryFailCnt > 0 THEN
			CmmPrimaryFailCnt := CmmPrimaryFailCnt - 1;
		END_IF;
	END_IF;

	(* ========================================================= *)
	(* 3. Secondary change detection and down-counter update      *)
	(* ========================================================= *)

	IF CmmLastSecondaryLT <> CmmPreviousSecondaryLT THEN
		(* Secondary frame was received *)
		CmmPreviousSecondaryLT := CmmLastSecondaryLT;
		CmmSecondaryFailCnt := CMM_COMM_TIMEOUT_CYCLE_LIMIT;
	ELSE
		(* No new secondary frame *)
		IF CmmSecondaryFailCnt > 0 THEN
			CmmSecondaryFailCnt := CmmSecondaryFailCnt - 1;
		END_IF;
	END_IF;

	(* ========================================================= *)
	(* 4. Timeout determination                                  *)
	(* ========================================================= *)

	IsCmmPrimaryFail := (CmmPrimaryFailCnt = 0);
	IsCmmSecondaryFail := (CmmSecondaryFailCnt = 0);

	(* Forced release of fail in OTS mode *)
	IF Active_OTS THEN
		IsCmmPrimaryFail := FALSE;
		IsCmmSecondaryFail := FALSE;
	END_IF;

	CmmLinkCommFailed[CMM_LINK_PRIMARY ] := IsCmmPrimaryFail;
	CmmLinkCommFailed[CMM_LINK_SECONDARY ] := IsCmmSecondaryFail;

	CmmCommFailed := IsCmmPrimaryFail AND IsCmmSecondaryFail;

	(* ========================================================= *)
	(* 5. Fail action                                            *)
	(* ========================================================= *)

	IF IsCmmPrimaryFail AND IsCmmSecondaryFail THEN
		(* Dual failure: reset all received data *)
		IsCmmSecondaryFallback  := FALSE;
		_CmmRxDataInit;
	ELSIF IsCmmPrimaryFail AND (NOT IsCmmSecondaryFail) THEN
		(* Primary failure: use secondary link as fallback *)
		IsCmmSecondaryFallback  := TRUE;
	ELSE
		(* Primary is alive or both links are alive *)
		IsCmmSecondaryFallback  := FALSE;
	END_IF;

END_ACTION

ACTION _CheckCmmSpeedFail :
	(* ========================================================= *)
	(* 1. Check engine speed threshold                           *)
	(* ========================================================= *)

	IsCmmSpeedAboveLimit :=
		(EngineSpeed[IDX_CMM_ENGINE_SPEED_CTRL] >= IF_PARAMETER[IDX_CMM_SPEED_LIMIT_PARAM]);

	(* ========================================================= *)
	(* 2. Check CMM crank synchronization status                *)
	(* ========================================================= *)

	IsCmmSyncOK :=
		(CmmRxData.Heartbeat.PrimaryCrankStatus  = CMM_CRANK_SYNCED);

	(* ========================================================= *)
	(* 3. Determine speed OK status                              *)
	(* ========================================================= *)

	IsCmmSpeedOK :=
		(NOT IsCmmSpeedAboveLimit) OR IsCmmSyncOK OR Active_OTS;

	(* ========================================================= *)
	(* 4. Save result                                            *)
	(* TRUE = OK, FALSE = Fail                                   *)
	(* ========================================================= *)

	CmmLinkSpeedFailed[CMM_LINK_PRIMARY ] := NOT IsCmmSpeedOK;
	CmmLinkSpeedFailed[CMM_LINK_SECONDARY ] := NOT IsCmmSpeedOK;

	CmmSpeedFailed := NOT IsCmmSpeedOK;

END_ACTION

ACTION _CmmRxDataInit :
	(* Reset live data to safe defaults while keeping forced values alive *)
	brsmemset(ADR(CmmRxData.Heartbeat), 0, SIZEOF(CmmRxData.Heartbeat));
	CmmRxData.KnockCycleCounter := 0;

	IF NOT CmmForcedRxData.Speed.ForceEnable[0] THEN CmmRxData.Speed[0] := 0.0; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[1] THEN CmmRxData.Speed[1] := 0.0; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[2] THEN CmmRxData.Speed[2] := 0.0; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[3] THEN CmmRxData.Speed[3] := 0.0; END_IF;

	FOR idx := 0 TO CMM_CYL_MAX_IDX DO
		IF NOT CmmForcedRxData.KnockLevel.ForceEnable[idx] 		THEN CmmRxData.KnockLevel[idx] 		:= 0; END_IF;
		IF NOT CmmForcedRxData.HeatRelease.ForceEnable[idx] 	THEN CmmRxData.HeatRelease[idx] 	:= CMM_HR_OFFSET; END_IF;
		IF NOT CmmForcedRxData.PeakPressure.ForceEnable[idx] 	THEN CmmRxData.PeakPressure[idx] 	:= 0.0; END_IF;
		IF NOT CmmForcedRxData.CombKnockLevel.ForceEnable[idx]	THEN CmmRxData.CombKnockLevel[idx] 	:= 0; END_IF;
		IF NOT CmmForcedRxData.PressureFmi.ForceEnable[idx] 	THEN CmmRxData.PressureFmi[idx] 	:= 0; END_IF;
		IF NOT CmmForcedRxData.Imep.ForceEnable[idx] 			THEN CmmRxData.Imep[idx] 			:= CMM_IMEP_OFFSET; END_IF;
		IF NOT CmmForcedRxData.Soc.ForceEnable[idx] 			THEN CmmRxData.Soc[idx] 			:= 0.0; END_IF;
		IF NOT CmmForcedRxData.Coc.ForceEnable[idx] 			THEN CmmRxData.Coc[idx] 			:= 0.0; END_IF;
		IF NOT CmmForcedRxData.Eoc.ForceEnable[idx] 			THEN CmmRxData.Eoc[idx] 			:= 0.0; END_IF;
		IF NOT CmmForcedRxData.AvgPeakPressure.ForceEnable[idx] THEN CmmRxData.AvgPeakPressure[idx] := 0.0; END_IF;
		IF NOT CmmForcedRxData.PeakPressureLoc.ForceEnable[idx] THEN CmmRxData.PeakPressureLoc[idx] := 0.0; END_IF;
		IF NOT CmmForcedRxData.Pcomp.ForceEnable[idx] 	 		THEN CmmRxData.Pcomp[idx] 			:= 0.0; END_IF;
		CmmRxData.CombCycleCounter[idx] := 0;
	END_FOR;
END_ACTION

ACTION _ManageCmmCanNetwork :
	(* Primary channel management *)
	pCanChMgr ACCESS ADR(CmmCanNet.Bus.Primary.Mgr);
	pCanChState ACCESS ADR(CmmCanNet.Bus.Primary.State);
	pCanChErrorConfirmDelayTM ACCESS ADR(CmmCanNet.Bus.Primary.ErrorConfirmDelayTM);
	pCanChQuitPulse ACCESS ADR(CmmCanNet.Bus.Primary.QuitPulse);
	_CmmCanChannelManage;

	(* Secondary channel management *)
	pCanChMgr ACCESS ADR(CmmCanNet.Bus.Secondary.Mgr);
	pCanChState ACCESS ADR(CmmCanNet.Bus.Secondary.State);
	pCanChErrorConfirmDelayTM ACCESS ADR(CmmCanNet.Bus.Secondary.ErrorConfirmDelayTM);
	pCanChQuitPulse ACCESS ADR(CmmCanNet.Bus.Secondary.QuitPulse);
	_CmmCanChannelManage;

	(* The bus is healthy if at least one redundant channel is functional *)
	CmmCanNet.Bus.IsHealthy := (NOT CmmCanNet.Bus.Primary.Mgr.Out.AnyError) OR (NOT CmmCanNet.Bus.Secondary.Mgr.Out.AnyError);
END_ACTION

ACTION _CmmCanChannelManage :
	(* Reset command initialization *)
	pCanChMgr.ExecuteReset := FALSE;

	CASE pCanChState OF
		CAN_CH_MONITOR:
			IF pCanChMgr.Out.AnyError THEN
				pCanChState := CAN_CH_ERROR_CONFIRM;
			END_IF

		CAN_CH_ERROR_CONFIRM:
			pCanChErrorConfirmDelayTM.IN := TRUE;
			pCanChErrorConfirmDelayTM.PT := T#200ms;
			IF pCanChErrorConfirmDelayTM.Q THEN
				pCanChState := CAN_CH_EXECUTE_RESET;
				pCanChErrorConfirmDelayTM.IN := FALSE;
			END_IF

		CAN_CH_EXECUTE_RESET:
			pCanChMgr.ExecuteReset := TRUE;
			pCanChQuitPulse.IN := TRUE;
			pCanChQuitPulse.PT := T#100ms;
			IF pCanChQuitPulse.Q THEN
				pCanChQuitPulse.IN := FALSE;
				pCanChState := CAN_CH_RECOVERY_CHECK;
			END_IF

		CAN_CH_RECOVERY_CHECK:
			pCanChState := CAN_CH_MONITOR;
	END_CASE

	pCanChErrorConfirmDelayTM();
	pCanChQuitPulse();
	pCanChMgr();
END_ACTION

ACTION _CmmOTSMode :
	(* Fast exit when OTS is inactive. Active_OTS is the existing project-wide simulation flag. *)
	IF NOT Active_OTS THEN
		RETURN;
	END_IF;

	(* OTS uses the same structure as force data. Only non-forced signals are overwritten. *)
	IF NOT CmmForcedRxData.Speed.ForceEnable[0] THEN CmmRxData.Speed[0] := CmmOtsRxData.Speed.Value[0]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[1] THEN CmmRxData.Speed[1] := CmmOtsRxData.Speed.Value[1]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[2] THEN CmmRxData.Speed[2] := CmmOtsRxData.Speed.Value[2]; END_IF;
	IF NOT CmmForcedRxData.Speed.ForceEnable[3] THEN CmmRxData.Speed[3] := CmmOtsRxData.Speed.Value[3]; END_IF;

	FOR idx := 0 TO CMM_CYL_MAX_IDX DO
		IF NOT CmmForcedRxData.KnockLevel.ForceEnable[idx] 		THEN CmmRxData.KnockLevel[idx] 		:= CmmOtsRxData.KnockLevel.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.HeatRelease.ForceEnable[idx] 	THEN CmmRxData.HeatRelease[idx] 	:= CmmOtsRxData.HeatRelease.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.PeakPressure.ForceEnable[idx] 	THEN CmmRxData.PeakPressure[idx] 	:= CmmOtsRxData.PeakPressure.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.CombKnockLevel.ForceEnable[idx] 	THEN CmmRxData.CombKnockLevel[idx] 	:= CmmOtsRxData.CombKnockLevel.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.PressureFmi.ForceEnable[idx] 	THEN CmmRxData.PressureFmi[idx] 	:= CmmOtsRxData.PressureFmi.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.Imep.ForceEnable[idx] 		 	THEN CmmRxData.Imep[idx] 			:= CmmOtsRxData.Imep.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.Soc.ForceEnable[idx] 		 	THEN CmmRxData.Soc[idx] 			:= CmmOtsRxData.Soc.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.Coc.ForceEnable[idx] 		 	THEN CmmRxData.Coc[idx] 			:= CmmOtsRxData.Coc.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.Eoc.ForceEnable[idx] 		 	THEN CmmRxData.Eoc[idx] 			:= CmmOtsRxData.Eoc.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.AvgPeakPressure.ForceEnable[idx] THEN CmmRxData.AvgPeakPressure[idx] := CmmOtsRxData.AvgPeakPressure.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.PeakPressureLoc.ForceEnable[idx] THEN CmmRxData.PeakPressureLoc[idx] := CmmOtsRxData.PeakPressureLoc.Value[idx]; END_IF;
		IF NOT CmmForcedRxData.Pcomp.ForceEnable[idx] 	 		THEN CmmRxData.Pcomp[idx] 			:= CmmOtsRxData.Pcomp.Value[idx]; END_IF;
	END_FOR;
END_ACTION

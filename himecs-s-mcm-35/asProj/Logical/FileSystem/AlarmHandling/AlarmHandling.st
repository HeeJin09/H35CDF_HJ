(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Author:   Seungchel Seo 
 * Created:  04.30.2021
 *****************************************************************************
 * Description:
 *     This file contains log file handling functions.
 *
 * History:
 *     10.05.20    V0.00   Seungchel Seo
 *           (new)			created
 ******************************************************************************)

(******************************************)
(* init program                           *)
(******************************************)

PROGRAM _INIT
	
	(* --------------------------------------------------------------------
	 Create log folder during boot up > reset when folder already exists  
	 -------------------------------------------------------------------- *)
	DirCreate_0(enable:=1,pDevice:=ADR('LOCAL_DEVICE'),pName:=ADR('Log'));
	IF DirCreate_0.status = fiERR_DIR_ALREADY_EXIST THEN
		DirCreate_0(enable:=0,pDevice:=ADR('LOCAL_DEVICE'),pName:=ADR('Log'));
	END_IF
	
	
	(*******************************************************************
	 MpAlarmXCore + MpAlarmXListUI
	 *******************************************************************)
	(* MpAlarmXCore *)
	MpAlarmXCore_0.Enable 				:= TRUE;
	MpAlarmXCore_0.MpLink 				:= ADR(gAlarmXCore);
	
	(* MpAlarmXUIList *)
	MpAlarmXListUI_0.Enable 			:= TRUE;
	MpAlarmXListUI_0.MpLink 			:= ADR(gAlarmXCore);
	MpAlarmXListUI_0.UIConnect  		:= ADR(MpAlarmXListUIConnect);
	
	MpAlarmXAcknowledgeAll_0.Enable		:= TRUE;
	MpAlarmXAcknowledgeAll_0.MpLink		:= ADR(gAlarmXCore);
	
	
	(*******************************************************************
	 MpAlarmXHistory + MpAlarmXHistoryUI			
	 *******************************************************************)
	
	(* Main MpAlarmXHistory Function *)
	MpAlarmXHistory_0.Enable 			:= TRUE;
	MpAlarmXHistory_0.MpLink 			:= ADR(gAlarmXHistory);
	MpAlarmXHistory_0.DeviceName		:= ADR('ALARM_HISTROY');
	
	(* MpAlarmXUIList *)	
	MpAlarmXHistoryUI_0.Enable 			:= TRUE;
	MpAlarmXHistoryUI_0.MpLink 			:= ADR(gAlarmXHistory);
	MpAlarmXHistoryUI_0.UIConnect 		:= ADR(MpAlarmXHistoryUIConnect);
	MpAlarmXHistoryUI_0.UISetup.AlarmListSize := 50;
	
	
	(*******************************************************************
	 MpFileManagerUI
	 *******************************************************************)
		
	MpFileManagerUI_0.Enable	:= TRUE;
	MpFileManagerUI_0.MpLink 	:= ADR(gFileManagerUI);
	MpFileManagerUI_0.UISetup	:= MpFileManagerUISetup;
	MpFileManagerUI_0.UIConnect	:= ADR(MpFileManagerUIConnect);
	
	MpFileManagerUIConnect.DeviceList.DeviceNames[0] := 'ALARM_HISTROY';
	MpFileManagerUIConnect.DeviceList.SelectedIndex	:= 0;
	MpFileManagerUIConnect.File.SortOrder := mpFILE_SORT_BY_MOD_TIME_ASC;

END_PROGRAM

PROGRAM _CYCLIC

	(* --------------------------------------------------------------------
	 Export collected log data to csv file on FTP server before 00hour every day or via user
	 -------------------------------------------------------------------- *)
	IF EDGEPOS(snapshot_dump_alarm) OR EDGEPOS(StartSaveLog = 1) THEN
		MpAlarmXHistory_0.Export := TRUE;
		StartSaveLog_Done := 0;
		Modbus_whold15[4] := 0;
		OpcUA_cmd[2]      := 0;
		OpcUA_cmd[0]      := 0;
	END_IF
		
	(* --------------------------------------------------------------------
	 Clear alarm history list of last day and acknowlege all alarms to clear pending alarm on MpAlarmXCore
	 -------------------------------------------------------------------- *)	
	IF MpAlarmXHistory_0.CommandBusy THEN 
		(* MpAlarmXHistory is busy *)
	ELSIF EDGENEG(MpAlarmXHistory_0.Export) OR EDGEPOS(MpAlarmXCore_0.PendingAlarms >= MAX_NUM_PENDING_ALARMS) THEN
		IF StartSaveLog = 1 THEN
			StartSaveLog      := 0;
			StartSaveLog_Done := 1;
		ELSE
			(* Command ClearAlarmHistory after file export *)
			ClearAlarmHistory := TRUE;
			MpFileManagerUIConnect.File.Refresh := TRUE;
		END_IF
	ELSIF ClearAlarmHistory THEN //AND snapshot_dump_alarm THEN
		(* Clear alarm history in the storage *)
		IF MpAlarmXClearHistory(gAlarmXHistory) = mpALARMX_NO_ERROR THEN
			MpAlarmXAcknowledgeAll_0.Execute := TRUE;
		END_IF;
		(* Acknowledge all alarms after clear alarm history *)
		IF MpAlarmXAcknowledgeAll_0.CommandDone THEN
			MpAlarmXAcknowledgeAll_0.Execute := FALSE;
			ClearAlarmHistory := FALSE;
			snapshot_dump_alarm := FALSE;
		END_IF
	END_IF
	
	
	(* --------------------------------------------------------------------
	Reset export command
	-------------------------------------------------------------------- *)
	IF 	(MpAlarmXHistory_0.Export) AND (MpAlarmXHistory_0.CommandDone) THEN
		MpAlarmXHistory_0.Export := FALSE;
	END_IF
		

	(* --------------------------------------------------------------------
	File manager UI to delete files after reflash of MpFileManagerUIConnect
	-------------------------------------------------------------------- *)
	IF (MpFileManagerUIConnect.Status =  mpFILE_UI_STATUS_DELETE) AND (MpFileManagerUIConnect.MessageBox.Type = mpFILE_MSG_CONFIRM_DELETE) THEN
		MpFileManagerUIConnect.MessageBox.Confirm := TRUE;
		
	ELSIF (MpFileManagerUIConnect.Status = mpFILE_UI_STATUS_IDLE) AND (MpFileManagerUIConnect.File.PathInfo.FileCount > MAX_NUM_LOG_FILE) THEN
		num_delete_file := MpFileManagerUIConnect.File.PathInfo.FileCount - MAX_NUM_LOG_FILE;
		
		IF num_delete_file > 0 THEN
			MpFileManagerUIConnect.File.MultiSelect := TRUE;
			MpAlarmXHistoryUIConnect.AlarmList.SelectedIndex := 0;
			
			FOR loop := 0 TO num_delete_file - 1 DO
				IF FIND(MpFileManagerUIConnect.File.List.Items[loop].Name, 'Log') > 0 THEN
					MpFileManagerUIConnect.File.List.Items[loop].IsSelected := TRUE;
					MpAlarmXHistoryUIConnect.AlarmList.SelectedIndex := MpAlarmXHistoryUIConnect.AlarmList.SelectedIndex +1;
				END_IF
			END_FOR;
			
			IF MpAlarmXHistoryUIConnect.AlarmList.SelectedIndex > 0 THEN
				MpFileManagerUIConnect.File.Delete := TRUE;
			END_IF
		END_IF
	END_IF	
	
	
	(* --------------------------------------------------------------------
	Error handing
	-------------------------------------------------------------------- *)
	IF (MpAlarmXCore_0.Error) OR (MpAlarmXHistory_0.Error) THEN
		MpAlarmXCore_0.ErrorReset := TRUE;
		MpAlarmXHistory_0.ErrorReset := TRUE;
	ELSIF MpFileManagerUI_0.Error THEN
		MpFileManagerUI_0.ErrorReset := TRUE;
	END_IF
	
	IF NOT(MpAlarmXCore_0.Error) AND NOT(MpAlarmXHistory_0.Error) THEN
		MpAlarmXCore_0.ErrorReset := FALSE;
		MpAlarmXHistory_0.ErrorReset := FALSE;
	ELSIF NOT(MpFileManagerUI_0.Error) THEN
		MpFileManagerUI_0.ErrorReset := FALSE;
	END_IF
	
	
	(* --------------------------------------------------------------------
	Call function block
	-------------------------------------------------------------------- *)
	MpAlarmXCore_0();
	MpAlarmXListUI_0();
	MpAlarmXHistory_0();
	MpAlarmXHistoryUI_0();
	MpAlarmXAcknowledgeAll_0();
	MpFileManagerUI_0();
	
	
	(* --------------------------------------------------------------------
	Generate test data when Test Mode
	-------------------------------------------------------------------- *)
	#ifdef _TestMode
		TON_0(IN:= NOT(TON_0.Q), PT:= T#1s);
		
		IF (TON_0.Q) AND (MpAlarmXCore_0.PendingAlarms < MAX_NUM_PENDING_ALARMS) THEN
			FOR loop:=0 TO 4 DO
				Modbus_inputST3[loop] := TRUE;
			END_FOR;
		ELSE
			FOR loop:=0 TO 4 DO
				Modbus_inputST3[loop] := FALSE;
			END_FOR;
		END_IF
	#endif
	
END_PROGRAM

PROGRAM _EXIT
	
	MpAlarmXCore_0.Enable := FALSE;
	MpAlarmXCore_0();
	MpAlarmXHistory_0.Enable := FALSE;
	MpAlarmXHistory_0();
	MpFileManagerUI_0.Enable := FALSE;
	MpFileManagerUI_0();
	
END_PROGRAM


(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Program:  FolderHandling
 * File:     FolderHandling.st
 * Author:   Seungchel Seo 
 * Created:  08.02.2020
 *****************************************************************************
 * Description:
 *     Implementation of program FolderHandling
 *
 * History:
 *     08.02.20    V0.00   Seungchel Seo
 *           (new)           created
 *     04.01.21    V0.10   Seungchel Seo
 *           (new)       - added new delete action about stored folder.
 *     15.03.21    V0.20   Seungchel Seo
 *           (change)    - Sequence of creating today's folder and delete folder.
 *     15.03.21    V0.30   Seungchel Seo
 *           (new)		 - Delete a folder that is existing already on the root before creating new file.
 *     15.03.22    V1.00   Seungchel Seo
 *           (new) 		   Merge to HiMECS file system
 ******************************************************************************)

(******************************************)
(* init program                           *)
(******************************************)
PROGRAM _INIT
	
	_CheckDTCondition;
	_DT_TO_STRING;
	
	(* --------------------------------------------------------------------
	 Create today's date folder during boot up > reset when folder already exists  
	 -------------------------------------------------------------------- *)
	Handling.Functionblock.DirCreate_0(enable:=1,pDevice:=ADR('LOCAL_DEVICE'),pName:=ADR(strDTGetTime.date));
	IF Handling.Functionblock.DirCreate_0.status = fiERR_DIR_ALREADY_EXIST THEN
		Handling.Functionblock.DirCreate_0(enable:=0,pDevice:=ADR('LOCAL_DEVICE'),pName:=ADR(strDTGetTime.date));
	END_IF
	
	(* --------------------------------------------------------------------
	 Craete devlink to today's date
	 -------------------------------------------------------------------- *)
	strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_DATE'));	
	strcpy(ADR(Handling.Data.Parameter), ADR('/DEVICE=F:'));
	strcat(ADR(Handling.Data.Parameter), ADR('\'));
	strcat(ADR(Handling.Data.Parameter), ADR(strDTGetTime.date));
	
	Handling.Command.bDevLink := TRUE;
	
	(* --------------------------------------------------------------------
	 DirRead pData.mode to determines whether dealing with a file or a directory.
	 -------------------------------------------------------------------- *)	
	ReadData.Mode := fiDIRECTORY;

END_PROGRAM

(******************************************)
(* cyclic program                         *)
(******************************************)
PROGRAM _CYCLIC
	
	(* --------------------------------------------------------------------
	 Call help procedure
	 -------------------------------------------------------------------- *)
	_CheckDTCondition;
	_DT_TO_STRING;
	_DT_Var;
	
	(* --------------------------------------------------------------------
	 1. Check today's folder is created on the root when changing date or booting a plc
	    if today's folder exist then delete the folder first and recreate today's folder
	 2. Chcek today's folder exist or not. if not exist then recreate the folder
	 3. DevUnlink previous date
	 4. DevLink to today's date (F:/today's date)
	 5. Delete folder after a specified time period as well as future folders if existed.
	 -------------------------------------------------------------------- *)
	CASE sStep OF
		
		WAIT_NEW_DAY:
			(* When creating new date folder or set plc time by user *)
			IF isChangeDT.day OR EDGENEG(bSetPlcTime) THEN
				sStep := ROOT_DIR_CREATE;
			ELSIF EDGENEG(Handling.Command.bDevLink) THEN
				sStep := ROOT_DIR_READ;
			END_IF
			
		ROOT_DIR_CREATE:
			IF (isRunzipArchive) AND NOT(StartSaveFile) THEN 
				(* interlock create directory when run zipArchive + set plc time *)
			ELSIF Handling.Data.Step = WAIT_CMD THEN
				is_link_device_ok := FALSE;
				create_new_cfg_file := TRUE;
				strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE') );
				strcpy( ADR(Handling.Data.DirName), ADR(strDTGetTime.date) );
				
				Handling.Command.bDirCreate := TRUE;
				sStep := ROOT_DIR_READ;
			END_IF;
			
		ROOT_DIR_READ:
			IF Handling.Data.Step = WAIT_CMD THEN
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE'));
				
				Handling.Command.bDirRead := TRUE;
				sStep := ROOT_DIR_CHECK;
			END_IF;
			
		ROOT_DIR_CHECK:
			IF Handling.Data.Step = WAIT_CMD THEN					
				FOR loop :=0 TO (Handling.Data.EntryNum - 1) DO
					IF 0 = strcmp(ADR(Handling.Data.FileList[loop]),ADR(strDTGetTime.date)) THEN	
						sStep := DATE_DIR_DEVUNLINK;
						EXIT;
					ELSE
						sStep := ROOT_DIR_CREATE;
					END_IF	
				END_FOR;
			END_IF
			
		DATE_DIR_DEVUNLINK:
			IF Handling.Data.Step = WAIT_CMD THEN
				Handling.Command.bDevUnlink := TRUE;
				sStep := DATE_DIR_DEVLINK;
			END_IF;	

		DATE_DIR_DEVLINK:
			IF Handling.Data.Step = WAIT_CMD THEN
				(* Path for directories : today's date under ROOT *)
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_DATE'));
				strcpy(ADR(Handling.Data.Parameter), ADR('/DEVICE=F:'));
				strcat(ADR(Handling.Data.Parameter), ADR('\'));
				strcat(ADR(Handling.Data.Parameter), ADR(strDTGetTime.date));
		
				Handling.Command.bDevLink := TRUE;
				sStep := ROOT_DIR_DELETE;
			END_IF
		
		ROOT_DIR_DELETE:
			IF Handling.Data.Step = WAIT_CMD THEN
				(* initial index for target delete file *)
				target_delete_file := -1;
				
				FOR loop := 0 TO (Handling.Data.EntryNum - 1) DO
					(* formatting one of file name on the list to DT type *)
					strcpy(ADR(tmpDate), ADR('DT#'));
					strcat(ADR(tmpDate), ADR(Handling.Data.FileList[loop]));
					strcat(ADR(tmpDate), ADR('-00:00:00'));
					tmpDT1 := STRING_TO_DT(tmpDate);
					
					(* formatting today date to DT type *)
					strcpy(ADR(tmpDate), ADR('DT#'));
					strcat(ADR(tmpDate), ADR(strDTGetTime.date));
					strcat(ADR(tmpDate), ADR('-00:00:00'));
					tmpDT2 := STRING_TO_DT(tmpDate);
					
					(* Check different between two days *)
					diffDate := DiffDT(tmpDT2, tmpDT1)/DAY_TO_SECOND;
					
					(* if difference between two days is greater then 14days delete the folder *)
					IF (diffDate > STORAGE_PERIOD-1) AND (DT_TO_UDINT(tmpDT1) > INVALID_FOLDER_NAME) THEN
						target_delete_file := UDINT_TO_SINT(loop);
						EXIT;
					END_IF;
				END_FOR;
				
				(* delete directory over storage period *)
				IF target_delete_file < 0  THEN
					IF Handling.Data.Step = WAIT_CMD THEN
						StartSaveFile := TRUE;
						sStep := WAIT_NEW_DAY;	
					END_IF	
				ELSE
					strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE'));
					strcpy(ADR(Handling.Data.DirName), ADR(Handling.Data.FileList[target_delete_file]));
					
					IF Handling.Data.Step = WAIT_CMD THEN
						Handling.Command.bDirDelete := TRUE;
						sStep := ROOT_DIR_READ;
					END_IF;
				END_IF
			END_IF;
		
	END_CASE;

	(* --------------------------------------------------------------------
	 Sequence of folder handling
	 -------------------------------------------------------------------- *)
	_FolderHandlingSequence;


END_PROGRAM
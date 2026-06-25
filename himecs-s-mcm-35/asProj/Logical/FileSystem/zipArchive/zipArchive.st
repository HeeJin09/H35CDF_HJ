(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Author:   Seungchel Seo 
 * Created:  26.02.2022
 *****************************************************************************
 * Description:
 *     This file contains compress files functions.
 *
 * History:
 *     26.02.22    V0.00   Seungchel Seo
 *           (new)			created
 ******************************************************************************)

PROGRAM _INIT

	(* --------------------------------------------------------------------
	 DirRead pData.mode to determines whether dealing with a file or a directory.
	 -------------------------------------------------------------------- *)	
	ReadData.Mode := fiFILE;
	
END_PROGRAM

// -----------------------------------------------------------------------------------------------------------
// Cyclic part
// -----------------------------------------------------------------------------------------------------------	
PROGRAM _CYCLIC
	
	(* --------------------------------------------------------------------
	 Start zipArchive state machine
	 -------------------------------------------------------------------- *)
	IF 0 <> strcmp(ADR(zipArchive_file_name), ADR(old_zipArchive_file_name)) THEN
		StartZipArchive := TRUE;
	END_IF;
	
	(* --------------------------------------------------------------------
	 Check timeout of zipArchinve sequence
	 -------------------------------------------------------------------- *)
	IF (sStep = WAIT_ARCHIVE) OR (sStep = ERROR_ARCHIVE) THEN
		(* interlock increas timeout counter *)
	ELSIF TimeoutCount > 1200 THEN
		IF sStep = WAIT_ARCHIVE THEN
			ErrorText := 'Failed to unlink zipArchive file device';
		ELSIF sStep = CREATE_TEMP_DIR THEN
			ErrorText := 'Fail to link to zipArchive file device';
		ELSIF sStep = CHECK_TARGET_FILE THEN
			ErrorText := 'Fail to read entries archive directory';
		ELSIF (sStep = COPY_TARGET_FILE) OR (sStep = COMPRESS_TEMP_DIR) THEN
			ErrorText := 'Faield to copy target files to temp directory';
		ELSIF (sStep = DELETE_TARGET_FILE) OR (sStep = UNLINK_FILE_DEVICE) THEN
			ErrorText := 'Failes to delete target files on archive directory';
		END_IF;

		sStep := ERROR_ARCHIVE;
	ELSE
		TimeoutCount := TimeoutCount + 1;	
	END_IF;
	
	
	(* --------------------------------------------------------------------
	 zipArchinve sequence on Trend, Configuration, MemMap_Setting file
	 -------------------------------------------------------------------- *)
	IF Handling.Data.Step > WAIT_CMD THEN
		(* Interlock zipArchive sequence *)
	ELSE
		(* zipArchive sequence *)
		CASE sStep OF

			WAIT_ARCHIVE:
				(* Waiting for start new zipArive *)
				isRunzipArchive := FALSE;
				IF StartZipArchive THEN
					(* List new target zipArchvie files *)
					strcpy(ADR(TargetFileName[TREND]), ADR(zipArchive_file_name));
					strcat(ADR(TargetFileName[TREND]), ADR('_Trend'));
					strcpy(ADR(TargetFileName[CONFIGURATION]), ADR(zipArchive_file_name));
					strcat(ADR(TargetFileName[CONFIGURATION]), ADR('_Configuration'));
					strcpy(ADR(TargetFileName[MEMMAP_SETTING]), ADR(zipArchive_file_name));
					strcat(ADR(TargetFileName[MEMMAP_SETTING]), ADR('_MemMap_Setting'));
					memset(ADR(ErrorText), 0 ,SIZEOF(ErrorText));
					TimeoutCount := 0;
					StartZipArchive := FALSE;
					isRunzipArchive := TRUE;
					sStep := LINK_FILE_DEVICE;
				END_IF;
				
			LINK_FILE_DEVICE:
				(* Path for directories : archive date under ROOT
				   Need new file device instead of LOCAL_DEVICE_DATE because zipArchive is stored previous date when changing day *)
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_ARCHIVE'));
				strcpy(ADR(Handling.Data.Parameter), ADR('/DEVICE=F:'));
				strcat(ADR(Handling.Data.Parameter), ADR('\'));
				strcat(ADR(Handling.Data.Parameter), ADR(zipArchive_dir_name));
		
				Handling.Command.bDevLink := TRUE;
				sStep := CREATE_TEMP_DIR;
				
			CREATE_TEMP_DIR:
				(* Create zipArchive folder *)
				DirCreate_0(enable:=1, pDevice:=ADR('LOCAL_DEVICE'), pName:=ADR('Temp'));
				
				IF DirCreate_0.status = ERR_OK THEN
					sStep := READ_ARCHIVE_DIR;
				ELSIF DirCreate_0.status = fiERR_DIR_ALREADY_EXIST THEN
					DirCreate_0(enable := 0);
					sStep := READ_ARCHIVE_DIR;	
				ELSIF DirCreate_0.status = ERR_FUB_BUSY THEN
					(* function busy *)
				ELSE
					sStep := ERROR_ARCHIVE;
					ErrorText := 'Failed to create temp directory';
				END_IF;	
				
			READ_ARCHIVE_DIR:
				(* Read entries archive directory *)
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_ARCHIVE'));
				Handling.Command.bDirRead := TRUE;
				sStep := CHECK_TARGET_FILE;
							
			CHECK_TARGET_FILE:
				(* Check target file on the directory *)
				idxTargetFile := TREND;
				TotalNumFile := Handling.Data.EntryNum;
				
				IF TotalNumFile >= TOTAL_TARGET_FILE THEN
					FOR idxTargetFileList := TREND TO MEMMAP_SETTING DO
						FOR idxDirFileList := 0 TO TotalNumFile - 1 DO
							IF 0 = strcmp(ADR(Handling.Data.FileList[idxDirFileList]), ADR(TargetFileName[idxTargetFileList])) THEN
								idxTargetFile := idxTargetFile + 1;
								IF idxTargetFile = TOTAL_TARGET_FILE THEN
									EXIT;
								END_IF			
							END_IF;
						END_FOR;
					END_FOR;
					
					IF idxTargetFile = TOTAL_TARGET_FILE THEN
						idxTargetFile := TREND;
						sStep := COPY_TARGET_FILE;
					ELSE
						sStep := ERROR_ARCHIVE;
						ErrorText := 'There are not target files for zipArchive';
					END_IF;
				ELSE
					sStep := ERROR_ARCHIVE;
					ErrorText := 'There is not any file on zipArchive directory';
				END_IF;
				
			COPY_TARGET_FILE:
				(* Copy target files to the temp folder *)
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_ARCHIVE'));
				strcpy(ADR(Handling.Data.FileName), ADR(TargetFileName[idxTargetFile]));						
				strcpy(ADR(Handling.Data.DestDevice), ADR('LOCAL_DEVICE_TEMP'));
				strcpy(ADR(Handling.Data.NewFileName), ADR(TargetFileName[idxTargetFile]));
								
				Handling.Command.bCopyFile := TRUE;
				
				IF idxTargetFile = MEMMAP_SETTING THEN
					idxTargetFile := TREND;
					sStep := COMPRESS_TEMP_DIR;
				ELSE
					idxTargetFile := idxTargetFile + 1;
					sStep := COPY_TARGET_FILE;
				END_IF;
				
			COMPRESS_TEMP_DIR:
				(* Compress the archive folder *)
				strcpy(ADR(ArchiveFile), ADR(zipArchive_file_name));
				strcat(ADR(ArchiveFile), ADR('.tar.gz'));

				zipArchive_0(enable := TRUE, pArchiveDevice := ADR('LOCAL_DEVICE_ARCHIVE'), pArchiveFile := ADR(ArchiveFile), 
							pSrcDevice := ADR('LOCAL_DEVICE'), pSrcFile := ADR('Temp'), pOptions := ADR('/COMPRESSION_LEVEL=6'));				
				
				IF zipArchive_0.status = ERR_OK THEN
					sStep := DELETE_TEMP_DIR;	
				ELSIF zipArchive_0.status = ERR_FUB_BUSY THEN
					(* function busy *)
				ELSE
					sStep := ERROR_ARCHIVE;
					ErrorText := 'Failed to compress temp directory';
				END_IF;
				
			DELETE_TEMP_DIR:
				(* Delete the archive folder for next execution *)
				DirDeleteEx_0(enable:=1,pDevice:=ADR('LOCAL_DEVICE'),pName:=ADR('Temp'));
				
				IF DirDeleteEx_0.status = ERR_OK THEN
					sStep := DELETE_TARGET_FILE;
				ELSIF DirDeleteEx_0.status = fiERR_DIR_NOT_EXIST THEN
					DirDeleteEx_0(enable := 0);
					sStep := DELETE_TARGET_FILE;
				ELSIF DirDeleteEx_0.status = ERR_FUB_BUSY THEN
					(* function busy *)
				ELSE
					sStep := ERROR_ARCHIVE;
					ErrorText := 'Failed to delete temp directory';
				END_IF
			
			DELETE_TARGET_FILE:
				(* Delete target files *)
				strcpy(ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_ARCHIVE'));
				strcpy(ADR(Handling.Data.FileName), ADR(TargetFileName[idxTargetFile]));						
								
				Handling.Command.bDeleteFile := TRUE;
				
				IF idxTargetFile = MEMMAP_SETTING THEN
					idxTargetFile := TREND;
					sStep := UNLINK_FILE_DEVICE;
				ELSE
					idxTargetFile := idxTargetFile + 1;
					sStep := DELETE_TARGET_FILE;
				END_IF;
			
			UNLINK_FILE_DEVICE:
				Handling.Command.bDevUnlink := TRUE;
				sStep := WAIT_ARCHIVE;
				
			ERROR_ARCHIVE:
				(* error handlihng *)
				memset(ADR(Handling.Command), 0, SIZEOF(Handling.Command));
				DirCreate_0(enable := 0);
				DirDeleteEx_0(enable := 0);
				sStep := WAIT_ARCHIVE;
	
		END_CASE;
		
	END_IF;

		old_zipArchive_file_name := zipArchive_file_name;
	
	(* --------------------------------------------------------------------
	 Sequence of file handling 
	 -------------------------------------------------------------------- *)
	_FileHandlingSequence;
		

END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


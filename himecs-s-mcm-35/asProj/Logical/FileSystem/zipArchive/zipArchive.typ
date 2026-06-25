(********************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 ********************************************************************
 * Program: zipArchive
 * File: zipArchive.typ
 * Author: Seungchel Seo
 * Created: Feb.22.2022
 ********************************************************************
 * Local data types of program zipArchive
 ********************************************************************)

TYPE
	FileHandling_Functionblock_typ : 	STRUCT 
		DevLink_0 : DevLink; (*Functionblock DevLink()*)
		FileCreate_0 : FileCreate; (*Functionblock FileCreate()*)
		FileClose_0 : FileClose; (*Functionblock FileClose()*)
		FileOpen_0 : FileOpen; (*Functionblock FileOpen()*)
		FileWrite_0 : FileWriteEx; (*Functionblock FileWrite()*)
		FileRead_0 : FileRead; (*Functionblock FileRead()*)
		FileReadEx_0 : FileReadEx; (*Functionblock FileReadEx()*)
		FileCopy_0 : FileCopy; (*Functionblock FileCopy()*)
		FileRename_0 : FileRename; (*Functionblock FileRename()*)
		FileDelete_0 : FileDelete; (*Functionblock FileDelete()*)
		DirOpen_0 : DirOpen;
		DirReadEx_0 : DirReadEx;
		DirClose_0 : DirClose;
		DevUnlink_0 : DevUnlink; (*Functionblock DevUnlink()*)
	END_STRUCT;
	FileHandling_Data_typ : 	STRUCT 
		FileName : STRING[36]; (*filename for command bCreateFile, bDeleteFile, bWriteFile, bReadFile, bReadExFile, bCopyFile, bRenameFile*)
		NewFileName : STRING[36]; (*new filename for command bCopyFile and bRenameFile*)
		Device : STRING[32]; (*device name*)
		DestDevice : STRING[32]; (*Target device name*)
		Parameter : STRING[80]; (*parameterstring for FUB DevLink()*)
		WriteData : ARRAY[0..SIZE_OF_CFG_BLOCK_10S]OF USINT; (*data for command bWriteFile*)
		ReadData : ARRAY[0..SIZE_OF_CFG_BLOCK]OF USINT; (*readed data from command bReadFile and bReadExFile*)
		DataLength : UDINT;
		Step : UDINT; (*step variable (255 = error step)*)
		FileList : ARRAY[0..MAX_NUM_ARCHIVE_FILE]OF STRING[40]; (*list of files ond folders found with FUB DirRead(). Important max number is 300*)
		EntryNum : UINT; (*total number of files or directories on the directory*)
	END_STRUCT;
	FileHandling_Command_typ : 	STRUCT 
		bDevLink : BOOL;
		bCreateFile : BOOL; (*Command: create new file*)
		bWriteFile : BOOL; (*Command: write data into file*)
		bReadFile : BOOL; (*Command: read data from file*)
		bReadExFile : BOOL; (*Command: read data from file*)
		bRenameFile : BOOL; (*Command: rename file*)
		bCopyFile : BOOL; (*Command: create a copy of a file*)
		bDeleteFile : BOOL; (*Command: detete a file*)
		bDirRead : BOOL;
		bDevUnlink : BOOL;
	END_STRUCT;
	FileHandling_typ : 	STRUCT 
		Command : FileHandling_Command_typ; (*Command structure*)
		Data : FileHandling_Data_typ; (*Data structure*)
		Functionblock : FileHandling_Functionblock_typ; (*FUB structure*)
	END_STRUCT;
	FileStep_typ : 
		(
		WAIT_CMD := 0,
		DEVLINK,
		FILE_CREATE,
		FILE_CLOSE_AFTER_CREATE,
		FILE_OPEN_TO_WRITE,
		FILE_WRITE,
		FILE_CLOSE_AFTER_WRITE,
		FILE_OPEN_TO_READ,
		FILE_READ,
		FILE_CLOSE_AFTER_READ,
		FILE_OPEN_TO_READ_EX,
		FILE_READ_EX,
		FILE_CLOSE_AFTER_READ_EX,
		FILE_COPY,
		FILE_RENAME,
		FILE_DELETE,
		DIR_OPEN,
		DIR_READ,
		DIR_CLOSE,
		DEVUNLINK,
		ERROR := 255
		);
	Sequence_typ : 
		(
		WAIT_ARCHIVE := 0,
		LINK_FILE_DEVICE,
		CREATE_TEMP_DIR,
		READ_ARCHIVE_DIR,
		CHECK_TARGET_FILE,
		COPY_TARGET_FILE,
		COMPRESS_TEMP_DIR,
		DELETE_TEMP_DIR,
		DELETE_TARGET_FILE,
		UNLINK_FILE_DEVICE,
		ERROR_ARCHIVE := 255
		);
	TargetFileName_typ : 
		(
		TREND := 0,
		CONFIGURATION := 1,
		MEMMAP_SETTING := 2,
		TOTAL_TARGET_FILE := 3
		);
END_TYPE

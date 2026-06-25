(********************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 ********************************************************************
 * Program: FileHandling
 * File: FileHandling.typ
 * Author: Seungchel Seo
 * Created: Mar.22.2020
 ********************************************************************
 * Local data types of program FileHandling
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
		FileList : ARRAY[0..23]OF STRING[32]; (*list of files ond folders found with FUB DirRead()*)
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
		WAIT_CMD,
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
		WAIT_NEW_HOUR,
		HOUR_DIR_DEVUNLINK,
		DATE_DIR_READ,
		DATE_DIR_CHECK,
		HOUR_DIR_DEVLINK
		);
	OpcUAMonAdrList_typ :ARRAY[0..MAX_NUM_ITEMS_OPCUA_MON]OF UINT; (*Data buffer for OpcUA monitoring address list *)
	TrendAdrList_typ :ARRAY[0..MAX_NUM_ITEMS_TREND]OF UINT; (*Data buffer for trend address list *)
	AlarmAdrList_typ :ARRAY[0..MAX_NUM_ITEMS_ALARM]OF UINT; (*Data buffer for alarm address list *)
	CfgDataBlock_typ :ARRAY[0..SIZE_OF_CFG_BLOCK]OF USINT; (*Single data block for trend and alarm data*)
	CfgDataBlock10s_typ :ARRAY[0..SIZE_OF_CFG_BLOCK_10S]OF USINT; (*During 10second data block for trend and alarm data*)
END_TYPE

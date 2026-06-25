(********************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 ********************************************************************
 * Program: FolderHandling
 * File: FolderHandling.typ
 * Author: Seungchel Seo
 * Created: Mar.22.2020
 ********************************************************************
 * Local data types of program FolderHandling
 ********************************************************************)

TYPE
	DirHandling_Functionblock_typ : 	STRUCT 
		DevLink_0 : DevLink; (*Functionblock DevLink()*)
		DirOpen_0 : DirOpen; (*Functionblock DirInfo()*)
		DirReadEx_0 : DirReadEx; (*Functionblock DirRead()*)
		DirClose_0 : DirClose;
		DirCreate_0 : DirCreate; (*Functionblock DirCreate()*)
		DirCopy_0 : DirCopy; (*Functionblock DirCopy()*)
		DirRename_0 : DirRename; (*Functionblock DirReaname()*)
		DirDelete_0 : DirDelete; (*Functionblock DirDelete()*)
		DirDeleteEx_0 : DirDeleteEx; (*Functionblock DirDelete()*)
		DevMemInfo_0 : DevMemInfo; (*Functionblock DevMemInfo()*)
		GetAttributes_0 : GetAttributes; (*Functionblock GetAttributes ()*)
		SetAttributes_0 : SetAttributes; (*Functionblock SetAttributes()*)
		DevUnlink_0 : DevUnlink; (*Functionblock DevUnlink()*)
	END_STRUCT;
	DirHandling_Data_typ : 	STRUCT 
		DirName : STRING[32]; (*folder name for command bDirInfo, bDirRead, bDirCreate, bDirCopy, bDirRename, bDevMemiInfo, bGetAttributes, bSetAttributes*)
		NewDirName : STRING[32]; (*new folder name for command bdirCopy and bDirRename*)
		Device : STRING[32]; (*device name*)
		Parameter : STRING[80]; (*parameterstring for FUB DevLink()*)
		FileList : ARRAY[0..MAX_NUM_ENTRY]OF STRING[32]; (*list of files ond folders found with FUB DirRead()*)
		Step : UDINT; (*step variable (255 = error step)*)
		EntryNum : UINT;
	END_STRUCT;
	DirHandling_Command_typ : 	STRUCT 
		bDevLink : BOOL;
		bDirRead : BOOL; (*Command: read names of file and folders*)
		bDirCreate : BOOL; (*Command: create new folder*)
		bDirRename : BOOL; (*Command: rename folder*)
		bDirCopy : BOOL; (*Command: copy a folder*)
		bDirDelete : BOOL; (*Command: delete folder*)
		bDirDeleteEx : BOOL; (*Command: delete folder*)
		bDevMemInfo : BOOL; (*Command: read information about the device*)
		bGetAttributes : BOOL; (*Command: read folder attributes*)
		bSetAttributes : BOOL; (*Command: set folder attributes*)
		bDevUnlink : BOOL;
	END_STRUCT;
	DirHandling_typ : 	STRUCT 
		Command : DirHandling_Command_typ; (*Command structure*)
		Data : DirHandling_Data_typ; (*Data structure*)
		Functionblock : DirHandling_Functionblock_typ; (*FUB structure*)
	END_STRUCT;
	DirStep_typ : 
		(
		WAIT_CMD,
		DEVLINK,
		DIR_CHECK,
		DIR_INFO,
		DIR_OPEN,
		DIR_READ,
		DIR_CLOSE,
		DIR_CREATE,
		DIR_DELETE,
		DIR_MEM_INFO,
		DEVUNLINK,
		ERROR := 255
		);
	Sequence_typ : 
		(
		WAIT_NEW_DAY := 0,
		ROOT_DIR_CREATE,
		ROOT_DIR_READ,
		ROOT_DIR_CHECK,
		DATE_DIR_DEVUNLINK,
		DATE_DIR_DEVLINK,
		ROOT_DIR_DELETE
		);
END_TYPE

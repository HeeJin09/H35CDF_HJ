(********************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 ********************************************************************
 * Program: FileSystem
 * File: FileSystem.typ
 * Author: Seungchel Seo
 * Created: Mar.22.2020
 ********************************************************************
 * Local data types of program FileSystem
 ********************************************************************)

TYPE
	Protocol_ID_typ : 	STRUCT 
		Package_Header : ID_Package_Header_typ;
		MemMap_Setting : ID_MemMap_Setting_typ;
		MemMap_Setting_Scale : ID_MemMap_Setting_Scale_typ;
	END_STRUCT;
	ID_Package_Header_typ : 	STRUCT 
		Info : Protocol_Data_typ;
		StartTime : Protocol_Data_typ;
		PollingInterval : Protocol_Data_typ;
		Addr_List_All : Protocol_Data_typ;
		Addr_List_Trend : Protocol_Data_typ;
		Addr_List_Alarm : Protocol_Data_typ;
		Addr_List_Monitoring : Protocol_Data_typ;
		Addr_Using_Min : Protocol_Data_typ;
		Addr_Using_Max : Protocol_Data_typ;
		Version : Protocol_Data_typ;
	END_STRUCT;
	ID_MemMap_Setting_typ : 	STRUCT 
		Init_Info : Protocol_Data_typ;
		EachPage_Info : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Page_Num : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Addr_List : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Value_List : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
	END_STRUCT;
	ID_MemMap_Setting_Scale_typ : 	STRUCT 
		Scale_Info : Protocol_Data_typ;
		EachPage_Info : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Page_Num : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Addr_List : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
		Scale_List : ARRAY[0..MAX_NUM_SETTING_PAGE]OF Protocol_Data_typ;
	END_STRUCT;
	Protocol_Data_typ : 	STRUCT 
		IdNumber : UDINT;
		Size : UDINT;
		StartAddress : UDINT;
	END_STRUCT;
	strDTGetTime_typ : 	STRUCT 
		dateTime : STRING[22];
		date : STRING[10];
		time : STRING[8];
		year : STRING[4];
		month : STRING[2];
		day : STRING[2];
		hour : STRING[2];
		minute : STRING[2];
		second : STRING[2];
		millisec : STRING[3];
		timestamp : STRING[21];
	END_STRUCT;
	isChangeDT_typ : 	STRUCT 
		date_time : BOOL;
		year : BOOL;
		month : BOOL;
		day : BOOL;
		hour : BOOL;
		minute : BOOL;
		second : BOOL;
		millisec : BOOL;
	END_STRUCT;
	FILE_SYSTEM_STATUS : 
		(
		fiSTANDSTILL := 0,
		fiRUN := 1,
		fiWRITE := 2,
		fiERR_FILE_SYSTEM := 20741,
		fiERR_DIR_SYSTEM := 20742,
		fiBUSY := 65535
		);
	ID_PACKAGE_HEADER_enum : 
		(
		ID_PKG_HEADER_INFO := 10000100,
		ID_PKG_HEADER_START_TIME := 10000200,
		ID_PKG_HEADER_POLLING_INTERVAL := 10000300,
		ID_PKG_HEADER_ADDR_LIST_ALL := 10000400,
		ID_PKG_HEADER_ADDR_LIST_TREND := 10000410,
		ID_PKG_HEADER_ADDR_LIST_ALARM := 10000430,
		ID_PKG_HEADER_ADDR_LIST_MONITOR := 10000440,
		ID_PKG_HEADER_ADDR_USING_MIN := 10000450,
		ID_PKG_HEADER_ADDR_USING_MAX := 10000460,
		ID_PKG_HEADER_VERSION := 10002000
		);
	ID_MEMMAP_SETTING_enum : 
		(
		ID_MEMMAP_SETTING_INIT_INFO := 10100000,
		ID_MEMMAP_SETTING_SCALE_INFO := 10100001,
		ID_MEMMAP_SETTING_EACHPAGE_INFO := 10100100,
		ID_MEMMAP_SETTING_PAGE_NUM := 10100200,
		ID_MEMMAP_SETTING_ADDR_LIST := 10100300,
		ID_MEMMAP_SETTING_VALUE_LIST := 10100400,
		ID_MEMMAP_SETTING_SCALE_LIST := 10100401,
		ID_MEMMAP_SETTING_VALUE_INFO := 10100500,
		ID_MEMMAP_SETTING_TD_INDEX := 10100600
		);
END_TYPE

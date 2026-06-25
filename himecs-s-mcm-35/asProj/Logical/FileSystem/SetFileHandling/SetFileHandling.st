(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Author:   Seungchel Seo 
 * Created:  08.02.2020
 *****************************************************************************
 * Description:
 *     This file contains setting file handling functions.
 *
 * History:
 *     08.02.20    V0.00   Seungchel Seo
 *           (new)			created
 *     10.05.21    V0.10   Seungchel Seo
 *           (new)          added new action: update value list to latest value
 *     01.07.21    V1.00   Seungchel Seo
 *           (change)       changed data parsing algorithm
 *     15.03.22    V2.00   Seungchel Seo
 *           (new)          merge to HiMECS file system
 ******************************************************************************)

(******************************************)
(* init program                           *)
(******************************************)
PROGRAM _INIT
	
	
END_PROGRAM

(******************************************)
(* cyclic program                         *)
(******************************************)
PROGRAM _CYCLIC
	
	(* --------------------------------------------------------------------
	 Read MemMap_Setting.bin file when trend starts
	 -------------------------------------------------------------------- *)
	IF (interlock_create_file) THEN
		(* interlock create file *)
	ELSIF (create_new_setting_file) THEN
		create_new_setting_file := FALSE;

		(* When the system boots, read data from MemMap_Setting.bin from root on the PLC otherwise using currnet value *)
		IF MemMap_Setting_Size = 0  THEN
			strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE') );
			strcpy( ADR(Handling.Data.FileName), ADR('MemMap_Setting.bin') );
			Handling.Command.bReadFile := 1;
		ELSE
			ParsingMemMap_Setting_Data := TRUE;
		END_IF;		
	END_IF;
	
	(* Access to Handling.Data.ReadData by dynamic variable *)
	IF EDGENEG(Handling.Command.bReadFile) THEN	
		pMemMap_Setting_Data ACCESS ADR(Handling.Data.ReadData);
		MemMap_Setting_Size := Handling.Functionblock.FileOpen_0.filelen;
		IF MemMap_Setting_Size > 0 THEN
			ParsingMemMap_Setting_Data := TRUE;
		END_IF
	END_IF
			
	(* --------------------------------------------------------------------
	 Parsing MemMap_Setting.bin file
	 1. After read MemMap_Setting.bin file to read data 10,000[byte]
	 2. Search address and size of each Protocol ID
		- ID_MemMap_Setting_Init_Info		= 10100000 (16#9A1D20)
		- ID_MemMap_Setting_EachPage_Info	= 10100100 (16#9A1D84)
		- ID_MemMap_Setting_Page_Num		= 10100200 (16#9A1DE8)
		- ID_MemMap_Setting_Addr_List		= 10100300 (16#9A1E4C)
		- ID_MemMap_Setting_Value_List      = 10100400 (16#9A1EB0)
		- ID_MemMap_Setting_Value_Info		= 10100500 (16#9A1F14)
		- ID_MemMap_Setting_TD_Index		= 10100600 (16#9A1F78)
	 3. Parsing tree of setting is consist of ID Number, StartAddress and Size
	 -------------------------------------------------------------------- *)
	
	IF ParsingMemMap_Setting_Data THEN
		ParsingMemMap_Setting_Data := FALSE;
	
		FOR loop:=0 TO SIZEOF(Handling.Data.ReadData)/SIZEOF(Handling.Data.ReadData[0])-1 DO
			(* Search IdNumber of ID_Memmap_Setting.bin *)
			memcpy(ADR(IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				
			(* Get IdNumber and size of ID_MemMap_Setting_Init_Info *)
			IF IdNumber = ID_MEMMAP_SETTING_INIT_INFO THEN
				memcpy(ADR(Protocol_ID.MemMap_Setting.Init_Info.IdNumber), ADR(pMemMap_Setting_Data[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting.Init_Info.Size), ADR(pMemMap_Setting_Data[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting.Init_Info.StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_EachPage_Info *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_EACHPAGE_INFO THEN
				memcpy(ADR(tmpMemMap_Setting_EachPage_Info.IdNumber), ADR(pMemMap_Setting_Data[loop]), SIZEOF(UDINT));
				memcpy(ADR(tmpMemMap_Setting_EachPage_Info.Size), ADR(pMemMap_Setting_Data[loop + 4]), SIZEOF(UDINT));
				tmpMemMap_Setting_EachPage_Info.StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Page_Num *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_PAGE_NUM THEN
				memcpy(ADR(PageNumber), ADR(pMemMap_Setting_Data[loop + 8]), SIZEOF(UDINT));
				
				Protocol_ID.MemMap_Setting.EachPage_Info[PageNumber].IdNumber 	 := tmpMemMap_Setting_EachPage_Info.IdNumber;
				Protocol_ID.MemMap_Setting.EachPage_Info[PageNumber].Size 		 := tmpMemMap_Setting_EachPage_Info.Size;
				Protocol_ID.MemMap_Setting.EachPage_Info[PageNumber].StartAddress := tmpMemMap_Setting_EachPage_Info.StartAddress;
				
				memcpy(ADR(Protocol_ID.MemMap_Setting.Page_Num[PageNumber].IdNumber), ADR(pMemMap_Setting_Data[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting.Page_Num[PageNumber].Size), ADR(pMemMap_Setting_Data[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting.Page_Num[PageNumber].StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Addr_List *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_ADDR_LIST THEN			
				memcpy(ADR(Protocol_ID.MemMap_Setting.Addr_List[PageNumber].IdNumber), ADR(pMemMap_Setting_Data[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting.Addr_List[PageNumber].Size), ADR(pMemMap_Setting_Data[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting.Addr_List[PageNumber].StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Value_List *)	
			ELSIF IdNumber = ID_MEMMAP_SETTING_VALUE_LIST THEN			
				memcpy(ADR(Protocol_ID.MemMap_Setting.Value_List[PageNumber].IdNumber), ADR(pMemMap_Setting_Data[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting.Value_List[PageNumber].Size), ADR(pMemMap_Setting_Data[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting.Value_List[PageNumber].StartAddress := loop + 8;
				
				(* Update value list to latest value for creating new setting file *)
				start_adr		:= Protocol_ID.MemMap_Setting.Addr_List[PageNumber].StartAddress;
				list_size		:= Protocol_ID.MemMap_Setting.Addr_List[PageNumber].Size;
				start_adr_value := Protocol_ID.MemMap_Setting.Value_List[PageNumber].StartAddress;
				
				memset(ADR(list_adr), 0, SIZEOF(list_adr));
				memcpy(ADR(list_adr[0]), ADR(pMemMap_Setting_Data[start_adr]), list_size);					
				
				(* Move user values of a page to Handling.Data.ReadData *)
				FOR internal_loop:=0 TO (list_size/2 -1) DO
					(* Change value list of Handling.Data.ReadData *)
					setting_adr := UINT_TO_UDINT(list_adr[internal_loop]);
					memcpy(ADR(pMemMap_Setting_Data[start_adr_value]), ADR(tmpUserData[setting_adr]), SIZEOF(UINT));
					start_adr_value := start_adr_value + SIZEOF(UINT);
				END_FOR;			
			END_IF	
		END_FOR
			
		(* --------------------------------------------------------------------
	     Save MemMap_Setting.bin on the root to current date folder
	     -------------------------------------------------------------------- *)
		strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_DATE') );
		(* Define file name to be created at current date folder *)
		strcpy(ADR(Handling.Data.FileName), ADR(timestamp));
		strcat(ADR(Handling.Data.FileName), ADR('_MemMap_Setting'));
	
		(* Create file and write MemMap_Setting data *)
		memcpy(ADR(Handling.Data.WriteData), ADR(pMemMap_Setting_Data[0]), SIZEOF(pMemMap_Setting_Data));
		Handling.Data.DataLength := MemMap_Setting_Size;
		Handling.Command.bCreateFile := 1;
		
	END_IF
	
	(* --------------------------------------------------------------------
	 Save setting page data via event trigger
	 -------------------------------------------------------------------- *)
	IF (interlock_create_file) THEN
		(* interlock - Handling obj should be ready *)
	ELSIF EDGEPOS(File_Setting_Done = 1) THEN
	
		(* --------------------------------------------------------------------
	     Alarm data mapping along with the corresponding address on page number
		 1. ID_MemMap_Setting_Value_Info 	= 10100500 (16#9A1F14)
		 2. ID_MemMap_Setting_TD_Index   	= 10100600 (16#9A1F78)
		 3. ID_MemMap_Setting_Page_Num   	= 10100200 (16#9A1DE8)
		 4. ID_MemMap_Setting_Value_List	= 10100400 (16#9A1EB0)
	     -------------------------------------------------------------------- *)

		target_setting_page := UINT_TO_UDINT(File_Setting_Page_No);
	
		IF Protocol_ID.MemMap_Setting.EachPage_Info[target_setting_page].Size = 0 THEN
			(* Invalid page number *)	
		ELSIF target_setting_page > MAX_NUM_SETTING_PAGE THEN
			(* Invalid page number *)	
		ELSE
		
			memset(ADR(setting_data_block), 0, SIZEOF(setting_data_block));
		
			(* s1. ID_MemMap_Setting_Value_Info; ID before Adding new data *)
			nxt_adr := memcpy(ADR(setting_data_block), ADR(ID_MemMap_Setting_Value_Info), SIZEOF(UDINT));
			payload_size := SIZEOF(UDINT)*8 + Protocol_ID.MemMap_Setting.Value_List[target_setting_page].Size;
			nxt_adr := memcpy(nxt_adr, ADR(payload_size), SIZEOF(UDINT));
			
			(* s2. ID_MemMap_Setting_TD_Index; TD_Index increase every 100ms by 1 *)
			nxt_adr := memcpy(nxt_adr, ADR(ID_MemMap_Setting_TD_Index), SIZEOF(UDINT));
			nxt_adr := memcpy(nxt_adr, ADR(UDINT_SIZE), SIZEOF(UDINT));
			nxt_adr := memcpy(nxt_adr, ADR(TDCount), SIZEOF(UDINT));
			
			(* s3. ID_MemMap_Setting_Page_Num; The target page number is provided from UserArray *)
			nxt_adr := memcpy(nxt_adr, ADR(ID_MemMap_Setting_Page_Num), SIZEOF(UDINT));
			nxt_adr := memcpy(nxt_adr, ADR(UDINT_SIZE), SIZEOF(UDINT));
			nxt_adr := memcpy(nxt_adr, ADR(target_setting_page), SIZEOF(UDINT));	
			
			(* s4. ID_MemMap_Setting_Addr_List corresponding page number *)
			
			(* Parsing address of ID_MemMap_Setting_Addr_List from MemMap_Setting.bin *)
			start_adr		:= Protocol_ID.MemMap_Setting.Addr_List[target_setting_page].StartAddress;
			list_size		:= Protocol_ID.MemMap_Setting.Addr_List[target_setting_page].Size;
			start_adr_value := Protocol_ID.MemMap_Setting.Value_List[target_setting_page].StartAddress;
			
			nxt_adr := memcpy(nxt_adr, ADR(ID_MemMap_Setting_Value_List), SIZEOF(UDINT));
			nxt_adr := memcpy(nxt_adr, ADR(list_size), SIZEOF(UDINT));
			
			memset(ADR(list_adr), 0, SIZEOF(list_adr));
			memcpy(ADR(list_adr[0]), ADR(pMemMap_Setting_Data[start_adr]), list_size);			
			
			(* Move user values of the specific page to write buffer, SIZEOF(UINT) is size of single user data *)
			FOR loop:=0 TO (list_size/2 -1) DO
				(* Append all values of address list to setting_data_block sequentially *)
				setting_adr := UINT_TO_UDINT(list_adr[loop]);
				nxt_adr	:= memcpy(nxt_adr, ADR(tmpUserData[setting_adr]), SIZEOF(UINT));
				
				(* Change value list of Handling.Data.ReadData *)
				memcpy(ADR(pMemMap_Setting_Data[start_adr_value]), ADR(tmpUserData[setting_adr]), SIZEOF(UINT));
				start_adr_value := start_adr_value + SIZEOF(UINT);
				
			END_FOR;
			
			(* --------------------------------------------------------------------
			 Add on page setting file to timestamp_MemMap_Setting.bin
			 -------------------------------------------------------------------- *)
			memcpy(ADR(Handling.Data.WriteData), ADR(setting_data_block), SIZEOF(setting_data_block));
			Handling.Data.DataLength 	:= Protocol_ID.MemMap_Setting.Value_List[target_setting_page].Size + SIZEOF(UDINT)*10;
			Handling.Command.bWriteFile := 1;
			
		END_IF;
	
	END_IF;
	
	
	(* --------------------------------------------------------------------
	 Reset user command
	 -------------------------------------------------------------------- *)
	(* reset command of INDEX_SAVE_SETTING *)
	IF EDGENEG(Handling.Command.bWriteFile) THEN
		File_Setting_Done := 2;
		File_Setting_Page_No := 0;
	END_IF;
	
	
	(* --------------------------------------------------------------------
	 Sequence of file handling 
	 -------------------------------------------------------------------- *)
	_FileHandlingSequence;
	
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Author:   Seungchel Seo 
 * Created:  08.02.2020
 *****************************************************************************
 * Description:
 *     This file contains file handling functions.
 *
 * History:
 *     08.02.20    V0.00   Seungchel Seo
 *           (new)			created
 *     01.07.21    V1.00   Seungchel Seo
 *           (change)       changed data parsing algorithm
 *			 (add)          Parsing ID_Package_Header_Addr_List_All
 *     15.03.22    V1.00   Seungchel Seo
 *           (new)          merge to HiMECS file system
 ******************************************************************************)

(******************************************)
(* init program                           *)
(******************************************)
PROGRAM _INIT

	(* --------------------------------------------------------------------
	 Read Configuration.bin on the root when plc boot
	 -------------------------------------------------------------------- *)
	strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE') );
	strcpy( ADR(Handling.Data.FileName), ADR('Configuration.bin') );
	Handling.Command.bReadFile := 1;


	(* --------------------------------------------------------------------
	 Generate test data when Test Mode
	-------------------------------------------------------------------- *)
	#ifdef _TestMode
		FOR loop:=0 TO SIZEOF(tmpUserData)/SIZEOF(tmpUserData[0])-1 DO
			tmpUserData[loop] := UDINT_TO_UINT(loop)+1;
		END_FOR;
	#endif
	
	
	(* --------------------------------------------------------------------
	 Start new configuration
	-------------------------------------------------------------------- *)
	create_new_cfg_file := TRUE;
	
END_PROGRAM

(******************************************)
(* cyclic program                         *)
(******************************************)
PROGRAM _CYCLIC

	(* --------------------------------------------------------------------
	 Interlock for file handling
	 -------------------------------------------------------------------- *)
	_Interlock_CreateFile;
	_Interlock_ReadFile;


	(* --------------------------------------------------------------------
	 When STOP event triggered snapshot data buffer -> initial data buffer
	 -------------------------------------------------------------------- *)
	IF Protocol_ID.Package_Header.Info.Size = 0  THEN
		(* Interlock read Configuration.bin*)
		start_data_record := FALSE;
		snapshot_dump :=FALSE;
	ELSIF StartSaveFile THEN
		IF NOT delay_on_timer.Q THEN
			delay_on_timer(IN := TRUE, PT := T#10s);
		ELSE
			start_data_record := TRUE;
			bModbusTask := TRUE;
		END_IF;
	ELSIF NOT(StartSaveFile) AND delay_on_timer.Q THEN
		delay_on_timer(IN := FALSE);
		snapshot_dump := TRUE;
	END_IF;

	
	(* --------------------------------------------------------------------
	 Generate test data when Test Mode
	 -------------------------------------------------------------------- *)
	#ifdef _TestMode
		nxt_adr := memcpy(ADR(tmpUserData[200]), ADR(strDTGetTime.timestamp), SIZEOF(strDTGetTime.timestamp));
		nxt_adr := memcpy(nxt_adr, ADR(TDCount), SIZEOF(TDCount));
		nxt_adr := memcpy(nxt_adr, ADR(block_counter), SIZEOF(block_counter));
		nxt_adr := memcpy(nxt_adr, ADR(partition_counter), SIZEOF(partition_counter));
	#endif
	
	
	(* --------------------------------------------------------------------
	 Once Configuration file reads after boot and parsing data via Protocol_ID
	 -------------------------------------------------------------------- *)
	
	IF (interlock_read_file) THEN
		(*interlock read file *)
	ELSIF EDGENEG(Handling.Command.bReadFile) THEN

		(* copy configuration.bin file to export every 20min *)
		copy_cfg_data_size := Handling.Functionblock.FileOpen_0.filelen;
		memcpy(ADR(copy_cfg_data), ADR(Handling.Data.ReadData), copy_cfg_data_size);
		
		(* --------------------------------------------------------------------
		 Read configuration file
		 1. After read Configuration.bin file to read data 10,000[byte]
		 2. Search address and size of each Protocol ID
			- ID_Package_Header_Info					= 10000100 (16#9896E4)
			- ID_Package_Header_StartTime				= 10000200 (16#989748)
			- ID_Package_Header_PollingInterval			= 10000300 (16#9897AC)
			- ID_Package_Header_Addr_List_All			= 10000400 (16#989810)
			- ID_Package_Header_Addr_List_Trend			= 10000410 (16#98981A)
			- ID_Package_Header_Addr_List_Alarm			= 10000430 (16#98982E)
			- ID_Package_Header_Addr_List_Monitoring	= 10000440 (16#989838)
			- ID_Package_Header_Addr_Using_Min			= 10000450 (16#989842)
			- ID_Package_Header_Addr_Using_Max	        = 10000460 (16#98984C)
			- ID_Package_Header_Version		    	    = 10002000 (16#989E50)
		 -------------------------------------------------------------------- *)
	
		(* new parsing process *)
		FOR loop:=0 TO SIZEOF(Handling.Data.ReadData)/SIZEOF(Handling.Data.ReadData[0])-1 DO
			
			(* Search IdNumber of ID_Memmap_Setting.bin *)
			memcpy(ADR(IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
			
			(* ID_Package_Header_Info *)
			IF IdNumber = ID_PKG_HEADER_INFO THEN
				memcpy(ADR(Protocol_ID.Package_Header.Info.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Info.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Info.StartAddress := loop + 8;
				(* ID_Package_Header_StartTime *)
			ELSIF IdNumber = ID_PKG_HEADER_START_TIME THEN
				memcpy(ADR(Protocol_ID.Package_Header.StartTime.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.StartTime.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.StartTime.StartAddress := loop + 8;
				(* ID_Package_Header_PollingInterval *)
			ELSIF IdNumber = ID_PKG_HEADER_POLLING_INTERVAL THEN
				memcpy(ADR(Protocol_ID.Package_Header.PollingInterval.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.PollingInterval.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.PollingInterval.StartAddress := loop + 8;
				(* ID_Package_Header_Addr_List_Trend *)
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_LIST_ALL THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_All.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_All.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_List_All.StartAddress := loop + 8;			
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_LIST_TREND THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Trend.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Trend.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_List_Trend.StartAddress := loop + 8;
				(* ID_Package_Header_Addr_List_Alarm *)
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_LIST_ALARM THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Alarm.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Alarm.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_List_Alarm.StartAddress := loop + 8;
				(* ID_Package_Header_Addr_List_Monitoring *)
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_LIST_MONITOR THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Monitoring.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_List_Monitoring.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_List_Monitoring.StartAddress := loop + 8;
				(* ID_Package_Header_Addr_Using_Min *)
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_USING_MIN THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_Using_Min.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_Using_Min.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_Using_Min.StartAddress := loop + 8;
				(* ID_Package_Header_Addr_Using_Max *)
			ELSIF IdNumber = ID_PKG_HEADER_ADDR_USING_MAX THEN
				memcpy(ADR(Protocol_ID.Package_Header.Addr_Using_Max.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Addr_Using_Max.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Addr_Using_Max.StartAddress := loop + 8;
				(* ID_Package_Header_Version *)
			ELSIF IdNumber = ID_PKG_HEADER_VERSION THEN
				memcpy(ADR(Protocol_ID.Package_Header.Version.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.Package_Header.Version.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.Package_Header.Version.StartAddress := loop + 8;
			END_IF
		END_FOR;
		
		(* --------------------------------------------------------------------
	     1. Parsing address of ID_Package_Header_Addr_List_All from Configuration.bin
		 2. Parsing address of ID_Package_Header_Addr_List_Trend from Configuration.bin
		 3. Parsing address of ID_Package_Header_Addr_List_Setting from Configuration.bin
		 
		Save trend data is corresponding to 2,3 item only, item no 1 is only for parsing
	     -------------------------------------------------------------------- *)
		
		(* 1. Parsing OpcUA_mon list address *)
		start_adr := Protocol_ID.Package_Header.Addr_List_All.StartAddress;
		list_size := Protocol_ID.Package_Header.Addr_List_All.Size;
		memcpy(ADR(list_OpcUA_mon_adr[0]), ADR(Handling.Data.ReadData[start_adr]), list_size);
		write_OpcUA_mon := list_size > SIZEOF(USINT);
			
		(* 2. Parsing trend list address *)
		start_adr := Protocol_ID.Package_Header.Addr_List_Trend.StartAddress;
		list_size := Protocol_ID.Package_Header.Addr_List_Trend.Size;
		memcpy(ADR(list_trend_adr[0]), ADR(Handling.Data.ReadData[start_adr]), list_size);
		cfg_data_block_size := list_size;
		
		(* 3. Parsing alarm list address *)
		start_adr := Protocol_ID.Package_Header.Addr_List_Alarm.StartAddress;
		list_size := Protocol_ID.Package_Header.Addr_List_Alarm.Size;
		memcpy(ADR(list_alarm_adr[0]), ADR(Handling.Data.ReadData[start_adr]), list_size);
		cfg_data_block_size := cfg_data_block_size + list_size;
		
		(* total size of configuration data block *)
		cfg_data_block_size := SIZEOF(SOX) + SIZEOF(SOX) + SIZEOF(TDCount) + cfg_data_block_size + SIZEOF(EOX) + SIZEOF(EOX);
	
	END_IF
		
	
	(* --------------------------------------------------------------------
	 Save Configuration.bin from root to current date folder when new file is created
	 -------------------------------------------------------------------- *)
	IF (interlock_create_file) THEN
		(* interlock create file *)
	ELSIF (create_new_cfg_file) THEN
		create_new_setting_file := TRUE;
		read_setting_scale_file := TRUE;
		
		strcpy(ADR(timestamp), ADR(strDTGetTime.timestamp));
		
		strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_DATE') );
		(* Define file name to be created at cfg file *)
		strcpy(ADR(Handling.Data.FileName), ADR(timestamp));
		strcat(ADR(Handling.Data.FileName), ADR('_Configuration'));
	
		(* Create file and write MemMap_Setting data *)
		memcpy(ADR(Handling.Data.WriteData), ADR(copy_cfg_data), copy_cfg_data_size);
		Handling.Data.DataLength := copy_cfg_data_size;
		Handling.Command.bCreateFile := 1;
	END_IF;


	(* --------------------------------------------------------------------
	 Start up saving trend AND alarm data TO cfg_data_block[index] every 100ms
     -------------------------------------------------------------------- *)
	
	IF (start_data_record = TRUE) AND (isChangeDT.millisec) THEN
		(* --------------------------------------------------------------------
	 	Write OpcUA_mon[1]~[Addr_List]
	 	-------------------------------------------------------------------- *)
		IF write_OpcUA_mon THEN
			FOR loop:=0 TO (Protocol_ID.Package_Header.Addr_List_All.Size/2 - 1) DO
				memcpy(ADR(OpcUA_mon[loop + 1]), ADR(tmpUserData[list_OpcUA_mon_adr[loop]]), SIZEOF(INT));
			END_FOR;
		END_IF
		
		(* --------------------------------------------------------------------
	     Initial TDCount as create new file
	     -------------------------------------------------------------------- *)
		IF (block_counter = 0) AND (partition_counter = 0) THEN
			memcpy(ADR(FILE_SAVE_TIME[0]), ADR(strDTGetTime.year), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[1]), ADR(strDTGetTime.month), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[2]), ADR(strDTGetTime.day), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[3]), ADR(strDTGetTime.hour), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[4]), ADR(strDTGetTime.minute), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[5]), ADR(strDTGetTime.second), SIZEOF(UINT));
			memcpy(ADR(FILE_SAVE_TIME[6]), ADR(strDTGetTime.millisec), SIZEOF(UINT));
			
			TDCount := 1;
		END_IF;
		
		(* --------------------------------------------------------------------
		 Mapping trend and alarm data along with the corresponding address
		 Data structure: SOX + SOX + TDCount + Trend data + Alarm data + EOX + EOX
	     -------------------------------------------------------------------- *)
		(* 1. SOX; start identification of a data blcok *)
		nxt_adr := memcpy(ADR(cfg_data_block[0]), ADR(SOX), SIZEOF(UINT));
		nxt_adr := memcpy(nxt_adr, ADR(SOX), SIZEOF(UINT));
		(* 2. TDCount *)
		nxt_adr := memcpy(nxt_adr, ADR(TDCount), SIZEOF(UDINT));
		(* 3. Move trend data to cfg_data_block to write file *)
		FOR loop:=0 TO (Protocol_ID.Package_Header.Addr_List_Trend.Size/2- 1) DO
			trend_adr := UINT_TO_UDINT(list_trend_adr[loop]);
			nxt_adr	  := memcpy(nxt_adr, ADR(tmpUserData[trend_adr]), SIZEOF(UINT));
		END_FOR;
		(* 4. Move alarm data to cfg_data_block to write file *)
		FOR loop:=0 TO (Protocol_ID.Package_Header.Addr_List_Alarm.Size/2 -1) DO
			alarm_adr := UINT_TO_UDINT(list_alarm_adr[loop]);
			nxt_adr   := memcpy(nxt_adr, ADR(tmpUserData[alarm_adr]), SIZEOF(UINT));
		END_FOR;
		(* 5. EOX; End identification of a trend blcok *)
		nxt_adr := memcpy(nxt_adr, ADR(EOX), SIZEOF(UINT));
		memcpy(nxt_adr, ADR(EOX), SIZEOF(UINT));

		(* --------------------------------------------------------------------
	     Stock data block for 10 second (100ms * 100)
	     -------------------------------------------------------------------- *)
		IF block_counter = 0 THEN
			nxt_block_adr := memcpy(ADR(cfg_data_block_10s), ADR(cfg_data_block), cfg_data_block_size);	
		ELSE
			nxt_block_adr := memcpy(nxt_block_adr, ADR(cfg_data_block), cfg_data_block_size);	
		END_IF;
	
		block_counter := block_counter + 1;
		
		IF block_counter = 100 THEN
			block_counter := 0;
			write_cfg_data_block_10s := TRUE;
		END_IF
		
		(*Update status of file system *)
		file_system_status := fiRUN;
	END_IF
	
	
	(* --------------------------------------------------------------------
	 Write 10sec data block to file or snapshot data buffer
	 -------------------------------------------------------------------- *)
	
	IF (interlock_create_file) THEN
		(* interlock create file *)
	ELSIF ((write_cfg_data_block_10s = TRUE) OR (snapshot_dump = TRUE)) THEN		
		(* Move cfg data block to write buffer of file handler *)
		IF active_backup_data_block THEN
			active_backup_data_block := FALSE;
			memcpy(ADR(Handling.Data.WriteData), ADR(backup_cfg_data_block_10s), SIZEOF(backup_cfg_data_block_10s));
			memset(ADR(backup_cfg_data_block_10s), 0, SIZEOF(backup_cfg_data_block_10s));
		ELSE
			memcpy(ADR(Handling.Data.WriteData), ADR(cfg_data_block_10s), SIZEOF(cfg_data_block_10s));	
			memset(ADR(cfg_data_block_10s), 0, SIZEOF(cfg_data_block_10s));
		END_IF;
	
		write_cfg_data_block_10s := FALSE;
			
		(* Create a file and write file to save trend data *)
		Handling.Data.DataLength := cfg_data_block_size*100;
		strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE_DATE') );
		IF partition_counter = 0 THEN
			strcpy(ADR(Handling.Data.FileName), ADR(timestamp));
			strcat(ADR(Handling.Data.FileName), ADR('_Trend'));
			Handling.Command.bCreateFile := 1;
		ELSE
			Handling.Command.bWriteFile := 1;
		END_IF
			
		(* Increase partition_counter every 10sec during 20min *)
		partition_counter := partition_counter + 1;
		
		(* Reset partition_counter to create new file after specific interval or snapshot triggered *)
		IF (partition_counter = TREND_FILE_INTERVAL*6) OR (snapshot_dump = TRUE) THEN
			block_counter := 0;
			partition_counter := 0;
			snapshot_dump := FALSE;
			create_new_cfg_file := TRUE;

			(* To compress Trend file just after reset partition or snapshot_dump *)
			IF FIND(Handling.Data.FileName, '_Trend') > 0 THEN
				zipArchive_dir_name := strDTGetTime.date;	
				zipArchive_file_name := LEFT(Handling.Data.FileName, FIND(Handling.Data.FileName, '_Trend')-1);
			END_IF		

			(* Stop data record by user; setPLCTime *)
			IF NOT StartSaveFile THEN
				start_data_record := FALSE;
				File_Setting_Done := 0;
				File_Setting_Page_No := 0;
			END_IF;
			
		END_IF
		
		file_system_status := fiWRITE;
		
	END_IF 
	
	
	(* --------------------------------------------------------------------
	 Backup cfg_data block when the file handler is busy
	 -------------------------------------------------------------------- *)
	IF (write_cfg_data_block_10s = TRUE) AND (Handling.Functionblock.FileClose_0.status = ERR_FUB_BUSY) AND (active_backup_data_block = FALSE) THEN
		active_backup_data_block := TRUE;
		memcpy(ADR(backup_cfg_data_block_10s), ADR(cfg_data_block_10s), SIZEOF(cfg_data_block_10s));
	END_IF
	
	
	(* --------------------------------------------------------------------
	 Sequence of file handling 
	 -------------------------------------------------------------------- *)
	_FileHandlingSequence;
	
	
END_PROGRAM

(*****************************************************************************
 * Copyright: COPYRIGHT (C) B&R, KOREA
 *****************************************************************************
 * Author:   Seungchel Seo 
 * Created:  01.07.2021
 *****************************************************************************
 * Description:
 *     This file contains setting scale file handling functions.
 *
 * History:
 *     01.07.21    V1.00   Seungchel Seo
 *           (new)          created
 *     18.07.21    V1.10   Seungchel Seo
 *           (add)          write modbus data to opcua
 ******************************************************************************)

(******************************************)
(* init program                           *)
(******************************************)
PROGRAM _INIT
	
	(* --------------------------------------------------------------------
	 Read Configuration.bin on the root when plc boot
	 -------------------------------------------------------------------- *)
	strcpy( ADR(Handling.Data.Device), ADR('LOCAL_DEVICE') );
	strcpy( ADR(Handling.Data.FileName), ADR('MemMap_Setting_Scale.bin') );
	Handling.Command.bReadFile := TRUE;
		
	
	(* --------------------------------------------------------------------
	 Put address of OpcUA_set_page[] variables to list_adr_OpcUA_set_page[]
	 -------------------------------------------------------------------- *)
	FOR loop:=0 TO MAX_NUM_SETTING_PAGE DO
		target_setting_page := loop;
		target_setting_page_string := UDINT_TO_STRING(target_setting_page);
		
		(* Get address of OpcUA_set_page[] variable *)
		strcpy( ADR(OpcUA_set_page_pv_name), ADR('OpcUA_set_') );
		strcat( ADR(OpcUA_set_page_pv_name), ADR(target_setting_page_string) );
		status_xgetadr := PV_xgetadr( ADR(OpcUA_set_page_pv_name), ADR(pv_adr), ADR(data_len) );
		
		IF status_xgetadr = 0 THEN
			list_adr_OpcUA_set_page[target_setting_page] := pv_adr;
			
			(* --------------------------------------------------------------------
			Only for test after test delete it
			Get array demension of OpcUA_set_page[] to assign temporary values and each OpcUA_set_page[] has target_setting_page offset
			--------------------------------------------------------------------
			pOpcUA_set_page ACCESS pv_adr;
			
			status_ninfo := PV_ninfo( ADR(OpcUA_set_page_pv_name), ADR(data_typ), ADR(data_len), ADR(dimension) );
			IF status_ninfo = 0 THEN
				FOR internal_loop:=0 TO dimension-1 DO
					pOpcUA_set_page[internal_loop] := UDINT_TO_INT(internal_loop + target_setting_page);
				END_FOR;
			END_IF
			End test *)
			
		END_IF;	
	END_FOR;
	

	(* --------------------------------------------------------------------
	Add address of Modbus which write to OpcUA_set_page[] cyclically
	-------------------------------------------------------------------- *)
	FOR loop:=0 TO MAX_NUM_ADDR_MODBUS_WHOLD - 1 DO		
		Modbus_wholdxx_adr := UDINT_TO_UINT(loop);
		
		CASE Modbus_wholdxx_adr OF
			1501..1502, 
			5000..5001, 5003..5006, 5010..5011, 5014..5020, 5025, 5030..5037, 5050..5075, 
			12300..12318, 13000..13380, 13500..13882: 
				add_adr := TRUE;
			ELSE 
				add_adr := FALSE;
		END_CASE;
		
		IF add_adr THEN
			list_adr_Modbus_wholdxx[Modbus_wholdxx_index] := Modbus_wholdxx_adr;
			Modbus_wholdxx_index := Modbus_wholdxx_index + 1;
		END_IF;
		
		(* Only for test after test delete it
		CASE Modbus_wholdxx_adr OF
			1501..1502  : Modbus_whold15[Modbus_wholdxx_adr MOD 100]  := Modbus_wholdxx_adr;
			5000..5001, 5003..5006, 5010..5011, 5014..5020, 5025, 5030..5036, 5050..5068, 5070..5075  
				: Modbus_whold50[Modbus_wholdxx_adr MOD 100]  := Modbus_wholdxx_adr;
			13000..13099: Modbus_whold130[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13100..13199: Modbus_whold131[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13200..13299: Modbus_whold132[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13300..13350: Modbus_whold133[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;			
			13500..13599: Modbus_whold135[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13600..13699: Modbus_whold136[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13700..13799: Modbus_whold137[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
			13800..13850: Modbus_whold138[Modbus_wholdxx_adr MOD 100] := Modbus_wholdxx_adr;
		END_CASE;
		End test *)
	END_FOR;
	
	(* --------------------------------------------------------------------
	Create OpcUA_set_page instances and Modbus_holdxx_1 instances
	-------------------------------------------------------------------- *)
	OpcUA_set_1;  OpcUA_set_2;  OpcUA_set_3;  OpcUA_set_4;  OpcUA_set_5;  OpcUA_set_6;  OpcUA_set_7;  OpcUA_set_8;  OpcUA_set_9;
	OpcUA_set_10; OpcUA_set_11; OpcUA_set_12; OpcUA_set_13; OpcUA_set_14; OpcUA_set_15; OpcUA_set_16;
	OpcUA_set_20; OpcUA_set_21; OpcUA_set_22; OpcUA_set_23; OpcUA_set_24; OpcUA_set_25; OpcUA_set_26; OpcUA_set_27;
	//OpcUA_set_30; OpcUA_set_40; OpcUA_cmd; OpcUA_modifier;
	OpcUA_set_30; OpcUA_cmd; OpcUA_modifier;
	
	Modbus_hold50_1;
	Modbus_hold52_1; Modbus_hold53_1; Modbus_hold54_1; Modbus_hold55_1; Modbus_hold56_1; Modbus_hold571_1; Modbus_hold58_1; Modbus_hold59_1;
	Modbus_hold60_1; Modbus_hold61_1; Modbus_hold62_1; Modbus_hold63_1; Modbus_hold64_1; Modbus_hold65_1; Modbus_hold66_1; Modbus_hold67_1; Modbus_hold68_1; Modbus_hold69_1; 
	Modbus_hold70_1; Modbus_hold71_1; Modbus_hold72_1; Modbus_hold73_1; Modbus_hold74_1; Modbus_hold75_1; Modbus_hold76_1; Modbus_hold77_1; Modbus_hold78_1; Modbus_hold79_1;
	Modbus_hold80_1; Modbus_hold81_1;
	Modbus_hold100_1; Modbus_hold101_1;Modbus_hold103_1; Modbus_hold104_1;Modbus_hold105_1;	Modbus_hold106_1;Modbus_hold107_1;Modbus_hold108_1;
	Modbus_hold109_1; Modbus_hold110_1;	Modbus_hold111_1; Modbus_hold112_1;	Modbus_hold114_1;	Modbus_hold115_1;
	Modbus_hold117_1;	Modbus_hold118_1;	 Modbus_hold120_1; Modbus_hold121_1;	Modbus_hold122_1;
		
	Modbus_hold15;
	
	Modbus_hold50_2; Modbus_hold15_2; Modbus_hold130_2; Modbus_hold131_2; Modbus_hold132_2; Modbus_hold133_2;
	Modbus_hold135_2; Modbus_hold136_2; Modbus_hold137_2; Modbus_hold138_2;

	
	
	Modbus_hold50; Modbus_hold51; Modbus_hold130; Modbus_hold131;Modbus_hold132;Modbus_hold133;
	Modbus_hold135; Modbus_hold136;Modbus_hold137; Modbus_hold138;
	
	
	
	
	
	
	
	
	
	
	
END_PROGRAM

(******************************************)
(* cyclic program                         *)
(******************************************)
PROGRAM _CYCLIC
	
	(* --------------------------------------------------------------------
	 Parsing MemMap_Setting_Scale.bin file
	 1. After read MemMap_Setting.Scale.bin file to read data 20,000[byte]
	 2. Search address and size of each Protocol ID
		- ID_MemMap_Setting_Scale_Info		= 10100001 (16#9A1D21)
		- ID_MemMap_Setting_EachPage_Info	= 10100100 (16#9A1D84)
		- ID_MemMap_Setting_Page_Num		= 10100200 (16#9A1DE8)
		- ID_MemMap_Setting_Addr_List		= 10100300 (16#9A1E4C)
		- ID_MemMap_Setting_Scale_List      = 10100401 (16#9A1EB1)
	 3. Parsing tree of setting is consist of ID Number, StartAddress and Size
	 -------------------------------------------------------------------- *)
	
	(* --------------------------------------------------------------------
	 Once MemMap_Setting_Scale file reads after boot and parsing data via Protocol_ID
	 -------------------------------------------------------------------- *)

	IF EDGENEG(Handling.Command.bReadFile) THEN
			
		FOR loop:=0 TO SIZEOF(Handling.Data.ReadData)/SIZEOF(Handling.Data.ReadData[0])-1 DO
			
			(* Search IdNumber of ID_Memmap_Setting_Scael.bin *)
			memcpy(ADR(IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				
			(* Get IdNumber and size of ID_MemMap_Setting_Init_Info *)
			IF IdNumber = ID_MEMMAP_SETTING_SCALE_INFO THEN
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Scale_Info.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Scale_Info.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting_Scale.Scale_Info.StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_EachPage_Info *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_EACHPAGE_INFO THEN
				memcpy(ADR(tmpMemMap_Setting_EachPage_Info.IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(tmpMemMap_Setting_EachPage_Info.Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				tmpMemMap_Setting_EachPage_Info.StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Page_Num *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_PAGE_NUM THEN
				memcpy(ADR(PageNumber), ADR(Handling.Data.ReadData[loop + 8]), SIZEOF(UDINT));
				
				Protocol_ID.MemMap_Setting_Scale.EachPage_Info[PageNumber].IdNumber 	:= tmpMemMap_Setting_EachPage_Info.IdNumber;
				Protocol_ID.MemMap_Setting_Scale.EachPage_Info[PageNumber].Size 		:= tmpMemMap_Setting_EachPage_Info.Size;
				Protocol_ID.MemMap_Setting_Scale.EachPage_Info[PageNumber].StartAddress := tmpMemMap_Setting_EachPage_Info.StartAddress;
				
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Page_Num[PageNumber].IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Page_Num[PageNumber].Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting_Scale.Page_Num[PageNumber].StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Addr_List *)
			ELSIF IdNumber = ID_MEMMAP_SETTING_ADDR_LIST THEN			
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Addr_List[PageNumber].IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Addr_List[PageNumber].Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting_Scale.Addr_List[PageNumber].StartAddress := loop + 8;
				(* Get IdNumber and size of ID_MemMap_Setting_Scale_List *)	
			ELSIF IdNumber = ID_MEMMAP_SETTING_SCALE_LIST THEN			
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Scale_List[PageNumber].IdNumber), ADR(Handling.Data.ReadData[loop]), SIZEOF(UDINT));
				memcpy(ADR(Protocol_ID.MemMap_Setting_Scale.Scale_List[PageNumber].Size), ADR(Handling.Data.ReadData[loop + 4]), SIZEOF(UDINT));
				Protocol_ID.MemMap_Setting_Scale.Scale_List[PageNumber].StartAddress := loop + 8;				
			END_IF	
		
		END_FOR
		
		
     	(* --------------------------------------------------------------------
	    Get address lists both OpcUA_set_page[] and Modbus_wholdxx[] from registered modbus address
	    -------------------------------------------------------------------- *)
		Modbus_wholdxx_index := 0;
		uiCnt1 := uiCnt1 + 1;
		FOR loop:=0 TO MAX_NUM_SETTING_PAGE DO

			target_setting_page := loop;
			
			IF Protocol_ID.MemMap_Setting_Scale.Addr_List[target_setting_page].Size = 0 THEN
				(* Interlock: no MemMap_Setting_Addr_List *)
			ELSIF (target_setting_page = MAX_NUM_SETTING_PAGE_30 ) OR (target_setting_page = 14) THEN
				(* Get Addr_List of target setting page *)
				start_adr 	:= Protocol_ID.MemMap_Setting_Scale.Addr_List[target_setting_page].StartAddress;
				list_size	:= Protocol_ID.MemMap_Setting_Scale.Addr_List[target_setting_page].Size;
				
				memset(ADR(list_adr), 0, SIZEOF(list_adr));
				memcpy(ADR(list_adr[0]), ADR(Handling.Data.ReadData[start_adr]), list_size);
				
				(* Get address lists of OpcUA_set_page[] and modbus_wholdxx[] *)
				FOR internal_loop:=0 TO (list_size/2 -1) DO
					FOR internal_loop2:=0 TO MAX_NUM_ITEMS_MODBUS_WHOLD-1 DO
						
						IF list_adr[internal_loop] = list_adr_Modbus_wholdxx[internal_loop2] THEN
							IF (target_setting_page = MAX_NUM_SETTING_PAGE_30 ) OR (target_setting_page = 14) AND (list_adr[internal_loop] >= 5050 AND list_adr[internal_loop] <= 5075) THEN	
								(* Get address of registered modbus_wholdxx[] variables *)
								Modbus_holdxx_adr := UINT_TO_STRING(list_adr_Modbus_wholdxx[internal_loop2]/100);
								Modbus_holdxx_index_string := UINT_TO_STRING(list_adr_Modbus_wholdxx[internal_loop2] MOD 100);
								//list_adr[internal_loop]
								strcpy( ADR(Modbus_holdxx_pv_name), ADR('Modbus_hold') );
								strcat( ADR(Modbus_holdxx_pv_name), ADR(Modbus_holdxx_adr) );
								strcat( ADR(Modbus_holdxx_pv_name), ADR('_2') );
								strcat( ADR(Modbus_holdxx_pv_name), ADR('[') );
								strcat( ADR(Modbus_holdxx_pv_name), ADR(Modbus_holdxx_index_string) );
								strcat( ADR(Modbus_holdxx_pv_name), ADR(']') );
								//_ModbusException3;
								
								status_xgetadr := PV_xgetadr( ADR(Modbus_holdxx_pv_name), ADR(pv_adr), ADR(data_len) );
								IF (status_xgetadr = 0) THEN
									list_pv_adr_Modbus_wholdxx[Modbus_wholdxx_index] := pv_adr;
								END_IF
	
								(* Get address of OpcUA_set_page[] variables *)
								target_setting_page_string := UDINT_TO_STRING(target_setting_page);
								OpcUA_set_page_index_string := UDINT_TO_STRING(internal_loop + 1);
								
								strcpy( ADR(OpcUA_set_page_pv_name), ADR('OpcUA_set_') );
								strcat( ADR(OpcUA_set_page_pv_name), ADR(target_setting_page_string) );
								strcat( ADR(OpcUA_set_page_pv_name), ADR('[') );
								strcat( ADR(OpcUA_set_page_pv_name), ADR(OpcUA_set_page_index_string) );
								strcat( ADR(OpcUA_set_page_pv_name), ADR(']') );
								
								status_xgetadr := PV_xgetadr( ADR(OpcUA_set_page_pv_name), ADR(pv_adr), ADR(data_len) );
								IF status_xgetadr = 0 THEN
									list_pv_adr_OpcUA_set_page[Modbus_wholdxx_index] := pv_adr;
									Modbus_wholdxx_index := Modbus_wholdxx_index + 1;
								END_IF
							
							END_IF

						END_IF;
						(* Get address of OpcUA_set_page[] *)
					END_FOR;
				END_FOR;
				(* Get address lists from target page *)
			END_IF;
			(* Available page *)
		END_FOR;
		(* Get address lists from all page *)
	END_IF
	(* End parsing *)

	
	(* --------------------------------------------------------------------
	Assign OpcUA_set_page[] to IF_PARAMETER[] and Modbus_holdxx_1[]
	-------------------------------------------------------------------- *)
	FOR loop:=0 TO  MAX_NUM_SETTING_PAGE_30 DO //MAX_NUM_SETTING_PAGE_30 MAX_NUM_SETTING_PAGE DO
		
		target_setting_page := loop;
		
		IF Protocol_ID.MemMap_Setting_Scale.Scale_Info.Size = 0 THEN
			(* Interlock: no MemMap_Setting_Scale_Info *)
		ELSIF list_adr_OpcUA_set_page[target_setting_page] > 0 THEN
			
			pOpcUA_set_page ACCESS list_adr_OpcUA_set_page[target_setting_page];
			
			(* Each element of OpcUA_set_page[0] is a event trigger *)
			IF pOpcUA_set_page[0] = 1 AND target_setting_page <= MAX_NUM_SETTING_PAGE_30 THEN 
				target_setting_page1 := target_setting_page;
				OpcUA_set_flag := FALSE;
				
				OpcUA_Setting_Page_No := UDINT_TO_INT(target_setting_page);
				
			
				(* Get Addr_List of target setting page *)
				start_adr		:= Protocol_ID.MemMap_Setting_Scale.Addr_List[target_setting_page].StartAddress;
				list_size		:= Protocol_ID.MemMap_Setting_Scale.Addr_List[target_setting_page].Size;
				start_adr_scale := Protocol_ID.MemMap_Setting_Scale.Scale_List[target_setting_page].StartAddress;
				
				memset(ADR(list_adr), 0, SIZEOF(list_adr));
				memcpy(ADR(list_adr[0]), ADR(Handling.Data.ReadData[start_adr]), list_size);
				
				
				IF (list_size > 0) THEN
					(* Parsing OpcUA_set_page[1]~[Addr_List] value *)
					FOR internal_loop:=0 TO (list_size/2 -1) DO
					
					IF (target_setting_page < MAX_NUM_SETTING_PAGE_30) THEN
						(* Move the OpcUA_set_page[1]~[Addr_List] value to IF_PARAMETER[Addr - 5200] with scale *)
						
						IF_PARAMETER_index := list_adr[internal_loop] - IF_PARAMETER_OFFSET;
						memcpy(ADR(scale), ADR(Handling.Data.ReadData[start_adr_scale]), SIZEOF(INT));
						
						IF (scale > 0) AND (IF_PARAMETER_index < MAX_NUM_ITEMS_IF_PARAMETER) THEN // IF_PARAMETER max adder , MAX_NUM_ITEMS_IF_PARAMETER
							IF_PARAMETER[IF_PARAMETER_index] := INT_TO_REAL(pOpcUA_set_page[internal_loop + 1])/scale;
						END_IF
					
						
						_ModbusException;
						_ModbusException1;
						END_IF
					
					start_adr_scale := start_adr_scale + SIZEOF(UINT);
					
					(* Move the OpcUA_set_page[1]~[Addr_List] value to Modbus_holdxx_1[xx] without scale *)
					Modbus_holdxx_adr   := UINT_TO_STRING(list_adr[internal_loop]/100);
					Modbus_holdxx_index := list_adr[internal_loop] MOD 100;
	
				
					strcpy( ADR(Modbus_holdxx_pv_name_1), ADR('Modbus_hold') );
					strcat( ADR(Modbus_holdxx_pv_name_1), ADR(Modbus_holdxx_adr) );
					strcat( ADR(Modbus_holdxx_pv_name_1), ADR('_1') );
					
					_ModbusException2;
					
					IF (target_setting_page < MAX_NUM_SETTING_PAGE_30) THEN
						IF (target_setting_page = 14) AND (list_adr[internal_loop] >= 5050 AND list_adr[internal_loop] <= 5075) THEN
						ELSE
							(* Put address of OpcUA_set_page to list  *)
							status_xgetadr_1 := PV_xgetadr( ADR(Modbus_holdxx_pv_name_1), ADR(pv_adr_1), ADR(data_len) );
							IF (status_xgetadr_1 = 0) THEN
								pModbus_holdxx_1 ACCESS pv_adr_1;
								pModbus_holdxx_1[Modbus_holdxx_index] := pOpcUA_set_page[internal_loop + 1];
							END_IF
						END_IF
					END_IF
					
					IF (target_setting_page = MAX_NUM_SETTING_PAGE_30) OR (target_setting_page = 14) AND (list_adr[internal_loop] >= 5050 AND list_adr[internal_loop] <= 5075) THEN//THEN 
						
			
						strcpy( ADR(Modbus_holdxx_pv_name), ADR('Modbus_hold') );
						strcat( ADR(Modbus_holdxx_pv_name), ADR(Modbus_holdxx_adr) );
						strcat( ADR(Modbus_holdxx_pv_name), ADR('_2') );
						
						//_ModbusException4;
						(* Put address of OpcUA_set_page to list *)
						status_xgetadr := PV_xgetadr( ADR(Modbus_holdxx_pv_name), ADR(pv_adr), ADR(data_len) );
						IF (status_xgetadr = 0) THEN
							pModbus_holdxx ACCESS pv_adr;
							pModbus_holdxx[Modbus_holdxx_index] := pOpcUA_set_page[internal_loop + 1];
						END_IF
					END_IF
				
		
				END_FOR;
				END_IF	
				
				(* Reset command *)
				IF target_setting_page = 15 THEN 
					bSetPlcTime		:= TRUE;
					StartSaveFile   := FALSE; 
				ELSIF target_setting_page = 16 THEN 
					bRunHourManualFlag := TRUE;
				END_IF
				
				Setting_Done := TRUE;			
				pOpcUA_set_page[0]  := 0;
				target_setting_page := 0;
				uiCnt := uiCnt + 1;
				//OpcUA_set_flag := TRUE;
			END_IF
			(* Event trigger OpcUA_set_page[0]=1 *)
		END_IF
		(* Interlock parsing *)	
	END_FOR;
	(* End cyclic loop *)
	
	
	(* --------------------------------------------------------------------
	Assign Modbus_wholdxx[] to OpcUA_set_page[] cyclically
 	-------------------------------------------------------------------- *)
	IF Protocol_ID.MemMap_Setting_Scale.Scale_Info.Size = 0 OR OpcUA_set_flag = FALSE THEN
		(* Interlock: no MemMap_Setting_Scale_Info *)
	ELSIF Modbus_wholdxx_index = 0 OR OpcUA_set_flag = FALSE THEN
		(* Interlock: no Modbus_wholdxx_index *)
	ELSIF OpcUA_set_flag = TRUE THEN

		FOR loop:=0 TO Modbus_wholdxx_index -1 DO
		
			CASE list_adr_Modbus_wholdxx[loop] OF
				1501..1502, 
				5000..5001, 5003..5006, 5010..5011, 5014..5020, 5025, 5030..5037, 5050..5075, 
				12300..12318, 13000..13380, 13500..13882: 
					add_adr := TRUE;
				ELSE 
					add_adr := FALSE;
			END_CASE;
	
			IF add_adr THEN		
				IF (list_pv_adr_OpcUA_set_page[loop] = 0) OR (list_pv_adr_Modbus_wholdxx[loop] = 0) THEN
					(* interlock invalid address *)
				ELSE
					memcpy(	list_pv_adr_OpcUA_set_page[loop], list_pv_adr_Modbus_wholdxx[loop], SIZEOF(INT) );
					loop_set_cnt := loop_set_cnt +1;
				END_IF
			END_IF	
		END_FOR;

	END_IF
	

	(* --------------------------------------------------------------------
	Sequence of file handling 
	-------------------------------------------------------------------- *)
	_FileHandlingSequence;	
	
	
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM

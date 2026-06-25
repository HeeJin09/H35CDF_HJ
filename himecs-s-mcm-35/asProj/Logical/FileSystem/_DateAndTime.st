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
 *     26.07.21    V0.10   Seungchel Seo
 *           (chnage)       snapshot timing
 *           (fix)          increasing condition of TDCount 
 *     15.03.22    V1.00   Seungchel Seo
 *           (new) 		    merge to HiMECS file system
 ******************************************************************************)

ACTION _CheckDTCondition :
	(* --------------------------------------------------------------------
	 Event triggered when change state of data and time
	 -------------------------------------------------------------------- *)
	
	status_gettime := RTC_gettime(ADR(rtc_gettime));	

	IF status_gettime = 0 THEN
		isChangeDT.year   	:= rtc_gettime.year 		<> oldRtc_gettime.year;
		isChangeDT.month  	:= rtc_gettime.month 		<> oldRtc_gettime.month;
		isChangeDT.day 	  	:= rtc_gettime.day 	 		<> oldRtc_gettime.day;
		isChangeDT.hour	  	:= rtc_gettime.hour  		<> oldRtc_gettime.hour;
		isChangeDT.minute 	:= rtc_gettime.minute 		<> oldRtc_gettime.minute;
		isChangeDT.second   := rtc_gettime.second		<> oldRtc_gettime.second;
		isChangeDT.millisec := rtc_gettime.millisec/100 <> oldRtc_gettime.millisec;
	END_IF

	oldRtc_gettime.year	  	:= rtc_gettime.year;
	oldRtc_gettime.month  	:= rtc_gettime.month;
	oldRtc_gettime.day 	  	:= rtc_gettime.day;
	oldRtc_gettime.hour   	:= rtc_gettime.hour;
	oldRtc_gettime.minute 	:= rtc_gettime.minute;
	oldRtc_gettime.second 	:= rtc_gettime.second;
	oldRtc_gettime.millisec := rtc_gettime.millisec/100;	//Check 100ms interval only
	
END_ACTION

ACTION _DT_TO_STRING : 
	(* --------------------------------------------------------------------
	 1. Date and time to string: result is Date, Time and TimpStamp with millisecond.
	 2. string format: yy;mm;dd_hh;mm;ss.ms
	 3. The time seperator simbol ":" is not file name character.
	 -------------------------------------------------------------------- *)
	
	DTGetTime0(enable:=1);
	status_DTGetTime := DTGetTime0.status;
	
	IF status_DTGetTime = 0 THEN
		(* time stamp inclouding millisecond with DTStructure *)
		DT_TO_DTStructure( DTGetTime0.DT1, ADR(DTStructure0));
		DTStructure0.millisec 	:= rtc_gettime.millisec/100;
		
		(* seperate telemnet *)
		strDTGetTime.dateTime 	:= DT_TO_STRING(DTGetTime0.DT1);	
		strDTGetTime.date 		:= MID(strDTGetTime.dateTime,10,4);
		strDTGetTime.time 		:= MID(strDTGetTime.dateTime,8,15);
		strDTGetTime.year 		:= MID(strDTGetTime.dateTime,4,4);
		strDTGetTime.month 		:= MID(strDTGetTime.dateTime,2,9);
		strDTGetTime.day		:= MID(strDTGetTime.dateTime,2,12);
		strDTGetTime.hour 		:= MID(strDTGetTime.dateTime,2,15);
		strDTGetTime.minute		:= MID(strDTGetTime.dateTime,2,18);
		strDTGetTime.second		:= MID(strDTGetTime.dateTime,2,21);
		strDTGetTime.millisec   := UINT_TO_STRING(DTStructure0.millisec);
		
		(* change string format of timestamp *)
		strDTGetTime.timestamp 	:= CONCAT(MID(strDTGetTime.dateTime,19,4), '.');
		strDTGetTime.timestamp 	:= CONCAT(strDTGetTime.timestamp, strDTGetTime.millisec);
		strDTGetTime.timestamp 	:= REPLACE(strDTGetTime.timestamp, ';', 1, 5);
		strDTGetTime.timestamp 	:= REPLACE(strDTGetTime.timestamp, ';', 1, 8);
		strDTGetTime.timestamp 	:= REPLACE(strDTGetTime.timestamp, '_', 1, 11);
		strDTGetTime.timestamp 	:= REPLACE(strDTGetTime.timestamp, ';', 1, 14);
		strDTGetTime.timestamp 	:= REPLACE(strDTGetTime.timestamp, ';', 1, 17);
	END_IF
	
END_ACTION

ACTION _DT_Var :
	
	(* To export trend data to the file to make easy file name *)
	IF (rtc_gettime.minute = 59) AND (rtc_gettime.second = 59) AND EDGEPOS(rtc_gettime.millisec/100 = 9) THEN		
		snapshot_dump := TRUE;
	END_IF
	
	(* To export log data to the file when just before the date changes *)
	IF (rtc_gettime.hour = 23) AND (rtc_gettime.minute = 59) AND EDGEPOS(rtc_gettime.second = 50) THEN		
		snapshot_dump_alarm := TRUE;
	END_IF
	
	(* Trend Data Counter *)
	IF EDGEPOS(isChangeDT.millisec) AND (StartSaveFile) THEN
		TDCount := TDCount + 1;
	END_IF

	(* Event date or time chnage *)
	CurDT := DTGetTime0.DT1;
	
	diffDate := DiffDT(CurDT, OldDT)/DAY_TO_SECOND;
	IF diffDate > 3 THEN
		isChangeDT.date_time := FALSE;
	END_IF;
	OldDT := CurDT;
	
END_ACTION

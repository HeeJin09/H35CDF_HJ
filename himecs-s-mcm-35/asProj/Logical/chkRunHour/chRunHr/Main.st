
PROGRAM _INIT
	bStartFlag := FALSE;
	usiStartState := CHECK_START_WAIT;
END_PROGRAM

PROGRAM _CYCLIC
	// DBG: to check cycle time of the program
	tCurrTime := clock_ms();
	tTimeDiff := DiffT(tCurrTime,tPrevTime);
	
	// check operation mode(OP_MODE) & fuel mode(MODE)
	// ausiModes[0] = OP_MODE
	// ausiModes[1] = MODE
	
	// Start counting up for operating hour
	IF (((ausiModes[0] = OPMODE_START) OR (ausiModes[0] = OPMODE_RUN))
		AND (IF_OPERATION_MODE_TEST = FALSE) AND (bRunHourManualFlag = FALSE)) THEN
		IF uiSecCnt < 9 THEN
			uiSecCnt := uiSecCnt + 1;
			b1SecFlag := FALSE;
		ELSE	// uiSecCnt >= 9
			uiSecCnt := 0;
			b1SecFlag := TRUE;
		END_IF;
	ELSE
		uiSecCnt := 0;
		b1SecFlag := FALSE;
	END_IF;
	
	// Start counting up for power up hour
	IF (bRunHourManualFlag = FALSE) THEN
		IF uiSecCntPwrOn < 9 THEN
			uiSecCntPwrOn := uiSecCntPwrOn + 1;
			b1SecFlagPwrOn := FALSE;
		ELSE	// uiSecCntPwrOn >= 9
			uiSecCntPwrOn := 0;
			b1SecFlagPwrOn := TRUE;
		END_IF;
	ELSE
		uiSecCntPwrOn := 0;
		b1SecFlagPwrOn := FALSE;
	END_IF;
	
	// Calculate running hour
	// If there is a manual input...
	IF (bRunHourManualFlag = TRUE) THEN
		// Total
		gstrRunHourTotal.uiHour10000	:= gstrRunHourTotal_In.uiHour10000;
		gstrRunHourTotal.uiHour			:= gstrRunHourTotal_In.uiHour;
		gstrRunHourTotal.uiMin			:= gstrRunHourTotal_In.uiMin;
		gstrRunHourTotal.uiSec			:= gstrRunHourTotal_In.uiSec;
		// Diesel
		gstrRunHourDiesel.uiHour10000	:= gstrRunHourDiesel_In.uiHour10000;
		gstrRunHourDiesel.uiHour		:= gstrRunHourDiesel_In.uiHour;
		gstrRunHourDiesel.uiMin			:= gstrRunHourDiesel_In.uiMin;
		gstrRunHourDiesel.uiSec			:= gstrRunHourDiesel_In.uiSec;
		// Diesel_hfo
		gstrRunHourDieselMDO.uiHour10000	:= gstrRunHourDiesel_MDO_In.uiHour10000;
		gstrRunHourDieselMDO.uiHour			:= gstrRunHourDiesel_MDO_In.uiHour;
		gstrRunHourDieselMDO.uiMin			:= gstrRunHourDiesel_MDO_In.uiMin;
		gstrRunHourDieselMDO.uiSec			:= gstrRunHourDiesel_MDO_In.uiSec;
		// Diesel_hfo
		gstrRunHourDieselHFO.uiHour10000	:= gstrRunHourDiesel_HFO_In.uiHour10000;
		gstrRunHourDieselHFO.uiHour			:= gstrRunHourDiesel_HFO_In.uiHour;
		gstrRunHourDieselHFO.uiMin			:= gstrRunHourDiesel_HFO_In.uiMin;
		gstrRunHourDieselHFO.uiSec			:= gstrRunHourDiesel_HFO_In.uiSec;
		// Gas
		gstrRunHourGas.uiHour10000		:= gstrRunHourGas_In.uiHour10000;
		gstrRunHourGas.uiHour			:= gstrRunHourGas_In.uiHour;
		gstrRunHourGas.uiMin			:= gstrRunHourGas_In.uiMin;
		gstrRunHourGas.uiSec			:= gstrRunHourGas_In.uiSec;
		// Backup/blackout
		gstrRunHourBackup.uiHour10000	:= gstrRunHourBackup_In.uiHour10000;
		gstrRunHourBackup.uiHour		:= gstrRunHourBackup_In.uiHour;
		gstrRunHourBackup.uiMin			:= gstrRunHourBackup_In.uiMin;
		gstrRunHourBackup.uiSec			:= gstrRunHourBackup_In.uiSec;
	END_IF;
	
	IF (b1SecFlag = TRUE) THEN
		
		IF Active_OTS = FALSE THEN//
			gstrRunHourTotal.uiSec := gstrRunHourTotal.uiSec + 1;
			
			IF gstrRunHourTotal.uiSec = 60 THEN
				gstrRunHourTotal.uiSec := 0;
				gstrRunHourTotal.uiMin := gstrRunHourTotal.uiMin + 1;
			END_IF;
		
			//	gstrRunHourTotal.uiMin := gstrRunHourDiesel.uiMin + gstrRunHourGas.uiMin + gstrRunHourBackup.uiMin;
			IF gstrRunHourTotal.uiMin = 60 THEN
				gstrRunHourTotal.uiMin := 0;
				gstrRunHourTotal.uiHour := gstrRunHourTotal.uiHour + 1;
			END_IF;
		
			//	gstrRunHourTotal.uiHour := gstrRunHourDiesel.uiHour + gstrRunHourDiesel.uiHour + gstrRunHourBackup.uiHour;
			IF gstrRunHourTotal.uiHour = 10000 THEN
				gstrRunHourTotal.uiHour := 0;
				gstrRunHourTotal.uiHour10000 := gstrRunHourTotal.uiHour10000 + 1;
			END_IF;
		
			CASE ausiModes[1] OF
				FMODE_DIESEL:
					gstrRunHourDiesel.uiSec := gstrRunHourDiesel.uiSec + 1;
					
					IF gstrRunHourDiesel.uiSec = 60 THEN
						gstrRunHourDiesel.uiSec := 0;
						gstrRunHourDiesel.uiMin := gstrRunHourDiesel.uiMin + 1;
					END_IF;
				
					IF gstrRunHourDiesel.uiMin = 60 THEN
						gstrRunHourDiesel.uiMin := 0;
						gstrRunHourDiesel.uiHour := gstrRunHourDiesel.uiHour + 1;
					END_IF;
				
					IF gstrRunHourDiesel.uiHour = 10000 THEN
						gstrRunHourDiesel.uiHour := 0;
						gstrRunHourDiesel.uiHour10000 := gstrRunHourDiesel.uiHour10000 + 1;
					END_IF;
					
					IF IF_MONITOR[115] = 0 THEN
						gstrRunHourDieselMDO.uiSec := gstrRunHourDieselMDO.uiSec + 1;
						
						IF gstrRunHourDieselMDO.uiSec = 60 THEN
							gstrRunHourDieselMDO.uiSec := 0;
							gstrRunHourDieselMDO.uiMin := gstrRunHourDieselMDO.uiMin + 1;
						END_IF;
				
						IF gstrRunHourDieselMDO.uiMin = 60 THEN
							gstrRunHourDieselMDO.uiMin := 0;
							gstrRunHourDieselMDO.uiHour := gstrRunHourDieselMDO.uiHour + 1;
						END_IF;
				
						IF gstrRunHourDieselMDO.uiHour = 10000 THEN
							gstrRunHourDieselMDO.uiHour := 0;
							gstrRunHourDieselMDO.uiHour10000 := gstrRunHourDieselMDO.uiHour10000 + 1;
						END_IF;
						
					ELSE
						gstrRunHourDieselHFO.uiSec := gstrRunHourDieselHFO.uiSec + 1;
					
						IF gstrRunHourDieselHFO.uiSec = 60 THEN
							gstrRunHourDieselHFO.uiSec := 0;
							gstrRunHourDieselHFO.uiMin := gstrRunHourDieselHFO.uiMin + 1;
						END_IF;
					
						IF gstrRunHourDieselHFO.uiMin = 60 THEN
							gstrRunHourDieselHFO.uiMin := 0;
							gstrRunHourDieselHFO.uiHour := gstrRunHourDieselHFO.uiHour + 1;
						END_IF;
					
						IF gstrRunHourDieselHFO.uiHour = 10000 THEN
							gstrRunHourDieselHFO.uiHour := 0;
							gstrRunHourDieselHFO.uiHour10000 := gstrRunHourDieselHFO.uiHour10000 + 1;
						END_IF;	
					END_IF
						
				FMODE_GAS:
					gstrRunHourGas.uiSec := gstrRunHourGas.uiSec + 1;
				
					IF gstrRunHourGas.uiSec = 60 THEN
						gstrRunHourGas.uiSec := 0;
						gstrRunHourGas.uiMin := gstrRunHourGas.uiMin + 1;
					END_IF;
				
					IF gstrRunHourGas.uiMin = 60 THEN
						gstrRunHourGas.uiMin := 0;
						gstrRunHourGas.uiHour := gstrRunHourGas.uiHour + 1;
					END_IF;
				
					IF gstrRunHourGas.uiHour = 10000 THEN
						gstrRunHourGas.uiHour := 0;
						gstrRunHourGas.uiHour10000 := gstrRunHourGas.uiHour10000 + 1;
					END_IF;
						
				FMODE_BACKUP:
					gstrRunHourBackup.uiSec := gstrRunHourBackup.uiSec + 1;
				
					IF gstrRunHourBackup.uiSec = 60 THEN
						gstrRunHourBackup.uiSec := 0;
						gstrRunHourBackup.uiMin := gstrRunHourBackup.uiMin + 1;
					END_IF;
				
					IF gstrRunHourBackup.uiMin = 60 THEN
						gstrRunHourBackup.uiMin := 0;
						gstrRunHourBackup.uiHour := gstrRunHourBackup.uiHour + 1;
					END_IF;
				
					IF gstrRunHourBackup.uiHour = 10000 THEN
						gstrRunHourBackup.uiHour := 0;
						gstrRunHourBackup.uiHour10000 := gstrRunHourBackup.uiHour10000 + 1;
					END_IF;
						
				FMODE_BLACKOUT:
					gstrRunHourBackup.uiSec := gstrRunHourBackup.uiSec + 1;
				
					IF gstrRunHourBackup.uiSec = 60 THEN
						gstrRunHourBackup.uiSec := 0;
						gstrRunHourBackup.uiMin := gstrRunHourBackup.uiMin + 1;
					END_IF;
				
					IF gstrRunHourBackup.uiMin = 60 THEN
						gstrRunHourBackup.uiMin := 0;
						gstrRunHourBackup.uiHour := gstrRunHourBackup.uiHour + 1;
					END_IF;
				
					IF gstrRunHourBackup.uiHour = 10000 THEN
						gstrRunHourBackup.uiHour := 0;
						gstrRunHourBackup.uiHour10000 := gstrRunHourBackup.uiHour10000 + 1;
					END_IF;
			END_CASE;
		ELSE
		END_IF
	END_IF;
	
	
	// Calculate power on hour
	// If there is a manual input...
	IF (bRunHourManualFlag = TRUE) THEN
		gstrRunHourPwrOn.uiHour10000	:= gstrRunHourPwrOn_In.uiHour10000;
		gstrRunHourPwrOn.uiHour			:= gstrRunHourPwrOn_In.uiHour;
		gstrRunHourPwrOn.uiMin			:= gstrRunHourPwrOn_In.uiMin;
		gstrRunHourPwrOn.uiSec			:= gstrRunHourPwrOn_In.uiSec;
	END_IF;
	
	IF (b1SecFlagPwrOn = TRUE) THEN
		gstrRunHourPwrOn.uiSec := gstrRunHourPwrOn.uiSec + 1;
		
		IF gstrRunHourPwrOn.uiSec = 60 THEN
			gstrRunHourPwrOn.uiSec := 0;
			gstrRunHourPwrOn.uiMin := gstrRunHourPwrOn.uiMin + 1;
		END_IF;
		
		IF gstrRunHourPwrOn.uiMin = 60 THEN
			gstrRunHourPwrOn.uiMin := 0;
			gstrRunHourPwrOn.uiHour := gstrRunHourPwrOn.uiHour + 1;
		END_IF;
		
		IF gstrRunHourPwrOn.uiHour = 10000 THEN
			gstrRunHourPwrOn.uiHour := 0;
			gstrRunHourPwrOn.uiHour10000 := gstrRunHourPwrOn.uiHour10000 + 1;
		END_IF;
	END_IF;
	
	// Check number of start
	// If there is a manual input...
	IF (bRunHourManualFlag = TRUE) THEN
		gudiStartCounter := guiStartCounter_In;
	END_IF;
	
	CASE usiStartState OF
		CHECK_START_WAIT:
			IF ((ausiModes[0] = OPMODE_START) AND (IF_OPERATION_MODE_TEST = FALSE) AND (Active_OTS = FALSE)) THEN
				usiStartState := CHECK_START_START;
			END_IF;
		CHECK_START_START:
			//gudiStartCounter := gudiStartCounter + 1;
			usiStartState := CHECK_START_RUNNING;
			
			guiStartCounter10000 := INC10000(guiStartCounter10000, gudiStartCounter, 10000);
			gudiStartCounter := INC1(gudiStartCounter,10000);			
			
		CHECK_START_RUNNING:
			IF (ausiModes[0] = OPMODE_STOPPING) OR(ausiModes[0] = OPMODE_STOPPED) OR (ausiModes[0] = OPMODE_READY) THEN
				usiStartState := CHECK_START_WAIT;
			END_IF;
	END_CASE;
	
	IF (bRunHourManualFlag = TRUE) THEN
		bRunHourManualFlag := FALSE;
		//cosmo
		guiStartCounter10000 := guiStartCounter_In10000;

	ELSE;	
	END_IF;
	
	
	IF_OP_MONITOR[0] := INT_TO_REAL(guiStartCounter10000);		// 30135 Start counter x10000.
	IF_OP_MONITOR[1] := INT_TO_REAL(gudiStartCounter);			// 30136 Start counter x1
	
	IF_OP_MONITOR[2] := INT_TO_REAL(gstrRunHourBackup.uiHour10000);	// 30137 Operation hours Backup mode x10000
	IF_OP_MONITOR[3] := INT_TO_REAL(gstrRunHourBackup.uiHour);			// 30138 Operation hours Backup mode x1
	
	IF_OP_MONITOR[4] := INT_TO_REAL(gstrRunHourDiesel.uiHour10000);	// 30139 Operation hours Diesel mode x10000
	IF_OP_MONITOR[5] := INT_TO_REAL(gstrRunHourDiesel.uiHour);			// 30140 Operation hours Diesel mode x1
	
	IF_OP_MONITOR[6] := INT_TO_REAL(gstrRunHourGas.uiHour10000);		// 30141 Operation hours Gas mode x10000
	IF_OP_MONITOR[7] := INT_TO_REAL(gstrRunHourGas.uiHour);			// 30142 Operation hours Gas mode x1
	
	IF_OP_MONITOR[8] := INT_TO_REAL(gstrRunHourPwrOn.uiHour10000);		// 30143 ECS internal: operating hours x10000 (power on)
	IF_OP_MONITOR[9] := INT_TO_REAL(gstrRunHourPwrOn.uiHour);			// 30144 ECS internal: operating hours 1 (power on)
	
	IF_OP_MONITOR[10] := INT_TO_REAL(gstrRunHourTotal.uiHour10000);	// 30145 Operation hours x10000
	IF_OP_MONITOR[11] := INT_TO_REAL(gstrRunHourTotal.uiHour);			// 30146 Operation hours x1

	IF_OP_MONITOR[12] := INT_TO_REAL(gstrRunHourDieselHFO.uiHour10000);	// 30157 Operation hours x10000
	IF_OP_MONITOR[13] := INT_TO_REAL(gstrRunHourDieselHFO.uiHour);			// 30158 Operation hours x1
	
	IF_OP_MONITOR[14] := INT_TO_REAL(gstrRunHourDieselMDO.uiHour10000);	// 30155 Operation hours x10000
	IF_OP_MONITOR[15] := INT_TO_REAL(gstrRunHourDieselMDO.uiHour);			// 30156 Operation hours x1
	// DBG: to check cycle time of the program
	tPrevTime := tCurrTime;
END_PROGRAM

PROGRAM _EXIT
	
END_PROGRAM


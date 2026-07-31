
PROGRAM _INIT
	(* Insert code here *)
//	 Modbus_input50[0];
	
	MCM_SW_VERSION[0] := ' 3';
	MCM_SW_VERSION[1] := ' 6';
	MCM_SW_VERSION[2] := '22';
	MCM_SW_VERSION[3] := 'T2';	// 26.07.20 CHS 
	
	IF_PARAMETER;
	bModbusTask := FALSE;
END_PROGRAM

PROGRAM _CYCLIC
	
	(* Insert code here *)
	
IF bModbusTask = TRUE THEN
	
	//overspeedtest_time  
	IF_OUT_WG_MATRIX_GAIN_SAVED 					:=  IF_OUT_WG_MATRIX_GAIN;
	IF_OUT_DIESEL_MATRIX_GAIN_SAVED 				:=  IF_OUT_DIESEL_MATRIX_GAIN;
	IF_OUT_IMEP_MATRIX_GAIN_SAVED					:=  IF_OUT_IMEP_MATRIX_GAIN;
		
		
	IF_OVERSPEED_MAIN_TEST							:=	Modbus_hold50_2[25].0 OR Modbus_hold50[25].0 OR Modbus_hold49[30].0; //44931**
	IF_OVERSPEED_SAFETY_TEST						:=	Modbus_hold50_2[25].1 OR Modbus_hold50[25].1 OR Modbus_hold49[30].1; //44932**
	//ADD Ver 1_0_28
	bSigForceMode									:=	Modbus_hold15_2[2].0 OR Modbus_hold15[2].0; //41502 Master
	
	IF Modbus_hold15_2[2].0 = FALSE THEN
		Modbus_whold15[2].0								:=  bSigForceMode;
	END_IF
	
	Modbus_whold50[25].0 := Modbus_hold50_2[25].0 OR Modbus_hold50[25].0;
	Modbus_whold50[25].1 := Modbus_hold50_2[25].1 OR Modbus_hold50[25].1;
		
	OverspeedTestTime(IN := (Modbus_hold50_2[25].0 OR Modbus_hold50[25].0), PT := T#300s);//OverspeedTestTime(IN :=(Modbus_hold50[25].0, PT := T#300s);
	OverspeedtestOff := OverspeedTestTime.Q;
	
	IF OverspeedtestOff = TRUE OR abMemEsdCode[2] = TRUE THEN
		Modbus_whold50[25].0 := FALSE;
		Modbus_hold50_2[25].0 := FALSE;
	END_IF
		
	//OverspeedTestTime_S(IN := Modbus_hold50[25].1, PT := T#300s);
	OverspeedTestTime_S(IN := (Modbus_hold50_2[25].1 OR Modbus_hold50[25].1), PT := T#10s);

	IF OverspeedtestOff_S = TRUE OR abMemEsdCode[3] = TRUE THEN
		Modbus_whold50[25].1 := FALSE;
		Modbus_hold50_2[25].1 := FALSE;

	END_IF

	//Software Version Enable
	VERSION_DAT 	  := '.';
	
	//	LOP_SW_VERSION[0] := ' 1'; //Major
	//	LOP_SW_VERSION[1] := ' 0'; //Minor
	//	LOP_SW_VERSION[2] := ' 0'; //Major Revision
	//	memcpy(ADR(LOP_SW_VERSION[0]),ADR(Modbus_hold49[43]),2);
	//	memcpy(ADR(LOP_SW_VERSION[1]),ADR(Modbus_hold49[44]),2);
	//	memcpy(ADR(LOP_SW_VERSION[2]),ADR(Modbus_hold49[45]),2);

	//	MCM_SW_VERSION[0] := ' 1';
	//	MCM_SW_VERSION[1] := ' 3';
	//	MCM_SW_VERSION[2] := '10';
	//	MCM_SW_VERSION[3] := 'p1'; //
	
	//	ACM_SW_VERSION[0] := ' 1';
	//	ACM_SW_VERSION[1] := ' 1';
	//	ACM_SW_VERSION[2] := ' 1';
	//	ACM_SW_VERSION[3] := '  ';
	memcpy(ADR(ACM_SW_VERSION[0]),ADR(aiAcmSwVer[0]),2);
	memcpy(ADR(ACM_SW_VERSION[1]),ADR(aiAcmSwVer[1]),2);
	memcpy(ADR(ACM_SW_VERSION[2]),ADR(aiAcmSwVer[2]),2);
	memcpy(ADR(ACM_SW_VERSION[3]),ADR(aiAcmSwVer[3]),2);
	
	//	ESM_SW_VERSION[0] := ' 1';
	//	ESM_SW_VERSION[1] := ' 0';
	//	ESM_SW_VERSION[2] := ' 1';
	//	ESM_SW_VERSION[3] := '  ';
	memcpy(ADR(ESM_SW_VERSION[0]),ADR(aiEsmSwVer[0]),2);
	memcpy(ADR(ESM_SW_VERSION[1]),ADR(aiEsmSwVer[1]),2);
	memcpy(ADR(ESM_SW_VERSION[2]),ADR(aiEsmSwVer[2]),2);
	memcpy(ADR(ESM_SW_VERSION[3]),ADR(aiEsmSwVer[3]),2);

	ICM_SW_VERSION[0] := 'D1';
	ICM_SW_VERSION[1] := '04';
	
	CMM_SW_VERSION[0] := 'A0';
	CMM_SW_VERSION[1] := '04';
	
	KMM_SW_VERSION[0] := '00';
	KMM_SW_VERSION[1] := '04';
	
	
	MCM_SW_MIDDLE_STRING_3 := CONCAT(VERSION_DAT,MCM_SW_VERSION[1]);
	MCM_SW_MIDDLE_STRING_4 := CONCAT(MCM_SW_MIDDLE_STRING_3,VERSION_DAT);
	memmove(ADR(MCM_SW_MIDDLE),ADR(MCM_SW_MIDDLE_STRING_4),32);
	
	ACM_SW_MIDDLE_STRING_3 := CONCAT(VERSION_DAT,ACM_SW_VERSION[1]);
	ACM_SW_MIDDLE_STRING_4 := CONCAT(ACM_SW_MIDDLE_STRING_3,VERSION_DAT);
	memmove(ADR(ACM_SW_MIDDLE),ADR(ACM_SW_MIDDLE_STRING_4),32);

	ESM_SW_MIDDLE_STRING_3 := CONCAT(VERSION_DAT,ESM_SW_VERSION[1]);
	ESM_SW_MIDDLE_STRING_4 := CONCAT(ESM_SW_MIDDLE_STRING_3,VERSION_DAT);
	memmove(ADR(ESM_SW_MIDDLE),ADR(ESM_SW_MIDDLE_STRING_4),32);
	
	memmove(ADR(VERSION_DATA[0]),ADR(LOP_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[1]),ADR(LOP_SW_VERSION[1]),16);
	memmove(ADR(VERSION_DATA[2]),ADR(LOP_SW_VERSION[2]),16);

	memmove(ADR(VERSION_DATA[3]),ADR(MCM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[4]),ADR(MCM_SW_VERSION[1]),16);
	memmove(ADR(VERSION_DATA[5]),ADR(MCM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[6]),ADR(MCM_SW_VERSION[3]),16);

	memmove(ADR(VERSION_DATA[7]),ADR(ACM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[8]),ADR(ACM_SW_VERSION[1]),16);
	memmove(ADR(VERSION_DATA[9]),ADR(ACM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[10]),ADR(ACM_SW_VERSION[3]),16);
	
	memmove(ADR(VERSION_DATA[11]),ADR(ESM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[12]),ADR(ESM_SW_VERSION[1]),16);
	memmove(ADR(VERSION_DATA[13]),ADR(ESM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[14]),ADR(ESM_SW_VERSION[3]),16);
	
	memmove(ADR(VERSION_DATA[15]),ADR(ICM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[16]),ADR(ICM_SW_VERSION[1]),16);
	
	memmove(ADR(VERSION_DATA[17]),ADR(CMM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[18]),ADR(CMM_SW_VERSION[1]),16);
	
	memmove(ADR(VERSION_DATA[19]),ADR(KMM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[20]),ADR(KMM_SW_VERSION[1]),16);
	
	
	
	memmove(ADR(VERSION_DATA[21]),ADR(MCM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[22]),ADR(MCM_SW_MIDDLE[0]),16);
	memmove(ADR(VERSION_DATA[23]),ADR(MCM_SW_MIDDLE[1]),16);	
	memmove(ADR(VERSION_DATA[24]),ADR(MCM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[25]),ADR(MCM_SW_VERSION[3]),16);
	
	memmove(ADR(VERSION_DATA[26]),ADR(ACM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[27]),ADR(ACM_SW_MIDDLE[0]),16);
	memmove(ADR(VERSION_DATA[28]),ADR(ACM_SW_MIDDLE[1]),16);
	memmove(ADR(VERSION_DATA[29]),ADR(ACM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[30]),ADR(ACM_SW_VERSION[3]),16);
	
	memmove(ADR(VERSION_DATA[31]),ADR(ESM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[32]),ADR(ESM_SW_MIDDLE[0]),16);
	memmove(ADR(VERSION_DATA[33]),ADR(ESM_SW_MIDDLE[1]),16);
	memmove(ADR(VERSION_DATA[34]),ADR(ESM_SW_VERSION[2]),16);
	memmove(ADR(VERSION_DATA[35]),ADR(ESM_SW_VERSION[3]),16);

	memmove(ADR(VERSION_DATA[40]),ADR(ICM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[41]),ADR(ICM_SW_VERSION[1]),16);
	
	memmove(ADR(VERSION_DATA[42]),ADR(CMM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[43]),ADR(CMM_SW_VERSION[1]),16);
	
	memmove(ADR(VERSION_DATA[44]),ADR(KMM_SW_VERSION[0]),16);
	memmove(ADR(VERSION_DATA[45]),ADR(KMM_SW_VERSION[1]),16);
	
	Modbus_input19[9]	:=	VERSION_DATA[0];
	Modbus_input19[10]	:=	VERSION_DATA[1];
	Modbus_input19[11]	:=	VERSION_DATA[2];
	Modbus_input19[15]	:=	VERSION_DATA[3];
	Modbus_input19[16]	:=	VERSION_DATA[4];
	Modbus_input19[17]	:=	VERSION_DATA[5];
	Modbus_input19[18]	:=	VERSION_DATA[6];
	Modbus_input19[19]	:=	VERSION_DATA[7];
	Modbus_input19[20]	:=	VERSION_DATA[8];
	Modbus_input19[21]	:=	VERSION_DATA[9];
	Modbus_input19[22]	:=	VERSION_DATA[10];
	Modbus_input19[23]	:=	VERSION_DATA[11];
	Modbus_input19[24]	:=	VERSION_DATA[12];
	Modbus_input19[25]	:=	VERSION_DATA[13];
	Modbus_input19[26]	:=	VERSION_DATA[14];
	Modbus_input19[27]	:=	VERSION_DATA[15];
	Modbus_input19[28]	:=	VERSION_DATA[16];
	Modbus_input19[29]	:=	VERSION_DATA[17];
	Modbus_input19[30]	:=	VERSION_DATA[18];
	Modbus_input19[31]	:=	VERSION_DATA[19];
	Modbus_input19[32]	:=	VERSION_DATA[20];

	Modbus_input19[35]	:=	VERSION_DATA[21];
	Modbus_input19[36]	:=	VERSION_DATA[22];
	Modbus_input19[37]	:=	VERSION_DATA[23];
	Modbus_input19[38]	:=	VERSION_DATA[24];
	Modbus_input19[39]	:=	VERSION_DATA[25];

	Modbus_input19[40]	:=	VERSION_DATA[26];
	Modbus_input19[41]	:=	VERSION_DATA[27];
	Modbus_input19[42]	:=	VERSION_DATA[28];
	Modbus_input19[43]	:=	VERSION_DATA[29];
	Modbus_input19[44]	:=	VERSION_DATA[30];

	Modbus_input19[45]	:=	VERSION_DATA[31];
	Modbus_input19[46]	:=	VERSION_DATA[32];
	Modbus_input19[47]	:=	VERSION_DATA[33];
	Modbus_input19[48]	:=	VERSION_DATA[34];
	Modbus_input19[49]	:=	VERSION_DATA[35];

	VERSION_DATA[36] 	:=	Modbus_hold49[43];
	VERSION_DATA[37] 	:=	Modbus_hold49[44];
	VERSION_DATA[38] 	:=	Modbus_hold49[45];
	VERSION_DATA[39] 	:=	Modbus_hold49[46];

	Modbus_input19[50]	:=	VERSION_DATA[36];
	Modbus_input19[51]	:=	VERSION_DATA[37];
	Modbus_input19[52]	:=	VERSION_DATA[38];
	Modbus_input19[53]	:=	VERSION_DATA[39];

	Modbus_input19[55]	:=	VERSION_DATA[40];
	Modbus_input19[56]	:=	VERSION_DATA[41];

	Modbus_input19[57]	:=	VERSION_DATA[42];
	Modbus_input19[58]	:=	VERSION_DATA[43];

	Modbus_input19[59]	:=	VERSION_DATA[44];
	Modbus_input19[60]	:=	VERSION_DATA[45];
	
	// May. 17, 2021. Added J.H.Kim
	Modbus_input19[61] := iMcmCpuTemp;	// 31961 MCM CPU module temperature
	Modbus_input19[62] := iAcmCpuTemp;	// 31962 ACM CPU module temperature
	Modbus_input19[63] := iEsmCpuTemp;	// 31963 ESM CPU module temperature
	
	//ADD Ver 1_0_25
	Modbus_whold50[50]	:=	VERSION_DATA[21];
	Modbus_whold50[51]	:=	VERSION_DATA[22];
	Modbus_whold50[52]	:=	VERSION_DATA[23];
	Modbus_whold50[53]	:=	VERSION_DATA[24];
	Modbus_whold50[54]	:=	VERSION_DATA[25];
	
	Modbus_whold50[55]	:=	VERSION_DATA[26];
	Modbus_whold50[56]	:=	VERSION_DATA[27];
	Modbus_whold50[57]	:=	VERSION_DATA[28];
	Modbus_whold50[58]	:=	VERSION_DATA[29];
	Modbus_whold50[59]	:=	VERSION_DATA[30];
	
	Modbus_whold50[60]	:=	VERSION_DATA[31];
	Modbus_whold50[61]	:=	VERSION_DATA[32];
	Modbus_whold50[62]	:=	VERSION_DATA[33];
	Modbus_whold50[63]	:=	VERSION_DATA[34];
	Modbus_whold50[64]	:=	VERSION_DATA[35];
	
	Modbus_whold50[65]	:=	VERSION_DATA[36];
	Modbus_whold50[66]	:=	VERSION_DATA[37];
	Modbus_whold50[67]	:=	VERSION_DATA[38];
	Modbus_whold50[68]	:=	VERSION_DATA[39];
	
	Modbus_whold50[70]	:=	VERSION_DATA[40];
	Modbus_whold50[71]	:=	VERSION_DATA[41];
	
	Modbus_whold50[72]	:=	VERSION_DATA[42];
	Modbus_whold50[73]	:=	VERSION_DATA[43];
	
	Modbus_whold50[74]	:=	VERSION_DATA[44];
	Modbus_whold50[75]	:=	VERSION_DATA[45];
	

	memcpy(ADR(Modbus_hold50_2[50]), ADR(Modbus_whold50[50]), SIZEOF(UINT)*(26));
	
	
	//	IF OpcUA_Setting_Page_No = 14 THEN
	memcpy(ADR(Modbus_hold50_1[50]), ADR(Modbus_whold50[50]), SIZEOF(UINT)*(26));	
	//	END_IF;	

	
	//PLC Time_Date_GET
	FB_DtStructureGetTime.enable		:=	TRUE;
	FB_DtStructureGetTime.pDTStructure	:=	ADR(Date_Time);
	FB_DtStructureGetTime();
	
	PLC_DATE[0]	:=	USINT_TO_INT(Date_Time.day);
	PLC_DATE[1]	:=	USINT_TO_INT(Date_Time.month);
	PLC_DATE[2]	:=	UINT_TO_INT(Date_Time.year);
	
	Modbus_input19[12]	:=	PLC_DATE[0];
	Modbus_input19[13]	:=	PLC_DATE[1];
	Modbus_input19[14]	:=	PLC_DATE[2];

	PLC_TIME[0]	:=	USINT_TO_INT(Date_Time.hour);
	PLC_TIME[1]	:=	USINT_TO_INT(Date_Time.minute);
	PLC_TIME[2]	:=	USINT_TO_INT(Date_Time.second);

	//Modbus_input19[5]	:=	REAL_TO_INT(PLC_TIME_ZONE);
	Modbus_input19[5] := uiCurrTimeZone;
	Modbus_input19[6]	:=	PLC_TIME[0];
	Modbus_input19[7]	:=	PLC_TIME[1];
	Modbus_input19[8]	:=	PLC_TIME[2];
	
	PLC_TIME_SYNC := Modbus_hold49[24].0;
	PLC_DATA_SYNC := Modbus_hold49[24].1;
	
	//PLC Time_Date_SET	
	IF PLC_TIME_SYNC = TRUE THEN
		PLC_TIME_ZONE 		:= INT_TO_REAL(Modbus_hold49[0]);
		Date_Time_W.hour 	:= INT_TO_USINT(Modbus_hold49[1]);
		Date_Time_W.minute 	:= INT_TO_USINT(Modbus_hold49[2]);
		Date_Time_W.second	:= INT_TO_USINT(Modbus_hold49[3]);
		
		Date_Time_W.day		:= INT_TO_USINT(PLC_DATE[0]);
		Date_Time_W.month	:= INT_TO_USINT(PLC_DATE[1]);
		Date_Time_W.year	:= INT_TO_UINT(PLC_DATE[2]);

		FB_DtStructureSetTime.enable		:=	TRUE;
		FB_DtStructureSetTime.pDTStructure	:=	ADR(Date_Time_W);
		FB_DtStructureSetTime();
	END_IF
	
	IF PLC_DATA_SYNC = TRUE THEN
		Date_Time_W.hour 	:= INT_TO_USINT(PLC_TIME[0]);
		Date_Time_W.minute 	:= INT_TO_USINT(PLC_TIME[1]);
		Date_Time_W.second	:= INT_TO_USINT(PLC_TIME[2]);
		
		Date_Time_W.day		:= INT_TO_USINT(Modbus_hold49[19]);
		Date_Time_W.month	:= INT_TO_USINT(Modbus_hold49[20]);
		Date_Time_W.year	:= INT_TO_UINT(Modbus_hold49[21]);

		FB_DtStructureSetTime.enable		:=	TRUE;
		FB_DtStructureSetTime.pDTStructure	:=	ADR(Date_Time_W);
		FB_DtStructureSetTime();
	END_IF	
	
	//System Bit
	//LOP_COM_ALARM 					:= 	Modbus_hold49[22].0; //44922.0	// LOP Communication Alarm Logic by BJE 260409
	IVCS_COM_ALARM					:= 	Modbus_hold49[22].1; //44922.1
	HEART_BEAT_LOP					:= 	Modbus_hold49[22].2; //44922.2
	SYNC_ENABLE_LOP					:= 	Modbus_hold49[23].0; //44923.0
	DE_LOAD_LOP						:= 	Modbus_hold49[23].1; //44923.1
	MASTER_GAS_LINE_PURGING_LOP		:= 	Modbus_hold49[23].2; //44923.2
	CANCEL_GAS_LINE_PURGING_LOP		:= 	Modbus_hold49[23].3; //44923.3
	
	// LOP Communication Alarm Logic by BJE 260409
	FB_TON_LOP_COMM.IN				:=  NOT(EDGEPOS(HEART_BEAT_LOP));
	FB_TON_LOP_COMM.PT				:=  T#5s;
	FB_TON_LOP_COMM();
	LOP_COM_ALARM					:=  FB_TON_LOP_COMM.Q;
		
	//Add Vari _ (PT62)_NotUSE, (TE76)_NotUSE , GAS Pressure Diff
	
	// IF_PT62X / uncommented out / 20.10.07. / J.H. Kim.
	//IF_PT62X							:=	MIN(gstrMcmIoMon.astrMcm_Ai[2].adValue[5],gstrEsmIoMon.astrEsm_Ai[0].adValue[0]);
	//IF_TE76X							:=	MAX(gstrMcmIoMon.astrMcm_Rtd[3].adValue[2],gstrEsmIoMon.astrEsm_Rtd[0].adValue[0]);
	
	// 21.09.16. / revised	
	IF_GAS_FILTER_DIFF_PR				:= ((gstrAcmIoMon.astrAcm_Ai[0].adValue[1]) - (gstrAcmIoMon.astrAcm_Ai[0].adValue[2]));	//260616 35CDF IO Module Array Change 1->0

	//TC Speed Calculation
	// Feb. 1, 2020. Added. J.H. Kim
	IF (IF_ENGINE_TYPE[3] = 0.0) THEN
		IF_ENGINE_TYPE[3] := 1.0;
	END_IF;
	TCSpeed[0] := ((strLecmA_Rx.strSpeed.fSpeed03) * (60.0)) / (IF_ENGINE_TYPE[3]);
	
	//Added by lee 200702, Speed input address change
	Modbus_input19[0]				:=	REAL_TO_INT(EngineSpeed[0] / 0.1); //31900
	Modbus_input19[1]				:=	REAL_TO_INT(EngineSpeed[1] / 0.1); //31901
	Modbus_input19[2]				:=	REAL_TO_INT(EngineSpeed[2] / 0.1); //31902

	
	//TEST Mode Bit
	// - IF_ICP_MONITOR[82] = 30419 SE11 Engine speed [rpm]
	// - ausiModes[0]
	//   1 = STOPEED
	//   2 = READY
	//   3 = START
	//   4 = RUN
	//   5 = STOPPING
	//IF ((Modbus_hold50[0].0) = TRUE) OR ((Modbus_hold50_2[0].0) = TRUE) THEN
	IF ((Modbus_hold50[0].0) = TRUE) OR ((Modbus_hold50_2[0].0) = TRUE) OR ((Modbus_hold50_2[79].0) = TRUE) THEN	// IO Test COSMO by BJE 260528
		IF ((EngineSpeed[0] < 1) AND (EngineSpeed[1] < 1)) THEN
			bTestMode := TRUE;
		END_IF;
	ELSE
		bTestMode := FALSE;
	END_IF;
	IF ((Modbus_hold49[25].0) = TRUE) AND (LOP_COM_ALARM = FALSE) THEN	// LOP Communication Alarm Condition by BJE 260409
		IF ((EngineSpeed[0] < 1) AND (EngineSpeed[1] < 1)) THEN
			bTestModeLOP := TRUE;
		END_IF;
	ELSE
		bTestModeLOP := FALSE;
	END_IF;


	IF (((Modbus_hold123[0].0) = 1) OR ((Modbus_hold123_2[0].0) = 1)) AND (dEngineOFFSig =1)THEN 			// 52300 Simmode
		//	IF ((bSimtest1) = 1) THEN 			// 52300 Simmode		
		bSimMode 					:=  TRUE;
		Active_OTS					:=  TRUE;
		bSimReset					:=	(Modbus_hold123[1].0)OR(Modbus_hold123_2[1].0);
		bSimStart					:=	(Modbus_hold123[2].0)OR(Modbus_hold123_2[2].0);
		bSimStop					:=	(Modbus_hold123[3].0)OR(Modbus_hold123_2[3].0);
		bSimDieselMode				:=	(Modbus_hold123[4].0)OR(Modbus_hold123_2[4].0);
		bSimGasMode					:=	(Modbus_hold123[5].0)OR(Modbus_hold123_2[5].0);
		bSimBackupMode				:=	(Modbus_hold123[6].0)OR(Modbus_hold123_2[6].0);
		bSimEmergencystop			:=	(Modbus_hold123[7].0)OR(Modbus_hold123_2[7].0);
		bSimCBclosed				:=	(Modbus_hold123[8].0)OR(Modbus_hold123_2[8].0);
		bSimSpdSelect				:=	(Modbus_hold123[10].0)OR(Modbus_hold123_2[10].0);
		bSimMSSreq					:=	(Modbus_hold123[12].0)OR(Modbus_hold123_2[12].0);
		bSimFSMreq					:=	(Modbus_hold123[13].0)OR(Modbus_hold123_2[13].0);
		dEngineSpeed				:=  dEngineSpeedOUT;
	
		IF ((Modbus_hold123[0].0) = 1) AND ((Modbus_hold123_2[0].0) = 0) THEN		
			bSimLoad				:=  INT_TO_REAL(Modbus_hold123[9])*0.1; 
			bSimCV50				:=  INT_TO_REAL(Modbus_hold123[14])*0.1; 
			bSimMPdur				:=  INT_TO_REAL(Modbus_hold123[15])*0.01; 
			bSimGACdur				:=  INT_TO_REAL(Modbus_hold123[16])*0.1; 
			bSimPilotFOcon			:=  INT_TO_REAL(Modbus_hold123[17])*0.1; 
			bSimPilotFOrelief		:=  INT_TO_REAL(Modbus_hold123[18])*0.1;
							
			
			IF bSimSpdSelect THEN
				bSimSpdIn				:=  INT_TO_REAL(Modbus_hold123[11])*0.1;
			ELSE
				bSimSpdIn				:= 0;
			END_IF
		ELSIF ((Modbus_hold123_2[0].0) = 1) AND ((Modbus_hold123[0].0) = 0) THEN	
			bSimLoad				:=  INT_TO_REAL(Modbus_hold123_2[9])*0.1;
			bSimCV50				:=  INT_TO_REAL(Modbus_hold123_2[14])*0.1; 
			bSimMPdur				:=  INT_TO_REAL(Modbus_hold123_2[15])*0.01; 
			bSimGACdur				:=  INT_TO_REAL(Modbus_hold123_2[16])*0.1; 
			bSimPilotFOcon			:=  INT_TO_REAL(Modbus_hold123_2[17])*0.1; 
			bSimPilotFOrelief		:=  INT_TO_REAL(Modbus_hold123_2[18])*0.1;
			
			IF bSimSpdSelect THEN
				bSimSpdIn				:=  INT_TO_REAL(Modbus_hold123_2[11])*0.1;
			ELSE
				bSimSpdIn				:= 0;
			END_IF
		ELSIF ((Modbus_hold123_2[0].0) = 1) AND ((Modbus_hold123[0].0) = 1) THEN	
			bSimLoad				:=  INT_TO_REAL(Modbus_hold123_2[9])*0.1;
			bSimCV50				:=  INT_TO_REAL(Modbus_hold123_2[14])*0.1; 
			bSimMPdur				:=  INT_TO_REAL(Modbus_hold123_2[15])*0.01; 
			bSimGACdur				:=  INT_TO_REAL(Modbus_hold123_2[16])*0.1; 
			bSimPilotFOcon			:=  INT_TO_REAL(Modbus_hold123_2[17])*0.1; 
			bSimPilotFOrelief		:=  INT_TO_REAL(Modbus_hold123_2[18])*0.1;
			
			IF bSimSpdSelect THEN
				bSimSpdIn				:=  INT_TO_REAL(Modbus_hold123_2[11])*0.1;
			ELSE
				bSimSpdIn				:= 0;
			END_IF
		ELSE
			bSimLoad				:=  0;
			bSimCV50				:=  0; 
			bSimMPdur				:=  0; 
			bSimGACdur				:=  0; 
			bSimPilotFOcon			:=  0; 
			bSimPilotFOrelief		:=  0;	
			bSimSpdIn				:=  0;
		END_IF
		
	ELSIF (dEngineSpeed>1) THEN  // Force to not turn off sim mode
		//	Modbus_hold123[0].0 		:= 	TRUE;
		Modbus_hold123_2[0].0 		:= 	TRUE;
		bSimMode 					:=  TRUE;
		Active_OTS					:=  TRUE;
		//		bSimReset					:=	(Modbus_hold123[1].0)OR(Modbus_hold123_2[1].0);
		//		bSimStart					:=	(Modbus_hold123[2].0)OR(Modbus_hold123_2[2].0);
		//		bSimStop					:=	(Modbus_hold123[3].0)OR(Modbus_hold123_2[3].0);
		//		bSimDieselMode				:=	(Modbus_hold123[4].0)OR(Modbus_hold123_2[4].0);
		//		bSimGasMode					:=	(Modbus_hold123[5].0)OR(Modbus_hold123_2[5].0);
		//		bSimBackupMode				:=	(Modbus_hold123[6].0)OR(Modbus_hold123_2[6].0);
		//		bSimEmergencystop			:=	(Modbus_hold123[7].0)OR(Modbus_hold123_2[7].0);
		//		bSimCBclosed				:=	(Modbus_hold123[8].0)OR(Modbus_hold123_2[8].0);
		//		bSimSpdSelect				:=	(Modbus_hold123[10].0)OR(Modbus_hold123_2[10].0);
		//		bSimMSSreq					:=	(Modbus_hold123[12].0)OR(Modbus_hold123_2[12].0);
		//		bSimFSMreq					:=	(Modbus_hold123[13].0)OR(Modbus_hold123_2[13].0);
		//		dEngineSpeed				:=  dEngineSpeedOUT;
		//	
		//		IF ((Modbus_hold123[0].0) = 1) THEN		
		//			bSimLoad					:=  INT_TO_REAL(Modbus_hold123[9])*0.1; //52309
		//			IF bSimSpdSelect THEN
		//				bSimSpdIn				:=  INT_TO_REAL(Modbus_hold123[11])*0.1;
		//			END_IF
		//		ELSIF ((Modbus_hold123_2[0].0) = 1) THEN	
		//			bSimLoad					:=  INT_TO_REAL(Modbus_hold123_2[9])*0.1; //52309
		//			IF bSimSpdSelect THEN
		//				bSimSpdIn				:=  INT_TO_REAL(Modbus_hold123_2[11])*0.1;
		//			END_IF
		//		END_IF
		
	ELSE
		bSimMode 					:= FALSE;
		Active_OTS					:= FALSE;
		IF dEngineOFFSig = 0 THEN
			Modbus_hold123_2[0].0	:= FALSE;
		END_IF
	END_IF;		
	//	bTestMode						:=	(Modbus_hold50[0].0) AND (EngineSpeed[0] < 1) AND (EngineSpeed[1] < 1);		//(IF_ICP_MONITOR[82] < 1);  //45000 // removed(Feb. 25, 2021) : (gstrAcmIoMon.astrAcm_Ao[2].adValue[0] < 1) AND NOT(gstrMcmIoMon.astrMcm_Di[1].abValue[4]) AND NOT(gstrAcmIoMon.astrAcm_Di[4].abValue[4])
	//	bTestModeLOP					:=  (Modbus_hold49[25].0) AND (EngineSpeed[0] < 1) AND (EngineSpeed[1] < 1);	//(IF_ICP_MONITOR[82] < 1); // removed(Feb. 25, 2021) : (gstrAcmIoMon.astrAcm_Ao[2].adValue[0] < 1) AND NOT(gstrMcmIoMon.astrMcm_Di[1].abValue[4]) AND NOT(gstrAcmIoMon.astrAcm_Di[4].abValue[4]);
	
	IF (bTestMode = FALSE) AND (bTestModeLOP = TRUE) THEN
		bGasLeakageTest := IF_GAS_LEAKAGE_TEST	:=	(Modbus_hold49[27].10);
	ELSIF (bTestMode = TRUE) AND (bTestModeLOP = FALSE) THEN
		bGasLeakageTest := IF_GAS_LEAKAGE_TEST	:=	Modbus_hold50_2[37].0;
	ELSE
		bGasLeakageTest := IF_GAS_LEAKAGE_TEST := FALSE;
	END_IF;
	
	
	Modbus_input19[33].0			:=  bTestMode;
	Modbus_input19[34].0			:=  bTestModeLOP;
	
	//Input Address Monitoring Data
	//30000_1
	Modbus_input20[0].0				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[0]; //32000
	Modbus_input20[0].1				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[1]; //32000
	Modbus_input20[0].2				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[2]; //32000
	Modbus_input20[0].3				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[3]; //32000
	Modbus_input20[0].4				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[4]; //32000
	Modbus_input20[0].5				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[5]; //32000
	Modbus_input20[0].6				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[6]; //32000
	Modbus_input20[0].7				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[7]; //32000
	Modbus_input20[0].8				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[8]; //32000
	Modbus_input20[0].9				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[9]; //32000
	Modbus_input20[0].10				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[10]; //32000
	Modbus_input20[0].11				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[11]; //32000
	Modbus_input20[0].12				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[12]; //32000
	Modbus_input20[0].13				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[13]; //32000
	Modbus_input20[0].14				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[14]; //32000
	Modbus_input20[0].15				:=	gstrMcmIoMon.astrMcm_Di[0].abValue[15]; //32000
	Modbus_input20[20].0				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[0]; //32020
	Modbus_input20[20].1				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[1]; //32020
	Modbus_input20[20].2				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[2]; //32020
	Modbus_input20[20].3				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[3]; //32020
	Modbus_input20[20].4				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[4]; //32020 
	Modbus_input20[20].5				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[5]; //32020
	Modbus_input20[20].6				:=	NOT(gstrMcmIoMon.astrMcm_Do[0].abValue[6]); //32020 Change Lee
	Modbus_input20[20].7				:=	NOT(gstrMcmIoMon.astrMcm_Do[0].abValue[7]); //32020 Change Lee
	Modbus_input20[20].8				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[8]; //32020
	Modbus_input20[20].9				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[9]; //32020
	Modbus_input20[20].10				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[10]; //32020
	Modbus_input20[20].11				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[11]; //32020
	Modbus_input20[20].12				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[12]; //32020
	Modbus_input20[20].13				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[13]; //32020
	Modbus_input20[20].14				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[14]; //32020
	Modbus_input20[20].15				:=	gstrMcmIoMon.astrMcm_Do[0].abValue[15]; //32020
	Modbus_input4[28]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[0] / 0.01); //30428
	Modbus_input4[27]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[1] / 0.01); //30427
	Modbus_input1[13]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[2] / 0.01); //30113
	Modbus_input1[12]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[3] / 0.01); //30112
	Modbus_input1[20]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[4] / 0.1); //30120*
	Modbus_input1[31]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[5] / 0.01); //30131
	Modbus_input2[71]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[6] / 0.01); //30271
	Modbus_input2[53]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[7] / 1); //30253*
	Modbus_input2[51]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[0] / 0.01); //30251
	Modbus_input2[56]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[1] / 0.01); //30256
	Modbus_input4[32]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[2] / 0.01); //30432
	Modbus_input3[36]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[3] / 0.1); //30336
	Modbus_input3[35]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[4] / 0.01); //30335
	Modbus_input20[30]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[5] / 0.01); //32030
	Modbus_input20[31]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[6] / 0.01); //32031
	Modbus_input5[3]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[6] / 0.01); //30503 khs 26.06.16
	Modbus_input20[32]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adValue[7] / 0.01); //32032
	Modbus_input4[30]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[0].adValue[0] / 0.1); //30430 **
	Modbus_input1[19]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[0].adValue[1] / 0.1); //30119 **
	Modbus_input5[7]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[1].adValue[0] / 0.1); //30507 **
	Modbus_input5[8]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[1].adValue[1] / 0.1); //30508 **
	Modbus_input1[17]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[0] / 0.1); //30117
	Modbus_input0[1]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[1] / 0.1); //30001
	Modbus_input0[2]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[2] / 0.1); //30002
	Modbus_input0[3]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[3] / 0.1); //30003
	Modbus_input0[4]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[0] / 0.1); //30004
	Modbus_input0[5]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[1] / 0.1); //30005
	Modbus_input0[6]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[2] / 0.1); //30006
	Modbus_input0[7]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[3] / 0.1); //30007
	Modbus_input0[8]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[0] / 0.1); //30008
	Modbus_input0[9]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[1] / 0.1); //30009
	Modbus_input0[10]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[2] / 0.1); //30010
	Modbus_input0[11]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[3] / 0.1); //30011
	Modbus_input1[33]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[0] / 0.1); //30133
	Modbus_input1[34]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[1] / 0.1); //30134
	Modbus_input1[27]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[2] / 0.1); //30127
	Modbus_input2[57]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[3] / 0.1); //30257
	Modbus_input1[47]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[0] / 0.1); //30147
	Modbus_input20[33]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[1] / 0.1); //32033
	Modbus_input20[34]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[2] / 0.1); //32034
	Modbus_input20[35]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[3] / 0.1); //32035
	Modbus_input2[47]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[0] / 0.01); //30247
	Modbus_input2[48]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[1] / 0.01); //30248
	Modbus_input2[55]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[2] / 0.01); //30255
	Modbus_input4[73]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[3] / 0.01); //30473
	Modbus_input1[23]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[4] / 0.01); //30123
	Modbus_input3[29]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[5] / 0.01); //30329
	Modbus_input3[24]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[6] / 0.01); //30324
	Modbus_input3[31]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adValue[7] / 0.01); //30331
	Modbus_input3[26]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[0] / 0.01); //30326
	Modbus_input3[33]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[1] / 0.01); //30333
	Modbus_input4[78]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[2] / 0.1); //30478
	Modbus_input20[36]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[3] / 0.01); //32036 air by-pass feed back
	Modbus_input20[37]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[4] / 0.01); //32037
	Modbus_input20[38]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[5] / 0.01); //32038
	Modbus_input20[39]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[6] / 0.01); //32039
	Modbus_input20[40]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adValue[7] / 0.01); //32040
	Modbus_input2[49]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[0] / 0.1); //30249
	Modbus_input4[74]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[1] / 0.1); //30474
	Modbus_input1[18]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[2] / 0.1); //30118
	Modbus_input1[25]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[3] / 0.1); //30125
	Modbus_input3[34]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[0] / 0.1); //30334
	Modbus_input3[28]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[1] / 0.1); //30328
	Modbus_input3[32]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[2] / 0.1); //30332
	Modbus_input20[41]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[3] / 0.1); //32041
	Modbus_input20[1].0				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[0]; //32001
	Modbus_input20[1].1				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[1]; //32001
	Modbus_input20[1].2				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[2]; //32001
	Modbus_input20[1].3				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[3]; //32001
	Modbus_input20[1].4				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[4]; //32001
	Modbus_input20[1].5				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[5]; //32001
	//added 21.12.21
	Modbus_input20[1].6				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[6]; //32001
	bClearActiveDTCsEnableMCM				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[6]; //32009
	Modbus_input20[1].7				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[7]; //32001
	Modbus_input20[1].8				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[8]; //32001
	Modbus_input20[1].9				:=	gstrMcmIoMon.astrMcm_Di[1].abValue[9]; //32001
	Modbus_input20[1].10			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[10]; //32001
	Modbus_input20[1].11			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[11]; //32001
	Modbus_input20[1].12			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[12]; //32001
	Modbus_input20[1].13			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[13]; //32001
	Modbus_input20[1].14			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[14]; //32001
	Modbus_input20[1].15			:=	gstrMcmIoMon.astrMcm_Di[1].abValue[15]; //32001
	Modbus_input20[3].6				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[0]; //32003
	Modbus_input20[3].7				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[1]; //32003
	Modbus_input20[3].8				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[2]; //32003
	Modbus_input20[3].9				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[3]; //32003
	Modbus_input21[23]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[0] / 0.01); //32123
	Modbus_input21[24]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[1] / 0.01); //32124
	Modbus_input20[4].0				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[3]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].1				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[2]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2 
	Modbus_input20[4].2				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[5]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2 
	Modbus_input20[4].3				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[4]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2 
	Modbus_input20[4].4				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[7]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].5				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[6]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].6				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[9]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].7				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[8]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].8				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[11]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].9				:=	gstrAcmIoMon.astrAcm_Di[0].abValue[10]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].10			:=	gstrAcmIoMon.astrAcm_Di[0].abValue[13]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].11			:=	gstrAcmIoMon.astrAcm_Di[0].abValue[12]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].12			:=	gstrAcmIoMon.astrAcm_Di[0].abValue[15]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[4].13			:=	gstrAcmIoMon.astrAcm_Di[0].abValue[14]; //32004	//260616 35CDF IO Module Array Change 1->0, CH +2
	Modbus_input20[22].0			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[0]; //32022
	Modbus_input20[22].1			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[1]; //32022
	Modbus_input20[22].2			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[2]; //32022
	Modbus_input20[22].3			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[3]; //32022
	Modbus_input20[22].4			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[4]; //32022
	Modbus_input20[22].5			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[5]; //32022
	Modbus_input20[22].6			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[6]; //32022
	Modbus_input20[22].7			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[7]; //32022
	Modbus_input20[22].8			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[8]; //32022
	Modbus_input20[22].9			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[9]; //32022
	Modbus_input20[22].10			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[10]; //32022
	Modbus_input20[22].11			:=	gstrAcmIoMon.astrAcm_Do[0].abValue[11]; //32022
	Modbus_input20[5].0				:=	gstrAcmIoMon.astrAcm_DiWb[0].abValue[0]; //32005
	Modbus_input20[5].1				:=	gstrAcmIoMon.astrAcm_DiWb[0].abValue[1]; //32005
	Modbus_input20[5].2				:=	gstrAcmIoMon.astrAcm_DiWb[0].abValue[2]; //32005
	Modbus_input20[5].3				:=	gstrAcmIoMon.astrAcm_DiWb[0].abValue[3]; //32005
	Modbus_input20[6].0				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[0]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].1				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[1]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].2				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[2]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].3				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[3]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].4				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[4]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].5				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[5]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].6				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[6]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].7				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[7]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].8				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[8]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].9				:=	gstrAcmIoMon.astrAcm_Di[1].abValue[9]; //32006	//260616 35CDF IO Module Array Change 2->1
	
	Modbus_input20[6].10			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[10]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].11			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[11]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].12			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[12]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].13			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[13]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].14			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[14]; //32006	//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[6].15			:=	gstrAcmIoMon.astrAcm_Di[1].abValue[15]; //32006	//260616 35CDF IO Module Array Change 2->1	
	Modbus_input20[7].0				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[0]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].1				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[1]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].2				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[2]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].3				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[3]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].4				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[4]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].5				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[5]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].6				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[6]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].7				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[7]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].8				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[8]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].9				:=	gstrAcmIoMon.astrAcm_Di[2].abValue[9]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].10			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[10]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].11			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[11]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].12			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[12]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].13			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[13]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].14			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[14]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[7].15			:=	gstrAcmIoMon.astrAcm_Di[2].abValue[15]; //32007	//260616 35CDF IO Module Array Change 3->2
	Modbus_input20[8].0				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[0]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].1				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[1]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].2				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[2]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].3				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[3]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].4				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[4]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].5				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[5]; //32008	//260616 35CDF IO Module Array Change 4->3
	
	// Added 17.12.21 reset kmm

	//bClearActiveDTCsEnableLocal	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[5]; //32008 	//260616 35CDF IO Module Array Change 4->3
	bClearActiveDTCsEnable			:=  gstrAcmIoMon.astrAcm_Di[3].abValue[5]; //32008	//260616 35CDF IO Module Array Change 4->3
	
	Modbus_input20[8].6				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[6]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].7				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[7]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].8				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[8]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].9				:=	gstrAcmIoMon.astrAcm_Di[3].abValue[9]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].10			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[10]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].11			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[11]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].12			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[12]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].13			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[13]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].14			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[14]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[8].15			:=	gstrAcmIoMon.astrAcm_Di[3].abValue[15]; //32008	//260616 35CDF IO Module Array Change 4->3
	Modbus_input20[9].0				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[0]; //32009	//260616 35CDF IO Module Array Change 5->4
	
	// Added 25.2.21 black out request to esm
	bBlackout						:=  gstrAcmIoMon.astrAcm_Di[4].abValue[0]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].1				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[1]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].2				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[2]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].3				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[3]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].4				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[4]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].5				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[5]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].6				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[6]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].7				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[7]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].8				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[8]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].9				:=	gstrAcmIoMon.astrAcm_Di[4].abValue[9]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].10			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[10]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].11			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[11]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].12			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[12]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].13			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[13]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].14			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[14]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[9].15			:=	gstrAcmIoMon.astrAcm_Di[4].abValue[15]; //32009	//260616 35CDF IO Module Array Change 5->4
	//added 21.12.21
	bClearActiveDTCsEnableACM		:=	gstrAcmIoMon.astrAcm_Di[4].abValue[15]; //32009	//260616 35CDF IO Module Array Change 5->4
	Modbus_input20[10].0			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[0]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].1			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[1]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].2			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[2]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].3			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[3]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].4			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[4]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].5			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[5]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].6			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[6]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].7			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[7]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].8			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[8]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].9			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[9]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].10			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[10]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].11			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[11]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].12			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[12]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].13			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[13]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].14			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[14]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[10].15			:=	gstrAcmIoMon.astrAcm_Di[5].abValue[15]; //32010	//260616 35CDF IO Module Array Change 6->5
	Modbus_input20[23].0			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[0]; //32023
	Modbus_input20[23].1			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[1]; //32023
	Modbus_input20[23].2			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[2]; //32023
	Modbus_input20[23].3			:=	NOT(gstrAcmIoMon.astrAcm_Do[1].abValue[3]); //32023 Change Lee
	Modbus_input20[23].4			:=	NOT(gstrAcmIoMon.astrAcm_Do[1].abValue[4]); //32023 Change Lee
	Modbus_input20[23].5			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[5]; //32023
	Modbus_input20[23].6			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[6]; //32023
	Modbus_input20[23].7			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[7]; //32023
	Modbus_input20[23].8			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[8]; //32023
	Modbus_input20[23].9			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[9]; //32023
	Modbus_input20[23].10			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[10]; //32023
	Modbus_input20[23].11			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[11]; //32023
	Modbus_input20[23].12			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[12]; //32023
	Modbus_input20[23].13			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[13]; //32023
	Modbus_input20[23].14			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[14]; //32023
	Modbus_input20[23].15			:=	gstrAcmIoMon.astrAcm_Do[1].abValue[15]; //32023
	Modbus_input20[24].0			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[0]; //32024
	Modbus_input20[24].1			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[1]; //32024
	Modbus_input20[24].2			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[2]; //32024
	Modbus_input20[24].3			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[3]; //32024
	Modbus_input20[24].4			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[4]; //32024
	Modbus_input20[24].5			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[5]; //32024
	Modbus_input20[24].6			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[6]; //32024
	Modbus_input20[24].7			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[7]; //32024
	Modbus_input20[24].8			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[8]; //32024
	Modbus_input20[24].9			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[9]; //32024
	Modbus_input20[24].10			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[10]; //32024
	Modbus_input20[24].11			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[11]; //32024
	Modbus_input20[24].12			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[12]; //32024
	Modbus_input20[24].13			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[13]; //32024
	Modbus_input20[24].14			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[14]; //32024
	Modbus_input20[24].15			:=	gstrAcmIoMon.astrAcm_Do[2].abValue[15]; //32024
	Modbus_input20[25].0			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[0]; //32025
	Modbus_input20[25].1			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[1]; //32025
	Modbus_input20[25].2			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[2]; //32025
	Modbus_input20[25].3			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[3]; //32025
	Modbus_input20[25].4			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[4]; //32025
	Modbus_input20[25].5			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[5]; //32025
	Modbus_input20[25].6			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[6]; //32025
	Modbus_input20[25].7			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[7]; //32025
	Modbus_input20[25].8			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[8]; //32025
	Modbus_input20[25].9			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[9]; //32025
	Modbus_input20[25].10			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[10]; //32025
	Modbus_input20[25].11			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[11]; //32025
	Modbus_input20[25].12			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[12]; //32025
	Modbus_input20[25].13			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[13]; //32025
	Modbus_input20[25].14			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[14]; //32025
	Modbus_input20[25].15			:=	gstrAcmIoMon.astrAcm_Do[3].abValue[15]; //32025
	Modbus_input2[65]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[0] / 0.1); //30265		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[61]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[1] / 0.01); //30261		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[63]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[2] / 0.01); //30263		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[64]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[3] / 0.01); //30264		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[59]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[4] / 0.01); //30259		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[62]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[5] / 0.1); //30262		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[69]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[6] / 0.01); //30269		//260616 35CDF IO Module Array Change 1->0
	Modbus_input2[72]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adValue[7] / 0.01); //30272		//260616 35CDF IO Module Array Change 1->0
	Modbus_input5[6]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[0]); //30506			//260616 35CDF IO Module Array Change 2->1
	Modbus_input1[30]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[1] / 0.1); //30130		//260616 35CDF IO Module Array Change 2->1
	Modbus_input1[22]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[2] / 0.1); //30122		//260616 35CDF IO Module Array Change 2->1
	Modbus_input2[76]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[5] / 0.1); //30276 //added.22.04.22			//260616 35CDF IO Module Array Change 2->1
	Modbus_input2[77]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[6] / 0.1); //30277		//260616 35CDF IO Module Array Change 2->1
	Modbus_input20[43]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adValue[7] / 0.01); //32043		//260616 35CDF IO Module Array Change 2->1
	Modbus_input2[66]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[0].adValue[0] / 0.01); //30266 **
	Modbus_input20[44]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[0].adValue[1] / 0.01); //32044
	Modbus_input1[29]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[1].adValue[0] / 0.1); //30129 **
	Modbus_input1[21]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[1].adValue[1] / 0.1); //30121 **
	Modbus_input20[45]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[3].adValue[0] / 0.1); //32045
	Modbus_input20[46]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[4].adValue[0] / 0.01); //32046
	Modbus_input20[47]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[4].adValue[1] / 0.01); //32047
	Modbus_input20[48]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[0] / 0.1); //32048
	Modbus_input20[49]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[1] / 0.1); //32049
	Modbus_input20[50]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[2] / 0.1); //32050
	Modbus_input20[51]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[3] / 0.1); //32051
	Modbus_input3[30]				:=	LREAL_TO_INT(gstrEsmIoMon.astrEsm_Ai[0].adValue[0] / 0.01); //30330
	Modbus_input20[2].0				:=	gstrEsmIoMon.astrEsm_Di[0].abValue[0]; //32002
	Modbus_input20[2].1				:=	gstrEsmIoMon.astrEsm_Di[0].abValue[2]; //32002
	Modbus_input20[42]				:=	LREAL_TO_INT(gstrEsmIoMon.astrEsm_Ai[0].adValue[1] / 0.01); //32042
	Modbus_input20[2].2				:=	gstrEsmIoMon.astrEsm_Di[0].abValue[1]; //32002
	Modbus_input20[2].3				:=	gstrEsmIoMon.astrEsm_Di[0].abValue[3]; //32002
	Modbus_input20[2].4				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[0]; //32002
	Modbus_input20[2].5				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[2]; //32002
	Modbus_input20[2].6				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[4]; //32002
	Modbus_input20[2].7				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[6]; //32002
	Modbus_input20[2].8				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[8]; //32002
	Modbus_input20[2].9				:=	gstrEsmIoMon.astrEsm_Di[1].abValue[1]; //32002
	Modbus_input20[2].10			:=	gstrEsmIoMon.astrEsm_Di[1].abValue[3]; //32002
	Modbus_input20[2].11			:=	gstrEsmIoMon.astrEsm_Di[1].abValue[5]; //32002
	Modbus_input20[2].12			:=	gstrEsmIoMon.astrEsm_Di[1].abValue[7]; //32002
	Modbus_input20[2].13			:=	gstrEsmIoMon.astrEsm_Di[1].abValue[9]; //32002
	Modbus_input20[21].0			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[0]; //32021
	Modbus_input20[21].1			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[2]; //32021
	Modbus_input20[2].14			:=	gstrEsmIoMon.astrEsm_Di[2].abValue[0]; //32002
	Modbus_input20[2].15			:=	gstrEsmIoMon.astrEsm_Di[2].abValue[1]; //32002
	Modbus_input20[21].2			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[4]; //32021
	Modbus_input20[21].3			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[6]; //32021
	Modbus_input20[21].4			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[1]; //32021
	Modbus_input20[21].5			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[3]; //32021
	Modbus_input20[3].4				:=	gstrEsmIoMon.astrEsm_Di[2].abValue[2]; //32003
	Modbus_input20[3].5				:=	gstrEsmIoMon.astrEsm_Di[2].abValue[3]; //32003
	Modbus_input20[21].6			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[5]; //32021
	Modbus_input20[21].7			:=	gstrEsmIoMon.astrEsm_Do[0].abValue[7]; //32021
	Modbus_input20[3].0				:=	gstrEsmIoMon.astrEsm_DiWb[0].abValue[0]; //32003
	Modbus_input20[3].1				:=	gstrEsmIoMon.astrEsm_DiWb[0].abValue[1]; //32003
	Modbus_input20[3].2				:=	gstrEsmIoMon.astrEsm_DiWb[0].abValue[2]; //32003
	Modbus_input20[3].3				:=	gstrEsmIoMon.astrEsm_DiWb[0].abValue[3]; //32003
	Modbus_input1[28]				:=	LREAL_TO_INT(gstrEsmIoMon.astrEsm_Rtd[0].adValue[0] / 0.1); //30128

	//ADD Ver 1_0_19
	Modbus_input30[21]				:= UINT_TO_INT(uiAlCode);
	Modbus_input30[22]				:= UINT_TO_INT(uiSbCode);
	Modbus_input30[23]				:= UINT_TO_INT(uiPtCode);
	Modbus_input30[24]				:= UINT_TO_INT(uiGtCode); // J.H. Kim. 20.12.11. (bGtCode -> uiGtCode)
	Modbus_input30[25]				:= UINT_TO_INT(uiLlCode);
	Modbus_input30[26]				:= UINT_TO_INT(uiLrCode); // J.H. Kim. 20.12.11. (bLrCode -> uiLrCode)
	Modbus_input30[27]				:= UINT_TO_INT(uiSdCode);
	Modbus_input30[28]				:= UINT_TO_INT(uiEsdCode);
	Modbus_input30[29]				:= UINT_TO_INT(uiSdCode + uiEsdCode);
	
	//30000_2
	Modbus_input30[30]				:=	REAL_TO_INT(IF_MONITOR[0] / 1); //33030
	Modbus_input30[31]				:=	REAL_TO_INT(IF_MONITOR[1] / 1); //33031
	Modbus_input30[32]				:=	REAL_TO_INT(IF_MONITOR[2] / 1); //33032
	Modbus_input30[33].0			:=	abMonitoringMode[0]; //33033 **
	Modbus_input30[33].1			:=	bSbCode; //33033 **
	Modbus_input30[33].2			:=	abMonitoringMode[2]; //33033 **
	Modbus_input30[33].3			:=	abMonitoringMode[3]; //33033 **
	Modbus_input30[33].4			:=	abMonitoringMode[4]; //33033 ** // LL lamp will be turned off if there is no individual LL
	Modbus_input30[33].5			:=	abMonitoringMode[5]; //33033 ** // LR lamp will be turned off if there is no individual LR
	Modbus_input30[33].6			:=	abMonitoringMode[6] OR abMonitoringMode[7]; //33033 **
	Modbus_input30[33].7			:=	abMonitoringMode[7]; //33033 **
	Modbus_input30[33].8			:=	bSimMode; //33033 **
	Modbus_input30[34]				:=	REAL_TO_INT(IF_MONITOR[4] / 1); //33034
	Modbus_input30[35]				:=	REAL_TO_INT(IF_MONITOR[5] / 0.01); //33035
	Modbus_input30[36]				:=	REAL_TO_INT(IF_MONITOR[6] / 0.0001); //33036
	Modbus_input30[37]				:=	REAL_TO_INT(IF_MONITOR[7] / 0.0001); //33037
	Modbus_input30[38]				:=	REAL_TO_INT(IF_MONITOR[8] / 0.01); //33038
	Modbus_input30[39]				:=	REAL_TO_INT(IF_MONITOR[9] / 0.1); //33039**
	Modbus_input30[40]				:=	REAL_TO_INT(IF_MONITOR[10] / 0.01); //33040
	Modbus_input30[41]				:=	REAL_TO_INT(IF_MONITOR[11] / 0.01); //33041
	Modbus_input30[42]				:=	REAL_TO_INT(IF_MONITOR[12] / 0.01); //33042
	Modbus_input30[43]				:=	REAL_TO_INT(IF_MONITOR[13] / 0.01); //33043
	Modbus_input30[44]				:=	REAL_TO_INT(IF_MONITOR[14] / 0.01); //33044
	Modbus_input30[45]				:=	REAL_TO_INT(IF_MONITOR[15] / 0.01); //33045
	Modbus_input30[46]				:=	REAL_TO_INT(IF_MONITOR[16] / 0.01); //33046
	Modbus_input30[47]				:=	REAL_TO_INT(IF_MONITOR[17] / 0.0001); //33047
	Modbus_input30[48]				:=	REAL_TO_INT(IF_MONITOR[18] / 0.0001); //33048
	Modbus_input30[49]				:=	REAL_TO_INT(IF_MONITOR[19] / 0.01); //33049
	Modbus_input30[50]				:=	REAL_TO_INT(IF_MONITOR[20] / 0.1); //33050
	Modbus_input30[51]				:=	REAL_TO_INT(IF_MONITOR[21] / 0.01); //33051
	Modbus_input30[52]				:=	REAL_TO_INT(IF_MONITOR[22] / 0.01); //33052
	Modbus_input30[53]				:=	REAL_TO_INT(IF_MONITOR[23] / 0.01); //33053
	Modbus_input30[54]				:=	REAL_TO_INT(IF_MONITOR[24] / 0.01); //33054
	Modbus_input30[55]				:=	REAL_TO_INT(IF_MONITOR[25] / 0.01); //33055
	Modbus_input30[56]				:=	REAL_TO_INT(IF_MONITOR[26] / 0.01); //33056
	Modbus_input30[57]				:=	REAL_TO_INT(IF_MONITOR[27] / 0.01); //33057
	Modbus_input30[58]				:=	REAL_TO_INT(IF_MONITOR[28] / 0.0001); //33058
	Modbus_input30[59]				:=	REAL_TO_INT(IF_MONITOR[29] / 0.0001); //33059
	Modbus_input30[60]				:=	REAL_TO_INT(IF_MONITOR[30] / 0.01); //33060
	Modbus_input30[61]				:=	REAL_TO_INT(IF_MONITOR[31] / 0.1); //33061
	Modbus_input30[62]				:=	REAL_TO_INT(IF_MONITOR[32] / 0.1); //33062
	Modbus_input30[63]				:=	REAL_TO_INT(IF_MONITOR[33] / 0.01); //33063
	Modbus_input30[64]				:=	REAL_TO_INT(IF_MONITOR[34] / 0.01); //33064
	Modbus_input30[65]				:=	REAL_TO_INT(IF_MONITOR[35] / 0.01); //33065
	Modbus_input30[66]				:=	REAL_TO_INT(IF_MONITOR[36] / 0.01); //33066
	Modbus_input30[67]				:=	REAL_TO_INT(IF_MONITOR[37] / 0.01); //33067
	Modbus_input30[68]				:=	REAL_TO_INT(IF_MONITOR[38] / 0.01); //33068
	Modbus_input30[69]				:=	REAL_TO_INT(IF_MONITOR[39] / 0.01); //33069
	Modbus_input30[70]				:=	REAL_TO_INT(IF_MONITOR[40] / 0.01); //33070
	Modbus_input30[71]				:=	REAL_TO_INT(IF_MONITOR[41] / 0.01); //33071
	Modbus_input30[72]				:=	REAL_TO_INT(IF_MONITOR[42] / 0.01); //33072
	Modbus_input30[73]				:=	REAL_TO_INT(IF_MONITOR[43] / 0.01); //33073
	Modbus_input30[74]				:=	REAL_TO_INT(IF_MONITOR[44] / 0.01); //33074
	Modbus_input30[75]				:=	REAL_TO_INT(IF_MONITOR[45] / 0.01); //33075
	Modbus_input30[76]				:=	REAL_TO_INT(IF_MONITOR[46] / 0.1); //33076
	Modbus_input30[77]				:=	REAL_TO_INT(IF_MONITOR[47] / 0.01); //33077
	Modbus_input30[78]				:=	REAL_TO_INT(IF_MONITOR[48] / 0.01); //33078
	Modbus_input30[79]				:=	REAL_TO_INT(IF_MONITOR[49] / 0.01); //33079
	Modbus_input30[80]				:=	REAL_TO_INT(IF_MONITOR[50] / 0.1); //33080
	Modbus_input30[81]				:=	REAL_TO_INT(IF_MONITOR[51] / 0.01); //33081
	Modbus_input30[82]				:=	REAL_TO_INT(IF_MONITOR[52] / 0.1); //33082
	Modbus_input30[83]				:=	REAL_TO_INT(IF_MONITOR[53] / 0.01); //33083
	Modbus_input30[84]				:=	REAL_TO_INT(IF_MONITOR[54] / 0.01); //33084
	Modbus_input30[85]				:=	REAL_TO_INT(IF_MONITOR[55] / 0.01); //33085
	Modbus_input30[86]				:=	REAL_TO_INT(IF_MONITOR[56] / 0.01); //33086
	Modbus_input30[87]				:=	REAL_TO_INT(IF_MONITOR[57] / 0.01); //33087
	Modbus_input30[88]				:=	REAL_TO_INT(IF_MONITOR[58] / 0.01); //33088
	Modbus_input30[89]				:=	REAL_TO_INT(IF_MONITOR[59] / 0.1); //33089
	Modbus_input30[90]				:=	REAL_TO_INT(IF_MONITOR[60] / 0.01); //33090
	Modbus_input30[91]				:=	REAL_TO_INT(IF_MONITOR[61] / 0.01); //33091
	Modbus_input30[92]				:=	REAL_TO_INT(IF_MONITOR[62] / 0.1); //33092
	Modbus_input30[93]				:=	REAL_TO_INT(IF_MONITOR[63] / 0.1); //33093
	Modbus_input30[94]				:=	REAL_TO_INT(IF_MONITOR[64] / 0.1); //33094
	Modbus_input30[95]				:=	REAL_TO_INT(IF_MONITOR[65] / 0.1); //33095
	Modbus_input30[96]				:=	REAL_TO_INT(IF_MONITOR[66] / 0.1); //33096
	Modbus_input30[97]				:=	REAL_TO_INT(IF_MONITOR[67] / 0.1); //33097
	Modbus_input30[98]				:=	REAL_TO_INT(IF_MONITOR[68] / 0.1); //33098
	Modbus_input30[99]				:=	REAL_TO_INT(IF_MONITOR[69] / 0.1); //33099
	Modbus_input31[0]				:=	REAL_TO_INT(IF_MONITOR[70] / 0.1); //33100
	Modbus_input31[1]				:=	REAL_TO_INT(IF_MONITOR[71] / 0.01); //33101
	Modbus_input31[2]				:=	REAL_TO_INT(IF_MONITOR[72] / 0.01); //33102
	Modbus_input31[3]				:=	REAL_TO_INT(IF_MONITOR[73] / 0.01); //33103
	Modbus_input31[4]				:=	REAL_TO_INT(IF_MONITOR[74] / 0.01); //33104
	Modbus_input31[5]				:=	REAL_TO_INT(IF_MONITOR[75] / 0.001); //33105 **
	Modbus_input31[6]				:=	REAL_TO_INT(IF_MONITOR[76] / 0.1); //33106
	Modbus_input31[7]				:=	REAL_TO_INT(IF_MONITOR[77] / 0.1); //33107
	Modbus_input31[8]				:=	REAL_TO_INT(IF_MONITOR[78] / 0.01); //33108 // Feb. 2, 2021. Scale factor from 0.1 to 0.01
	Modbus_input31[9]				:=	REAL_TO_INT(IF_MONITOR[79] / 0.01); //33109
	Modbus_input31[10]				:=	REAL_TO_INT(IF_MONITOR[80] / 0.01); //33110 // Feb. 2, 2021. Scale factor from 0.1 to 0.01
	Modbus_input31[11]				:=	REAL_TO_INT(IF_MONITOR[81] / 0.01); //33111
	Modbus_input31[12]				:=	REAL_TO_INT(IF_MONITOR[82] / 0.1); //33112
	Modbus_input31[13]				:=	REAL_TO_INT(IF_MONITOR[83] / 0.1); //33113
	Modbus_input31[14]				:=	REAL_TO_INT(IF_MONITOR[84] / 0.1); //33114
	Modbus_input31[15]				:=	REAL_TO_INT(IF_MONITOR[85] / 0.1); //33115
	Modbus_input31[16]				:=	REAL_TO_INT(IF_MONITOR[86] / 0.1); //33116
	Modbus_input31[17]				:=	REAL_TO_INT(IF_MONITOR[87] / 0.001); //33117
	Modbus_input31[18]				:=	REAL_TO_INT(IF_MONITOR[88] / 0.1); //33118
	Modbus_input31[19]				:=	REAL_TO_INT(IF_MONITOR[89] / 0.001); //33119
	Modbus_input31[20]				:=	REAL_TO_INT(IF_MONITOR[90] / 0.1); //33120
	Modbus_input31[21]				:=	REAL_TO_INT(IF_MONITOR[91] / 0.1); //33121
	Modbus_input31[22]				:=	REAL_TO_INT(IF_MONITOR[92] / 0.01); //33122
	Modbus_input31[23]				:=	REAL_TO_INT(IF_MONITOR[93] / 0.01); //33123
	Modbus_input31[24]				:=	REAL_TO_INT(IF_MONITOR[94] / 0.0001); //33124
	Modbus_input31[25]				:=	REAL_TO_INT(IF_MONITOR[95] / 0.01); //33125
	Modbus_input31[26]				:=	REAL_TO_INT(IF_MONITOR[96] / 0.0001); //33126
	Modbus_input31[27]				:=	REAL_TO_INT(IF_MONITOR[97] / 0.001); //33127 // Feb. 2, 2021. Scale factor from 0.01 to 0.001
	Modbus_input31[28]				:=	REAL_TO_INT(IF_MONITOR[98] / 0.01); //33128
	Modbus_input31[29]				:=	REAL_TO_INT(IF_MONITOR[99] / 0.1); //33129
	Modbus_input31[30]				:=	REAL_TO_INT(IF_MONITOR[100] / 0.01); //33130
	Modbus_input31[31]				:=	REAL_TO_INT(IF_MONITOR[101] / 0.1); //33131
	Modbus_input31[32]				:=	REAL_TO_INT(IF_MONITOR[102] / 0.1); //33132
	Modbus_input31[33]				:=	REAL_TO_INT(IF_MONITOR[103] / 0.1); //33133
	Modbus_input31[34]				:=	REAL_TO_INT(IF_MONITOR[104] / 0.1); //33134
	Modbus_input31[35]				:=	REAL_TO_INT(IF_MONITOR[105] / 0.01); //33135
	Modbus_input31[36]				:=	REAL_TO_INT(IF_MONITOR[106] / 0.1); //33136
	Modbus_input31[37]				:=	REAL_TO_INT(IF_MONITOR[107] / 0.1); //33137
	Modbus_input31[38]				:=	REAL_TO_INT(IF_MONITOR[108] / 0.1); //33138
	Modbus_input31[39]				:=	REAL_TO_INT(IF_MONITOR[109] / 0.01); //33139
	Modbus_input31[40]				:=	REAL_TO_INT(IF_MONITOR[110] / 0.1); //33140
	Modbus_input31[41]				:=	REAL_TO_INT(IF_MONITOR[111] / 0.01); //33141 // Feb. 2, 2021. Scale factor from 0.1 to 0.01
	Modbus_input31[42]				:=	REAL_TO_INT(IF_MONITOR[112] / 0.01); //33142
	Modbus_input31[43]				:=	REAL_TO_INT(IF_MONITOR[113] / 0.01); //33143
	Modbus_input31[44]				:=	REAL_TO_INT(IF_MONITOR[114] / 0.01); //33144
	Modbus_input8[5]				:=	REAL_TO_INT(IF_LAMDA[0] / 0.01); //30805
	Modbus_input8[6]				:=	REAL_TO_INT(IF_LAMDA[1] / 0.01); //30806
	Modbus_input8[7]				:=	REAL_TO_INT(IF_LAMDA[2] / 0.01); //30807
	Modbus_input8[8]				:=	REAL_TO_INT(IF_LAMDA[3] / 0.01); //30808
	Modbus_input8[9]				:=	REAL_TO_INT(IF_LAMDA[4] / 0.01); //30809
	Modbus_input8[10]				:=	REAL_TO_INT(IF_LAMDA[5] / 0.01); //30810
	Modbus_input8[11]				:=	REAL_TO_INT(IF_LAMDA[6] / 0.01); //30811
	Modbus_input8[12]				:=	REAL_TO_INT(IF_LAMDA[7] / 0.01); //30812
	Modbus_input8[13]				:=	REAL_TO_INT(IF_LAMDA[8] / 0.01); //30813
	Modbus_input8[14]				:=	REAL_TO_INT(IF_LAMDA[9] / 0.01); //30814
	Modbus_input8[15]				:=	REAL_TO_INT(IF_LAMDA[10] / 0.01); //30815
	Modbus_input8[16]				:=	REAL_TO_INT(IF_LAMDA[11] / 0.01); //30816
	Modbus_input8[17]				:=	REAL_TO_INT(IF_LAMDA[12] / 0.01); //30817
	Modbus_input8[18]				:=	REAL_TO_INT(IF_LAMDA[13] / 0.01); //30818
	Modbus_input8[19]				:=	REAL_TO_INT(IF_LAMDA[14] / 0.01); //30819
	Modbus_input8[20]				:=	REAL_TO_INT(IF_LAMDA[15] / 0.01); //30820
	Modbus_input8[21]				:=	REAL_TO_INT(IF_LAMDA[16] / 0.01); //30821
	Modbus_input8[22]				:=	REAL_TO_INT(IF_LAMDA[17] / 0.01); //30822
	Modbus_input8[23]				:=	REAL_TO_INT(IF_LAMDA[18] / 0.01); //30823
	Modbus_input8[24]				:=	REAL_TO_INT(IF_LAMDA[19] / 0.01); //30824
	

	Modbus_input10[0]				:=	REAL_TO_INT(IF_PILOT_FO_PR_RELIEF_VAVLE_SET / 0.1); //31000

	
	//LECM_Communication_data
	Modbus_input43[0].0				:=	strLecmA_Rx.strLecmStatus.bB0_0_SystemAlarm; //34300
	Modbus_input43[0].1				:=	strLecmA_Rx.strLecmStatus.bB0_1_SystemFault; //34300
	Modbus_input43[0].2				:=	strLecmA_Rx.strLecmStatus.bB0_2_RateGrSlip; //34300
	Modbus_input43[0].3				:=	strLecmA_Rx.strLecmStatus.bB0_3_CpuFaultDetect; //34300
	Modbus_input43[0].4				:=	strLecmA_Rx.strLecmStatus.bB0_4_PriEepromFlt; //34300
	Modbus_input43[0].5				:=	strLecmA_Rx.strLecmStatus.bB0_5_SecEepromFlt; //34300
	Modbus_input43[0].6				:=	strLecmA_Rx.strLecmStatus.bB0_6_RtClkFlt; //34300
	Modbus_input43[0].7				:=	strLecmA_Rx.strLecmStatus.bB0_7_EidFpgaReqReFlash; //34300
	Modbus_input43[1].0				:=	strLecmA_Rx.strLecmStatus.bB1_0_EidShMemDiagConfErr; //34301
	Modbus_input43[1].1				:=	strLecmA_Rx.strLecmStatus.bB1_1_EidShMemDiagCommTo; //34301
	Modbus_input43[1].2				:=	strLecmA_Rx.strLecmStatus.bB1_2_EidIoLockState; //34301
	Modbus_input43[1].3				:=	strLecmA_Rx.strLecmStatus.bB1_3_EidSysResetFlt; //34301
	Modbus_input43[1].4				:=	strLecmA_Rx.strLecmStatus.bB1_4_EidBstSupplyFlt; //34301
	Modbus_input43[1].5				:=	strLecmA_Rx.strLecmStatus.bB1_5_EidMemFlt; //34301
	Modbus_input43[1].6				:=	strLecmA_Rx.strLecmStatus.bB1_6_EidOvrSpeedFlt; //34301
	Modbus_input43[1].7				:=	strLecmA_Rx.strLecmStatus.bB1_7_EidOutputFlt; //34301
	Modbus_input43[2].0				:=	strLecmA_Rx.strLecmStatus.bB2_0_EidInterVoltFlt; //34302
	Modbus_input43[2].1				:=	strLecmA_Rx.strLecmStatus.bB2_1_EidInterTempSensorFlt; //34302
	Modbus_input43[2].2				:=	strLecmA_Rx.strLecmStatus.bB2_2_EidInterConfFlt; //34302
	Modbus_input43[2].3				:=	strLecmA_Rx.strLecmStatus.bB2_3_EidSupplyVoltLowFlt; //34302
	Modbus_input43[2].4				:=	strLecmA_Rx.strLecmStatus.bB2_4_EidSupplyVoltHighFlt; //34302
	Modbus_input43[2].5				:=	strLecmA_Rx.strLecmStatus.bB2_5_EidInterTempHighCriFlt; //34302
	Modbus_input43[2].6				:=	strLecmA_Rx.strLecmStatus.bB2_6_EidInterTempHighWarn; //34302
	Modbus_input43[2].7				:=	strLecmA_Rx.strLecmStatus.bB2_7_EidInterErr; //34302
	Modbus_input43[3].0				:=	strLecmA_Rx.strLecmStatus.bB3_0_EidRemoteIntfFlt; //34303
	Modbus_input43[3].1				:=	strLecmA_Rx.strLecmStatus.bB3_1_Rsvd; //34303
	Modbus_input43[3].2				:=	strLecmA_Rx.strLecmStatus.bB3_2_Rsvd; //34303
	Modbus_input43[3].3				:=	strLecmA_Rx.strLecmStatus.bB3_3_Rsvd; //34303
	Modbus_input43[3].4				:=	strLecmA_Rx.strLecmStatus.bB3_4_Can1CommFlt; //34303
	Modbus_input43[3].5				:=	strLecmA_Rx.strLecmStatus.bB3_5_Can2CommFlt; //34303
	Modbus_input43[3].6				:=	strLecmA_Rx.strLecmStatus.bB3_6_Can3CommFlt; //34303
	Modbus_input43[3].7				:=	strLecmA_Rx.strLecmStatus.bB3_7_Can4CommFlt; //34303
	Modbus_input43[4].0				:=	strLecmA_Rx.strLecmStatus.bB4_0_Main2EidCtrlIntfFlt; //34304
	Modbus_input43[4].1				:=	strLecmA_Rx.strLecmStatus.bB4_1_Main2EidCylCtrlIntf1Flt; //34304
	Modbus_input43[4].2				:=	strLecmA_Rx.strLecmStatus.bB4_2_Main2EidCylCtrlIntf2Flt; //34304
	Modbus_input43[4].3				:=	strLecmA_Rx.strLecmStatus.bB4_3_Main2EidCylCtrlIntf3Flt; //34304
	Modbus_input43[4].4				:=	strLecmA_Rx.strLecmStatus.bB4_4_Rsvd; //34304
	Modbus_input43[4].5				:=	strLecmA_Rx.strLecmStatus.bB4_5_Rsvd; //34304
	Modbus_input43[4].6				:=	strLecmA_Rx.strLecmStatus.bB4_6_Rsvd; //34304
	Modbus_input43[4].7				:=	strLecmA_Rx.strLecmStatus.bB4_7_EidMainStIntfFlt; //34304
	Modbus_input43[5].0				:=	strLecmA_Rx.strLecmStatus.bB5_0_EidMainOutStIntfFlt; //34305
	Modbus_input43[5].1				:=	strLecmA_Rx.strLecmStatus.bB5_1_EidMainMisfireIntfFlt; //34305
	Modbus_input43[5].2				:=	strLecmA_Rx.strLecmStatus.bB5_2_EidMainPliIntFlt; //34305
	Modbus_input43[5].3				:=	strLecmA_Rx.strLecmStatus.bB5_3_EidMainSigIntfFlt; //34305
	Modbus_input43[5].4				:=	strLecmA_Rx.strLecmStatus.bB5_4_Rsvd; //34305
	Modbus_input43[5].5				:=	strLecmA_Rx.strLecmStatus.bB5_5_Rsvd; //34305
	Modbus_input43[5].6				:=	strLecmA_Rx.strLecmStatus.bB5_6_Rsvd; //34305
	Modbus_input43[5].7				:=	strLecmA_Rx.strLecmStatus.bB5_7_Rsvd; //34305
	Modbus_input43[6]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc01* 10); //34306
	Modbus_input43[7]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc02* 10); //34307
	Modbus_input43[8]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc03* 10); //34308
	Modbus_input43[9]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc04* 10); //34309
	Modbus_input43[10]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc05* 10); //34310
	Modbus_input43[11]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc06* 10); //34311
	Modbus_input43[12]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc07* 10); //34312
	Modbus_input43[13]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc08* 10); //34313
	Modbus_input43[14]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc09* 10); //34314
	Modbus_input43[15]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc10* 10); //34315
	Modbus_input43[16]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc11* 10); //34316
	Modbus_input43[17]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc12* 10); //34317
	Modbus_input43[18]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc13* 10); //34318
	Modbus_input43[19]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc14* 10); //34319
	Modbus_input43[20]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc15* 10); //34320
	Modbus_input43[21]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc16* 10); //34321
	Modbus_input43[22]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi01 * 1000); //34322
	Modbus_input43[23]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi02 * 1000); //34323
	Modbus_input43[24]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi03 * 1000); //34324
	Modbus_input43[25]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi04 * 1000); //34325
	Modbus_input43[26]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi05 * 1000); //34326
	Modbus_input43[27]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi06 * 1000); //34327
	Modbus_input43[28]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi07 * 1000); //34328
	Modbus_input43[29]				:=	REAL_TO_INT(strLecmA_Rx.strAi.fAi08 * 1000); //34329
	Modbus_input43[30]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd01* 10); //34330
	Modbus_input43[31]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd02* 10); //34331
	Modbus_input43[32]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd03* 10); //34332
	Modbus_input43[33]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd04* 10); //34333
	Modbus_input43[34]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd05* 10); //34334
	Modbus_input43[35]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd06* 10); //34335
	Modbus_input43[36]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd07* 10); //34336
	Modbus_input43[37]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd08* 10); //34337
	Modbus_input43[38]				:=	REAL_TO_INT(strLecmA_Rx.strSpeed.fSpeed01* 10); //34338
	Modbus_input43[39]				:=	REAL_TO_INT(strLecmB_Rx.strSpeed.fSpeed01* 10); //34339	//260714 strLecmA_Rx.strSpeed.fSpeed02 -> strLecmB_Rx.strSpeed.fSpeed01
	Modbus_input43[40]				:=	REAL_TO_INT(strLecmC_Rx.strSpeed.fSpeed01* 10); //34340	//260714 strLecmA_Rx.strSpeed.fSpeed03 -> strLecmC_Rx.strSpeed.fSpeed01
	Modbus_input43[41]				:=	REAL_TO_INT(strLecmA_Rx.strSpeed.fSpeed04* 10); //34341
	Modbus_input43[42].0				:=	strLecmA_Rx.strDi.bB0_0_Di1; //34342
	Modbus_input43[42].1				:=	strLecmA_Rx.strDi.bB0_1_Di2; //34342
	Modbus_input43[42].2				:=	strLecmA_Rx.strDi.bB0_2_Di3; //34342
	Modbus_input43[42].3				:=	strLecmA_Rx.strDi.bB0_3_Di4; //34342
	Modbus_input43[42].4				:=	strLecmA_Rx.strDi.bB0_4_Di5; //34342
	Modbus_input43[42].5				:=	strLecmA_Rx.strDi.bB0_5_Di6; //34342
	Modbus_input43[42].6				:=	strLecmA_Rx.strDi.bB0_6_Di7; //34342
	Modbus_input43[42].7				:=	strLecmA_Rx.strDi.bB0_7_Di8; //34342
	Modbus_input43[43].0				:=	strLecmA_Rx.strDi.bB1_0_Di9; //34343
	Modbus_input43[43].1				:=	strLecmA_Rx.strDi.bB1_1_Di10; //34343
	Modbus_input43[43].2				:=	strLecmA_Rx.strDi.bB1_2_Di11; //34343
	Modbus_input43[43].3				:=	strLecmA_Rx.strDi.bB1_3_Di12; //34343
	Modbus_input43[43].4				:=	strLecmA_Rx.strDi.bB1_4_Di13; //34343
	Modbus_input43[43].5				:=	strLecmA_Rx.strDi.bB1_5_Di14; //34343
	Modbus_input43[43].6				:=	strLecmA_Rx.strDi.bB1_6_Di15; //34343
	Modbus_input43[43].7				:=	strLecmA_Rx.strDi.bB1_7_Di16; //34343
	Modbus_input43[44].0				:=	strLecmA_Rx.strDi.bB2_0_SeDi09; //34344
	Modbus_input43[44].1				:=	strLecmA_Rx.strDi.bB2_1_SeDi10; //34344
	Modbus_input43[44].2				:=	strLecmA_Rx.strDi.bB2_2_SeDi10Wb; //34344
	Modbus_input43[44].3				:=	strLecmA_Rx.strDi.bB2_3_SeDi11; //34344
	Modbus_input43[44].4				:=	strLecmA_Rx.strDi.bB2_4_SeDi12; //34344
	Modbus_input43[44].5				:=	strLecmA_Rx.strDi.bB2_5_SeDi12Wb; //34344
	Modbus_input43[44].6				:=	strLecmA_Rx.strDi.bB2_6_SeDi13; //34344
	Modbus_input43[44].7				:=	strLecmA_Rx.strDi.bB2_7_SeDi14; //34344
	Modbus_input43[45].0				:=	strLecmA_Rx.strDi.bB3_0_SeDi14Wb; //34345
	Modbus_input43[45].1				:=	strLecmA_Rx.strDi.bB3_1_SeDi15; //34345
	Modbus_input43[45].2				:=	strLecmA_Rx.strDi.bB3_2_SeDi16; //34345
	Modbus_input43[45].3				:=	strLecmA_Rx.strDi.bB3_3_SeDi16Wb; //34345
	Modbus_input43[45].4				:=	strLecmA_Rx.strDi.bB3_4_SeDi17; //34345
	Modbus_input43[45].5				:=	strLecmA_Rx.strDi.bB3_5_SeDi18; //34345
	Modbus_input43[45].6				:=	strLecmA_Rx.strDi.bB3_6_SeDi18Wb; //34345
	Modbus_input43[45].7				:=	strLecmA_Rx.strDi.bB3_7_SeDi19; //34345
	Modbus_input43[46].0				:=	strLecmA_Rx.strDi.bB4_0_SeDi20; //34346
	Modbus_input43[46].1				:=	strLecmA_Rx.strDi.bB4_1_SeDi20Wb; //34346
	Modbus_input43[46].2				:=	strLecmA_Rx.strDi.bB4_2_SeDi21; //34346
	Modbus_input43[46].3				:=	strLecmA_Rx.strDi.bB4_3_SeDi21Wb; //34346
	Modbus_input43[46].4				:=	strLecmA_Rx.strDi.bB4_4_SeDi22; //34346
	Modbus_input43[46].5				:=	strLecmA_Rx.strDi.bB4_5_SeDi22Wb; //34346
	Modbus_input43[46].6				:=	strLecmA_Rx.strDi.bB4_6_SeDi23; //34346
	Modbus_input43[46].7				:=	strLecmA_Rx.strDi.bB4_7_SeDi23Wb; //34346
	Modbus_input43[47].0				:=	strLecmA_Rx.strDi.bB5_0_SeDi24; //34347
	Modbus_input43[47].1				:=	strLecmA_Rx.strDi.bB5_1_SeDi24Wb; //34347
	Modbus_input43[47].2				:=	strLecmA_Rx.strDi.bB5_2_SeDi25; //34347
	Modbus_input43[47].3				:=	strLecmA_Rx.strDi.bB5_3_SeDi25Wb; //34347
	Modbus_input43[47].4				:=	strLecmA_Rx.strDi.bB5_4_SeDi26; //34347
	Modbus_input43[47].5				:=	strLecmA_Rx.strDi.bB5_5_SeDi26Wb; //34347
	Modbus_input43[47].6				:=	strLecmA_Rx.strDi.bB5_6_SeDi27; //34347
	Modbus_input43[47].7				:=	strLecmA_Rx.strDi.bB5_7_SeDi28; //34347
	Modbus_input43[48].0				:=	strLecmA_Rx.strDi.bB6_0_SeDi28Wb; //34348
	Modbus_input43[48].1				:=	strLecmA_Rx.strDi.bB6_1_SeDi29; //34348
	Modbus_input43[48].2				:=	strLecmA_Rx.strDi.bB6_2_SeDi30; //34348
	Modbus_input43[48].3				:=	strLecmA_Rx.strDi.bB6_3_SeDi31; //34348
	Modbus_input43[48].4				:=	strLecmA_Rx.strDi.bB6_4_SeDi32; //34348
	Modbus_input43[48].5				:=	strLecmA_Rx.strDi.bB6_5_SeDi33; //34348
	Modbus_input43[48].6				:=	strLecmA_Rx.strDi.bB6_6_SeDi34; //34348
	Modbus_input43[48].7				:=	strLecmA_Rx.strDi.bB6_7_SeDi35; //34348
	Modbus_input43[49].0				:=	strLecmA_Rx.strDi.bB7_0_SeDi36; //34349
	Modbus_input43[49].1				:=	strLecmA_Rx.strDi.bB7_1_SeDi37; //34349
	Modbus_input43[49].2				:=	strLecmA_Rx.strDi.usiRsvd.0; //34349
	Modbus_input43[49].3				:=	strLecmA_Rx.strDi.usiRsvd.1; //34349
	Modbus_input43[49].4				:=	strLecmA_Rx.strDi.usiRsvd.2; //34349
	Modbus_input43[49].5				:=	strLecmA_Rx.strDi.usiRsvd.3; //34349
	Modbus_input43[49].6				:=	strLecmA_Rx.strDi.usiRsvd.4; //34349
	Modbus_input43[49].7				:=	strLecmA_Rx.strDi.usiRsvd.5; //34349
	Modbus_input43[50]				:=	LREAL_TO_INT(strLecmA_Tx.strOutput.adAo[0]* 10); //34350
	Modbus_input43[51]				:=	LREAL_TO_INT(strLecmA_Tx.strOutput.adAo[1]* 10); //34351
	Modbus_input43[52].0				:=	strLecmA_Tx.strOutput.abDo[0]; //34352
	Modbus_input43[52].1				:=	strLecmA_Tx.strOutput.abDo[1]; //34352
	Modbus_input43[52].2				:=	strLecmA_Tx.strOutput.abDo[2]; //34352
	Modbus_input43[52].3				:=	strLecmA_Tx.strOutput.abDo[3]; //34352
	Modbus_input43[52].4				:=	strLecmA_Tx.strOutput.abDo[4]; //34352
	Modbus_input43[52].5				:=	strLecmA_Tx.strOutput.abDo[5]; //34352
	Modbus_input43[52].6				:=	strLecmA_Tx.strOutput.abDo[6]; //34352
	Modbus_input43[52].7				:=	strLecmA_Tx.strOutput.abDo[7]; //34352
	Modbus_input43[53].0				:=	strLecmA_Tx.strOutput.abDo[8]; //34353
	Modbus_input43[53].1				:=	strLecmA_Tx.strOutput.abDo[9]; //34353
	Modbus_input43[53].2				:=	strLecmA_Tx.strOutput.abDo[10]; //34353
	Modbus_input43[53].3				:=	strLecmA_Tx.strOutput.abDo[11]; //34353
	Modbus_input43[53].4				:=	strLecmA_Tx.strOutput.abDo[12]; //34353
	Modbus_input43[53].5				:=	strLecmA_Tx.strOutput.abDo[13]; //34353
	Modbus_input43[53].6				:=	strLecmA_Tx.strOutput.abDo[14]; //34353
	Modbus_input43[53].7				:=	strLecmA_Tx.strOutput.abDo[15]; //34353
	Modbus_input43[54].0				:=	strLecmA_Tx.strOutput.abDo[16]; //34354
	Modbus_input43[54].1				:=	strLecmA_Tx.strOutput.abDo[17]; //34354
	Modbus_input43[54].2				:=	strLecmA_Tx.strOutput.abDo[18]; //34354
	Modbus_input43[54].3				:=	strLecmA_Tx.strOutput.abDo[19]; //34354
	Modbus_input43[54].4				:=	0; //34354
	Modbus_input43[54].5				:=	0; //34354
	Modbus_input43[54].6				:=	0; //34354
	Modbus_input43[54].7				:=	0; //34354
	Modbus_input43[55]				:=	LREAL_TO_INT(strLecmA_Tx.strOutput.adPwm[0]* 10); //34355
	Modbus_input43[56]				:=	LREAL_TO_INT(strLecmA_Tx.strOutput.adPwm[1]* 10); //34356
	Modbus_input43[57]				:=	LREAL_TO_INT(strLecmA_Tx.strPwmFreq[0]* 10); //34357
	Modbus_input43[58]				:=	LREAL_TO_INT(strLecmA_Tx.strPwmFreq[1]* 10); //34358
	Modbus_input43[59]				:=	LREAL_TO_INT(strLecmA_Rx.strPwmReadBack.fLso1Curr * 100); //34359
	Modbus_input43[60].0				:=	strLecmA_Rx.strPwmReadBack.bLso1OpenFlt; //34360
	Modbus_input43[60].1				:=	strLecmA_Rx.strPwmReadBack.bLso1ShortFlt; //34360
	Modbus_input43[60].2				:=	strLecmA_Rx.strPwmReadBack.bLso1Diag1Dis; //34360
	Modbus_input43[60].3				:=	strLecmA_Rx.strPwmReadBack.bLso1Diag2Dis; //34360
	Modbus_input43[61]				:=	LREAL_TO_INT(strLecmA_Rx.strPwmReadBack.fLso2Curr * 100); //34361
	Modbus_input43[62].0				:=	strLecmA_Rx.strPwmReadBack.bLso2OpenFlt; //34362
	Modbus_input43[62].1				:=	strLecmA_Rx.strPwmReadBack.bLso2ShortFlt; //34362
	Modbus_input43[62].2				:=	strLecmA_Rx.strPwmReadBack.bLso2Diag1Dis; //34362
	Modbus_input43[62].3				:=	strLecmA_Rx.strPwmReadBack.bLso2Diag2Dis; //34362
	Modbus_input43[63].0				:=	strLecmA_Rx.strRtcdcEcpmsi.bConfFlt; //34363
	Modbus_input43[63].1				:=	strLecmA_Rx.strRtcdcEcpmsi.bPortFlt; //34363
	Modbus_input43[63].2				:=	strLecmA_Rx.strRtcdcEcpmsi.bTimeout; //34363
	Modbus_input43[63].3				:=	0; //34363
	Modbus_input43[63].4				:=	0; //34363
	Modbus_input43[63].5				:=	0; //34363
	Modbus_input43[63].6				:=	strLecmA_Rx.strRtcdcEcpmsi.usiActiveEncoSrc.0; //34363
	Modbus_input43[63].7				:=	strLecmA_Rx.strRtcdcEcpmsi.usiActiveEncoSrc.1; //34363
	Modbus_input43[64]				:=	USINT_TO_INT(strLecmA_Rx.strRtcdcEcpmsi.usiPriCrankStatus); //34364
	Modbus_input43[65]				:=	USINT_TO_INT(strLecmA_Rx.strRtcdcEcpmsi.usiPriCamStatus); //34365
	Modbus_input43[66]				:=	USINT_TO_INT(strLecmA_Rx.strRtcdcEcpmsi.usiPriSyncStatus); //34366
	Modbus_input43[67].0				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagStConfFlt; //34367
	Modbus_input43[67].1				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagPortFlt; //34367
	Modbus_input43[67].2				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagTimeout; //34367
	Modbus_input43[67].3				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagAppSdInhib; //34367
	Modbus_input43[67].4				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagIoLockStatus; //34367
	Modbus_input43[67].5				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagIoLockReq; //34367
	Modbus_input43[67].6				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagBkupSetUsed; //34367
	Modbus_input43[67].7				:=	strLecmA_Rx.strRtcdcEcpmsi.bDiagUnconfSetUsed; //34367
	Modbus_input43[68].0				:=	strLecmA_Rx.strRtcdcEcpmsi.bSysResetFlt; //34368
	Modbus_input43[68].1				:=	strLecmA_Rx.strRtcdcEcpmsi.bMemFlt; //34368
	Modbus_input43[68].2				:=	strLecmA_Rx.strRtcdcEcpmsi.bInteralVoltFlt; //34368
	Modbus_input43[68].3				:=	strLecmA_Rx.strRtcdcEcpmsi.bTempSensorFlt; //34368
	Modbus_input43[68].4				:=	strLecmA_Rx.strRtcdcEcpmsi.bTempSensorHighFlt; //34368
	Modbus_input43[68].5				:=	strLecmA_Rx.strRtcdcEcpmsi.bVoltLowFlt; //34368
	Modbus_input43[68].6				:=	strLecmA_Rx.strRtcdcEcpmsi.bVoltHighFlt; //34368
	Modbus_input43[68].7				:=	strLecmA_Rx.strRtcdcEcpmsi.bRemoteIntfFlt; //34368
	Modbus_input43[69].0				:=	strLecmA_Rx.strRtcdcEcpmsi.bCanPortFlt; //34369
	Modbus_input43[69].1				:=	strLecmA_Rx.strRtcdcEcpmsi.bInterErrFlt; //34369
	Modbus_input43[69].2				:=	0; //34369
	Modbus_input43[69].3				:=	0; //34369
	Modbus_input43[69].4				:=	0; //34369
	Modbus_input43[69].5				:=	0; //34369
	Modbus_input43[69].6				:=	0; //34369
	Modbus_input43[69].7				:=	0; //34369
	Modbus_input43[70]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[0] * 1000); //34370
	Modbus_input43[71]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[0]* 10); //34371
	Modbus_input43[72]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[0] * 1); //34372
	Modbus_input43[73]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[0] * 1); //34373
	Modbus_input43[74]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[0] * 1); //34374
	Modbus_input43[75]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[0]* 10); //34375
	Modbus_input43[76]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[1] * 1000); //34376
	Modbus_input43[77]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[1]* 10); //34377
	Modbus_input43[78]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[1] * 1); //34378
	Modbus_input43[79]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[1] * 1); //34379
	Modbus_input43[80]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[1] * 1); //34380
	Modbus_input43[81]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[1]* 10); //34381
	Modbus_input43[82]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[2] * 1000); //34382
	Modbus_input43[83]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[2]* 10); //34383
	Modbus_input43[84]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[2] * 1); //34384
	Modbus_input43[85]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[2] * 1); //34385
	Modbus_input43[86]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[2] * 1); //34386
	Modbus_input43[87]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[2]* 10); //34387
	Modbus_input43[88]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[3] * 1000); //34388
	Modbus_input43[89]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[3]* 10); //34389
	Modbus_input43[90]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[3] * 1); //34390
	Modbus_input43[91]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[3] * 1); //34391
	Modbus_input43[92]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[3] * 1); //34392
	Modbus_input43[93]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[3]* 10); //34393
	Modbus_input43[94]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[4] * 1000); //34394
	Modbus_input43[95]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[4]* 10); //34395
	Modbus_input43[96]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[4] * 1); //34396
	Modbus_input43[97]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[4] * 1); //34397
	Modbus_input43[98]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[4] * 1); //34398
	Modbus_input43[99]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[4]* 10); //34399
	Modbus_input44[0]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[5] * 1000); //34400
	Modbus_input44[1]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[5]* 10); //34401
	Modbus_input44[2]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[5] * 1); //34402
	Modbus_input44[3]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[5] * 1); //34403
	Modbus_input44[4]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[5] * 1); //34404
	Modbus_input44[5]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[5]* 10); //34405
	Modbus_input44[6]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[6] * 1000); //34406
	Modbus_input44[7]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[6]* 10); //34407
	Modbus_input44[8]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[6] * 1); //34408
	Modbus_input44[9]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[6] * 1); //34409
	Modbus_input44[10]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[6] * 1); //34410
	Modbus_input44[11]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[6]* 10); //34411
	Modbus_input44[12]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[7] * 1000); //34412
	Modbus_input44[13]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[7]* 10); //34413
	Modbus_input44[14]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[7] * 1); //34414
	Modbus_input44[15]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[7] * 1); //34415
	Modbus_input44[16]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[7] * 1); //34416
	Modbus_input44[17]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[7]* 10); //34417
	Modbus_input44[18]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[8] * 1000); //34418
	Modbus_input44[19]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[8]* 10); //34419
	Modbus_input44[20]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[8] * 1); //34420
	Modbus_input44[21]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[8] * 1); //34421
	Modbus_input44[22]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[8] * 1); //34422
	Modbus_input44[23]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[8]* 10); //34423
	Modbus_input44[24]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcHeatRelease[9] * 1000); //34424
	Modbus_input44[25]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[9]* 10); //34425
	Modbus_input44[26]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[9] * 1); //34426
	Modbus_input44[27]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcFmi[9] * 1); //34427
	Modbus_input44[28]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcCi[9] * 1); //34428
	Modbus_input44[29]				:=	USINT_TO_INT(strLecmA_Rx.auiRtcdcMxPressIncRate[9]* 10); //34429
	Modbus_input44[30]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[0] * 100); //34430
	Modbus_input44[31]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[0]* -10); //34431
	Modbus_input44[32]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[0]* -10); //34432
	Modbus_input44[33]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[0]* 10); //34433
	Modbus_input44[34]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[1] * 100); //34434
	Modbus_input44[35]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[1]* -10); //34435
	Modbus_input44[36]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[1]* -10); //34436
	Modbus_input44[37]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[1]* 10); //34437
	Modbus_input44[38]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[2] * 100); //34438
	Modbus_input44[39]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[2]* -10); //34439
	Modbus_input44[40]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[2]* -10); //34440
	Modbus_input44[41]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[2]* 10); //34441
	Modbus_input44[42]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[3] * 100); //34442
	Modbus_input44[43]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[3]* -10); //34443
	Modbus_input44[44]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[3]* -10); //34444
	Modbus_input44[45]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[3]* 10); //34445
	Modbus_input44[46]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[4] * 100); //34446
	Modbus_input44[47]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[4]* -10); //34447
	Modbus_input44[48]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[4]* -10); //34448
	Modbus_input44[49]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[4]* 10); //34449
	Modbus_input44[50]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[5] * 100); //34450
	Modbus_input44[51]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[5]* -10); //34451
	Modbus_input44[52]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[5]* -10); //34452
	Modbus_input44[53]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[5]* 10); //34453
	Modbus_input44[54]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[6] * 100); //34454
	Modbus_input44[55]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[6]* -10); //34455
	Modbus_input44[56]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[6]* -10); //34456
	Modbus_input44[57]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[6]* 10); //34457
	Modbus_input44[58]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[7] * 100); //34458
	Modbus_input44[59]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[7]* -10); //34459
	Modbus_input44[60]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[7]* -10); //34460
	Modbus_input44[61]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[7]* 10); //34461
	Modbus_input44[62]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[8] * 100); //34462
	Modbus_input44[63]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[8]* -10); //34463
	Modbus_input44[64]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[8]* -10); //34464
	Modbus_input44[65]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[8]* 10); //34465
	Modbus_input44[66]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[9] * 100); //34466
	Modbus_input44[67]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[9]* -10); //34467
	Modbus_input44[68]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[9]* -10); //34468
	Modbus_input44[69]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[9]* 10); //34469
	Modbus_input44[70]				:=	LREAL_TO_INT(strLecmA_Tx.strRtcdcIc1.dAlt1DieselPfInPress); //34470
	Modbus_input44[71]				:=	LREAL_TO_INT(strLecmA_Tx.strRtcdcIc1.dEngIntake1Press * 100); //34471
	Modbus_input44[72].0				:=	strLecmA_Rx.strEidStatusInfo.bB0_0_EidEnabled; //34472
	Modbus_input44[72].1				:=	strLecmA_Rx.strEidStatusInfo.bB0_1_EidDrvEnabled; //34472
	Modbus_input44[72].2				:=	strLecmA_Rx.strEidStatusInfo.bB0_2_EidSdPending; //34472
	Modbus_input44[72].3				:=	strLecmA_Rx.strEidStatusInfo.bB0_3_EidInShutdown; //34472
	Modbus_input44[72].4				:=	strLecmA_Rx.strEidStatusInfo.bB0_4_FpgaReqReflash; //34472
	Modbus_input44[72].5				:=	0; //34472
	Modbus_input44[72].6				:=	strLecmA_Rx.strEidStatusInfo.bB0_6_EidMinorAl; //34472
	Modbus_input44[72].7				:=	strLecmA_Rx.strEidStatusInfo.bB0_7_EidMajorAl; //34472
	Modbus_input44[73]				:=	0; //34473
	Modbus_input44[74]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiActiveEncoderSrc * 1); //34474
	Modbus_input45[65]				:=	USINT_TO_INT(strLecmB_Rx.strEidStatusInfo.usiActiveEncoderSrc * 1); //34465 //khs 26.06.25
	Modbus_input45[66]				:=	USINT_TO_INT(strLecmC_Rx.strEidStatusInfo.usiActiveEncoderSrc * 1); //34466 //khs 26.06.25
		
	Modbus_input44[75]				:=	UINT_TO_INT(strLecmA_Rx.strEidStatusInfo.uiAveragespeed * 1); //34475
	Modbus_input44[76]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiSystemStatus * 1); //34476
	Modbus_input44[77]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiPriCrankStatus * 1); //34477
	Modbus_input44[78]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiPriCamStatus * 1); //34478
	Modbus_input44[79]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiPriSyncStatus * 1); //34479** // 20.10.21. bug fixed. J.H. Kim // strLecmA_Rx.strRtcdcEcpmsi.usiPriSyncStatus -> strLecmA_Rx.strEidStatusInfo.usiPriSyncStatus
	Modbus_input44[80]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiAltCrankStatus * 1); //34480
	Modbus_input44[81]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiAltCamStatus * 1); //34481
	Modbus_input44[82]				:=	USINT_TO_INT(strLecmA_Rx.strEidStatusInfo.usiAltSyncStatus * 1); //34482
	Modbus_input44[83].0				:=	strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl1 ; //34483
	Modbus_input44[83].1				:=	strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl1 ; //34483
	Modbus_input44[83].2				:=	strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl1 ; //34483
	Modbus_input44[83].3				:=	strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl1 ; //34483
	Modbus_input44[83].4				:=	strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl1 ; //34483
	Modbus_input44[83].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl1 ; //34483
	Modbus_input44[83].6				:=	strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl1 ; //34483
	Modbus_input44[83].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl1 ; //34483
	Modbus_input44[84].0				:=	strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl2 ; //34484
	Modbus_input44[84].1				:=	strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl2 ; //34484
	Modbus_input44[84].2				:=	strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl2 ; //34484
	Modbus_input44[84].3				:=	strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl2 ; //34484
	Modbus_input44[84].4				:=	strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl2 ; //34484
	Modbus_input44[84].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl2 ; //34484
	Modbus_input44[84].6				:=	strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl2 ; //34484
	Modbus_input44[84].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl2 ; //34484
	Modbus_input44[85].0				:=	strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl3 ; //34485
	Modbus_input44[85].1				:=	strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl3 ; //34485
	Modbus_input44[85].2				:=	strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl3 ; //34485
	Modbus_input44[85].3				:=	strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl3 ; //34485
	Modbus_input44[85].4				:=	strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl3 ; //34485
	Modbus_input44[85].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl3 ; //34485
	Modbus_input44[85].6				:=	strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl3 ; //34485
	Modbus_input44[85].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl3 ; //34485
	Modbus_input44[86].0				:=	strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl4 ; //34486
	Modbus_input44[86].1				:=	strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl4 ; //34486
	Modbus_input44[86].2				:=	strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl4 ; //34486
	Modbus_input44[86].3				:=	strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl4 ; //34486
	Modbus_input44[86].4				:=	strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl4 ; //34486
	Modbus_input44[86].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl4 ; //34486
	Modbus_input44[86].6				:=	strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl4 ; //34486
	Modbus_input44[86].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl4 ; //34486
	Modbus_input44[87].0				:=	strLecmA_Rx.strEidStatus1_5.bGasConfErrCyl5 ; //34487
	Modbus_input44[87].1				:=	strLecmA_Rx.strEidStatus1_5.bGasBstErrCyl5 ; //34487
	Modbus_input44[87].2				:=	strLecmA_Rx.strEidStatus1_5.bGasOpenErrCyl5 ; //34487
	Modbus_input44[87].3				:=	strLecmA_Rx.strEidStatus1_5.bGasShrtErrCyl5 ; //34487
	Modbus_input44[87].4				:=	strLecmA_Rx.strEidStatus1_5.bPilotConfErrCyl5 ; //34487
	Modbus_input44[87].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotBstErrCyl5 ; //34487
	Modbus_input44[87].6				:=	strLecmA_Rx.strEidStatus1_5.bPilotOpenErrCyl5 ; //34487
	Modbus_input44[87].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotShrtErrCyl5 ; //34487
	Modbus_input44[88]				:=	0; //34488
	Modbus_input44[89].0				:=	strLecmA_Rx.strEidStatus1_5.bGasDetrErr1 ; //34489
	Modbus_input44[89].1				:=	strLecmA_Rx.strEidStatus1_5.bPilotDetrErr1 ; //34489
	Modbus_input44[89].2				:=	strLecmA_Rx.strEidStatus1_5.bGasDetrErr2 ; //34489
	Modbus_input44[89].3				:=	strLecmA_Rx.strEidStatus1_5.bPilotDetrErr2 ; //34489
	Modbus_input44[89].4				:=	strLecmA_Rx.strEidStatus1_5.bGasDetrErr3 ; //34489
	Modbus_input44[89].5				:=	strLecmA_Rx.strEidStatus1_5.bPilotDetrErr3 ; //34489
	Modbus_input44[89].6				:=	strLecmA_Rx.strEidStatus1_5.bGasDetrErr4 ; //34489
	Modbus_input44[89].7				:=	strLecmA_Rx.strEidStatus1_5.bPilotDetrErr4 ; //34489
	Modbus_input44[90].0				:=	strLecmA_Rx.strEidStatus1_5.bGasDetrErr5 ; //34490
	Modbus_input44[90].1				:=	strLecmA_Rx.strEidStatus1_5.bPilotDetrErr5 ; //34490
	Modbus_input44[90].2				:=	0; //34490
	Modbus_input44[90].3				:=	0; //34490
	Modbus_input44[90].4				:=	0; //34490
	Modbus_input44[90].5				:=	0; //34490
	Modbus_input44[90].6				:=	0; //34490
	Modbus_input44[90].7				:=	0; //34490
	Modbus_input44[91].0				:=	strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl6 ; //34491
	Modbus_input44[91].1				:=	strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl6 ; //34491
	Modbus_input44[91].2				:=	strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl6 ; //34491
	Modbus_input44[91].3				:=	strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl6 ; //34491
	Modbus_input44[91].4				:=	strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl6 ; //34491
	Modbus_input44[91].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl6 ; //34491
	Modbus_input44[91].6				:=	strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl6 ; //34491
	Modbus_input44[91].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl6 ; //34491
	Modbus_input44[92].0				:=	strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl7 ; //34492
	Modbus_input44[92].1				:=	strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl7 ; //34492
	Modbus_input44[92].2				:=	strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl7 ; //34492
	Modbus_input44[92].3				:=	strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl7 ; //34492
	Modbus_input44[92].4				:=	strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl7 ; //34492
	Modbus_input44[92].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl7 ; //34492
	Modbus_input44[92].6				:=	strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl7 ; //34492
	Modbus_input44[92].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl7 ; //34492
	Modbus_input44[93].0				:=	strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl8 ; //34493
	Modbus_input44[93].1				:=	strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl8 ; //34493
	Modbus_input44[93].2				:=	strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl8 ; //34493
	Modbus_input44[93].3				:=	strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl8 ; //34493
	Modbus_input44[93].4				:=	strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl8 ; //34493
	Modbus_input44[93].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl8 ; //34493
	Modbus_input44[93].6				:=	strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl8 ; //34493
	Modbus_input44[93].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl8 ; //34493
	Modbus_input44[94].0				:=	strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl9 ; //34494
	Modbus_input44[94].1				:=	strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl9 ; //34494
	Modbus_input44[94].2				:=	strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl9 ; //34494
	Modbus_input44[94].3				:=	strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl9 ; //34494
	Modbus_input44[94].4				:=	strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl9 ; //34494
	Modbus_input44[94].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl9 ; //34494
	Modbus_input44[94].6				:=	strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl9 ; //34494
	Modbus_input44[94].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl9 ; //34494
	Modbus_input44[95].0				:=	strLecmA_Rx.strEidStatus6_10.bGasConfErrCyl10 ; //34495
	Modbus_input44[95].1				:=	strLecmA_Rx.strEidStatus6_10.bGasBstErrCyl10 ; //34495
	Modbus_input44[95].2				:=	strLecmA_Rx.strEidStatus6_10.bGasOpenErrCyl10 ; //34495
	Modbus_input44[95].3				:=	strLecmA_Rx.strEidStatus6_10.bGasShrtErrCyl10 ; //34495
	Modbus_input44[95].4				:=	strLecmA_Rx.strEidStatus6_10.bPilotConfErrCyl10 ; //34495
	Modbus_input44[95].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotBstErrCyl10 ; //34495
	Modbus_input44[95].6				:=	strLecmA_Rx.strEidStatus6_10.bPilotOpenErrCyl10 ; //34495
	Modbus_input44[95].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotShrtErrCyl10 ; //34495
	Modbus_input44[96]				:=	0; //34496
	Modbus_input44[97].0				:=	strLecmA_Rx.strEidStatus6_10.bGasDetrErr6 ; //34497
	Modbus_input44[97].1				:=	strLecmA_Rx.strEidStatus6_10.bPilotDetrErr6 ; //34497
	Modbus_input44[97].2				:=	strLecmA_Rx.strEidStatus6_10.bGasDetrErr7 ; //34497
	Modbus_input44[97].3				:=	strLecmA_Rx.strEidStatus6_10.bPilotDetrErr7 ; //34497
	Modbus_input44[97].4				:=	strLecmA_Rx.strEidStatus6_10.bGasDetrErr8 ; //34497
	Modbus_input44[97].5				:=	strLecmA_Rx.strEidStatus6_10.bPilotDetrErr8 ; //34497
	Modbus_input44[97].6				:=	strLecmA_Rx.strEidStatus6_10.bGasDetrErr9 ; //34497
	Modbus_input44[97].7				:=	strLecmA_Rx.strEidStatus6_10.bPilotDetrErr9 ; //34497
	Modbus_input44[98].0				:=	strLecmA_Rx.strEidStatus6_10.bGasDetrErr10 ; //34498
	Modbus_input44[98].1				:=	strLecmA_Rx.strEidStatus6_10.bPilotDetrErr10 ; //34498
	Modbus_input44[98].2				:=	0; //34498
	Modbus_input44[98].3				:=	0; //34498
	Modbus_input44[98].4				:=	0; //34498
	Modbus_input44[98].5				:=	0; //34498
	Modbus_input44[98].6				:=	0; //34498
	Modbus_input44[98].7				:=	0; //34498
	Modbus_input44[99].0				:=	strLecmA_Tx.strMainCtrl.bResetCommand; //34499
	Modbus_input44[99].1				:=	strLecmA_Tx.strMainCtrl.bEnableGasInj; //34499
	Modbus_input44[99].2				:=	strLecmA_Tx.strMainCtrl.bEnablePilotInj; //34499
	Modbus_input44[99].3				:=	0; //34499
	Modbus_input44[99].4				:=	0; //34499
	Modbus_input44[99].5				:=	0; //34499
	Modbus_input44[99].6				:=	0; //34499
	Modbus_input44[99].7				:=	strLecmA_Tx.strMainCtrl.bCanNetId; //34499
	Modbus_input45[0]				:=	0; //34500
	//Modbus_input45[1]				:=	LREAL_TO_INT(strLecmA_Tx.strMainTimDur.dMainGasInjDur * 0.5); //34501
	Modbus_input45[1]				:=	LREAL_TO_INT(strLecmA_Tx.strMainTimDur.dMainGasInjDurMs * 10); //34501
	Modbus_input45[2]				:=	LREAL_TO_INT(strLecmA_Tx.strMainTimDur.dMainGasInjTim* 10); //34502
	Modbus_input45[3]				:=	LREAL_TO_INT(strLecmA_Tx.strMainTimDur.dMainPilotInjDur * 0.5); //34503
	Modbus_input45[4]				:=	LREAL_TO_INT(strLecmA_Tx.strMainTimDur.dMainPilotInjTim* 10); //34504
	Modbus_input45[5]				:=	LREAL_TO_INT(strLecmA_Tx.strEidSkipCtrl.usiSkipNthCyl * 1); //34505	
	Modbus_input45[6].0				:=	strLecmA_Tx.strEidSkipCtrl.bEnSkipFire; //34506
	Modbus_input45[7].0				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl1; //34507
	Modbus_input45[7].1				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl1; //34507
	Modbus_input45[7].2				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl2; //34507
	Modbus_input45[7].3				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl2; //34507
	Modbus_input45[7].4				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl3; //34507
	Modbus_input45[7].5				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl3; //34507
	Modbus_input45[7].6				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl4; //34507
	Modbus_input45[7].7				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl4; //34507
	Modbus_input45[8].0				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl5; //34508
	Modbus_input45[8].1				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl5; //34508
	Modbus_input45[8].2				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl6; //34508
	Modbus_input45[8].3				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl6; //34508
	Modbus_input45[8].4				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl7; //34508
	Modbus_input45[8].5				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl7; //34508
	Modbus_input45[8].6				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl8; //34508
	Modbus_input45[8].7				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl8; //34508
	Modbus_input45[9].0				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl9; //34509
	Modbus_input45[9].1				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl9; //34509
	Modbus_input45[9].2				:=	strLecmA_Tx.strEidSkipCtrl.bEnGasInjCyl10; //34509
	Modbus_input45[9].3				:=	strLecmA_Tx.strEidSkipCtrl.bEnPilotInjCyl10; //34509
	Modbus_input45[9].4				:=	0; //34509
	Modbus_input45[9].5				:=	0; //34509
	Modbus_input45[9].6				:=	0; //34509
	Modbus_input45[9].7				:=	0; //34509
	Modbus_input45[10]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[0] * 1); //34510
	Modbus_input45[11]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[0]* 10); //34511
	Modbus_input45[12]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[0] * 1); //34512
	Modbus_input45[13]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[0]* 10); //34513
	Modbus_input45[14]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[1] * 1); //34514
	Modbus_input45[15]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[1]* 10); //34515
	Modbus_input45[16]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[1] * 1); //34516
	Modbus_input45[17]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[1]* 10); //34517
	Modbus_input45[18]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[2] * 1); //34518
	Modbus_input45[19]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[2]* 10); //34519
	Modbus_input45[20]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[2] * 1); //34520
	Modbus_input45[21]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[2]* 10); //34521
	Modbus_input45[22]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[3] * 1); //34522
	Modbus_input45[23]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[3]* 10); //34523
	Modbus_input45[24]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[3] * 1); //34524
	Modbus_input45[25]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[3]* 10); //34525
	Modbus_input45[26]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[4] * 1); //34526
	Modbus_input45[27]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[4]* 10); //34527
	Modbus_input45[28]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[4] * 1); //34528
	Modbus_input45[29]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[4]* 10); //34529
	Modbus_input45[30]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[5] * 1); //34530
	Modbus_input45[31]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[5]* 10); //34531
	Modbus_input45[32]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[5] * 1); //34532
	Modbus_input45[33]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[5]* 10); //34533
	Modbus_input45[34]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[6] * 1); //34534
	Modbus_input45[35]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[6]* 10); //34535
	Modbus_input45[36]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[6] * 1); //34536
	Modbus_input45[37]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[6]* 10); //34537
	Modbus_input45[38]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[7] * 1); //34538
	Modbus_input45[39]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[7]* 10); //34539
	Modbus_input45[40]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[7] * 1); //34540
	Modbus_input45[41]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[7]* 10); //34541
	Modbus_input45[42]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[8] * 1); //34542
	Modbus_input45[43]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[8]* 10); //34543
	Modbus_input45[44]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[8] * 1); //34544
	Modbus_input45[45]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[8]* 10); //34545
	Modbus_input45[46]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjDurOff[9] * 1); //34546
	Modbus_input45[47]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dGasInjTimOff[9]* 10); //34547
	Modbus_input45[48]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjDurOff[9] * 1); //34548
	Modbus_input45[49]				:=	LREAL_TO_INT(strLecmA_Tx.strDurTimOff.dPilotInjTimOff[9]* 10); //34549
	Modbus_input45[50]				:=	LREAL_TO_INT((strLecmA_Tx.strAuxTdcOffPPACycCnt.PrimAuxTdcOff)*(-1) * 10); // 34550, 45155
	Modbus_input45[51]				:=	LREAL_TO_INT((strLecmA_Tx.strAuxTdcOffPPACycCnt.AlterAuxTdcOff)*(-1) * 10); //34551	45156
	Modbus_input45[52]				:=	LREAL_TO_INT(strLecmA_Tx.strAuxTdcOffPPACycCnt.PeakPresAverCycCnt * 1); //34552, 45157
	Modbus_input45[53]				:=	LREAL_TO_INT((strLecmA_Tx.strTdcInjTest.intPrimaryTDCoff)*(-1) * 10); //34553, 45105	
	Modbus_input45[54]				:=	LREAL_TO_INT((strLecmA_Tx.strTdcInjTest.intAlternateTDCoff)*(-1) * 10); //34554, 45106
	
	// *********************************
	// IO Test COSMO by BJE 260528 	
	
	Modbus_input48[0].0		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[0];  //34800 2KA08 DI01 CH01
	Modbus_input48[0].1		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[1];  //34800 2KA08 DI01 CH02
	Modbus_input48[0].2		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[2];  //34800 2KA08 DI01 CH03
	Modbus_input48[0].3		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[3];  //34800 2KA08 DI01 CH04
	Modbus_input48[0].4		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[4];  //34800 2KA08 DI01 CH05
	Modbus_input48[0].5		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[5];  //34800 2KA08 DI01 CH06
	Modbus_input48[0].6		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[6];  //34800 2KA08 DI01 CH07
	Modbus_input48[0].7		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[7];  //34800 2KA08 DI01 CH08
	Modbus_input48[0].8		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[8];  //34800 2KA08 DI01 CH09
	Modbus_input48[0].9		:=  gstrMcmIoMon.astrMcm_Di[0].abValue[9];  //34800 2KA08 DI01 CH10
	Modbus_input48[0].10	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[10];  //34800 2KA08 DI01 CH11
	Modbus_input48[0].11	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[11];  //34800 2KA08 DI01 CH12
	Modbus_input48[0].12	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[12];  //34800 2KA08 DI01 CH13
	Modbus_input48[0].13	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[13];  //34800 2KA08 DI01 CH14
	Modbus_input48[0].14	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[14];  //34800 2KA08 DI01 CH15
	Modbus_input48[0].15	:=  gstrMcmIoMon.astrMcm_Di[0].abValue[15];  //34800 2KA08 DI01 CH16

	Modbus_input48[1]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[0] * 100);  //34801 2KA10 AI01 CH01
	Modbus_input48[2]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[1] * 100);  //34802 2KA10 AI01 CH02
	Modbus_input48[3]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[2] * 100);  //34803 2KA10 AI01 CH03
	Modbus_input48[4]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[3] * 100);  //34804 2KA10 AI01 CH04
	Modbus_input48[5]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[4] * 100);  //34805 2KA10 AI01 CH05
	Modbus_input48[6]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[5] * 100);  //34806 2KA10 AI01 CH06
	Modbus_input48[7]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[6] * 100);  //34807 2KA10 AI01 CH07
	Modbus_input48[8]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adAnalogVal[7] * 100);  //34808 2KA10 AI01 CH08

	Modbus_input48[9]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[0] * 100);  //34809 2KA11 AI02 CH01
	Modbus_input48[10]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[1] * 100);  //34810 2KA11 AI02 CH02
	Modbus_input48[11]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[2] * 100);  //34811 2KA11 AI02 CH03
	Modbus_input48[12]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[3] * 100);  //34812 2KA11 AI02 CH04
	Modbus_input48[13]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[4] * 100);  //34813 2KA11 AI02 CH05
	Modbus_input48[14]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[5] * 100);  //34814 2KA11 AI02 CH06
	Modbus_input48[15]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[6] * 100);  //34815 2KA11 AI02 CH07
	Modbus_input48[16]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[1].adAnalogVal[7] * 100);  //34816 2KA11 AI02 CH08

	Modbus_input48[17]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[0] * 10);  //34817 2KA14 RTD01 CH01
	Modbus_input48[18]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[1] * 10);  //34818 2KA14 RTD01 CH02
	Modbus_input48[19]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[2] * 10);  //34819 2KA14 RTD01 CH03
	Modbus_input48[20]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[3] * 10);  //34820 2KA14 RTD01 CH04

	Modbus_input48[21]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[0] * 10);  //34821 2KA15 RTD02 CH01
	Modbus_input48[22]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[1] * 10);  //34822 2KA15 RTD02 CH02
	Modbus_input48[23]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[2] * 10);  //34823 2KA15 RTD02 CH03
	Modbus_input48[24]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[1].adValue[3] * 10);  //34824 2KA15 RTD02 CH04

	Modbus_input48[25]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[0] * 10);  //34825 2KA16 RTD03 CH01
	Modbus_input48[26]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[1] * 10);  //34826 2KA16 RTD03 CH02
	Modbus_input48[27]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[2] * 10);  //34827 2KA16 RTD03 CH03
	Modbus_input48[28]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[2].adValue[3] * 10);  //34828 2KA16 RTD03 CH04

	Modbus_input48[29]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[0] * 10);  //34829 2KA17 RTD04 CH01
	Modbus_input48[30]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[1] * 10);  //34830 2KA17 RTD04 CH02
	Modbus_input48[31]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[2] * 10);  //34831 2KA17 RTD04 CH03
	Modbus_input48[32]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[3].adValue[3] * 10);  //34832 2KA17 RTD04 CH04

	Modbus_input48[33]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[0] * 10);  //34833 2KA18 RTD05 CH01
	Modbus_input48[34]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[1] * 10);  //34834 2KA18 RTD05 CH02
	Modbus_input48[35]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[2] * 10);  //4835 2KA18 RTD05 CH03
	Modbus_input48[36]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[4].adValue[3] * 10);  //334836 2KA18 RTD05 CH04

	Modbus_input48[37].0	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[0];  //34837 4KA03 DI01 CH01
	Modbus_input48[37].1	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[1];  //34837 4KA03 DI01 CH02
	Modbus_input48[37].2	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[2];  //34837 4KA03 DI01 CH03
	Modbus_input48[37].3	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[3];  //34837 4KA03 DI01 CH04
	Modbus_input48[37].4	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[4];  //34837 4KA03 DI01 CH05
	Modbus_input48[37].5	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[5];  //34837 4KA03 DI01 CH06
	Modbus_input48[37].6	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[6];  //34837 4KA03 DI01 CH07
	Modbus_input48[37].7	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[7];  //34837 4KA03 DI01 CH08
	Modbus_input48[37].8	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[8];  //34837 4KA03 DI01 CH09
	Modbus_input48[37].9	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[9];  //34837 4KA03 DI01 CH10
	Modbus_input48[37].10	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[10];  //34837 4KA03 DI01 CH11
	Modbus_input48[37].11	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[11];  //34837 4KA03 DI01 CH12
	Modbus_input48[37].12	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[12];  //34837 4KA03 DI01 CH13
	Modbus_input48[37].13	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[13];  //34837 4KA03 DI01 CH14
	Modbus_input48[37].14	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[14];  //34837 4KA03 DI01 CH15
	Modbus_input48[37].15	:=  gstrMcmIoMon.astrMcm_Di[1].abValue[15];  //34837 4KA03 DI01 CH16

	Modbus_input48[38]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[0] * 100);  //34838 3KA03 AI01 CH01
	Modbus_input48[39]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[1] * 100);  //34839 3KA03 AI01 CH02
	Modbus_input48[40]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[2] * 100);  //34840 3KA03 AI01 CH03
	Modbus_input48[41]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[3] * 100);  //34841 3KA03 AI01 CH04
	Modbus_input48[42]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[4] * 100);  //34842 3KA03 AI01 CH05
	Modbus_input48[43]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[5] * 100);  //34843 3KA03 AI01 CH06
	Modbus_input48[44]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[6] * 100);  //34844 3KA03 AI01 CH07
	Modbus_input48[45]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[2].adAnalogVal[7] * 100);  //34845 3KA03 AI01 CH08

	Modbus_input48[46]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[0] * 100);  //34846 3KA04 AI02 CH01
	Modbus_input48[47]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[1] * 100);  //34847 3KA04 AI02 CH02
	Modbus_input48[48]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[2] * 100);  //34848 3KA04 AI02 CH03
	Modbus_input48[49]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[3] * 100);  //34849 3KA04 AI02 CH04
	Modbus_input48[50]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[4] * 100);  //34850 3KA04 AI02 CH05
	Modbus_input48[51]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[5] * 100);  //34851 3KA04 AI02 CH06
	Modbus_input48[52]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[6] * 100);  //34852 3KA04 AI02 CH07
	Modbus_input48[53]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[3].adAnalogVal[7] * 100);  //34853 3KA04 AI02 CH08

	Modbus_input48[54]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[0] * 10);  //34854 3KA05 RTD01 CH01
	Modbus_input48[55]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[1] * 10);  //34855 3KA05 RTD01 CH02
	Modbus_input48[56]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[2] * 10);  //34856 3KA05 RTD01 CH03
	Modbus_input48[57]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[5].adValue[3] * 10);  //34857 3KA05 RTD01 CH04

	Modbus_input48[58]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[0] * 10);  //34858 3KA06 RTD02 CH01
	Modbus_input48[59]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[1] * 10);  //34859 3KA06 RTD02 CH02
	Modbus_input48[60]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[2] * 10);  //34860 3KA06 RTD02 CH03
	Modbus_input48[61]		:=  LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[6].adValue[3] * 10);  //34861 3KA06 RTD02 CH04

	Modbus_input48[62].0	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[0];  //34862 1KA03 X1DI CH01
	Modbus_input48[62].1	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[1];  //34862 1KA03 X1DI CH02
	Modbus_input48[62].2	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[2];  //34862 1KA04 X2DI CH03		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].3	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[3];  //34862 1KA04 X2DI CH04		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].4	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[4];  //34862 1KA04 X2DI CH05		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].5	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[5];  //34862 1KA04 X2DI CH06		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].6	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[6];  //34862 1KA04 X2DI CH07		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].7	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[7];  //34862 1KA04 X2DI CH08		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].8	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[8];  //34862 1KA04 X2DI CH09		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].9	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[9];  //34862 1KA04 X2DI CH10		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].10	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[10];  //34862 1KA04 X2DI CH11	//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].11	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[11];  //34862 1KA04 X2DI CH12	//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].12	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[12];  //34862 1KA04 X2DI CH13	//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].13	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[13];  //34862 1KA04 X2DI CH14	//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].14	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[14];  //34862 1KA04 X2DI CH15	//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[62].15	:=  gstrAcmIoMon.astrAcm_Di[0].abValue[15];  //34862 1KA04 X2DI CH16	//260616 35CDF IO Module Array Change 1->0

	Modbus_input48[63].0	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[0];  //34863 1KA09 DI01 CH01		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].1	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[1];  //34863 1KA09 DI01 CH02		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].2	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[2];  //34863 1KA09 DI01 CH03		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].3	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[3];  //34863 1KA09 DI01 CH04		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].4	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[4];  //34863 1KA09 DI01 CH05		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].5	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[5];  //34863 1KA09 DI01 CH06		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].6	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[6];  //34863 1KA09 DI01 CH07		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].7	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[7];  //34863 1KA09 DI01 CH08		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].8	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[8];  //34863 1KA09 DI01 CH09		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].9	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[9];  //34863 1KA09 DI01 CH10		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].10	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[10];  //34863 1KA09 DI01 CH11	//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].11	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[11];  //34863 1KA09 DI01 CH12	//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].12	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[12];  //34863 1KA09 DI01 CH13	//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].13	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[13];  //34863 1KA09 DI01 CH14	//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].14	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[14];  //34863 1KA09 DI01 CH15	//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[63].15	:=  gstrAcmIoMon.astrAcm_Di[1].abValue[15];  //34863 1KA09 DI01 CH16	//260616 35CDF IO Module Array Change 2->1

	Modbus_input48[64].0	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[0];  //34864 1KA10 DI02 CH01		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].1	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[1];  //34864 1KA10 DI02 CH02		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].2	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[2];  //34864 1KA10 DI02 CH03		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].3	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[3];  //34864 1KA10 DI02 CH04		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].4	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[4];  //34864 1KA10 DI02 CH05		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].5	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[5];  //34864 1KA10 DI02 CH06		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].6	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[6];  //34864 1KA10 DI02 CH07		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].7	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[7];  //34864 1KA10 DI02 CH08		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].8	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[8];  //34864 1KA10 DI02 CH09		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].9	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[9];  //34864 1KA10 DI02 CH10		//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].10	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[10];  //34864 1KA10 DI02 CH11	//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].11	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[11];  //34864 1KA10 DI02 CH12	//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].12	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[12];  //34864 1KA10 DI02 CH13	//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].13	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[13];  //34864 1KA10 DI02 CH14	//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].14	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[14];  //34864 1KA10 DI02 CH15	//260616 35CDF IO Module Array Change 3->2
	Modbus_input48[64].15	:=  gstrAcmIoMon.astrAcm_Di[2].abValue[15];  //34864 1KA10 DI02 CH16	//260616 35CDF IO Module Array Change 3->2

	Modbus_input48[65].0	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[0];  //34865 1KA11 DI03 CH01		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].1	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[1];  //34865 1KA11 DI03 CH02		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].2	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[2];  //34865 1KA11 DI03 CH03		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].3	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[3];  //34865 1KA11 DI03 CH04		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].4	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[4];  //34865 1KA11 DI03 CH05		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].5	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[5];  //34865 1KA11 DI03 CH06		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].6	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[6];  //34865 1KA11 DI03 CH07		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].7	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[7];  //34865 1KA11 DI03 CH08		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].8	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[8];  //34865 1KA11 DI03 CH09		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].9	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[9];  //34865 1KA11 DI03 CH10		//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].10	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[10];  //34865 1KA11 DI03 CH11	//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].11	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[11];  //34865 1KA11 DI03 CH12	//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].12	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[12];  //34865 1KA11 DI03 CH13	//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].13	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[13];  //34865 1KA11 DI03 CH14	//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].14	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[14];  //34865 1KA11 DI03 CH15	//260616 35CDF IO Module Array Change 4->3
	Modbus_input48[65].15	:=  gstrAcmIoMon.astrAcm_Di[3].abValue[15];  //34865 1KA11 DI03 CH16	//260616 35CDF IO Module Array Change 4->3

	Modbus_input48[66].0	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[0];  //34866 1KA12 DI04 CH01		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].1	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[1];  //34866 1KA12 DI04 CH02		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].2	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[2];  //34866 1KA12 DI04 CH03		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].3	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[3];  //34866 1KA12 DI04 CH04		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].4	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[4];  //34866 1KA12 DI04 CH05		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].5	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[5];  //34866 1KA12 DI04 CH06		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].6	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[6];  //34866 1KA12 DI04 CH07		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].7	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[7];  //34866 1KA12 DI04 CH08		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].8	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[8];  //34866 1KA12 DI04 CH09		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].9	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[9];  //34866 1KA12 DI04 CH10		//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].10	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[10];  //34866 1KA12 DI04 CH11	//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].11	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[11];  //34866 1KA12 DI04 CH12	//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].12	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[12];  //34866 1KA12 DI04 CH13	//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].13	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[13];  //34866 1KA12 DI04 CH14	//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].14	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[14];  //34866 1KA12 DI04 CH15	//260616 35CDF IO Module Array Change 5->4
	Modbus_input48[66].15	:=  gstrAcmIoMon.astrAcm_Di[4].abValue[15];  //34866 1KA12 DI04 CH16	//260616 35CDF IO Module Array Change 5->4

	Modbus_input48[67].0	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[0];  //34867 1KA13 DI05 CH01		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].1	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[1];  //34867 1KA13 DI05 CH02		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].2	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[2];  //34867 1KA13 DI05 CH03		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].3	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[3];  //34867 1KA13 DI05 CH04		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].4	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[4];  //34867 1KA13 DI05 CH05		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].5	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[5];  //34867 1KA13 DI05 CH06		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].6	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[6];  //34867 1KA13 DI05 CH07		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].7	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[7];  //34867 1KA13 DI05 CH08		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].8	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[8];  //34867 1KA13 DI05 CH09		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].9	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[9];  //34867 1KA13 DI05 CH10		//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].10	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[10];  //34867 1KA13 DI05 CH11	//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].11	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[11];  //34867 1KA13 DI05 CH12	//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].12	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[12];  //34867 1KA13 DI05 CH13	//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].13	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[13];  //34867 1KA13 DI05 CH14	//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].14	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[14];  //34867 1KA13 DI05 CH15	//260616 35CDF IO Module Array Change 6->5
	Modbus_input48[67].15	:=  gstrAcmIoMon.astrAcm_Di[5].abValue[15];  //34867 1KA13 DI05 CH16	//260616 35CDF IO Module Array Change 6->5

	Modbus_input48[68]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[0] * 100);  //34868 1KA18 AI01 CH01		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[69]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[1] * 100);  //34869 1KA18 AI01 CH02		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[70]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[2] * 100);  //34870 1KA18 AI01 CH03		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[71]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[3] * 100);  //34871 1KA18 AI01 CH04		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[72]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[4] * 100);  //34872 1KA18 AI01 CH05		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[73]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[5] * 100);  //34873 1KA18 AI01 CH06		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[74]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[6] * 100);  //34874 1KA18 AI01 CH07		//260616 35CDF IO Module Array Change 1->0
	Modbus_input48[75]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[0].adAnalogVal[7] * 100);  //34875 1KA18 AI01 CH08		//260616 35CDF IO Module Array Change 1->0

	Modbus_input48[76]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[0] * 100);  //34876 1KA19 AI02 CH01		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[77]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[1] * 100);  //34877 1KA19 AI02 CH02		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[78]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[2] * 100);  //34878 1KA19 AI02 CH03		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[79]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[3] * 100);  //34879 1KA19 AI02 CH04		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[80]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[4] * 100);  //34880 1KA19 AI02 CH05		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[81]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[5] * 100);  //34881 1KA19 AI02 CH06		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[82]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[6] * 100);  //34882 1KA19 AI02 CH07		//260616 35CDF IO Module Array Change 2->1
	Modbus_input48[83]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ai[1].adAnalogVal[7] * 100);  //34883 1KA19 AI02 CH08		//260616 35CDF IO Module Array Change 2->1

	Modbus_input48[84]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[0] * 10);  //34884 1KA25 RTD01 CH01
	Modbus_input48[85]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[1] * 10);  //34885 1KA25 RTD01 CH02
	Modbus_input48[86]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[2] * 10);  //34886 1KA25 RTD01 CH03
	Modbus_input48[87]		:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[3] * 10);  //34887 1KA25 RTD01 CH04

	Modbus_input48[88]		:=  LREAL_TO_INT(gstrEsmIoMon.astrEsm_Ai[0].adAnalogVal[0] * 100);  //34888 5KA03 X1AI CH01
	Modbus_input48[89]		:=  LREAL_TO_INT(gstrEsmIoMon.astrEsm_Ai[0].adAnalogVal[1] * 100);  //34889 5KA03 X1AI CH02

	Modbus_input48[90].0	:=  gstrEsmIoMon.astrEsm_Di[0].abValue[0];  //34890 5KA04 X2DI CH01
	Modbus_input48[90].1	:=  gstrEsmIoMon.astrEsm_Di[0].abValue[1];  //34890 5KA04 X2DI CH02
	Modbus_input48[90].4	:=  gstrEsmIoMon.astrEsm_Di[0].abValue[2];  //34890 5KA04 X2DI CH05
	Modbus_input48[90].5	:=  gstrEsmIoMon.astrEsm_Di[0].abValue[3]; //34890 5KA04 X2DI CH06

	Modbus_input48[91]		:=  LREAL_TO_INT(gstrEsmIoMon.astrEsm_Rtd[0].adValue[0] * 10);  //34891 5KA07 RTD01 CH01
	Modbus_input48[92]		:=  LREAL_TO_INT(gstrEsmIoMon.astrEsm_Rtd[0].adValue[1] * 10);  //34892 5KA07 RTD01 CH02

		
	//4_30000
	Modbus_input1[15]				:=	REAL_TO_INT(IF_CA_PR_NOR* 100);  //30115
	Modbus_input1[16]				:=	REAL_TO_INT(IF_CA_PR_SET* 100);  //30116
	Modbus_input1[24]				:=	REAL_TO_INT(IF_HT_SET * 10);  //30124
	Modbus_input1[32]				:=	REAL_TO_INT(IF_CA_TEMP_SET * 10);  //30132
	Modbus_input1[35]				:=	REAL_TO_INT(IF_OP_MONITOR[0]); //30135
	Modbus_input1[36]				:=	REAL_TO_INT(IF_OP_MONITOR[1]); //30136
	Modbus_input1[37]				:=	REAL_TO_INT(IF_OP_MONITOR[2]); //30137
	Modbus_input1[38]				:=	REAL_TO_INT(IF_OP_MONITOR[3]); //30138
	Modbus_input1[39]				:=	REAL_TO_INT(IF_OP_MONITOR[4]); //30139
	Modbus_input1[40]				:=	REAL_TO_INT(IF_OP_MONITOR[5]); //30140
	Modbus_input1[41]				:=	REAL_TO_INT(IF_OP_MONITOR[6]); //30141
	Modbus_input1[42]				:=	REAL_TO_INT(IF_OP_MONITOR[7]); //30142
	Modbus_input1[43]				:=	REAL_TO_INT(IF_OP_MONITOR[8]); //30143
	Modbus_input1[44]				:=	REAL_TO_INT(IF_OP_MONITOR[9]); //30144
	Modbus_input1[45]				:=	REAL_TO_INT(IF_OP_MONITOR[10]); //30145
	Modbus_input1[46]				:=	REAL_TO_INT(IF_OP_MONITOR[11]); //30146
	
	Modbus_input1[55]				:=	REAL_TO_INT(IF_OP_MONITOR[14]); //30155
	Modbus_input1[56]				:=	REAL_TO_INT(IF_OP_MONITOR[15]); //30156
	Modbus_input1[57]				:=	REAL_TO_INT(IF_OP_MONITOR[12]); //30157
	Modbus_input1[58]				:=	REAL_TO_INT(IF_OP_MONITOR[13]); //30158
	
	Modbus_input1[69]				:=	REAL_TO_INT(IF_IMEP_MEAN_VALUE* 100);  //30169
	Modbus_input1[73]				:=	REAL_TO_INT(IF_PMAX_MEAN_VALUE * 10);  //30173
	
	Modbus_input1[77]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd01* 10); //30177
	Modbus_input1[78]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd02* 10); //30178
	Modbus_input1[79]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd03* 10); //30179
	Modbus_input1[80]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd04* 10); //30180
	Modbus_input1[81]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd05* 10); //30181
	Modbus_input1[82]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd06* 10); //30182
	Modbus_input1[83]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd07* 10); //34383
	Modbus_input1[84]				:=	REAL_TO_INT(strLecmA_Rx.strRtd.fRtd08* 10); //34384
	
	Modbus_input2[37]				:=	REAL_TO_INT(IF_EGT_MEAN * 10);  //30237
	Modbus_input2[38]				:=	REAL_TO_INT(IF_EGT_MAX * 10);  //30238
	Modbus_input2[39]				:=	REAL_TO_INT(IF_EGT_MIN * 10);  //30239
	Modbus_input2[40]				:=	REAL_TO_INT(IF_EGT_MIN_MAX * 10);  //30240
	Modbus_input2[46]				:=	REAL_TO_INT(IF_MAIN_FO_FILTER_DIFF_PR* 100);  //30246
	Modbus_input2[50]				:=	REAL_TO_INT(IF_PILOT_FO_FILTER_DIRR_PR* 100);  //30250
	Modbus_input2[58]				:=	REAL_TO_INT(IF_PILOT_FO_SET); //30258
	Modbus_input2[67]				:=	REAL_TO_INT(IF_GAS_PR_SET_ABS* 100);  //30267
	Modbus_input2[68]				:=	REAL_TO_INT(IF_GAS_PR_SET* 100);  //30268
	Modbus_input2[70]				:=	REAL_TO_INT(IF_GAS_PR_CHAGE_AIR_PR_DEV* 100);  //30270
	//	Modbus_input3[19]				:=	REAL_TO_INT(IF_ACTUAL_POWER); //30319
	Modbus_input3[19]				:=	LREAL_TO_INT(dActualLoadKw); //30319**
	Modbus_input3[20]				:=	REAL_TO_INT(IF_DEV_POWER * 10);  //30320
	Modbus_input3[21]				:=	REAL_TO_INT(IF_ACTUAL_LOAD * 10);  //30321
	Modbus_input3[23]				:=	REAL_TO_INT(IF_LO_FILTER_DIFF_PR_A* 100);  //30323
	Modbus_input3[37]				:=	REAL_TO_INT(IF_ICP_MONITOR[0]* 100);  //30337
	Modbus_input3[38]				:=	REAL_TO_INT(IF_ICP_MONITOR[1]* 100);  //30338
	Modbus_input3[39]				:=	REAL_TO_INT(IF_ICP_MONITOR[2]* 100);  //30339
	Modbus_input3[40]				:=	REAL_TO_INT(IF_ICP_MONITOR[3]* 100);  //30340
	Modbus_input3[41]				:=	REAL_TO_INT(IF_ICP_MONITOR[4]* 100);  //30341
	Modbus_input3[42]				:=	REAL_TO_INT(IF_ICP_MONITOR[5]* 100);  //30342
	Modbus_input3[43]				:=	REAL_TO_INT(IF_ICP_MONITOR[6]* 100);  //30343
	Modbus_input3[44]				:=	REAL_TO_INT(IF_ICP_MONITOR[7]* 100);  //30344
	Modbus_input3[45]				:=	REAL_TO_INT(IF_ICP_MONITOR[8]* 100);  //30345
	Modbus_input3[46]				:=	REAL_TO_INT(IF_ICP_MONITOR[9]* 100);  //30346
	Modbus_input3[47]				:=	REAL_TO_INT(IF_ICP_MONITOR[10]* 100);  //30347
	Modbus_input3[48]				:=	REAL_TO_INT(IF_ICP_MONITOR[11]* 100);  //30348
	Modbus_input3[49]				:=	REAL_TO_INT(IF_ICP_MONITOR[12]* 100);  //30349
	Modbus_input3[50]				:=	REAL_TO_INT(IF_ICP_MONITOR[13]* 100);  //30350
	Modbus_input3[51]				:=	REAL_TO_INT(IF_ICP_MONITOR[14]* 100);  //30351
	Modbus_input3[52]				:=	REAL_TO_INT(IF_ICP_MONITOR[15]* 100);  //30352
	Modbus_input3[53]				:=	REAL_TO_INT(IF_ICP_MONITOR[16]* 100);  //30353
	Modbus_input3[54]				:=	REAL_TO_INT(IF_ICP_MONITOR[17]* 100);  //30354
	Modbus_input3[55]				:=	REAL_TO_INT(IF_ICP_MONITOR[18]* 100);  //30355
	Modbus_input3[56]				:=	REAL_TO_INT(IF_ICP_MONITOR[19]* 100);  //30356
	Modbus_input3[57]				:=	REAL_TO_INT(IF_ICP_MONITOR[20]* 100);  //30357
	Modbus_input3[59]				:=	REAL_TO_INT(IF_ICP_MONITOR[22]* 100);  //30359
	Modbus_input3[60]				:=	REAL_TO_INT(IF_ICP_MONITOR[23]* 100);  //30360
	Modbus_input3[61]				:=	REAL_TO_INT(IF_ICP_MONITOR[24]* 100);  //30361
	Modbus_input3[62]				:=	REAL_TO_INT(IF_ICP_MONITOR[25]* 100);  //30362
	Modbus_input3[63]				:=	REAL_TO_INT(IF_ICP_MONITOR[26]* 100);  //30363
	Modbus_input3[64]				:=	REAL_TO_INT(IF_ICP_MONITOR[27]* 100);  //30364
	Modbus_input3[65]				:=	REAL_TO_INT(IF_ICP_MONITOR[28]* 100);  //30365
	Modbus_input3[66]				:=	REAL_TO_INT(IF_ICP_MONITOR[29]* 100);  //30366
	Modbus_input3[67]				:=	REAL_TO_INT(IF_ICP_MONITOR[30]* 100);  //30367
	Modbus_input3[68]				:=	REAL_TO_INT(IF_ICP_MONITOR[31]* 100);  //30368
	Modbus_input3[69]				:=	REAL_TO_INT(IF_ICP_MONITOR[32]* 100);  //30369
	Modbus_input3[70]				:=	REAL_TO_INT(IF_ICP_MONITOR[33]* 100);  //30370
	Modbus_input3[71]				:=	REAL_TO_INT(IF_ICP_MONITOR[34]* 100);  //30371
	Modbus_input3[72]				:=	REAL_TO_INT(IF_ICP_MONITOR[35]* 100);  //30372
	Modbus_input3[73]				:=	REAL_TO_INT(IF_ICP_MONITOR[36]* 100);  //30373
	Modbus_input3[74]				:=	REAL_TO_INT(IF_ICP_MONITOR[37]* 100);  //30374
	Modbus_input3[75]				:=	REAL_TO_INT(IF_ICP_MONITOR[38]* 100);  //30375
	Modbus_input3[76]				:=	REAL_TO_INT(IF_ICP_MONITOR[39]* 100);  //30376
	Modbus_input3[77]				:=	REAL_TO_INT(IF_ICP_MONITOR[40]* 100);  //30377
	Modbus_input3[78]				:=	REAL_TO_INT(IF_ICP_MONITOR[41]* 100);  //30378
	Modbus_input3[79]				:=	REAL_TO_INT(IF_ICP_MONITOR[42]* 100);  //30379
	Modbus_input3[85]				:=	REAL_TO_INT(IF_ICP_MONITOR[48] * 10);  //30385
	Modbus_input3[86]				:=	REAL_TO_INT(IF_ICP_MONITOR[49] * 10);  //30386
	Modbus_input3[87]				:=	REAL_TO_INT(IF_ICP_MONITOR[50] * 10);  //30387
	Modbus_input3[88]				:=	REAL_TO_INT(IF_ICP_MONITOR[51] * 10);  //30388
	Modbus_input3[89]				:=	REAL_TO_INT(IF_ICP_MONITOR[52] * 10);  //30389
	Modbus_input3[90]				:=	REAL_TO_INT(IF_ICP_MONITOR[53] * 10);  //30390
	Modbus_input3[91]				:=	REAL_TO_INT(IF_ICP_MONITOR[54] * 10);  //30391
	Modbus_input3[92]				:=	REAL_TO_INT(IF_ICP_MONITOR[55] * 10);  //30392
	Modbus_input3[93]				:=	REAL_TO_INT(IF_ICP_MONITOR[56] * 10);  //30393
	Modbus_input3[94]				:=	REAL_TO_INT(IF_ICP_MONITOR[57] * 10);  //30394
	Modbus_input3[95]				:=	REAL_TO_INT(IF_ICP_MONITOR[58] * 10);  //30395
	Modbus_input3[96]				:=	REAL_TO_INT(IF_ICP_MONITOR[59] * 10);  //30396
	Modbus_input3[97]				:=	REAL_TO_INT(IF_ICP_MONITOR[60] * 10);  //30397
	Modbus_input3[98]				:=	REAL_TO_INT(IF_ICP_MONITOR[61] * 10);  //30398
	Modbus_input3[99]				:=	REAL_TO_INT(IF_ICP_MONITOR[62] * 10);  //30399
	Modbus_input4[0]				:=	REAL_TO_INT(IF_ICP_MONITOR[63] * 10);  //30400
	Modbus_input4[1]				:=	REAL_TO_INT(IF_ICP_MONITOR[64] * 10);  //30401
	Modbus_input4[2]				:=	REAL_TO_INT(IF_ICP_MONITOR[65] * 10);  //30402
	Modbus_input4[3]				:=	REAL_TO_INT(IF_ICP_MONITOR[66] * 10);  //30403
	Modbus_input4[4]				:=	REAL_TO_INT(IF_ICP_MONITOR[67] * 10);  //30404
	Modbus_input4[5]				:=	REAL_TO_INT(IF_ICP_MONITOR[68] * 10);  //30405
	Modbus_input4[6]				:=	REAL_TO_INT(IF_ICP_MONITOR[69] * 10);  //30406
	Modbus_input4[7]				:=	REAL_TO_INT(IF_ICP_MONITOR[70] * 10);  //30407
	Modbus_input4[17]				:=	REAL_TO_INT(IF_ICP_MONITOR[80] * 10);  //30417
	Modbus_input4[19]				:=	REAL_TO_INT(IF_ICP_MONITOR[82] * 10);  //30419
	// Added sep . 2. 2021
	
	Modbus_input4[80]				:=	REAL_TO_INT(IF_GENSET_STATE[0]); //30480
	Modbus_input4[81]				:=	REAL_TO_INT(IF_GENSET_STATE[1]); //30481
	Modbus_input4[82]				:=	REAL_TO_INT(IF_GENSET_STATE[2]); //30482
	Modbus_input4[83]				:=	REAL_TO_INT(IF_GENSET_STATE[3]); //30483
	Modbus_input4[84]				:=	REAL_TO_INT(IF_GENSET_STATE[4]); //30484
	Modbus_input4[85]				:=	REAL_TO_INT(IF_GENSET_STATE[5]); //30485
	Modbus_input4[86]				:=	REAL_TO_INT(IF_GENSET_STATE[6]); //30486
	Modbus_input4[87]				:=	REAL_TO_INT(IF_GENSET_STATE[7]); //30487
	Modbus_input4[88]				:=	REAL_TO_INT(IF_GENSET_STATE[8]); //30488
	Modbus_input4[89]				:=	REAL_TO_INT(IF_GENSET_STATE[9]); //30489
	Modbus_input4[90]				:=	REAL_TO_INT(IF_GENSET_STATE[10]); //30490
	Modbus_input4[91]				:=	REAL_TO_INT(IF_GENSET_STATE[11]); //30491
	Modbus_input4[92]				:=	REAL_TO_INT(IF_GENSET_STATE[12]); //30492
	Modbus_input4[93]				:=	REAL_TO_INT(IF_GENSET_STATE[13]); //30493
	Modbus_input4[94]				:=	REAL_TO_INT(IF_GENSET_STATE[14]); //30494
	Modbus_input4[95]				:=	REAL_TO_INT(IF_GENSET_STATE[15]); //30495
	Modbus_input4[96]				:=	REAL_TO_INT(IF_GENSET_STATE[16]); //30496
	Modbus_input4[97]				:=	REAL_TO_INT(IF_GENSET_STATE[17] * 10);  //30497
	Modbus_input4[98]				:=	REAL_TO_INT(IF_GENSET_STATE[18]); //30498
	Modbus_input4[99]				:=	REAL_TO_INT(IF_GENSET_STATE[19]); //30499
	Modbus_input5[0]				:=	uiComCnt1; //REAL_TO_INT(IF_GENSET_STATE[20]); //30500
	Modbus_input5[1]				:=	REAL_TO_INT(IF_GENSET_STATE[21]); //30501
	Modbus_input5[7]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[1].adValue[0] * 10);  //30507
	Modbus_input5[8]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ao[1].adValue[1] * 10);  //30508
	Modbus_input5[86]				:=	REAL_TO_INT(IF_ENGINE_TYPE_0[0]); //30586
	Modbus_input5[87]				:=	REAL_TO_INT(IF_ENGINE_TYPE[1]); //30587 **
	Modbus_input5[88]				:=	REAL_TO_INT(IF_ENGINE_TYPE[0]); //30588 **
	Modbus_input5[89]				:=	REAL_TO_INT(IF_ENGINE_TYPE[13]); //30589 **
	Modbus_input5[90]				:=	REAL_TO_INT(IF_ENGINE_TYPE_0[4]); //30590
	Modbus_input5[91]				:=	REAL_TO_INT(IF_ENGINE_TYPE_0[5]); //30591
	Modbus_input5[92]				:=	REAL_TO_INT(IF_ENGINE_TYPE_0[6]); //30592
	Modbus_input6[2]				:=	REAL_TO_INT(IF_ENGINE_TYPE_0[16]); //30602
	Modbus_input8[25]				:=	REAL_TO_INT(IF_LAMDA[20] * 10);  //30825
	Modbus_input8[26]				:=	REAL_TO_INT(IF_LAMDA[21] * 10);  //30826
	Modbus_input8[27]				:=	REAL_TO_INT(IF_LAMDA[22] * 10);  //30827
	Modbus_input8[28]				:=	REAL_TO_INT(IF_LAMDA[23] * 10);  //30828
	Modbus_input8[29]				:=	REAL_TO_INT(IF_LAMDA[24] * 10);  //30829
	Modbus_input8[30]				:=	REAL_TO_INT(IF_LAMDA[25] * 10);  //30830
	Modbus_input8[31]				:=	REAL_TO_INT(IF_LAMDA[26] * 10);  //30831
	Modbus_input8[32]				:=	REAL_TO_INT(IF_LAMDA[27] * 10);  //30832
	Modbus_input8[33]				:=	REAL_TO_INT(IF_LAMDA[28] * 10);  //30833
	Modbus_input8[34]				:=	REAL_TO_INT(IF_LAMDA[29] * 10);  //30834
	Modbus_input8[35]				:=	REAL_TO_INT(IF_LAMDA[30] * 10);  //30835
	Modbus_input8[36]				:=	REAL_TO_INT(IF_LAMDA[31] * 10);  //30836
	Modbus_input8[37]				:=	REAL_TO_INT(IF_LAMDA[32] * 10);  //30837
	Modbus_input8[38]				:=	REAL_TO_INT(IF_LAMDA[33] * 10);  //30838
	Modbus_input8[39]				:=	REAL_TO_INT(IF_LAMDA[34] * 10);  //30839
	Modbus_input8[40]				:=	REAL_TO_INT(IF_LAMDA[35] * 10);  //30840
	Modbus_input8[41]				:=	REAL_TO_INT(IF_LAMDA[36] * 10);  //30841
	Modbus_input8[42]				:=	REAL_TO_INT(IF_LAMDA[37] * 10);  //30842
	Modbus_input8[43]				:=	REAL_TO_INT(IF_LAMDA[38] * 10);  //30843
	Modbus_input8[44]				:=	REAL_TO_INT(IF_LAMDA[39] * 10);  //30844
	
	
	//SCR Communication data (MCM to SCR)
	Modbus_input9[0]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[2]); //30900
	GENSET_STATE 					:= REAL_TO_INT(IF_GENSET_STATE[1]);
	IF (GENSET_STATE = 3)	THEN
		Engine_Gas_Mode		:=	TRUE;
	ELSE
		Engine_Gas_Mode		:=	FALSE;
		
	END_IF;
	Modbus_input9[1]				:=	Engine_Gas_Mode; //30901
	Modbus_input9[2]				:=	REAL_TO_INT(IF_ACTUAL_LOAD*10);	//30902
	Modbus_input9[3]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Rtd[0].adValue[0] / 0.1);	//30903
	Modbus_input9[4]				:=	LREAL_TO_INT(gstrMcmIoMon.astrMcm_Ai[0].adValue[3] / 0.01);	//30904
	Modbus_input9[5]				:=	uiComCnt;		//30905
	// SCR Communication data (SCR to MCM)
	// SCR Communication data (SCR to MCM)
	IF_SCR[0]	:=	Modbus_input11[0].0				:=	INT_TO_BOOL(iScrStatusInput[0].0);		//31100.0
	IF_SCR[1]	:=	Modbus_input11[0].1				:=	INT_TO_BOOL(iScrStatusInput[0].1);		//31100.1
	IF_SCR[2]	:=	Modbus_input11[0].2				:=	INT_TO_BOOL(iScrStatusInput[0].2);		//31100.2
	IF_SCR[3]	:=	Modbus_input11[0].3				:=	INT_TO_BOOL(iScrStatusInput[0].3);		//31100.3
	IF_SCR[4]	:=	Modbus_input11[0].4				:=	INT_TO_BOOL(iScrStatusInput[0].4);		//31100.4
	IF_SCR[5]	:=	Modbus_input11[0].5				:=	INT_TO_BOOL(iScrStatusInput[0].5);		//31100.5
	IF_SCR[6]	:=	Modbus_input11[0].6				:=	INT_TO_BOOL(iScrStatusInput[0].6);		//31100.6
	IF_SCR[7]	:=	Modbus_input11[0].7				:=	INT_TO_BOOL(iScrStatusInput[0].7);		//31100.7
	IF_SCR[8]	:=	Modbus_input11[0].8				:=	INT_TO_BOOL(iScrStatusInput[0].8);		//31100.8
	
	
	IF_SCR[9]	:=	Modbus_input11[1].0				:=	INT_TO_BOOL(iScrStatusInput[1].0);		//31101.0
	IF_SCR[10]	:=	Modbus_input11[1].1				:=	INT_TO_BOOL(iScrStatusInput[1].1);		//31101.1
	IF_SCR[11]	:=	Modbus_input11[1].2				:=	INT_TO_BOOL(iScrStatusInput[1].2);		//31101.2
	IF_SCR[12]	:=	Modbus_input11[1].3				:=	INT_TO_BOOL(iScrStatusInput[1].3);		//31101.3
	IF_SCR[13]	:=	Modbus_input11[1].4				:=	INT_TO_BOOL(iScrStatusInput[1].4);		//31101.4
	IF_SCR[14]	:=	Modbus_input11[1].5				:=	INT_TO_BOOL(iScrStatusInput[1].5);		//31101.5
	IF_SCR[15]	:=	Modbus_input11[1].6				:=	INT_TO_BOOL(iScrStatusInput[1].6);		//31101.6	
	IF_SCR[16]	:=	Modbus_input11[1].7				:=	INT_TO_BOOL(iScrStatusInput[1].7);		//31101.7	
	IF_SCR[17]	:=	Modbus_input11[2]				:=	iScrStatusInput[2];		//31102	
	IF_SCR[18]	:=	Modbus_input11[3]				:=	iScrStatusInput[3];		//31103
	IF_SCR[19]	:=	Modbus_input11[4]				:=	iScrStatusInput[4];		//31104

	
	//
	
	Modbus_input18[0]				:=	REAL_TO_INT(IF_CYL_MONITOR[0] * 10);  //31800
	Modbus_input18[1]				:=	REAL_TO_INT(IF_CYL_MONITOR[1] * 10);  //31801
	Modbus_input18[2]				:=	REAL_TO_INT(IF_CYL_MONITOR[2] * 10);  //31802
	Modbus_input18[3]				:=	REAL_TO_INT(IF_CYL_MONITOR[3] * 10);  //31803
	Modbus_input18[4]				:=	REAL_TO_INT(IF_CYL_MONITOR[4] * 10);  //31804
	Modbus_input18[5]				:=	REAL_TO_INT(IF_CYL_MONITOR[5] * 10);  //31805
	Modbus_input18[6]				:=	REAL_TO_INT(IF_CYL_MONITOR[6] * 10);  //31806
	Modbus_input18[7]				:=	REAL_TO_INT(IF_CYL_MONITOR[7] * 10);  //31807
	Modbus_input18[8]				:=	REAL_TO_INT(IF_CYL_MONITOR[8] * 10);  //31808
	Modbus_input18[9]				:=	REAL_TO_INT(IF_CYL_MONITOR[9] * 10);  //31809
	Modbus_input18[10]				:=	REAL_TO_INT(IF_CYL_MONITOR[10] * 10);  //31810
	Modbus_input18[11]				:=	REAL_TO_INT(IF_CYL_MONITOR[11] * 10);  //31811
	Modbus_input18[12]				:=	REAL_TO_INT(IF_CYL_MONITOR[12] * 10);  //31812
	Modbus_input18[13]				:=	REAL_TO_INT(IF_CYL_MONITOR[13] * 10);  //31813
	Modbus_input18[14]				:=	REAL_TO_INT(IF_CYL_MONITOR[14] * 10);  //31814
	Modbus_input18[15]				:=	REAL_TO_INT(IF_CYL_MONITOR[15] * 10);  //31815
	Modbus_input18[16]				:=	REAL_TO_INT(IF_CYL_MONITOR[16] * 10);  //31816
	Modbus_input18[17]				:=	REAL_TO_INT(IF_CYL_MONITOR[17] * 10);  //31817
	Modbus_input18[18]				:=	REAL_TO_INT(IF_CYL_MONITOR[18] * 10);  //31818
	Modbus_input18[19]				:=	REAL_TO_INT(IF_CYL_MONITOR[19] * 10);  //31819
	Modbus_input18[20]				:=	REAL_TO_INT(IF_CYL_MONITOR[20] * 10);  //31820
	Modbus_input18[21]				:=	REAL_TO_INT(IF_CYL_MONITOR[21] * 10);  //31821
	Modbus_input18[22]				:=	REAL_TO_INT(IF_CYL_MONITOR[22]* 100);  //31822
	Modbus_input18[23]				:=	REAL_TO_INT(IF_CYL_MONITOR[23]* 100);  //31823
	Modbus_input18[24]				:=	REAL_TO_INT(IF_CYL_MONITOR[24]* 100);  //31824
	Modbus_input18[25]				:=	REAL_TO_INT(IF_CYL_MONITOR[25]* 100);  //31825
	Modbus_input18[26]				:=	REAL_TO_INT(IF_CYL_MONITOR[26]* 100);  //31826
	Modbus_input18[27]				:=	REAL_TO_INT(IF_CYL_MONITOR[27]* 100);  //31827
	Modbus_input18[28]				:=	REAL_TO_INT(IF_CYL_MONITOR[28]* 100);  //31828
	Modbus_input18[29]				:=	REAL_TO_INT(IF_CYL_MONITOR[29]* 100);  //31829
	Modbus_input18[30]				:=	REAL_TO_INT(IF_CYL_MONITOR[30]* 100);  //31830
	Modbus_input18[31]				:=	REAL_TO_INT(IF_CYL_MONITOR[31]* 100);  //31831
	Modbus_input18[32]				:=	REAL_TO_INT(IF_CYL_MONITOR[32]* 100);  //31832
	Modbus_input18[33]				:=	REAL_TO_INT(IF_CYL_MONITOR[33]* 100);  //31833
	Modbus_input18[34]				:=	REAL_TO_INT(IF_CYL_MONITOR[34]* 100);  //31834
	Modbus_input18[35]				:=	REAL_TO_INT(IF_CYL_MONITOR[35]* 100);  //31835
	Modbus_input18[36]				:=	REAL_TO_INT(IF_CYL_MONITOR[36]* 100);  //31836
	Modbus_input18[37]				:=	REAL_TO_INT(IF_CYL_MONITOR[37]* 100);  //31837
	Modbus_input18[38]				:=	REAL_TO_INT(IF_CYL_MONITOR[38]* 100);  //31838
	Modbus_input18[39]				:=	REAL_TO_INT(IF_CYL_MONITOR[39]* 100);  //31839
	Modbus_input18[40]				:=	REAL_TO_INT(IF_CYL_MONITOR[40]* 100);  //31840
	Modbus_input18[41]				:=	REAL_TO_INT(IF_CYL_MONITOR[41]* 100);  //31841
	Modbus_input18[42]				:=	REAL_TO_INT(IF_CYL_MONITOR[42]* 100);  //31842
	Modbus_input18[43]				:=	REAL_TO_INT(IF_CYL_MONITOR[43]* 100);  //31843
	Modbus_input18[44]				:=	REAL_TO_INT(IF_CYL_MONITOR[44] * 10);  //31844
	Modbus_input18[45]				:=	REAL_TO_INT(IF_CYL_MONITOR[45] * 10);  //31845
	Modbus_input18[46]				:=	REAL_TO_INT(IF_CYL_MONITOR[46] * 10);  //31846
	Modbus_input18[47]				:=	REAL_TO_INT(IF_CYL_MONITOR[47] * 10);  //31847
	Modbus_input18[48]				:=	REAL_TO_INT(IF_CYL_MONITOR[48] * 10);  //31848
	Modbus_input18[49]				:=	REAL_TO_INT(IF_CYL_MONITOR[49] * 10);  //31849
	Modbus_input18[50]				:=	REAL_TO_INT(IF_CYL_MONITOR[50] * 10);  //31850
	Modbus_input18[51]				:=	REAL_TO_INT(IF_CYL_MONITOR[51] * 10);  //31851
	Modbus_input18[52]				:=	REAL_TO_INT(IF_CYL_MONITOR[52] * 10);  //31852
	Modbus_input18[53]				:=	REAL_TO_INT(IF_CYL_MONITOR[53] * 10);  //31853
	Modbus_input18[54]				:=	REAL_TO_INT(IF_CYL_MONITOR[54] * 10);  //31854
	Modbus_input18[55]				:=	REAL_TO_INT(IF_CYL_MONITOR[55] * 10);  //31855
	Modbus_input18[56]				:=	REAL_TO_INT(IF_CYL_MONITOR[56] * 10);  //31856
	Modbus_input18[57]				:=	REAL_TO_INT(IF_CYL_MONITOR[57] * 10);  //31857
	Modbus_input18[58]				:=	REAL_TO_INT(IF_CYL_MONITOR[58] * 10);  //31858
	Modbus_input18[59]				:=	REAL_TO_INT(IF_CYL_MONITOR[59] * 10);  //31859
	Modbus_input18[60]				:=	REAL_TO_INT(IF_CYL_MONITOR[60] * 10);  //31860
	Modbus_input18[61]				:=	REAL_TO_INT(IF_CYL_MONITOR[61] * 10);  //31861
	Modbus_input18[62]				:=	REAL_TO_INT(IF_CYL_MONITOR[62] * 10);  //31862
	Modbus_input18[63]				:=	REAL_TO_INT(IF_CYL_MONITOR[63] * 10);  //31863
	Modbus_input18[64]				:=	REAL_TO_INT(IF_CYL_MONITOR[64]); //31864
	Modbus_input18[65]				:=	REAL_TO_INT(IF_CYL_MONITOR[65]); //31865
	Modbus_input18[66]				:=	REAL_TO_INT(IF_CYL_MONITOR[66]); //31866
	Modbus_input18[67]				:=	REAL_TO_INT(IF_CYL_MONITOR[67]); //31867
	Modbus_input18[68]				:=	REAL_TO_INT(IF_CYL_MONITOR[68]); //31868
	Modbus_input18[69]				:=	REAL_TO_INT(IF_CYL_MONITOR[69]); //31869
	Modbus_input18[70]				:=	REAL_TO_INT(IF_CYL_MONITOR[70]); //31870
	Modbus_input18[71]				:=	REAL_TO_INT(IF_CYL_MONITOR[71]); //31871
	Modbus_input18[72]				:=	REAL_TO_INT(IF_CYL_MONITOR[72]); //31872
	Modbus_input18[73]				:=	REAL_TO_INT(IF_CYL_MONITOR[73]); //31873
	Modbus_input18[74]				:=	REAL_TO_INT(IF_CYL_MONITOR[74]); //31874
	Modbus_input18[75]				:=	REAL_TO_INT(IF_CYL_MONITOR[75]); //31875
	Modbus_input18[76]				:=	REAL_TO_INT(IF_CYL_MONITOR[76]); //31876
	Modbus_input18[77]				:=	REAL_TO_INT(IF_CYL_MONITOR[77]); //31877
	Modbus_input18[78]				:=	REAL_TO_INT(IF_CYL_MONITOR[78]); //31878
	Modbus_input18[79]				:=	REAL_TO_INT(IF_CYL_MONITOR[79]); //31879
	Modbus_input18[80]				:=	REAL_TO_INT(IF_CYL_MONITOR[80]); //31880
	Modbus_input18[81]				:=	REAL_TO_INT(IF_CYL_MONITOR[81]); //31881
	Modbus_input18[82]				:=	REAL_TO_INT(IF_CYL_MONITOR[82]); //31882
	Modbus_input18[83]				:=	REAL_TO_INT(IF_CYL_MONITOR[83]); //31883
	Modbus_input18[84]				:=	REAL_TO_INT(IF_CYL_MONITOR[84] * 100); //31884*
	Modbus_input18[85]				:=	REAL_TO_INT(IF_CYL_MONITOR[85] * 100); //31885*
	Modbus_input18[86]				:=	REAL_TO_INT(IF_CYL_MONITOR[86] * 100); //31886*
	Modbus_input18[87]				:=	REAL_TO_INT(IF_CYL_MONITOR[87] * 100); //31887*
	Modbus_input18[88]				:=	REAL_TO_INT(IF_CYL_MONITOR[88] * 100); //31888*
	Modbus_input18[89]				:=	REAL_TO_INT(IF_CYL_MONITOR[89] * 100); //31889*
	Modbus_input18[90]				:=	REAL_TO_INT(IF_CYL_MONITOR[90] * 100); //31890*
	Modbus_input18[91]				:=	REAL_TO_INT(IF_CYL_MONITOR[91] * 100); //31891*
	Modbus_input18[92]				:=	REAL_TO_INT(IF_CYL_MONITOR[92] * 100); //31892*
	Modbus_input18[93]				:=	REAL_TO_INT(IF_CYL_MONITOR[93] * 100); //31893*
	Modbus_input18[94]				:=	REAL_TO_INT(IF_CYL_MONITOR[94] * 100); //31894*
	Modbus_input18[95]				:=	REAL_TO_INT(IF_CYL_MONITOR[95] * 100); //31895*
	Modbus_input18[96]				:=	REAL_TO_INT(IF_CYL_MONITOR[96] * 100); //31896*
	Modbus_input18[97]				:=	REAL_TO_INT(IF_CYL_MONITOR[97] * 100); //31897*
	Modbus_input18[98]				:=	REAL_TO_INT(IF_CYL_MONITOR[98] * 100); //31898*
	Modbus_input18[99]				:=	REAL_TO_INT(IF_CYL_MONITOR[99] * 100); //31899*
	Modbus_input19[0]				:=	REAL_TO_INT(IF_CYL_MONITOR[100] * 100); //31900*
	Modbus_input19[1]				:=	REAL_TO_INT(IF_CYL_MONITOR[101] * 100); //31901*
	Modbus_input19[2]				:=	REAL_TO_INT(IF_CYL_MONITOR[102] * 100); //31902*
	Modbus_input19[3]				:=	REAL_TO_INT(IF_CYL_MONITOR[103] * 100); //31903*
	Modbus_input19[4]				:=	REAL_TO_INT(IF_CYL_MONITOR[104] * 100); //31904*

	Modbus_input16[20].0				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[2]); //31620
	Modbus_input16[20].1				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[1]); //31620
	Modbus_input16[20].2				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[3]); //31620
	Modbus_input16[20].3				:=	(IF_EVENT[3]); //31620
	Modbus_input16[20].4				:=	(IF_EVENT[4]); //31620
	Modbus_input16[20].5				:=	(IF_EVENT[5]); //31620
	Modbus_input16[20].6				:=	(IF_EVENT[6]); //31620
	Modbus_input16[20].7				:=	(IF_EVENT[7]); //31620
	Modbus_input16[20].8				:=	(IF_EVENT[8]); //31620
	Modbus_input16[20].9				:=	(IF_EVENT[9]); //31620
	Modbus_input16[20].10				:=	(IF_EVENT[10]); //31620
	Modbus_input16[20].11				:=	(IF_EVENT[11]); //31620
	Modbus_input16[20].12				:=	(IF_EVENT[12]); //31620
	Modbus_input16[20].13				:=	(IF_EVENT[13]); //31620
	Modbus_input16[20].14				:=	(IF_EVENT[14]); //31620
	Modbus_input16[20].15				:=	(IF_EVENT[15]); //31620
	Modbus_input16[21].0				:=	(IF_EVENT[16]); //31621
	Modbus_input16[21].1				:=	(IF_EVENT[17]); //31621
	Modbus_input16[21].2				:=	(IF_EVENT[18]); //31621
	Modbus_input16[21].3				:=	(IF_EVENT[19]); //31621
	Modbus_input16[21].4				:=	(IF_EVENT[20]); //31621
	Modbus_input16[21].5				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[10]); //31621
	Modbus_input16[21].6				:=	(IF_EVENT[22]); //31621
	Modbus_input16[21].7				:=	(IF_EVENT[23]); //31621
	Modbus_input16[21].8				:=	(IF_EVENT[24]); //31621
	Modbus_input16[21].9				:=	(IF_EVENT[25]); //31621
	Modbus_input16[21].10				:=	(IF_EVENT[26]); //31621
	Modbus_input16[21].11				:=	(IF_EVENT[27]); //31621
	Modbus_input16[21].12				:=	(IF_EVENT[28]); //31621
	Modbus_input16[21].13				:=	(IF_EVENT[29]); //31621
	Modbus_input16[21].14				:=	(IF_EVENT[30]); //31621
	Modbus_input16[21].15				:=	(IF_EVENT[31]); //31621
	Modbus_input16[22].0				:=	(IF_EVENT[32]); //31622
	Modbus_input16[22].1				:=	(IF_EVENT[33]); //31622
	Modbus_input16[22].2				:=	(IF_EVENT[34]); //31622
	Modbus_input16[22].3				:=	(IF_EVENT[35]); //31622
	Modbus_input16[22].4				:=	(IF_EVENT[36]); //31622
	Modbus_input16[22].5				:=	(IF_EVENT[37]); //31622
	Modbus_input16[22].6				:=	(IF_EVENT[38]); //31622
	Modbus_input16[22].7				:=	(IF_EVENT[39]); //31622
	Modbus_input16[22].8				:=	(IF_EVENT[40]); //31622
	Modbus_input16[22].9				:=	(IF_EVENT[41]); //31622
	Modbus_input16[22].10				:=	(IF_EVENT[42]); //31622
	Modbus_input16[22].11				:=	(IF_EVENT[43]); //31622
	Modbus_input16[22].12				:=	(IF_EVENT[44]); //31622
	Modbus_input16[22].13				:=	(IF_EVENT[45]); //31622
	Modbus_input16[22].14				:=	(IF_EVENT[46]); //31622
	Modbus_input16[22].15				:=	(IF_EVENT[47]); //31622
	Modbus_input16[23].0				:=	(IF_EVENT[48]); //31623
	Modbus_input16[23].1				:=	(IF_EVENT[49]); //31623
	Modbus_input16[23].2				:=	(IF_EVENT[50]); //31623
	Modbus_input16[23].3				:=	(IF_EVENT[51]); //31623
	Modbus_input16[23].4				:=	(IF_EVENT[52]); //31623
	Modbus_input16[23].5				:=	(IF_EVENT[53]); //31623
	Modbus_input16[23].6				:=	(IF_EVENT[54]); //31623
	Modbus_input16[23].7				:=	(IF_EVENT[55]); //31623
	Modbus_input16[23].8				:=	(IF_EVENT[56]); //31623
	Modbus_input16[23].9				:=	(IF_EVENT[57]); //31623
	Modbus_input16[23].10				:=	(IF_EVENT[58]); //31623
	Modbus_input16[23].11				:=	(IF_EVENT[59]); //31623
	Modbus_input16[23].12				:=	(IF_EVENT[60]); //31623
	Modbus_input16[23].13				:=	(IF_EVENT[61]); //31623
	Modbus_input16[23].14				:=	(IF_EVENT[62]); //31623
	Modbus_input16[23].15				:=	(IF_EVENT[63]); //31623
	Modbus_input16[24].0				:=	(IF_EVENT[64]); //31624
	Modbus_input16[24].1				:=	(IF_EVENT[65]); //31624
	Modbus_input16[24].2				:=	(IF_EVENT[66]); //31624
	Modbus_input16[24].3				:=	(IF_EVENT[67]); //31624
	Modbus_input16[24].4				:=	(IF_EVENT[68]); //31624
	Modbus_input16[24].5				:=	(IF_EVENT[69]); //31624
	Modbus_input16[24].6				:=	(IF_EVENT[70]); //31624
	Modbus_input16[24].7				:=	(IF_EVENT[71]); //31624
	Modbus_input16[24].8				:=	(IF_EVENT[72]); //31624
	Modbus_input16[24].9				:=	(IF_EVENT[73]); //31624
	Modbus_input16[24].10				:=	(IF_EVENT[74]); //31624
	Modbus_input16[24].11				:=	(IF_EVENT[75]); //31624
	Modbus_input16[24].12				:=	(IF_EVENT[76]); //31624
	Modbus_input16[24].13				:=	(IF_EVENT[77]); //31624
	Modbus_input16[24].14				:=	(IF_EVENT[78]); //31624
	Modbus_input16[24].15				:=	(IF_EVENT[79]); //31624
	Modbus_input16[25].0				:=	(IF_EVENT[80]); //31625
	Modbus_input16[25].1				:=	(IF_EVENT[81]); //31625
	Modbus_input16[25].2				:=	(IF_EVENT[82]); //31625
	Modbus_input16[25].3				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[0]); //31625	//260616 35CDF IO Module Array Change 2->1
	Modbus_input16[25].4				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[0]); //31625
	Modbus_input16[25].5				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[0]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].6				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[1]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].7				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[1]); //31625
	Modbus_input16[25].8				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[2]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].9				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[3]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].10				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[2]); //31625
	Modbus_input16[25].11				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[4]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].12				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[5]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].13				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[3]); //31625
	Modbus_input16[25].14				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[6]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[25].15				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[7]); //31625	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].0				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[4]); //31626
	Modbus_input16[26].1				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[8]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].2				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[9]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].3				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[5]); //31626
	Modbus_input16[26].4				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[10]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].5				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[11]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].6				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[6]); //31626
	Modbus_input16[26].7				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[13]); //31626
	Modbus_input16[26].8				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[14]); //31626
	Modbus_input16[26].9				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[6]); //31626
	Modbus_input16[26].10				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[12]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].11				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[13]); //31626	//260616 35CDF IO Module Array Change 1->0
	Modbus_input16[26].12				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[1]); //31626	//260616 35CDF IO Module Array Change 2->1
	Modbus_input16[26].13				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[2]); //31626	//260616 35CDF IO Module Array Change 2->1
	Modbus_input16[26].14				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[2]); //31626
	Modbus_input16[26].15				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[0]); //31626
	Modbus_input16[27].0				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[6]); //31627
	Modbus_input16[27].1				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[4]); //31627
	Modbus_input16[27].2				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[5]); //31627
	Modbus_input16[27].3				:=	(IF_EVENT[115]); //31627
	Modbus_input16[27].4				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[6]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].5				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[8]); //31627
	Modbus_input16[27].6				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[0]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].7				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[1]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].8				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[2]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].9				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[7]); //31627
	Modbus_input16[27].10				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[4]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].11				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[5]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].12				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[3]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].13				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[11]); //31627
	Modbus_input16[27].14				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[13]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[27].15				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[14]); //31627	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].0				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[10]); //31628
	Modbus_input16[28].1				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[10]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].2				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[11]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].3				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[12]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].4				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[9]); //31628
	Modbus_input16[28].5				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[7]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].6				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[8]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].7				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[9]); //31628	//260616 35CDF IO Module Array Change 3->2
	Modbus_input16[28].8				:=	(gstrMcmIoMon.astrMcm_Di[0].abValue[6]); //31628
	Modbus_input16[28].9				:=	(gstrMcmIoMon.astrMcm_Di[0].abValue[6]); //31628
	Modbus_input16[28].10				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[1]); //31628
	Modbus_input16[28].11				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[2]); //31628
	Modbus_input16[28].12				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[10]); //31628
	Modbus_input16[28].13				:=	(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2]); //31628
	Modbus_input16[28].14				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[14]); //31628	//260616 35CDF IO Module Array Change 2->1
	Modbus_input16[28].15				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[15]); //31628	//260616 35CDF IO Module Array Change 2->1
	Modbus_input16[29].0				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[14]); //31629	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[29].1				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[5]); //31629	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[29].2				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[4]); //31629	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[29].3				:=	(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3]); //31629
	Modbus_input16[29].4				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[0]); //31629
	Modbus_input16[29].5				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[3]); //31629
	Modbus_input16[29].6				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[9]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].7				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[7]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].8				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[8]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].9				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[3]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].10				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[2]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].11				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[5]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].12				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[4]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].13				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[6]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].14				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[15]); //31629	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[29].15				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[6]); //31629
	Modbus_input16[30].0				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[0]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].1				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[4]); //31630
	Modbus_input16[30].2				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[13]); //31630	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[30].3				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[8]); //31630
	Modbus_input16[30].4				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[5]); //31630
	Modbus_input16[30].5				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[14]); //31630	//260616 35CDF IO Module Array Change 4->3
	Modbus_input16[30].6				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[3]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].7				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[7]); //31630
	Modbus_input16[30].8				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[13]); //31630
	Modbus_input16[30].9				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[9]); //31630
	Modbus_input16[30].10				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[1]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].11				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[12]); //31630
	Modbus_input16[30].12				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[11]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].13				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[9]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].14				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[10]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[30].15				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[8]); //31630	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[31].0				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[12]); //31631	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[31].1				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[0]); //31631
	Modbus_input16[31].2				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[2]); //31631
	Modbus_input16[31].3				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[4]); //31631
	Modbus_input16[31].4				:=	(IF_EVENT[180]); //31631
	Modbus_input16[31].5				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //31631
	Modbus_input16[31].6				:=	(IF_EVENT[182]); //31631
	Modbus_input16[31].7				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[4]); //31631
	Modbus_input16[31].8				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[2]); //31631
	Modbus_input16[31].9				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[3]); //31631
	Modbus_input16[31].10				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[0]); //31631
	Modbus_input16[31].11				:=	(IF_EVENT[187]); //31631
	Modbus_input16[31].12				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[1]); //31631
	Modbus_input16[31].13				:=	(strLecmA_Rx.strLecmStatus.bB1_0_EidShMemDiagConfErr); //31631
	Modbus_input16[31].14				:=	(strLecmA_Rx.strLecmStatus.bB1_1_EidShMemDiagCommTo); //31631
	Modbus_input16[31].15				:=	(strLecmA_Rx.strLecmStatus.bB1_2_EidIoLockState); //31631
	Modbus_input16[32].0				:=	(strLecmA_Rx.strLecmStatus.bB1_4_EidBstSupplyFlt); //31632
	Modbus_input16[32].1				:=	(strLecmA_Rx.strLecmStatus.bB1_5_EidMemFlt); //31632
	Modbus_input16[32].2				:=	(strLecmA_Rx.strLecmStatus.bB1_7_EidOutputFlt); //31632
	Modbus_input16[32].3				:=	(strLecmA_Rx.strLecmStatus.bB2_0_EidInterVoltFlt); //31632
	Modbus_input16[32].4				:=	(strLecmA_Rx.strLecmStatus.bB2_3_EidSupplyVoltLowFlt); //31632
	Modbus_input16[32].5				:=	(strLecmA_Rx.strLecmStatus.bB2_4_EidSupplyVoltHighFlt); //31632
	Modbus_input16[32].6				:=	(strLecmA_Rx.strLecmStatus.bB2_6_EidInterTempHighWarn); //31632
	Modbus_input16[32].7				:=	(strLecmA_Rx.strLecmStatus.bB2_5_EidInterTempHighCriFlt); //31632
	Modbus_input16[32].8				:=	(strLecmA_Rx.strLecmStatus.bB2_7_EidInterErr); //31632
	Modbus_input16[32].9				:=	(strLecmA_Rx.strLecmStatus.bB3_5_Can2CommFlt); //31632
	Modbus_input16[32].10				:=	(strLecmA_Rx.strLecmStatus.bB3_6_Can3CommFlt); //31632
	Modbus_input16[32].11				:=	(strLecmA_Rx.strLecmStatus.bB3_7_Can4CommFlt); //31632
	Modbus_input16[32].12				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[13]); //31632	//260616 35CDF IO Module Array Change 5->4
	Modbus_input16[32].13				:=	(IF_EVENT[205]); //31632
	// Modified / 20.09.14. / J.H. Kim / Pilot injection test failed(MSG)
	//Modbus_input16[32].14				:=	(IF_EVENT[206]); //31632
	Modbus_input16[32].14				:=	(bMsgMpCheckFailed);  // 31632**
	Modbus_input16[32].15				:=	Modbus_inputST20[1];  //(IF_EVENT[207]); //31632
	Modbus_input16[33].0				:=	Modbus_inputST20[7];  //(IF_EVENT[208]); //31633
	Modbus_input16[33].1				:=	Modbus_inputST20[8];  //(IF_EVENT[209]); //31633
	Modbus_input16[33].2				:=	Modbus_inputST20[10]; //(IF_EVENT[210]); //31633
	Modbus_input16[33].3				:=	Modbus_inputST20[11]; //(IF_EVENT[211]); //31633
	Modbus_input16[33].4				:=	Modbus_inputST20[12]; //(IF_EVENT[212]); //31633
	Modbus_input16[33].5				:=	Modbus_inputST20[14]; //(IF_EVENT[213]); //31633
	Modbus_input16[33].6				:=	Modbus_inputST20[15]; //(IF_EVENT[214]); //31633
	Modbus_input16[33].7				:=	Modbus_inputST20[19]; //(IF_EVENT[215]); //31633
	Modbus_input16[33].8				:=	Modbus_inputST20[25]; //(IF_EVENT[216]); //31633
	Modbus_input16[33].9				:=	Modbus_inputST20[26]; //(IF_EVENT[217]); //31633

	///6_30000
	Modbus_input0[32]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[0] * -100); //30032
	Modbus_input0[33]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[0] * 100); //30033
	Modbus_input0[34]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[0] * -100); //30034
	Modbus_input0[35]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[0] * 100); //30035
	Modbus_input0[36]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[1] * -100); //30036
	Modbus_input0[37]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[1] * 100); //30037
	Modbus_input0[38]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[1] * -100); //30038
	Modbus_input0[39]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[1] * 100); //30039
	Modbus_input0[40]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[2] * -100); //30040
	Modbus_input0[41]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[2] * 100); //30041
	Modbus_input0[42]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[2] * -100); //30042
	Modbus_input0[43]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[2] * 100); //30043
	Modbus_input0[44]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[3] * -100); //30044
	Modbus_input0[45]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[3] * 100); //30045
	Modbus_input0[46]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[3] * -100); //30046
	Modbus_input0[47]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[3] * 100); //30047
	Modbus_input0[48]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[4] * -100); //30048
	Modbus_input0[49]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[4] * 100); //30049
	Modbus_input0[50]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[4] * -100); //30050
	Modbus_input0[51]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[4] * 100); //30051
	Modbus_input0[52]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[5] * -100); //30052
	Modbus_input0[53]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[5] * 100); //30053
	Modbus_input0[54]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[5] * -100); //30054
	Modbus_input0[55]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[5] * 100); //30055
	Modbus_input0[56]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[6] * -100); //30056
	Modbus_input0[57]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[6] * 100); //30057
	Modbus_input0[58]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[6] * -100); //30058
	Modbus_input0[59]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[6] * 100); //30059
	Modbus_input0[60]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[7] * -100); //30060
	Modbus_input0[61]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[7] * 100); //30061
	Modbus_input0[62]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[7] * -100); //30062
	Modbus_input0[63]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[7] * 100); //30063
	Modbus_input0[64]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[8] * -100); //30064
	Modbus_input0[65]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[8] * 100); //30065
	Modbus_input0[66]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[8] * -100); //30066
	Modbus_input0[67]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[8] * 100); //30067
	Modbus_input0[68]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcCoc[9] * -100); //30068
	Modbus_input0[69]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcDoc[9] * 100); //30069
	Modbus_input0[70]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcSoc[9] * -100); //30070
	Modbus_input0[71]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcImep[9] * 100); //30071
	Modbus_input1[97]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[0] * 10); //30197
	Modbus_input1[98]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[1] * 10); //30198
	Modbus_input1[99]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[2] * 10); //30199
	Modbus_input2[0]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[3] * 10); //30200
	Modbus_input2[1]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[4] * 10); //30201
	Modbus_input2[2]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[5] * 10); //30202
	Modbus_input2[3]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[6] * 10); //30203
	Modbus_input2[4]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[7] * 10); //30204
	Modbus_input2[5]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[8] * 10); //30205
	Modbus_input2[6]				:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPeakPressure[9] * 10); //30206
	Modbus_input2[17]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc01 * 10); //30217
	Modbus_input2[18]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc02 * 10); //30218
	Modbus_input2[19]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc03 * 10); //30219
	Modbus_input2[20]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc04 * 10); //30220
	Modbus_input2[21]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc05 * 10); //30221
	Modbus_input2[22]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc06 * 10); //30222
	Modbus_input2[23]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc07 * 10); //30223
	Modbus_input2[24]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc08 * 10); //30224
	Modbus_input2[25]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc09 * 10); //30225
	Modbus_input2[26]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc10 * 10); //30226
	Modbus_input2[41]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc11 * 10); //30241
	Modbus_input2[43]				:=	REAL_TO_INT(strLecmA_Rx.strTc.fTc12 * 10); //30243
	
	// Added. J.H. Kim. 201026 (KMM interface)
	//	Modbus_input4[33]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[0]);		//30433
	//	Modbus_input4[34]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[1]);		//30434
	//	Modbus_input4[35]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[2]);		//30435
	//	Modbus_input4[36]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[3]);		//30436
	//	Modbus_input4[37]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[4]);		//30437
	//	Modbus_input4[38]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[5]);		//30438
	//	Modbus_input4[39]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[6]);		//30439
	//	Modbus_input4[40]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[7]);		//30440
	//	Modbus_input4[39]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[6]);		//30439
	//	Modbus_input4[40]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[7]);		//30440
	//	Modbus_input4[41]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[8]);		//30441
	//	Modbus_input4[42]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[9]);		//30442
	
	// Modified 220629 Knock interface
	//	Added 22.06.29
		
	IF ((abMemAlCode[281] OR abMemGtCode[446]) = TRUE) THEN //30433
		Modbus_input4[33]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[0]); //USINT_TO_INT(strKmm_Rx.ausiKnockLevel[0]);
	ELSE
		Modbus_input4[33]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[0]);
	END_IF;

	IF ((abMemAlCode[282] OR abMemGtCode[447]) = TRUE) THEN //30434
		Modbus_input4[34]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[1]);
	ELSE
		Modbus_input4[34]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[1]);
	END_IF;
	
	IF ((abMemAlCode[283] OR abMemGtCode[448]) = TRUE) THEN //30435
		Modbus_input4[35]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[2]);
	ELSE
		Modbus_input4[35]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[2]);
	END_IF;
	
	IF ((abMemAlCode[284] OR abMemGtCode[449]) = TRUE) THEN //30436
		Modbus_input4[36]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[3]);
	ELSE
		Modbus_input4[36]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[3]);
	END_IF;
	
	IF ((abMemAlCode[285] OR abMemGtCode[450]) = TRUE) THEN //30437
		Modbus_input4[37]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[4]);
	ELSE
		Modbus_input4[37]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[4]);
	END_IF;
	
	IF ((abMemAlCode[286] OR abMemGtCode[451]) = TRUE) THEN //30438
		Modbus_input4[38]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[5]);
	ELSE
		Modbus_input4[38]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[5]);
	END_IF;
	
	IF ((abMemAlCode[287] OR abMemGtCode[452]) = TRUE) THEN //30439
		Modbus_input4[39]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[6]);
	ELSE
		Modbus_input4[39]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[6]);
	END_IF;
	
	IF ((abMemAlCode[288] OR abMemGtCode[453]) = TRUE) THEN //30440
		Modbus_input4[40]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[7]);
	ELSE
		Modbus_input4[40]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[7]);
	END_IF;
	
	IF ((abMemAlCode[289] OR abMemGtCode[454]) = TRUE) THEN //30441
		Modbus_input4[41]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[8]);
	ELSE
		Modbus_input4[41]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[8]);
	END_IF;
	
	IF ((abMemAlCode[290] OR abMemGtCode[455]) = TRUE) THEN //30442
		Modbus_input4[42]		:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[9]);
	ELSE
		Modbus_input4[42]		:= 	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[9]);
	END_IF;
	
	// 22.01.25 Knock level added
	//	Modbus_input4[43]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[10]);		//30443
	//	Modbus_input4[44]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[11]);		//30444
	//	Modbus_input4[45]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[12]);		//30445
	//	Modbus_input4[46]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[13]);		//30446
	//	Modbus_input4[47]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[14]);		//30447
	//	Modbus_input4[48]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[15]);		//30448
	//	Modbus_input4[49]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[16]);		//30449
	//	Modbus_input4[50]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[17]);		//30450
	//	Modbus_input4[51]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[18]);		//30451
	//	Modbus_input4[52]				:= USINT_TO_INT(strKmm_Rx.ausiKnockLevel[19]);		//30452
	//	
	Modbus_input4[53]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[0]); //30453
	Modbus_input4[54]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[1]); //30454
	Modbus_input4[55]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[2]); //30455
	Modbus_input4[56]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[3]); //30456
	Modbus_input4[57]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[4]); //30457
	Modbus_input4[58]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[5]); //30458
	Modbus_input4[59]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[6]); //30459
	Modbus_input4[60]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[7]); //30460
	Modbus_input4[61]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[8]); //30461
	Modbus_input4[62]				:=	USINT_TO_INT(strLecmA_Rx.ausiRtcdcKnockLevel[9]); //30462

	// 22.06.29 Knock level added
	Modbus_input5[10]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[0]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[0]); //30510
	Modbus_input5[11]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[1]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[1]); //30510
	Modbus_input5[12]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[2]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[2]); //30510
	Modbus_input5[13]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[3]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[3]); //30510
	Modbus_input5[14]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[4]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[4]); //30510
	Modbus_input5[15]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[5]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[5]); //30510
	Modbus_input5[16]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[6]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[6]); //30510
	Modbus_input5[17]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[7]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[7]); //30510
	Modbus_input5[18]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[8]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[8]); //30510
	Modbus_input5[19]				:=  LREAL_TO_INT(IF_KNOCK_INTENSITY[9]); //:=	USINT_TO_INT(strKmm_Rx.ausiKnockLevel[9]); //30510
	
	
	//Add Vari
	Modbus_input3[25]					:=	LREAL_TO_INT(IF_PT62X * 100); // 30325
	Modbus_input1[26]					:=  LREAL_TO_INT(IF_TE76X * 10); //30126
	Modbus_input2[60]					:=	LREAL_TO_INT(IF_GAS_FILTER_DIFF_PR * 100); //30260
	Modbus_input3[22]					:=  LREAL_TO_INT(dActualLoadPcnt * 10); //30322
	Modbus_input1[48]					:=  LREAL_TO_INT(gstrAcmIoMon.astrAcm_Rtd[0].adValue[0] * 10); //30148
	Modbus_input4[25]					:=	REAL_TO_INT(TCSpeed[0] / 10); //30425
	
	// 7_30000
	Modbus_input2[98]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[0]  * 100); //30298
	Modbus_input2[99]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[1]  * 100); //30299
	Modbus_input3[0]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[2]  * 100); //30300
	Modbus_input3[1]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[3]  * 100); //30301
	Modbus_input3[2]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[4]  * 100); //30302
	Modbus_input3[3]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[5]  * 100); //30303
	Modbus_input3[4]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[6]  * 100); //30304
	Modbus_input3[5]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[7]  * 100); //30305
	Modbus_input3[6]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[8]  * 100); //30306
	Modbus_input3[7]				:=	REAL_TO_INT(IF_KNOCK_CON_ADJUST[9]  * 100); //30307
	Modbus_input4[29]				:=	LREAL_TO_INT(gstrAcmIoMon.astrAcm_Ao[3].adValue[0]  * 10); //30429
	Modbus_input4[31]				:=	REAL_TO_INT(IF_POILOT_PREESE_VALVE_SET  * 10); //30431
	
	// July 25, 2020. JH Kim added
	IF fControlSpeed <= 0 THEN
		fControlSpeedOut := 0;
	ELSE
		fControlSpeedOut := fControlSpeed;
	END_IF;
	//Modbus_input30[0]				:= REAL_TO_INT(fControlSpeed * 10); // 33000 // Engine control speed
	Modbus_input30[0]				:= REAL_TO_INT(fControlSpeedOut * 10); // 33000 // Engine control speed**(200902)
	Modbus_input30[1]				:= REAL_TO_INT(afIcmSpeedA * 10); // 33001 // ICM A speed
	
	
	Modbus_input30[3]				:=	REAL_TO_INT(IF_SPEED[0]  * 10); //33003
	Modbus_input30[4]				:=	REAL_TO_INT(IF_SPEED[1]  * 10); //33004
	Modbus_input30[5]				:=	REAL_TO_INT(IF_SPEED[2]  * 10); //33005
	Modbus_input30[6]				:=	REAL_TO_INT(IF_SPEED[3]); //33006
	Modbus_input30[7]				:=	REAL_TO_INT(IF_SPEED[4]); //33007
	Modbus_input30[8]				:=	REAL_TO_INT(IF_SPEED[5]  * 10); //33008
	Modbus_input30[9]				:=	REAL_TO_INT(IF_SPEED[6]  * 10); //33009
	Modbus_input30[10]				:=	REAL_TO_INT(IF_SPEED[7]  * 10); //33010
	Modbus_input30[11]				:=	REAL_TO_INT(IF_SPEED[8]); //33011
	Modbus_input30[12]				:=	REAL_TO_INT(IF_SPEED[9]); //33012
	Modbus_input30[13]				:=	REAL_TO_INT(IF_SPEED[10]  * 10); //33013
		Modbus_input30[14]				:=	REAL_TO_INT(IF_SPEED[11]  * 10); //33014
	Modbus_input30[15]				:=	REAL_TO_INT(IF_SPEED[12]  * 10); //33015
	Modbus_input30[16]				:=	REAL_TO_INT(IF_SPEED[13]); //33016
	Modbus_input30[17]				:=	REAL_TO_INT(IF_SPEED[14]); //33017
	Modbus_input30[18]				:=	REAL_TO_INT(IF_REF_SPEED  * 10); //33018
	Modbus_input30[19]				:=	REAL_TO_INT(IF_SPEED[15]); //33019 2022-01-03	
	
	Modbus_input31[45]				:=	REAL_TO_INT(IF_MONITOR[115]); //33145
	Modbus_input31[46]				:=	REAL_TO_INT(IF_MONITOR[116]  * 100); //33146
	Modbus_input31[47]				:=	REAL_TO_INT(IF_MONITOR[117]  * 100); //33147
	Modbus_input31[48]				:=	REAL_TO_INT(IF_MONITOR[118]  * 100); //33148
	Modbus_input31[49]				:=	REAL_TO_INT(IF_MONITOR[119]  * 100); //33149
	Modbus_input31[50]				:=	REAL_TO_INT(IF_MONITOR[120]  * 100); //33150
	Modbus_input31[51]				:=	REAL_TO_INT(IF_MONITOR[121]  * 10); //33151
	Modbus_input31[52]				:=	REAL_TO_INT(IF_MONITOR[122]  * 10); //33152
	Modbus_input31[53]				:=	REAL_TO_INT(IF_MONITOR[123]  * 100); //33153
	Modbus_input31[54]				:=	REAL_TO_INT(IF_MONITOR[124]  * 100); //33154
	Modbus_input31[55]				:=	REAL_TO_INT(IF_MONITOR[125]  * 100); //33155
	Modbus_input31[56]				:=	REAL_TO_INT(IF_MONITOR[126]  * 10); //33156
	Modbus_input31[57]				:=	REAL_TO_INT(IF_MONITOR[127]  * 10); //33157
	Modbus_input31[58]				:=	REAL_TO_INT(IF_MONITOR[128]  * 10); //33158
	Modbus_input31[59]				:=	REAL_TO_INT(IF_MONITOR[129]  * 100); //33159
	Modbus_input31[60]				:=	REAL_TO_INT(IF_MONITOR[130]  * 10); //33160
	Modbus_input31[61]				:=	REAL_TO_INT(IF_MONITOR[131]  * 100); //33161
	Modbus_input31[62]				:=	REAL_TO_INT(IF_MONITOR[132]  * 10); //33162

	//ADD Ver 1_0_4
	Modbus_input31[63]				:=	REAL_TO_INT(IF_MONITOR[133]  * 10); //33163
	Modbus_input31[64]				:=	REAL_TO_INT(IF_MONITOR[134]  * 10); //33164
	Modbus_input31[65]				:=	REAL_TO_INT(IF_MONITOR[135]  * 100); //33165
	Modbus_input31[66]				:=	REAL_TO_INT(IF_MONITOR[136]  * 10000); //33166

	//ADD Ver 1_0_16
	Modbus_input31[67]				:=	REAL_TO_INT(IF_MONITOR[137]  * 10); //33167

	//ADD Ver 1_0_24	
	Modbus_input31[68]				:=	REAL_TO_INT(IF_MONITOR[138]  * 10); //33168

	//ADD Ver 1_0_27
	Modbus_input31[69]				:=	REAL_TO_INT(IF_MONITOR[139]	* 10);	//33169
	Modbus_input31[70]				:=	REAL_TO_INT(IF_MONITOR[140]	* 10);	//33170
	Modbus_input31[71]				:=	REAL_TO_INT(IF_MONITOR[141]	* 100);	//33171
	Modbus_input31[72]				:=	REAL_TO_INT(IF_MONITOR[142]	* 100);	//33172
	Modbus_input31[73]				:=	REAL_TO_INT(IF_MONITOR[143]	* 10);	//33173
	Modbus_input31[74]				:=	REAL_TO_INT(IF_MONITOR[144]	* 100);	//33174
	Modbus_input31[75]				:=	REAL_TO_INT(IF_MONITOR[145]	* 100);	//33175
	Modbus_input31[76]				:=	REAL_TO_INT(IF_MONITOR[146]	* 100);	//33176

	Modbus_input31[78]				:=	REAL_TO_INT(IF_MONITOR[148]	* 10); //33178 Diesel Actuator position Max. limit (%)
	Modbus_input31[79]				:=	REAL_TO_INT(IF_MONITOR[149]	* 10); //33179 Pilot injection duration Max. limit (ms)
	Modbus_input31[80]				:=	REAL_TO_INT(IF_MONITOR[150]	* 100);//33180 CA press. dev. for ON
	//ADD 33181 Self modified predefined WG position  ~ 33192 CA pressure (standard, instant)
	Modbus_input31[81]				:=	REAL_TO_INT(IF_MONITOR[151]	* 10); //33181 Self modified predefined WG position 
	Modbus_input31[82]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[0]	* 10); //33182 Load step for Modified WG matrix 
	Modbus_input31[83]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[1]	* 10);
	Modbus_input31[84]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[2]	* 10);
	Modbus_input31[85]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[3]	* 10);
	Modbus_input31[86]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[4]	* 10);
	Modbus_input31[87]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[5]	* 10);
	Modbus_input31[88]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[6]	* 10);
	Modbus_input31[89]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[7]	* 10);
	Modbus_input31[90]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[8]	* 10);
	Modbus_input31[91]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_RANGE[9]	* 10);
	Modbus_input31[92]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[0]	* 10); //33192 Modified WG position matrix
	Modbus_input31[93]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[1]	* 10);
	Modbus_input31[94]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[2]	* 10);
	Modbus_input31[95]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[3]	* 10);
	Modbus_input31[96]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[4]	* 10);
	Modbus_input31[97]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[5]	* 10);
	Modbus_input31[98]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[6]	* 10);
	Modbus_input31[99]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[7]	* 10);
	Modbus_input32[0]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[8]	* 10);
	Modbus_input32[1]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[9]	* 10);
	Modbus_input32[2]				:=	REAL_TO_INT(IF_MONITOR[172]	* 100);
	
	// 10.27.21 added 33203~33244
	Modbus_input32[3]				:=	REAL_TO_INT(IF_MONITOR[173]	* 10); //33203 Self modified Min. AFR in FSM mode
	Modbus_input32[4]				:=	REAL_TO_INT(IF_MONITOR[174]	* 10); //33204 Self modified Max. AFR in FSM mode
	Modbus_input32[5]				:=	REAL_TO_INT(IF_MONITOR[175]	* 10); //33205 Load for Min. fuel sharing ratio [%]
	Modbus_input32[6]				:=	REAL_TO_INT(IF_MONITOR[176]	* 10); //33206
	Modbus_input32[7]				:=	REAL_TO_INT(IF_MONITOR[177]	* 10); //33207
	Modbus_input32[8]				:=	REAL_TO_INT(IF_MONITOR[178]	* 10); //33208
	Modbus_input32[9]				:=	REAL_TO_INT(IF_MONITOR[179]	* 10); //33209
	Modbus_input32[10]				:=	REAL_TO_INT(IF_MONITOR[180]	* 10); //33210
	Modbus_input32[11]				:=	REAL_TO_INT(IF_MONITOR[181]	* 10); //33211
	Modbus_input32[12]				:=	REAL_TO_INT(IF_MONITOR[182]	* 10); //33212
	Modbus_input32[13]				:=	REAL_TO_INT(IF_MONITOR[183]	* 10); //33213
	Modbus_input32[14]				:=	REAL_TO_INT(IF_MONITOR[184]	* 10); //33214
	Modbus_input32[15]				:=	REAL_TO_INT(IF_MONITOR[185]	* 10); //33215 Min. fuel sharing ratio [%]
	Modbus_input32[16]				:=	REAL_TO_INT(IF_MONITOR[186]	* 10); //33216
	Modbus_input32[17]				:=	REAL_TO_INT(IF_MONITOR[187]	* 10); //33217
	Modbus_input32[18]				:=	REAL_TO_INT(IF_MONITOR[188]	* 10); //33218
	Modbus_input32[19]				:=	REAL_TO_INT(IF_MONITOR[189]	* 10); //33219
	Modbus_input32[20]				:=	REAL_TO_INT(IF_MONITOR[190]	* 10); //33220
	Modbus_input32[21]				:=	REAL_TO_INT(IF_MONITOR[191]	* 10); //33221
	Modbus_input32[22]				:=	REAL_TO_INT(IF_MONITOR[192]	* 10); //33222
	Modbus_input32[23]				:=	REAL_TO_INT(IF_MONITOR[193]	* 10); //33223
	Modbus_input32[24]				:=	REAL_TO_INT(IF_MONITOR[194]	* 10); //33224
	Modbus_input32[25]				:=	REAL_TO_INT(IF_MONITOR[195]	* 10); //33225 Load for Max. fuel sharing ratio [%]
	Modbus_input32[26]				:=	REAL_TO_INT(IF_MONITOR[196]	* 10); //33226
	Modbus_input32[27]				:=	REAL_TO_INT(IF_MONITOR[197]	* 10); //33227
	Modbus_input32[28]				:=	REAL_TO_INT(IF_MONITOR[198]	* 10); //33228
	Modbus_input32[29]				:=	REAL_TO_INT(IF_MONITOR[199]	* 10); //33229
	Modbus_input32[30]				:=	REAL_TO_INT(IF_MONITOR[200]	* 10); //33230
	Modbus_input32[31]				:=	REAL_TO_INT(IF_MONITOR[201]	* 10); //33231
	Modbus_input32[32]				:=	REAL_TO_INT(IF_MONITOR[202]	* 10); //33232
	Modbus_input32[33]				:=	REAL_TO_INT(IF_MONITOR[203]	* 10); //33233
	Modbus_input32[34]				:=	REAL_TO_INT(IF_MONITOR[204]	* 10); //33234
	Modbus_input32[35]				:=	REAL_TO_INT(IF_MONITOR[205]	* 10); //33235 Max. fuel sharing ratio [%]
	Modbus_input32[36]				:=	REAL_TO_INT(IF_MONITOR[206]	* 10); //33236 GAC for gas speed control enable    //'23-02-02
	Modbus_input32[37]				:=	REAL_TO_INT(IF_MONITOR[207]	* 10); //33237
	Modbus_input32[38]				:=	REAL_TO_INT(IF_MONITOR[208]	* 10); //33238
	Modbus_input32[39]				:=	REAL_TO_INT(IF_MONITOR[209]	* 10); //33239
	Modbus_input32[40]				:=	REAL_TO_INT(IF_MONITOR[210]	* 10); //33240
	Modbus_input32[41]				:=	REAL_TO_INT(IF_MONITOR[211]	* 10); //33241
	Modbus_input32[42]				:=	REAL_TO_INT(IF_MONITOR[212]	* 10); //33242
	Modbus_input32[43]				:=	REAL_TO_INT(IF_MONITOR[213]	* 10); //33243
	Modbus_input32[44]				:=	REAL_TO_INT(IF_MONITOR[214]	* 10); //33244
	//ADD 04.11.21
	Modbus_input32[45]				:=	REAL_TO_INT(IF_MONITOR[215]*100	); //33245 Load correction factor  for effective load calculation
	//Modbus_input32[46]				:=	LREAL_TO_INT((strLecmAMon_Tx.strMultiPulseTim.PilotInjectPre1-strLecmA_Tx.strMainTimDur.dMainPilotInjTim)*-10	); //33246 Pre pilot inj. timing, BTDC
	Modbus_input32[46]				:=	LREAL_TO_INT((strLecmAMon_Tx.strMultiPulseTim.PilotInjectPre1)*-10	); //33246 Pre pilot inj. timing, BTDC
	Modbus_input32[47]				:=	LREAL_TO_INT(strLecmAMon_Tx.strMultiPulseDur.PilotInjectPre1*100	); //33247 Pre pilot inj. duration
	Modbus_input32[48]				:=	REAL_TO_INT(IF_MONITOR[218]*10	); //33248 Min, limitation WG position for MSS
	Modbus_input32[49]				:=	REAL_TO_INT(IF_MONITOR[219]*10	); //33249 GAC duration limit offset
	Modbus_input32[50]				:=	REAL_TO_INT(IF_MONITOR[220]*100	); //33250 Speed correction factor(P)
	Modbus_input32[51]				:=	REAL_TO_INT(IF_MONITOR[221]*1	); //33251 Max. CCO N number by load
	Modbus_input32[52]				:=	REAL_TO_INT(IF_MONITOR[222]*100	); //33252 GAC duration correction factor
	Modbus_input32[53]				:=	REAL_TO_INT(IF_MONITOR[223]*100	); //33253 CA pressure set value (MSS)
	Modbus_input32[54]				:=	REAL_TO_INT(IF_MONITOR[224]*100	); //33254 Main pilot injection timing (MSS), BTDC
	Modbus_input32[55]				:=	REAL_TO_INT(IF_MONITOR[225]*100	); //33255 Main pilot injection duration (MSS)
	Modbus_input32[56]				:=	REAL_TO_INT(IF_MONITOR[226]*1 	); //33256 Effective Load for MSS
	Modbus_input32[57]				:=	REAL_TO_INT(IF_MONITOR[227]*1	); //33257 Current CCO N
	Modbus_input32[58]				:=	REAL_TO_INT(IF_MONITOR[228]*1	); //33258 MSS active
	Modbus_input32[59]				:=	REAL_TO_INT(IF_MONITOR[229]*1	); //33259 CCO active
	Modbus_input32[60]				:=	REAL_TO_INT(IF_MONITOR[226]*1 	);//REAL_TO_INT(strLecmAMon_Tx.strEidSkipCtrl.EnMPPre1Pul); //33260 MPI active
	Modbus_input32[61].0			:=	IF_EVENT[229]; //33261 MSS Available


	Modbus_input32[63]				:=	REAL_TO_INT(IF_MONITOR[233]*10	); //33263 Target FSR
	Modbus_input32[64]				:=	REAL_TO_INT(IF_MONITOR[234]*10	); //33264 Actual FSR
	Modbus_input32[65]				:=	REAL_TO_INT(IF_MONITOR[235]*10	); //33265 Target GAC duration in FSM
	Modbus_input32[66]				:=	REAL_TO_INT(IF_MONITOR[236]*10	); //33266 Set Gas GAC duration in FSM




	Modbus_input32[67]				:=	LREAL_TO_INT(REF_LUT_SD_LO*10); //33267 ESM Current LO min limit SD Pressure 
	Modbus_input32[68]				:=	REAL_TO_INT(ESM_SPD_LIMIT); //33268 ESM SD 
	Modbus_input32[69]				:=	REAL_TO_INT(ESM_OVERSPD_TEST_LIMIT); //33269
	Modbus_input32[70]				:=	REAL_TO_INT(ESM_LO_SD_SPD_LIMIT); //33270
	Modbus_input32[71]				:=	REAL_TO_INT(ESM_FLY_WHL);//33271
	Modbus_input32[72]				:=	REAL_TO_INT(ESM_HT_CW_LIMIT*10);//33272
	//ADD 1.4.22
	Modbus_input32[73]				:= REAL_TO_INT(IF_MONITOR[243]*1	); //33273 DVT Control current status (Diesel)
	Modbus_input32[74]				:= REAL_TO_INT(IF_MONITOR[244]*1	); //33274 DVT Control current status (Gas)
	Modbus_input32[75]				:= REAL_TO_INT(IF_MONITOR[245]*1	);//33275 DVT Control current status (Gas)
	//ADD 5.25.22	
	Modbus_input32[76]				:= REAL_TO_INT((IF_MONITOR[230]*10)/3600) ;//33276 Time remaining for gas operation under cylinder sensor failure
	
	
	// added 12.10.22					
	Modbus_input32[77]				:=	IP_MCM_IF2[0];
	Modbus_input32[78]				:=	IP_MCM_IF2[1];
	Modbus_input32[79]				:=	IP_MCM_IF2[2];
	Modbus_input32[80]				:=	IP_MCM_IF2[3];
	Modbus_input32[81]				:=	IP_MCM_IF2[4];
	Modbus_input32[82]				:=	IP_MCM_IF2[5];
	Modbus_input32[83]				:=	IP_MCM_IF2[6];
	Modbus_input32[84]				:=	IP_MCM_IF2[7];
	Modbus_input32[85]				:=	IP_MCM_IF3[0];
	Modbus_input32[86]				:=	IP_MCM_IF3[1];
	Modbus_input32[87]				:=	IP_MCM_IF3[2];
	Modbus_input32[88]				:=	IP_MCM_IF3[3];
	Modbus_input32[89]				:=	IP_MCM_IF3[4];
	Modbus_input32[90]				:=	IP_MCM_IF3[5];
	Modbus_input32[91]				:=	IP_MCM_IF3[6];
	Modbus_input32[92]				:=	IP_MCM_IF3[7];
	Modbus_input32[93]				:=	IP_MCM_SUB[0];
	Modbus_input32[94]				:=	IP_MCM_SUB[1];
	Modbus_input32[95]				:=	IP_MCM_SUB[2];
	Modbus_input32[96]				:=	IP_MCM_SUB[3];
	Modbus_input32[97]				:=	IP_MCM_SUB[4];
	Modbus_input32[98]				:=	IP_MCM_SUB[5];
	Modbus_input32[99]				:=	IP_MCM_SUB[6];
	Modbus_input33[0]				:=	IP_MCM_SUB[7];
	Modbus_input33[1]				:=	IP_ACM_IF2[0];
	Modbus_input33[2]				:=	IP_ACM_IF2[1];
	Modbus_input33[3]				:=	IP_ACM_IF2[2];
	Modbus_input33[4]				:=	IP_ACM_IF2[3];
	Modbus_input33[5]				:=	IP_ACM_IF2[4];
	Modbus_input33[6]				:=	IP_ACM_IF2[5];
	Modbus_input33[7]				:=	IP_ACM_IF2[6];
	Modbus_input33[8]				:=	IP_ACM_IF2[7];
	Modbus_input33[9]				:=	IP_ACM_IF3[0];
	Modbus_input33[10]				:=	IP_ACM_IF3[1];
	Modbus_input33[11]				:=	IP_ACM_IF3[2];
	Modbus_input33[12]				:=	IP_ACM_IF3[3];
	Modbus_input33[13]				:=	IP_ACM_IF3[4];
	Modbus_input33[14]				:=	IP_ACM_IF3[5];
	Modbus_input33[15]				:=	IP_ACM_IF3[6];
	Modbus_input33[16]				:=	IP_ACM_IF3[7];
//	Modbus_input33[17]				:=	REAL_TO_INT(((IF_ENGINE_TYPE[5])/16)-720)*10; //45105 //23.11.10 33317 -> 34553 
//	Modbus_input33[18]				:=	REAL_TO_INT(((IF_ENGINE_TYPE[6])/16)-720)*10; //45106 //23.11.10 33318 -> 34554
	Modbus_input33[20]				:=  REAL_TO_INT(IF_MONITOR[290]*10	);//33320 Xfer gas PID enable(%)
	Modbus_input33[21]				:=  REAL_TO_INT(IF_MONITOR[291]*100	);//33321 Ki correction factor
	Modbus_input33[22]				:=  REAL_TO_INT(IF_MONITOR[292]*10	);//33322 ABP_DIESEL
	Modbus_input33[23]				:=  REAL_TO_INT(IF_MONITOR[293]*10	);//33323 ABP_GAS
	Modbus_input33[24]				:=  REAL_TO_INT(IF_MONITOR[294]*100	);//33324 AFR_control_kp
	Modbus_input33[25]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[0]	* 10); //33325 Modified WG position matrix
	Modbus_input33[26]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[1]	* 10);
	Modbus_input33[27]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[2]	* 10);
	Modbus_input33[28]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[3]	* 10);
	Modbus_input33[29]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[4]	* 10);
	Modbus_input33[30]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[5]	* 10);
	Modbus_input33[31]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[6]	* 10);
	Modbus_input33[32]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[7]	* 10);
	Modbus_input33[33]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[8]	* 10);
	Modbus_input33[34]				:=	REAL_TO_INT(IF_OUT_WG_MATRIX_GAIN[9]	* 10);
	Modbus_input33[35]				:=  REAL_TO_INT(IF_MONITOR[295]*10	);//33325 Speed limti diesel fuel injection			
	Modbus_input33[36]				:=  REAL_TO_INT(IF_MONITOR[296]*100	);//33336 SoC deviation pilot fuel check MAX(ATDC)
	Modbus_input33[37]				:=  REAL_TO_INT(IF_MONITOR[297]*1	);//33337 Alternative MP state		
	Modbus_input33[38]				:=  REAL_TO_INT(IF_MONITOR[298]*1	);//33338 Alternative MP resut
	Modbus_input33[39]				:=  REAL_TO_INT(IF_MONITOR[299]*100	);//33338 Alternative MP resut		
	Modbus_input33[40]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[0]*10);//33340
	Modbus_input33[41]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[1]*10);//33341
	Modbus_input33[42]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[2]*10);//33342
	Modbus_input33[43]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[3]*10);//33343
	Modbus_input33[44]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[4]*10);//33344
	Modbus_input33[45]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[5]*10);//33345
	Modbus_input33[46]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[6]*10);//33346
	Modbus_input33[47]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[7]*10);//33347
	Modbus_input33[48]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[8]*10);//33348
	Modbus_input33[49]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_RANGE[9]*10);//33349
	Modbus_input33[50]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[0]*10);//33350
	Modbus_input33[51]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[1]*10);//33351
	Modbus_input33[52]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[2]*10);//33352
	Modbus_input33[53]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[3]*10);//33353
	Modbus_input33[54]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[4]*10);//33354
	Modbus_input33[55]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[5]*10);//33355
	Modbus_input33[56]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[6]*10);//33356
	Modbus_input33[57]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[7]*10);//33357
	Modbus_input33[58]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[8]*10);//33358
	Modbus_input33[59]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[9]*10);//33359
	Modbus_input33[60]				:=  REAL_TO_INT(IF_MONITOR[289]*10);//33340 Self modified Diesel acutator set position at gas to diesel transfer
	Modbus_input33[61]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[0]*10);//33361
	Modbus_input33[62]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[1]*10);//33362
	Modbus_input33[63]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[2]*10);//33363
	Modbus_input33[64]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[3]*10);//33364
	Modbus_input33[65]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[4]*10);//33365
	Modbus_input33[66]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[5]*10);//33366
	Modbus_input33[67]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[6]*10);//33367
	Modbus_input33[68]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[7]*10);//33368
	Modbus_input33[69]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[8]*10);//33369
	Modbus_input33[70]				:=  REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[9]*10);//33370

		
	//
	Modbus_input33[71]				:=  REAL_TO_INT(IF_MONITOR[300]*100);//33371 Self modified IMEP
	Modbus_input33[72]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[0]*10);//33372
	Modbus_input33[73]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[1]*10);//33373
	Modbus_input33[74]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[2]*10);//33374
	Modbus_input33[75]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[3]*10);//33375
	Modbus_input33[76]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[4]*10);//33376
	Modbus_input33[77]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[5]*10);//33377
	Modbus_input33[78]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[6]*10);//33378
	Modbus_input33[79]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[7]*10);//33379
	Modbus_input33[80]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[8]*10);//33380
	Modbus_input33[81]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_RANGE[9]*10);//33381
	Modbus_input33[82]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[0]*100); //33382
	Modbus_input33[83]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[1]*100); //33383
	Modbus_input33[84]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[2]*100); //33384
	Modbus_input33[85]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[3]*100); //33385
	Modbus_input33[86]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[4]*100); //33386
	Modbus_input33[87]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[5]*100); //33387
	Modbus_input33[88]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[6]*100); //33388
	Modbus_input33[89]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[7]*100); //33389
	Modbus_input33[90]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[8]*100); //33390
	Modbus_input33[91]				:=  REAL_TO_INT(IF_OUT_IMEP_MATRIX_GAIN[9]*100); //33391
	Modbus_input33[92]				:=  REAL_TO_INT(IF_MONITOR[301]*10); //33392 Speed derivative
	Modbus_input33[93]				:=	REAL_TO_INT(IF_MONITOR[302] / 0.1); //33393 // LT_CASCADE_ti1 0.0001
	Modbus_input33[94]				:=	REAL_TO_INT(IF_MONITOR[303] / 0.1); //33394 // LT_CASCADE_kc1 0.0001
	Modbus_input33[95]				:=	REAL_TO_INT(IF_MONITOR[304] / 0.1); //33395// LT_CASCADE_td1 0.0001
	Modbus_input33[96]				:=	REAL_TO_INT(IF_MONITOR[305] / 0.1); //33396 // LT_CASCADE_kc2 0.0001
	Modbus_input33[97]				:=	REAL_TO_INT(IF_MONITOR[306] / 0.1); //33397 // LT_CASCADE_ti2 0.0001		
	Modbus_input33[98]				:=	REAL_TO_INT(IF_MONITOR[307] / 0.1); //33398 // LT_CASCADE_td2	0.0001
	Modbus_input33[99]				:=	REAL_TO_INT(IF_MONITOR[308] / 0.1); //33399	  // LT_CASCADE_integral_1 0.1
	Modbus_input34[0]				:=	REAL_TO_INT(IF_MONITOR[309] / 0.01); //33400	// LT_CASCADE_integral_2	0.01
	Modbus_input34[1]				:=	REAL_TO_INT(IF_MONITOR[310] / 0.01); //33401	// LT_CASCADE_promortional_1		0.01
	Modbus_input34[2]				:=	REAL_TO_INT(IF_MONITOR[311] / 0.01); //33402	// LT_CASCADE_promortional_2	0.01
	Modbus_input34[3]				:=	REAL_TO_INT(IF_MONITOR[312] / 0.1); //33403	// LT_CASCADE_derivative_1	0.1	
	Modbus_input34[4]				:=	REAL_TO_INT(IF_MONITOR[313] / 0.1); //33404	// LT_CASCADE_derivative_2	0.1
	Modbus_input34[5]				:=	REAL_TO_INT(IF_MONITOR[314] / 0.1); //33405	// LT_CASCADE_secondary_max	0.1	
	Modbus_input34[6]				:=	REAL_TO_INT(IF_MONITOR[315] / 0.1); //33406	// LT_CASCADE_secondary_min
	Modbus_input34[7]				:=	REAL_TO_INT(IF_MONITOR[316] / 0.1); //33407 // LT_CASCADE_Primary_out	
	Modbus_input34[8]				:=	REAL_TO_INT(IF_MONITOR[317] / 0.1); //33408 // LT_CASCADE_Feed_forward
	
	//2026-06-09 e-FIP
	Modbus_input34[09]				:=	REAL_TO_INT(IF_MONITOR[318] * 100);	// 33409 Diesel timing offset (HFO) BTDC
	Modbus_input34[10]				:=	REAL_TO_INT(IF_MONITOR[319] * 100);	// 333410 Diesel injection global timing BTDC
	Modbus_input34[11]				:=	REAL_TO_INT(IF_MONITOR[320] * 10);	// 33411 Diesel EGT scatter bandwidth
	Modbus_input34[12]				:=	REAL_TO_INT(IF_MONITOR[321] * 10);	// 33412 Diesel DOI balancing DOI offset MIN
	Modbus_input34[13]				:=	REAL_TO_INT(IF_MONITOR[322] * 10);	// 33413 Diesel DOI balancing DOI offset MAX
	Modbus_input34[14]				:=	REAL_TO_INT(IF_MONITOR[323] * 10);	// 33414 Diesel timing balancing offset MIN
	Modbus_input34[15]				:=	REAL_TO_INT(IF_MONITOR[324] * 10);	// 33415 Diesel timing balancing offset MAX
	Modbus_input34[16]				:=	REAL_TO_INT(IF_MONITOR[325] * 10);	// 33416 Diesel timing balancing Pmax target
	Modbus_input34[17]				:=	REAL_TO_INT(IF_MONITOR[326] * 10);	// 33417 Diesel timing balancing CoC target (ATDC)
	Modbus_input34[18]				:=	REAL_TO_INT(IF_MONITOR[327] * 10);	// 33418 Diesel injection duration offset 1
	Modbus_input34[19]				:=	REAL_TO_INT(IF_MONITOR[328] * 10);	// 33419 Diesel injection duration offset 2
	Modbus_input34[20]				:=	REAL_TO_INT(IF_MONITOR[329] * 10);	// 33420 Diesel injection duration offset 3
	Modbus_input34[21]				:=	REAL_TO_INT(IF_MONITOR[330] * 10);	// 33421 Diesel injection duration offset 4
	Modbus_input34[22]				:=	REAL_TO_INT(IF_MONITOR[331] * 10);	// 33422 Diesel injection duration offset 5
	Modbus_input34[23]				:=	REAL_TO_INT(IF_MONITOR[332] * 10);	// 33423 Diesel injection duration offset 6
	Modbus_input34[24]				:=	REAL_TO_INT(IF_MONITOR[333] * 10);	// 33424 Diesel injection duration offset 7
	Modbus_input34[25]				:=	REAL_TO_INT(IF_MONITOR[334] * 10);	// 33425 Diesel injection duration offset 8
	Modbus_input34[26]				:=	REAL_TO_INT(IF_MONITOR[335] * 10);	// 33426 Diesel injection duration offset 9
	Modbus_input34[27]				:=	REAL_TO_INT(IF_MONITOR[336] * 10);	// 33427 Diesel injection duration offset 10
	Modbus_input34[28]				:=	REAL_TO_INT(IF_MONITOR[337] * 100);	// 33428 Diesel injection timing offset 1
	Modbus_input34[29]				:=	REAL_TO_INT(IF_MONITOR[338] * 100);	// 33429 Diesel injection timing offset 2
	Modbus_input34[30]				:=	REAL_TO_INT(IF_MONITOR[339] * 100);	// 33430 Diesel injection timing offset 3
	Modbus_input34[31]				:=	REAL_TO_INT(IF_MONITOR[340] * 100);	// 33431 Diesel injection timing offset 4
	Modbus_input34[32]				:=	REAL_TO_INT(IF_MONITOR[341] * 100);	// 33432 Diesel injection timing offset 5
	Modbus_input34[33]				:=	REAL_TO_INT(IF_MONITOR[342] * 100);	// 33433 Diesel injection timing offset 6
	Modbus_input34[34]				:=	REAL_TO_INT(IF_MONITOR[343] * 100);	// 33434 Diesel injection timing offset 7
	Modbus_input34[35]				:=	REAL_TO_INT(IF_MONITOR[344] * 100);	// 33435 Diesel injection timing offset 8
	Modbus_input34[36]				:=	REAL_TO_INT(IF_MONITOR[345] * 100);	// 33436 Diesel injection timing offset 9
	Modbus_input34[37]				:=	REAL_TO_INT(IF_MONITOR[346] * 100);	// 33437 Diesel injection timing offset 10	
	Modbus_input34[38]				:=	REAL_TO_INT(IF_MONITOR[347] * 10);	// 33438 Diesel fuel injection duration start
	Modbus_input34[39]				:=	REAL_TO_INT(IF_MONITOR[348] * 10);	// 33439 Diesel fuel injection duration Max. limit by CA press.
		
	Modbus_input34[40]				:=	REAL_TO_INT(IF_MONITOR[349] / 0.01); //33440 Pilot fuel target global balancing Pmax target
	Modbus_input34[41]				:=	REAL_TO_INT(IF_MONITOR[350] / 0.01); //33441 Pilot fuel target global balancing CoC target
	Modbus_input34[42]				:=	REAL_TO_INT(IF_MONITOR[351] / 0.01); //33442 Pilot fuel SoC target(ATDC)
	Modbus_input34[43]				:=	REAL_TO_INT(IF_MONITOR[352] / 0.01); // 33443 Gas DOI balancing DOI offset Min
	Modbus_input34[44]				:=	REAL_TO_INT(IF_MONITOR[353]); // 33444 Load rejection support
	Modbus_input34[45]				:=	REAL_TO_INT(IF_MONITOR[354] / 0.01); // Center of Combustion Mean

	Modbus_input34[46]				:=	REAL_TO_INT(IF_MONITOR[355]*100);	//3446 CoV Pmax Cylinder A1	  
	Modbus_input34[47]				:=	REAL_TO_INT(IF_MONITOR[356]*100);	//3447 CoV Pmax Cylinder A2	  
	Modbus_input34[48]				:=	REAL_TO_INT(IF_MONITOR[357]*100);	//3448 CoV Pmax Cylinder A3	  
	Modbus_input34[49]				:=	REAL_TO_INT(IF_MONITOR[358]*100);	//3449 CoV Pmax Cylinder A4	  
	Modbus_input34[50]				:=	REAL_TO_INT(IF_MONITOR[359]*100);	//3450 CoV Pmax Cylinder A5	  
	Modbus_input34[51]				:=	REAL_TO_INT(IF_MONITOR[360]*100);	//3451 CoV Pmax Cylinder A6	  
	Modbus_input34[52]				:=	REAL_TO_INT(IF_MONITOR[361]*100);	//3452 CoV Pmax Cylinder A7	  
	Modbus_input34[53]				:=	REAL_TO_INT(IF_MONITOR[362]*100);	//3453 CoV Pmax Cylinder A8	  
	Modbus_input34[54]				:=	REAL_TO_INT(IF_MONITOR[363]*100);	//3454 CoV Pmax Cylinder A9	  
	Modbus_input34[55]				:=	REAL_TO_INT(IF_MONITOR[364]*100);	//3455 CoV Pmax Cylinder A10	
	Modbus_input34[56]				:=	REAL_TO_INT(IF_MONITOR[365]*100);	//3456 CoV IMEP Cylinder A1	  
	Modbus_input34[57]				:=	REAL_TO_INT(IF_MONITOR[366]*100);	//3457 CoV IMEP Cylinder A2	  
	Modbus_input34[58]				:=	REAL_TO_INT(IF_MONITOR[367]*100);	//3458 CoV IMEP Cylinder A3	  
	Modbus_input34[59]				:=	REAL_TO_INT(IF_MONITOR[368]*100);	//3459 CoV IMEP Cylinder A4	  
	Modbus_input34[60]				:=	REAL_TO_INT(IF_MONITOR[369]*100);	//3460 CoV IMEP Cylinder A5	  
	Modbus_input34[61]				:=	REAL_TO_INT(IF_MONITOR[370]*100);	//3461 CoV IMEP Cylinder A6	  
	Modbus_input34[62]				:=	REAL_TO_INT(IF_MONITOR[371]*100);	//3462 CoV IMEP Cylinder A7	  
	Modbus_input34[63]				:=	REAL_TO_INT(IF_MONITOR[372]*100);	//3463 CoV IMEP Cylinder A8	  
	Modbus_input34[64]				:=	REAL_TO_INT(IF_MONITOR[373]*100);	//3464 CoV IMEP Cylinder A9	  
	Modbus_input34[65]				:=	REAL_TO_INT(IF_MONITOR[374]*100);	//3465 CoV IMEP Cylinder A10	
		
		
	//2026-06-09 e-FIP	
	Modbus_input34[66]				:=	REAL_TO_INT(IF_MONITOR[375] * 10);	// 33466 Diesel inj. speed dependent MAX
	Modbus_input34[67]				:=	REAL_TO_INT(IF_MONITOR[376] * 10);	//33467 Diesel injection global duration
	Modbus_input34[68]				:=	REAL_TO_INT(IF_MONITOR[377] * 10);	//33468 Diesel injection global duration(ms)
	Modbus_input34[69]				:=	REAL_TO_INT(IF_MONITOR[378]);	//33469 Active Diesel DOI balancing
	Modbus_input34[70]				:=	REAL_TO_INT(IF_MONITOR[379]);	//33470 Active Diesel Timing balancing
	Modbus_input34[71]				:=	REAL_TO_INT(IF_MONITOR[380]* 10);	//33471 Diesel injection duration for gas speed control enable
	Modbus_input34[72]				:=	REAL_TO_INT(IF_MONITOR[381]* 1000);	//33472 Diesel injection amount ramp down rate for transfer
	Modbus_input34[73]				:=	REAL_TO_INT(IF_MONITOR[382]* 10);	//33473 Diesel fuel injection cut off duration for transfer
	Modbus_input34[74]				:=	REAL_TO_INT(IF_MONITOR[383]* 10);	//33474 Diesel injection set positon at gas to diesel transfer
	Modbus_input34[75]				:=	REAL_TO_INT(IF_MONITOR[384]* 10);	//33475 Self modified Diesel injection set position at gas to diesel transfer
	Modbus_input34[76]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[0]*10);	//33476 Self modified Diesel injection set position 1
	Modbus_input34[77]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[1]*10);	//33477 Self modified Diesel injection set position 2
	Modbus_input34[78]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[2]*10);	//33478 Self modified Diesel injection set position 3
	Modbus_input34[79]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[3]*10);	//33479 Self modified Diesel injection set position 4
	Modbus_input34[80]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[4]*10);	//33480 Self modified Diesel injection set position 5
	Modbus_input34[81]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[5]*10);	//33481 Self modified Diesel injection set position 6
	Modbus_input34[82]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[6]*10);	//33482 Self modified Diesel injection set position 7
	Modbus_input34[83]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[7]*10);	//33483 Self modified Diesel injection set position 8
	Modbus_input34[84]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[8]*10);	//33484 Self modified Diesel injection set position 9
	Modbus_input34[85]				:=	REAL_TO_INT(IF_OUT_DIESEL_MATRIX_GAIN[9]*10);	//33485 Self modified Diesel injection set position 10
	Modbus_input34[86]				:=	REAL_TO_INT(IF_MONITOR[395]* 100);	//33486 Diesel injection global timing offset (HFO) BTDC	
	

	// 260605 VVT monitor by BJE
	Modbus_input34[91]				:=  REAL_TO_INT(IF_MONITOR[400]*10); //33491 in-VVT active timing(Diesel)
	Modbus_input34[92]				:=  REAL_TO_INT(IF_MONITOR[401]*10); //33492 in-VVT active timing(Gas)
	Modbus_input34[93]				:=  REAL_TO_INT(IF_MONITOR[402]*10); //33493 in-VVT close timing(Diesel)
	Modbus_input34[94]				:=  REAL_TO_INT(IF_MONITOR[403]*10); //33494 in-VVT close timing(Gas)
	Modbus_input34[95]				:=  REAL_TO_INT(IF_MONITOR[404]*10); //33495 VVT close delay factor1
	Modbus_input34[96]				:=  REAL_TO_INT(IF_MONITOR[405]*10); //33496 VVT close delay factor2
	Modbus_input34[97]				:=  REAL_TO_INT(IF_MONITOR[406]*10); //33497 in-VVT balancing Max
	Modbus_input34[98]				:=  REAL_TO_INT(IF_MONITOR[407]*10); //33498 in-VVT balancing Min
	Modbus_input34[99]				:=  REAL_TO_INT(IF_MONITOR[408]*100); //33499 in-VVT balancing Pcomp target
	Modbus_input35[00]				:=  REAL_TO_INT(IF_MONITOR[409]*10); //33500 ex-VVT active timing(Diesel)
	Modbus_input35[01]				:=  REAL_TO_INT(IF_MONITOR[410]*10); //33501 ex-VVT active timing(Gas)
	Modbus_input35[02]				:=  REAL_TO_INT(IF_MONITOR[411]*10); //33502 ex-VVT close timing(Diesel)
	Modbus_input35[03]				:=  REAL_TO_INT(IF_MONITOR[412]*10); //33503 ex-VVT close timing(Gas)
	Modbus_input35[04]				:=  REAL_TO_INT(IF_MONITOR[413]*10); //33504 in-VVT active timing
	Modbus_input35[05]				:=  REAL_TO_INT(IF_MONITOR[414]*10); //33505 in-VVT close timing
	Modbus_input35[06]				:=  REAL_TO_INT(IF_MONITOR[415]*10); //33506 in-VVT general duration
	Modbus_input35[07]				:=  REAL_TO_INT(IF_MONITOR[416]*10); //33507 in-VVT delay factor by LO temp
	Modbus_input35[08]				:=  REAL_TO_INT(IF_MONITOR[417]*10); //33508 in-VVT delay factor by close timing
	Modbus_input35[09]				:=  REAL_TO_INT(IF_MONITOR[418]*10); //33509 spare
	Modbus_input35[10]				:=  REAL_TO_INT(IF_MONITOR[419]*10); //33510 spare 
	Modbus_input35[11]				:=  REAL_TO_INT(IF_MONITOR[420]*10); //33511 spare
	Modbus_input35[12]				:=  REAL_TO_INT(IF_MONITOR[421]*10); //33512 spare 
	Modbus_input35[13]				:=  REAL_TO_INT(IF_MONITOR[422]*10); //33513 spare 
	Modbus_input35[14]				:=  REAL_TO_INT(IF_MONITOR[423]*10); //33514 spare 
	Modbus_input35[15]				:=  REAL_TO_INT(IF_MONITOR[424]*10); //33515 spare 
	Modbus_input35[16]				:=  REAL_TO_INT(IF_MONITOR[425]*10); //33516 spare 
	Modbus_input35[17]				:=  REAL_TO_INT(IF_MONITOR[426]*10); //33517 spare 
	Modbus_input35[18]				:=  REAL_TO_INT(IF_MONITOR[427]*10); //33518 spare 
	Modbus_input35[19]				:=  REAL_TO_INT(IF_MONITOR[428]*10); //33519 in-VVT offset 1
	Modbus_input35[20]				:=  REAL_TO_INT(IF_MONITOR[429]*10); //33520 in-VVT offset 2
	Modbus_input35[21]				:=  REAL_TO_INT(IF_MONITOR[430]*10); //33521 in-VVT offset 3
	Modbus_input35[22]				:=  REAL_TO_INT(IF_MONITOR[431]*10); //33522 in-VVT offset 4
	Modbus_input35[23]				:=  REAL_TO_INT(IF_MONITOR[432]*10); //33523 in-VVT offset 5
	Modbus_input35[24]				:=  REAL_TO_INT(IF_MONITOR[433]*10); //33524 in-VVT offset 6
	Modbus_input35[25]				:=  REAL_TO_INT(IF_MONITOR[434]*10); //33525 in-VVT offset 7
	Modbus_input35[26]				:=  REAL_TO_INT(IF_MONITOR[435]*10); //33526 in-VVT offset 8
	Modbus_input35[27]				:=  REAL_TO_INT(IF_MONITOR[436]*10); //33527 in-VVT offset 9
	Modbus_input35[28]				:=  REAL_TO_INT(IF_MONITOR[437]*10); //33528 in-VVT offset 10
	Modbus_input35[29]				:=  REAL_TO_INT(IF_MONITOR[438]*10); //33529 in-VVT close timing 1
	Modbus_input35[30]				:=  REAL_TO_INT(IF_MONITOR[439]*10); //33530 in-VVT close timing 2
	Modbus_input35[31]				:=  REAL_TO_INT(IF_MONITOR[440]*10); //33531 in-VVT close timing 3
	Modbus_input35[32]				:=  REAL_TO_INT(IF_MONITOR[441]*10); //33532 in-VVT close timing 4
	Modbus_input35[33]				:=  REAL_TO_INT(IF_MONITOR[442]*10); //33533 in-VVT close timing 5
	Modbus_input35[34]				:=  REAL_TO_INT(IF_MONITOR[443]*10); //33534 in-VVT close timing 6
	Modbus_input35[35]				:=  REAL_TO_INT(IF_MONITOR[444]*10); //33535 in-VVT close timing 7
	Modbus_input35[36]				:=  REAL_TO_INT(IF_MONITOR[445]*10); //33536 in-VVT close timing 8
	Modbus_input35[37]				:=  REAL_TO_INT(IF_MONITOR[446]*10); //33537 in-VVT close timing 9
	Modbus_input35[38]				:=  REAL_TO_INT(IF_MONITOR[447]*10); //33538 in-VVT close timing 10
	Modbus_input35[39]				:=  REAL_TO_INT(IF_MONITOR[448]); //33539 Pcomp 1 Sensor Fail
	Modbus_input35[40]				:=  REAL_TO_INT(IF_MONITOR[449]); //33540 Pcomp 2 Sensor Fail
	Modbus_input35[41]				:=  REAL_TO_INT(IF_MONITOR[450]); //33541 Pcomp 3 Sensor Fail
	Modbus_input35[42]				:=  REAL_TO_INT(IF_MONITOR[451]); //33542 Pcomp 4 Sensor Fail
	Modbus_input35[43]				:=  REAL_TO_INT(IF_MONITOR[452]); //33543 Pcomp 5 Sensor Fail
	Modbus_input35[44]				:=  REAL_TO_INT(IF_MONITOR[453]); //33544 Pcomp 6 Sensor Fail
	Modbus_input35[45]				:=  REAL_TO_INT(IF_MONITOR[454]); //33545 Pcomp 7 Sensor Fail
	Modbus_input35[46]				:=  REAL_TO_INT(IF_MONITOR[455]); //33546 Pcomp 8 Sensor Fail
	Modbus_input35[47]				:=  REAL_TO_INT(IF_MONITOR[456]); //33547 Pcomp 9 Sensor Fail
	Modbus_input35[48]				:=  REAL_TO_INT(IF_MONITOR[457]); //33548 Pcomp 10 Sensor Fail
	Modbus_input35[49]				:=  REAL_TO_INT(IF_MONITOR[458]*100); //33549 Pcomp mean 1
	Modbus_input35[50]				:=  REAL_TO_INT(IF_MONITOR[459]*100); //33550 Pcomp mean 2
	Modbus_input35[51]				:=  REAL_TO_INT(IF_MONITOR[460]*100); //33551 Pcomp mean 3
	Modbus_input35[52]				:=  REAL_TO_INT(IF_MONITOR[461]*100); //33552 Pcomp mean 4
	Modbus_input35[53]				:=  REAL_TO_INT(IF_MONITOR[462]*100); //33553 Pcomp mean 5
	Modbus_input35[54]				:=  REAL_TO_INT(IF_MONITOR[463]*100); //33554 Pcomp mean 6
	Modbus_input35[55]				:=  REAL_TO_INT(IF_MONITOR[464]*100); //33555 Pcomp mean 7
	Modbus_input35[56]				:=  REAL_TO_INT(IF_MONITOR[465]*100); //33556 Pcomp mean 8
	Modbus_input35[57]				:=  REAL_TO_INT(IF_MONITOR[466]*100); //33557 Pcomp mean 9
	Modbus_input35[58]				:=  REAL_TO_INT(IF_MONITOR[467]*100); //33558 Pcomp mean 10
	Modbus_input35[59]				:=  REAL_TO_INT(IF_MONITOR[468]*100); //33559 Pcomp mean value
	Modbus_input35[60]				:=  REAL_TO_INT(IF_MONITOR[469]*10); //33560 ex-VVT delay factor by LO temp
	Modbus_input35[61]				:=  REAL_TO_INT(IF_MONITOR[470]*10); //33561 ex-VVT delay factor by close timing
	Modbus_input35[62]				:=  REAL_TO_INT(IF_MONITOR[471]*10); //33562 ex-VVT active timing
	Modbus_input35[63]				:=  REAL_TO_INT(IF_MONITOR[472]*10); //33563 ex-VVT close timing
	Modbus_input35[64]				:=  REAL_TO_INT(IF_MONITOR[473]*10); //33564 ex-VVT general duration
	Modbus_input35[65]				:=  REAL_TO_INT(IF_MONITOR[474]*10); //33565 ex-VVT duration 1
	Modbus_input35[66]				:=  REAL_TO_INT(IF_MONITOR[475]*10); //33566 ex-VVT duration 2
	Modbus_input35[67]				:=  REAL_TO_INT(IF_MONITOR[476]*10); //33567 ex-VVT duration 3
	Modbus_input35[68]				:=  REAL_TO_INT(IF_MONITOR[477]*10); //33568 ex-VVT duration 4
	Modbus_input35[69]				:=  REAL_TO_INT(IF_MONITOR[478]*10); //33569 ex-VVT duration 5
	Modbus_input35[70]				:=  REAL_TO_INT(IF_MONITOR[479]*10); //33570 ex-VVT duration 6
	Modbus_input35[71]				:=  REAL_TO_INT(IF_MONITOR[480]*10); //33571 ex-VVT duration 7
	Modbus_input35[72]				:=  REAL_TO_INT(IF_MONITOR[481]*10); //33572 ex-VVT duration 8
	Modbus_input35[73]				:=  REAL_TO_INT(IF_MONITOR[482]*10); //33573 ex-VVT duration 9
	Modbus_input35[74]				:=  REAL_TO_INT(IF_MONITOR[483]*10); //33574 ex-VVT duration 10
	Modbus_input35[75]				:=  REAL_TO_INT(IF_MONITOR[484]*10); //33575 ex-VVT close timing 1
	Modbus_input35[76]				:=  REAL_TO_INT(IF_MONITOR[485]*10); //33576 ex-VVT close timing 2
	Modbus_input35[77]				:=  REAL_TO_INT(IF_MONITOR[486]*10); //33577 ex-VVT close timing 3
	Modbus_input35[78]				:=  REAL_TO_INT(IF_MONITOR[487]*10); //33578 ex-VVT close timing 4
	Modbus_input35[79]				:=  REAL_TO_INT(IF_MONITOR[488]*10); //33579 ex-VVT close timing 5
	Modbus_input35[80]				:=  REAL_TO_INT(IF_MONITOR[489]*10); //33580 ex-VVT close timing 6
	Modbus_input35[81]				:=  REAL_TO_INT(IF_MONITOR[490]*10); //33581 ex-VVT close timing 7
	Modbus_input35[82]				:=  REAL_TO_INT(IF_MONITOR[491]*10); //33582 ex-VVT close timing 8
	Modbus_input35[83]				:=  REAL_TO_INT(IF_MONITOR[492]*10); //33583 ex-VVT close timing 9
	Modbus_input35[84]				:=  REAL_TO_INT(IF_MONITOR[493]*10); //33584 ex-VVT close timing 10	
	Modbus_input35[85]				:=  REAL_TO_INT(IF_MONITOR[494]*100); //33585 in-VVT balancing Pcomp target(Diesel)
	Modbus_input35[86]				:=  REAL_TO_INT(IF_MONITOR[495]*100); //33586 in-VVT balancing Pcomp target(Gas)
					   
		//HiCMM & LECM RTDCD Pcomp
	Modbus_input37[00] 				:= LREAL_TO_INT(CmmRxData.Coc[0] * -100);      // 33700 Center of combustion 1
	Modbus_input37[01] 				:= LREAL_TO_INT(CmmRxData.Eoc[0] * -100);      // 33701 Duration of combustion 1
	Modbus_input37[02] 				:= LREAL_TO_INT(CmmRxData.Soc[0] * -100);      // 33702 Start of combustion 1
	Modbus_input37[03] 				:= LREAL_TO_INT(CmmRxData.Imep[0] * 100);     // 33703 IMEP 1

	Modbus_input37[04]  			:= LREAL_TO_INT(CmmRxData.Coc[1] * -100);      // 33704 Center of combustion 2
	Modbus_input37[05]  			:= LREAL_TO_INT(CmmRxData.Eoc[1] * -100);      // 33705 Duration of combustion 2
		Modbus_input37[06]  			:= LREAL_TO_INT(CmmRxData.Soc[1] * -100);      // 33706 Start of combustion 2
	Modbus_input37[07]  			:= LREAL_TO_INT(CmmRxData.Imep[1] * 100);     // 33707 IMEP 2

	Modbus_input37[08] 				:= LREAL_TO_INT(CmmRxData.Coc[2] * -100);      // 33708 Center of combustion 3
	Modbus_input37[09] 				:= LREAL_TO_INT(CmmRxData.Eoc[2] * -100);      // 33709 Duration of combustion 3
	Modbus_input37[10]  			:= LREAL_TO_INT(CmmRxData.Soc[2] * -100);      // 33710 Start of combustion 3
	Modbus_input37[11]  			:= LREAL_TO_INT(CmmRxData.Imep[2] * 100);     // 33711 IMEP 3

	Modbus_input37[12] 				:= LREAL_TO_INT(CmmRxData.Coc[3] * -100);      // 33712 Center of combustion 4
	Modbus_input37[13] 				:= LREAL_TO_INT(CmmRxData.Eoc[3] * -100);      // 33713 Duration of combustion 4
	Modbus_input37[14]  			:= LREAL_TO_INT(CmmRxData.Soc[3] * -100);      // 33714 Start of combustion 4
	Modbus_input37[15]  			:= LREAL_TO_INT(CmmRxData.Imep[3] * 100);     // 33715 IMEP 4

	Modbus_input37[16] 				:= LREAL_TO_INT(CmmRxData.Coc[4] * -100);      // 33716 Center of combustion 5
	Modbus_input37[17] 				:= LREAL_TO_INT(CmmRxData.Eoc[4] * -100);      // 33717 Duration of combustion 5
	Modbus_input37[18]  			:= LREAL_TO_INT(CmmRxData.Soc[4] * -100);      // 33718 Start of combustion 5
	Modbus_input37[19]  			:= LREAL_TO_INT(CmmRxData.Imep[4] * 100);     // 33719 IMEP 5

	Modbus_input37[20]  			:= LREAL_TO_INT(CmmRxData.Coc[5] * -100);      // 33720 Center of combustion 6
	Modbus_input37[21]  			:= LREAL_TO_INT(CmmRxData.Eoc[5] * -100);      // 33721 Duration of combustion 6
	Modbus_input37[22]  			:= LREAL_TO_INT(CmmRxData.Soc[5] * -100);      // 33722 Start of combustion 6
	Modbus_input37[23]  			:= LREAL_TO_INT(CmmRxData.Imep[5] * 100);     // 33723 IMEP 6

	Modbus_input37[24]  			:= LREAL_TO_INT(CmmRxData.Coc[6] * -100);      // 33724 Center of combustion 7
	Modbus_input37[25]  			:= LREAL_TO_INT(CmmRxData.Eoc[6] * -100);      // 33725 Duration of combustion 7
	Modbus_input37[26]  			:= LREAL_TO_INT(CmmRxData.Soc[6] * -100);      // 33726 Start of combustion 7
	Modbus_input37[27]  			:= LREAL_TO_INT(CmmRxData.Imep[6] * 100);     // 33727 IMEP 7

	Modbus_input37[28]  			:= LREAL_TO_INT(CmmRxData.Coc[7] * -100);      // 33728 Center of combustion 8
	Modbus_input37[29]  			:= LREAL_TO_INT(CmmRxData.Eoc[7] * -100);      // 33729 Duration of combustion 8
	Modbus_input37[30]  			:= LREAL_TO_INT(CmmRxData.Soc[7] * -100);      // 33730 Start of combustion 8
	Modbus_input37[31]  			:= LREAL_TO_INT(CmmRxData.Imep[7] * 100);     // 33731 IMEP 8

	Modbus_input37[32]  			:= LREAL_TO_INT(CmmRxData.Coc[8] * -100);      // 33732 Center of combustion 9
	Modbus_input37[33]  			:= LREAL_TO_INT(CmmRxData.Eoc[8] * -100);      // 33733 Duration of combustion 9
	Modbus_input37[34]  			:= LREAL_TO_INT(CmmRxData.Soc[8] * -100);      // 33734 Start of combustion 9
	Modbus_input37[35]  			:= LREAL_TO_INT(CmmRxData.Imep[8] * 100);     // 33735 IMEP 9

	Modbus_input37[36]  			:= LREAL_TO_INT(CmmRxData.Coc[9] * -100);      // 33736 Center of combustion 10
	Modbus_input37[37]  			:= LREAL_TO_INT(CmmRxData.Eoc[9] * -100);      // 33737 Duration of combustion 10
	Modbus_input37[38]  			:= LREAL_TO_INT(CmmRxData.Soc[9] * -100);      // 33738 Start of combustion 10
	Modbus_input37[39]  			:= LREAL_TO_INT(CmmRxData.Imep[9] * 100);     // 33739 IMEP 10

	Modbus_input37[40]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[0] * 10);  // 33740 PT24-1
	Modbus_input37[41]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[1] * 10);  // 33741 PT24-2
	Modbus_input37[42]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[2] * 10);  // 33742 PT24-3
	Modbus_input37[43]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[3] * 10);  // 33743 PT24-4
	Modbus_input37[44]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[4] * 10);  // 33744 PT24-5
	Modbus_input37[45]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[5] * 10);  // 33745 PT24-6
	Modbus_input37[46]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[6] * 10);  // 33746 PT24-7
	Modbus_input37[47]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[7] * 10);  // 33747 PT24-8
	Modbus_input37[48]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[8] * 10);  // 33748 PT24-9
	Modbus_input37[49]  			:= LREAL_TO_INT(CmmRxData.PeakPressure[9] * 10);  // 33749 PT24-10

	Modbus_input37[50]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[0]); //33750 Knock signal intensity (CP) 1 (HiCMM)
	Modbus_input37[51]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[1]);
	Modbus_input37[52]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[2]);
	Modbus_input37[53]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[3]);
	Modbus_input37[54]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[4]);
	Modbus_input37[55]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[5]);
	Modbus_input37[56]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[6]);
	Modbus_input37[57]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[7]);
	Modbus_input37[58]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[8]);
	Modbus_input37[59]  			:= LREAL_TO_INT(CmmRxData.KnockLevel[9]);	

	Modbus_input37[60]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[0] * 1000);//33760 Heat Release (HR) #01 (HiCMM)
	Modbus_input37[61]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[1] * 1000);
	Modbus_input37[62]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[2] * 1000);
	Modbus_input37[63]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[3] * 1000);
	Modbus_input37[64]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[4] * 1000);
	Modbus_input37[65]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[5] * 1000);
	Modbus_input37[66]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[6] * 1000);
	Modbus_input37[67]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[7] * 1000);
	Modbus_input37[68]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[8] * 1000);
	Modbus_input37[69]  			:= LREAL_TO_INT(CmmRxData.HeatRelease[9] * 1000);

	Modbus_input37[70]  			:= LREAL_TO_INT(CmmRxData.Pcomp[0] * 1000);//33770 Compression Pressure (Pcomp) 1 (HiCMM) //2026-07-15 whj Mpa --> bar
	Modbus_input37[71]	   		 	:= LREAL_TO_INT(CmmRxData.Pcomp[1] * 1000);
	Modbus_input37[72]  			:= LREAL_TO_INT(CmmRxData.Pcomp[2] * 1000);
	Modbus_input37[73]  			:= LREAL_TO_INT(CmmRxData.Pcomp[3] * 1000);
	Modbus_input37[74]				:= LREAL_TO_INT(CmmRxData.Pcomp[4] * 1000);
	Modbus_input37[75]  			:= LREAL_TO_INT(CmmRxData.Pcomp[5] * 1000);
	Modbus_input37[76]	  		  	:= LREAL_TO_INT(CmmRxData.Pcomp[6] * 1000);
	Modbus_input37[77]  			:= LREAL_TO_INT(CmmRxData.Pcomp[7] * 1000);
	Modbus_input37[78]				:= LREAL_TO_INT(CmmRxData.Pcomp[8] * 1000);
	Modbus_input37[79]				:= LREAL_TO_INT(CmmRxData.Pcomp[9] * 1000);

	Modbus_input37[80]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[0]);//33780 Combustion Cycle Counter 1 (HiCMM)
	Modbus_input37[81]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[1]);
	Modbus_input37[82]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[2]);
	Modbus_input37[83]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[3]);
	Modbus_input37[84]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[4]);
	Modbus_input37[85]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[5]);
	Modbus_input37[86]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[6]);
	Modbus_input37[87]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[7]);
	Modbus_input37[88]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[8]);
	Modbus_input37[89]				:= LREAL_TO_INT(CmmRxData.CombCycleCounter[9]);
	
	(*	
	Modbus_input37[90]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[0]);//33790 Pressure Sensor Preliminary FMI  #01(CAN 5bit) (HiCMM)
	Modbus_input37[91]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[1]);
	Modbus_input37[92]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[2]);
	Modbus_input37[93]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[3]);
	Modbus_input37[94]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[4]);
	Modbus_input37[95]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[5]);
	Modbus_input37[96]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[6]);
	Modbus_input37[97]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[7]);
	Modbus_input37[98]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[8]);
	Modbus_input37[99]				:= LREAL_TO_INT(CmmRxData.adRtcdcFmi[9]);
	*)
	
	Modbus_input38[00]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[0]*100);//33800 Compression Pressure (Pcomp) 1 (RTCDC)
	Modbus_input38[01]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[1]*100);
	Modbus_input38[02]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[2]*100);
	Modbus_input38[03]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[3]*100);
	Modbus_input38[04]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[4]*100);
	Modbus_input38[05]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[5]*100);
	Modbus_input38[06]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[6]*100);
	Modbus_input38[07]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[7]*100);
	Modbus_input38[08]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[8]*100);
	Modbus_input38[09]				:= LREAL_TO_INT(strLecmA_Rx.adRtcdcPcomp[9]*100);
		
		
		//Added. 22.11.16 Engine mode with mod/hfo 
		(*IF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 0) THEN		//33319 
		Modbus_input33[19]				:=	2;	 
		ELSIF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 1) THEN 
		Modbus_input33[19]				:=	3;	 
		ELSIF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 2) THEN 
		Modbus_input33[19]				:=	4; 
		ELSIF (Modbus_input30[30] = 3) THEN 
		Modbus_input33[19]				:= 5; 
		ELSE 
		Modbus_input33[19]				:= Modbus_input30[30]; 
		END_IF; *)
	
		(*0 : BLACKOUT
		1 : BACKUP
		2 : DIESEL(MDO)
		3 : DIESEL(HFO)
		4 : DIESEL(Change)
		5 : GAS
		6 : Fuel Sharing*)
		IF (Modbus_input30[30] = 0) OR (Modbus_input30[30] = 1)     THEN		
			Modbus_input33[19]  := Modbus_input30[30];	 
		ELSIF (Modbus_input30[30] = 4)                              THEN 
			Modbus_input33[19]	:= 6;	 
		ELSIF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 0) THEN		
			Modbus_input33[19]	:= 2;	 
		ELSIF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 1) THEN 
			Modbus_input33[19]	:= 3;	 
		ELSIF (Modbus_input30[30] = 2) AND (Modbus_input31[45] = 2) THEN 
			Modbus_input33[19]	:= 4; 
		ELSIF (Modbus_input30[30] = 3) THEN 
			Modbus_input33[19]	:= 5; 
		END_IF;
	
	//ADD Ver 1_0_28
	Modbus_input16[33].10			:=	 IF_EVENT[218]; //31633
	Modbus_input16[33].11			:=	 IF_EVENT[219];	//31633
	Modbus_input16[33].12			:=	 IF_EVENT[220];	//31633	
	Modbus_input16[33].13			:=	 IF_EVENT[221];	//31633
	Modbus_input16[33].14			:=	 IF_EVENT[222];	//31633
	Modbus_input16[33].15			:=	 IF_EVENT[223];	//31633
	Modbus_input16[34].0			:=	 IF_EVENT[224];	//31640 // May. 31, 2021. Address changed (31640.0 -> 31634.0)
	Modbus_input16[34].1			:=	 IF_EVENT[225]; //31640 // May. 31, 2021. Address changed (31640.1 -> 31634.1)
	Modbus_input16[34].2			:=	 gstrAcmIoMon.astrAcm_Do[3].abValue[1];//IF_EVENT[226];	//31640   2021-05-31 // May. 31, 2021. Address changed (31640.2 -> 31634.2)
	Modbus_input16[34].3			:=	 gstrAcmIoMon.astrAcm_Di[5].abValue[5];	//31633	 // MSS DI //260616 35CDF IO Module Array Change 6->5
	Modbus_input16[34].4			:=	 gstrAcmIoMon.astrAcm_Do[3].abValue[10];	//31633
	Modbus_input16[34].5			:=	 IF_EVENT[229];	//31634
	Modbus_input16[34].6			:=	 IF_EVENT[230];	//31634
	Modbus_input16[34].7			:=	 gstrMcmIoMon.astrMcm_Do[0].abValue[9];	//31634 AIR CUT OFF VALVE

	
	Modbus_input16[34].8			:=	 IF_EVENT[232];	//31634 23-02-22 EVENT - Requested fuel sharing ratio out of limit

	//ADD Ver 1_0_29
	//Modbus 10000 Address position chg 
		
		Modbus_TEST_ON					:=	bTestMode = TRUE AND (Modbus_hold50[30].0 OR Modbus_hold50_2[30].0);
	
		IF Modbus_hold50[30].0 = TRUE AND Modbus_TEST_ON = TRUE THEN
			AcmMod[499]   := Modbus_TEST_Address  := Modbus_hold50[31];
			AcmMod[498].0 := Modbus_whold50[30].0 := Modbus_TEST_ON;
	
		ELSIF Modbus_hold50_2[30].0 = TRUE AND Modbus_TEST_ON = TRUE THEN
			AcmMod[499]   := Modbus_TEST_Address   := Modbus_hold50_2[31];
			AcmMod[498].0 := Modbus_hold50_2[30].0 := Modbus_TEST_ON;
	
		ELSE //Modbus_hold50[30].0 = FALSE AND  Modbus_hold50_2[30].0 = FALSE OR Modbus_TEST_ON = FALSE THEN
			AcmMod[499]   := Modbus_whold50[31]	  := Modbus_hold50_2[31]    := Modbus_TEST_Address	:= 	0;
			AcmMod[498].0 := Modbus_whold50[30].0 := Modbus_hold50_2[30].0 := Modbus_TEST_ON	:= 	FALSE;
	
		END_IF
	
		//AcmMod[498].0					:=	Modbus_whold50[30].0			:=	Modbus_TEST_ON;
		//AcmMod[499]						:= 	Modbus_whold50[31]				:= 	Modbus_TEST_Address;
	

		Mod_Step 						:=  0;
	
		IF Modbus_TEST_ON = TRUE THEN
			//ALARM
			FOR Mod_Step := 0 TO 99 BY 1 DO
				Modbus_inputST0[Mod_Step] := 0;
				Modbus_inputST1[Mod_Step] := 0;
				Modbus_inputST2[Mod_Step] := 0;
				Modbus_inputST3[Mod_Step] := 0;
				Modbus_inputST4[Mod_Step] := 0;
				Modbus_inputST5[Mod_Step] := 0;
				Modbus_inputST6[Mod_Step] := 0;
				Modbus_inputST7[Mod_Step] := 0;
				Modbus_inputST8[Mod_Step] := 0;
				Modbus_inputST9[Mod_Step] := 0;
				Modbus_inputST10[Mod_Step] := 0;
				Modbus_inputST11[Mod_Step] := 0;
				Modbus_inputST12[Mod_Step] := 0;
				Modbus_inputST13[Mod_Step] := 0;
				Modbus_inputST14[Mod_Step] := 0;
				Modbus_inputST15[Mod_Step] := 0;
				Modbus_inputST16[Mod_Step] := 0;
				Modbus_inputST17[Mod_Step] := 0;
				Modbus_inputST18[Mod_Step] := 0;
				Modbus_inputST19[Mod_Step] := 0;
				Modbus_inputST20[Mod_Step] := 0;
				Modbus_inputST22[Mod_Step] := 0;
				Modbus_inputST23[Mod_Step] := 0;
				Modbus_inputST24[Mod_Step] := 0;
				Modbus_inputST25[Mod_Step] := 0;
			Modbus_inputST26[Mod_Step] := 0;
		END_FOR;
		
		Modbus_TEST_Address 			:= (Modbus_TEST_Address - 10000);
		
		IF (Modbus_TEST_Address >= 0) AND (Modbus_TEST_Address < 100) THEN
			Modbus_inputST0[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 100) AND (Modbus_TEST_Address < 200) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 100);
			Modbus_inputST1[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 200) AND (Modbus_TEST_Address < 300) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 200);
			Modbus_inputST2[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 300) AND (Modbus_TEST_Address < 400) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 300);
			Modbus_inputST3[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 400) AND (Modbus_TEST_Address < 500) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 400);
			Modbus_inputST4[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 500) AND (Modbus_TEST_Address < 600) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 500);
			Modbus_inputST5[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 600) AND (Modbus_TEST_Address < 700) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 600);
			Modbus_inputST6[Modbus_TEST_Address] := TRUE;	
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 700) AND (Modbus_TEST_Address < 800) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 700);
			Modbus_inputST7[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 800) AND (Modbus_TEST_Address < 900) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 800);
			Modbus_inputST8[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 900) AND (Modbus_TEST_Address < 1000) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 900);
			Modbus_inputST9[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1000) AND (Modbus_TEST_Address < 1100) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1000);
			Modbus_inputST10[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1100) AND (Modbus_TEST_Address < 1200) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1100);
			Modbus_inputST11[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1200) AND (Modbus_TEST_Address < 1300) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1200);
			Modbus_inputST12[Modbus_TEST_Address] := TRUE;			
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1300) AND (Modbus_TEST_Address < 1400) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1300);
			Modbus_inputST13[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1400) AND (Modbus_TEST_Address < 1500) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1400);
			Modbus_inputST14[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1500) AND (Modbus_TEST_Address < 1600) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1500);
			Modbus_inputST15[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1600) AND (Modbus_TEST_Address < 1700) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1600);
			Modbus_inputST16[Modbus_TEST_Address] := TRUE;	
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1700) AND (Modbus_TEST_Address < 1800) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1700);
			Modbus_inputST17[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1800) AND (Modbus_TEST_Address < 1900) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1800);
			Modbus_inputST18[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 1900) AND (Modbus_TEST_Address < 2000) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 1900);
			Modbus_inputST19[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2000) AND (Modbus_TEST_Address < 2100) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2000);
			Modbus_inputST20[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2100) AND (Modbus_TEST_Address < 2200) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2100);
			Modbus_inputST21[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2200) AND (Modbus_TEST_Address < 2300) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2200);
			Modbus_inputST22[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2300) AND (Modbus_TEST_Address < 2400) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2300);
			Modbus_inputST23[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2400) AND (Modbus_TEST_Address < 2500) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2400);
			Modbus_inputST24[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2500) AND (Modbus_TEST_Address < 2600) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2500);
			Modbus_inputST25[Modbus_TEST_Address] := TRUE;
			Modbus_TEST_FAIL := FALSE;
		ELSIF (Modbus_TEST_Address >= 2600) AND (Modbus_TEST_Address < 2700) THEN  
			Modbus_TEST_Address := (Modbus_TEST_Address - 2600);
			Modbus_inputST26[Modbus_TEST_Address] := TRUE;	
			Modbus_TEST_FAIL := FALSE;
		ELSE
			Modbus_TEST_FAIL := TRUE;
		END_IF;	
		
	ELSE	
		
		AcmMod[499] 					:=   Modbus_whold50[31]	 :=	0;
		
		Modbus_inputST15[29]			:= 	 abMemGtCode[426]; //11529
		Modbus_inputST15[30]			:= 	 abMemGtCode[427]; //11530
		Modbus_inputST15[31]			:= 	 abMemGtCode[384]; //11531
		Modbus_inputST15[32]			:= 	 abMemGtCode[385]; //11532
		Modbus_inputST15[33]			:= 	 abMemGtCode[386]; //11533
		Modbus_inputST15[34]			:= 	 abMemGtCode[387]; //11534
		Modbus_inputST15[35]			:= 	 abMemGtCode[388]; //11535
		Modbus_inputST15[36]			:= 	 abMemGtCode[389]; //11536
		Modbus_inputST15[37]			:= 	 abMemGtCode[390]; //11537
		Modbus_inputST15[38]			:= 	 abMemGtCode[391]; //11538
		Modbus_inputST15[39]			:= 	 abMemGtCode[392]; //11539
		Modbus_inputST15[40]			:= 	 abMemGtCode[393]; //11540
		Modbus_inputST15[41]			:= 	 abMemGtCode[394]; //11541
		Modbus_inputST15[42]			:= 	 abMemGtCode[395]; //11542
		Modbus_inputST15[43]			:= 	 abMemGtCode[396]; //11543
		Modbus_inputST15[44]			:= 	 abMemGtCode[397]; //11544
		Modbus_inputST15[45]			:= 	 abMemGtCode[398]; //11545
		Modbus_inputST15[46]			:= 	 abMemGtCode[399]; //11546
		Modbus_inputST15[47]			:= 	 abMemGtCode[400]; //11547
		Modbus_inputST15[48]			:= 	 abMemGtCode[401]; //11548
		Modbus_inputST15[49]			:= 	 abMemGtCode[402]; //11549
		Modbus_inputST15[50]			:= 	 abMemGtCode[403]; //11550

		//Modbus_inputST8[8]				:=   abMemAlCode[654]; // 10808
		
		Modbus_inputST4[63]				:=	 abMemMsgCode[121]; // 10463
		Modbus_inputST4[64]				:=	 abMemMsgCode[122]; // 10464
		
		//////3_10000_ALARM
		Modbus_inputST4[80]			:=	(abMemAlCode[0]); //10480
		Modbus_inputST4[81]			:=	(abMemAlCode[1]); //10481
		Modbus_inputST4[82]			:=	(abMemAlCode[2]); //10482
		Modbus_inputST4[83]			:=	(abMemAlCode[3]); //10483
		Modbus_inputST4[84]			:=	(abMemAlCode[4]); //10484
		Modbus_inputST4[85]			:=	(abMemAlCode[5]); //10485
		Modbus_inputST4[86]			:=	(abMemAlCode[6]); //10486
		Modbus_inputST4[87]			:=	(abMemAlCode[7]); //10487
		Modbus_inputST4[88]			:=	(abMemAlCode[8]); //10488
		Modbus_inputST4[89]			:=	(abMemAlCode[9]); //10489
		Modbus_inputST4[90]			:=	(abMemAlCode[10]); //10490
		Modbus_inputST4[91]			:=	(abMemAlCode[11]); //10491
		Modbus_inputST4[92]			:=	(abMemAlCode[12]); //10492
		Modbus_inputST4[93]			:=	(abMemAlCode[13]); //10493
		Modbus_inputST4[94]			:=	(abMemAlCode[14]); //10494
		Modbus_inputST4[95]			:=	(abMemAlCode[15]); //10495
		Modbus_inputST4[96]			:=	(abMemAlCode[16]); //10496
		Modbus_inputST4[97]			:=	(abMemAlCode[17]); //10497
		Modbus_inputST4[98]			:=	(abMemAlCode[18]); //10498
		Modbus_inputST4[99]			:=	(abMemAlCode[19]); //10499
		Modbus_inputST5[0]			:=	(abMemAlCode[20]); //10500
		Modbus_inputST5[1]			:=	(abMemAlCode[21]); //10501
		Modbus_inputST5[6]			:=	(abMemAlCode[22]); //10506
		Modbus_inputST5[7]			:=	(abMemAlCode[23]); //10507
		Modbus_inputST5[10]			:=	(abMemAlCode[24]); //10510
		Modbus_inputST5[11]			:=	(abMemAlCode[25]); //10511
		Modbus_inputST5[12]			:=	(abMemAlCode[26]); //10512
		Modbus_inputST5[14]			:=	(abMemAlCode[27]); //10514
		Modbus_inputST5[15]			:=	(abMemAlCode[28]); //10515
		Modbus_inputST5[16]			:=	(abMemAlCode[29]); //10516
		Modbus_inputST5[21]			:=	(abMemAlCode[30]); //10521
		Modbus_inputST5[22]			:=	(abMemAlCode[31]); //10522
		Modbus_inputST5[23]			:=	(abMemAlCode[32]); //10523
		Modbus_inputST5[34]			:=	(abMemAlCode[33]); //10534
		Modbus_inputST5[35]			:=	(abMemAlCode[34]); //10535
		Modbus_inputST5[40]			:=	(abMemAlCode[35]); //10540
		Modbus_inputST5[41]			:=	(abMemAlCode[36]); //10541
		Modbus_inputST5[42]			:=	(abMemAlCode[37]); //10542
		Modbus_inputST5[44]			:=	(abMemAlCode[38]); //10544
		Modbus_inputST5[45]			:=	(abMemAlCode[39]); //10545
		Modbus_inputST5[46]			:=	(abMemAlCode[40]); //10546
		Modbus_inputST5[47]			:=	(abMemAlCode[41]); //10547
		Modbus_inputST5[48]			:=	(abMemAlCode[42]); //10548
		Modbus_inputST5[49]			:=	(abMemAlCode[43]); //10549
		Modbus_inputST5[50]			:=	(abMemAlCode[44]); //10550
		Modbus_inputST5[51]			:=	(abMemAlCode[45]); //10551
		Modbus_inputST5[52]			:=	(abMemAlCode[46]); //10552
		Modbus_inputST5[53]			:=	(abMemAlCode[47]); //10553
		Modbus_inputST5[54]			:=	(abMemAlCode[48]); //10554
		Modbus_inputST5[56]			:=	(abMemAlCode[49]); //10556
		Modbus_inputST5[57]			:=	(abMemAlCode[50]); //10557
		Modbus_inputST5[58]			:=	(abMemAlCode[51]); //10558
		Modbus_inputST5[59]			:=	(abMemAlCode[52]); //10559
		Modbus_inputST5[60]			:=	(abMemAlCode[53]); //10560
		Modbus_inputST5[61]			:=	(abMemAlCode[54]); //10561
		Modbus_inputST5[62]			:=	(abMemAlCode[55]); //10562
		Modbus_inputST5[63]			:=	(abMemAlCode[56]); //10563
		Modbus_inputST5[64]			:=	(abMemAlCode[57]); //10564
		Modbus_inputST5[65]			:=	(abMemAlCode[58]); //10565
		Modbus_inputST5[66]			:=	(abMemAlCode[59]); //10566
		Modbus_inputST5[67]			:=	(abMemAlCode[60]); //10567
		Modbus_inputST5[68]			:=	(abMemAlCode[61]); //10568
		Modbus_inputST5[69]			:=	(abMemAlCode[62]); //10569
		Modbus_inputST5[70]			:=	(abMemAlCode[63]); //10570
		Modbus_inputST5[71]			:=	(abMemAlCode[64]); //10571
		Modbus_inputST5[72]			:=	(abMemAlCode[65]); //10572
		Modbus_inputST5[73]			:=	(abMemAlCode[66]); //10573
		Modbus_inputST5[74]			:=	(abMemAlCode[67]); //10574
		Modbus_inputST5[75]			:=	(abMemAlCode[68]); //10575
		Modbus_inputST5[77]			:=	(abMemAlCode[69]); //10577
		Modbus_inputST5[78]			:=	(abMemAlCode[70]); //10578
		Modbus_inputST5[79]			:=	(abMemAlCode[71]); //10579
		Modbus_inputST5[80]			:=	(abMemAlCode[72]); //10580
		Modbus_inputST5[81]			:=	(abMemAlCode[73]); //10581
		Modbus_inputST5[82]			:=	(abMemAlCode[74]); //10582
		Modbus_inputST5[83]			:=	(abMemAlCode[75]); //10583
		Modbus_inputST5[84]			:=	(abMemAlCode[76]); //10584
		Modbus_inputST5[86]			:=	(abMemAlCode[77]); //10586
		Modbus_inputST5[88]			:=	(abMemAlCode[78]); //10588
	//	Modbus_inputST5[89]			:=	(abMemAlCode[79]); //10589
		Modbus_inputST6[1]			:=	(abMemAlCode[80]); //10601
		Modbus_inputST6[2]			:=	(abMemAlCode[81]); //10602
		Modbus_inputST6[3]			:=	(abMemAlCode[82]); //10603
		Modbus_inputST6[4]			:=	(abMemAlCode[83]); //10604
		Modbus_inputST6[5]			:=	(abMemAlCode[84]); //10605
		Modbus_inputST6[6]			:=	(abMemAlCode[85]); //10606
		Modbus_inputST6[7]			:=	(abMemAlCode[86]); //10607
		Modbus_inputST6[8]			:=	(abMemAlCode[87]); //10608
		Modbus_inputST6[9]			:=	(abMemAlCode[88]); //10609
		Modbus_inputST6[10]			:=	(abMemAlCode[89]); //10610
		Modbus_inputST6[11]			:=	(abMemAlCode[90]); //10611
		Modbus_inputST6[12]			:=	(abMemAlCode[91]); //10612
		Modbus_inputST6[13]			:=	(abMemAlCode[92]); //10613
		Modbus_inputST6[14]			:=	(abMemAlCode[93]); //10614
		Modbus_inputST6[15]			:=	(abMemAlCode[94]); //10615
		Modbus_inputST6[16]			:=	(abMemAlCode[95]); //10616
		Modbus_inputST6[17]			:=	(abMemAlCode[96]); //10617
		Modbus_inputST6[18]			:=	(abMemAlCode[97]); //10618
		Modbus_inputST6[19]			:=	(abMemAlCode[98]); //10619
		Modbus_inputST6[20]			:=	(abMemAlCode[99]); //10620
		Modbus_inputST6[21]			:=	(abMemAlCode[100]); //10621
		Modbus_inputST6[22]			:=	(abMemAlCode[101]); //10622
		Modbus_inputST6[23]			:=	(abMemAlCode[102]); //10623
		Modbus_inputST6[24]			:=	(abMemAlCode[103]); //10624
		Modbus_inputST6[25]			:=	(abMemAlCode[104]); //10625
		Modbus_inputST6[26]			:=	(abMemAlCode[105]); //10626
		Modbus_inputST6[27]			:=	(abMemAlCode[106]); //10627
		Modbus_inputST6[28]			:=	(abMemAlCode[107]); //10628
		Modbus_inputST6[34]			:=	(abMemAlCode[108]); //10634
		Modbus_inputST6[35]			:=	(abMemAlCode[109]); //10635
		Modbus_inputST6[36]			:=	(abMemAlCode[110]); //10636
		Modbus_inputST6[37]			:=	(abMemAlCode[111]); //10637
		Modbus_inputST6[38]			:=	(abMemAlCode[112]); //10638
		Modbus_inputST6[39]			:=	(abMemAlCode[113]); //10639
		Modbus_inputST6[40]			:=	(abMemAlCode[114]); //10640
		Modbus_inputST6[41]			:=	(abMemAlCode[115]); //10641
		Modbus_inputST6[42]			:=	(abMemAlCode[116]); //10642
		Modbus_inputST6[44]			:=	(abMemAlCode[117]); //10644
		Modbus_inputST6[45]			:=	(abMemAlCode[118]); //10645
		Modbus_inputST6[46]			:=	(abMemAlCode[119]); //10646
		Modbus_inputST6[52]			:=	(abMemAlCode[120]); //10652
		Modbus_inputST6[53]			:=	(abMemAlCode[121]); //10653
		Modbus_inputST6[54]			:=	(abMemAlCode[122]); //10654
		Modbus_inputST6[56]			:=	(abMemAlCode[123]); //10656
		Modbus_inputST6[57]			:=	(abMemAlCode[124]); //10657
		Modbus_inputST6[58]			:=	(abMemAlCode[125]); //10658
		Modbus_inputST6[59]			:=	(abMemAlCode[126]); //10659
		Modbus_inputST6[60]			:=	(abMemAlCode[127]); //10660
		Modbus_inputST6[61]			:=	(abMemAlCode[128]); //10661
		Modbus_inputST6[62]			:=	(abMemAlCode[129]); //10662
		Modbus_inputST6[63]			:=	(abMemAlCode[130]); //10663
		Modbus_inputST6[64]			:=	(abMemAlCode[131]); //10664
		Modbus_inputST6[65]			:=	(abMemAlCode[132]); //10665
		Modbus_inputST6[78]			:=	(abMemAlCode[133]); //10678
		Modbus_inputST6[79]			:=	(abMemAlCode[134]); //10679
		Modbus_inputST6[82]			:=	(abMemAlCode[135]); //10682
		Modbus_inputST6[87]			:=	(abMemAlCode[136]); //10687
		Modbus_inputST6[89]			:=	(abMemAlCode[137]); //10689
		Modbus_inputST6[90]			:=	(abMemAlCode[138]); //10690
		Modbus_inputST6[91]			:=	(abMemAlCode[139]); //10691
		Modbus_inputST6[92]			:=	(abMemAlCode[140]); //10692
		Modbus_inputST6[93]			:=	(abMemAlCode[141]); //10693
		Modbus_inputST6[94]			:=	(abMemAlCode[142]); //10694
		Modbus_inputST6[95]			:=	(abMemAlCode[143]); //10695
		Modbus_inputST6[96]			:=	(abMemAlCode[144]); //10696
		Modbus_inputST6[99]			:=	(abMemAlCode[145]); //10699
		Modbus_inputST7[0]			:=	(abMemAlCode[146]); //10700
		Modbus_inputST7[1]			:=	(abMemAlCode[147]); //10701
		Modbus_inputST7[20]			:=	(abMemAlCode[148]); //10720
		Modbus_inputST7[21]			:=	(abMemAlCode[149]); //10721
		Modbus_inputST7[22]			:=	(abMemAlCode[150]); //10722
		Modbus_inputST7[23]			:=	(abMemAlCode[151]); //10723
		Modbus_inputST7[24]			:=	(abMemAlCode[152]); //10724
		Modbus_inputST7[25]			:=	(abMemAlCode[153]); //10725
		Modbus_inputST7[26]			:=	(abMemAlCode[154]); //10726
		Modbus_inputST7[27]			:=	(abMemAlCode[155]); //10727
		Modbus_inputST7[28]			:=	(abMemAlCode[156]); //10728
		Modbus_inputST7[29]			:=	(abMemAlCode[157]); //10729
		Modbus_inputST7[30]			:=	(abMemAlCode[158]); //10730
		Modbus_inputST7[31]			:=	(abMemAlCode[159]); //10731
		Modbus_inputST7[32]			:=	(abMemAlCode[160]); //10732
		Modbus_inputST7[33]			:=	(abMemAlCode[161]); //10733
		Modbus_inputST7[34]			:=	(abMemAlCode[162]); //10734
		Modbus_inputST7[35]			:=	(abMemAlCode[163]); //10735
		Modbus_inputST7[36]			:=	(abMemAlCode[164]); //10736
		Modbus_inputST7[37]			:=	(abMemAlCode[165]); //10737
		Modbus_inputST7[38]			:=	(abMemAlCode[166]); //10738
		Modbus_inputST7[39]			:=	(abMemAlCode[167]); //10739
		Modbus_inputST7[41]			:=	(abMemAlCode[168]); //10741
		Modbus_inputST7[42]			:=	(abMemAlCode[169]); //10742
		Modbus_inputST7[43]			:=	(abMemAlCode[170]); //10743
		Modbus_inputST7[44]			:=	(abMemAlCode[171]); //10744
		Modbus_inputST7[45]			:=	(abMemAlCode[172]); //10745
		Modbus_inputST7[46]			:=	(abMemAlCode[173]); //10746
		Modbus_inputST7[47]			:=	(abMemAlCode[174]); //10747
		Modbus_inputST7[48]			:=	(abMemAlCode[175]); //10748
		Modbus_inputST7[49]			:=	(abMemAlCode[176]); //10749
		Modbus_inputST7[50]			:=	(abMemAlCode[177]); //10750
		Modbus_inputST7[51]			:=	(abMemAlCode[178]); //10751
		Modbus_inputST7[52]			:=	(abMemAlCode[179]); //10752
		Modbus_inputST7[53]			:=	(abMemAlCode[180]); //10753
		Modbus_inputST7[54]			:=	(abMemAlCode[181]); //10754
		Modbus_inputST7[55]			:=	(abMemAlCode[182]); //10755
		Modbus_inputST7[56]			:=	(abMemAlCode[183]); //10756
		Modbus_inputST7[59]			:=	(abMemAlCode[184] OR abMemAlCode[686]); //10759
		Modbus_inputST7[60]			:=	(abMemAlCode[185]); //10760
		Modbus_inputST7[61]			:=	(abMemAlCode[186]); //10761
		Modbus_inputST7[62]			:=	(abMemAlCode[187]); //10762
		Modbus_inputST7[65]			:=	(abMemAlCode[188]); //10765
		Modbus_inputST7[66]			:=	(abMemAlCode[189]); //10766
		Modbus_inputST7[67]			:=	(abMemAlCode[190]); //10767
		Modbus_inputST7[68]			:=	(abMemAlCode[191]); //10768
		Modbus_inputST7[69]			:=	(abMemAlCode[192]); //10769
		Modbus_inputST7[70]			:=	(abMemAlCode[193]); //10770
		Modbus_inputST7[73]			:=	(abMemAlCode[194]); //10773
		Modbus_inputST7[74]			:=	(abMemAlCode[195]); //10774
		Modbus_inputST7[75]			:=	(abMemAlCode[196]); //10775
		Modbus_inputST7[76]			:=	(abMemAlCode[197]); //10776
		Modbus_inputST7[77]			:=	(abMemAlCode[198]); //10777
		Modbus_inputST7[78]			:=	(abMemAlCode[199]); //10778
		Modbus_inputST7[79]			:=	(abMemAlCode[200]); //10779
		Modbus_inputST7[80]			:=	(abMemAlCode[201]); //10780
		Modbus_inputST7[81]			:=	(abMemAlCode[202]); //10781
		Modbus_inputST7[82]			:=	(abMemAlCode[203]); //10782
		Modbus_inputST7[83]			:=	(abMemAlCode[204]); //10783
		Modbus_inputST7[84]			:=	(abMemAlCode[205]); //10784
		Modbus_inputST7[85]			:=	(abMemAlCode[206]); //10785
		Modbus_inputST7[86]			:=	(abMemAlCode[207]); //10786
		Modbus_inputST7[87]			:=	(abMemAlCode[208]); //10787
		Modbus_inputST7[88]			:=	(abMemAlCode[209]); //10788
		Modbus_inputST7[89]			:=	(abMemAlCode[210]); //10789
		Modbus_inputST7[90]			:=	(abMemAlCode[211]); //10790
		Modbus_inputST7[91]			:=	(abMemAlCode[212]); //10791
		Modbus_inputST7[92]			:=	(abMemAlCode[213]); //10792
		Modbus_inputST7[93]			:=	(abMemAlCode[214]); //10793
		Modbus_inputST7[94]			:=	(abMemAlCode[215]); //10794
		Modbus_inputST7[95]			:=	(abMemAlCode[216]); //10795
		Modbus_inputST7[96]			:=	(abMemAlCode[217]); //10796
		Modbus_inputST7[97]			:=	(abMemAlCode[218]); //10797
		Modbus_inputST7[98]			:=	(abMemAlCode[219]); //10798
		Modbus_inputST7[99]			:=	(abMemAlCode[220]); //10799
		Modbus_inputST8[0]			:=	(abMemAlCode[221]); //10800
		Modbus_inputST8[1]			:=	(abMemAlCode[222]); //10801
		Modbus_inputST8[2]			:=	(abMemAlCode[223]); //10802
		Modbus_inputST8[3]			:=	(abMemAlCode[224]); //10803
		Modbus_inputST8[4]			:=	(abMemAlCode[225]); //10804
		Modbus_inputST8[5]			:=	(abMemAlCode[226]); //10805
		Modbus_inputST8[6]			:=	(abMemAlCode[227]); //10806
		Modbus_inputST8[7]			:=	(abMemAlCode[228]); //10807
		Modbus_inputST8[11]			:=	(abMemAlCode[229]); //10811
		Modbus_inputST8[14]			:=	(abMemAlCode[230]); //10814
		Modbus_inputST8[20]			:=	(abMemAlCode[231]); //10820
		Modbus_inputST8[21]			:=	(abMemAlCode[232]); //10821
		Modbus_inputST8[22]			:=	(abMemAlCode[233]); //10822
		Modbus_inputST8[23]			:=	(abMemAlCode[234]); //10823
		Modbus_inputST8[24]			:=	(abMemAlCode[235]); //10824
		Modbus_inputST8[25]			:=	(abMemAlCode[236]); //10825
		Modbus_inputST8[26]			:=	(abMemAlCode[237]); //10826
		Modbus_inputST8[27]			:=	(abMemAlCode[238]); //10827
		Modbus_inputST8[28]			:=	(abMemAlCode[239]); //10828
		Modbus_inputST8[29]			:=	(abMemAlCode[240]); //10829
		Modbus_inputST8[30]			:=	(abMemAlCode[241]); //10830
		Modbus_inputST8[31]			:=	(abMemAlCode[242]); //10831
		Modbus_inputST8[32]			:=	(abMemAlCode[243]); //10832
		Modbus_inputST8[33]			:=	(abMemAlCode[244]); //10833
		Modbus_inputST8[34]			:=	(abMemAlCode[245]); //10834
		Modbus_inputST8[35]			:=	(abMemAlCode[246]); //10835
		Modbus_inputST8[36]			:=	(abMemAlCode[247]); //10836
		Modbus_inputST8[37]			:=	(abMemAlCode[248]); //10837
		Modbus_inputST8[38]			:=	(abMemAlCode[249]); //10838
		Modbus_inputST8[39]			:=	(abMemAlCode[250]); //10839
		Modbus_inputST8[40]			:=	(abMemAlCode[251]); //10840
		Modbus_inputST8[41]			:=	(abMemAlCode[252]); //10841
		Modbus_inputST8[42]			:=	(abMemAlCode[253]); //10842
		Modbus_inputST8[43]			:=	(abMemAlCode[254]); //10843
		Modbus_inputST8[44]			:=	(abMemAlCode[255]); //10844
		Modbus_inputST8[45]			:=	(abMemAlCode[256]); //10845
		Modbus_inputST8[46]			:=	(abMemAlCode[257]); //10846
		Modbus_inputST8[47]			:=	(abMemAlCode[258]); //10847
		Modbus_inputST8[51]			:=	(abMemAlCode[259]); //10851
		Modbus_inputST8[52]			:=	(abMemAlCode[260]); //10852
		Modbus_inputST8[53]			:=	(abMemAlCode[261]); //10853
		Modbus_inputST8[54]			:=	(abMemAlCode[262]); //10854
		Modbus_inputST8[55]			:=	(abMemAlCode[263]); //10855
		Modbus_inputST8[56]			:=	(abMemAlCode[264]); //10856
		Modbus_inputST8[57]			:=	(abMemAlCode[265]); //10857
		Modbus_inputST8[58]			:=	(abMemAlCode[266]); //10858
		Modbus_inputST8[59]			:=	(abMemAlCode[267]); //10859
		Modbus_inputST8[60]			:=	(abMemAlCode[268]); //10860
		Modbus_inputST8[61]			:=	(abMemAlCode[269]); //10861
		Modbus_inputST8[62]			:=	(abMemAlCode[270]); //10862
		Modbus_inputST8[63]			:=	(abMemAlCode[271]); //10863
		Modbus_inputST8[64]			:=	(abMemAlCode[272]); //10864
		Modbus_inputST8[65]			:=	(abMemAlCode[273]); //10865
		Modbus_inputST8[66]			:=	(abMemAlCode[274]); //10866
		Modbus_inputST8[67]			:=	(abMemAlCode[275]); //10867
		Modbus_inputST8[68]			:=	(abMemAlCode[276]); //10868
		Modbus_inputST8[69]			:=	(abMemAlCode[277]); //10869
		Modbus_inputST8[70]			:=	(abMemAlCode[278]); //10870
		Modbus_inputST8[72]			:=	(abMemAlCode[279]); //10872
		Modbus_inputST8[75]			:=	(abMemAlCode[280]); //10875
		//	Modbus_inputST8[78]			:=	(abMemAlCode[281]); //10878
		//	Modbus_inputST8[79]			:=	(abMemAlCode[282]); //10879
		//	Modbus_inputST8[80]			:=	(abMemAlCode[283]); //10880
		//	Modbus_inputST8[81]			:=	(abMemAlCode[284]); //10881
		//	Modbus_inputST8[82]			:=	(abMemAlCode[285]); //10882
		//	Modbus_inputST8[83]			:=	(abMemAlCode[286]); //10883
		//	Modbus_inputST8[84]			:=	(abMemAlCode[287]); //10884
		//	Modbus_inputST8[85]			:=	(abMemAlCode[288]); //10885
		//	Modbus_inputST8[86]			:=	(abMemAlCode[289]); //10886
		//	Modbus_inputST8[87]			:=	(abMemAlCode[290]); //10887
		//	Modbus_inputST8[88]			:=	(abMemAlCode[291]); //10888
		//	Modbus_inputST8[89]			:=	(abMemAlCode[292]); //10889
		//	Modbus_inputST8[90]			:=	(abMemAlCode[293]); //10890
		//	Modbus_inputST8[91]			:=	(abMemAlCode[294]); //10891
		//	Modbus_inputST8[92]			:=	(abMemAlCode[295]); //10892
		//	Modbus_inputST8[93]			:=	(abMemAlCode[296]); //10893
		//	Modbus_inputST8[94]			:=	(abMemAlCode[297]); //10894
		//	Modbus_inputST8[95]			:=	(abMemAlCode[298]); //10895
		//	Modbus_inputST8[96]			:=	(abMemAlCode[299]); //10896
		//	Modbus_inputST8[97]			:=	(abMemAlCode[300]); //10897
		// Modified (20.08.23. J.H. Kim.)
		Modbus_inputST8[78]			:=	(abMemAlCode[281] OR abMemGtCode[446]); //10878
		Modbus_inputST8[79]			:=	(abMemAlCode[282] OR abMemGtCode[447]); //10879
		Modbus_inputST8[80]			:=	(abMemAlCode[283] OR abMemGtCode[448]); //10880
		Modbus_inputST8[81]			:=	(abMemAlCode[284] OR abMemGtCode[449]); //10881
		Modbus_inputST8[82]			:=	(abMemAlCode[285] OR abMemGtCode[450]); //10882
		Modbus_inputST8[83]			:=	(abMemAlCode[286] OR abMemGtCode[451]); //10883
		Modbus_inputST8[84]			:=	(abMemAlCode[287] OR abMemGtCode[452]); //10884
		Modbus_inputST8[85]			:=	(abMemAlCode[288] OR abMemGtCode[453]); //10885
		Modbus_inputST8[86]			:=	(abMemAlCode[289] OR abMemGtCode[454]); //10886
		Modbus_inputST8[87]			:=	(abMemAlCode[290] OR abMemGtCode[455]); //10887
		Modbus_inputST8[88]			:=	(abMemAlCode[291] OR abMemGtCode[456]); //10888
		Modbus_inputST8[89]			:=	(abMemAlCode[292] OR abMemGtCode[457]); //10889
		Modbus_inputST8[90]			:=	(abMemAlCode[293] OR abMemGtCode[458]); //10890
		Modbus_inputST8[91]			:=	(abMemAlCode[294] OR abMemGtCode[459]); //10891
		Modbus_inputST8[92]			:=	(abMemAlCode[295] OR abMemGtCode[460]); //10892
		Modbus_inputST8[93]			:=	(abMemAlCode[296] OR abMemGtCode[461]); //10893
		Modbus_inputST8[94]			:=	(abMemAlCode[297] OR abMemGtCode[462]); //10894
		Modbus_inputST8[95]			:=	(abMemAlCode[298] OR abMemGtCode[463]); //10895
		Modbus_inputST8[96]			:=	(abMemAlCode[299] OR abMemGtCode[464]); //10896
		Modbus_inputST8[97]			:=	(abMemAlCode[300] OR abMemGtCode[465]); //10897
		// Modified (20.08.23. J.H. Kim.)(END)
		Modbus_inputST9[0]			:=	(abMemAlCode[301]); //10900
		Modbus_inputST9[1]			:=	(abMemAlCode[302]); //10901
		Modbus_inputST9[2]			:=	(abMemAlCode[303]); //10902
		Modbus_inputST9[3]			:=	(abMemAlCode[304]); //10903
		Modbus_inputST9[4]			:=	(abMemAlCode[305]); //10904
		Modbus_inputST9[5]			:=	(abMemAlCode[306]); //10905
		Modbus_inputST9[6]			:=	(abMemAlCode[307]); //10906
		Modbus_inputST9[7]			:=	(abMemAlCode[308]); //10907
		Modbus_inputST9[8]			:=	(abMemAlCode[309]); //10908
		Modbus_inputST9[9]			:=	(abMemAlCode[310]); //10909
		Modbus_inputST9[10]			:=	(abMemAlCode[311]); //10910
		Modbus_inputST9[11]			:=	(abMemAlCode[312]); //10911
		Modbus_inputST9[12]			:=	(abMemAlCode[313]); //10912
		Modbus_inputST9[13]			:=	(abMemAlCode[314]); //10913
		Modbus_inputST9[14]			:=	(abMemAlCode[315]); //10914
		Modbus_inputST9[15]			:=	(abMemAlCode[316]); //10915
		Modbus_inputST9[16]			:=	(abMemAlCode[317]); //10916
		Modbus_inputST9[17]			:=	(abMemAlCode[318]); //10917
		Modbus_inputST9[18]			:=	(abMemAlCode[319]); //10918
		Modbus_inputST9[19]			:=	(abMemAlCode[320]); //10919
		Modbus_inputST9[20]			:=	(abMemAlCode[321]); //10920
		Modbus_inputST9[21]			:=	(abMemAlCode[322]); //10921
		Modbus_inputST9[22]			:=	(abMemAlCode[323]); //10922
		Modbus_inputST9[23]			:=	(abMemAlCode[324]); //10923
		Modbus_inputST9[24]			:=	(abMemAlCode[325]); //10924
		Modbus_inputST9[25]			:=	(abMemAlCode[326]); //10925
		Modbus_inputST9[26]			:=	(abMemAlCode[327]); //10926
		Modbus_inputST9[27]			:=	(abMemAlCode[328]); //10927
		Modbus_inputST9[28]			:=	(abMemAlCode[329]); //10928
		Modbus_inputST9[29]			:=	(abMemAlCode[330]); //10929
		Modbus_inputST9[30]			:=	(abMemAlCode[331]); //10930
		Modbus_inputST9[31]			:=	(abMemAlCode[332]); //10931
		Modbus_inputST9[32]			:=	(abMemAlCode[333]); //10932
		Modbus_inputST9[33]			:=	(abMemAlCode[334]); //10933
		Modbus_inputST9[34]			:=	(abMemAlCode[335]); //10934
		Modbus_inputST9[35]			:=	(abMemAlCode[336]); //10935
		Modbus_inputST9[36]			:=	(abMemAlCode[337]); //10936
		Modbus_inputST9[37]			:=	(abMemAlCode[338]); //10937
		Modbus_inputST9[38]			:=	(abMemAlCode[339]); //10938
		Modbus_inputST9[39]			:=	(abMemAlCode[340]); //10939
		Modbus_inputST9[40]			:=	(abMemAlCode[341]); //10940
		Modbus_inputST9[42]			:=	(abMemAlCode[342]); //10942
		Modbus_inputST9[43]			:=	(abMemAlCode[343]); //10943
		Modbus_inputST9[44]			:=	(abMemAlCode[344]); //10944
		Modbus_inputST9[45]			:=	(abMemAlCode[345]); //10945
		Modbus_inputST9[46]			:=	(abMemAlCode[346]); //10946
		Modbus_inputST9[47]			:=	(abMemAlCode[347]); //10947
		Modbus_inputST9[48]			:=	(abMemAlCode[348]); //10948
		Modbus_inputST9[49]			:=	(abMemAlCode[349]); //10949
		Modbus_inputST9[50]			:=	(abMemAlCode[350]); //10950
		Modbus_inputST9[52]			:=	(abMemAlCode[351]); //10952
		Modbus_inputST9[54]			:=	(abMemAlCode[352]); //10954
		Modbus_inputST9[57]			:=	(abMemAlCode[353]); //10957
		Modbus_inputST9[58]			:=	(abMemAlCode[354]); //10958
		//	Modbus_inputST9[61]			:=	(abMemAlCode[355]); //10961
		//	Modbus_inputST9[62]			:=	(abMemAlCode[356]); //10962
		//	Modbus_inputST9[63]			:=	(abMemAlCode[357]); //10963
		//	Modbus_inputST9[64]			:=	(abMemAlCode[358]); //10964
		//	Modbus_inputST9[65]			:=	(abMemAlCode[359]); //10965
		//	Modbus_inputST9[66]			:=	(abMemAlCode[360]); //10966
		//	Modbus_inputST9[67]			:=	(abMemAlCode[361]); //10967
		//	Modbus_inputST9[68]			:=	(abMemAlCode[362]); //10968
		//	Modbus_inputST9[69]			:=	(abMemAlCode[363]); //10969
		//	Modbus_inputST9[70]			:=	(abMemAlCode[364]); //10970
		//	Modbus_inputST9[71]			:=	(abMemAlCode[365]); //10971
		//	Modbus_inputST9[72]			:=	(abMemAlCode[366]); //10972
		//	Modbus_inputST9[73]			:=	(abMemAlCode[367]); //10973
		//	Modbus_inputST9[74]			:=	(abMemAlCode[368]); //10974
		//	Modbus_inputST9[75]			:=	(abMemAlCode[369]); //10975
		//	Modbus_inputST9[76]			:=	(abMemAlCode[370]); //10976
		//	Modbus_inputST9[77]			:=	(abMemAlCode[371]); //10977
		//	Modbus_inputST9[78]			:=	(abMemAlCode[372]); //10978
		//	Modbus_inputST9[79]			:=	(abMemAlCode[373]); //10979
		//	Modbus_inputST9[80]			:=	(abMemAlCode[374]); //10980
		// Modified (20.08.23, J.H. Kim.)
		Modbus_inputST9[61]			:=	(abMemAlCode[612] OR abMemGtCode[364]); //10961
		Modbus_inputST9[62]			:=	(abMemAlCode[613] OR abMemGtCode[365]); //10962
		Modbus_inputST9[63]			:=	(abMemAlCode[614] OR abMemGtCode[366]); //10963
		Modbus_inputST9[64]			:=	(abMemAlCode[615] OR abMemGtCode[367]); //10964
		Modbus_inputST9[65]			:=	(abMemAlCode[616] OR abMemGtCode[368]); //10965
		Modbus_inputST9[66]			:=	(abMemAlCode[617] OR abMemGtCode[369]); //10966
		Modbus_inputST9[67]			:=	(abMemAlCode[618] OR abMemGtCode[370]); //10967
		Modbus_inputST9[68]			:=	(abMemAlCode[619] OR abMemGtCode[371]); //10968
		Modbus_inputST9[69]			:=	(abMemAlCode[620] OR abMemGtCode[372]); //10969
		Modbus_inputST9[70]			:=	(abMemAlCode[621] OR abMemGtCode[373]); //10970
		Modbus_inputST9[71]			:=	(abMemAlCode[622] OR abMemGtCode[374]); //10971
		Modbus_inputST9[72]			:=	(abMemAlCode[623] OR abMemGtCode[375]); //10972
		Modbus_inputST9[73]			:=	(abMemAlCode[624] OR abMemGtCode[376]); //10973
		Modbus_inputST9[74]			:=	(abMemAlCode[625] OR abMemGtCode[377]); //10974
		Modbus_inputST9[75]			:=	(abMemAlCode[626] OR abMemGtCode[378]); //10975
		Modbus_inputST9[76]			:=	(abMemAlCode[627] OR abMemGtCode[379]); //10976
		Modbus_inputST9[77]			:=	(abMemAlCode[628] OR abMemGtCode[380]); //10977
		Modbus_inputST9[78]			:=	(abMemAlCode[629] OR abMemGtCode[381]); //10978
		Modbus_inputST9[79]			:=	(abMemAlCode[630] OR abMemGtCode[382]); //10979
		Modbus_inputST9[80]			:=	(abMemAlCode[631] OR abMemGtCode[383]); //10980
		// Modified (20.08.23, J.H. Kim.)(END)
		//	Modbus_inputST9[81]			:=	(abMemAlCode[375]); //10981
		//	Modbus_inputST9[82]			:=	(abMemAlCode[376]); //10982
		//	Modbus_inputST9[83]			:=	(abMemAlCode[377]); //10983
		//	Modbus_inputST9[84]			:=	(abMemAlCode[378]); //10984
		//	Modbus_inputST9[85]			:=	(abMemAlCode[379]); //10985
		//	Modbus_inputST9[86]			:=	(abMemAlCode[380]); //10986
		//	Modbus_inputST9[87]			:=	(abMemAlCode[381]); //10987
		//	Modbus_inputST9[88]			:=	(abMemAlCode[382]); //10988
		//	Modbus_inputST9[89]			:=	(abMemAlCode[383]); //10989
		//	Modbus_inputST9[90]			:=	(abMemAlCode[384]); //10990
		//	Modbus_inputST9[91]			:=	(abMemAlCode[385]); //10991
		//	Modbus_inputST9[92]			:=	(abMemAlCode[386]); //10992
		//	Modbus_inputST9[93]			:=	(abMemAlCode[387]); //10993
		//	Modbus_inputST9[94]			:=	(abMemAlCode[388]); //10994
		//	Modbus_inputST9[95]			:=	(abMemAlCode[389]); //10995
		//	Modbus_inputST9[96]			:=	(abMemAlCode[390]); //10996
		//	Modbus_inputST9[97]			:=	(abMemAlCode[391]); //10997
		//	Modbus_inputST9[98]			:=	(abMemAlCode[392]); //10998
		//	Modbus_inputST9[99]			:=	(abMemAlCode[393]); //10999
		//	Modbus_inputST10[0]			:=	(abMemAlCode[394]); //11000
		// Modified (20.08.23. J.H. Kim.)
		Modbus_inputST9[81]			:=	(abMemAlCode[375] OR abMemAlCode[666]); //10981
		Modbus_inputST9[82]			:=	(abMemAlCode[376] OR abMemAlCode[667]); //10982
		Modbus_inputST9[83]			:=	(abMemAlCode[377] OR abMemAlCode[668]); //10983
		Modbus_inputST9[84]			:=	(abMemAlCode[378] OR abMemAlCode[669]); //10984
		Modbus_inputST9[85]			:=	(abMemAlCode[379] OR abMemAlCode[670]); //10985
		Modbus_inputST9[86]			:=	(abMemAlCode[380] OR abMemAlCode[671]); //10986
		Modbus_inputST9[87]			:=	(abMemAlCode[381] OR abMemAlCode[672]); //10987
		Modbus_inputST9[88]			:=	(abMemAlCode[382] OR abMemAlCode[673]); //10988
		Modbus_inputST9[89]			:=	(abMemAlCode[383] OR abMemAlCode[674]); //10989
		Modbus_inputST9[90]			:=	(abMemAlCode[384] OR abMemAlCode[675]); //10990
		Modbus_inputST9[91]			:=	(abMemAlCode[385] OR abMemAlCode[676]); //10991
		Modbus_inputST9[92]			:=	(abMemAlCode[386] OR abMemAlCode[677]); //10992
		Modbus_inputST9[93]			:=	(abMemAlCode[387] OR abMemAlCode[678]); //10993
		Modbus_inputST9[94]			:=	(abMemAlCode[388] OR abMemAlCode[679]); //10994
		Modbus_inputST9[95]			:=	(abMemAlCode[389] OR abMemAlCode[680]); //10995
		Modbus_inputST9[96]			:=	(abMemAlCode[390] OR abMemAlCode[681]); //10996
		Modbus_inputST9[97]			:=	(abMemAlCode[391] OR abMemAlCode[682]); //10997
		Modbus_inputST9[98]			:=	(abMemAlCode[392] OR abMemAlCode[683]); //10998
		Modbus_inputST9[99]			:=	(abMemAlCode[393] OR abMemAlCode[684]); //10999
		Modbus_inputST10[0]			:=	(abMemAlCode[394] OR abMemAlCode[685]); //11000
		// Modified (20.08.23. J.H. Kim.)(END)
		Modbus_inputST10[1]			:=	(abMemAlCode[395]); //11001
		Modbus_inputST10[2]			:=	(abMemAlCode[396]); //11002
		Modbus_inputST10[3]			:=	(abMemAlCode[397]); //11003
		Modbus_inputST10[4]			:=	(abMemAlCode[398]); //11004
		Modbus_inputST10[5]			:=	(abMemAlCode[399]); //11005
		Modbus_inputST10[6]			:=	(abMemAlCode[400]); //11006
		Modbus_inputST10[7]			:=	(abMemAlCode[401]); //11007
		Modbus_inputST10[8]			:=	(abMemAlCode[402]); //11008
		Modbus_inputST10[9]			:=	(abMemAlCode[403]); //11009
		Modbus_inputST10[10]			:=	(abMemAlCode[404]); //11010
		Modbus_inputST10[11]			:=	(abMemAlCode[405]); //11011
		Modbus_inputST10[12]			:=	(abMemAlCode[406]); //11012
		Modbus_inputST10[13]			:=	(abMemAlCode[407]); //11013
		Modbus_inputST10[14]			:=	(abMemAlCode[408]); //11014
		Modbus_inputST10[15]			:=	(abMemAlCode[409]); //11015
		Modbus_inputST10[16]			:=	(abMemAlCode[410]); //11016
		Modbus_inputST10[17]			:=	(abMemAlCode[411]); //11017
		Modbus_inputST10[18]			:=	(abMemAlCode[412]); //11018
		Modbus_inputST10[19]			:=	(abMemAlCode[413]); //11019
		Modbus_inputST10[20]			:=	(abMemAlCode[414]); //11020
		Modbus_inputST10[21]			:=	(abMemAlCode[415]); //11021
		Modbus_inputST10[22]			:=	(abMemAlCode[416]); //11022
		//Modbus_inputST10[23]			:=	(abMemAlCode[417]); //11023
		//Modbus_inputST10[25]			:=	(abMemAlCode[418]); //11025
		Modbus_inputST10[26]			:=	(abMemAlCode[419]); //11026
		Modbus_inputST10[27]			:=	(abMemAlCode[420]); //11027
		Modbus_inputST10[28]			:=	(abMemAlCode[421]); //11028
		Modbus_inputST10[29]			:=	(abMemAlCode[422]); //11029
		Modbus_inputST10[30]			:=	(abMemAlCode[423]); //11030
		Modbus_inputST10[31]			:=	(abMemAlCode[424]); //11031
		Modbus_inputST10[33]			:=	(abMemAlCode[425]); //11033
		Modbus_inputST10[34]			:=	(abMemAlCode[426]); //11034
		Modbus_inputST10[35]			:=	(abMemAlCode[427]); //11035
		Modbus_inputST10[36]			:=	(abMemAlCode[428]); //11036
		Modbus_inputST10[37]			:=	(abMemAlCode[429]); //11037
		Modbus_inputST10[38]			:=	(abMemAlCode[430]); //11038
		Modbus_inputST10[39]			:=	(abMemAlCode[431]); //11039
		Modbus_inputST10[40]			:=	(abMemAlCode[432]); //11040
		Modbus_inputST10[41]			:=	(abMemAlCode[433]); //11041
		Modbus_inputST10[42]			:=	(abMemAlCode[434]); //11042
		Modbus_inputST10[43]			:=	(abMemAlCode[435]); //11043
		Modbus_inputST10[44]			:=	(abMemAlCode[436]); //11044
		Modbus_inputST10[45]			:=	(abMemAlCode[437]); //11045
		Modbus_inputST10[46]			:=	(abMemAlCode[438]); //11046
		Modbus_inputST10[47]			:=	(abMemAlCode[439]); //11047
		Modbus_inputST10[48]			:=	(abMemAlCode[440]); //11048
		Modbus_inputST10[49]			:=	(abMemAlCode[441]); //11049
		Modbus_inputST10[50]			:=	(abMemAlCode[442]); //11050
		Modbus_inputST10[51]			:=	(abMemAlCode[443]); //11051
		Modbus_inputST10[52]			:=	(abMemAlCode[444]); //11052
		Modbus_inputST10[53]			:=	(abMemAlCode[445]); //11053
		Modbus_inputST10[54]			:=	(abMemAlCode[446]); //11054
		Modbus_inputST10[55]			:=	(abMemAlCode[447]); //11055
		Modbus_inputST10[62]			:=	(abMemAlCode[448]); //11062
		Modbus_inputST10[64]			:=	(abMemAlCode[449]); //11064
		Modbus_inputST10[65]			:=	(abMemAlCode[450]); //11065
		Modbus_inputST10[66]			:=	(abMemAlCode[451]); //11066
		Modbus_inputST10[67]			:=	(abMemAlCode[452]); //11067
		Modbus_inputST10[68]			:=	(abMemAlCode[453]); //11068
		Modbus_inputST10[69]			:=	(abMemAlCode[454]); //11069
		Modbus_inputST10[70]			:=	(abMemAlCode[455]); //11070
		Modbus_inputST10[71]			:=	(abMemAlCode[456]); //11071
		Modbus_inputST10[72]			:=	(abMemAlCode[457]); //11072
		Modbus_inputST10[73]			:=	(abMemAlCode[458]); //11073
		Modbus_inputST10[74]			:=	(abMemAlCode[459]); //11074
		Modbus_inputST10[75]			:=	(abMemAlCode[460]); //11075
		Modbus_inputST10[76]			:=	(abMemAlCode[461]); //11076
		Modbus_inputST10[77]			:=	(abMemAlCode[462]); //11077
		Modbus_inputST10[78]			:=	(abMemAlCode[463]); //11078
		Modbus_inputST10[79]			:=	(abMemAlCode[464]); //11079
		Modbus_inputST10[80]			:=	(abMemAlCode[465]); //11080
		Modbus_inputST10[81]			:=	(abMemAlCode[466]); //11081
		Modbus_inputST10[82]			:=	(abMemAlCode[467]); //11082
		Modbus_inputST10[83]			:=	(abMemAlCode[468]); //11083
		Modbus_inputST10[84]			:=	(abMemAlCode[469]); //11084
		Modbus_inputST10[86]			:=	(abMemAlCode[470]); //11086
		Modbus_inputST10[87]			:=	(abMemAlCode[471]); //11087
		Modbus_inputST10[88]			:=	(abMemAlCode[472]); //11088
		Modbus_inputST10[89]			:=	(abMemAlCode[473]); //11089
		Modbus_inputST10[90]			:=	(abMemAlCode[474]); //11090
		Modbus_inputST10[91]			:=	(abMemAlCode[475]); //11091
		Modbus_inputST10[92]			:=	(abMemAlCode[476]); //11092
		Modbus_inputST10[93]			:=	(abMemAlCode[477]); //11093
		Modbus_inputST10[94]			:=	(abMemAlCode[478]); //11094
		Modbus_inputST10[95]			:=	(abMemAlCode[479]); //11095
		Modbus_inputST10[96]			:=	(abMemAlCode[480]); //11096
		Modbus_inputST10[97]			:=	(abMemAlCode[481]); //11097
		Modbus_inputST10[98]			:=	(abMemAlCode[482]); //11098
		Modbus_inputST11[0]			:=	(abMemAlCode[483]); //11100
		//tmpUserData[1670].4	:=  	//Modbus_inputST13[43]			:=	(abMemAlCode[484]); //11343
		//tmpUserData[1670].5	:=  	//Modbus_inputST13[46]			:=	(abMemAlCode[485]); //11346
		Modbus_inputST13[91]			:=	(abMemAlCode[486]); //11391
		Modbus_inputST14[96]			:=	(abMemAlCode[487]); //11496
		Modbus_inputST14[97]			:=	(abMemAlCode[488]); //11497
		Modbus_inputST17[99]			:=	(abMemAlCode[489]); //11799
		Modbus_inputST18[0]			:=	(abMemAlCode[490]); //11800
		Modbus_inputST18[1]			:=	(abMemAlCode[491]); //11801
		Modbus_inputST21[4]			:=	(abMemAlCode[492]); //12104
		Modbus_inputST21[5]			:=	(abMemAlCode[493]); //12105
		Modbus_inputST21[6]			:=	(abMemAlCode[494]); //12106
		Modbus_inputST21[7]			:=	(abMemAlCode[495]); //12107
		Modbus_inputST21[8]			:=	(abMemAlCode[496]); //12108
		Modbus_inputST21[9]			:=	(abMemAlCode[497]); //12109
		Modbus_inputST21[10]			:=	(abMemAlCode[498]); //12110
		Modbus_inputST21[11]			:=	(abMemAlCode[499]); //12111
		Modbus_inputST21[12]			:=	(abMemAlCode[500]); //12112
		Modbus_inputST21[13]			:=	(abMemAlCode[501]); //12113
		Modbus_inputST21[14]			:=	(abMemAlCode[502]); //12114
		Modbus_inputST22[3]			:=	(abMemAlCode[503]); //12203
		Modbus_inputST22[4]			:=	(abMemAlCode[504]); //12204
		Modbus_inputST22[5]			:=	(abMemAlCode[505]); //12205
		Modbus_inputST22[6]			:=	(abMemAlCode[506]); //12206
		Modbus_inputST22[7]			:=	(abMemAlCode[507]); //12207
		Modbus_inputST22[8]			:=	(abMemAlCode[508]); //12208
		Modbus_inputST22[9]			:=	(abMemAlCode[509]); //12209
		Modbus_inputST22[10]			:=	(abMemAlCode[510]); //12210
		Modbus_inputST22[11]			:=	(abMemAlCode[511]); //12211
		Modbus_inputST22[12]			:=	(abMemAlCode[512]); //12212
		Modbus_inputST22[13]			:=	(abMemAlCode[513]); //12213
		Modbus_inputST22[14]			:=	(abMemAlCode[514]); //12214
		Modbus_inputST22[15]			:=	(abMemAlCode[515]); //12215
		Modbus_inputST22[16]			:=	(abMemAlCode[516]); //12216
		Modbus_inputST22[17]			:=	(abMemAlCode[517]); //12217
		Modbus_inputST22[18]			:=	(abMemAlCode[518]); //12218
		Modbus_inputST22[19]			:=	(abMemAlCode[519]); //12219
		Modbus_inputST22[20]			:=	(abMemAlCode[520]); //12220
		Modbus_inputST22[21]			:=	(abMemAlCode[521]); //12221
		Modbus_inputST22[22]			:=	(abMemAlCode[522]); //12222
		
	
		
		Modbus_inputST22[43]			:=	(abMemAlCode[523]); //12243
		Modbus_inputST23[22]			:=	(abMemAlCode[524]); //12322
		Modbus_inputST23[23]			:=	(abMemAlCode[525]); //12323
		Modbus_inputST23[24]			:=	(abMemAlCode[526]); //12324
		Modbus_inputST23[25]			:=	(abMemAlCode[527]); //12325
		Modbus_inputST23[26]			:=	(abMemAlCode[528]); //12326
		Modbus_inputST23[27]			:=	(abMemAlCode[529]); //12327
		Modbus_inputST23[28]			:=	(abMemAlCode[530]); //12328
		Modbus_inputST23[29]			:=	(abMemAlCode[531]); //12329
		Modbus_inputST23[30]			:=	(abMemAlCode[532]); //12330
		Modbus_inputST23[31]			:=	(abMemAlCode[533]); //12331
		Modbus_inputST23[32]			:=	(abMemAlCode[534]); //12332
		Modbus_inputST23[33]			:=	(abMemAlCode[535]); //12333
		Modbus_inputST23[34]			:=	(abMemAlCode[536]); //12334
		Modbus_inputST23[35]			:=	(abMemAlCode[537]); //12335
		Modbus_inputST23[36]			:=	(abMemAlCode[538]); //12336
		Modbus_inputST23[37]			:=	(abMemAlCode[539]); //12337
		Modbus_inputST23[38]			:=	(abMemAlCode[540]); //12338
		Modbus_inputST23[39]			:=	(abMemAlCode[541]); //12339
		Modbus_inputST23[40]			:=	(abMemAlCode[542]); //12340
		Modbus_inputST23[41]			:=	(abMemAlCode[543]); //12341
		Modbus_inputST23[42]			:=	(abMemAlCode[544]); //12342
		Modbus_inputST23[43]			:=	(abMemAlCode[545]); //12343
		Modbus_inputST23[44]			:=	(abMemAlCode[546]); //12344
		Modbus_inputST23[45]			:=	(abMemAlCode[547]); //12345
		Modbus_inputST23[46]			:=	(abMemAlCode[548]); //12346
		Modbus_inputST23[87]			:=	(abMemAlCode[549]); //12387
		Modbus_inputST23[89]			:=	(abMemAlCode[550]); //12389
		Modbus_inputST23[90]			:=	(abMemAlCode[551]); //12390
		Modbus_inputST23[91]			:=	(abMemAlCode[552]); //12391
		Modbus_inputST23[94]			:=	(abMemAlCode[553]); //12394
		Modbus_inputST26[70]			:=	(abMemAlCode[554]); //12670*
		Modbus_inputST26[74]			:=	(abMemAlCode[555]); //12674*
		Modbus_inputST23[97]			:=	(abMemAlCode[556]); //12397
		Modbus_inputST26[76]			:=	(abMemAlCode[557]); //12676*
		Modbus_inputST26[77]			:=	(abMemAlCode[558]); //12677*
		Modbus_inputST26[78]			:=	(abMemAlCode[559]); //12678*
		Modbus_inputST26[0]			    :=	(abMemAlCode[560]); //12600
		Modbus_inputST26[1]			    :=	(abMemAlCode[561]); //12601
		Modbus_inputST26[2]			    :=	(abMemAlCode[562]); //12602
		Modbus_inputST26[3]			    :=	(abMemAlCode[563]); //12603
		Modbus_inputST26[4]			    :=	(abMemAlCode[564]); //12604
		
		Modbus_inputST26[6]			   :=	(abMemAlCode[565]); //12606*
		Modbus_inputST26[7]			   :=	(abMemAlCode[566]); //12607*
		Modbus_inputST26[8]			   :=	(abMemAlCode[567]); //12608*
		Modbus_inputST26[9]			   :=	(abMemAlCode[568]); //12609*
		Modbus_inputST26[10]			:=	(abMemAlCode[569]); //12610*
		Modbus_inputST26[11]			:=	(abMemAlCode[570]); //12611*
		Modbus_inputST26[12]			:=	(abMemAlCode[571]); //12612*
		Modbus_inputST26[13]			:=	(abMemAlCode[572]); //12613*
		Modbus_inputST26[14]			:=	(abMemAlCode[573]); //12614*
		Modbus_inputST26[15]			:=	(abMemAlCode[574]); //12615*
		Modbus_inputST26[16]			:=	(abMemAlCode[575]); //12616*
		Modbus_inputST26[17]			:=	(abMemAlCode[576]); //12617*
		Modbus_inputST26[19]			:=	(abMemAlCode[577]); //12619*
		Modbus_inputST26[20]			:=	(abMemAlCode[578]); //12620*
		Modbus_inputST26[21]			:=	(abMemAlCode[579]); //12621*
		Modbus_inputST26[23]			:=	(abMemAlCode[580]); //12623*
		Modbus_inputST26[24]			:=	(abMemAlCode[581]); //12624*
		Modbus_inputST26[25]			:=	(abMemAlCode[582]); //12625*
		Modbus_inputST26[26]			:=	(abMemAlCode[583]); //12626*
		Modbus_inputST26[27]			:=	(abMemAlCode[584]); //12627*
		Modbus_inputST26[28]			:=	(abMemAlCode[585]); //12628*
		Modbus_inputST26[29]			:=	(abMemAlCode[586]); //12629*
		Modbus_inputST26[30]			:=	(abMemAlCode[587]); //12630*
		Modbus_inputST26[31]			:=	(abMemAlCode[588]); //12631*
		Modbus_inputST26[34]			:=	(abMemAlCode[589]); //12634*
		Modbus_inputST26[35]			:=	(abMemAlCode[590]); //12635*
		Modbus_inputST26[37]			:=	(abMemAlCode[591]); //12637*
		Modbus_inputST26[39]			:=	(abMemAlCode[592]); //12639*
		Modbus_inputST26[41]			:=	(abMemAlCode[593]); //12641*
		Modbus_inputST26[42]			:=	(abMemAlCode[594]); //12642*
		Modbus_inputST26[43]			:=	(abMemAlCode[595]); //12643*
		Modbus_inputST26[44]			:=	(abMemAlCode[596]); //12644*
		Modbus_inputST26[45]			:=	(abMemAlCode[597]); //12645*
		Modbus_inputST26[46]			:=	(abMemAlCode[598]); //12646*
		Modbus_inputST26[47]			:=	(abMemAlCode[599]); //12647*
		Modbus_inputST26[48]			:=	(abMemAlCode[600]); //12648*
		Modbus_inputST26[49]			:=	(abMemAlCode[601]); //12649*
		Modbus_inputST26[50]			:=	(abMemAlCode[602]); //12650*
		Modbus_inputST26[51]			:=	(abMemAlCode[603]); //12651*
		Modbus_inputST26[53]			:=	(abMemAlCode[604]); //12653*
		Modbus_inputST26[54]			:=	(abMemAlCode[605]); //12654*
		Modbus_inputST26[55]			:=	(abMemAlCode[606]); //12655*
		Modbus_inputST26[56]			:=	(abMemAlCode[607]); //12656*
		//ADD Add Ver 1_0_4
		//Modbus_inputST26[]			:=	(abMemAlCode[608]); //* Not define
		//Modbus_inputST26[]			:=	(abMemAlCode[609]); //* Not define
		//Modbus_inputST26[]			:=	(abMemAlCode[610]); //* Not define
		
		// Added. Jun. 4, 2021.
		Modbus_inputST26[57]			:= (abMemAlCode[694]); // 12657
		Modbus_inputST26[58]			:= (abMemAlCode[695]); // 12658
		Modbus_inputST26[59]			:= (abMemAlCode[696]); // 12659
		// Modified. Nov. 30, 2021.			
		Modbus_inputST5[33]				:= (abMemAlCode[697]); // 12659
		Modbus_inputST24[0]				:= (abMemAlCode[698]); // 12400
		// Modified. FEB. 24, 2022.	
		Modbus_inputST24[1]				:= (abMemAlCode[699]); // 12401
		
		
		Modbus_inputST5[25]				:= (abMemAlCode[417]); // 10525
		Modbus_inputST5[26]				:= (abMemAlCode[418]); // 10526
		
		///////////////////////////////////
		Modbus_inputST6[55]			:=	(abMemGtCode[0]); //10655
		Modbus_inputST10[57]			:=	(abMemGtCode[1]); //11057
		Modbus_inputST10[60]			:=	(abMemGtCode[2]); //11060
		Modbus_inputST10[99]			:=	(abMemGtCode[3]); //11099
		Modbus_inputST11[1]			:=	(abMemGtCode[4]); //11101
		Modbus_inputST11[2]			:=	(abMemGtCode[5]); //11102
		Modbus_inputST11[3]			:=	(abMemGtCode[6]); //11103
		Modbus_inputST11[4]			:=	(abMemGtCode[7]); //11104
		Modbus_inputST11[5]			:=	(abMemGtCode[8]); //11105
		Modbus_inputST11[6]			:=	(abMemGtCode[9]); //11106
		Modbus_inputST11[7]			:=	(abMemGtCode[10]); //11107
		Modbus_inputST11[8]			:=	(abMemGtCode[11]); //11108
		Modbus_inputST11[9]			:=	(abMemGtCode[12]); //11109
		Modbus_inputST11[10]			:=	(abMemGtCode[13]); //11110
		Modbus_inputST11[11]			:=	(abMemGtCode[14]); //11111
		Modbus_inputST11[12]			:=	(abMemGtCode[15]); //11112
		Modbus_inputST11[13]			:=	(abMemGtCode[16]); //11113
		Modbus_inputST11[14]			:=	(abMemGtCode[17]); //11114
		Modbus_inputST11[15]			:=	(abMemGtCode[18]); //11115
		Modbus_inputST11[16]			:=	(abMemGtCode[19]); //11116
		Modbus_inputST11[17]			:=	(abMemGtCode[20]); //11117
		Modbus_inputST11[18]			:=	(abMemGtCode[21]); //11118
		Modbus_inputST11[19]			:=	(abMemGtCode[22]); //11119
		Modbus_inputST11[20]			:=	(abMemGtCode[23]); //11120
		Modbus_inputST11[22]			:=	(abMemGtCode[24]); //11122
		Modbus_inputST11[23]			:=	(abMemGtCode[25]); //11123
		Modbus_inputST11[24]			:=	(abMemGtCode[26]); //11124
		Modbus_inputST11[25]			:=	(abMemGtCode[27]); //11125
		Modbus_inputST11[39]			:=	(abMemGtCode[28]); //11139
		Modbus_inputST11[40]			:=	(abMemGtCode[29]); //11140
		Modbus_inputST11[41]			:=	(abMemGtCode[30]); //11141
		Modbus_inputST11[51]			:=	(abMemGtCode[31]); //11151
		Modbus_inputST11[52]			:=	(abMemGtCode[32]); //11152
		Modbus_inputST11[53]			:=	(abMemGtCode[33]); //11153
		Modbus_inputST11[54]			:=	(abMemGtCode[34]); //11154
		Modbus_inputST11[55]			:=	(abMemGtCode[35]); //11155
		Modbus_inputST11[56]			:=	(abMemGtCode[36]); //11156
		Modbus_inputST11[57]			:=	(abMemGtCode[37]); //11157
		Modbus_inputST11[58]			:=	(abMemGtCode[38]); //11158
		Modbus_inputST11[59]			:=	(abMemGtCode[39]); //11159
		Modbus_inputST11[60]			:=	(abMemGtCode[40]); //11160
		Modbus_inputST11[61]			:=	(abMemGtCode[41]); //11161
		Modbus_inputST11[62]			:=	(abMemGtCode[42]); //11162
		Modbus_inputST11[63]			:=	(abMemGtCode[43]); //11163
		Modbus_inputST11[64]			:=	(abMemGtCode[44]); //11164
		Modbus_inputST11[65]			:=	(abMemGtCode[45]); //11165
		Modbus_inputST11[66]			:=	(abMemGtCode[46]); //11166
		Modbus_inputST11[67]			:=	(abMemGtCode[47]); //11167
		Modbus_inputST11[68]			:=	(abMemGtCode[48]); //11168
		Modbus_inputST11[69]			:=	(abMemGtCode[49]); //11169
		Modbus_inputST11[70]			:=	(abMemGtCode[50]); //11170
		Modbus_inputST11[71]			:=	(abMemGtCode[51]); //11171
		Modbus_inputST11[91]			:=	(abMemGtCode[52]); //11191
		Modbus_inputST11[92]			:=	(abMemGtCode[53]); //11192
		Modbus_inputST11[93]			:=	(abMemGtCode[54]); //11193
		Modbus_inputST11[94]			:=	(abMemGtCode[55]); //11194
		Modbus_inputST11[95]			:=	(abMemGtCode[56]); //11195
		Modbus_inputST11[96]			:=	(abMemGtCode[57]); //11196
		Modbus_inputST11[97]			:=	(abMemGtCode[58]); //11197
		Modbus_inputST11[98]			:=	(abMemGtCode[59]); //11198
		Modbus_inputST11[99]			:=	(abMemGtCode[60]); //11199
		Modbus_inputST12[0]			:=	(abMemGtCode[61]); //11200
		Modbus_inputST12[1]			:=	(abMemGtCode[62]); //11201
		Modbus_inputST12[2]			:=	(abMemGtCode[63]); //11202
		Modbus_inputST12[3]			:=	(abMemGtCode[64]); //11203
		Modbus_inputST12[4]			:=	(abMemGtCode[65]); //11204
		Modbus_inputST12[5]			:=	(abMemGtCode[66]); //11205
		Modbus_inputST12[6]			:=	(abMemGtCode[67]); //11206
		Modbus_inputST12[7]			:=	(abMemGtCode[68]); //11207
		Modbus_inputST12[8]			:=	(abMemGtCode[69]); //11208
		Modbus_inputST12[9]			:=	(abMemGtCode[70]); //11209
		Modbus_inputST12[10]			:=	(abMemGtCode[71]); //11210
		Modbus_inputST12[11]			:=	(abMemGtCode[72]); //11211
		Modbus_inputST12[12]			:=	(abMemGtCode[73]); //11212
		Modbus_inputST12[13]			:=	(abMemGtCode[74]); //11213
		Modbus_inputST12[14]			:=	(abMemGtCode[75]); //11214
		Modbus_inputST12[15]			:=	(abMemGtCode[76]); //11215
		Modbus_inputST12[16]			:=	(abMemGtCode[77]); //11216
		Modbus_inputST12[17]			:=	(abMemGtCode[78]); //11217
		Modbus_inputST12[18]			:=	(abMemGtCode[79]); //11218
		Modbus_inputST12[19]			:=	(abMemGtCode[80]); //11219
		//	Modbus_inputST12[20]			:=	(abMemGtCode[81]); //11220
		//	Modbus_inputST12[21]			:=	(abMemGtCode[82]); //11221
		//	Modbus_inputST12[22]			:=	(abMemGtCode[83]); //11222
		//	Modbus_inputST12[23]			:=	(abMemGtCode[84]); //11223
		//	Modbus_inputST12[24]			:=	(abMemGtCode[85]); //11224
		//	Modbus_inputST12[25]			:=	(abMemGtCode[86]); //11225
		//	Modbus_inputST12[26]			:=	(abMemGtCode[87]); //11226
		//	Modbus_inputST12[27]			:=	(abMemGtCode[88]); //11227
		//	Modbus_inputST12[28]			:=	(abMemGtCode[89]); //11228
		//	Modbus_inputST12[29]			:=	(abMemGtCode[90]); //11229
		//	Modbus_inputST12[30]			:=	(abMemGtCode[91]); //11230
		//	Modbus_inputST12[31]			:=	(abMemGtCode[92]); //11231
		//	Modbus_inputST12[32]			:=	(abMemGtCode[93]); //11232
		//	Modbus_inputST12[33]			:=	(abMemGtCode[94]); //11233
		//	Modbus_inputST12[34]			:=	(abMemGtCode[95]); //11234
		//	Modbus_inputST12[35]			:=	(abMemGtCode[96]); //11235
		//	Modbus_inputST12[36]			:=	(abMemGtCode[97]); //11236
		//	Modbus_inputST12[37]			:=	(abMemGtCode[98]); //11237
		//	Modbus_inputST12[38]			:=	(abMemGtCode[99]); //11238
		//	Modbus_inputST12[39]			:=	(abMemGtCode[100]); //11239
		// Modified (20.08.23. J.H. Kim.)
		Modbus_inputST12[20]			:=	(abMemGtCode[284]); //11220
		Modbus_inputST12[21]			:=	(abMemGtCode[285]); //11221
		Modbus_inputST12[22]			:=	(abMemGtCode[286]); //11222
		Modbus_inputST12[23]			:=	(abMemGtCode[287]); //11223
		Modbus_inputST12[24]			:=	(abMemGtCode[288]); //11224
		Modbus_inputST12[25]			:=	(abMemGtCode[289]); //11225
		Modbus_inputST12[26]			:=	(abMemGtCode[290]); //11226
		Modbus_inputST12[27]			:=	(abMemGtCode[291]); //11227
		Modbus_inputST12[28]			:=	(abMemGtCode[292]); //11228
		Modbus_inputST12[29]			:=	(abMemGtCode[293]); //11229
		Modbus_inputST12[30]			:=	(abMemGtCode[294]); //11230
		Modbus_inputST12[31]			:=	(abMemGtCode[295]); //11231
		Modbus_inputST12[32]			:=	(abMemGtCode[296]); //11232
		Modbus_inputST12[33]			:=	(abMemGtCode[297]); //11233
		Modbus_inputST12[34]			:=	(abMemGtCode[298]); //11234
		Modbus_inputST12[35]			:=	(abMemGtCode[299]); //11235
		Modbus_inputST12[36]			:=	(abMemGtCode[300]); //11236
		Modbus_inputST12[37]			:=	(abMemGtCode[301]); //11237
		Modbus_inputST12[38]			:=	(abMemGtCode[302]); //11238
		Modbus_inputST12[39]			:=	(abMemGtCode[303]); //11239
		// Modified (20.08.23. J.H. Kim.)(END)
		Modbus_inputST12[60]			:=	(abMemGtCode[101]); //11260
		Modbus_inputST12[63]			:=	(abMemGtCode[102]); //11263
		Modbus_inputST12[64]			:=	(abMemGtCode[103]); //11264
		Modbus_inputST12[67]			:=	(abMemGtCode[104]); //11267
		Modbus_inputST12[68]			:=	(abMemGtCode[105]); //11268
		Modbus_inputST12[71]			:=	(abMemGtCode[106]); //11271
		Modbus_inputST12[72]			:=	(abMemGtCode[107]); //11272
		Modbus_inputST12[75]			:=	(abMemGtCode[108]); //11275
		Modbus_inputST12[76]			:=	(abMemGtCode[109]); //11276
		Modbus_inputST12[79]			:=	(abMemGtCode[110]); //11279
		Modbus_inputST12[80]			:=	(abMemGtCode[111]); //11280
		Modbus_inputST12[83]			:=	(abMemGtCode[112]); //11283
		Modbus_inputST12[84]			:=	(abMemGtCode[113]); //11284
		Modbus_inputST12[87]			:=	(abMemGtCode[114]); //11287
		Modbus_inputST12[88]			:=	(abMemGtCode[115]); //11288
		Modbus_inputST12[91]			:=	(abMemGtCode[116]); //11291
		Modbus_inputST12[92]			:=	(abMemGtCode[117]); //11292
		Modbus_inputST12[95]			:=	(abMemGtCode[118]); //11295
		Modbus_inputST12[96]			:=	(abMemGtCode[119]); //11296
		Modbus_inputST12[99]			:=	(abMemGtCode[120]); //11299
		Modbus_inputST13[0]			:=	(abMemGtCode[121]); //11300
		Modbus_inputST13[3]			:=	(abMemGtCode[122]); //11303
		Modbus_inputST13[4]			:=	(abMemGtCode[123]); //11304
		Modbus_inputST13[7]			:=	(abMemGtCode[124]); //11307
		Modbus_inputST13[8]			:=	(abMemGtCode[125]); //11308
		Modbus_inputST13[11]			:=	(abMemGtCode[126]); //11311
		Modbus_inputST13[12]			:=	(abMemGtCode[127]); //11312
		Modbus_inputST13[15]			:=	(abMemGtCode[128]); //11315
		Modbus_inputST13[16]			:=	(abMemGtCode[129]); //11316
		Modbus_inputST13[19]			:=	(abMemGtCode[130]); //11319
		Modbus_inputST13[20]			:=	(abMemGtCode[131]); //11320
		Modbus_inputST13[23]			:=	(abMemGtCode[132]); //11323
		Modbus_inputST13[24]			:=	(abMemGtCode[133]); //11324
		Modbus_inputST13[27]			:=	(abMemGtCode[134]); //11327
		Modbus_inputST13[28]			:=	(abMemGtCode[135]); //11328
		Modbus_inputST13[31]			:=	(abMemGtCode[136]); //11331
		Modbus_inputST13[32]			:=	(abMemGtCode[137]); //11332
		Modbus_inputST13[35]			:=	(abMemGtCode[138]); //11335
		Modbus_inputST13[36]			:=	(abMemGtCode[139]); //11336
		Modbus_inputST13[39]			:=	(abMemGtCode[140]); //11339
		Modbus_inputST13[41]			:=	(abMemGtCode[141]); //11341
		Modbus_inputST13[42]			:=	(abMemGtCode[142]); //11342
		Modbus_inputST13[44]			:=	(abMemGtCode[143]); //11344
		Modbus_inputST13[45]			:=	(abMemGtCode[144]); //11345
		Modbus_inputST13[47]			:=	(abMemGtCode[145]); //11347
		Modbus_inputST13[49]			:=	(abMemGtCode[146]); //11349
		Modbus_inputST13[71]			:=	(abMemGtCode[147]); //11371
		Modbus_inputST13[72]			:=	(abMemGtCode[148]); //11372
		Modbus_inputST13[73]			:=	(abMemGtCode[149]); //11373
		Modbus_inputST13[74]			:=	(abMemGtCode[150]); //11374
		Modbus_inputST13[75]			:=	(abMemGtCode[151]); //11375
		Modbus_inputST13[76]			:=	(abMemGtCode[152]); //11376
		Modbus_inputST13[77]			:=	(abMemGtCode[153]); //11377
		Modbus_inputST13[78]			:=	(abMemGtCode[154]); //11378
		Modbus_inputST13[79]			:=	(abMemGtCode[155]); //11379
		Modbus_inputST13[80]			:=	(abMemGtCode[156]); //11380
		Modbus_inputST13[81]			:=	(abMemGtCode[157]); //11381
		Modbus_inputST13[82]			:=	(abMemGtCode[158]); //11382
		Modbus_inputST13[83]			:=	(abMemGtCode[159]); //11383
		Modbus_inputST13[84]			:=	(abMemGtCode[160]); //11384
		Modbus_inputST13[85]			:=	(abMemGtCode[161]); //11385
		Modbus_inputST13[86]			:=	(abMemGtCode[162]); //11386
		Modbus_inputST13[87]			:=	(abMemGtCode[163]); //11387
		Modbus_inputST13[88]			:=	(abMemGtCode[164]); //11388
		Modbus_inputST13[89]			:=	(abMemGtCode[165]); //11389
		Modbus_inputST13[90]			:=	(abMemGtCode[166]); //11390
		Modbus_inputST13[92]			:=	(abMemGtCode[167]); //11392
		Modbus_inputST13[93]			:=	(abMemGtCode[168]); //11393
		Modbus_inputST13[94]			:=	(abMemGtCode[169]); //11394
		Modbus_inputST13[95]			:=	(abMemGtCode[170]); //11395
		Modbus_inputST13[97]			:=	(abMemGtCode[171]); //11397
		Modbus_inputST13[98]			:=	(abMemGtCode[172]); //11398
		Modbus_inputST13[99]			:=	(abMemGtCode[173]); //11399
		Modbus_inputST14[0]			:=	(abMemGtCode[174]); //11400
		Modbus_inputST14[1]			:=	(abMemGtCode[175]); //11401
		Modbus_inputST14[2]			:=	(abMemGtCode[176]); //11402
		Modbus_inputST14[3]			:=	(abMemGtCode[177]); //11403
		Modbus_inputST14[5]			:=	(abMemGtCode[178]); //11405
		Modbus_inputST14[6]			:=	(abMemGtCode[179]); //11406
		Modbus_inputST14[7]			:=	(abMemGtCode[180]); //11407
		Modbus_inputST14[8]			:=	(abMemGtCode[181]); //11408
		Modbus_inputST14[9]			:=	(abMemGtCode[182]); //11409
		Modbus_inputST14[10]			:=	(abMemGtCode[183]); //11410
		Modbus_inputST14[11]			:=	(abMemGtCode[184]); //11411
		Modbus_inputST14[12]			:=	(abMemGtCode[185]); //11412
		Modbus_inputST14[13]			:=	(abMemGtCode[186]); //11413
		Modbus_inputST14[14]			:=	(abMemGtCode[187]); //11414
		Modbus_inputST14[15]			:=	(abMemGtCode[188]); //11415
		Modbus_inputST14[16]			:=	(abMemGtCode[189]); //11416
		Modbus_inputST14[17]			:=	(abMemGtCode[190]); //11417
		Modbus_inputST14[21]			:=	(abMemGtCode[191]); //11421
		Modbus_inputST14[22]			:=	(abMemGtCode[192]); //11422
		Modbus_inputST14[23]			:=	(abMemGtCode[193]); //11423
		Modbus_inputST14[24]			:=	(abMemGtCode[194]); //11424
		Modbus_inputST14[25]			:=	(abMemGtCode[195]); //11425
		Modbus_inputST14[26]			:=	(abMemGtCode[196]); //11426
		Modbus_inputST14[27]			:=	(abMemGtCode[197]); //11427
		Modbus_inputST14[28]			:=	(abMemGtCode[198]); //11428
		Modbus_inputST14[29]			:=	(abMemGtCode[199]); //11429
		Modbus_inputST14[30]			:=	(abMemGtCode[200]); //11430
		Modbus_inputST14[31]			:=	(abMemGtCode[201]); //11431
		Modbus_inputST14[32]			:=	(abMemGtCode[202]); //11432
		Modbus_inputST14[33]			:=	(abMemGtCode[203]); //11433
		Modbus_inputST14[34]			:=	(abMemGtCode[204]); //11434
		Modbus_inputST14[35]			:=	(abMemGtCode[205]); //11435
		Modbus_inputST14[36]			:=	(abMemGtCode[206]); //11436
		Modbus_inputST14[37]			:=	(abMemGtCode[207]); //11437
		Modbus_inputST14[38]			:=	(abMemGtCode[208]); //11438
		Modbus_inputST14[39]			:=	(abMemGtCode[209]); //11439
		Modbus_inputST14[40]			:=	(abMemGtCode[210]); //11440
		Modbus_inputST14[70]			:=	(abMemGtCode[211]); //11470
		Modbus_inputST14[71]			:=	(abMemGtCode[212]); //11471
		Modbus_inputST14[72]			:=	(abMemGtCode[213]); //11472
		Modbus_inputST14[73]			:=	(abMemGtCode[214]); //11473
		Modbus_inputST14[74]			:=	(abMemGtCode[215]); //11474
		Modbus_inputST14[75]			:=	(abMemGtCode[216]); //11475
		Modbus_inputST14[76]			:=	(abMemGtCode[217]); //11476
		Modbus_inputST14[77]			:=	(abMemGtCode[218]); //11477
		Modbus_inputST14[78]			:=	(abMemGtCode[219]); //11478
		Modbus_inputST14[79]			:=	(abMemGtCode[220]); //11479
		Modbus_inputST14[80]			:=	(abMemGtCode[221]); //11480
		Modbus_inputST14[81]			:=	(abMemGtCode[222]); //11481
		Modbus_inputST14[82]			:=	(abMemGtCode[223]); //11482
		Modbus_inputST14[83]			:=	(abMemGtCode[224]); //11483
		Modbus_inputST14[84]			:=	(abMemGtCode[225]); //11484
		Modbus_inputST14[85]			:=	(abMemGtCode[226]); //11485
		Modbus_inputST14[86]			:=	(abMemGtCode[227]); //11486
		Modbus_inputST14[87]			:=	(abMemGtCode[228]); //11487
		Modbus_inputST14[88]			:=	(abMemGtCode[229]); //11488
		Modbus_inputST14[89]			:=	(abMemGtCode[230]); //11489
		Modbus_inputST14[90]			:=	(abMemGtCode[231]); //11490
		Modbus_inputST14[91]			:=	(abMemGtCode[232]); //11491
		Modbus_inputST14[92]			:=	(abMemGtCode[233]); //11492
		Modbus_inputST14[93]			:=	(abMemGtCode[234]); //11493
		Modbus_inputST14[94]			:=	(abMemGtCode[235]); //11494
		Modbus_inputST14[95]			:=	(abMemGtCode[236]); //11495
		Modbus_inputST14[98]			:=	(abMemGtCode[237]); //11498
		Modbus_inputST14[99]			:=	(abMemGtCode[238]); //11499
		Modbus_inputST15[0]			:=	(abMemGtCode[239]); //11500
		Modbus_inputST15[1]			:=	(abMemGtCode[240]); //11501
		Modbus_inputST15[22]			:=	(abMemGtCode[241]); //11522
		Modbus_inputST15[23]			:=	(abMemGtCode[242]); //11523
		Modbus_inputST15[24]			:=	(abMemGtCode[243]); //11524
		Modbus_inputST15[25]			:=	(abMemGtCode[244]); //11525
		Modbus_inputST15[26]			:=	(abMemGtCode[245]); //11526
		Modbus_inputST15[27]			:=	(abMemGtCode[246]); //11527
		Modbus_inputST15[28]			:=	(abMemGtCode[247]); //11528
		
		//ADD Ver 1_0_28
		//Modbus_inputST15[51]			:=	(abMemGtCode[248]); //11529 -> 11551 GT - Rupture disc #2 destroyed 11556 MOVE
		//ADD May. 23. 22
//		Modbus_inputST15[53]			:= 	 abMemGtCode[405]; //11553
		Modbus_inputST15[51]			:= 	 abMemGtCode[470]; //11551 //Modbus_inputST15[55]			:= 	 abMemGtCode[470]; //11555
		Modbus_inputST15[52]			:= 	 abMemGtCode[404]; //11552
		Modbus_inputST15[53]			:= 	 abMemGtCode[471]; //11553
		Modbus_inputST15[54]			:= 	 abMemGtCode[406]; //11554
		Modbus_inputST15[56]			:= 	 abMemGtCode[248];   //GT - Rupture disc #2 destroyed
		//	Modbus_inputST23[47]			:=	(abMemGtCode[249]); //12347
		//	Modbus_inputST23[48]			:=	(abMemGtCode[250]); //12348
		//	Modbus_inputST23[49]			:=	(abMemGtCode[251]); //12349
		//	Modbus_inputST23[50]			:=	(abMemGtCode[252]); //12350
		//	Modbus_inputST23[51]			:=	(abMemGtCode[253]); //12351
		//	Modbus_inputST23[52]			:=	(abMemGtCode[254]); //12352
		//	Modbus_inputST23[53]			:=	(abMemGtCode[255]); //12353
		//	Modbus_inputST23[54]			:=	(abMemGtCode[256]); //12354
		//	Modbus_inputST23[55]			:=	(abMemGtCode[257]); //12355
		//	Modbus_inputST23[56]			:=	(abMemGtCode[258]); //12356
		//	Modbus_inputST23[57]			:=	(abMemGtCode[259]); //12357
		//	Modbus_inputST23[58]			:=	(abMemGtCode[260]); //12358
		//	Modbus_inputST23[59]			:=	(abMemGtCode[261]); //12359
		//	Modbus_inputST23[60]			:=	(abMemGtCode[262]); //12360
		//	Modbus_inputST23[61]			:=	(abMemGtCode[263]); //12361
		//	Modbus_inputST23[62]			:=	(abMemGtCode[264]); //12362
		//	Modbus_inputST23[63]			:=	(abMemGtCode[265]); //12363
		//	Modbus_inputST23[64]			:=	(abMemGtCode[266]); //12364
		//	Modbus_inputST23[65]			:=	(abMemGtCode[267]); //12365
		//	Modbus_inputST23[66]			:=	(abMemGtCode[268]); //12366
		// Modified (20.08.23. J.H. Kim.)
		Modbus_inputST23[47]			:=	(abMemGtCode[324] OR abMemGtCode[344]); //12347
		Modbus_inputST23[48]			:=	(abMemGtCode[325] OR abMemGtCode[345]); //12348
		Modbus_inputST23[49]			:=	(abMemGtCode[326] OR abMemGtCode[346]); //12349
		Modbus_inputST23[50]			:=	(abMemGtCode[327] OR abMemGtCode[347]); //12350
		Modbus_inputST23[51]			:=	(abMemGtCode[328] OR abMemGtCode[348]); //12351
		Modbus_inputST23[52]			:=	(abMemGtCode[329] OR abMemGtCode[349]); //12352
		Modbus_inputST23[53]			:=	(abMemGtCode[330] OR abMemGtCode[350]); //12353
		Modbus_inputST23[54]			:=	(abMemGtCode[331] OR abMemGtCode[351]); //12354
		Modbus_inputST23[55]			:=	(abMemGtCode[332] OR abMemGtCode[352]); //12355
		Modbus_inputST23[56]			:=	(abMemGtCode[333] OR abMemGtCode[353]); //12356
		Modbus_inputST23[57]			:=	(abMemGtCode[334] OR abMemGtCode[354]); //12357
		Modbus_inputST23[58]			:=	(abMemGtCode[335] OR abMemGtCode[355]); //12358
		Modbus_inputST23[59]			:=	(abMemGtCode[336] OR abMemGtCode[356]); //12359
		Modbus_inputST23[60]			:=	(abMemGtCode[337] OR abMemGtCode[357]); //12360
		Modbus_inputST23[61]			:=	(abMemGtCode[338] OR abMemGtCode[358]); //12361
		Modbus_inputST23[62]			:=	(abMemGtCode[339] OR abMemGtCode[359]); //12362
		Modbus_inputST23[63]			:=	(abMemGtCode[340] OR abMemGtCode[360]); //12363
		Modbus_inputST23[64]			:=	(abMemGtCode[341] OR abMemGtCode[361]); //12364
		Modbus_inputST23[65]			:=	(abMemGtCode[342] OR abMemGtCode[362]); //12365
		Modbus_inputST23[66]			:=	(abMemGtCode[343] OR abMemGtCode[363]); //12366
		// Modified (20.08.23. J.H. Kim.)(END)
		Modbus_inputST23[88]			:=	(abMemGtCode[269]); //12388
		Modbus_inputST23[92]			:=	(abMemGtCode[270]); //12392
		Modbus_inputST23[93]			:=	(abMemGtCode[271]); //12393
		Modbus_inputST23[95]			:=	(abMemGtCode[272]); //12395
		Modbus_inputST23[96]			:=	(abMemGtCode[273]); //12396
		Modbus_inputST26[18]			:=	(abMemGtCode[274]); //12618*
		Modbus_inputST26[22]			:=	(abMemGtCode[275]); //12622*
		Modbus_inputST26[40]			:=	(abMemGtCode[276]); //12640*
		Modbus_inputST26[52]			:=	(abMemGtCode[277]); //12652*
		Modbus_inputST26[71]			:=	(abMemGtCode[278]); //12671*
		Modbus_inputST26[75]			:=	(abMemGtCode[279]); //12675*
		
		//ADD Add Ver 1_0_4
		Modbus_inputST14[20]			:=	(abMemGtCode[280]); //11420*
		Modbus_inputST13[50]			:=	(abMemGtCode[281]); //*** merging Low + High // Modified. 20.09.23. J.H. Kim. GT - Exhaust gas temperature & Combustion pressure sensor failure
		Modbus_inputST13[46]			:=	(abMemGtCode[282]); //11346*
		Modbus_inputST13[43]			:=	(abMemGtCode[283]); //11343*
	
		Modbus_inputST20[27]			:=	(abMemSbCode[12]); //12027
		
		Modbus_inputST20[58]			:=	(abMemLlCode[0]); //12058
		Modbus_inputST20[59]			:=	(abMemLlCode[1]); //12059
		Modbus_inputST20[60]			:=	(abMemLlCode[2]); //12060
		Modbus_inputST20[61]			:=	(abMemLlCode[3]); //12061
		Modbus_inputST20[62]			:=	(abMemLlCode[4]); //12062
		Modbus_inputST21[1]			:=	(abMemLrCode[0]); //12101
		Modbus_inputST21[2]			:=	(abMemLrCode[1]); //12102
		Modbus_inputST21[15]			:=	(abMemLrCode[2]); //12115
		Modbus_inputST21[16]			:=	(abMemLrCode[3]); //12116
		Modbus_inputST21[17]			:=	(abMemLrCode[4]); //12117
		Modbus_inputST21[18]			:=	(abMemLrCode[5]); //12118
		Modbus_inputST21[19]			:=	(abMemLrCode[6]); //12119
		Modbus_inputST21[20]			:=	(abMemLrCode[7]); //12120
		Modbus_inputST21[21]			:=	(abMemLrCode[8]); //12121
		Modbus_inputST21[22]			:=	(abMemLrCode[9]); //12122
		Modbus_inputST21[23]			:=	(abMemLrCode[10]); //12123
		Modbus_inputST21[24]			:=	(abMemLrCode[11]); //12124
		Modbus_inputST21[25]			:=	(abMemLrCode[12]); //12125
		Modbus_inputST21[26]			:=	(abMemLrCode[13]); //12126
		Modbus_inputST21[27]			:=	(abMemLrCode[14]); //12127
		Modbus_inputST21[28]			:=	(abMemLrCode[15]); //12128
		Modbus_inputST21[29]			:=	(abMemLrCode[16]); //12129
		Modbus_inputST21[30]			:=	(abMemLrCode[17]); //12130
		Modbus_inputST21[31]			:=	(abMemLrCode[18]); //12131
		Modbus_inputST21[32]			:=	(abMemLrCode[19]); //12132
		Modbus_inputST21[33]			:=	(abMemLrCode[20]); //12133
		Modbus_inputST21[34]			:=	(abMemLrCode[21]); //12134
		Modbus_inputST21[35]			:=	(abMemLrCode[22]); //12135
		Modbus_inputST21[36]			:=	(abMemLrCode[23]); //12136
		Modbus_inputST21[37]			:=	(abMemLrCode[24]); //12137
		Modbus_inputST21[38]			:=	(abMemLrCode[25]); //12138
		Modbus_inputST21[39]			:=	(abMemLrCode[26]); //12139
		Modbus_inputST21[40]			:=	(abMemLrCode[27]); //12140
		Modbus_inputST21[41]			:=	(abMemLrCode[28]); //12141
		Modbus_inputST21[42]			:=	(abMemLrCode[29]); //12142
		Modbus_inputST21[43]			:=	(abMemLrCode[30]); //12143
		Modbus_inputST21[44]			:=	(abMemLrCode[31]); //12144
		Modbus_inputST21[45]			:=	(abMemLrCode[32]); //12145
		Modbus_inputST21[46]			:=	(abMemLrCode[33]); //12146
		Modbus_inputST21[47]			:=	(abMemLrCode[34]); //12147
		Modbus_inputST21[48]			:=	(abMemLrCode[35]); //12148
		Modbus_inputST21[49]			:=	(abMemLrCode[36]); //12149
		Modbus_inputST21[50]			:=	(abMemLrCode[37]); //12150
		Modbus_inputST21[51]			:=	(abMemLrCode[38]); //12151
		Modbus_inputST21[52]			:=	(abMemLrCode[39]); //12152
		Modbus_inputST21[53]			:=	(abMemLrCode[40]); //12153
		Modbus_inputST21[54]			:=	(abMemLrCode[41]); //12154
		Modbus_inputST21[55]			:=	(abMemLrCode[42]); //12155
		Modbus_inputST21[56]			:=	(abMemLrCode[43]); //12156
		Modbus_inputST21[57]			:=	(abMemLrCode[44]); //12157
		Modbus_inputST21[58]			:=	(abMemLrCode[45]); //12158
		Modbus_inputST21[59]			:=	(abMemLrCode[46]); //12159
		Modbus_inputST21[60]			:=	(abMemLrCode[47]); //12160
		Modbus_inputST21[61]			:=	(abMemLrCode[48]); //12161
		Modbus_inputST21[62]			:=	(abMemLrCode[49]); //12162
		Modbus_inputST21[63]			:=	(abMemLrCode[50]); //12163
		Modbus_inputST21[64]			:=	(abMemLrCode[51]); //12164
		Modbus_inputST21[65]			:=	(abMemLrCode[52]); //12165
		Modbus_inputST21[66]			:=	(abMemLrCode[53]); //12166
		Modbus_inputST21[67]			:=	(abMemLrCode[54]); //12167
		Modbus_inputST21[68]			:=	(abMemLrCode[55]); //12168
		Modbus_inputST21[69]			:=	(abMemLrCode[56]); //12169
		Modbus_inputST21[70]			:=	(abMemLrCode[57]); //12170
		Modbus_inputST21[71]			:=	(abMemLrCode[58]); //12171
		Modbus_inputST21[72]			:=	(abMemLrCode[59]); //12172
		Modbus_inputST21[73]			:=	(abMemLrCode[60]); //12173
		Modbus_inputST21[74]			:=	(abMemLrCode[61]); //12174
		Modbus_inputST21[75]			:=	(abMemLrCode[62]); //12175
		Modbus_inputST21[76]			:=	(abMemLrCode[63]); //12176
		Modbus_inputST21[77]			:=	(abMemLrCode[64]); //12177
		Modbus_inputST21[78]			:=	(abMemLrCode[65]); //12178
		Modbus_inputST21[79]			:=	(abMemLrCode[66]); //12179
		Modbus_inputST21[80]			:=	(abMemLrCode[67]); //12180
		Modbus_inputST21[81]			:=	(abMemLrCode[68]); //12181
		Modbus_inputST21[82]			:=	(abMemLrCode[69]); //12182
		Modbus_inputST21[83]			:=	(abMemLrCode[70]); //12183
		Modbus_inputST22[45]			:=	(abMemLrCode[71]); //12245
		Modbus_inputST22[46]			:=	(abMemLrCode[72]); //12246
		Modbus_inputST22[47]			:=	(abMemLrCode[73]); //12247
		Modbus_inputST22[48]			:=	(abMemLrCode[74]); //12248
		Modbus_inputST22[49]			:=	(abMemLrCode[75]); //12249
		Modbus_inputST22[50]			:=	(abMemLrCode[76]); //12250
		Modbus_inputST22[51]			:=	(abMemLrCode[77]); //12251
		Modbus_inputST22[52]			:=	(abMemLrCode[78]); //12252
		Modbus_inputST22[53]			:=	(abMemLrCode[79]); //12253
		Modbus_inputST22[54]			:=	(abMemLrCode[80]); //12254
		Modbus_inputST22[55]			:=	(abMemLrCode[81]); //12255
		Modbus_inputST22[56]			:=	(abMemLrCode[82]); //12256
		Modbus_inputST22[57]			:=	(abMemLrCode[83]); //12257
		Modbus_inputST22[58]			:=	(abMemLrCode[84]); //12258
		Modbus_inputST22[59]			:=	(abMemLrCode[85]); //12259
		Modbus_inputST22[60]			:=	(abMemLrCode[86]); //12260
		Modbus_inputST22[61]			:=	(abMemLrCode[87]); //12261
		Modbus_inputST22[62]			:=	(abMemLrCode[88]); //12262
		Modbus_inputST22[63]			:=	(abMemLrCode[89]); //12263
		Modbus_inputST22[64]			:=	(abMemLrCode[90]); //12264
		Modbus_inputST22[65]			:=	(abMemLrCode[91]); //12265
		Modbus_inputST22[67]			:=	(abMemLrCode[92]); //12267
		Modbus_inputST22[68]			:=	(abMemLrCode[93]); //12268
		Modbus_inputST23[67]			:=	(abMemLrCode[94]); //12367
		Modbus_inputST23[68]			:=	(abMemLrCode[95]); //12368
		Modbus_inputST23[69]			:=	(abMemLrCode[96]); //12369
		Modbus_inputST23[70]			:=	(abMemLrCode[97]); //12370
		Modbus_inputST23[71]			:=	(abMemLrCode[98]); //12371
		Modbus_inputST23[72]			:=	(abMemLrCode[99]); //12372
		Modbus_inputST23[73]			:=	(abMemLrCode[100]); //12373
		Modbus_inputST23[74]			:=	(abMemLrCode[101]); //12374
		Modbus_inputST23[75]			:=	(abMemLrCode[102]); //12375
		Modbus_inputST23[76]			:=	(abMemLrCode[103]); //12376
		Modbus_inputST23[77]			:=	(abMemLrCode[104]); //12377
		Modbus_inputST23[78]			:=	(abMemLrCode[105]); //12378
		Modbus_inputST23[79]			:=	(abMemLrCode[106]); //12379
		Modbus_inputST23[80]			:=	(abMemLrCode[107]); //12380
		Modbus_inputST23[81]			:=	(abMemLrCode[108]); //12381
		Modbus_inputST23[82]			:=	(abMemLrCode[109]); //12382
		Modbus_inputST23[83]			:=	(abMemLrCode[110]); //12383
		Modbus_inputST23[84]			:=	(abMemLrCode[111]); //12384
		Modbus_inputST23[85]			:=	(abMemLrCode[112]); //12385
		Modbus_inputST23[86]			:=	(abMemLrCode[113]); //12386
		Modbus_inputST15[99]			:=	(abMemPtCode[0]); //11599
		Modbus_inputST16[0]			:=	(abMemPtCode[1]); //11600
		Modbus_inputST16[1]			:=	(abMemPtCode[2]); //11601
		Modbus_inputST16[2]			:=	(abMemPtCode[3]); //11602
		Modbus_inputST16[3]			:=	(abMemPtCode[4]); //11603
		Modbus_inputST16[4]			:=	(abMemPtCode[5]); //11604
		Modbus_inputST16[5]			:=	(abMemPtCode[6]); //11605
		Modbus_inputST16[6]			:=	(abMemPtCode[7]); //11606
		Modbus_inputST16[7]			:=	(abMemPtCode[8]); //11607
		Modbus_inputST16[8]			:=	(abMemPtCode[9]); //11608
		Modbus_inputST16[9]			:=	(abMemPtCode[10]); //11609
		Modbus_inputST16[11]			:=	(abMemPtCode[11]); //11611
		Modbus_inputST16[13]			:=	(abMemPtCode[12]); //11613
		Modbus_inputST16[14]			:=	(abMemPtCode[13]); //11614
		Modbus_inputST16[15]			:=	(abMemPtCode[14]); //11615
		Modbus_inputST16[16]			:=	(abMemPtCode[15]); //11616
		Modbus_inputST16[18]			:=	(abMemPtCode[16]); //11618
		Modbus_inputST16[19]			:=	(abMemPtCode[17]); //11619
		Modbus_inputST16[22]			:=	(abMemPtCode[18]); //11622
		Modbus_inputST16[23]			:=	(abMemPtCode[19]); //11623
		Modbus_inputST16[31]			:=	(abMemPtCode[20]); //11631
		Modbus_inputST16[32]			:=	(abMemPtCode[21]); //11632
		Modbus_inputST16[33]			:=	(abMemPtCode[22]); //11633
		Modbus_inputST16[34]			:=	(abMemPtCode[23]); //11634
		Modbus_inputST16[35]			:=	(abMemPtCode[24]); //11635
		Modbus_inputST16[36]			:=	(abMemPtCode[25]); //11636
		Modbus_inputST16[37]			:=	(abMemPtCode[26]); //11637
		Modbus_inputST16[38]			:=	(abMemPtCode[27]); //11638
		Modbus_inputST16[39]			:=	(abMemPtCode[28]); //11639
		Modbus_inputST16[40]			:=	(abMemPtCode[29]); //11640
		Modbus_inputST16[41]			:=	(abMemPtCode[30]); //11641
		Modbus_inputST16[42]			:=	(abMemPtCode[31]); //11642
		Modbus_inputST16[43]			:=	(abMemPtCode[32]); //11643
		Modbus_inputST16[44]			:=	(abMemPtCode[33]); //11644
		Modbus_inputST16[45]			:=	(abMemPtCode[34]); //11645
		Modbus_inputST16[46]			:=	(abMemPtCode[35]); //11646
		Modbus_inputST16[47]			:=	(abMemPtCode[36]); //11647
		Modbus_inputST16[48]			:=	(abMemPtCode[37]); //11648
		Modbus_inputST16[49]			:=	(abMemPtCode[38]); //11649
		Modbus_inputST16[50]			:=	(abMemPtCode[39]); //11650
		Modbus_inputST22[66]			:=	(abMemPtCode[40]); //12266
		Modbus_inputST26[36]			:=	(abMemPtCode[41]); //12636*
		Modbus_inputST26[72]			:=	(abMemPtCode[42]); //12672*
		
		Modbus_inputST10[56]			:=	(abMemSdCode[0]); //11056
		Modbus_inputST10[58]			:=	(abMemSdCode[1]); //11058
		Modbus_inputST10[61]			:=	(abMemSdCode[2]); //11061
		Modbus_inputST17[1]			:=	(abMemSdCode[3]); //11701
		Modbus_inputST17[2]			:=	(abMemSdCode[4]); //11702
		Modbus_inputST17[3]			:=	(abMemSdCode[5]); //11703
		Modbus_inputST17[4]			:=	(abMemSdCode[6]); //11704
		Modbus_inputST17[5]			:=	(abMemSdCode[7]); //11705
		Modbus_inputST17[6]			:=	(abMemSdCode[8]); //11706
		Modbus_inputST17[7]			:=	(abMemSdCode[9]); //11707
		Modbus_inputST17[8]			:=	(abMemSdCode[10]); //11708
		Modbus_inputST17[9]			:=	(abMemSdCode[11]); //11709
		Modbus_inputST17[10]			:=	(abMemSdCode[12]); //11710
		Modbus_inputST17[11]			:=	(abMemSdCode[13]); //11711
		Modbus_inputST17[12]			:=	(abMemSdCode[14]); //11712
		Modbus_inputST17[13]			:=	(abMemSdCode[15]); //11713
		Modbus_inputST17[14]			:=	(abMemSdCode[16]); //11714
		Modbus_inputST17[15]			:=	(abMemSdCode[17]); //11715
		Modbus_inputST17[16]			:=	(abMemSdCode[18]); //11716
		Modbus_inputST17[17]			:=	(abMemSdCode[19]); //11717
		Modbus_inputST17[33]			:=	(abMemSdCode[20]); //11733
		Modbus_inputST17[34]			:=	(abMemSdCode[21]); //11734
		Modbus_inputST17[35]			:=	(abMemSdCode[22]); //11735
		Modbus_inputST17[37]			:=	(abMemSdCode[23]); //11737
		Modbus_inputST17[38]			:=	(abMemSdCode[24]); //11738
		Modbus_inputST17[40]			:=	(abMemSdCode[25]); //11740
		Modbus_inputST17[45]			:=	(abMemSdCode[26]); //11745
		Modbus_inputST17[46]			:=	(abMemSdCode[27]); //11746
		Modbus_inputST17[47]			:=	(abMemSdCode[28]); //11747
		Modbus_inputST17[48]			:=	(abMemSdCode[29]); //11748
		Modbus_inputST17[61]			:=	(abMemSdCode[30]); //11761
		Modbus_inputST17[62]			:=	(abMemSdCode[31]); //11762
		Modbus_inputST17[63]			:=	(abMemSdCode[32]); //11763
		Modbus_inputST17[64]			:=	(abMemSdCode[33]); //11764
		Modbus_inputST17[65]			:=	(abMemSdCode[34]); //11765
		Modbus_inputST17[66]			:=	(abMemSdCode[35]); //11766
		Modbus_inputST17[67]			:=	(abMemSdCode[36]); //11767
		Modbus_inputST17[68]			:=	(abMemSdCode[37]); //11768
		Modbus_inputST17[69]			:=	(abMemSdCode[38]); //11769
		Modbus_inputST17[70]			:=	(abMemSdCode[39]); //11770
		Modbus_inputST17[71]			:=	(abMemSdCode[40]); //11771
		Modbus_inputST17[72]			:=	(abMemSdCode[41]); //11772
		Modbus_inputST17[73]			:=	(abMemSdCode[42]); //11773
		Modbus_inputST17[74]			:=	(abMemSdCode[43]); //11774
		Modbus_inputST17[75]			:=	(abMemSdCode[44]); //11775
		Modbus_inputST17[76]			:=	(abMemSdCode[45]); //11776
		Modbus_inputST17[77]			:=	(abMemSdCode[46]); //11777
		Modbus_inputST17[78]			:=	(abMemSdCode[47]); //11778
		Modbus_inputST17[79]			:=	(abMemSdCode[48]); //11779
		Modbus_inputST17[80]			:=	(abMemSdCode[49]); //11780
		Modbus_inputST17[90]			:=	(abMemSdCode[50]); //11790
		Modbus_inputST17[91]			:=	(abMemSdCode[51]); //11791
		Modbus_inputST17[92]			:=	(abMemSdCode[52]); //11792
		Modbus_inputST17[93]			:=	(abMemSdCode[53]); //11793
		Modbus_inputST17[94]			:=	(abMemSdCode[54]); //11794
		Modbus_inputST17[95]			:=	(abMemSdCode[55]); //11795
		Modbus_inputST17[96]			:=	(abMemSdCode[56]); //11796
		Modbus_inputST17[97]			:=	(abMemSdCode[57]); //11797
		Modbus_inputST17[98]			:=	(abMemSdCode[58]); //11798
		Modbus_inputST18[2]			:=	(abMemSdCode[59]); //11802
		Modbus_inputST18[3]			:=	(abMemSdCode[60]); //11803
		Modbus_inputST18[10]			:=	(abMemSdCode[61]); //11810
		Modbus_inputST18[11]			:=	(abMemSdCode[62]); //11811
		Modbus_inputST18[12]			:=	(abMemSdCode[63]); //11812
		Modbus_inputST18[13]			:=	(abMemSdCode[64]); //11813
		Modbus_inputST18[14]			:=	(abMemSdCode[65]); //11814
		Modbus_inputST18[15]			:=	(abMemSdCode[66]); //11815
		Modbus_inputST18[16]			:=	(abMemSdCode[67]); //11816
		Modbus_inputST18[17]			:=	(abMemSdCode[68]); //11817
		Modbus_inputST18[18]			:=	(abMemSdCode[69]); //11818
		Modbus_inputST18[19]			:=	(abMemSdCode[70]); //11819
		Modbus_inputST18[20]			:=	(abMemSdCode[71]); //11820
		Modbus_inputST18[21]			:=	(abMemSdCode[72]); //11821
		Modbus_inputST18[22]			:=	(abMemSdCode[73]); //11822
		Modbus_inputST18[23]			:=	(abMemSdCode[74]); //11823
		Modbus_inputST18[24]			:=	(abMemSdCode[75]); //11824
		Modbus_inputST18[25]			:=	(abMemSdCode[76]); //11825
		Modbus_inputST18[26]			:=	(abMemSdCode[77]); //11826
		Modbus_inputST18[27]			:=	(abMemSdCode[78]); //11827
		Modbus_inputST18[28]			:=	(abMemSdCode[79]); //11828
		Modbus_inputST18[29]			:=	(abMemSdCode[80]); //11829
		// ADDED 22.12.27
		Modbus_inputST18[30]			:=	(abMemSdCode[92]); //11830
		Modbus_inputST18[31]			:=	(abMemSdCode[93]); //11831
		Modbus_inputST18[32]			:=	(abMemSdCode[94]); //11832
		Modbus_inputST18[33]			:=	(abMemSdCode[95]); //11833
		Modbus_inputST18[34]			:=	(abMemSdCode[96]); //11834
		Modbus_inputST18[35]			:=	(abMemSdCode[97]); //11835
		Modbus_inputST18[36]			:=	(abMemSdCode[98]); //11836
		Modbus_inputST18[37]			:=	(abMemSdCode[99]); //11837
		Modbus_inputST18[38]			:=	(abMemSdCode[100]);//11838
		Modbus_inputST18[39]			:=	(abMemSdCode[101]);//11839
		Modbus_inputST18[40]			:=	(abMemSdCode[102]);//11840
		Modbus_inputST18[41]			:=	(abMemSdCode[103]);//11841
		Modbus_inputST18[42]			:=	(abMemSdCode[104]);//11842
		Modbus_inputST18[43]			:=	(abMemSdCode[105]);//11843
		Modbus_inputST18[44]			:=	(abMemSdCode[106]);//11844
		Modbus_inputST18[45]			:=	(abMemSdCode[107]);//11845
		Modbus_inputST18[46]			:=	(abMemSdCode[108]);//11846
		Modbus_inputST18[47]			:=	(abMemSdCode[109]);//11847
		Modbus_inputST18[48]			:=	(abMemSdCode[110]);//11848
		Modbus_inputST18[49]			:=	(abMemSdCode[111]);//11849
		Modbus_inputST19[7]				:=	(abMemEsdCode[0]); //11907
		Modbus_inputST19[10]			:=	(abMemEsdCode[1]); //11910
		Modbus_inputST19[11]			:=	(abMemEsdCode[2]); //11911
		Modbus_inputST19[13]			:=	(abMemEsdCode[3]); //11913
		Modbus_inputST19[14]			:=	(abMemEsdCode[4]); //11914
		Modbus_inputST19[15]			:=	(abMemEsdCode[5]); //11915
		Modbus_inputST19[16]			:=	(abMemEsdCode[6]); //11916
		Modbus_inputST19[17]			:=	(abMemEsdCode[7]); //11917
		Modbus_inputST19[18]			:=	(abMemEsdCode[8]); //11918
		Modbus_inputST19[97]			:=	(abMemSdCode[81]); //11997
		Modbus_inputST19[98]			:=	(abMemSdCode[82]); //11998
		Modbus_inputST19[99]			:=	(abMemSdCode[83]); //11999
		Modbus_inputST20[0]			:=	(abMemSdCode[84]); //12000
		Modbus_inputST23[98]			:=	(abMemSdCode[85]); //12398
		Modbus_inputST23[99]			:=	(abMemSdCode[86]); //12399
		Modbus_inputST26[5]			:=	(abMemSdCode[87]); //12605*
		Modbus_inputST26[32]			:=	(abMemSdCode[88]); //12632*
		Modbus_inputST26[33]			:=	(abMemSdCode[89]); //12633*
		Modbus_inputST26[38]			:=	(abMemSdCode[90]); //12638*
		Modbus_inputST26[73]			:=	(abMemSdCode[91]); //12673*
		Modbus_inputST26[60]			:=	(abMemLrCode[115]); //12660*
		Modbus_inputST26[61]			:=	(abMemLrCode[116]); //12661*
		Modbus_inputST26[62]			:=	(abMemLrCode[117]); //12662*
		
		//3_10000
		Modbus_inputST0[2]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[2]); //31620
		Modbus_inputST0[4]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[1]); //31620
		Modbus_inputST0[5]				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[3]); //31620
		Modbus_inputST0[8]				:=	(IF_EVENT[3]); //31620
		Modbus_inputST0[12]				:=	(IF_EVENT[4]); //31620
		Modbus_inputST0[13]				:=	(IF_EVENT[5]); //31620
		Modbus_inputST0[14]				:=	(IF_EVENT[6]); //31620
		Modbus_inputST0[16]				:=	(IF_EVENT[7]); //31620
		Modbus_inputST0[20]				:=	(IF_EVENT[8]); //31620
		Modbus_inputST0[21]				:=	(IF_EVENT[9]); //31620
		Modbus_inputST0[22]				:=	(IF_EVENT[10]); //31620
		Modbus_inputST0[23]				:=	(IF_EVENT[11]); //31620
		Modbus_inputST0[24]				:=	(IF_EVENT[12]); //31620
		Modbus_inputST0[25]				:=	(IF_EVENT[13]); //31620
		Modbus_inputST0[26]				:=	(IF_EVENT[14]); //31620
		Modbus_inputST0[27]				:=	(IF_EVENT[15]); //31620
		Modbus_inputST0[28]				:=	(IF_EVENT[16]); //31621
		Modbus_inputST0[29]				:=	(IF_EVENT[17]); //31621
		Modbus_inputST0[30]				:=	(IF_EVENT[18]); //31621
		Modbus_inputST0[31]				:=	(IF_EVENT[19]); //31621
		Modbus_inputST0[32]				:=	(IF_EVENT[20]); //31621
		Modbus_inputST0[51]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[10]); //31621
		Modbus_inputST0[67]				:=	(IF_EVENT[22]); //31621
		Modbus_inputST0[68]				:=	(IF_EVENT[23]); //31621
		Modbus_inputST0[69]				:=	(IF_EVENT[24]); //31621
		Modbus_inputST0[70]				:=	(IF_EVENT[25]); //31621
		Modbus_inputST0[71]				:=	(IF_EVENT[26]); //31621
		Modbus_inputST0[72]				:=	(IF_EVENT[27]); //31621
		Modbus_inputST0[73]				:=	(IF_EVENT[28]); //31621
		Modbus_inputST0[74]				:=	(IF_EVENT[29]); //31621
		Modbus_inputST0[75]				:=	(IF_EVENT[30]); //31621
		Modbus_inputST0[76]				:=	(IF_EVENT[31]); //31621
		Modbus_inputST0[77]				:=	(IF_EVENT[32]); //31622
		Modbus_inputST0[78]				:=	(IF_EVENT[33]); //31622
		Modbus_inputST0[79]				:=	(IF_EVENT[34]); //31622
		Modbus_inputST0[80]				:=	(IF_EVENT[35]); //31622
		Modbus_inputST0[81]				:=	(IF_EVENT[36]); //31622
		Modbus_inputST0[82]				:=	(IF_EVENT[37]); //31622
		Modbus_inputST0[83]				:=	(IF_EVENT[38]); //31622
		Modbus_inputST0[84]				:=	(IF_EVENT[39]); //31622
		Modbus_inputST0[86]				:=	(IF_EVENT[40]); //31622
		Modbus_inputST0[87]				:=	(IF_EVENT[41]); //31622
		Modbus_inputST0[88]				:=	(IF_EVENT[42]); //31622
		Modbus_inputST0[90]				:=	(IF_EVENT[43]); //31622
		Modbus_inputST0[91]				:=	(IF_EVENT[44]); //31622
		Modbus_inputST0[92]				:=	(IF_EVENT[45]); //31622
		Modbus_inputST0[93]				:=	(IF_EVENT[46]); //31622
		Modbus_inputST0[95]				:=	(IF_EVENT[47]); //31622
		Modbus_inputST0[96]				:=	(IF_EVENT[48]); //31623
		Modbus_inputST0[97]				:=	(IF_EVENT[49]); //31623
		Modbus_inputST0[98]				:=	(IF_EVENT[50]); //31623
		Modbus_inputST1[0]				:=	(IF_EVENT[51]); //31623
		Modbus_inputST1[1]				:=	(IF_EVENT[52]); //31623
		Modbus_inputST1[2]				:=	(IF_EVENT[53]); //31623
		Modbus_inputST1[3]				:=	(IF_EVENT[54]); //31623
		Modbus_inputST1[4]				:=	(IF_EVENT[55]); //31623
		Modbus_inputST1[5]				:=	(IF_EVENT[56]); //31623
		Modbus_inputST1[6]				:=	(IF_EVENT[57]); //31623
		Modbus_inputST1[7]				:=	(IF_EVENT[58]); //31623
		Modbus_inputST1[9]				:=	(IF_EVENT[59]); //31623
		Modbus_inputST1[10]				:=	(IF_EVENT[60]); //31623
		Modbus_inputST1[11]				:=	(IF_EVENT[61]); //31623
		Modbus_inputST1[12]				:=	(IF_EVENT[62]); //31623
		Modbus_inputST1[13]				:=	(IF_EVENT[63]); //31623
		Modbus_inputST1[14]				:=	(IF_EVENT[64]); //31624
		Modbus_inputST1[15]				:=	(IF_EVENT[65]); //31624
		Modbus_inputST1[17]				:=	(IF_EVENT[66]); //31624
		Modbus_inputST1[18]				:=	(IF_EVENT[67]); //31624
		Modbus_inputST1[19]				:=	(IF_EVENT[68]); //31624
		Modbus_inputST1[21]				:=	(IF_EVENT[69]); //31624
		Modbus_inputST1[22]				:=	(IF_EVENT[70]); //31624
		Modbus_inputST1[23]				:=	(IF_EVENT[71]); //31624
		Modbus_inputST1[24]				:=	(IF_EVENT[72]); //31624
		Modbus_inputST1[25]				:=	(IF_EVENT[73]); //31624
		Modbus_inputST1[26]				:=	(IF_EVENT[74]); //31624
		Modbus_inputST1[27]				:=	(IF_EVENT[75]); //31624
		Modbus_inputST1[28]				:=	(IF_EVENT[76]); //31624
		Modbus_inputST1[29]				:=	(IF_EVENT[77]); //31624
		Modbus_inputST1[30]				:=	(IF_EVENT[78]); //31624
		Modbus_inputST1[31]				:=	(IF_EVENT[79]); //31624
		Modbus_inputST1[33]				:=	(IF_EVENT[80]); //31625
		Modbus_inputST1[34]				:=	(IF_EVENT[81]); //31625
		Modbus_inputST1[35]				:=	(IF_EVENT[82]); //31625
		Modbus_inputST1[67]				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[0]); //31625	//260616 35CDF IO Module Array Change 2->1
		Modbus_inputST1[73]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[0]); //31625
		Modbus_inputST1[74]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[0]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[75]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[1]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[77]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[1]); //31625
		Modbus_inputST1[78]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[2]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[79]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[3]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[81]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[2]); //31625
		Modbus_inputST1[82]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[4]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[83]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[5]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[85]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[3]); //31625
		Modbus_inputST1[86]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[6]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[87]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[7]); //31625	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[89]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[4]); //31626
		Modbus_inputST1[90]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[8]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[91]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[9]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[93]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[5]); //31626
		Modbus_inputST1[94]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[10]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[95]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[11]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST1[97]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[6]); //31626
		Modbus_inputST1[99]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[13]); //31626
		Modbus_inputST2[3]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[14]); //31626
		Modbus_inputST2[4]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[6]); //31626
		Modbus_inputST2[5]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[12]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST2[6]				:=	(gstrAcmIoMon.astrAcm_Di[0].abValue[13]); //31626	//260616 35CDF IO Module Array Change 1->0
		Modbus_inputST2[11]				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[1]); //31626	//260616 35CDF IO Module Array Change 2->1
		Modbus_inputST2[12]				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[2]); //31626	//260616 35CDF IO Module Array Change 2->1
		Modbus_inputST2[13]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[2]); //31626
		Modbus_inputST2[14]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[0]); //31626
		Modbus_inputST2[15]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[6]); //31627
		Modbus_inputST2[17]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[4]); //31627
		Modbus_inputST2[18]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[5]); //31627
		Modbus_inputST2[19]				:=	(IF_EVENT[115]); //31627
		Modbus_inputST2[20]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[6]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[22]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[8]); //31627
		Modbus_inputST2[23]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[0]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[24]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[1]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[25]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[2]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[27]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[7]); //31627
		Modbus_inputST2[28]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[4]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[29]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[5]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[30]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[3]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[32]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[11]); //31627
		Modbus_inputST2[33]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[13]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[35]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[14]); //31627	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[37]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[10]); //31628
		Modbus_inputST2[38]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[10]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[39]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[11]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[40]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[12]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[42]				:=	(gstrAcmIoMon.astrAcm_Do[1].abValue[9]); //31628
		Modbus_inputST2[43]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[7]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[44]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[8]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[45]				:=	(gstrAcmIoMon.astrAcm_Di[2].abValue[9]); //31628	//260616 35CDF IO Module Array Change 3->2
		Modbus_inputST2[52]				:=	(gstrMcmIoMon.astrMcm_Di[0].abValue[6]); //31628
		Modbus_inputST2[53]				:=	(gstrMcmIoMon.astrMcm_Di[0].abValue[6]); //31628
		Modbus_inputST2[55]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[1]); //31628
		Modbus_inputST2[56]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[2]); //31628
		Modbus_inputST2[57]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[10]); //31628
		Modbus_inputST2[59]				:=	(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2]); //31628
		Modbus_inputST2[60]				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[14]); //31628	//260616 35CDF IO Module Array Change 2->1
		Modbus_inputST2[61]				:=	(gstrAcmIoMon.astrAcm_Di[1].abValue[15]); //31628	//260616 35CDF IO Module Array Change 2->1
		Modbus_inputST2[62]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[14]); //31629	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST2[65]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[5]); //31629	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST2[67]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[4]); //31629	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST2[68]				:=	(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3]); //31629
		Modbus_inputST2[70]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[0]); //31629
		Modbus_inputST2[71]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[3]); //31629
		Modbus_inputST2[73]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[9]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[76]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[7]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[77]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[8]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[78]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[3]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[80]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[2]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[81]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[5]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[82]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[4]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[83]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[6]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[84]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[15]); //31629	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[85]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[6]); //31629
		Modbus_inputST2[86]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[0]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST2[88]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[4]); //31630
		Modbus_inputST2[89]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[13]); //31630	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[90]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[8]); //31630
		Modbus_inputST2[91]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[5]); //31630
		Modbus_inputST2[92]				:=	(gstrAcmIoMon.astrAcm_Di[3].abValue[14]); //31630	//260616 35CDF IO Module Array Change 4->3
		Modbus_inputST2[93]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[3]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST2[95]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[7]); //31630
		Modbus_inputST2[97]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[13]); //31630
		Modbus_inputST2[98]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[9]); //31630
		Modbus_inputST3[1]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[1]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[3]				:=	(gstrAcmIoMon.astrAcm_Do[2].abValue[12]); //31630
		Modbus_inputST3[6]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[11]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[7]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[9]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[8]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[10]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[9]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[8]); //31630	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[10]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[12]); //31631	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[11]				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[0]); //31631
		Modbus_inputST3[13]				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[2]); //31631
		Modbus_inputST3[14]				:=	(gstrAcmIoMon.astrAcm_Do[3].abValue[4]); //31631
		Modbus_inputST3[15]				:=	(IF_EVENT[180]); //31631
		Modbus_inputST3[28]				:=	(gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //31631
		Modbus_inputST3[31]				:=	(IF_EVENT[182]); //31631
		Modbus_inputST3[33]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[4]); //31631
		Modbus_inputST3[35]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[2]); //31631
		Modbus_inputST3[37]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[3]); //31631
		Modbus_inputST3[39]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[0]); //31631
		Modbus_inputST3[40]				:=	(IF_EVENT[187]); //31631
		Modbus_inputST3[41]				:=	(gstrMcmIoMon.astrMcm_Do[0].abValue[1]); //31631
		Modbus_inputST3[65]				:=	(strLecmA_Rx.strLecmStatus.bB1_0_EidShMemDiagConfErr); //31631
		Modbus_inputST3[66]				:=	(strLecmA_Rx.strLecmStatus.bB1_1_EidShMemDiagCommTo); //31631
		Modbus_inputST3[67]				:=	(strLecmA_Rx.strLecmStatus.bB1_2_EidIoLockState); //31631
		Modbus_inputST3[68]				:=	(strLecmA_Rx.strLecmStatus.bB1_4_EidBstSupplyFlt); //31632
		Modbus_inputST3[69]				:=	(strLecmA_Rx.strLecmStatus.bB1_5_EidMemFlt); //31632
		Modbus_inputST3[70]				:=	(strLecmA_Rx.strLecmStatus.bB1_7_EidOutputFlt); //31632
		Modbus_inputST3[71]				:=	(strLecmA_Rx.strLecmStatus.bB2_0_EidInterVoltFlt); //31632
		Modbus_inputST3[72]				:=	(strLecmA_Rx.strLecmStatus.bB2_3_EidSupplyVoltLowFlt); //31632
		Modbus_inputST3[73]				:=	(strLecmA_Rx.strLecmStatus.bB2_4_EidSupplyVoltHighFlt); //31632
		Modbus_inputST3[74]				:=	(strLecmA_Rx.strLecmStatus.bB2_6_EidInterTempHighWarn); //31632
		Modbus_inputST3[75]				:=	(strLecmA_Rx.strLecmStatus.bB2_5_EidInterTempHighCriFlt); //31632
		Modbus_inputST3[76]				:=	(strLecmA_Rx.strLecmStatus.bB2_7_EidInterErr); //31632
		Modbus_inputST3[77]				:=	(strLecmA_Rx.strLecmStatus.bB3_5_Can2CommFlt); //31632
		Modbus_inputST3[78]				:=	(strLecmA_Rx.strLecmStatus.bB3_6_Can3CommFlt); //31632
		Modbus_inputST3[79]				:=	(strLecmA_Rx.strLecmStatus.bB3_7_Can4CommFlt); //31632
		Modbus_inputST3[80]				:=	(gstrAcmIoMon.astrAcm_Di[4].abValue[13]); //31632	//260616 35CDF IO Module Array Change 5->4
		Modbus_inputST3[94]				:=	(IF_EVENT[205]); //31632
	
		// Modified / 20.09.14. / J.H. Kim / Pilot injection test failed(MSG)
		//Modbus_inputST13[96]				:=	(IF_EVENT[206]); //31632
		Modbus_inputST13[96]				:=	(bMsgMpCheckFailed); //31632**
		Modbus_inputST20[1]					:=	(IF_EVENT[207]); //31632
		Modbus_inputST20[7]					:=	(IF_EVENT[208]); //31633
		Modbus_inputST20[8]					:=	(IF_EVENT[209]); //31633
		Modbus_inputST20[10]				:=	(IF_EVENT[210]); //31633
		Modbus_inputST20[11]				:=	(IF_EVENT[211]); //31633
		Modbus_inputST20[12]				:=	(IF_EVENT[212]); //31633
		Modbus_inputST20[14]				:=	(IF_EVENT[213]); //31633
		Modbus_inputST20[15]				:=	(IF_EVENT[214]); //31633
		Modbus_inputST20[19]				:=	(IF_EVENT[215]); //31633
		Modbus_inputST20[25]				:=	(IF_EVENT[216]); //31633
		Modbus_inputST20[26]				:=	(IF_EVENT[217]); //31633
	
		
		//4_10000
		Modbus_inputST3[82]				:=	(abMemMsgCode[0]); //10382
		Modbus_inputST3[83]				:=	(abMemMsgCode[1]); //10383
		Modbus_inputST3[84]				:=	(abMemMsgCode[2]); //10384
		Modbus_inputST3[85]				:=	(abMemMsgCode[3]); //10385
		Modbus_inputST3[86]				:=	(abMemMsgCode[4]); //10386
		Modbus_inputST3[87]				:=	(abMemMsgCode[5]); //10387
		Modbus_inputST3[88]				:=	(abMemMsgCode[6]); //10388
		Modbus_inputST3[89]				:=	(abMemMsgCode[7]); //10389
		Modbus_inputST3[90]				:=	(abMemMsgCode[8]); //10390
		Modbus_inputST3[91]				:=	(abMemMsgCode[9]); //10391
		Modbus_inputST3[92]				:=	(abMemMsgCode[10]); //10392
		Modbus_inputST3[93]				:=	(abMemMsgCode[11]); //10393
		Modbus_inputST3[95]				:=	(abMemMsgCode[12]); //10395
		Modbus_inputST3[96]				:=	(abMemMsgCode[13]); //10396
		Modbus_inputST3[97]				:=	(abMemMsgCode[14]); //10397
		Modbus_inputST3[98]				:=	(abMemMsgCode[15]); //10398
		Modbus_inputST3[99]				:=	(abMemMsgCode[16]); //10399
		Modbus_inputST4[0]				:=	(abMemMsgCode[17]); //10400
		Modbus_inputST4[1]				:=	(abMemMsgCode[18]); //10401
		Modbus_inputST4[2]				:=	(abMemMsgCode[19]); //10402
		Modbus_inputST4[3]				:=	(abMemMsgCode[20]); //10403
		Modbus_inputST4[4]				:=	(abMemMsgCode[21]); //10404
		Modbus_inputST4[5]				:=	(abMemMsgCode[22]); //10405
		Modbus_inputST4[6]				:=	(abMemMsgCode[23]); //10406
		Modbus_inputST4[7]				:=	(abMemMsgCode[24]); //10407
		Modbus_inputST4[8]				:=	(abMemMsgCode[25]); //10408
		Modbus_inputST4[9]				:=	(abMemMsgCode[26]); //10409
		Modbus_inputST4[10]				:=	(abMemMsgCode[27]); //10410
		Modbus_inputST4[11]				:=	(abMemMsgCode[28]); //10411
		Modbus_inputST4[12]				:=	(abMemMsgCode[29]); //10412
		Modbus_inputST4[13]				:=	(abMemMsgCode[30]); //10413
		Modbus_inputST4[14]				:=	(abMemMsgCode[31]); //10414
		Modbus_inputST4[15]				:=	(abMemMsgCode[32]); //10415
		Modbus_inputST4[16]				:=	(abMemMsgCode[33]); //10416
		Modbus_inputST4[17]				:=	(abMemMsgCode[34]); //10417
		Modbus_inputST4[18]				:=	(abMemMsgCode[35]); //10418
		Modbus_inputST4[19]				:=	(abMemMsgCode[36]); //10419
		Modbus_inputST4[20]				:=	(abMemMsgCode[37]); //10420
		Modbus_inputST4[21]				:=	(abMemMsgCode[38]); //10421
		Modbus_inputST4[22]				:=	(abMemMsgCode[39]); //10422
		Modbus_inputST4[23]				:=	(abMemMsgCode[40]); //10423
		Modbus_inputST4[24]				:=	(abMemMsgCode[41]); //10424
		Modbus_inputST4[25]				:=	(abMemMsgCode[42]); //10425
		Modbus_inputST4[26]				:=	(abMemMsgCode[43]); //10426
		Modbus_inputST4[27]				:=	(abMemMsgCode[44]); //10427
		Modbus_inputST4[28]				:=	(abMemMsgCode[45]); //10428
		Modbus_inputST4[29]				:=	(abMemMsgCode[46]); //10429
		Modbus_inputST4[30]				:=	(abMemMsgCode[47]); //10430
		Modbus_inputST4[31]				:=	(abMemMsgCode[48]); //10431
		Modbus_inputST4[32]				:=	(abMemMsgCode[49]); //10432
		Modbus_inputST4[33]				:=	(abMemMsgCode[50]); //10433
		Modbus_inputST4[34]				:=	(abMemMsgCode[51]); //10434
		Modbus_inputST4[35]				:=	(abMemMsgCode[52]); //10435
		Modbus_inputST4[36]				:=	(abMemMsgCode[53]); //10436
		Modbus_inputST4[37]				:=	(abMemMsgCode[54]); //10437
		Modbus_inputST4[38]				:=	(abMemMsgCode[55]); //10438
		Modbus_inputST4[39]				:=	(abMemMsgCode[56]); //10439
		Modbus_inputST4[40]				:=	(abMemMsgCode[57]); //10440
		Modbus_inputST4[41]				:=	(abMemMsgCode[58]); //10441
		Modbus_inputST4[42]				:=	(abMemMsgCode[59]); //10442
		Modbus_inputST4[43]				:=	(abMemMsgCode[60]); //10443
		Modbus_inputST4[44]				:=	(abMemMsgCode[61]); //10444
		Modbus_inputST4[45]				:=	(abMemMsgCode[62]); //10445
		Modbus_inputST4[46]				:=	(abMemMsgCode[63]); //10446
		Modbus_inputST4[47]				:=	(abMemMsgCode[64]); //10447
		Modbus_inputST4[48]				:=	(abMemMsgCode[65]); //10448
		Modbus_inputST4[49]				:=	(abMemMsgCode[66]); //10449
		Modbus_inputST4[50]				:=	(abMemMsgCode[67]); //10450
		Modbus_inputST4[51]				:=	(abMemMsgCode[68]); //10451
		Modbus_inputST4[52]				:=	(abMemMsgCode[69]); //10452
		Modbus_inputST4[53]				:=	(abMemMsgCode[70]); //10453
		Modbus_inputST4[54]				:=	(abMemMsgCode[71]); //10454
		Modbus_inputST4[55]				:=	(abMemMsgCode[72]); //10455
		Modbus_inputST4[56]				:=	(abMemMsgCode[73]); //10456
		Modbus_inputST4[57]				:=	(abMemMsgCode[74]); //10457
		Modbus_inputST4[58]				:=	(abMemMsgCode[75]); //10458
		Modbus_inputST4[59]				:=	(abMemMsgCode[76]); //10459
		Modbus_inputST4[60]				:=	(abMemMsgCode[77]); //10460
			Modbus_inputST4[61]				:=	(abMemMsgCode[78]); //10461
		Modbus_inputST4[62]				:=	(abMemMsgCode[79]); //10462
		Modbus_inputST5[13]				:=	(abMemMsgCode1[80]); //10513
		Modbus_inputST15[2]				:=	(abMemMsgCode[81]); //11502
		Modbus_inputST15[3]				:=	(abMemMsgCode[82]); //11503
		Modbus_inputST15[4]				:=	(abMemMsgCode[83]); //11504
		Modbus_inputST15[5]				:=	(abMemMsgCode[84]); //11505
		Modbus_inputST15[6]				:=	(abMemMsgCode[85]); //11506
		Modbus_inputST15[7]				:=	(abMemMsgCode[86]); //11507
		Modbus_inputST15[8]				:=	(abMemMsgCode[87]); //11508
		Modbus_inputST15[9]				:=	(abMemMsgCode[88]); //11509
		Modbus_inputST15[10]			:=	(abMemMsgCode[89]); //11510
		Modbus_inputST15[11]			:=	(abMemMsgCode[90]); //11511
		Modbus_inputST15[12]			:=	(abMemMsgCode[91]); //11512
		Modbus_inputST15[13]			:=	(abMemMsgCode[92]); //11513
		Modbus_inputST15[14]			:=	(abMemMsgCode[93]); //11514
		Modbus_inputST15[15]			:=	(abMemMsgCode[94]); //11515
		Modbus_inputST15[16]			:=	(abMemMsgCode[95]); //11516
		Modbus_inputST15[17]			:=	(abMemMsgCode[96]); //11517
		Modbus_inputST15[18]			:=	(abMemMsgCode[97]); //11518
		Modbus_inputST15[19]			:=	(abMemMsgCode[98]); //11519
		Modbus_inputST15[20]			:=	(abMemMsgCode[99]); //11520
		Modbus_inputST15[21]			:=	(abMemMsgCode[100]); //11521
		Modbus_inputST16[72]			:=	(abMemMsgCode[101]); //11672
		Modbus_inputST16[73]			:=	(abMemMsgCode[102]); //11673
		Modbus_inputST16[74]			:=	(abMemMsgCode[103]); //11674
		Modbus_inputST16[75]			:=	(abMemMsgCode[104]); //11675
		Modbus_inputST16[76]			:=	(abMemMsgCode[105]); //11676
		Modbus_inputST16[77]			:=	(abMemMsgCode[106]); //11677
		Modbus_inputST16[78]			:=	(abMemMsgCode[107]); //11678
		Modbus_inputST16[79]			:=	(abMemMsgCode[108]); //11679
		Modbus_inputST16[80]			:=	(abMemMsgCode[109]); //11680
		Modbus_inputST16[81]			:=	(abMemMsgCode[110]); //11681
		Modbus_inputST16[82]			:=	(abMemMsgCode[111]); //11682
		Modbus_inputST16[83]			:=	(abMemMsgCode[112]); //11683
		Modbus_inputST16[84]			:=	(abMemMsgCode[113]); //11684
		Modbus_inputST16[85]			:=	(abMemMsgCode[114]); //11685
		Modbus_inputST16[86]			:=	(abMemMsgCode[115]); //11686
		Modbus_inputST16[87]			:=	(abMemMsgCode[116]); //11687
		Modbus_inputST16[88]			:=	(abMemMsgCode[117]); //11688
		Modbus_inputST16[89]			:=	(abMemMsgCode[118]); //11689
		Modbus_inputST16[90]			:=	(abMemMsgCode[119]); //11690
		Modbus_inputST16[91]			:=	(abMemMsgCode[120]); //11691
	
		Modbus_inputST0[17]				:=	 IF_EVENT[218]; //10017
		Modbus_inputST0[94] 			:=	 IF_EVENT[219];	//10094
		Modbus_inputST0[99] 			:=	 IF_EVENT[220];	//10099
		Modbus_inputST1[40]				:=	 IF_EVENT[221];	//10140
		Modbus_inputST1[41]				:=	 IF_EVENT[222];	//10141
		Modbus_inputST1[68]				:=	 IF_EVENT[223];	//10168
		Modbus_inputST1[69]				:=	 IF_EVENT[224];	//10169
		Modbus_inputST1[70]				:=	 IF_EVENT[225];	//10170
		Modbus_inputST3[12]				:=	 gstrAcmIoMon.astrAcm_Do[3].abValue[1];//IF_EVENT[226];	//31640   2021-05-31
		Modbus_inputST1[50]				:=	 gstrAcmIoMon.astrAcm_Di[5].abValue[5];	//10150	//260616 35CDF IO Module Array Change 6->5
		Modbus_inputST1[51]				:=	 gstrAcmIoMon.astrAcm_Do[3].abValue[10];	//10151
		Modbus_inputST1[52]				:=	 IF_EVENT[229];	//10152
		Modbus_inputST1[53]				:=	 IF_EVENT[230];	//10153	
		Modbus_inputST3[42]				:=	 gstrMcmIoMon.astrMcm_Do[0].abValue[9];	//10342		
		Modbus_inputST3[43]				:=	 IF_EVENT[232];	//10343	EVENT - Requested fuel sharing ratio out of limit		 

		//khs 26.06.16
		Modbus_inputST18[50]                    :=      abMemMsgCode[123]; //11850 Main fuel open coil A1
		Modbus_inputST18[51]                    :=      abMemMsgCode[124]; //11851 Main fuel open coil A2
		Modbus_inputST18[52]                    :=      abMemMsgCode[125]; //11852 Main fuel open coil A3
		Modbus_inputST18[53]                    :=      abMemMsgCode[126]; //11853 Main fuel open coil A4
		Modbus_inputST18[54]                    :=      abMemMsgCode[127]; //11854 Main fuel open coil A5
		Modbus_inputST18[55]                    :=      abMemMsgCode[128]; //11855 Main fuel open coil A6
		Modbus_inputST18[56]                    :=      abMemMsgCode[129]; //11856 Main fuel open coil A7
		Modbus_inputST18[57]                    :=      abMemMsgCode[130]; //11857 Main fuel open coil A8
		Modbus_inputST18[58]                    :=      abMemMsgCode[131]; //11858 Main fuel open coil A9
		Modbus_inputST18[59]                    :=      abMemMsgCode[132]; //11859 Main fuel open coil A10
		Modbus_inputST18[70]                    :=      abMemMsgCode[143]; //11870 Main fuel overcurrent A1
		Modbus_inputST18[71]                    :=      abMemMsgCode[144]; //11871 Main fuel overcurrent A2
		Modbus_inputST18[72]                    :=      abMemMsgCode[145]; //11872 Main fuel overcurrent A3
		Modbus_inputST18[73]                    :=      abMemMsgCode[146]; //11873 Main fuel overcurrent A4
		Modbus_inputST18[74]                    :=      abMemMsgCode[147]; //11874 Main fuel overcurrent A5
		Modbus_inputST18[75]                    :=      abMemMsgCode[148]; //11875 Main fuel overcurrent A6
		Modbus_inputST18[76]                    :=      abMemMsgCode[149]; //11876 Main fuel overcurrent A7
		Modbus_inputST18[77]                    :=      abMemMsgCode[150]; //11877 Main fuel overcurrent A8
		Modbus_inputST18[78]                    :=      abMemMsgCode[151]; //11878 Main fuel overcurrent A9
		Modbus_inputST18[79]                    :=      abMemMsgCode[152]; //11879 Main fuel overcurrent A10
		Modbus_inputST16[51]                    :=      abMemMsgCode[163]; //11651 Main fuel config or boost error A1
		Modbus_inputST16[52]                    :=      abMemMsgCode[164]; //11652 Main fuel config or boost error A2
		Modbus_inputST16[53]                    :=      abMemMsgCode[165]; //11653 Main fuel config or boost error A3
		Modbus_inputST16[54]                    :=      abMemMsgCode[166]; //11654 Main fuel config or boost error A4
		Modbus_inputST16[55]                    :=      abMemMsgCode[167]; //11655 Main fuel config or boost error A5
		Modbus_inputST16[56]                    :=      abMemMsgCode[168]; //11656 Main fuel config or boost error A6
		Modbus_inputST16[57]                    :=      abMemMsgCode[169]; //11657 Main fuel config or boost error A7
		Modbus_inputST16[58]                    :=      abMemMsgCode[170]; //11658 Main fuel config or boost error A8
		Modbus_inputST16[59]                    :=      abMemMsgCode[171]; //11659 Main fuel config or boost error A9
		Modbus_inputST16[60]                    :=      abMemMsgCode[172]; //11660 Main fuel config or boost error A10
		Modbus_inputST15[58]                    :=      abMemMsgCode[183]; //11558 Intake VVT injection cable breakage A1
		Modbus_inputST15[59]                    :=      abMemMsgCode[184]; //11559 Intake VVT injection cable breakage A2
		Modbus_inputST15[60]                    :=      abMemMsgCode[185]; //11560 Intake VVT injection cable breakage A3
		Modbus_inputST15[61]                    :=      abMemMsgCode[186]; //11561 Intake VVT injection cable breakage A4
		Modbus_inputST15[62]                    :=      abMemMsgCode[187]; //11562 Intake VVT injection cable breakage A5
		Modbus_inputST15[63]                    :=      abMemMsgCode[188]; //11563 Intake VVT injection cable breakage A6
		Modbus_inputST15[64]                    :=      abMemMsgCode[189]; //11564 Intake VVT injection cable breakage A7
		Modbus_inputST15[65]                    :=      abMemMsgCode[190]; //11565 Intake VVT injection cable breakage A8
		Modbus_inputST15[66]                    :=      abMemMsgCode[191]; //11566 Intake VVT injection cable breakage A9
		Modbus_inputST15[67]                    :=      abMemMsgCode[192]; //11567 Intake VVT injection cable breakage A10
		Modbus_inputST15[78]                    :=      abMemMsgCode[203]; //11578 Intake VVT injection overcurrent A1
		Modbus_inputST15[79]                    :=      abMemMsgCode[204]; //11579 Intake VVT injection overcurrent A2
		Modbus_inputST15[80]                    :=      abMemMsgCode[205]; //11580 Intake VVT injection overcurrent A3
		Modbus_inputST15[81]                    :=      abMemMsgCode[206]; //11581 Intake VVT injection overcurrent A4
		Modbus_inputST15[82]                    :=      abMemMsgCode[207]; //11582 Intake VVT injection overcurrent A5
		Modbus_inputST15[83]                    :=      abMemMsgCode[208]; //11583 Intake VVT injection overcurrent A6
		Modbus_inputST15[84]                    :=      abMemMsgCode[209]; //11584 Intake VVT injection overcurrent A7
		Modbus_inputST15[85]                    :=      abMemMsgCode[210]; //11585 Intake VVT injection overcurrent A8
		Modbus_inputST15[86]                    :=      abMemMsgCode[211]; //11586 Intake VVT injection overcurrent A9
		Modbus_inputST15[87]                    :=      abMemMsgCode[212]; //11587 Intake VVT injection overcurrent A10
			
		Modbus_inputST12[40]                    :=      abMemMsgCode[223]; //11240 Intake VVT injection config or boost error A1
		Modbus_inputST12[41]                    :=      abMemMsgCode[224]; //11241 Intake VVT injection config or boost error A2
		Modbus_inputST12[42]                    :=      abMemMsgCode[225]; //11242 Intake VVT injection config or boost error A3
		Modbus_inputST12[43]                    :=      abMemMsgCode[226]; //11243 Intake VVT injection config or boost error A4
		Modbus_inputST12[44]                    :=      abMemMsgCode[227]; //11244 Intake VVT injection config or boost error A5
		Modbus_inputST12[45]                    :=      abMemMsgCode[228]; //11245 Intake VVT injection config or boost error A6
		Modbus_inputST12[46]                    :=      abMemMsgCode[229]; //11246 Intake VVT injection config or boost error A7
		Modbus_inputST12[47]                    :=      abMemMsgCode[230]; //11247 Intake VVT injection config or boost error A8
		Modbus_inputST12[48]                    :=      abMemMsgCode[231]; //11248 Intake VVT injection config or boost error A9
		Modbus_inputST12[49]                    :=      abMemMsgCode[232]; //11249 Intake VVT injection config or boost error A10
			
		Modbus_inputST24[26]                    :=      abMemMsgCode[243]; //12426 Exhaust VVT Injection cable breakage A1
		Modbus_inputST24[27]                    :=      abMemMsgCode[244]; //12427 Exhaust VVT Injection cable breakage A2
		Modbus_inputST24[28]                    :=      abMemMsgCode[245]; //12428 Exhaust VVT Injection cable breakage A3
		Modbus_inputST24[29]                    :=      abMemMsgCode[246]; //12429 Exhaust VVT Injection cable breakage A4
		Modbus_inputST24[30]                    :=      abMemMsgCode[247]; //12430 Exhaust VVT Injection cable breakage A5
		Modbus_inputST24[31]                    :=      abMemMsgCode[248]; //12431 Exhaust VVT Injection cable breakage A6
		Modbus_inputST24[32]                    :=      abMemMsgCode[249]; //12432 Exhaust VVT Injection cable breakage A7
		Modbus_inputST24[33]                    :=      abMemMsgCode[250]; //12433 Exhaust VVT Injection cable breakage A8
		Modbus_inputST24[34]                    :=      abMemMsgCode[251]; //12434 Exhaust VVT Injection cable breakage A9
		Modbus_inputST24[35]                    :=      abMemMsgCode[252]; //12435 Exhaust VVT Injection cable breakage A10
		Modbus_inputST24[46]                    :=      abMemMsgCode[263]; //12446 Exhaust VVT Injection overcurrent A1
		Modbus_inputST24[47]                    :=      abMemMsgCode[264]; //12447 Exhaust VVT Injection overcurrent A2
		Modbus_inputST24[48]                    :=      abMemMsgCode[265]; //12448 Exhaust VVT Injection overcurrent A3
		Modbus_inputST24[49]                    :=      abMemMsgCode[266]; //12449 Exhaust VVT Injection overcurrent A4
		Modbus_inputST24[50]                    :=      abMemMsgCode[267]; //12450 Exhaust VVT Injection overcurrent A5
		Modbus_inputST24[51]                    :=      abMemMsgCode[268]; //12451 Exhaust VVT Injection overcurrent A6
		Modbus_inputST24[52]                    :=      abMemMsgCode[269]; //12452 Exhaust VVT Injection overcurrent A7
		Modbus_inputST24[53]                    :=      abMemMsgCode[270]; //12453 Exhaust VVT Injection overcurrent A8
		Modbus_inputST24[54]                    :=      abMemMsgCode[271]; //12454 Exhaust VVT Injection overcurrent A9
		Modbus_inputST24[55]                    :=      abMemMsgCode[272]; //12455 Exhaust VVT Injection overcurrent A10
		
		Modbus_inputST13[51]                    :=      abMemMsgCode[283]; //11351 Exhaust VVT Injection config or boost error A1
		Modbus_inputST13[52]                    :=      abMemMsgCode[284]; //11352 Exhaust VVT Injection config or boost error A2
		Modbus_inputST13[53]                    :=      abMemMsgCode[285]; //11353 Exhaust VVT Injection config or boost error A3
		Modbus_inputST13[54]                    :=      abMemMsgCode[286]; //11354 Exhaust VVT Injection config or boost error A4
		Modbus_inputST13[55]                    :=      abMemMsgCode[287]; //11355 Exhaust VVT Injection config or boost error A5
		Modbus_inputST13[56]                    :=      abMemMsgCode[288]; //11356 Exhaust VVT Injection config or boost error A6
		Modbus_inputST13[57]                    :=      abMemMsgCode[289]; //11357 Exhaust VVT Injection config or boost error A7
		Modbus_inputST13[58]                    :=      abMemMsgCode[290]; //11358 Exhaust VVT Injection config or boost error A8
		Modbus_inputST13[59]                    :=      abMemMsgCode[291]; //11359 Exhaust VVT Injection config or boost error A9
		Modbus_inputST13[60]                    :=      abMemMsgCode[292]; //11360 Exhaust VVT Injection config or boost error A10
			
		Modbus_inputST9[53]                     :=      abMemAlCode[660]; //10953 PT43-2 DVT2 position mismatch
			
		Modbus_inputST24[67]                    :=      abMemAlCode[700]; //12467 Detrimental Error Exhaust VVT Injection A1
		Modbus_inputST24[68]                    :=      abMemAlCode[701]; //12468 Detrimental Error Exhaust VVT Injection A2
		Modbus_inputST24[69]                    :=      abMemAlCode[702]; //12469 Detrimental Error Exhaust VVT Injection A3
		Modbus_inputST24[70]                    :=      abMemAlCode[703]; //12470 Detrimental Error Exhaust VVT Injection A4
		Modbus_inputST24[71]                    :=      abMemAlCode[704]; //12471 Detrimental Error Exhaust VVT Injection A5
		Modbus_inputST24[72]                    :=      abMemAlCode[705]; //12472 Detrimental Error Exhaust VVT Injection A6
		Modbus_inputST24[73]                    :=      abMemAlCode[706]; //12473 Detrimental Error Exhaust VVT Injection A7
		Modbus_inputST24[74]                    :=      abMemAlCode[707]; //12474 Detrimental Error Exhaust VVT Injection A8
		Modbus_inputST24[75]                    :=      abMemAlCode[708]; //12475 Detrimental Error Exhaust VVT Injection A9
		Modbus_inputST24[76]                    :=      abMemAlCode[709]; //12476 Detrimental Error Exhaust VVT Injection A10
		Modbus_inputST24[6]                     :=      abMemAlCode[710]; //12406 Detrimental Error Intake VVT Injection A1
		Modbus_inputST24[7]                     :=      abMemAlCode[711]; //12407 Detrimental Error Intake VVT Injection A2
		Modbus_inputST24[8]                     :=      abMemAlCode[712]; //12408 Detrimental Error Intake VVT Injection A3
		Modbus_inputST24[9]                     :=      abMemAlCode[713]; //12409 Detrimental Error Intake VVT Injection A4
		Modbus_inputST24[10]                    :=      abMemAlCode[714]; //12410 Detrimental Error Intake VVT Injection A5
		Modbus_inputST24[11]                    :=      abMemAlCode[715]; //12411 Detrimental Error Intake VVT Injection A6
		Modbus_inputST24[12]                    :=      abMemAlCode[716]; //12412 Detrimental Error Intake VVT Injection A7
		Modbus_inputST24[13]                    :=      abMemAlCode[717]; //12413 Detrimental Error Intake VVT Injection A8
		Modbus_inputST24[14]                    :=      abMemAlCode[718]; //12414 Detrimental Error Intake VVT Injection A9
		Modbus_inputST24[15]                    :=      abMemAlCode[719]; //12415 Detrimental Error Intake VVT Injection A10
			
		Modbus_inputST5[2]                      :=      abMemAlCode[692]; //10502 ICM #2 Primary CAN failure
		Modbus_inputST5[3]                      :=      abMemAlCode[693]; //10503 ICM #2 Secondary CAN failure
		Modbus_inputST5[4]                      :=      abMemAlCode[720]; //10504 ICM #3 Primary CAN failure
		Modbus_inputST5[5]                      :=      abMemAlCode[721]; //10505 ICM #3 Secondary CAN failure
			
		Modbus_inputST16[26]                    :=      abMemAlCode[722]; //11626 HiCMM Primary CAN failure
		Modbus_inputST16[27]                    :=      abMemAlCode[723]; //11627 HiCMM Secondary CAN failure
			
		Modbus_inputST5[27]                     :=      abMemAlCode[653]; //10527 ICM #2 minor alarm
			
		Modbus_inputST16[29]                    :=      abMemAlCode[724]; //11629 ICM #3 major alarm
			
		Modbus_inputST5[28]                     :=      abMemAlCode[725]; //10528 ICM #3 minor alarm
			
		Modbus_inputST25[94]                    :=      abMemAlCode[726]; //12594 ESM module failure -5KA08 RTD01
		Modbus_inputST25[95]                    :=      abMemAlCode[727]; //12595 ACP module failure -1KA04 X2
		Modbus_inputST25[96]                    :=      abMemAlCode[728]; //12596 ACP module failure -1KA05 X3
		Modbus_inputST25[97]                    :=      abMemAlCode[729]; //12597 Safety unit module failure - 5KA03 X1
		Modbus_inputST25[98]                    :=      abMemAlCode[730]; //12598 Safety unit module failure - 5KA04 X2
		Modbus_inputST25[99]                    :=      abMemAlCode[731]; //12599 Safety unit module failure - 5KA05 X3
			
		Modbus_inputST7[14]                     :=      abMemAlCode[687]; //10714 SE121-2 Engine speed & position 1 sensor failure
		Modbus_inputST7[15]                     :=      abMemAlCode[688]; //10715 SE122-2 Engine speed & position 2 sensor failure
		Modbus_inputST7[16]                     :=      abMemAlCode[732]; //10716 SE121-3 Engine speed & position 1 sensor failure
		Modbus_inputST7[17]                     :=      abMemAlCode[733]; //10717 SE122-3 Engine speed & position 2 sensor failure
		Modbus_inputST7[18]                     :=      abMemAlCode[734]; //10718 HiCMM Engine speed & position 1 sensor failure
		Modbus_inputST7[19]                     :=      abMemAlCode[735]; //10719 HiCMM Engine speed & position 2 sensor failure
			
		Modbus_inputST11[28]                    :=      abMemAlCode[736]; //11128 SE121-2 Engine speed & position 1 sensor failure in high load
		Modbus_inputST11[29]                    :=      abMemAlCode[737]; //11129 SE122-2 Engine speed & position 2 sensor failure in high load
		Modbus_inputST11[30]                    :=      abMemAlCode[738]; //11130 SE121-3 Engine speed & position 1 sensor failure in high load
		Modbus_inputST11[31]                    :=      abMemAlCode[739]; //11131 SE122-3 Engine speed & position 2 sensor failure in high load
			
		Modbus_inputST26[63]                    :=      abMemAlCode[740]; //12663 MCP to LOP communication one link failure (LOP IF2-MCM X2)
			
		Modbus_inputST8[98]                     :=      abMemAlCode[741]; //10898 ESM to LOP Communication failure
			
		Modbus_inputST20[63]                    :=      abMemAlCode[744]; //12063 Main injection duration MAX reached
			
		Modbus_inputST7[57]                     :=      abMemAlCode[742]; //10757 PT44 Jet air pressure engine inlet sensor failure
		Modbus_inputST7[58]                     :=      abMemAlCode[743]; //10758 PT44 Jet air pressure engine inlet low
		Modbus_inputST5[89]                     :=      abMemAlCode[657]; //10589 Safety module has stopped the engine
		Modbus_inputST8[19]                     :=      abMemAlCode[745]; //10819 Inert gas leakage test failed
			
		Modbus_inputST24[5]                     :=      abMemGtCode[472]; //12405 Detrimental Error Intake VVT Injection detected for multi cylinder
		
		Modbus_inputST4[79]                     :=      abMemGtCode[473]; //10479 Gas trip from local (safety unit)
			
		Modbus_inputST15[57]                    :=      abMemGtCode[474]; //11557 SE11 Engine speed Limit low

		Modbus_inputST24[4]                     :=      abMemLlCode[6]; //12404 Detrimental Error Intake VVT Injection detected for multi cylinder
			
		Modbus_inputST19[19]                    :=      abMemLlCode[7]; //11919 Detrimental Error Main Injector A1
		Modbus_inputST19[20]                    :=      abMemLlCode[8]; //11920 Detrimental Error Main Injector A2
		Modbus_inputST19[21]                    :=      abMemLlCode[9]; //11921 Detrimental Error Main Injector A3
		Modbus_inputST19[22]                    :=      abMemLlCode[10]; //11922 Detrimental Error Main Injector A4
		Modbus_inputST19[23]                    :=      abMemLlCode[11]; //11923 Detrimental Error Main Injector A5
		Modbus_inputST19[24]                    :=      abMemLlCode[12]; //11924 Detrimental Error Main Injector A6
		Modbus_inputST19[25]                    :=      abMemLlCode[13]; //11925 Detrimental Error Main Injector A7
		Modbus_inputST19[26]                    :=      abMemLlCode[14]; //11926 Detrimental Error Main Injector A8
		Modbus_inputST19[27]                    :=      abMemLlCode[15]; //11927 Detrimental Error Main Injector A9
		Modbus_inputST19[28]                    :=      abMemLlCode[16]; //11928 Detrimental Error Main Injector A10
			
		Modbus_inputST24[66]                    :=      abMemSdCode[126]; //12466 Detrimental Error Exhaust VVT Injection detected for multi cylinder
			
		Modbus_inputST19[39]                    :=      abMemSdCode[127]; //11939 Detrimental Error Main Injector detected for multi cylinder
			
		Modbus_inputST16[25]                    :=      abMemSdCode[128]; //11625 ICM #2 Primary&Secondary CAN failure
			
		Modbus_inputST16[30]                    :=      abMemSdCode[130]; //11630 ICM #3 Primary&Secondary CAN failure
			
		Modbus_inputST16[28]                    :=      abMemSdCode[129]; //11628 ICM #2 major alarm
		
		Modbus_inputST16[21]                    :=      abMemSdCode[131]; //11621 SE12x-2 Engine speed & position 1,2 both sensor failure
		
		Modbus_inputST16[24]                    :=      abMemSdCode[132]; //11624 SE12x-3 Engine speed & position 1,2 both sensor failure
			
		Modbus_inputST20[57]                    :=      abMemLlCode[5]; //12057 DVT2 position mismatch
			
	END_IF;
	
	// ALARM LIST TO COSMO 
	Modbus_input16[0].0				:=	Modbus_inputST3[82]		;	 //31600
	Modbus_input16[0].1				:=	Modbus_inputST3[83]		;	 //31600
	Modbus_input16[0].2				:=	Modbus_inputST3[84]		;	 //31600
	Modbus_input16[0].3				:=	Modbus_inputST3[85]		;	 //31600
	Modbus_input16[0].4				:=	Modbus_inputST3[86]		;	 //31600
	Modbus_input16[0].5				:=	Modbus_inputST3[87]		;	 //31600
	Modbus_input16[0].6				:=	Modbus_inputST3[88]		;	 //31600
	Modbus_input16[0].7				:=	Modbus_inputST3[89]		;	 //31600
	Modbus_input16[0].8				:=	Modbus_inputST3[90]		;	 //31600
	Modbus_input16[0].9				:=	Modbus_inputST3[91]		;	 //31600
	Modbus_input16[0].10				:=	Modbus_inputST3[92]		;	 //31600
	Modbus_input16[0].11				:=	Modbus_inputST3[93]		;	 //31600
	Modbus_input16[0].12				:=	Modbus_inputST3[95]		;	 //31600
	Modbus_input16[0].13				:=	Modbus_inputST3[96]		;	 //31600
	Modbus_input16[0].14				:=	Modbus_inputST3[97]		;	 //31600
	Modbus_input16[0].15				:=	Modbus_inputST3[98]		;	 //31600
	Modbus_input16[1].0				:=	Modbus_inputST3[99]		;	 //31601
	Modbus_input16[1].1				:=	Modbus_inputST4[0]		;	 //31601
	Modbus_input16[1].2				:=	Modbus_inputST4[1]		;	 //31601
	Modbus_input16[1].3				:=	Modbus_inputST4[2]		;	 //31601
	Modbus_input16[1].4				:=	Modbus_inputST4[3]		;	 //31601
	Modbus_input16[1].5				:=	Modbus_inputST4[4]		;	 //31601
	Modbus_input16[1].6				:=	Modbus_inputST4[5]		;	 //31601
	Modbus_input16[1].7				:=	Modbus_inputST4[6]		;	 //31601
	Modbus_input16[1].8				:=	Modbus_inputST4[7]		;	 //31601
	Modbus_input16[1].9				:=	Modbus_inputST4[8]		;	 //31601
	Modbus_input16[1].10				:=	Modbus_inputST4[9]		;	 //31601
	Modbus_input16[1].11				:=	Modbus_inputST4[10]		;	 //31601
	Modbus_input16[1].12				:=	Modbus_inputST4[11]		;	 //31601
	Modbus_input16[1].13				:=	Modbus_inputST4[12]		;	 //31601
	Modbus_input16[1].14				:=	Modbus_inputST4[13]		;	 //31601
	Modbus_input16[1].15				:=	Modbus_inputST4[14]		;	 //31601
	Modbus_input16[2].0				:=	Modbus_inputST4[15]		;	 //31602
	Modbus_input16[2].1				:=	Modbus_inputST4[16]		;	 //31602
	Modbus_input16[2].2				:=	Modbus_inputST4[17]		;	 //31602
	Modbus_input16[2].3				:=	Modbus_inputST4[18]		;	 //31602
	Modbus_input16[2].4				:=	Modbus_inputST4[19]		;	 //31602
	Modbus_input16[2].5				:=	Modbus_inputST4[20]		;	 //31602
	Modbus_input16[2].6				:=	Modbus_inputST4[21]		;	 //31602
	Modbus_input16[2].7				:=	Modbus_inputST4[22]		;	 //31602
	Modbus_input16[2].8				:=	Modbus_inputST4[23]		;	 //31602
	Modbus_input16[2].9				:=	Modbus_inputST4[24]		;	 //31602
	Modbus_input16[2].10				:=	Modbus_inputST4[25]		;	 //31602
	Modbus_input16[2].11				:=	Modbus_inputST4[26]		;	 //31602
	Modbus_input16[2].12				:=	Modbus_inputST4[27]		;	 //31602
	Modbus_input16[2].13				:=	Modbus_inputST4[28]		;	 //31602
	Modbus_input16[2].14				:=	Modbus_inputST4[29]		;	 //31602
	Modbus_input16[2].15				:=	Modbus_inputST4[30]		;	 //31602
	Modbus_input16[3].0				:=	Modbus_inputST4[31]		;	 //31603
	Modbus_input16[3].1				:=	Modbus_inputST4[32]		;	 //31603
	Modbus_input16[3].2				:=	Modbus_inputST4[33]		;	 //31603
	Modbus_input16[3].3				:=	Modbus_inputST4[34]		;	 //31603
	Modbus_input16[3].4				:=	Modbus_inputST4[35]		;	 //31603
	Modbus_input16[3].5				:=	Modbus_inputST4[36]		;	 //31603
	Modbus_input16[3].6				:=	Modbus_inputST4[37]		;	 //31603
	Modbus_input16[3].7				:=	Modbus_inputST4[38]		;	 //31603
	Modbus_input16[3].8				:=	Modbus_inputST4[39]		;	 //31603
	Modbus_input16[3].9				:=	Modbus_inputST4[40]		;	 //31603
	Modbus_input16[3].10				:=	Modbus_inputST4[41]		;	 //31603
	Modbus_input16[3].11				:=	Modbus_inputST4[42]		;	 //31603
	Modbus_input16[3].12				:=	Modbus_inputST4[43]		;	 //31603
	Modbus_input16[3].13				:=	Modbus_inputST4[44]		;	 //31603
	Modbus_input16[3].14				:=	Modbus_inputST4[45]		;	 //31603
	Modbus_input16[3].15				:=	Modbus_inputST4[46]		;	 //31603
	Modbus_input16[4].0				:=	Modbus_inputST4[47]		;	 //31604
	Modbus_input16[4].1				:=	Modbus_inputST4[48]		;	 //31604
	Modbus_input16[4].2				:=	Modbus_inputST4[49]		;	 //31604
	Modbus_input16[4].3				:=	Modbus_inputST4[50]		;	 //31604
	Modbus_input16[4].4				:=	Modbus_inputST4[51]		;	 //31604
	Modbus_input16[4].5				:=	Modbus_inputST4[52]		;	 //31604
	Modbus_input16[4].6				:=	Modbus_inputST4[53]		;	 //31604
	Modbus_input16[4].7				:=	Modbus_inputST4[54]		;	 //31604
	Modbus_input16[4].8				:=	Modbus_inputST4[55]		;	 //31604
	Modbus_input16[4].9				:=	Modbus_inputST4[56]		;	 //31604
	Modbus_input16[4].10				:=	Modbus_inputST4[57]		;	 //31604
	Modbus_input16[4].11				:=	Modbus_inputST4[58]		;	 //31604
	Modbus_input16[4].12				:=	Modbus_inputST4[59]		;	 //31604
	Modbus_input16[4].13				:=	Modbus_inputST4[60]		;	 //31604
	Modbus_input16[4].14				:=	Modbus_inputST4[61]		;	 //31604
	Modbus_input16[4].15				:=	Modbus_inputST4[62]		;	 //31604
	Modbus_input16[5].0				:=	Modbus_inputST5[13]		;	 //31605
	Modbus_input16[5].1				:=	Modbus_inputST15[2]		;	 //31605
	Modbus_input16[5].2				:=	Modbus_inputST15[3]		;	 //31605
	Modbus_input16[5].3				:=	Modbus_inputST15[4]		;	 //31605
	Modbus_input16[5].4				:=	Modbus_inputST15[5]		;	 //31605
	Modbus_input16[5].5				:=	Modbus_inputST15[6]		;	 //31605
	Modbus_input16[5].6				:=	Modbus_inputST15[7]		;	 //31605
	Modbus_input16[5].7				:=	Modbus_inputST15[8]		;	 //31605
	Modbus_input16[5].8				:=	Modbus_inputST15[9]		;	 //31605
	Modbus_input16[5].9				:=	Modbus_inputST15[10]		;	 //31605
	Modbus_input16[5].10				:=	Modbus_inputST15[11]		;	 //31605
	Modbus_input16[5].11				:=	Modbus_inputST15[12]		;	 //31605
	Modbus_input16[5].12				:=	Modbus_inputST15[13]		;	 //31605
	Modbus_input16[5].13				:=	Modbus_inputST15[14]		;	 //31605
	Modbus_input16[5].14				:=	Modbus_inputST15[15]		;	 //31605
	Modbus_input16[5].15				:=	Modbus_inputST15[16]		;	 //31605
	Modbus_input16[6].0				:=	Modbus_inputST15[17]		;	 //31606
	Modbus_input16[6].1				:=	Modbus_inputST15[18]		;	 //31606
	Modbus_input16[6].2				:=	Modbus_inputST15[19]		;	 //31606
	Modbus_input16[6].3				:=	Modbus_inputST15[20]		;	 //31606
	Modbus_input16[6].4				:=	Modbus_inputST15[21]		;	 //31606
	Modbus_input16[6].5				:=	Modbus_inputST16[72]		;	 //31606
	Modbus_input16[6].6				:=	Modbus_inputST16[73]		;	 //31606
	Modbus_input16[6].7				:=	Modbus_inputST16[74]		;	 //31606
	Modbus_input16[6].8				:=	Modbus_inputST16[75]		;	 //31606
	Modbus_input16[6].9				:=	Modbus_inputST16[76]		;	 //31606
	Modbus_input16[6].10				:=	Modbus_inputST16[77]		;	 //31606
	Modbus_input16[6].11				:=	Modbus_inputST16[78]		;	 //31606
	Modbus_input16[6].12				:=	Modbus_inputST16[79]		;	 //31606
	Modbus_input16[6].13				:=	Modbus_inputST16[80]		;	 //31606
	Modbus_input16[6].14				:=	Modbus_inputST16[81]		;	 //31606
	Modbus_input16[6].15				:=	Modbus_inputST16[82]		;	 //31606
	Modbus_input16[7].0				:=	Modbus_inputST16[83]		;	 //31607
	Modbus_input16[7].1				:=	Modbus_inputST16[84]		;	 //31607
	Modbus_input16[7].2				:=	Modbus_inputST16[85]		;	 //31607
	Modbus_input16[7].3				:=	Modbus_inputST16[86]		;	 //31607
	Modbus_input16[7].4				:=	Modbus_inputST16[87]		;	 //31607
	Modbus_input16[7].5				:=	Modbus_inputST16[88]		;	 //31607
	Modbus_input16[7].6				:=	Modbus_inputST16[89]		;	 //31607
	Modbus_input16[7].7				:=	Modbus_inputST16[90]		;	 //31607
	Modbus_input16[7].8				:=	Modbus_inputST16[91]		;	 //31607
	Modbus_input16[7].9				:=	Modbus_inputST4[63]		;	 // 31607
	Modbus_input16[7].10				:=	Modbus_inputST4[64]		;	 // 31607

	Modbus_input16[40].0				:=  	Modbus_inputST4[80]		;	 //31640 
	Modbus_input16[40].1				:=	Modbus_inputST4[81]		;	 //31640 
	Modbus_input16[40].2				:=	Modbus_inputST4[82]		;	 //31640 
	Modbus_input16[40].3				:=	Modbus_inputST4[83]		;	 //31640 
	Modbus_input16[40].4				:=	Modbus_inputST4[84]		;	 //31640 
	Modbus_input16[40].5				:=	Modbus_inputST4[85]		;	 //31640 
	Modbus_input16[40].6				:=	Modbus_inputST4[86]		;	 //31640 
	Modbus_input16[40].7				:=	Modbus_inputST4[87]		;	 //31640 
	Modbus_input16[40].8				:=	Modbus_inputST4[88]		;	 //31640 
	Modbus_input16[40].9				:=	Modbus_inputST4[89]		;	 //31640 
	Modbus_input16[40].10				:=	Modbus_inputST4[90]		;	 //31640 
	Modbus_input16[40].11				:=	Modbus_inputST4[91]		;	 //31640 
	Modbus_input16[40].12				:=	Modbus_inputST4[92]		;	 //31640 
	Modbus_input16[40].13				:=	Modbus_inputST4[93]		;	 //31640 
	Modbus_input16[40].14				:=	Modbus_inputST4[94]		;	 //31640 
	Modbus_input16[40].15				:=	Modbus_inputST4[95]		;	 //31640 
	Modbus_input16[41].0				:=	Modbus_inputST4[96]		;	 //31641 
	Modbus_input16[41].1				:=	Modbus_inputST4[97]		;	 //31641 
	Modbus_input16[41].2				:=	Modbus_inputST4[98]		;	 //31641 
	Modbus_input16[41].3				:=	Modbus_inputST4[99]		;	 //31641 
	Modbus_input16[41].4				:=	Modbus_inputST5[0]		;	 //31641 
	Modbus_input16[41].5				:=	Modbus_inputST5[1]		;	 //31641 
	Modbus_input16[41].6				:=	Modbus_inputST5[6]		;	 //31641 
	Modbus_input16[41].7				:=	Modbus_inputST5[7]		;	 //31641 
	Modbus_input16[41].8				:=	Modbus_inputST5[10]		;	 //31641 
	Modbus_input16[41].9				:=	Modbus_inputST5[11]		;	 //31641 
	Modbus_input16[41].10				:=	Modbus_inputST5[12]		;	 //31641 
	Modbus_input16[41].11				:=	Modbus_inputST5[14]		;	 //31641 
	Modbus_input16[41].12				:=	Modbus_inputST5[15]		;	 //31641 
	Modbus_input16[41].13				:=	Modbus_inputST5[16]		;	 //31641 
	Modbus_input16[41].14				:=	Modbus_inputST5[21]		;	 //31641 
	Modbus_input16[41].15				:=	Modbus_inputST5[22]		;	 //31641 
	Modbus_input16[42].0				:=	Modbus_inputST5[23]		;	 //31642 
	Modbus_input16[42].1				:=	Modbus_inputST5[34]		;	 //31642 
	Modbus_input16[42].2				:=	Modbus_inputST5[35]		;	 //31642 
	Modbus_input16[42].3				:=	Modbus_inputST5[40]		;	 //31642 
	Modbus_input16[42].4				:=	Modbus_inputST5[41]		;	 //31642 
	Modbus_input16[42].5				:=	Modbus_inputST5[42]		;	 //31642 
	Modbus_input16[42].6				:=	Modbus_inputST5[44]		;	 //31642 
	Modbus_input16[42].7				:=	Modbus_inputST5[45]		;	 //31642 
	Modbus_input16[42].8				:=	Modbus_inputST5[46]		;	 //31642 
	Modbus_input16[42].9				:=	Modbus_inputST5[47]		;	 //31642 
	Modbus_input16[42].10				:=	Modbus_inputST5[48]		;	 //31642 
	Modbus_input16[42].11				:=	Modbus_inputST5[49]		;	 //31642 
	Modbus_input16[42].12				:=	Modbus_inputST5[50]		;	 //31642 
	Modbus_input16[42].13				:=	Modbus_inputST5[51]		;	 //31642 
	Modbus_input16[42].14				:=	Modbus_inputST5[52]		;	 //31642 
	Modbus_input16[42].15				:=	Modbus_inputST5[53]		;	 //31642 
	Modbus_input16[43].0				:=	Modbus_inputST5[54]		;	 //31643 
	Modbus_input16[43].1				:=	Modbus_inputST5[56]		;	 //31643 
	Modbus_input16[43].2				:=	Modbus_inputST5[57]		;	 //31643 
	Modbus_input16[43].3				:=	Modbus_inputST5[58]		;	 //31643 
	Modbus_input16[43].4				:=	Modbus_inputST5[59]		;	 //31643 
	Modbus_input16[43].5				:=	Modbus_inputST5[60]		;	 //31643 
	Modbus_input16[43].6				:=	Modbus_inputST5[61]		;	 //31643 
	Modbus_input16[43].7				:=	Modbus_inputST5[62]		;	 //31643 
	Modbus_input16[43].8				:=	Modbus_inputST5[63]		;	 //31643 
	Modbus_input16[43].9				:=	Modbus_inputST5[64]		;	 //31643 
	Modbus_input16[43].10				:=	Modbus_inputST5[65]		;	 //31643 
	Modbus_input16[43].11				:=	Modbus_inputST5[66]		;	 //31643 
	Modbus_input16[43].12				:=	Modbus_inputST5[67]		;	 //31643 
	Modbus_input16[43].13				:=	Modbus_inputST5[68]		;	 //31643 
	Modbus_input16[43].14				:=	Modbus_inputST5[69]		;	 //31643 
	Modbus_input16[43].15				:=	Modbus_inputST5[70]		;	 //31643 
	Modbus_input16[44].0				:=	Modbus_inputST5[71]		;	 //31644 
	Modbus_input16[44].1				:=	Modbus_inputST5[72]		;	 //31644 
	Modbus_input16[44].2				:=	Modbus_inputST5[73]		;	 //31644 
	Modbus_input16[44].3				:=	Modbus_inputST5[74]		;	 //31644 
	Modbus_input16[44].4				:=	Modbus_inputST5[75]		;	 //31644 
	Modbus_input16[44].5				:=	Modbus_inputST5[77]		;	 //31644 
	Modbus_input16[44].6				:=	Modbus_inputST5[78]		;	 //31644 
	Modbus_input16[44].7				:=	Modbus_inputST5[79]		;	 //31644 
	Modbus_input16[44].8				:=	Modbus_inputST5[80]		;	 //31644 
	Modbus_input16[44].9				:=	Modbus_inputST5[81]		;	 //31644 
	Modbus_input16[44].10				:=	Modbus_inputST5[82]		;	 //31644 
	Modbus_input16[44].11				:=	Modbus_inputST5[83]		;	 //31644 
	Modbus_input16[44].12				:=	Modbus_inputST5[84]		;	 //31644 
	Modbus_input16[44].13				:=	Modbus_inputST5[86]		;	 //31644 
	Modbus_input16[44].14				:=	Modbus_inputST5[88]		;	 //31644 
	//Modbus_input16[44].15				:=	Modbus_inputST5[89]		;	 //31644 
	Modbus_input16[45].0				:=	Modbus_inputST6[1]		;	 //31645 
	Modbus_input16[45].1				:=	Modbus_inputST6[2]		;	 //31645 
	Modbus_input16[45].2				:=	Modbus_inputST6[3]		;	 //31645 
	Modbus_input16[45].3				:=	Modbus_inputST6[4]		;	 //31645 
	Modbus_input16[45].4				:=	Modbus_inputST6[5]		;	 //31645 
	Modbus_input16[45].5				:=	Modbus_inputST6[6]		;	 //31645 
	Modbus_input16[45].6				:=	Modbus_inputST6[7]		;	 //31645 
	Modbus_input16[45].7				:=	Modbus_inputST6[8]		;	 //31645 
	Modbus_input16[45].8				:=	Modbus_inputST6[9]		;	 //31645 
	Modbus_input16[45].9				:=	Modbus_inputST6[10]		;	 //31645 
	Modbus_input16[45].10				:=	Modbus_inputST6[11]		;	 //31645 
	Modbus_input16[45].11				:=	Modbus_inputST6[12]		;	 //31645 
	Modbus_input16[45].12				:=	Modbus_inputST6[13]		;	 //31645 
	Modbus_input16[45].13				:=	Modbus_inputST6[14]		;	 //31645 
	Modbus_input16[45].14				:=	Modbus_inputST6[15]		;	 //31645 
	Modbus_input16[45].15				:=	Modbus_inputST6[16]		;	 //31645 
	Modbus_input16[46].0				:=	Modbus_inputST6[17]		;	 //31646 
	Modbus_input16[46].1				:=	Modbus_inputST6[18]		;	 //31646 
	Modbus_input16[46].2				:=	Modbus_inputST6[19]		;	 //31646 
	Modbus_input16[46].3				:=	Modbus_inputST6[20]		;	 //31646 
	Modbus_input16[46].4				:=	Modbus_inputST6[21]		;	 //31646 
	Modbus_input16[46].5				:=	Modbus_inputST6[22]		;	 //31646 
	Modbus_input16[46].6				:=	Modbus_inputST6[23]		;	 //31646 
	Modbus_input16[46].7				:=	Modbus_inputST6[24]		;	 //31646 
	Modbus_input16[46].8				:=	Modbus_inputST6[25]		;	 //31646 
	Modbus_input16[46].9				:=	Modbus_inputST6[26]		;	 //31646 
	Modbus_input16[46].10				:=	Modbus_inputST6[27]		;	 //31646 
	Modbus_input16[46].11				:=	Modbus_inputST6[28]		;	 //31646 
	Modbus_input16[46].12				:=	Modbus_inputST6[34]		;	 //31646 
	Modbus_input16[46].13				:=	Modbus_inputST6[35]		;	 //31646 
	Modbus_input16[46].14				:=	Modbus_inputST6[36]		;	 //31646 
	Modbus_input16[46].15				:=	Modbus_inputST6[37]		;	 //31646 
	Modbus_input16[47].0				:=	Modbus_inputST6[38]		;	 //31647 
	Modbus_input16[47].1				:=	Modbus_inputST6[39]		;	 //31647 
	Modbus_input16[47].2				:=	Modbus_inputST6[40]		;	 //31647 
	Modbus_input16[47].3				:=	Modbus_inputST6[41]		;	 //31647 
	Modbus_input16[47].4				:=	Modbus_inputST6[42]		;	 //31647 
	Modbus_input16[47].5				:=	Modbus_inputST6[44]		;	 //31647 
	Modbus_input16[47].6				:=	Modbus_inputST6[45]		;	 //31647 
	Modbus_input16[47].7				:=	Modbus_inputST6[46]		;	 //31647 
	Modbus_input16[47].8				:=	Modbus_inputST6[52]		;	 //31647 
	Modbus_input16[47].9				:=	Modbus_inputST6[53]		;	 //31647 
	Modbus_input16[47].10				:=	Modbus_inputST6[54]		;	 //31647 
	Modbus_input16[47].11				:=	Modbus_inputST6[56]		;	 //31647 
	Modbus_input16[47].12				:=	Modbus_inputST6[57]		;	 //31647 
	Modbus_input16[47].13				:=	Modbus_inputST6[58]		;	 //31647 
	Modbus_input16[47].14				:=	Modbus_inputST6[59]		;	 //31647 
	Modbus_input16[47].15				:=	Modbus_inputST6[60]		;	 //31647 
	Modbus_input16[48].0				:=	Modbus_inputST6[61]		;	 //31648 
	Modbus_input16[48].1				:=	Modbus_inputST6[62]		;	 //31648 
	Modbus_input16[48].2				:=	Modbus_inputST6[63]		;	 //31648 
	Modbus_input16[48].3				:=	Modbus_inputST6[64]		;	 //31648 
	Modbus_input16[48].4				:=	Modbus_inputST6[65]		;	 //31648 
	Modbus_input16[48].5				:=	Modbus_inputST6[78]		;	 //31648 
	Modbus_input16[48].6				:=	Modbus_inputST6[79]		;	 //31648 
	Modbus_input16[48].7				:=	Modbus_inputST6[82]		;	 //31648 
	Modbus_input16[48].8				:=	Modbus_inputST6[87]		;	 //31648 
	Modbus_input16[48].9				:=	Modbus_inputST6[89]		;	 //31648 
	Modbus_input16[48].10				:=	Modbus_inputST6[90]		;	 //31648 
	Modbus_input16[48].11				:=	Modbus_inputST6[91]		;	 //31648 
	Modbus_input16[48].12				:=	Modbus_inputST6[92]		;	 //31648 
	Modbus_input16[48].13				:=	Modbus_inputST6[93]		;	 //31648 
	Modbus_input16[48].14				:=	Modbus_inputST6[94]		;	 //31648 
	Modbus_input16[48].15				:=	Modbus_inputST6[95]		;	 //31648 
	Modbus_input16[49].0				:=	Modbus_inputST6[96]		;	 //31649 
	Modbus_input16[49].1				:=	Modbus_inputST6[99]		;	 //31649 
	Modbus_input16[49].2				:=	Modbus_inputST7[0]		;	 //31649 
	Modbus_input16[49].3				:=	Modbus_inputST7[1]		;	 //31649 
	Modbus_input16[49].4				:=	Modbus_inputST7[20]		;	 //31649 
	Modbus_input16[49].5				:=	Modbus_inputST7[21]		;	 //31649 
	Modbus_input16[49].6				:=	Modbus_inputST7[22]		;	 //31649 
	Modbus_input16[49].7				:=	Modbus_inputST7[23]		;	 //31649 
	Modbus_input16[49].8				:=	Modbus_inputST7[24]		;	 //31649 
	Modbus_input16[49].9				:=	Modbus_inputST7[25]		;	 //31649 
	Modbus_input16[49].10				:=	Modbus_inputST7[26]		;	 //31649 
	Modbus_input16[49].11				:=	Modbus_inputST7[27]		;	 //31649 
	Modbus_input16[49].12				:=	Modbus_inputST7[28]		;	 //31649 
	Modbus_input16[49].13				:=	Modbus_inputST7[29]		;	 //31649 
	Modbus_input16[49].14				:=	Modbus_inputST7[30]		;	 //31649 
	Modbus_input16[49].15				:=	Modbus_inputST7[31]		;	 //31649 
	Modbus_input16[50].0				:=	Modbus_inputST7[32]		;	 //31650 
	Modbus_input16[50].1				:=	Modbus_inputST7[33]		;	 //31650 
	Modbus_input16[50].2				:=	Modbus_inputST7[34]		;	 //31650 
	Modbus_input16[50].3				:=	Modbus_inputST7[35]		;	 //31650 
	Modbus_input16[50].4				:=	Modbus_inputST7[36]		;	 //31650 
	Modbus_input16[50].5				:=	Modbus_inputST7[37]		;	 //31650 
	Modbus_input16[50].6				:=	Modbus_inputST7[38]		;	 //31650 
	Modbus_input16[50].7				:=	Modbus_inputST7[39]		;	 //31650 
	Modbus_input16[50].8				:=	Modbus_inputST7[41]		;	 //31650 
	Modbus_input16[50].9				:=	Modbus_inputST7[42]		;	 //31650 
	Modbus_input16[50].10				:=	Modbus_inputST7[43]		;	 //31650 
	Modbus_input16[50].11				:=	Modbus_inputST7[44]		;	 //31650 
	Modbus_input16[50].12				:=	Modbus_inputST7[45]		;	 //31650 
	Modbus_input16[50].13				:=	Modbus_inputST7[46]		;	 //31650 
	Modbus_input16[50].14				:=	Modbus_inputST7[47]		;	 //31650 
	Modbus_input16[50].15				:=	Modbus_inputST7[48]		;	 //31650 
	Modbus_input16[51].0				:=	Modbus_inputST7[49]		;	 //31651 
	Modbus_input16[51].1				:=	Modbus_inputST7[50]		;	 //31651 
	Modbus_input16[51].2				:=	Modbus_inputST7[51]		;	 //31651 
	Modbus_input16[51].3				:=	Modbus_inputST7[52]		;	 //31651 
	Modbus_input16[51].4				:=	Modbus_inputST7[53]		;	 //31651 
	Modbus_input16[51].5				:=	Modbus_inputST7[54]		;	 //31651 
	Modbus_input16[51].6				:=	Modbus_inputST7[55]		;	 //31651 
	Modbus_input16[51].7				:=	Modbus_inputST7[56]		;	 //31651 
	Modbus_input16[51].8				:=	Modbus_inputST7[59]		;	 //31651 
	Modbus_input16[51].9				:=	Modbus_inputST7[60]		;	 //31651 
	Modbus_input16[51].10				:=	Modbus_inputST7[61]		;	 //31651 
	Modbus_input16[51].11				:=	Modbus_inputST7[62]		;	 //31651 
	Modbus_input16[51].12				:=	Modbus_inputST7[65]		;	 //31651 
	Modbus_input16[51].13				:=	Modbus_inputST7[66]		;	 //31651 
	Modbus_input16[51].14				:=	Modbus_inputST7[67]		;	 //31651 
	Modbus_input16[51].15				:=	Modbus_inputST7[68]		;	 //31651 
	Modbus_input16[52].0				:=	Modbus_inputST7[69]		;	 //31652 
	Modbus_input16[52].1				:=	Modbus_inputST7[70]		;	 //31652 
	Modbus_input16[52].2				:=	Modbus_inputST7[73]		;	 //31652 
	Modbus_input16[52].3				:=	Modbus_inputST7[74]		;	 //31652 
	Modbus_input16[52].4				:=	Modbus_inputST7[75]		;	 //31652 
	Modbus_input16[52].5				:=	Modbus_inputST7[76]		;	 //31652 
	Modbus_input16[52].6				:=	Modbus_inputST7[77]		;	 //31652 
	Modbus_input16[52].7				:=	Modbus_inputST7[78]		;	 //31652 
	Modbus_input16[52].8				:=	Modbus_inputST7[79]		;	 //31652 
	Modbus_input16[52].9				:=	Modbus_inputST7[80]		;	 //31652 
	Modbus_input16[52].10				:=	Modbus_inputST7[81]		;	 //31652 
	Modbus_input16[52].11				:=	Modbus_inputST7[82]		;	 //31652 
	Modbus_input16[52].12				:=	Modbus_inputST7[83]		;	 //31652 
	Modbus_input16[52].13				:=	Modbus_inputST7[84]		;	 //31652 
	Modbus_input16[52].14				:=	Modbus_inputST7[85]		;	 //31652 
	Modbus_input16[52].15				:=	Modbus_inputST7[86]		;	 //31652 
	Modbus_input16[53].0				:=	Modbus_inputST7[87]		;	 //31653 
	Modbus_input16[53].1				:=	Modbus_inputST7[88]		;	 //31653 
	Modbus_input16[53].2				:=	Modbus_inputST7[89]		;	 //31653 
	Modbus_input16[53].3				:=	Modbus_inputST7[90]		;	 //31653 
	Modbus_input16[53].4				:=	Modbus_inputST7[91]		;	 //31653 
	Modbus_input16[53].5				:=	Modbus_inputST7[92]		;	 //31653 
	Modbus_input16[53].6				:=	Modbus_inputST7[93]		;	 //31653 
	Modbus_input16[53].7				:=	Modbus_inputST7[94]		;	 //31653 
	Modbus_input16[53].8				:=	Modbus_inputST7[95]		;	 //31653 
	Modbus_input16[53].9				:=	Modbus_inputST7[96]		;	 //31653 
	Modbus_input16[53].10				:=	Modbus_inputST7[97]		;	 //31653 
	Modbus_input16[53].11				:=	Modbus_inputST7[98]		;	 //31653 
	Modbus_input16[53].12				:=	Modbus_inputST7[99]		;	 //31653 
	Modbus_input16[53].13				:=	Modbus_inputST8[0]		;	 //31653 
	Modbus_input16[53].14				:=	Modbus_inputST8[1]		;	 //31653 
	Modbus_input16[53].15				:=	Modbus_inputST8[2]		;	 //31653 
	Modbus_input16[54].0				:=	Modbus_inputST8[3]		;	 //31654 
	Modbus_input16[54].1				:=	Modbus_inputST8[4]		;	 //31654 
	Modbus_input16[54].2				:=	Modbus_inputST8[5]		;	 //31654 
	Modbus_input16[54].3				:=	Modbus_inputST8[6]		;	 //31654 
	Modbus_input16[54].4				:=	Modbus_inputST8[7]		;	 //31654 
	Modbus_input16[54].5				:=	Modbus_inputST8[11]		;	 //31654 
	Modbus_input16[54].6				:=	Modbus_inputST8[14]		;	 //31654 
	Modbus_input16[54].7				:=	Modbus_inputST8[20]		;	 //31654 
	Modbus_input16[54].8				:=	Modbus_inputST8[21]		;	 //31654 
	Modbus_input16[54].9				:=	Modbus_inputST8[22]		;	 //31654 
	Modbus_input16[54].10				:=	Modbus_inputST8[23]		;	 //31654 
	Modbus_input16[54].11				:=	Modbus_inputST8[24]		;	 //31654 
	Modbus_input16[54].12				:=	Modbus_inputST8[25]		;	 //31654 
	Modbus_input16[54].13				:=	Modbus_inputST8[26]		;	 //31654 
	Modbus_input16[54].14				:=	Modbus_inputST8[27]		;	 //31654 
	Modbus_input16[54].15				:=	Modbus_inputST8[28]		;	 //31654 
	Modbus_input16[55].0				:=	Modbus_inputST8[29]		;	 //31655 
	Modbus_input16[55].1				:=	Modbus_inputST8[30]		;	 //31655 
	Modbus_input16[55].2				:=	Modbus_inputST8[31]		;	 //31655 
	Modbus_input16[55].3				:=	Modbus_inputST8[32]		;	 //31655 
	Modbus_input16[55].4				:=	Modbus_inputST8[33]		;	 //31655 
	Modbus_input16[55].5				:=	Modbus_inputST8[34]		;	 //31655 
	Modbus_input16[55].6				:=	Modbus_inputST8[35]		;	 //31655 
	Modbus_input16[55].7				:=	Modbus_inputST8[36]		;	 //31655 
	Modbus_input16[55].8				:=	Modbus_inputST8[37]		;	 //31655 
	Modbus_input16[55].9				:=	Modbus_inputST8[38]		;	 //31655 
	Modbus_input16[55].10				:=	Modbus_inputST8[39]		;	 //31655 
	Modbus_input16[55].11				:=	Modbus_inputST8[40]		;	 //31655 
	Modbus_input16[55].12				:=	Modbus_inputST8[41]		;	 //31655 
	Modbus_input16[55].13				:=	Modbus_inputST8[42]		;	 //31655 
	Modbus_input16[55].14				:=	Modbus_inputST8[43]		;	 //31655 
	Modbus_input16[55].15				:=	Modbus_inputST8[44]		;	 //31655 
	Modbus_input16[56].0				:=	Modbus_inputST8[45]		;	 //31656 
	Modbus_input16[56].1				:=	Modbus_inputST8[46]		;	 //31656 
	Modbus_input16[56].2				:=	Modbus_inputST8[47]		;	 //31656 
	Modbus_input16[56].3				:=	Modbus_inputST8[51]		;	 //31656 
	Modbus_input16[56].4				:=	Modbus_inputST8[52]		;	 //31656 
	Modbus_input16[56].5				:=	Modbus_inputST8[53]		;	 //31656 
	Modbus_input16[56].6				:=	Modbus_inputST8[54]		;	 //31656 
	Modbus_input16[56].7				:=	Modbus_inputST8[55]		;	 //31656 
	Modbus_input16[56].8				:=	Modbus_inputST8[56]		;	 //31656 
	Modbus_input16[56].9				:=	Modbus_inputST8[57]		;	 //31656 
	Modbus_input16[56].10				:=	Modbus_inputST8[58]		;	 //31656 
	Modbus_input16[56].11				:=	Modbus_inputST8[59]		;	 //31656 
	Modbus_input16[56].12				:=	Modbus_inputST8[60]		;	 //31656 
	Modbus_input16[56].13				:=	Modbus_inputST8[61]		;	 //31656 
	Modbus_input16[56].14				:=	Modbus_inputST8[62]		;	 //31656 
	Modbus_input16[56].15				:=	Modbus_inputST8[63]		;	 //31656 
	Modbus_input16[57].0				:=	Modbus_inputST8[64]		;	 //31657 
	Modbus_input16[57].1				:=	Modbus_inputST8[65]		;	 //31657 
	Modbus_input16[57].2				:=	Modbus_inputST8[66]		;	 //31657 
	Modbus_input16[57].3				:=	Modbus_inputST8[67]		;	 //31657 
	Modbus_input16[57].4				:=	Modbus_inputST8[68]		;	 //31657 
	Modbus_input16[57].5				:=	Modbus_inputST8[69]		;	 //31657 
	Modbus_input16[57].6				:=	Modbus_inputST8[70]		;	 //31657 
	Modbus_input16[57].7				:=	Modbus_inputST8[72]		;	 //31657 
	Modbus_input16[57].8				:=	Modbus_inputST8[75]		;	 //31657 
	Modbus_input16[57].9				:=	(abMemAlCode[281] 	OR Modbus_inputST8[78] )	;	
	Modbus_input16[57].10				:=	(abMemAlCode[282]	OR Modbus_inputST8[79] )	;	
	Modbus_input16[57].11				:=	(abMemAlCode[283]	OR Modbus_inputST8[80] )	;	
	Modbus_input16[57].12				:=	(abMemAlCode[284]	OR Modbus_inputST8[81] )	;	
	Modbus_input16[57].13				:=	(abMemAlCode[285]	OR Modbus_inputST8[82] )	;	
	Modbus_input16[57].14				:=	(abMemAlCode[286]	OR Modbus_inputST8[83] )	;	
	Modbus_input16[57].15				:=	(abMemAlCode[287]	OR Modbus_inputST8[84] )	;	
	Modbus_input16[58].0				:=	(abMemAlCode[288]	OR Modbus_inputST8[85] )	;	
	Modbus_input16[58].1				:=	(abMemAlCode[289]	OR Modbus_inputST8[86] )	;	
	Modbus_input16[58].2				:=	(abMemAlCode[290]	OR Modbus_inputST8[87] )	;	
	Modbus_input16[58].3				:=	(abMemAlCode[291]	OR Modbus_inputST8[88] )	;	
	Modbus_input16[58].4				:=	(abMemAlCode[292]	OR Modbus_inputST8[89] )	;	
	Modbus_input16[58].5				:=	(abMemAlCode[293]	OR Modbus_inputST8[90] )	;	
	Modbus_input16[58].6				:=	(abMemAlCode[294]	OR Modbus_inputST8[91] )	;	
	Modbus_input16[58].7				:=	(abMemAlCode[295]	OR Modbus_inputST8[92] )	;	
	Modbus_input16[58].8				:=	(abMemAlCode[296]	OR Modbus_inputST8[93] )	;	
	Modbus_input16[58].9				:=	(abMemAlCode[297]	OR Modbus_inputST8[94] )	;	
	Modbus_input16[58].10				:=	(abMemAlCode[298]	OR Modbus_inputST8[95] )	;	
	Modbus_input16[58].11				:=	(abMemAlCode[299]	OR Modbus_inputST8[96] )	;	
	Modbus_input16[58].12				:=	(abMemAlCode[300]	OR Modbus_inputST8[97] )	;	
	Modbus_input16[58].13				:=	Modbus_inputST9[0]		;	 //31658 
	Modbus_input16[58].14				:=	Modbus_inputST9[1]		;	 //31658 
	Modbus_input16[58].15				:=	Modbus_inputST9[2]		;	 //31658 
	Modbus_input16[59].0				:=	Modbus_inputST9[3]		;	 //31659 
	Modbus_input16[59].1				:=	Modbus_inputST9[4]		;	 //31659 
	Modbus_input16[59].2				:=	Modbus_inputST9[5]		;	 //31659 
	Modbus_input16[59].3				:=	Modbus_inputST9[6]		;	 //31659 
	Modbus_input16[59].4				:=	Modbus_inputST9[7]		;	 //31659 
	Modbus_input16[59].5				:=	Modbus_inputST9[8]		;	 //31659 
	Modbus_input16[59].6				:=	Modbus_inputST9[9]		;	 //31659 
	Modbus_input16[59].7				:=	Modbus_inputST9[10]		;	 //31659 
	Modbus_input16[59].8				:=	Modbus_inputST9[11]		;	 //31659 
	Modbus_input16[59].9				:=	Modbus_inputST9[12]		;	 //31659 
	Modbus_input16[59].10				:=	Modbus_inputST9[13]		;	 //31659 
	Modbus_input16[59].11				:=	Modbus_inputST9[14]		;	 //31659 
	Modbus_input16[59].12				:=	Modbus_inputST9[15]		;	 //31659 
	Modbus_input16[59].13				:=	Modbus_inputST9[16]		;	 //31659 
	Modbus_input16[59].14				:=	Modbus_inputST9[17]		;	 //31659 
	Modbus_input16[59].15				:=	Modbus_inputST9[18]		;	 //31659 
	Modbus_input16[60].0				:=	Modbus_inputST9[19]		;	 //31660 
	Modbus_input16[60].1				:=	Modbus_inputST9[20]		;	 //31660 
	Modbus_input16[60].2				:=	Modbus_inputST9[21]		;	 //31660 
	Modbus_input16[60].3				:=	Modbus_inputST9[22]		;	 //31660 
	Modbus_input16[60].4				:=	Modbus_inputST9[23]		;	 //31660 
	Modbus_input16[60].5				:=	Modbus_inputST9[24]		;	 //31660 
	Modbus_input16[60].6				:=	Modbus_inputST9[25]		;	 //31660 
	Modbus_input16[60].7				:=	Modbus_inputST9[26]		;	 //31660 
	Modbus_input16[60].8				:=	Modbus_inputST9[27]		;	 //31660 
	Modbus_input16[60].9				:=	Modbus_inputST9[28]		;	 //31660 
	Modbus_input16[60].10				:=	Modbus_inputST9[29]		;	 //31660 
	Modbus_input16[60].11				:=	Modbus_inputST9[30]		;	 //31660 
	Modbus_input16[60].12				:=	Modbus_inputST9[31]		;	 //31660 
	Modbus_input16[60].13				:=	Modbus_inputST9[32]		;	 //31660 
	Modbus_input16[60].14				:=	Modbus_inputST9[33]		;	 //31660 
	Modbus_input16[60].15				:=	Modbus_inputST9[34]		;	 //31660 
	Modbus_input16[61].0				:=	Modbus_inputST9[35]		;	 //31661 
	Modbus_input16[61].1				:=	Modbus_inputST9[36]		;	 //31661 
	Modbus_input16[61].2				:=	Modbus_inputST9[37]		;	 //31661 
	Modbus_input16[61].3				:=	Modbus_inputST9[38]		;	 //31661 
	Modbus_input16[61].4				:=	Modbus_inputST9[39]		;	 //31661 
	Modbus_input16[61].5				:=	Modbus_inputST9[40]		;	 //31661 
	Modbus_input16[61].6				:=	Modbus_inputST9[42]		;	 //31661 
	Modbus_input16[61].7				:=	Modbus_inputST9[43]		;	 //31661 
	Modbus_input16[61].8				:=	Modbus_inputST9[44]		;	 //31661 
	Modbus_input16[61].9				:=	Modbus_inputST9[45]		;	 //31661 
	Modbus_input16[61].10				:=	Modbus_inputST9[46]		;	 //31661 
	Modbus_input16[61].11				:=	Modbus_inputST9[47]		;	 //31661 
	Modbus_input16[61].12				:=	Modbus_inputST9[48]		;	 //31661 
	Modbus_input16[61].13				:=	Modbus_inputST9[49]		;	 //31661 
	Modbus_input16[61].14				:=	Modbus_inputST9[50]		;	 //31661 
	Modbus_input16[61].15				:=	Modbus_inputST9[52]		;	 //31661 
	Modbus_input16[62].0				:=	Modbus_inputST9[54]		;	 //31662 
	Modbus_input16[62].1				:=	Modbus_inputST9[57]		;	 //31662 
	Modbus_input16[62].2				:=	Modbus_inputST9[58]		;	 //31662 
	Modbus_input16[62].3				:=	Modbus_inputST9[61]		;	 //31662 
	Modbus_input16[62].4				:=	Modbus_inputST9[62]		;	 //31662 
	Modbus_input16[62].5				:=	Modbus_inputST9[63]		;	 //31662 
	Modbus_input16[62].6				:=	Modbus_inputST9[64]		;	 //31662 
	Modbus_input16[62].7				:=	Modbus_inputST9[65]		;	 //31662 
	Modbus_input16[62].8				:=	Modbus_inputST9[66]		;	 //31662 
	Modbus_input16[62].9				:=	Modbus_inputST9[67]		;	 //31662 
	Modbus_input16[62].10				:=	Modbus_inputST9[68]		;	 //31662 
	Modbus_input16[62].11				:=	Modbus_inputST9[69]		;	 //31662 
	Modbus_input16[62].12				:=	Modbus_inputST9[70]		;	 //31662 
	Modbus_input16[62].13				:=	Modbus_inputST9[71]		;	 //31662 
	Modbus_input16[62].14				:=	Modbus_inputST9[72]		;	 //31662 
	Modbus_input16[62].15				:=	Modbus_inputST9[73]		;	 //31662 
	Modbus_input16[63].0				:=	Modbus_inputST9[74]		;	 //31663 
	Modbus_input16[63].1				:=	Modbus_inputST9[75]		;	 //31663 
	Modbus_input16[63].2				:=	Modbus_inputST9[76]		;	 //31663 
	Modbus_input16[63].3				:=	Modbus_inputST9[77]		;	 //31663 
	Modbus_input16[63].4				:=	Modbus_inputST9[78]		;	 //31663 
	Modbus_input16[63].5				:=	Modbus_inputST9[79]		;	 //31663 
	Modbus_input16[63].6				:=	Modbus_inputST9[80]		;	 //31663 
	Modbus_input16[63].7				:=	Modbus_inputST9[81]		;	 //31663 
	Modbus_input16[63].8				:=	Modbus_inputST9[82]		;	 //31663 
	Modbus_input16[63].9				:=	Modbus_inputST9[83]		;	 //31663 
	Modbus_input16[63].10				:=	Modbus_inputST9[84]		;	 //31663 
	Modbus_input16[63].11				:=	Modbus_inputST9[85]		;	 //31663 
	Modbus_input16[63].12				:=	Modbus_inputST9[86]		;	 //31663 
	Modbus_input16[63].13				:=	Modbus_inputST9[87]		;	 //31663 
	Modbus_input16[63].14				:=	Modbus_inputST9[88]		;	 //31663 
	Modbus_input16[63].15				:=	Modbus_inputST9[89]		;	 //31663 
	Modbus_input16[64].0				:=	Modbus_inputST9[90]		;	 //31664 
	Modbus_input16[64].1				:=	Modbus_inputST9[91]		;	 //31664 
	Modbus_input16[64].2				:=	Modbus_inputST9[92]		;	 //31664 
	Modbus_input16[64].3				:=	Modbus_inputST9[93]		;	 //31664 
	Modbus_input16[64].4				:=	Modbus_inputST9[94]		;	 //31664 
	Modbus_input16[64].5				:=	Modbus_inputST9[95]		;	 //31664 
	Modbus_input16[64].6				:=	Modbus_inputST9[96]		;	 //31664 
	Modbus_input16[64].7				:=	Modbus_inputST9[97]		;	 //31664 
	Modbus_input16[64].8				:=	Modbus_inputST9[98]		;	 //31664 
	Modbus_input16[64].9				:=	Modbus_inputST9[99]		;	 //31664 
	Modbus_input16[64].10				:=	Modbus_inputST10[0]		;	 //31664
	Modbus_input16[64].11				:=	Modbus_inputST10[1]		;	 //31664 
	Modbus_input16[64].12				:=	Modbus_inputST10[2]		;	 //31664 
	Modbus_input16[64].13				:=	Modbus_inputST10[3]		;	 //31664 
	Modbus_input16[64].14				:=	Modbus_inputST10[4]		;	 //31664 
	Modbus_input16[64].15				:=	Modbus_inputST10[5]		;	 //31664 
	Modbus_input16[65].0				:=	Modbus_inputST10[6]		;	 //31665 
	Modbus_input16[65].1				:=	Modbus_inputST10[7]		;	 //31665 
	Modbus_input16[65].2				:=	Modbus_inputST10[8]		;	 //31665 
	Modbus_input16[65].3				:=	Modbus_inputST10[9]		;	 //31665 
	Modbus_input16[65].4				:=	Modbus_inputST10[10]		;	 //31665 
	Modbus_input16[65].5				:=	Modbus_inputST10[11]		;	 //31665 
	Modbus_input16[65].6				:=	Modbus_inputST10[12]		;	 //31665 
	Modbus_input16[65].7				:=	Modbus_inputST10[13]		;	 //31665 
	Modbus_input16[65].8				:=	Modbus_inputST10[14]		;	 //31665 
	Modbus_input16[65].9				:=	Modbus_inputST10[15]		;	 //31665 
	Modbus_input16[65].10				:=	Modbus_inputST10[16]		;	 //31665 
	Modbus_input16[65].11				:=	Modbus_inputST10[17]		;	 //31665 
	Modbus_input16[65].12				:=	Modbus_inputST10[18]		;	 //31665 
	Modbus_input16[65].13				:=	Modbus_inputST10[19]		;	 //31665 
	Modbus_input16[65].14				:=	Modbus_inputST10[20]		;	 //31665 
	Modbus_input16[65].15				:=	Modbus_inputST10[21]		;	 //31665 
	Modbus_input16[66].0				:=	Modbus_inputST10[22]		;	 //31666 
	Modbus_input16[66].1				:=	Modbus_inputST10[23]		;	 //31666 
	Modbus_input16[66].2				:=	Modbus_inputST10[25]		;	 //31666 
	Modbus_input16[66].3				:=	Modbus_inputST10[26]		;	 //31666 
	Modbus_input16[66].4				:=	Modbus_inputST10[27]		;	 //31666 
	Modbus_input16[66].5				:=	Modbus_inputST10[28]		;	 //31666 
	Modbus_input16[66].6				:=	Modbus_inputST10[29]		;	 //31666 
	Modbus_input16[66].7				:=	Modbus_inputST10[30]		;	 //31666 
	Modbus_input16[66].8				:=	Modbus_inputST10[31]		;	 //31666 
	Modbus_input16[66].9				:=	Modbus_inputST10[33]		;	 //31666 
	Modbus_input16[66].10				:=	Modbus_inputST10[34]		;	 //31666 
	Modbus_input16[66].11				:=	Modbus_inputST10[35]		;	 //31666 
	Modbus_input16[66].12				:=	Modbus_inputST10[36]		;	 //31666 
	Modbus_input16[66].13				:=	Modbus_inputST10[37]		;	 //31666 
	Modbus_input16[66].14				:=	Modbus_inputST10[38]		;	 //31666 
	Modbus_input16[66].15				:=	Modbus_inputST10[39]		;	 //31666 
	Modbus_input16[67].0				:=	Modbus_inputST10[40]		;	 //31667 
	Modbus_input16[67].1				:=	Modbus_inputST10[41]		;	 //31667 
	Modbus_input16[67].2				:=	Modbus_inputST10[42]		;	 //31667 
	Modbus_input16[67].3				:=	Modbus_inputST10[43]		;	 //31667 
	Modbus_input16[67].4				:=	Modbus_inputST10[44]		;	 //31667 
	Modbus_input16[67].5				:=	Modbus_inputST10[45]		;	 //31667 
	Modbus_input16[67].6				:=	Modbus_inputST10[46]		;	 //31667 
	Modbus_input16[67].7				:=	Modbus_inputST10[47]		;	 //31667 
	Modbus_input16[67].8				:=	Modbus_inputST10[48]		;	 //31667 
	Modbus_input16[67].9				:=	Modbus_inputST10[49]		;	 //31667 
	Modbus_input16[67].10				:=	Modbus_inputST10[50]		;	 //31667 
	Modbus_input16[67].11				:=	Modbus_inputST10[51]		;	 //31667 
	Modbus_input16[67].12				:=	Modbus_inputST10[52]		;	 //31667 
	Modbus_input16[67].13				:=	Modbus_inputST10[53]		;	 //31667 
	Modbus_input16[67].14				:=	Modbus_inputST10[54]		;	 //31667 
	Modbus_input16[67].15				:=	Modbus_inputST10[55]		;	 //31667 
	Modbus_input16[68].0				:=	Modbus_inputST10[62]		;	 //31668 
	Modbus_input16[68].1				:=	Modbus_inputST10[64]		;	 //31668 
	Modbus_input16[68].2				:=	Modbus_inputST10[65]		;	 //31668 
	Modbus_input16[68].3				:=	Modbus_inputST10[66]		;	 //31668 
	Modbus_input16[68].4				:=	Modbus_inputST10[67]		;	 //31668 
	Modbus_input16[68].5				:=	Modbus_inputST10[68]		;	 //31668 
	Modbus_input16[68].6				:=	Modbus_inputST10[69]		;	 //31668 
	Modbus_input16[68].7				:=	Modbus_inputST10[70]		;	 //31668 
	Modbus_input16[68].8				:=	Modbus_inputST10[71]		;	 //31668 
	Modbus_input16[68].9				:=	Modbus_inputST10[72]		;	 //31668 
	Modbus_input16[68].10				:=	Modbus_inputST10[73]		;	 //31668 
	Modbus_input16[68].11				:=	Modbus_inputST10[74]		;	 //31668 
	Modbus_input16[68].12				:=	Modbus_inputST10[75]		;	 //31668 
	Modbus_input16[68].13				:=	Modbus_inputST10[76]		;	 //31668 
	Modbus_input16[68].14				:=	Modbus_inputST10[77]		;	 //31668 
	Modbus_input16[68].15				:=	Modbus_inputST10[78]		;	 //31668 
	Modbus_input16[69].0				:=	Modbus_inputST10[79]		;	 //31669 
	Modbus_input16[69].1				:=	Modbus_inputST10[80]		;	 //31669 
	Modbus_input16[69].2				:=	Modbus_inputST10[81]		;	 //31669 
	Modbus_input16[69].3				:=	Modbus_inputST10[82]		;	 //31669 
	Modbus_input16[69].4				:=	Modbus_inputST10[83]		;	 //31669 
	Modbus_input16[69].5				:=	Modbus_inputST10[84]		;	 //31669 
	Modbus_input16[69].6				:=	Modbus_inputST10[86]		;	 //31669 
	Modbus_input16[69].7				:=	Modbus_inputST10[87]		;	 //31669 
	Modbus_input16[69].8				:=	Modbus_inputST10[88]		;	 //31669 
	Modbus_input16[69].9				:=	Modbus_inputST10[89]		;	 //31669 
	Modbus_input16[69].10				:=	Modbus_inputST10[90]		;	 //31669 
	Modbus_input16[69].11				:=	Modbus_inputST10[91]		;	 //31669 
	Modbus_input16[69].12				:=	Modbus_inputST10[92]		;	 //31669 
	Modbus_input16[69].13				:=	Modbus_inputST10[93]		;	 //31669 
	Modbus_input16[69].14				:=	Modbus_inputST10[94]		;	 //31669 
	Modbus_input16[69].15				:=	Modbus_inputST10[95]		;	 //31669 
	Modbus_input16[70].0				:=	Modbus_inputST10[96]		;	 //31670 
	Modbus_input16[70].1				:=	Modbus_inputST10[97]		;	 //31670 
	Modbus_input16[70].2				:=	Modbus_inputST10[98]		;	 //31670 
	Modbus_input16[70].3				:=	Modbus_inputST11[0]		;	 //31670 
	Modbus_input16[70].4				:=	(abMemAlCode[484]); //31670 		;	 //31670 
	Modbus_input16[70].5				:=	(abMemAlCode[485]); //31670 		;	 //31670 
	Modbus_input16[70].6				:=	Modbus_inputST13[91]		;	 //31670 
	Modbus_input16[70].7				:=	Modbus_inputST14[96]		;	 //31670 
	Modbus_input16[70].8				:=	Modbus_inputST14[97]		;	 //31670 
	Modbus_input16[70].9				:=	Modbus_inputST17[99]		;	 //31670 
	Modbus_input16[70].10				:=	Modbus_inputST18[0]		;	 //31670 
	Modbus_input16[70].11				:=	Modbus_inputST18[1]		;	 //31670 
	Modbus_input16[70].12				:=	Modbus_inputST21[4]		;	 //31670 
	Modbus_input16[70].13				:=	Modbus_inputST21[5]		;	 //31670 
	Modbus_input16[70].14				:=	Modbus_inputST21[6]		;	 //31670 
	Modbus_input16[70].15				:=	Modbus_inputST21[7]		;	 //31670 
	Modbus_input16[71].0				:=	Modbus_inputST21[8]		;	 //31671 
	Modbus_input16[71].1				:=	Modbus_inputST21[9]		;	 //31671 
	Modbus_input16[71].2				:=	Modbus_inputST21[10]		;	 //31671 
	Modbus_input16[71].3				:=	Modbus_inputST21[11]		;	 //31671 
	Modbus_input16[71].4				:=	Modbus_inputST21[12]		;	 //31671 
	Modbus_input16[71].5				:=	Modbus_inputST21[13]		;	 //31671 
	Modbus_input16[71].6				:=	Modbus_inputST21[14]		;	 //31671 
	Modbus_input16[71].7				:=	Modbus_inputST22[3]		;	 //31671 
	Modbus_input16[71].8				:=	Modbus_inputST22[4]		;	 //31671 
	Modbus_input16[71].9				:=	Modbus_inputST22[5]		;	 //31671 
	Modbus_input16[71].10				:=	Modbus_inputST22[6]		;	 //31671 
	Modbus_input16[71].11				:=	Modbus_inputST22[7]		;	 //31671 
	Modbus_input16[71].12				:=	Modbus_inputST22[8]		;	 //31671 
	Modbus_input16[71].13				:=	Modbus_inputST22[9]		;	 //31671 
	Modbus_input16[71].14				:=	Modbus_inputST22[10]		;	 //31671 
	Modbus_input16[71].15				:=	Modbus_inputST22[11]		;	 //31671 
	Modbus_input16[72].0				:=	Modbus_inputST22[12]		;	 //31672 
	Modbus_input16[72].1				:=	Modbus_inputST22[13]		;	 //31672 
	Modbus_input16[72].2				:=	Modbus_inputST22[14]		;	 //31672 
	Modbus_input16[72].3				:=	Modbus_inputST22[15]		;	 //31672 
	Modbus_input16[72].4				:=	Modbus_inputST22[16]		;	 //31672 
	Modbus_input16[72].5				:=	Modbus_inputST22[17]		;	 //31672 
	Modbus_input16[72].6				:=	Modbus_inputST22[18]		;	 //31672 
	Modbus_input16[72].7				:=	Modbus_inputST22[19]		;	 //31672 
	Modbus_input16[72].8				:=	Modbus_inputST22[20]		;	 //31672 
	Modbus_input16[72].9				:=	Modbus_inputST22[21]		;	 //31672 
	Modbus_input16[72].10				:=	Modbus_inputST22[22]		;	 //31672 
	Modbus_input16[72].11				:=	Modbus_inputST22[43]		;	 //31672 
	Modbus_input16[72].12				:=	Modbus_inputST23[22]		;	 //31672 
	Modbus_input16[72].13				:=	Modbus_inputST23[23]		;	 //31672 
	Modbus_input16[72].14				:=	Modbus_inputST23[24]		;	 //31672 
	Modbus_input16[72].15				:=	Modbus_inputST23[25]		;	 //31672 
	Modbus_input16[73].0				:=	Modbus_inputST23[26]		;	 //31673 
	Modbus_input16[73].1				:=	Modbus_inputST23[27]		;	 //31673 
	Modbus_input16[73].2				:=	Modbus_inputST23[28]		;	 //31673 
	Modbus_input16[73].3				:=	Modbus_inputST23[29]		;	 //31673 
	Modbus_input16[73].4				:=	Modbus_inputST23[30]		;	 //31673 
	Modbus_input16[73].5				:=	Modbus_inputST23[31]		;	 //31673 
	Modbus_input16[73].6				:=	Modbus_inputST23[32]		;	 //31673 
	Modbus_input16[73].7				:=	Modbus_inputST23[33]		;	 //31673 
	Modbus_input16[73].8				:=	Modbus_inputST23[34]		;	 //31673 
	Modbus_input16[73].9				:=	Modbus_inputST23[35]		;	 //31673 
	Modbus_input16[73].10				:=	Modbus_inputST23[36]		;	 //31673 
	Modbus_input16[73].11				:=	Modbus_inputST23[37]		;	 //31673 
	Modbus_input16[73].12				:=	Modbus_inputST23[38]		;	 //31673 
	Modbus_input16[73].13				:=	Modbus_inputST23[39]		;	 //31673 
	Modbus_input16[73].14				:=	Modbus_inputST23[40]		;	 //31673 
	Modbus_input16[73].15				:=	Modbus_inputST23[41]		;	 //31673 
	Modbus_input16[74].0				:=	Modbus_inputST23[42]		;	 //31674 
	Modbus_input16[74].1				:=	Modbus_inputST23[43]		;	 //31674 
	Modbus_input16[74].2				:=	Modbus_inputST23[44]		;	 //31674 
	Modbus_input16[74].3				:=	Modbus_inputST23[45]		;	 //31674 
	Modbus_input16[74].4				:=	Modbus_inputST23[46]		;	 //31674 
	Modbus_input16[74].5				:=	Modbus_inputST23[87]		;	 //31674 
	Modbus_input16[74].6				:=	Modbus_inputST23[89]		;	 //31674 
	Modbus_input16[74].7				:=	Modbus_inputST23[90]		;	 //31674 
	Modbus_input16[74].8				:=	Modbus_inputST23[91]		;	 //31674 
	Modbus_input16[74].9				:=	Modbus_inputST23[94]		;	 //31674 
	Modbus_input16[74].10				:=	Modbus_inputST26[70]		;	 //31674 
	Modbus_input16[74].11				:=	Modbus_inputST26[74]		;	 //31674 
	Modbus_input16[74].12				:=	Modbus_inputST23[97]		;	 //31674 
	Modbus_input16[74].13				:=	Modbus_inputST26[76]		;	 //31674 
	Modbus_input16[74].14				:=	Modbus_inputST26[77]		;	 //31674 
	Modbus_input16[74].15				:=	Modbus_inputST26[78]		;	 //31674 
	Modbus_input16[75].0				:=	Modbus_inputST26[0]		;	 //31675 
	Modbus_input16[75].1				:=	Modbus_inputST26[1]		;	 //31675 
	Modbus_input16[75].2				:=	Modbus_inputST26[2]		;	 //31675 
	Modbus_input16[75].3				:=	Modbus_inputST26[3]		;	 //31675 
	Modbus_input16[75].4				:=	Modbus_inputST26[4]		;	 //31675 
	Modbus_input16[75].5				:=	Modbus_inputST26[6]		;	 //31675 
	Modbus_input16[75].6				:=	Modbus_inputST26[7]		;	 //31675 
	Modbus_input16[75].7				:=	Modbus_inputST26[8]		;	 //31675 
	Modbus_input16[75].8				:=	Modbus_inputST26[9]		;	 //31675 
	Modbus_input16[75].9				:=	Modbus_inputST26[10]		;	 //31675 
	Modbus_input16[75].10				:=	Modbus_inputST26[11]		;	 //31675 
	Modbus_input16[75].11				:=	Modbus_inputST26[12]		;	 //31675 
	Modbus_input16[75].12				:=	Modbus_inputST26[13]		;	 //31675 
	Modbus_input16[75].13				:=	Modbus_inputST26[14]		;	 //31675 
	Modbus_input16[75].14				:=	Modbus_inputST26[15]		;	 //31675 
	Modbus_input16[75].15				:=	Modbus_inputST26[16]		;	 //31675 
	Modbus_input16[76].0				:=	Modbus_inputST26[17]		;	 //31676 
	Modbus_input16[76].1				:=	Modbus_inputST26[19]		;	 //31676 
	Modbus_input16[76].2				:=	Modbus_inputST26[20]		;	 //31676 
	Modbus_input16[76].3				:=	Modbus_inputST26[21]		;	 //31676 
	Modbus_input16[76].4				:=	Modbus_inputST26[23]		;	 //31676 
	Modbus_input16[76].5				:=	Modbus_inputST26[24]		;	 //31676 
	Modbus_input16[76].6				:=	Modbus_inputST26[25]		;	 //31676 
	Modbus_input16[76].7				:=	Modbus_inputST26[26]		;	 //31676 
	Modbus_input16[76].8				:=	Modbus_inputST26[27]		;	 //31676 
	Modbus_input16[76].9				:=	Modbus_inputST26[28]		;	 //31676 
	Modbus_input16[76].10				:=	Modbus_inputST26[29]		;	 //31676 
	Modbus_input16[76].11				:=	Modbus_inputST26[30]		;	 //31676 
	Modbus_input16[76].12				:=	Modbus_inputST26[31]		;	 //31676 
	Modbus_input16[76].13				:=	Modbus_inputST26[34]		;	 //31676 
	Modbus_input16[76].14				:=	Modbus_inputST26[35]		;	 //31676 
	Modbus_input16[76].15				:=	Modbus_inputST26[37]		;	 //31676 
	Modbus_input16[77].0				:=	Modbus_inputST26[39]		;	 //31677 
	Modbus_input16[77].1				:=	Modbus_inputST26[41]		;	 //31677 
	Modbus_input16[77].2				:=	Modbus_inputST26[42]		;	 //31677 
	Modbus_input16[77].3				:=	Modbus_inputST26[43]		;	 //31677 
	Modbus_input16[77].4				:=	Modbus_inputST26[44]		;	 //31677 
	Modbus_input16[77].5				:=	Modbus_inputST26[45]		;	 //31677 
	Modbus_input16[77].6				:=	Modbus_inputST26[46]		;	 //31677 
	Modbus_input16[77].7				:=	Modbus_inputST26[47]		;	 //31677 
	Modbus_input16[77].8				:=	Modbus_inputST26[48]		;	 //31677 
	Modbus_input16[77].9				:=	Modbus_inputST26[49]		;	 //31677 
	Modbus_input16[77].10				:=	Modbus_inputST26[50]		;	 //31677 
	Modbus_input16[77].11				:=	Modbus_inputST26[51]		;	 //31677 
	Modbus_input16[77].12				:=	Modbus_inputST26[53]		;	 //31677 
	Modbus_input16[77].13				:=	Modbus_inputST26[54]		;	 //31677 
	Modbus_input16[77].14				:=	Modbus_inputST26[55]		;	 //31677 
	Modbus_input16[77].15				:=	Modbus_inputST26[56]		;	 //31677 
	Modbus_input16[78].0				:=	(abMemAlCode[608]); //31678**		;	 //31678**
	Modbus_input16[78].1				:=	Modbus_inputST26[57]		;	 //31678**
	Modbus_input16[78].2				:=	Modbus_inputST26[58]		;	 //31678**
	Modbus_input16[78].3				:=	Modbus_inputST26[59]		;	 //31678**
	Modbus_input16[78].4				:=	Modbus_inputST5[33]		;	 //31678**
	Modbus_input16[78].5				:=	Modbus_inputST24[0]		;	 //31678**
	Modbus_input16[78].6				:=	Modbus_inputST24[1]		;	 //31678**
	Modbus_input16[78].7				:=	Modbus_inputST5[25]		;	 //31678**
	Modbus_input16[78].8				:=	Modbus_inputST5[26]		;	 //31678**
	Modbus_input16[78].9				:=	(abMemAlCode[610]); //31678**		;	 //31678**
	Modbus_input16[78].10				:=	(abMemAlCode[611]); //31678**		;	 //31678**
		//Modbus_input16[78].11				:=  	(abMemAlCode[654]); // 31678		;	 // 31678

	Modbus_input17[0].0				:=	Modbus_inputST6[55]		;	 //31700 
	Modbus_input17[0].1				:=	Modbus_inputST10[57]		;	 //31700 
	Modbus_input17[0].2				:=	Modbus_inputST10[60]		;	 //31700 
	Modbus_input17[0].3				:=	Modbus_inputST10[99]		;	 //31700 
	Modbus_input17[0].4				:=	Modbus_inputST11[1]		;	 //31700 
	Modbus_input17[0].5				:=	Modbus_inputST11[2]		;	 //31700 
	Modbus_input17[0].6				:=	Modbus_inputST11[3]		;	 //31700 
	Modbus_input17[0].7				:=	Modbus_inputST11[4]		;	 //31700 
	Modbus_input17[0].8				:=	Modbus_inputST11[5]		;	 //31700 
	Modbus_input17[0].9				:=	Modbus_inputST11[6]		;	 //31700 
	Modbus_input17[0].10				:=	Modbus_inputST11[7]		;	 //31700 
	Modbus_input17[0].11				:=	Modbus_inputST11[8]		;	 //31700 
	Modbus_input17[0].12				:=	Modbus_inputST11[9]		;	 //31700 
	Modbus_input17[0].13				:=	Modbus_inputST11[10]		;	 //31700 
	Modbus_input17[0].14				:=	Modbus_inputST11[11]		;	 //31700 
	Modbus_input17[0].15				:=	Modbus_inputST11[12]		;	 //31700 
	Modbus_input17[1].0				:=	Modbus_inputST11[13]		;	 //31701 
	Modbus_input17[1].1				:=	Modbus_inputST11[14]		;	 //31701 
	Modbus_input17[1].2				:=	Modbus_inputST11[15]		;	 //31701 
	Modbus_input17[1].3				:=	Modbus_inputST11[16]		;	 //31701 
	Modbus_input17[1].4				:=	Modbus_inputST11[17]		;	 //31701 
	Modbus_input17[1].5				:=	Modbus_inputST11[18]		;	 //31701 
	Modbus_input17[1].6				:=	Modbus_inputST11[19]		;	 //31701 
	Modbus_input17[1].7				:=	Modbus_inputST11[20]		;	 //31701 
	Modbus_input17[1].8				:=	Modbus_inputST11[22]		;	 //31701 
	Modbus_input17[1].9				:=	Modbus_inputST11[23]		;	 //31701 
	Modbus_input17[1].10				:=	Modbus_inputST11[24]		;	 //31701 
	Modbus_input17[1].11				:=	Modbus_inputST11[25]		;	 //31701 
	Modbus_input17[1].12				:=	Modbus_inputST11[39]		;	 //31701 
	Modbus_input17[1].13				:=	Modbus_inputST11[40]		;	 //31701 
	Modbus_input17[1].14				:=	Modbus_inputST11[41]		;	 //31701 
	Modbus_input17[1].15				:=	Modbus_inputST11[51]		;	 //31701 
	Modbus_input17[2].0				:=	Modbus_inputST11[52]		;	 //31702 
	Modbus_input17[2].1				:=	Modbus_inputST11[53]		;	 //31702 
	Modbus_input17[2].2				:=	Modbus_inputST11[54]		;	 //31702 
	Modbus_input17[2].3				:=	Modbus_inputST11[55]		;	 //31702 
	Modbus_input17[2].4				:=	Modbus_inputST11[56]		;	 //31702 
	Modbus_input17[2].5				:=	Modbus_inputST11[57]		;	 //31702 
	Modbus_input17[2].6				:=	Modbus_inputST11[58]		;	 //31702 
	Modbus_input17[2].7				:=	Modbus_inputST11[59]		;	 //31702 
	Modbus_input17[2].8				:=	Modbus_inputST11[60]		;	 //31702 
	Modbus_input17[2].9				:=	Modbus_inputST11[61]		;	 //31702 
	Modbus_input17[2].10				:=	Modbus_inputST11[62]		;	 //31702 
	Modbus_input17[2].11				:=	Modbus_inputST11[63]		;	 //31702 
	Modbus_input17[2].12				:=	Modbus_inputST11[64]		;	 //31702 
	Modbus_input17[2].13				:=	Modbus_inputST11[65]		;	 //31702 
	Modbus_input17[2].14				:=	Modbus_inputST11[66]		;	 //31702 
	Modbus_input17[2].15				:=	Modbus_inputST11[67]		;	 //31702 
	Modbus_input17[3].0				:=	Modbus_inputST11[68]		;	 //31703 
	Modbus_input17[3].1				:=	Modbus_inputST11[69]		;	 //31703 
	Modbus_input17[3].2				:=	Modbus_inputST11[70]		;	 //31703 
	Modbus_input17[3].3				:=	Modbus_inputST11[71]		;	 //31703 
	Modbus_input17[3].4				:=	Modbus_inputST11[91]		;	 //31703 
	Modbus_input17[3].5				:=	Modbus_inputST11[92]		;	 //31703 
	Modbus_input17[3].6				:=	Modbus_inputST11[93]		;	 //31703 
	Modbus_input17[3].7				:=	Modbus_inputST11[94]		;	 //31703 
	Modbus_input17[3].8				:=	Modbus_inputST11[95]		;	 //31703 
	Modbus_input17[3].9				:=	Modbus_inputST11[96]		;	 //31703 
	Modbus_input17[3].10				:=	Modbus_inputST11[97]		;	 //31703 
	Modbus_input17[3].11				:=	Modbus_inputST11[98]		;	 //31703 
	Modbus_input17[3].12				:=	Modbus_inputST11[99]		;	 //31703 
	Modbus_input17[3].13				:=	Modbus_inputST12[0]		;	 //31703 
	Modbus_input17[3].14				:=	Modbus_inputST12[1]		;	 //31703 
	Modbus_input17[3].15				:=	Modbus_inputST12[2]		;	 //31703 
	Modbus_input17[4].0				:=	Modbus_inputST12[3]		;	 //31704 
	Modbus_input17[4].1				:=	Modbus_inputST12[4]		;	 //31704 
	Modbus_input17[4].2				:=	Modbus_inputST12[5]		;	 //31704 
	Modbus_input17[4].3				:=	Modbus_inputST12[6]		;	 //31704 
	Modbus_input17[4].4				:=	Modbus_inputST12[7]		;	 //31704 
	Modbus_input17[4].5				:=	Modbus_inputST12[8]		;	 //31704 
	Modbus_input17[4].6				:=	Modbus_inputST12[9]		;	 //31704 
	Modbus_input17[4].7				:=	Modbus_inputST12[10]		;	 //31704 
	Modbus_input17[4].8				:=	Modbus_inputST12[11]		;	 //31704 
	Modbus_input17[4].9				:=	Modbus_inputST12[12]		;	 //31704 
	Modbus_input17[4].10				:=	Modbus_inputST12[13]		;	 //31704 
	Modbus_input17[4].11				:=	Modbus_inputST12[14]		;	 //31704 
	Modbus_input17[4].12				:=	Modbus_inputST12[15]		;	 //31704 
	Modbus_input17[4].13				:=	Modbus_inputST12[16]		;	 //31704 
	Modbus_input17[4].14				:=	Modbus_inputST12[17]		;	 //31704 
	Modbus_input17[4].15				:=	Modbus_inputST12[18]		;	 //31704 
	Modbus_input17[5].0				:=	Modbus_inputST12[19]		;	 //31705 
	Modbus_input17[5].1				:=	Modbus_inputST12[20]		;	 //31705 
	Modbus_input17[5].2				:=	Modbus_inputST12[21]		;	 //31705 
	Modbus_input17[5].3				:=	Modbus_inputST12[22]		;	 //31705 
	Modbus_input17[5].4				:=	Modbus_inputST12[23]		;	 //31705 
	Modbus_input17[5].5				:=	Modbus_inputST12[24]		;	 //31705 
	Modbus_input17[5].6				:=	Modbus_inputST12[25]		;	 //31705 
	Modbus_input17[5].7				:=	Modbus_inputST12[26]		;	 //31705 
	Modbus_input17[5].8				:=	Modbus_inputST12[27]		;	 //31705 
	Modbus_input17[5].9				:=	Modbus_inputST12[28]		;	 //31705 
	Modbus_input17[5].10				:=	Modbus_inputST12[29]		;	 //31705 
	Modbus_input17[5].11				:=	Modbus_inputST12[30]		;	 //31705 
	Modbus_input17[5].12				:=	Modbus_inputST12[31]		;	 //31705 
	Modbus_input17[5].13				:=	Modbus_inputST12[32]		;	 //31705 
	Modbus_input17[5].14				:=	Modbus_inputST12[33]		;	 //31705 
	Modbus_input17[5].15				:=	Modbus_inputST12[34]		;	 //31705 
	Modbus_input17[6].0				:=	Modbus_inputST12[35]		;	 //31706 
	Modbus_input17[6].1				:=	Modbus_inputST12[36]		;	 //31706 
	Modbus_input17[6].2				:=	Modbus_inputST12[37]		;	 //31706 
	Modbus_input17[6].3				:=	Modbus_inputST12[38]		;	 //31706 
	Modbus_input17[6].4				:=	Modbus_inputST12[39]		;	 //31706
	Modbus_input17[6].5				:=	Modbus_inputST12[60]		;	 //31706 
	Modbus_input17[6].6				:=	Modbus_inputST12[63]		;	 //31706 
	Modbus_input17[6].7				:=	Modbus_inputST12[64]		;	 //31706 
	Modbus_input17[6].8				:=	Modbus_inputST12[67]		;	 //31706 
	Modbus_input17[6].9				:=	Modbus_inputST12[68]		;	 //31706 
	Modbus_input17[6].10				:=	Modbus_inputST12[71]		;	 //31706 
	Modbus_input17[6].11				:=	Modbus_inputST12[72]		;	 //31706 
	Modbus_input17[6].12				:=	Modbus_inputST12[75]		;	 //31706 
	Modbus_input17[6].13				:=	Modbus_inputST12[76]		;	 //31706 
	Modbus_input17[6].14				:=	Modbus_inputST12[79]		;	 //31706 
	Modbus_input17[6].15				:=	Modbus_inputST12[80]		;	 //31706 
	Modbus_input17[7].0				:=	Modbus_inputST12[83]		;	 //31707 
	Modbus_input17[7].1				:=	Modbus_inputST12[84]		;	 //31707 
	Modbus_input17[7].2				:=	Modbus_inputST12[87]		;	 //31707 
	Modbus_input17[7].3				:=	Modbus_inputST12[88]		;	 //31707 
	Modbus_input17[7].4				:=	Modbus_inputST12[91]		;	 //31707 
	Modbus_input17[7].5				:=	Modbus_inputST12[92]		;	 //31707 
	Modbus_input17[7].6				:=	Modbus_inputST12[95]		;	 //31707 
	Modbus_input17[7].7				:=	Modbus_inputST12[96]		;	 //31707 
	Modbus_input17[7].8				:=	Modbus_inputST12[99]		;	 //31707 
	Modbus_input17[7].9				:=	Modbus_inputST13[0]		;	 //31707 
	Modbus_input17[7].10				:=	Modbus_inputST13[3]		;	 //31707 
	Modbus_input17[7].11				:=	Modbus_inputST13[4]		;	 //31707 
	Modbus_input17[7].12				:=	Modbus_inputST13[7]		;	 //31707 
	Modbus_input17[7].13				:=	Modbus_inputST13[8]		;	 //31707 
	Modbus_input17[7].14				:=	Modbus_inputST13[11]		;	 //31707 
	Modbus_input17[7].15				:=	Modbus_inputST13[12]		;	 //31707 
	Modbus_input17[8].0				:=	Modbus_inputST13[15]		;	 //31708 
	Modbus_input17[8].1				:=	Modbus_inputST13[16]		;	 //31708 
	Modbus_input17[8].2				:=	Modbus_inputST13[19]		;	 //31708 
	Modbus_input17[8].3				:=	Modbus_inputST13[20]		;	 //31708 
	Modbus_input17[8].4				:=	Modbus_inputST13[23]		;	 //31708 
	Modbus_input17[8].5				:=	Modbus_inputST13[24]		;	 //31708 
	Modbus_input17[8].6				:=	Modbus_inputST13[27]		;	 //31708 
	Modbus_input17[8].7				:=	Modbus_inputST13[28]		;	 //31708 
	Modbus_input17[8].8				:=	Modbus_inputST13[31]		;	 //31708 
	Modbus_input17[8].9				:=	Modbus_inputST13[32]		;	 //31708 
	Modbus_input17[8].10				:=	Modbus_inputST13[35]		;	 //31708 
	Modbus_input17[8].11				:=	Modbus_inputST13[36]		;	 //31708 
	Modbus_input17[8].12				:=	Modbus_inputST13[39]		;	 //31708 
	Modbus_input17[8].13				:=	Modbus_inputST13[41]		;	 //31708 
	Modbus_input17[8].14				:=	Modbus_inputST13[42]		;	 //31708 
	Modbus_input17[8].15				:=	Modbus_inputST13[44]		;	 //31708 
	Modbus_input17[9].0				:=	Modbus_inputST13[45]		;	 //31709 
	Modbus_input17[9].1				:=	Modbus_inputST13[47]		;	 //31709 
	Modbus_input17[9].2				:=	Modbus_inputST13[49]		;	 //31709 
	Modbus_input17[9].3				:=	Modbus_inputST13[71]		;	 //31709 
	Modbus_input17[9].4				:=	Modbus_inputST13[72]		;	 //31709 
	Modbus_input17[9].5				:=	Modbus_inputST13[73]		;	 //31709 
	Modbus_input17[9].6				:=	Modbus_inputST13[74]		;	 //31709 
	Modbus_input17[9].7				:=	Modbus_inputST13[75]		;	 //31709 
	Modbus_input17[9].8				:=	Modbus_inputST13[76]		;	 //31709 
	Modbus_input17[9].9				:=	Modbus_inputST13[77]		;	 //31709 
	Modbus_input17[9].10				:=	Modbus_inputST13[78]		;	 //31709 
	Modbus_input17[9].11				:=	Modbus_inputST13[79]		;	 //31709 
	Modbus_input17[9].12				:=	Modbus_inputST13[80]		;	 //31709 
	Modbus_input17[9].13				:=	Modbus_inputST13[81]		;	 //31709 
	Modbus_input17[9].14				:=	Modbus_inputST13[82]		;	 //31709 
	Modbus_input17[9].15				:=	Modbus_inputST13[83]		;	 //31709 
	Modbus_input17[10].0				:=	Modbus_inputST13[84]		;	 //31710 
	Modbus_input17[10].1				:=	Modbus_inputST13[85]		;	 //31710 
	Modbus_input17[10].2				:=	Modbus_inputST13[86]		;	 //31710 
	Modbus_input17[10].3				:=	Modbus_inputST13[87]		;	 //31710 
	Modbus_input17[10].4				:=	Modbus_inputST13[88]		;	 //31710 
	Modbus_input17[10].5				:=	Modbus_inputST13[89]		;	 //31710 
	Modbus_input17[10].6				:=	Modbus_inputST13[90]		;	 //31710 
	Modbus_input17[10].7				:=	Modbus_inputST13[92]		;	 //31710 
	Modbus_input17[10].8				:=	Modbus_inputST13[93]		;	 //31710 
	Modbus_input17[10].9				:=	Modbus_inputST13[94]		;	 //31710 
	Modbus_input17[10].10				:=	Modbus_inputST13[95]		;	 //31710 
	Modbus_input17[10].11				:=	Modbus_inputST13[97]		;	 //31710 
	Modbus_input17[10].12				:=	Modbus_inputST13[98]		;	 //31710 
	Modbus_input17[10].13				:=	Modbus_inputST13[99]		;	 //31710 
	Modbus_input17[10].14				:=	Modbus_inputST14[0]		;	 //31710 
	Modbus_input17[10].15				:=	Modbus_inputST14[1]		;	 //31710 
	Modbus_input17[11].0				:=	Modbus_inputST14[2]		;	 //31711 
	Modbus_input17[11].1				:=	Modbus_inputST14[3]		;	 //31711 
	Modbus_input17[11].2				:=	Modbus_inputST14[5]		;	 //31711 
	Modbus_input17[11].3				:=	Modbus_inputST14[6]		;	 //31711 
	Modbus_input17[11].4				:=	Modbus_inputST14[7]		;	 //31711 
	Modbus_input17[11].5				:=	Modbus_inputST14[8]		;	 //31711 
	Modbus_input17[11].6				:=	Modbus_inputST14[9]		;	 //31711 
	Modbus_input17[11].7				:=	Modbus_inputST14[10]		;	 //31711 
	Modbus_input17[11].8				:=	Modbus_inputST14[11]		;	 //31711 
	Modbus_input17[11].9				:=	Modbus_inputST14[12]		;	 //31711 
	Modbus_input17[11].10				:=	Modbus_inputST14[13]		;	 //31711 
	Modbus_input17[11].11				:=	Modbus_inputST14[14]		;	 //31711 
	Modbus_input17[11].12				:=	Modbus_inputST14[15]		;	 //31711 
	Modbus_input17[11].13				:=	Modbus_inputST14[16]		;	 //31711 
	Modbus_input17[11].14				:=	Modbus_inputST14[17]		;	 //31711 
	Modbus_input17[11].15				:=	Modbus_inputST14[21]		;	 //31711 
	Modbus_input17[12].0				:=	Modbus_inputST14[22]		;	 //31712 
	Modbus_input17[12].1				:=	Modbus_inputST14[23]		;	 //31712 
	Modbus_input17[12].2				:=	Modbus_inputST14[24]		;	 //31712 
	Modbus_input17[12].3				:=	Modbus_inputST14[25]		;	 //31712 
	Modbus_input17[12].4				:=	Modbus_inputST14[26]		;	 //31712 
	Modbus_input17[12].5				:=	Modbus_inputST14[27]		;	 //31712 
	Modbus_input17[12].6				:=	Modbus_inputST14[28]		;	 //31712 
	Modbus_input17[12].7				:=	Modbus_inputST14[29]		;	 //31712 
	Modbus_input17[12].8				:=	Modbus_inputST14[30]		;	 //31712 
	Modbus_input17[12].9				:=	Modbus_inputST14[31]		;	 //31712 
	Modbus_input17[12].10				:=	Modbus_inputST14[32]		;	 //31712 
	Modbus_input17[12].11				:=	Modbus_inputST14[33]		;	 //31712 
	Modbus_input17[12].12				:=	Modbus_inputST14[34]		;	 //31712 
	Modbus_input17[12].13				:=	Modbus_inputST14[35]		;	 //31712 
	Modbus_input17[12].14				:=	Modbus_inputST14[36]		;	 //31712 
	Modbus_input17[12].15				:=	Modbus_inputST14[37]		;	 //31712 
	Modbus_input17[13].0				:=	Modbus_inputST14[38]		;	 //31713 
	Modbus_input17[13].1				:=	Modbus_inputST14[39]		;	 //31713 
	Modbus_input17[13].2				:=	Modbus_inputST14[40]		;	 //31713 
	Modbus_input17[13].3				:=	Modbus_inputST14[70]		;	 //31713 
	Modbus_input17[13].4				:=	Modbus_inputST14[71]		;	 //31713 
	Modbus_input17[13].5				:=	Modbus_inputST14[72]		;	 //31713 
	Modbus_input17[13].6				:=	Modbus_inputST14[73]		;	 //31713 
	Modbus_input17[13].7				:=	Modbus_inputST14[74]		;	 //31713 
	Modbus_input17[13].8				:=	Modbus_inputST14[75]		;	 //31713 
	Modbus_input17[13].9				:=	Modbus_inputST14[76]		;	 //31713 
	Modbus_input17[13].10				:=	Modbus_inputST14[77]		;	 //31713 
	Modbus_input17[13].11				:=	Modbus_inputST14[78]		;	 //31713 
	Modbus_input17[13].12				:=	Modbus_inputST14[79]		;	 //31713 
	Modbus_input17[13].13				:=	Modbus_inputST14[80]		;	 //31713 
	Modbus_input17[13].14				:=	Modbus_inputST14[81]		;	 //31713 
	Modbus_input17[13].15				:=	Modbus_inputST14[82]		;	 //31713 
	Modbus_input17[14].0				:=	Modbus_inputST14[83]		;	 //31714 
	Modbus_input17[14].1				:=	Modbus_inputST14[84]		;	 //31714 
	Modbus_input17[14].2				:=	Modbus_inputST14[85]		;	 //31714 
	Modbus_input17[14].3				:=	Modbus_inputST14[86]		;	 //31714 
	Modbus_input17[14].4				:=	Modbus_inputST14[87]		;	 //31714 
	Modbus_input17[14].5				:=	Modbus_inputST14[88]		;	 //31714 
	Modbus_input17[14].6				:=	Modbus_inputST14[89]		;	 //31714 
	Modbus_input17[14].7				:=	Modbus_inputST14[90]		;	 //31714 
	Modbus_input17[14].8				:=	Modbus_inputST14[91]		;	 //31714 
	Modbus_input17[14].9				:=	Modbus_inputST14[92]		;	 //31714 
	Modbus_input17[14].10				:=	Modbus_inputST14[93]		;	 //31714 
	Modbus_input17[14].11				:=	Modbus_inputST14[94]		;	 //31714 
	Modbus_input17[14].12				:=	Modbus_inputST14[95]		;	 //31714 
	Modbus_input17[14].13				:=	Modbus_inputST14[98]		;	 //31714 
	Modbus_input17[14].14				:=	Modbus_inputST14[99]		;	 //31714 
	Modbus_input17[14].15				:=	Modbus_inputST15[0]		;	 //31714 
	Modbus_input17[15].0				:=	Modbus_inputST15[1]		;	 //31715 
	Modbus_input17[15].1				:=	Modbus_inputST15[22]		;	 //31715 
	Modbus_input17[15].2				:=	Modbus_inputST15[23]		;	 //31715 
	Modbus_input17[15].3				:=	Modbus_inputST15[24]		;	 //31715 
	Modbus_input17[15].4				:=	Modbus_inputST15[25]		;	 //31715 
	Modbus_input17[15].5				:=	Modbus_inputST15[26]		;	 //31715 
	Modbus_input17[15].6				:=	Modbus_inputST15[27]		;	 //31715 
	Modbus_input17[15].7				:=	Modbus_inputST15[28]		;	 //31715 
	Modbus_input17[15].8				:=	Modbus_inputST15[56]		;	 //31715 
	Modbus_input17[15].9				:=	Modbus_inputST23[47]		;	 //31715 
	Modbus_input17[15].10				:=	Modbus_inputST23[48]		;	 //31715 
	Modbus_input17[15].11				:=	Modbus_inputST23[49]		;	 //31715 
	Modbus_input17[15].12				:=	Modbus_inputST23[50]		;	 //31715 
	Modbus_input17[15].13				:=	Modbus_inputST23[51]		;	 //31715 
	Modbus_input17[15].14				:=	Modbus_inputST23[52]		;	 //31715 
	Modbus_input17[15].15				:=	Modbus_inputST23[53]		;	 //31715 
	Modbus_input17[16].0				:=	Modbus_inputST23[54]		;	 //31716 
	Modbus_input17[16].1				:=	Modbus_inputST23[55]		;	 //31716 
	Modbus_input17[16].2				:=	Modbus_inputST23[56]		;	 //31716 
	Modbus_input17[16].3				:=	Modbus_inputST23[57]		;	 //31716 
	Modbus_input17[16].4				:=	Modbus_inputST23[58]		;	 //31716 
	Modbus_input17[16].5				:=	Modbus_inputST23[59]		;	 //31716 
	Modbus_input17[16].6				:=	Modbus_inputST23[60]		;	 //31716 
	Modbus_input17[16].7				:=	Modbus_inputST23[61]		;	 //31716 
	Modbus_input17[16].8				:=	Modbus_inputST23[62]		;	 //31716 
	Modbus_input17[16].9				:=	Modbus_inputST23[63]		;	 //31716 
	Modbus_input17[16].10				:=	Modbus_inputST23[64]		;	 //31716 
	Modbus_input17[16].11				:=	Modbus_inputST23[65]		;	 //31716 
	Modbus_input17[16].12				:=	Modbus_inputST23[66]		;	 //31716 
	Modbus_input17[16].13				:=	Modbus_inputST23[88]		;	 //31716 
	Modbus_input17[16].14				:=	Modbus_inputST23[92]		;	 //31716 
	Modbus_input17[16].15				:=	Modbus_inputST23[93]		;	 //31716 
	Modbus_input17[17].0				:=	Modbus_inputST23[95]		;	 //31717 
	Modbus_input17[17].1				:=	Modbus_inputST23[96]		;	 //31717 
	Modbus_input17[17].2				:=	Modbus_inputST26[18]		;	 //31717 
	Modbus_input17[17].3				:=	Modbus_inputST26[22]		;	 //31717 
	Modbus_input17[17].4				:=	Modbus_inputST26[40]		;	 //31717 
	Modbus_input17[17].5				:=	Modbus_inputST26[52]		;	 //31717 
	Modbus_input17[17].6				:=	Modbus_inputST26[71]		;	 //31717 
	Modbus_input17[17].7				:=	Modbus_inputST26[75]		;	 //31717 
	Modbus_input17[17].8				:=	Modbus_inputST14[20]		;	 //31717 **
	Modbus_input17[17].9				:=	Modbus_inputST13[50]		;	 //31717 ** merging Low + High 
	Modbus_input17[17].10				:=	Modbus_inputST13[46]		;	 //31717 **
	Modbus_input17[17].11				:=	Modbus_inputST13[43]		;	 //31717 **
	Modbus_input17[17].13				:=	(abMemGtCode[446]); //31717 		;	 //31717 
	Modbus_input17[17].14				:=	(abMemGtCode[447]); //31717 		;	 //31717 
	Modbus_input17[17].15				:=	(abMemGtCode[448]); //31717 		;	 //31717 
	Modbus_input17[18].0				:=	(abMemGtCode[449]); //31718 		;	 //31718 
	Modbus_input17[18].1				:=	(abMemGtCode[450]); //31718 		;	 //31718 
	Modbus_input17[18].2				:=	(abMemGtCode[451]); //31718 		;	 //31718 
	Modbus_input17[18].3				:=	(abMemGtCode[452]); //31718 		;	 //31718 
	Modbus_input17[18].4				:=	(abMemGtCode[453]); //31718 		;	 //31718 
	Modbus_input17[18].5				:=	(abMemGtCode[454]); //31718 		;	 //31718 
	Modbus_input17[18].6				:=	(abMemGtCode[455]); //31718 		;	 //31718 
	Modbus_input17[18].7				:=	(abMemGtCode[456]); //31718 		;	 //31718 
	Modbus_input17[18].8				:=	(abMemGtCode[457]); //31718 		;	 //31718 
	Modbus_input17[18].9				:=	(abMemGtCode[458]); //31718 		;	 //31718 
	Modbus_input17[18].10				:=	(abMemGtCode[459]); //31718 		;	 //31718 
	Modbus_input17[18].11				:=	(abMemGtCode[460]); //31718 		;	 //31718 
	Modbus_input17[18].12				:=	(abMemGtCode[461]); //31718 		;	 //31718 
	Modbus_input17[18].13				:=	(abMemGtCode[462]); //31718 		;	 //31718 
	Modbus_input17[18].14				:=	(abMemGtCode[463]); //31718 		;	 //31718 
	Modbus_input17[18].15				:=	(abMemGtCode[464]); //31718 		;	 //31718 
	Modbus_input17[19].0				:=	(abMemGtCode[465]); //31719		;	 //31719
	Modbus_input17[19].1				:= 	Modbus_inputST15[29]		;	 //31719
	Modbus_input17[19].2				:= 	Modbus_inputST15[30]		;	 //31719
	Modbus_input17[19].3				:= 	Modbus_inputST15[31]		;	 //31719
	Modbus_input17[19].4				:= 	Modbus_inputST15[32]		;	 //31719
	Modbus_input17[19].5				:= 	Modbus_inputST15[33]		;	 //31719
	Modbus_input17[19].6				:= 	Modbus_inputST15[34]		;	 //31719
	Modbus_input17[19].7				:= 	Modbus_inputST15[35]		;	 //31719
	Modbus_input17[19].8				:= 	Modbus_inputST15[36]		;	 //31719
	Modbus_input17[19].9				:= 	Modbus_inputST15[37]		;	 //31719
	Modbus_input17[19].10				:= 	Modbus_inputST15[38]		;	 //31719
	Modbus_input17[19].11				:= 	Modbus_inputST15[39]		;	 //31719
	Modbus_input17[19].12				:= 	Modbus_inputST15[40]		;	 //31719
	Modbus_input17[19].13				:= 	Modbus_inputST15[41]		;	 //31719
	Modbus_input17[19].14				:= 	Modbus_inputST15[42]		;	 //31719
	Modbus_input17[19].15				:= 	Modbus_inputST15[43]		;	 //31719
	Modbus_input17[20].0				:= 	Modbus_inputST15[44]		;	 //31720
	Modbus_input17[20].1				:= 	Modbus_inputST15[45]		;	 //31720
	Modbus_input17[20].2				:= 	Modbus_inputST15[46]		;	 //31720
	Modbus_input17[20].3				:= 	Modbus_inputST15[47]		;	 //31720
	Modbus_input17[20].4				:= 	Modbus_inputST15[48]		;	 //31720
	Modbus_input17[20].5				:= 	Modbus_inputST15[49]		;	 //31720
	Modbus_input17[20].6				:= 	Modbus_inputST15[50]		;	 //31720
	Modbus_input17[20].7				:= 	Modbus_inputST15[52]		;	 //31720
	//Modbus_input17[20].8				:= 	Modbus_inputST15[53]		;	 //31720
	Modbus_input17[20].9				:= 	Modbus_inputST15[54]		;	 //31720
	Modbus_input17[20].10				:= 	Modbus_inputST15[51]		;	 //31720 
	Modbus_input17[20].11				:= 	Modbus_inputST15[53]		;	 //31720

	Modbus_input17[30].0				:=	Modbus_inputST20[58]		;	 //31730 
	Modbus_input17[30].1				:=	Modbus_inputST20[59]		;	 //31730 
	Modbus_input17[30].2				:=	Modbus_inputST20[60]		;	 //31730 
	Modbus_input17[30].3				:=	Modbus_inputST20[61]		;	 //31730 
	Modbus_input17[30].4				:=	Modbus_inputST20[62]		;	 //31730 



	Modbus_input17[32].0				:=	Modbus_inputST21[1]		;	 //31732 
	Modbus_input17[32].1				:=	Modbus_inputST21[2]		;	 //31732 
	Modbus_input17[32].2				:=	Modbus_inputST21[15]		;	 //31732 
	Modbus_input17[32].3				:=	Modbus_inputST21[16]		;	 //31732 
	Modbus_input17[32].4				:=	Modbus_inputST21[17]		;	 //31732 
	Modbus_input17[32].5				:=	Modbus_inputST21[18]		;	 //31732 
	Modbus_input17[32].6				:=	Modbus_inputST21[19]		;	 //31732 
	Modbus_input17[32].7				:=	Modbus_inputST21[20]		;	 //31732 
	Modbus_input17[32].8				:=	Modbus_inputST21[21]		;	 //31732 
	Modbus_input17[32].9				:=	Modbus_inputST21[22]		;	 //31732 
	Modbus_input17[32].10				:=	Modbus_inputST21[23]		;	 //31732 
	Modbus_input17[32].11				:=	Modbus_inputST21[24]		;	 //31732 
	Modbus_input17[32].12				:=	Modbus_inputST21[25]		;	 //31732 
	Modbus_input17[32].13				:=	Modbus_inputST21[26]		;	 //31732 
	Modbus_input17[32].14				:=	Modbus_inputST21[27]		;	 //31732 
	Modbus_input17[32].15				:=	Modbus_inputST21[28]		;	 //31732 
	Modbus_input17[33].0				:=	Modbus_inputST21[29]		;	 //31733 
	Modbus_input17[33].1				:=	Modbus_inputST21[30]		;	 //31733 
	Modbus_input17[33].2				:=	Modbus_inputST21[31]		;	 //31733 
	Modbus_input17[33].3				:=	Modbus_inputST21[32]		;	 //31733 
	Modbus_input17[33].4				:=	Modbus_inputST21[33]		;	 //31733 
	Modbus_input17[33].5				:=	Modbus_inputST21[34]		;	 //31733 
	Modbus_input17[33].6				:=	Modbus_inputST21[35]		;	 //31733 
	Modbus_input17[33].7				:=	Modbus_inputST21[36]		;	 //31733 
	Modbus_input17[33].8				:=	Modbus_inputST21[37]		;	 //31733 
	Modbus_input17[33].9				:=	Modbus_inputST21[38]		;	 //31733 
	Modbus_input17[33].10				:=	Modbus_inputST21[39]		;	 //31733 
	Modbus_input17[33].11				:=	Modbus_inputST21[40]		;	 //31733 
	Modbus_input17[33].12				:=	Modbus_inputST21[41]		;	 //31733 
	Modbus_input17[33].13				:=	Modbus_inputST21[42]		;	 //31733 
	Modbus_input17[33].14				:=	Modbus_inputST21[43]		;	 //31733 
	Modbus_input17[33].15				:=	Modbus_inputST21[44]		;	 //31733 
	Modbus_input17[34].0				:=	Modbus_inputST21[45]		;	 //31734 
	Modbus_input17[34].1				:=	Modbus_inputST21[46]		;	 //31734 
	Modbus_input17[34].2				:=	Modbus_inputST21[47]		;	 //31734 
	Modbus_input17[34].3				:=	Modbus_inputST21[48]		;	 //31734 
	Modbus_input17[34].4				:=	Modbus_inputST21[49]		;	 //31734 
	Modbus_input17[34].5				:=	Modbus_inputST21[50]		;	 //31734 
	Modbus_input17[34].6				:=	Modbus_inputST21[51]		;	 //31734 
	Modbus_input17[34].7				:=	Modbus_inputST21[52]		;	 //31734 
	Modbus_input17[34].8				:=	Modbus_inputST21[53]		;	 //31734 
	Modbus_input17[34].9				:=	Modbus_inputST21[54]		;	 //31734 
	Modbus_input17[34].10				:=	Modbus_inputST21[55]		;	 //31734 
	Modbus_input17[34].11				:=	Modbus_inputST21[56]		;	 //31734 
	Modbus_input17[34].12				:=	Modbus_inputST21[57]		;	 //31734 
	Modbus_input17[34].13				:=	Modbus_inputST21[58]		;	 //31734 
	Modbus_input17[34].14				:=	Modbus_inputST21[59]		;	 //31734 
	Modbus_input17[34].15				:=	Modbus_inputST21[60]		;	 //31734 
	Modbus_input17[35].0				:=	Modbus_inputST21[61]		;	 //31735 
	Modbus_input17[35].1				:=	Modbus_inputST21[62]		;	 //31735 
	Modbus_input17[35].2				:=	Modbus_inputST21[63]		;	 //31735 
	Modbus_input17[35].3				:=	Modbus_inputST21[64]		;	 //31735 
	Modbus_input17[35].4				:=	Modbus_inputST21[65]		;	 //31735 
	Modbus_input17[35].5				:=	Modbus_inputST21[66]		;	 //31735 
	Modbus_input17[35].6				:=	Modbus_inputST21[67]		;	 //31735 
	Modbus_input17[35].7				:=	Modbus_inputST21[68]		;	 //31735 
	Modbus_input17[35].8				:=	Modbus_inputST21[69]		;	 //31735 
	Modbus_input17[35].9				:=	Modbus_inputST21[70]		;	 //31735 
	Modbus_input17[35].10				:=	Modbus_inputST21[71]		;	 //31735 
	Modbus_input17[35].11				:=	Modbus_inputST21[72]		;	 //31735 
	Modbus_input17[35].12				:=	Modbus_inputST21[73]		;	 //31735 
	Modbus_input17[35].13				:=	Modbus_inputST21[74]		;	 //31735 
	Modbus_input17[35].14				:=	Modbus_inputST21[75]		;	 //31735 
	Modbus_input17[35].15				:=	Modbus_inputST21[76]		;	 //31735 
	Modbus_input17[36].0				:=	Modbus_inputST21[77]		;	 //31736 
	Modbus_input17[36].1				:=	Modbus_inputST21[78]		;	 //31736 
	Modbus_input17[36].2				:=	Modbus_inputST21[79]		;	 //31736 
	Modbus_input17[36].3				:=	Modbus_inputST21[80]		;	 //31736 
	Modbus_input17[36].4				:=	Modbus_inputST21[81]		;	 //31736 
	Modbus_input17[36].5				:=	Modbus_inputST21[82]		;	 //31736 
	Modbus_input17[36].6				:=	Modbus_inputST21[83]		;	 //31736 
	Modbus_input17[36].7				:=	Modbus_inputST22[45]		;	 //31736 
	Modbus_input17[36].8				:=	Modbus_inputST22[46]		;	 //31736 
	Modbus_input17[36].9				:=	Modbus_inputST22[47]		;	 //31736 
	Modbus_input17[36].10				:=	Modbus_inputST22[48]		;	 //31736 
	Modbus_input17[36].11				:=	Modbus_inputST22[49]		;	 //31736 
	Modbus_input17[36].12				:=	Modbus_inputST22[50]		;	 //31736 
	Modbus_input17[36].13				:=	Modbus_inputST22[51]		;	 //31736 
	Modbus_input17[36].14				:=	Modbus_inputST22[52]		;	 //31736 
	Modbus_input17[36].15				:=	Modbus_inputST22[53]		;	 //31736 
	Modbus_input17[37].0				:=	Modbus_inputST22[54]		;	 //31737 
	Modbus_input17[37].1				:=	Modbus_inputST22[55]		;	 //31737 
	Modbus_input17[37].2				:=	Modbus_inputST22[56]		;	 //31737 
	Modbus_input17[37].3				:=	Modbus_inputST22[57]		;	 //31737 
	Modbus_input17[37].4				:=	Modbus_inputST22[58]		;	 //31737 
	Modbus_input17[37].5				:=	Modbus_inputST22[59]		;	 //31737 
	Modbus_input17[37].6				:=	Modbus_inputST22[60]		;	 //31737 
	Modbus_input17[37].7				:=	Modbus_inputST22[61]		;	 //31737 
	Modbus_input17[37].8				:=	Modbus_inputST22[62]		;	 //31737 
	Modbus_input17[37].9				:=	Modbus_inputST22[63]		;	 //31737 
	Modbus_input17[37].10				:=	Modbus_inputST22[64]		;	 //31737 
	Modbus_input17[37].11				:=	Modbus_inputST22[65]		;	 //31737 
	Modbus_input17[37].12				:=	Modbus_inputST22[67]		;	 //31737 
	Modbus_input17[37].13				:=	Modbus_inputST22[68]		;	 //31737 
	Modbus_input17[37].14				:=	Modbus_inputST23[67]		;	 //31737 
	Modbus_input17[37].15				:=	Modbus_inputST23[68]		;	 //31737 
	Modbus_input17[38].0				:=	Modbus_inputST23[69]		;	 //31738 
	Modbus_input17[38].1				:=	Modbus_inputST23[70]		;	 //31738 
	Modbus_input17[38].2				:=	Modbus_inputST23[71]		;	 //31738 
	Modbus_input17[38].3				:=	Modbus_inputST23[72]		;	 //31738 
	Modbus_input17[38].4				:=	Modbus_inputST23[73]		;	 //31738 
	Modbus_input17[38].5				:=	Modbus_inputST23[74]		;	 //31738 
	Modbus_input17[38].6				:=	Modbus_inputST23[75]		;	 //31738 
	Modbus_input17[38].7				:=	Modbus_inputST23[76]		;	 //31738 
	Modbus_input17[38].8				:=	Modbus_inputST23[77]		;	 //31738 
	Modbus_input17[38].9				:=	Modbus_inputST23[78]		;	 //31738 
	Modbus_input17[38].10				:=	Modbus_inputST23[79]		;	 //31738 
	Modbus_input17[38].11				:=	Modbus_inputST23[80]		;	 //31738 
	Modbus_input17[38].12				:=	Modbus_inputST23[81]		;	 //31738 
	Modbus_input17[38].13				:=	Modbus_inputST23[82]		;	 //31738 
	Modbus_input17[38].14				:=	Modbus_inputST23[83]		;	 //31738 
	Modbus_input17[38].15				:=	Modbus_inputST23[84]		;	 //31738 
	Modbus_input17[39].0				:=	Modbus_inputST23[85]		;	 //31739 
	Modbus_input17[39].1				:=	Modbus_inputST23[86]		;	 //31739 
	Modbus_input17[39].2				:=	Modbus_inputST26[60]		;	 //31739 LR - MCM CPU temperature high 
	Modbus_input17[39].3				:=	Modbus_inputST26[61]		;	 //31739 LR - ACM CPU temperature high 
	Modbus_input17[39].4				:=	Modbus_inputST26[62]		;	 //31739 LR - ESM CPU temperature high 
	Modbus_input17[50].0				:=	Modbus_inputST15[99]		;	 //31750 
	Modbus_input17[50].1				:=	Modbus_inputST16[0]		;	 //31750 
	Modbus_input17[50].2				:=	Modbus_inputST16[1]		;	 //31750 
	Modbus_input17[50].3				:=	Modbus_inputST16[2]		;	 //31750 
	Modbus_input17[50].4				:=	Modbus_inputST16[3]		;	 //31750 
	Modbus_input17[50].5				:=	Modbus_inputST16[4]		;	 //31750 
	Modbus_input17[50].6				:=	Modbus_inputST16[5]		;	 //31750 
	Modbus_input17[50].7				:=	Modbus_inputST16[6]		;	 //31750 
	Modbus_input17[50].8				:=	Modbus_inputST16[7]		;	 //31750 
	Modbus_input17[50].9				:=	Modbus_inputST16[8]		;	 //31750 
	Modbus_input17[50].10				:=	Modbus_inputST16[9]		;	 //31750 
	Modbus_input17[50].11				:=	Modbus_inputST16[11]		;	 //31750 
	Modbus_input17[50].12				:=	Modbus_inputST16[13]		;	 //31750 
	Modbus_input17[50].13				:=	Modbus_inputST16[14]		;	 //31750 
	Modbus_input17[50].14				:=	Modbus_inputST16[15]		;	 //31750 
	Modbus_input17[50].15				:=	Modbus_inputST16[16]		;	 //31750 
	Modbus_input17[51].0				:=	Modbus_inputST16[18]		;	 //31751 
	Modbus_input17[51].1				:=	Modbus_inputST16[19]		;	 //31751 
	Modbus_input17[51].2				:=	Modbus_inputST16[22]		;	 //31751 
	Modbus_input17[51].3				:=	Modbus_inputST16[23]		;	 //31751 
	Modbus_input17[51].4				:=	Modbus_inputST16[31]		;	 //31751 
	Modbus_input17[51].5				:=	Modbus_inputST16[32]		;	 //31751 
	Modbus_input17[51].6				:=	Modbus_inputST16[33]		;	 //31751 
	Modbus_input17[51].7				:=	Modbus_inputST16[34]		;	 //31751 
	Modbus_input17[51].8				:=	Modbus_inputST16[35]		;	 //31751 
	Modbus_input17[51].9				:=	Modbus_inputST16[36]		;	 //31751 
	Modbus_input17[51].10				:=	Modbus_inputST16[37]		;	 //31751 
	Modbus_input17[51].11				:=	Modbus_inputST16[38]		;	 //31751 
	Modbus_input17[51].12				:=	Modbus_inputST16[39]		;	 //31751 
	Modbus_input17[51].13				:=	Modbus_inputST16[40]		;	 //31751 
	Modbus_input17[51].14				:=	Modbus_inputST16[41]		;	 //31751 
	Modbus_input17[51].15				:=	Modbus_inputST16[42]		;	 //31751 
	Modbus_input17[52].0				:=	Modbus_inputST16[43]		;	 //31752 
	Modbus_input17[52].1				:=	Modbus_inputST16[44]		;	 //31752 
	Modbus_input17[52].2				:=	Modbus_inputST16[45]		;	 //31752 
	Modbus_input17[52].3				:=	Modbus_inputST16[46]		;	 //31752 
	Modbus_input17[52].4				:=	Modbus_inputST16[47]		;	 //31752 
	Modbus_input17[52].5				:=	Modbus_inputST16[48]		;	 //31752 
	Modbus_input17[52].6				:=	Modbus_inputST16[49]		;	 //31752 
	Modbus_input17[52].7				:=	Modbus_inputST16[50]		;	 //31752 
	Modbus_input17[52].8				:=	Modbus_inputST22[66]		;	 //31752 
	Modbus_input17[52].9				:=	Modbus_inputST26[36]		;	 //31752 
	Modbus_input17[52].10				:=	Modbus_inputST26[72]		;	 //31752 
	Modbus_input17[60].0				:=	Modbus_inputST10[56]		;	 //31760 
	Modbus_input17[60].1				:=	Modbus_inputST10[58]		;	 //31760 
	Modbus_input17[60].2				:=	Modbus_inputST10[61]		;	 //31760 
	Modbus_input17[60].3				:=	Modbus_inputST17[1]		;	 //31760 
	Modbus_input17[60].4				:=	Modbus_inputST17[2]		;	 //31760 
	Modbus_input17[60].5				:=	Modbus_inputST17[3]		;	 //31760 
	Modbus_input17[60].6				:=	Modbus_inputST17[4]		;	 //31760 
	Modbus_input17[60].7				:=	Modbus_inputST17[5]		;	 //31760 
	Modbus_input17[60].8				:=	Modbus_inputST17[6]		;	 //31760 
	Modbus_input17[60].9				:=	Modbus_inputST17[7]		;	 //31760 
	Modbus_input17[60].10				:=	Modbus_inputST17[8]		;	 //31760 
	Modbus_input17[60].11				:=	Modbus_inputST17[9]		;	 //31760 
	Modbus_input17[60].12				:=	Modbus_inputST17[10]		;	 //31760 
	Modbus_input17[60].13				:=	Modbus_inputST17[11]		;	 //31760 
	Modbus_input17[60].14				:=	Modbus_inputST17[12]		;	 //31760 
	Modbus_input17[60].15				:=	Modbus_inputST17[13]		;	 //31760 
	Modbus_input17[61].0				:=	Modbus_inputST17[14]		;	 //31761 
	Modbus_input17[61].1				:=	Modbus_inputST17[15]		;	 //31761 
	Modbus_input17[61].2				:=	Modbus_inputST17[16]		;	 //31761 
	Modbus_input17[61].3				:=	Modbus_inputST17[17]		;	 //31761 
	Modbus_input17[61].4				:=	Modbus_inputST17[33]		;	 //31761 
	Modbus_input17[61].5				:=	Modbus_inputST17[34]		;	 //31761 
	Modbus_input17[61].6				:=	Modbus_inputST17[35]		;	 //31761 
	Modbus_input17[61].7				:=	Modbus_inputST17[37]		;	 //31761 
	Modbus_input17[61].8				:=	Modbus_inputST17[38]		;	 //31761 
	Modbus_input17[61].9				:=	Modbus_inputST17[40]		;	 //31761 
	Modbus_input17[61].10				:=	Modbus_inputST17[45]		;	 //31761 
	Modbus_input17[61].11				:=	Modbus_inputST17[46]		;	 //31761 
	Modbus_input17[61].12				:=	Modbus_inputST17[47]		;	 //31761 
	Modbus_input17[61].13				:=	Modbus_inputST17[48]		;	 //31761 
	Modbus_input17[61].14				:=	Modbus_inputST17[61]		;	 //31761 
	Modbus_input17[61].15				:=	Modbus_inputST17[62]		;	 //31761 
	Modbus_input17[62].0				:=	Modbus_inputST17[63]		;	 //31762 
	Modbus_input17[62].1				:=	Modbus_inputST17[64]		;	 //31762 
	Modbus_input17[62].2				:=	Modbus_inputST17[65]		;	 //31762 
	Modbus_input17[62].3				:=	Modbus_inputST17[66]		;	 //31762 
	Modbus_input17[62].4				:=	Modbus_inputST17[67]		;	 //31762 
	Modbus_input17[62].5				:=	Modbus_inputST17[68]		;	 //31762 
	Modbus_input17[62].6				:=	Modbus_inputST17[69]		;	 //31762 
	Modbus_input17[62].7				:=	Modbus_inputST17[70]		;	 //31762 
	Modbus_input17[62].8				:=	Modbus_inputST17[71]		;	 //31762 
	Modbus_input17[62].9				:=	Modbus_inputST17[72]		;	 //31762 
	Modbus_input17[62].10				:=	Modbus_inputST17[73]		;	 //31762 
	Modbus_input17[62].11				:=	Modbus_inputST17[74]		;	 //31762 
	Modbus_input17[62].12				:=	Modbus_inputST17[75]		;	 //31762 
	Modbus_input17[62].13				:=	Modbus_inputST17[76]		;	 //31762 
	Modbus_input17[62].14				:=	Modbus_inputST17[77]		;	 //31762 
	Modbus_input17[62].15				:=	Modbus_inputST17[78]		;	 //31762 
	Modbus_input17[63].0				:=	Modbus_inputST17[79]		;	 //31763 
	Modbus_input17[63].1				:=	Modbus_inputST17[80]		;	 //31763 
	Modbus_input17[63].2				:=	Modbus_inputST17[90]		;	 //31763 
	Modbus_input17[63].3				:=	Modbus_inputST17[91]		;	 //31763 
	Modbus_input17[63].4				:=	Modbus_inputST17[92]		;	 //31763 
	Modbus_input17[63].5				:=	Modbus_inputST17[93]		;	 //31763 
	Modbus_input17[63].6				:=	Modbus_inputST17[94]		;	 //31763 
	Modbus_input17[63].7				:=	Modbus_inputST17[95]		;	 //31763 
	Modbus_input17[63].8				:=	Modbus_inputST17[96]		;	 //31763 
	Modbus_input17[63].9				:=	Modbus_inputST17[97]		;	 //31763 
	Modbus_input17[63].10				:=	Modbus_inputST17[98]		;	 //31763 
	Modbus_input17[63].11				:=	Modbus_inputST18[2]		;	 //31763 
	Modbus_input17[63].12				:=	Modbus_inputST18[3]		;	 //31763 
	Modbus_input17[63].13				:=	Modbus_inputST18[10]		;	 //31763 
	Modbus_input17[63].14				:=	Modbus_inputST18[11]		;	 //31763 
	Modbus_input17[63].15				:=	Modbus_inputST18[12]		;	 //31763 
	Modbus_input17[64].0				:=	Modbus_inputST18[13]		;	 //31764 
	Modbus_input17[64].1				:=	Modbus_inputST18[14]		;	 //31764 
	Modbus_input17[64].2				:=	Modbus_inputST18[15]		;	 //31764 
	Modbus_input17[64].3				:=	Modbus_inputST18[16]		;	 //31764 
	Modbus_input17[64].4				:=	Modbus_inputST18[17]		;	 //31764 
	Modbus_input17[64].5				:=	Modbus_inputST18[18]		;	 //31764 
	Modbus_input17[64].6				:=	Modbus_inputST18[19]		;	 //31764 
	Modbus_input17[64].7				:=	Modbus_inputST18[20]		;	 //31764 
	Modbus_input17[64].8				:=	Modbus_inputST18[21]		;	 //31764 
	Modbus_input17[64].9				:=	Modbus_inputST18[22]		;	 //31764 
	Modbus_input17[64].10				:=	Modbus_inputST18[23]		;	 //31764 
	Modbus_input17[64].11				:=	Modbus_inputST18[24]		;	 //31764 
	Modbus_input17[64].12				:=	Modbus_inputST18[25]		;	 //31764 
	Modbus_input17[64].13				:=	Modbus_inputST18[26]		;	 //31764 
	Modbus_input17[64].14				:=	Modbus_inputST18[27]		;	 //31764 
	Modbus_input17[64].15				:=	Modbus_inputST18[28]		;	 //31764 
	Modbus_input17[65].0				:=	Modbus_inputST18[29]		;	 //31765 
	Modbus_input17[65].1				:=	Modbus_inputST19[7]		;	 //31765 
	Modbus_input17[65].2				:=	Modbus_inputST19[10]		;	 //31765 
	Modbus_input17[65].3				:=	Modbus_inputST19[11]		;	 //31765 
	Modbus_input17[65].4				:=	Modbus_inputST19[13]		;	 //31765 
	Modbus_input17[65].5				:=	Modbus_inputST19[14]		;	 //31765 
	Modbus_input17[65].6				:=	Modbus_inputST19[15]		;	 //31765 
	Modbus_input17[65].7				:=	Modbus_inputST19[16]		;	 //31765 
	Modbus_input17[65].8				:=	Modbus_inputST19[17]		;	 //31765 
	Modbus_input17[65].9				:=	Modbus_inputST19[18]		;	 //31765 
	Modbus_input17[65].10				:=	Modbus_inputST19[97]		;	 //31765 
	Modbus_input17[65].11				:=	Modbus_inputST19[98]		;	 //31765 
	Modbus_input17[65].12				:=	Modbus_inputST19[99]		;	 //31765 
	Modbus_input17[65].13				:=	Modbus_inputST20[0]		;	 //31765 
	Modbus_input17[65].14				:=	Modbus_inputST23[98]		;	 //31765 
	Modbus_input17[65].15				:=	Modbus_inputST23[99]		;	 //31765 
	Modbus_input17[66].0				:=	Modbus_inputST26[5]		;	 //31766 
	Modbus_input17[66].1				:=	Modbus_inputST26[32]		;	 //31766 
	Modbus_input17[66].2				:=	Modbus_inputST26[33]		;	 //31766 
	Modbus_input17[66].3				:=	Modbus_inputST26[38]		;	 //31766 
	Modbus_input17[66].4				:=	Modbus_inputST26[73]		;	 //31766 
	Modbus_input17[66].5				:=	Modbus_inputST18[30]		;	 //31766 
	Modbus_input17[66].6				:=	Modbus_inputST18[31]		;	 //31766 
	Modbus_input17[66].7				:=	Modbus_inputST18[32]		;	 //31766 
	Modbus_input17[66].8				:=	Modbus_inputST18[33]		;	 //31766 
	Modbus_input17[66].9				:=	Modbus_inputST18[34]		;	 //31766 
	Modbus_input17[66].10				:=	Modbus_inputST18[35]		;	 //31766 
	Modbus_input17[66].11				:=	Modbus_inputST18[36]		;	 //31766 
	Modbus_input17[66].12				:=	Modbus_inputST18[37]		;	 //31766 
	Modbus_input17[66].13				:=	Modbus_inputST18[38]		;	 //31766 
	Modbus_input17[66].14				:=	Modbus_inputST18[39]		;	 //31766 
	Modbus_input17[66].15				:=	Modbus_inputST18[40]		;	 //31766 
	Modbus_input17[67].0				:=	Modbus_inputST18[41]		;	 //31767
	Modbus_input17[67].1				:=	Modbus_inputST18[42]		;	 //31767
	Modbus_input17[67].2				:=	Modbus_inputST18[43]		;	 //31767
	Modbus_input17[67].3				:=	Modbus_inputST18[44]		;	 //31767
	Modbus_input17[67].4				:=	Modbus_inputST18[45]		;	 //31767
	Modbus_input17[67].5				:=	Modbus_inputST18[46]		;	 //31767
	Modbus_input17[67].6				:=	Modbus_inputST18[47]		;	 //31767
	Modbus_input17[67].7				:=	Modbus_inputST18[48]		;	 //31767
	Modbus_input17[67].8				:=	Modbus_inputST18[49]		;	 //31767

	Modbus_input17[67].10				:=	Modbus_inputST20[27]		;	 //31767
	
	Modbus_input17[90]			 		:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[0]*100)	; // 31790 Pmax location ATDC 1
	Modbus_input17[91]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[1]*100)	; // 31791 Pmax location ATDC 2
	Modbus_input17[92]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[2]*100)	; // 31792 Pmax location ATDC 3
	Modbus_input17[93]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[3]*100)	; // 31793 Pmax location ATDC 4
	Modbus_input17[94]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[4]*100)	; // 31794 Pmax location ATDC 5
	Modbus_input17[95]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[5]*100)	; // 31795 Pmax location ATDC 6
	Modbus_input17[96]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[6]*100)	; // 31796 Pmax location ATDC 7
	Modbus_input17[97]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[7]*100)	; // 31797 Pmax location ATDC 8
	Modbus_input17[98]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[8]*100)	; // 31798 Pmax location ATDC 9
	Modbus_input17[99]					:=	LREAL_TO_INT(strLecmA_Rx.adRtcdcPPLoc[9]*100)	; // 31799 Pmax location ATDC 10
		
	//khs 26.06.16
	Modbus_input16[8].0                             := Modbus_inputST18[50]; // 11850 Main fuel open coil A1
	Modbus_input16[8].1                             := Modbus_inputST18[51]; // 11851 Main fuel open coil A2
	Modbus_input16[8].2                             := Modbus_inputST18[52]; // 11852 Main fuel open coil A3
	Modbus_input16[8].3                             := Modbus_inputST18[53]; // 11853 Main fuel open coil A4
	Modbus_input16[8].4                             := Modbus_inputST18[54]; // 11854 Main fuel open coil A5
	Modbus_input16[8].5                             := Modbus_inputST18[55]; // 11855 Main fuel open coil A6
	Modbus_input16[8].6                             := Modbus_inputST18[56]; // 11856 Main fuel open coil A7
	Modbus_input16[8].7                             := Modbus_inputST18[57]; // 11857 Main fuel open coil A8
	Modbus_input16[8].8                             := Modbus_inputST18[58]; // 11858 Main fuel open coil A9
	Modbus_input16[8].9                             := Modbus_inputST18[59]; // 11859 Main fuel open coil A10
	Modbus_input16[9].4                             := Modbus_inputST18[70]; // 11870 Main fuel overcurrent A1
	Modbus_input16[9].5                             := Modbus_inputST18[71]; // 11871 Main fuel overcurrent A2
	Modbus_input16[9].6                             := Modbus_inputST18[72]; // 11872 Main fuel overcurrent A3
	Modbus_input16[9].7                             := Modbus_inputST18[73]; // 11873 Main fuel overcurrent A4
	Modbus_input16[9].8                             := Modbus_inputST18[74]; // 11874 Main fuel overcurrent A5
	Modbus_input16[9].9                             := Modbus_inputST18[75]; // 11875 Main fuel overcurrent A6
	Modbus_input16[9].10                            := Modbus_inputST18[76]; // 11876 Main fuel overcurrent A7
	Modbus_input16[9].11                            := Modbus_inputST18[77]; // 11877 Main fuel overcurrent A8
	Modbus_input16[9].12                            := Modbus_inputST18[78]; // 11878 Main fuel overcurrent A9
	Modbus_input16[9].13                            := Modbus_inputST18[79]; // 11879 Main fuel overcurrent A10
	Modbus_input16[10].8                            := Modbus_inputST16[51]; // 11651 Main fuel config or boost error A1
	Modbus_input16[10].9                            := Modbus_inputST16[52]; // 11652 Main fuel config or boost error A2
	Modbus_input16[10].10                           := Modbus_inputST16[53]; // 11653 Main fuel config or boost error A3
	Modbus_input16[10].11                           := Modbus_inputST16[54]; // 11654 Main fuel config or boost error A4
	Modbus_input16[10].12                           := Modbus_inputST16[55]; // 11655 Main fuel config or boost error A5
	Modbus_input16[10].13                           := Modbus_inputST16[56]; // 11656 Main fuel config or boost error A6
	Modbus_input16[10].14                           := Modbus_inputST16[57]; // 11657 Main fuel config or boost error A7
	Modbus_input16[10].15                           := Modbus_inputST16[58]; // 11658 Main fuel config or boost error A8
	Modbus_input16[11].0                            := Modbus_inputST16[59]; // 11659 Main fuel config or boost error A9
	Modbus_input16[11].1                            := Modbus_inputST16[60]; // 11660 Main fuel config or boost error A10
	Modbus_input16[11].12                           := Modbus_inputST15[58]; // 11558 Intake VVT injection cable breakage A1
	Modbus_input16[11].13                           := Modbus_inputST15[59]; // 11559 Intake VVT injection cable breakage A2
	Modbus_input16[11].14                           := Modbus_inputST15[60]; // 11560 Intake VVT injection cable breakage A3
	Modbus_input16[11].15                           := Modbus_inputST15[61]; // 11561 Intake VVT injection cable breakage A4
	Modbus_input16[12].0                            := Modbus_inputST15[62]; // 11562 Intake VVT injection cable breakage A5
	Modbus_input16[12].1                            := Modbus_inputST15[63]; // 11563 Intake VVT injection cable breakage A6
	Modbus_input16[12].2                            := Modbus_inputST15[64]; // 11564 Intake VVT injection cable breakage A7
	Modbus_input16[12].3                            := Modbus_inputST15[65]; // 11565 Intake VVT injection cable breakage A8
	Modbus_input16[12].4                            := Modbus_inputST15[66]; // 11566 Intake VVT injection cable breakage A9
	Modbus_input16[12].5                            := Modbus_inputST15[67]; // 11567 Intake VVT injection cable breakage A10
	Modbus_input16[13].0                            := Modbus_inputST15[78]; // 11578 Intake VVT injection overcurrent A1
	Modbus_input16[13].1                            := Modbus_inputST15[79]; // 11579 Intake VVT injection overcurrent A2
	Modbus_input16[13].2                            := Modbus_inputST15[80]; // 11580 Intake VVT injection overcurrent A3
	Modbus_input16[13].3                            := Modbus_inputST15[81]; // 11581 Intake VVT injection overcurrent A4
	Modbus_input16[13].4                            := Modbus_inputST15[82]; // 11582 Intake VVT injection overcurrent A5
	Modbus_input16[13].5                            := Modbus_inputST15[83]; // 11583 Intake VVT injection overcurrent A6
	Modbus_input16[13].6                            := Modbus_inputST15[84]; // 11584 Intake VVT injection overcurrent A7
	Modbus_input16[13].7                            := Modbus_inputST15[85]; // 11585 Intake VVT injection overcurrent A8
	Modbus_input16[13].8                            := Modbus_inputST15[86]; // 11586 Intake VVT injection overcurrent A9
	Modbus_input16[13].9                            := Modbus_inputST15[87]; // 11587 Intake VVT injection overcurrent A10
	Modbus_input16[14].4                            := Modbus_inputST12[40]; // 11240 Intake VVT injection config or boost error A1
	Modbus_input16[14].5                            := Modbus_inputST12[41]; // 11241 Intake VVT injection config or boost error A2
	Modbus_input16[14].6                            := Modbus_inputST12[42]; // 11242 Intake VVT injection config or boost error A3
	Modbus_input16[14].7                            := Modbus_inputST12[43]; // 11243 Intake VVT injection config or boost error A4
	Modbus_input16[14].8                            := Modbus_inputST12[44]; // 11244 Intake VVT injection config or boost error A5
	Modbus_input16[14].9                            := Modbus_inputST12[45]; // 11245 Intake VVT injection config or boost error A6
	Modbus_input16[14].10                           := Modbus_inputST12[46]; // 11246 Intake VVT injection config or boost error A7
	Modbus_input16[14].11                           := Modbus_inputST12[47]; // 11247 Intake VVT injection config or boost error A8
	Modbus_input16[14].12                           := Modbus_inputST12[48]; // 11248 Intake VVT injection config or boost error A9
	Modbus_input16[14].13                           := Modbus_inputST12[49]; // 11249 Intake VVT injection config or boost error A10
	Modbus_input16[15].8                            := Modbus_inputST24[26]; // 12426 Exhaust VVT Injection cable breakage A1
	Modbus_input16[15].9                            := Modbus_inputST24[27]; // 12427 Exhaust VVT Injection cable breakage A2
	Modbus_input16[15].10                           := Modbus_inputST24[28]; // 12428 Exhaust VVT Injection cable breakage A3
	Modbus_input16[15].11                           := Modbus_inputST24[29]; // 12429 Exhaust VVT Injection cable breakage A4
	Modbus_input16[15].12                           := Modbus_inputST24[30]; // 12430 Exhaust VVT Injection cable breakage A5
	Modbus_input16[15].13                           := Modbus_inputST24[31]; // 12431 Exhaust VVT Injection cable breakage A6
	Modbus_input16[15].14                           := Modbus_inputST24[32]; // 12432 Exhaust VVT Injection cable breakage A7
	Modbus_input16[15].15                           := Modbus_inputST24[33]; // 12433 Exhaust VVT Injection cable breakage A8
	Modbus_input16[16].0                            := Modbus_inputST24[34]; // 12434 Exhaust VVT Injection cable breakage A9
	Modbus_input16[16].1                            := Modbus_inputST24[35]; // 12435 Exhaust VVT Injection cable breakage A10
	Modbus_input16[16].12                           := Modbus_inputST24[46]; // 12446 Exhaust VVT Injection overcurrent A1
	Modbus_input16[16].13                           := Modbus_inputST24[47]; // 12447 Exhaust VVT Injection overcurrent A2
	Modbus_input16[16].14                           := Modbus_inputST24[48]; // 12448 Exhaust VVT Injection overcurrent A3
	Modbus_input16[16].15                           := Modbus_inputST24[49]; // 12449 Exhaust VVT Injection overcurrent A4
	Modbus_input16[17].0                            := Modbus_inputST24[50]; // 12450 Exhaust VVT Injection overcurrent A5
	Modbus_input16[17].1                            := Modbus_inputST24[51]; // 12451 Exhaust VVT Injection overcurrent A6
	Modbus_input16[17].2                            := Modbus_inputST24[52]; // 12452 Exhaust VVT Injection overcurrent A7
	Modbus_input16[17].3                            := Modbus_inputST24[53]; // 12453 Exhaust VVT Injection overcurrent A8
	Modbus_input16[17].4                            := Modbus_inputST24[54]; // 12454 Exhaust VVT Injection overcurrent A9
	Modbus_input16[17].5                            := Modbus_inputST24[55]; // 12455 Exhaust VVT Injection overcurrent A10
	Modbus_input16[18].0                            := Modbus_inputST13[51]; // 11351 Exhaust VVT Injection config or boost error A1
	Modbus_input16[18].1                            := Modbus_inputST13[52]; // 11352 Exhaust VVT Injection config or boost error A2
	Modbus_input16[18].2                            := Modbus_inputST13[53]; // 11353 Exhaust VVT Injection config or boost error A3
	Modbus_input16[18].3                            := Modbus_inputST13[54]; // 11354 Exhaust VVT Injection config or boost error A4
	Modbus_input16[18].4                            := Modbus_inputST13[55]; // 11355 Exhaust VVT Injection config or boost error A5
	Modbus_input16[18].5                            := Modbus_inputST13[56]; // 11356 Exhaust VVT Injection config or boost error A6
	Modbus_input16[18].6                            := Modbus_inputST13[57]; // 11357 Exhaust VVT Injection config or boost error A7
	Modbus_input16[18].7                            := Modbus_inputST13[58]; // 11358 Exhaust VVT Injection config or boost error A8
	Modbus_input16[18].8                            := Modbus_inputST13[59]; // 11359 Exhaust VVT Injection config or boost error A9
	Modbus_input16[18].9                            := Modbus_inputST13[60]; // 11360 Exhaust VVT Injection config or boost error A10
	Modbus_input16[78].11                           := Modbus_inputST9[53]; // 10953 PT43-2 DVT2 position mismatch
	Modbus_input16[79].0                            := Modbus_inputST24[67]; // 12467 Detrimental Error Exhaust VVT Injection A1
	Modbus_input16[79].1                            := Modbus_inputST24[68]; // 12468 Detrimental Error Exhaust VVT Injection A2
	Modbus_input16[79].2                            := Modbus_inputST24[69]; // 12469 Detrimental Error Exhaust VVT Injection A3
	Modbus_input16[79].3                            := Modbus_inputST24[70]; // 12470 Detrimental Error Exhaust VVT Injection A4
	Modbus_input16[79].4                            := Modbus_inputST24[71]; // 12471 Detrimental Error Exhaust VVT Injection A5
	Modbus_input16[79].5                            := Modbus_inputST24[72]; // 12472 Detrimental Error Exhaust VVT Injection A6
	Modbus_input16[79].6                            := Modbus_inputST24[73]; // 12473 Detrimental Error Exhaust VVT Injection A7
	Modbus_input16[79].7                            := Modbus_inputST24[74]; // 12474 Detrimental Error Exhaust VVT Injection A8
	Modbus_input16[79].8                            := Modbus_inputST24[75]; // 12475 Detrimental Error Exhaust VVT Injection A9
	Modbus_input16[79].9                            := Modbus_inputST24[76]; // 12476 Detrimental Error Exhaust VVT Injection A10
	Modbus_input16[79].10                           := Modbus_inputST24[6]; // 12406 Detrimental Error Intake VVT Injection A1
	Modbus_input16[79].11                           := Modbus_inputST24[7]; // 12407 Detrimental Error Intake VVT Injection A2
	Modbus_input16[79].12                           := Modbus_inputST24[8]; // 12408 Detrimental Error Intake VVT Injection A3
	Modbus_input16[79].13                           := Modbus_inputST24[9]; // 12409 Detrimental Error Intake VVT Injection A4
	Modbus_input16[79].14                           := Modbus_inputST24[10]; // 12410 Detrimental Error Intake VVT Injection A5
	Modbus_input16[79].15                           := Modbus_inputST24[11]; // 12411 Detrimental Error Intake VVT Injection A6
	Modbus_input16[80].0                            := Modbus_inputST24[12]; // 12412 Detrimental Error Intake VVT Injection A7
	Modbus_input16[80].1                            := Modbus_inputST24[13]; // 12413 Detrimental Error Intake VVT Injection A8
	Modbus_input16[80].2                            := Modbus_inputST24[14]; // 12414 Detrimental Error Intake VVT Injection A9
	Modbus_input16[80].3                            := Modbus_inputST24[15]; // 12415 Detrimental Error Intake VVT Injection A10
	Modbus_input16[80].4                            := Modbus_inputST5[2]; // 10502 ICM #2 Primary CAN failure
	Modbus_input16[80].5                            := Modbus_inputST5[3]; // 10503 ICM #2 Secondary CAN failure
	Modbus_input16[80].6                            := Modbus_inputST5[4]; // 10504 ICM #3 Primary CAN failure
	Modbus_input16[80].7                            := Modbus_inputST5[5]; // 10505 ICM #3 Secondary CAN failure
	Modbus_input16[80].8                            := Modbus_inputST16[26]; // 11626 HiCMM Primary CAN failure
	Modbus_input16[80].9                            := Modbus_inputST16[27]; // 11627 HiCMM Secondary CAN failure
	Modbus_input16[80].10                           := Modbus_inputST5[27]; // 10527 ICM #2 minor alarm
	Modbus_input16[80].11                           := Modbus_inputST16[29]; // 11629 ICM #3 major alarm
	Modbus_input16[80].12                           := Modbus_inputST5[28]; // 10528 ICM #3 minor alarm
	Modbus_input16[80].13                           := Modbus_inputST25[94]; // 12594 ESM module failure -5KA08 RTD01
	Modbus_input16[80].14                           := Modbus_inputST25[95]; // 12595 ACP module failure -1KA04 X2
	Modbus_input16[80].15                           := Modbus_inputST25[96]; // 12596 ACP module failure -1KA05 X3
	Modbus_input16[81].0                            := Modbus_inputST25[97]; // 12597 Safety unit module failure - 5KA03 X1
	Modbus_input16[81].1                            := Modbus_inputST25[98]; // 12598 Safety unit module failure - 5KA04 X2
	Modbus_input16[81].2                            := Modbus_inputST25[99]; // 12599 Safety unit module failure - 5KA05 X3
	Modbus_input16[81].3                            := Modbus_inputST7[14]; // 10714 SE121-2 Engine speed & position 1 sensor failure
	Modbus_input16[81].4                            := Modbus_inputST7[15]; // 10715 SE122-2 Engine speed & position 2 sensor failure
	Modbus_input16[81].5                            := Modbus_inputST7[16]; // 10716 SE121-3 Engine speed & position 1 sensor failure
	Modbus_input16[81].6                            := Modbus_inputST7[17]; // 10717 SE122-3 Engine speed & position 2 sensor failure
	Modbus_input16[81].7                            := Modbus_inputST7[18]; // 10718 HiCMM Engine speed & position 1 sensor failure
	Modbus_input16[81].8                            := Modbus_inputST7[19]; // 10719 HiCMM Engine speed & position 2 sensor failure
	Modbus_input16[81].9                            := Modbus_inputST11[28]; // 11128 SE121-2 Engine speed & position 1 sensor failure in high load
	Modbus_input16[81].10                           := Modbus_inputST11[29]; // 11129 SE122-2 Engine speed & position 2 sensor failure in high load
	Modbus_input16[81].11                           := Modbus_inputST11[30]; // 11130 SE121-3 Engine speed & position 1 sensor failure in high load
	Modbus_input16[81].12                           := Modbus_inputST11[31]; // 11131 SE122-3 Engine speed & position 2 sensor failure in high load
	Modbus_input16[81].13                           := Modbus_inputST26[63]; // 12663 MCP to LOP communication one link failure (LOP IF2-MCM X2)
	Modbus_input16[81].14                           := Modbus_inputST8[98]; // 10898 ESM to LOP Communication failure
	Modbus_input16[81].15                           := Modbus_inputST20[63]; // 12063 Main injection duration MAX reached
	Modbus_input16[82].0                            := Modbus_inputST7[57]; // 10757 PT44 Jet air pressure engine inlet sensor failure
	Modbus_input16[82].1                            := Modbus_inputST7[58]; // 10758 PT44 Jet air pressure engine inlet low
	Modbus_input16[82].2                            := Modbus_inputST5[89]; // 10589 Safety module has stopped the engine
	Modbus_input16[82].3                            := Modbus_inputST8[19]; // 10819 Inert gas leakage test failed
	Modbus_input17[20].12                           := Modbus_inputST24[5]; // 12405 Detrimental Error Intake VVT Injection detected for multi cylinder
	Modbus_input17[20].13                           := Modbus_inputST4[79]; // 10479 Gas trip from local (safety unit)
	Modbus_input17[20].14                           := Modbus_inputST15[57]; // 11557 SE11 Engine speed Limit low
	Modbus_input17[30].7                            := Modbus_inputST24[4]; // 12404 Detrimental Error Intake VVT Injection detected for multi cylinder
	Modbus_input17[30].8                            := Modbus_inputST19[19]; // 11919 Detrimental Error Main Injector A1
	Modbus_input17[30].9                            := Modbus_inputST19[20]; // 11920 Detrimental Error Main Injector A2
	Modbus_input17[30].10                           := Modbus_inputST19[21]; // 11921 Detrimental Error Main Injector A3
	Modbus_input17[30].11                           := Modbus_inputST19[22]; // 11922 Detrimental Error Main Injector A4
	Modbus_input17[30].12                           := Modbus_inputST19[23]; // 11923 Detrimental Error Main Injector A5
	Modbus_input17[30].13                           := Modbus_inputST19[24]; // 11924 Detrimental Error Main Injector A6
	Modbus_input17[30].14                           := Modbus_inputST19[25]; // 11925 Detrimental Error Main Injector A7
	Modbus_input17[30].15                           := Modbus_inputST19[26]; // 11926 Detrimental Error Main Injector A8
	Modbus_input17[31].0                            := Modbus_inputST19[27]; // 11927 Detrimental Error Main Injector A9
	Modbus_input17[31].1                            := Modbus_inputST19[28]; // 11928 Detrimental Error Main Injector A10
	Modbus_input17[67].11                           := Modbus_inputST24[66]; // 12466 Detrimental Error Exhaust VVT Injection detected for multi cylinder
	Modbus_input17[67].12                           := Modbus_inputST19[39]; // 11939 Detrimental Error Main Injector detected for multi cylinder
	Modbus_input17[67].13                           := Modbus_inputST16[25]; // 11625 ICM #2 Primary&Secondary CAN failure
	Modbus_input17[67].14                           := Modbus_inputST16[30]; // 11630 ICM #3 Primary&Secondary CAN failure
	Modbus_input17[67].15                           := Modbus_inputST16[28]; // 11628 ICM #2 major alarm
	Modbus_input17[68].0                            := Modbus_inputST16[21]; // 11621 SE12x-2 Engine speed & position 1,2 both sensor failure
	Modbus_input17[68].1                            := Modbus_inputST16[24]; // 11624 SE12x-3 Engine speed & position 1,2 both sensor failure
	Modbus_input17[30].5                            := Modbus_inputST20[57]; // 12057 DVT2 position	
		
	//ADD Ver 1_0_29	
	IF_OPERATION_MODE_TEST				:= Modbus_whold50[32].0  	:= (Modbus_hold50[32].0 OR Modbus_hold50_2[32].0); 
	
	IF ((IF_OPERATION_MODE_TEST = TRUE) AND ((bTestMode = TRUE) OR (bTestModeLOP = TRUE))) THEN	
		IF (Modbus_hold50[32].0 = TRUE) THEN
			IF_TEST_ENGINE_STATUS_MODE 		:= 	Modbus_whold50[33] :=	Modbus_hold50[33]; //45033
			IF_TEST_FUEL_MODE 				:= 	Modbus_whold50[34] :=	Modbus_hold50[34]; //45034
			Modbus_whold50[35] 				:=	Modbus_hold50[35]; //45035
			IF_ENGINE_SPEED_FOR_TEST		:=  INT_TO_REAL(Modbus_whold50[35]) / 10;
			
			// ADD Ver 1_0_31
			Modbus_whold50[36] 				:=	Modbus_hold50[36]; //45036
			IF_ENGINE_LOAD_FOR_TEST			:=  INT_TO_REAL(Modbus_whold50[36]) / 10;
			
		ELSIF (Modbus_hold50_2[32].0 = TRUE) THEN
			IF_TEST_ENGINE_STATUS_MODE 		:= 	Modbus_hold50_2[33]; //45033
			IF_TEST_FUEL_MODE 				:= 	Modbus_hold50_2[34]; //45034	
			//Modbus_whold50[35] 				:=	Modbus_hold50_2[35]; //45035
			IF_ENGINE_SPEED_FOR_TEST		:=  INT_TO_REAL(Modbus_hold50_2[35]) / 10;
			
			IF_ENGINE_LOAD_FOR_TEST			:=  INT_TO_REAL(Modbus_hold50_2[36]) / 10;
		END_IF;
				
	ELSE
		IF_TEST_ENGINE_STATUS_MODE 		:= 	Modbus_whold50[33] := Modbus_hold50_2[33] :=  0; //45033
		IF_TEST_FUEL_MODE 				:= 	Modbus_whold50[34] := Modbus_hold50_2[34] :=  0; //45034
		IF_ENGINE_SPEED_FOR_TEST		:=  Modbus_whold50[35] := Modbus_hold50_2[35] :=  0; //45035
		
		// ADD Ver 1_0_31
		IF_ENGINE_LOAD_FOR_TEST			:=  Modbus_whold50[36] :=	Modbus_hold50_2[36] :=0; //45036
		
		IF_OPERATION_MODE_TEST := Modbus_whold50[32].0 := Modbus_hold50_2[32].0 := 0;
	END_IF;
	
	// Click Test Timer Logic by BJE 260528
	FOR lecmIndex := 0 TO 2 DO
		IF ((FB_TON_CLICK_POS[lecmIndex].IN) AND (FB_TON_CLICK_POS[lecmIndex].ET > 0)) THEN
			IF EDGEPOS(bTestModeLOP) THEN
				FB_TON_CLICK_POS[lecmIndex].IN	:=	FALSE;
				FB_TON_CLICK_POS[lecmIndex]();
			END_IF;
		END_IF;
		
		IF EDGEPOS(bTestModeLOP) THEN
			FB_TON_CLICK_POS[lecmIndex].IN	:=	TRUE;
			FB_TON_CLICK_POS[lecmIndex].PT	:=	T#5s;
		END_IF;	
	END_FOR;
	
	//Holding Address Force input Data	
	IF (bTestMode = TRUE AND bTestModeLOP = FALSE) OR (bTestMode = TRUE AND bTestModeLOP = TRUE) THEN

		IF Modbus_hold50[0].0 = TRUE THEN
			// revised 04.11.21
			gMcmIoForce.astrMcm_Do[0].abForceValue[0]		:=	(Modbus_hold50[1].0) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[1]		:=	Modbus_hold50[1].1; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[2]		:=	(Modbus_hold50[1].2) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[3]		:=	(Modbus_hold50[1].3) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[4]		:=	Modbus_hold50[1].4; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[5]		:=	Modbus_hold50[1].5; //45001
			
			gMcmIoForce.astrMcm_Do[0].abForceValue[6]		:=	NOT(Modbus_hold50[1].6); //45001 ***
			gMcmIoForce.astrMcm_Do[0].abForceValue[7]		:=	NOT(Modbus_hold50[1].7); //45001 ***
			
			gMcmIoForce.astrMcm_Do[0].abForceValue[8]		:=	Modbus_hold50[1].8; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[9]		:=	Modbus_hold50[1].9; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[10]		:=	Modbus_hold50[1].10; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[11]		:=	Modbus_hold50[1].11; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[12]		:=	Modbus_hold50[1].12; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[13]		:=	Modbus_hold50[1].13; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[14]		:=	Modbus_hold50[1].14; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[15]		:=	Modbus_hold50[1].15; //45001
			gMcmIoForce.astrMcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[10]) * 0.1; //45010
			gMcmIoForce.astrMcm_Ao[0].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[11]) * 0.1; //45011
			gMcmIoForce.astrMcm_Ao[1].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[12]) * 0.1; //45012  45012 Air By-Pass valve A
			gMcmIoForce.astrMcm_Ao[1].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[13]) * 0.1; //45013
			gAcmIoForce.astrAcm_Do[0].abForceValue[0]		:=	Modbus_hold50[3].0; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[1]		:=	Modbus_hold50[3].1; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[2]		:=	Modbus_hold50[3].2; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[3]		:=	Modbus_hold50[3].3; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[4]		:=	Modbus_hold50[3].4; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[5]		:=	Modbus_hold50[3].5; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[6]		:=	Modbus_hold50[3].6; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[7]		:=	Modbus_hold50[3].7; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[8]		:=	Modbus_hold50[3].8; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[9]		:=	Modbus_hold50[3].9; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[10]		:=	Modbus_hold50[3].10; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[11]		:=	Modbus_hold50[3].11; //45003

			gAcmIoForce.astrAcm_Do[1].abForceValue[0]		:=	(Modbus_hold50[4].0)  AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[1]		:=	(Modbus_hold50[4].1)  AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45004		
		
			gAcmIoForce.astrAcm_Do[1].abForceValue[2]		:=	Modbus_hold50[4].2; //45004
			
			gAcmIoForce.astrAcm_Do[1].abForceValue[3]		:=	NOT(Modbus_hold50[4].3); //45004 ***
			gAcmIoForce.astrAcm_Do[1].abForceValue[4]		:=	NOT(Modbus_hold50[4].4); //45004 ***
	
			gAcmIoForce.astrAcm_Do[1].abForceValue[5]		:=	Modbus_hold50[4].5; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[6]		:=	Modbus_hold50[4].6; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[7]		:=	Modbus_hold50[4].7; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[8]		:=	Modbus_hold50[4].8; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[9]		:=	Modbus_hold50[4].9; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[10]		:=	Modbus_hold50[4].10; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[11]		:=	Modbus_hold50[4].11; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[12]		:=	Modbus_hold50[4].12; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[13]		:=	Modbus_hold50[4].13; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[14]		:=	Modbus_hold50[4].14; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[15]		:=	Modbus_hold50[4].15; //45004
			gAcmIoForce.astrAcm_Do[2].abForceValue[0]		:=	Modbus_hold50[5].0; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[1]		:=	Modbus_hold50[5].1; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[2]		:=	Modbus_hold50[5].2; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[3]		:=	Modbus_hold50[5].3; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[4]		:=	Modbus_hold50[5].4; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[5]		:=	Modbus_hold50[5].5; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[6]		:=	Modbus_hold50[5].6; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[7]		:=	Modbus_hold50[5].7; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[8]		:=	Modbus_hold50[5].8; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[9]		:=	Modbus_hold50[5].9; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[10]		:=	Modbus_hold50[5].10; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[11]		:=	Modbus_hold50[5].11; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[12]		:=	Modbus_hold50[5].12; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[13]		:=	Modbus_hold50[5].13; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[14]		:=	Modbus_hold50[5].14; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[15]		:=	Modbus_hold50[5].15; //45005
			gAcmIoForce.astrAcm_Do[3].abForceValue[0]		:=	Modbus_hold50[6].0; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[1]		:=	NOT(Modbus_hold50[6].1); //45006　　　UPS common alarm
			gAcmIoForce.astrAcm_Do[3].abForceValue[2]		:=	NOT(Modbus_hold50[6].2); //45006　　　Motor starter common alarm
			gAcmIoForce.astrAcm_Do[3].abForceValue[3]		:=	Modbus_hold50[6].3; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[4]		:=	Modbus_hold50[6].4; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[5]		:=	Modbus_hold50[6].5; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[6]		:=	Modbus_hold50[6].6; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[7]		:=	Modbus_hold50[6].7; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[8]		:=	Modbus_hold50[6].8; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[9]		:=	Modbus_hold50[6].9; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[10]		:=	Modbus_hold50[6].10; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[11]		:=	Modbus_hold50[6].11; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[12]		:=	Modbus_hold50[6].12; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[13]		:=	Modbus_hold50[6].13; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[14]		:=	Modbus_hold50[6].14; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[15]		:=	Modbus_hold50[6].15; //45006
			gAcmIoForce.astrAcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[14]) * 0.01; //45014
			gAcmIoForce.astrAcm_Ao[0].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[15]) * 0.01; //45015
			//Added 10.19.21 
			IF_PARAMETER[2101]								:=	INT_TO_REAL(Modbus_hold50[16]) * 0.1; //45016
			gAcmIoForce.astrAcm_Ao[1].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[16]) * 0.1; //45016
			gAcmIoForce.astrAcm_Ao[1].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[17]) * 0.1; //45017
			gAcmIoForce.astrAcm_Ao[2].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[18]) * 0.1; //45018
			gAcmIoForce.astrAcm_Ao[2].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[19]) * 0.1; //45019
			gAcmIoForce.astrAcm_Ao[3].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[20]) * 0.1; //45020
			gAcmIoForce.astrAcm_Ao[3].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[21]) * 0.1; //45021
			gAcmIoForce.astrAcm_Ao[4].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[22]) * 0.01; //45022
			gAcmIoForce.astrAcm_Ao[4].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50[23]) * 0.01; //45023
			//gAcmIoForce.astrAcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50[26]) * 0.01; //45026
			//IF_OVERSPEED_MAIN_TEST						:=	Modbus_hold50[25].0; //45025**
			//IF_OVERSPEED_SAFETY_TEST						:=	Modbus_hold50[25].1; //45025**

			gEsmIoForce.astrEsm_Do[0].abForceValue[0]		:=	Modbus_hold50[2].0; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[2]		:=	Modbus_hold50[2].1; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[4]		:=	Modbus_hold50[2].2; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[6]		:=	Modbus_hold50[2].3; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[1]		:=	Modbus_hold50[2].4; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[3]		:=	Modbus_hold50[2].5; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[5]		:=	Modbus_hold50[2].6; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[7]		:=	Modbus_hold50[2].7; //45002 Master

			//////////LECM//////////////
			(*		
			strLecmAMon_Tx.strOutput.adAo[0]				:=	LREAL_TO_INT(Modbus_hold95[0]) * 0.1; //49500 Master
			strLecmAMon_Tx.strOutput.adAo[1]				:=	LREAL_TO_INT(Modbus_hold95[1]) * 0.1; //49501 Master
			strLecmAMon_Tx.strOutput.abDo[0]				:=	Modbus_hold95[2].0; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[1]				:=	Modbus_hold95[2].1; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[2]				:=	Modbus_hold95[2].2; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[3]				:=	Modbus_hold95[2].3; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[4]				:=	Modbus_hold95[2].4; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[5]				:=	Modbus_hold95[2].5; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[6]				:=	Modbus_hold95[2].6; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[7]				:=	Modbus_hold95[2].7; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[8]				:=	Modbus_hold95[3].0; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[9]				:=	Modbus_hold95[3].1; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[10]				:=	Modbus_hold95[3].2; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[11]				:=	Modbus_hold95[3].3; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[12]				:=	Modbus_hold95[3].4; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[13]				:=	Modbus_hold95[3].5; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[14]				:=	Modbus_hold95[3].6; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[15]				:=	Modbus_hold95[3].7; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[16]				:=	Modbus_hold95[4].0; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[17]				:=	Modbus_hold95[4].1; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[18]				:=	Modbus_hold95[4].2; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[19]				:=	Modbus_hold95[4].3; //49504 Master
			strLecmAMon_Tx.strOutput.adPwm[0]				:=	LREAL_TO_INT(Modbus_hold95[5]) * 0.1; //49505 Master
			strLecmAMon_Tx.strOutput.adPwm[1]				:=	LREAL_TO_INT(Modbus_hold95[6]) * 0.1; //49506 Master
			strLecmAMon_Tx.strPwmFreq[0]					:=	LREAL_TO_INT(Modbus_hold95[7]) * 0.1; //49507 Master
			strLecmAMon_Tx.strPwmFreq[1]					:=	LREAL_TO_INT(Modbus_hold95[8]) * 0.1; //49508 Master
			strLecmAMon_Tx.strRtcdcIc1.dAlt1DieselPfInPress	:=	Modbus_hold95[9]; //49509 Master
			strLecmAMon_Tx.strRtcdcIc1.dEngIntake1Press		:=	LREAL_TO_INT(Modbus_hold95[10]) * 0.01; //49510 Master
			strLecmAMon_Tx.strMainCtrl.bResetCommand		:=	Modbus_hold95[11].0; //49511 Master
			strLecmAMon_Tx.strMainCtrl.bEnableGasInj		:=	Modbus_hold95[11].1; //49511 Master
			strLecmAMon_Tx.strMainCtrl.bEnablePilotInj		:=	Modbus_hold95[11].2; //49511 Master
			strLecmAMon_Tx.strMainTimDur.dMainGasInjDur		:=	LREAL_TO_INT(Modbus_hold95[12]) * 2; //49512 Master
			strLecmAMon_Tx.strMainTimDur.dMainGasInjTim		:=	LREAL_TO_INT(Modbus_hold95[13]) * 0.1; //49513 Master
			strLecmAMon_Tx.strMainTimDur.dMainPilotInjDur	:=	LREAL_TO_INT(Modbus_hold95[14]) * 2; //49514 Master
			strLecmAMon_Tx.strMainTimDur.dMainPilotInjTim	:=	LREAL_TO_INT(Modbus_hold95[15]) * 0.1; //49515 Master
			strLecmAMon_Tx.strSkipFire.usiSkipNthCyl		:=	INT_TO_USINT(Modbus_hold95[16]); //49516 Master
			strLecmAMon_Tx.strSkipFire.bEnSkipFire			:=	Modbus_hold95[17].0; //49517 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl1		:=	Modbus_hold95[18].0; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl1		:=	Modbus_hold95[18].1; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl2		:=	Modbus_hold95[18].2; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl2		:=	Modbus_hold95[18].3; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl3		:=	Modbus_hold95[18].4; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl3		:=	Modbus_hold95[18].5; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl4		:=	Modbus_hold95[18].6; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl4		:=	Modbus_hold95[18].7; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl5		:=	Modbus_hold95[19].0; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl5		:=	Modbus_hold95[19].1; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl6		:=	Modbus_hold95[19].2; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl6		:=	Modbus_hold95[19].3; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl7		:=	Modbus_hold95[19].4; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl7		:=	Modbus_hold95[19].5; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl8		:=	Modbus_hold95[19].6; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl8		:=	Modbus_hold95[19].7; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl9		:=	Modbus_hold95[20].0; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl9		:=	Modbus_hold95[20].1; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl10		:=	Modbus_hold95[20].2; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl10		:=	Modbus_hold95[20].3; //49520 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[0]	:=	LREAL_TO_INT(Modbus_hold95[21]) * 1; //49521 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[0]	:=	LREAL_TO_INT(Modbus_hold95[22]) * 0.1; //49522 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[0]	:=	LREAL_TO_INT(Modbus_hold95[23]) * 1; //49523 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[0]	:=	LREAL_TO_INT(Modbus_hold95[24]) * 0.1; //49524 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[1]	:=	LREAL_TO_INT(Modbus_hold95[25]) * 1; //49525 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[1]	:=	LREAL_TO_INT(Modbus_hold95[26]) * 0.1; //49526 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[1]	:=	LREAL_TO_INT(Modbus_hold95[27]) * 1; //49527 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[1]	:=	LREAL_TO_INT(Modbus_hold95[28]) * 0.1; //49528 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[2]	:=	LREAL_TO_INT(Modbus_hold95[29]) * 1; //49529 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[2]	:=	LREAL_TO_INT(Modbus_hold95[30]) * 0.1; //49530 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[2]	:=	LREAL_TO_INT(Modbus_hold95[31]) * 1; //49531 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[2]	:=	LREAL_TO_INT(Modbus_hold95[32]) * 0.1; //49532 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[3]	:=	LREAL_TO_INT(Modbus_hold95[33]) * 1; //49533 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[3]	:=	LREAL_TO_INT(Modbus_hold95[34]) * 0.1; //49534 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[3]	:=	LREAL_TO_INT(Modbus_hold95[35]) * 1; //49535 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[3]	:=	LREAL_TO_INT(Modbus_hold95[36]) * 0.1; //49536 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[4]	:=	LREAL_TO_INT(Modbus_hold95[37]) * 1; //49537 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[4]	:=	LREAL_TO_INT(Modbus_hold95[38]) * 0.1; //49538 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[4]	:=	LREAL_TO_INT(Modbus_hold95[39]) * 1; //49539 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[4]	:=	LREAL_TO_INT(Modbus_hold95[40]) * 0.1; //49540 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[5]	:=	LREAL_TO_INT(Modbus_hold95[41]) * 1; //49541 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[5]	:=	LREAL_TO_INT(Modbus_hold95[42]) * 0.1; //49542 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[5]	:=	LREAL_TO_INT(Modbus_hold95[43]) * 1; //49543 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[5]	:=	LREAL_TO_INT(Modbus_hold95[44]) * 0.1; //49544 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[6]	:=	LREAL_TO_INT(Modbus_hold95[45]) * 1; //49545 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[6]	:=	LREAL_TO_INT(Modbus_hold95[46]) * 0.1; //49546 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[6]	:=	LREAL_TO_INT(Modbus_hold95[47]) * 1; //49547 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[6]	:=	LREAL_TO_INT(Modbus_hold95[48]) * 0.1; //49548 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[7]	:=	LREAL_TO_INT(Modbus_hold95[49]) * 1; //49549 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[7]	:=	LREAL_TO_INT(Modbus_hold95[50]) * 0.1; //49550 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[7]	:=	LREAL_TO_INT(Modbus_hold95[51]) * 1; //49551 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[7]	:=	LREAL_TO_INT(Modbus_hold95[52]) * 0.1; //49552 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[8]	:=	LREAL_TO_INT(Modbus_hold95[53]) * 1; //49553 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[8]	:=	LREAL_TO_INT(Modbus_hold95[54]) * 0.1; //49554 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[8]	:=	LREAL_TO_INT(Modbus_hold95[55]) * 1; //49555 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[8]	:=	LREAL_TO_INT(Modbus_hold95[56]) * 0.1; //49556 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[9]	:=	LREAL_TO_INT(Modbus_hold95[57]) * 1; //49557 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[9]	:=	LREAL_TO_INT(Modbus_hold95[58]) * 0.1; //49558 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[9]	:=	LREAL_TO_INT(Modbus_hold95[59]) * 1; //49559 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[9]	:=	LREAL_TO_INT(Modbus_hold95[60]) * 0.1; //49560 Master
			*)
		
		
			bTestModeFinish 								:= 	TRUE;
			// ADD LOP TEST MODE
		ELSIF Modbus_hold50_2[0].0 = TRUE THEN
			gMcmIoForce.astrMcm_Do[0].abForceValue[0]		:=	(Modbus_hold50_2[1].0) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[1]		:=	Modbus_hold50_2[1].1; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[2]		:=	(Modbus_hold50_2[1].2) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[3]		:=	(Modbus_hold50_2[1].3) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[4]		:=	Modbus_hold50_2[1].4; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[5]		:=	Modbus_hold50_2[1].5; //45001
		
			gMcmIoForce.astrMcm_Do[0].abForceValue[6]		:=	NOT(Modbus_hold50_2[1].6); //45001 ***
			gMcmIoForce.astrMcm_Do[0].abForceValue[7]		:=	NOT(Modbus_hold50_2[1].7); //45001 ***
		
			gMcmIoForce.astrMcm_Do[0].abForceValue[8]		:=	Modbus_hold50_2[1].8; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[9]		:=	Modbus_hold50_2[1].9; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[10]		:=	Modbus_hold50_2[1].10; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[11]		:=	Modbus_hold50_2[1].11; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[12]		:=	Modbus_hold50_2[1].12; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[13]		:=	Modbus_hold50_2[1].13; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[14]		:=	Modbus_hold50_2[1].14; //45001
			gMcmIoForce.astrMcm_Do[0].abForceValue[15]		:=	Modbus_hold50_2[1].15; //45001
			gMcmIoForce.astrMcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[10]) * 0.1; //45010
			gMcmIoForce.astrMcm_Ao[0].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[11]) * 0.1; //45011
			gMcmIoForce.astrMcm_Ao[1].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[12]) * 0.1; //45012
			gMcmIoForce.astrMcm_Ao[1].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[13]) * 0.1; //45013
			gAcmIoForce.astrAcm_Do[0].abForceValue[0]		:=	Modbus_hold50_2[3].0; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[1]		:=	Modbus_hold50_2[3].1; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[2]		:=	Modbus_hold50_2[3].2; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[3]		:=	Modbus_hold50_2[3].3; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[4]		:=	Modbus_hold50_2[3].4; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[5]		:=	Modbus_hold50_2[3].5; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[6]		:=	Modbus_hold50_2[3].6; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[7]		:=	Modbus_hold50_2[3].7; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[8]		:=	Modbus_hold50_2[3].8; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[9]		:=	Modbus_hold50_2[3].9; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[10]		:=	Modbus_hold50_2[3].10; //45003
			gAcmIoForce.astrAcm_Do[0].abForceValue[11]		:=	Modbus_hold50_2[3].11; //45003			
			
			IF IF_GAS_LEAKAGE_TEST = FALSE THEN
			gAcmIoForce.astrAcm_Do[1].abForceValue[0]		:=	(Modbus_hold50_2[4].0)  AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[1]		:=	(Modbus_hold50_2[4].1)  AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[0])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[1])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[2])) AND (NOT(gstrEsmIoMon.astrEsm_DiWb[0].abValue[3])); //45004
				
			gAcmIoForce.astrAcm_Do[1].abForceValue[2]		:=	Modbus_hold50_2[4].2; //45004
		
			gAcmIoForce.astrAcm_Do[1].abForceValue[3]		:=	NOT(Modbus_hold50_2[4].3); //45004 ***
			gAcmIoForce.astrAcm_Do[1].abForceValue[4]		:=	NOT(Modbus_hold50_2[4].4); //45004 ***

			gAcmIoForce.astrAcm_Do[1].abForceValue[5]		:=	Modbus_hold50_2[4].5; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[6]		:=	Modbus_hold50_2[4].6; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[7]		:=	Modbus_hold50_2[4].7; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[8]		:=	Modbus_hold50_2[4].8; //45004
			END_IF;	
				
				
			gAcmIoForce.astrAcm_Do[1].abForceValue[9]		:=	Modbus_hold50_2[4].9; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[10]		:=	Modbus_hold50_2[4].10; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[11]		:=	Modbus_hold50_2[4].11; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[12]		:=	Modbus_hold50_2[4].12; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[13]		:=	Modbus_hold50_2[4].13; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[14]		:=	Modbus_hold50_2[4].14; //45004
			gAcmIoForce.astrAcm_Do[1].abForceValue[15]		:=	Modbus_hold50_2[4].15; //45004
			gAcmIoForce.astrAcm_Do[2].abForceValue[0]		:=	Modbus_hold50_2[5].0; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[1]		:=	Modbus_hold50_2[5].1; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[2]		:=	Modbus_hold50_2[5].2; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[3]		:=	Modbus_hold50_2[5].3; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[4]		:=	Modbus_hold50_2[5].4; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[5]		:=	Modbus_hold50_2[5].5; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[6]		:=	Modbus_hold50_2[5].6; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[7]		:=	Modbus_hold50_2[5].7; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[8]		:=	Modbus_hold50_2[5].8; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[9]		:=	Modbus_hold50_2[5].9; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[10]		:=	Modbus_hold50_2[5].10; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[11]		:=	Modbus_hold50_2[5].11; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[12]		:=	Modbus_hold50_2[5].12; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[13]		:=	Modbus_hold50_2[5].13; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[14]		:=	Modbus_hold50_2[5].14; //45005
			gAcmIoForce.astrAcm_Do[2].abForceValue[15]		:=	Modbus_hold50_2[5].15; //45005
			gAcmIoForce.astrAcm_Do[3].abForceValue[0]		:=	Modbus_hold50_2[6].0; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[1]		:=	NOT(Modbus_hold50_2[6].1); //45006　　　UPS common alarm
			gAcmIoForce.astrAcm_Do[3].abForceValue[2]		:=	NOT(Modbus_hold50_2[6].2); //45006　　　Motor starter common alarm
			gAcmIoForce.astrAcm_Do[3].abForceValue[3]		:=	Modbus_hold50_2[6].3; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[4]		:=	Modbus_hold50_2[6].4; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[5]		:=	Modbus_hold50_2[6].5; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[6]		:=	Modbus_hold50_2[6].6; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[7]		:=	Modbus_hold50_2[6].7; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[8]		:=	Modbus_hold50_2[6].8; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[9]		:=	Modbus_hold50_2[6].9; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[10]		:=	Modbus_hold50_2[6].10; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[11]		:=	Modbus_hold50_2[6].11; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[12]		:=	Modbus_hold50_2[6].12; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[13]		:=	Modbus_hold50_2[6].13; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[14]		:=	Modbus_hold50_2[6].14; //45006
			gAcmIoForce.astrAcm_Do[3].abForceValue[15]		:=	Modbus_hold50_2[6].15; //45006
			gAcmIoForce.astrAcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[14]) * 0.01; //45014
			gAcmIoForce.astrAcm_Ao[0].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[15]) * 0.01; //45015
			
			IF_PARAMETER[2101]								:=	INT_TO_REAL(Modbus_hold50_2[16]) * 0.1; //45016	
			gAcmIoForce.astrAcm_Ao[1].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[16]) * 0.1; //45016
			gAcmIoForce.astrAcm_Ao[1].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[17]) * 0.1; //45017
			gAcmIoForce.astrAcm_Ao[2].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[18]) * 0.1; //45018
			gAcmIoForce.astrAcm_Ao[2].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[19]) * 0.1; //45019
			gAcmIoForce.astrAcm_Ao[3].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[20]) * 0.1; //45020
			gAcmIoForce.astrAcm_Ao[3].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[21]) * 0.1; //45021
			gAcmIoForce.astrAcm_Ao[4].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[22]) * 0.01; //45022
			gAcmIoForce.astrAcm_Ao[4].adForceValue[1]		:=	INT_TO_LREAL(Modbus_hold50_2[23]) * 0.01; //45023
			//gAcmIoForce.astrAcm_Ao[0].adForceValue[0]		:=	INT_TO_LREAL(Modbus_hold50_2[26]) * 0.01; //45026
			
			//IF_OVERSPEED_MAIN_TEST						:=	Modbus_hold50_2[25].0; //45025**
			//IF_OVERSPEED_SAFETY_TEST						:=	Modbus_hold50_2[25].1; //45025**

			gEsmIoForce.astrEsm_Do[0].abForceValue[0]		:=	Modbus_hold50_2[2].0; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[2]		:=	Modbus_hold50_2[2].1; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[4]		:=	Modbus_hold50_2[2].2; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[6]		:=	Modbus_hold50_2[2].3; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[1]		:=	Modbus_hold50_2[2].4; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[3]		:=	Modbus_hold50_2[2].5; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[5]		:=	Modbus_hold50_2[2].6; //45002 Master
			gEsmIoForce.astrEsm_Do[0].abForceValue[7]		:=	Modbus_hold50_2[2].7; //45002 Master

			//////////LECM//////////////
			(*		
			strLecmAMon_Tx.strOutput.adAo[0]				:=	LREAL_TO_INT(Modbus_hold95[0]) * 0.1; //49500 Master
			strLecmAMon_Tx.strOutput.adAo[1]				:=	LREAL_TO_INT(Modbus_hold95[1]) * 0.1; //49501 Master
			strLecmAMon_Tx.strOutput.abDo[0]				:=	Modbus_hold95[2].0; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[1]				:=	Modbus_hold95[2].1; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[2]				:=	Modbus_hold95[2].2; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[3]				:=	Modbus_hold95[2].3; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[4]				:=	Modbus_hold95[2].4; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[5]				:=	Modbus_hold95[2].5; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[6]				:=	Modbus_hold95[2].6; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[7]				:=	Modbus_hold95[2].7; //49502 Master
			strLecmAMon_Tx.strOutput.abDo[8]				:=	Modbus_hold95[3].0; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[9]				:=	Modbus_hold95[3].1; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[10]				:=	Modbus_hold95[3].2; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[11]				:=	Modbus_hold95[3].3; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[12]				:=	Modbus_hold95[3].4; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[13]				:=	Modbus_hold95[3].5; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[14]				:=	Modbus_hold95[3].6; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[15]				:=	Modbus_hold95[3].7; //49503 Master
			strLecmAMon_Tx.strOutput.abDo[16]				:=	Modbus_hold95[4].0; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[17]				:=	Modbus_hold95[4].1; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[18]				:=	Modbus_hold95[4].2; //49504 Master
			strLecmAMon_Tx.strOutput.abDo[19]				:=	Modbus_hold95[4].3; //49504 Master
			strLecmAMon_Tx.strOutput.adPwm[0]				:=	LREAL_TO_INT(Modbus_hold95[5]) * 0.1; //49505 Master
			strLecmAMon_Tx.strOutput.adPwm[1]				:=	LREAL_TO_INT(Modbus_hold95[6]) * 0.1; //49506 Master
			strLecmAMon_Tx.strPwmFreq[0]					:=	LREAL_TO_INT(Modbus_hold95[7]) * 0.1; //49507 Master
			strLecmAMon_Tx.strPwmFreq[1]					:=	LREAL_TO_INT(Modbus_hold95[8]) * 0.1; //49508 Master
			strLecmAMon_Tx.strRtcdcIc1.dAlt1DieselPfInPress	:=	Modbus_hold95[9]; //49509 Master
			strLecmAMon_Tx.strRtcdcIc1.dEngIntake1Press		:=	LREAL_TO_INT(Modbus_hold95[10]) * 0.01; //49510 Master
			strLecmAMon_Tx.strMainCtrl.bResetCommand		:=	Modbus_hold95[11].0; //49511 Master
			strLecmAMon_Tx.strMainCtrl.bEnableGasInj		:=	Modbus_hold95[11].1; //49511 Master
			strLecmAMon_Tx.strMainCtrl.bEnablePilotInj		:=	Modbus_hold95[11].2; //49511 Master
			strLecmAMon_Tx.strMainTimDur.dMainGasInjDur		:=	LREAL_TO_INT(Modbus_hold95[12]) * 2; //49512 Master
			strLecmAMon_Tx.strMainTimDur.dMainGasInjTim		:=	LREAL_TO_INT(Modbus_hold95[13]) * 0.1; //49513 Master
			strLecmAMon_Tx.strMainTimDur.dMainPilotInjDur	:=	LREAL_TO_INT(Modbus_hold95[14]) * 2; //49514 Master
			strLecmAMon_Tx.strMainTimDur.dMainPilotInjTim	:=	LREAL_TO_INT(Modbus_hold95[15]) * 0.1; //49515 Master
			strLecmAMon_Tx.strSkipFire.usiSkipNthCyl		:=	INT_TO_USINT(Modbus_hold95[16]); //49516 Master
			strLecmAMon_Tx.strSkipFire.bEnSkipFire			:=	Modbus_hold95[17].0; //49517 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl1		:=	Modbus_hold95[18].0; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl1		:=	Modbus_hold95[18].1; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl2		:=	Modbus_hold95[18].2; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl2		:=	Modbus_hold95[18].3; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl3		:=	Modbus_hold95[18].4; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl3		:=	Modbus_hold95[18].5; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl4		:=	Modbus_hold95[18].6; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl4		:=	Modbus_hold95[18].7; //49518 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl5		:=	Modbus_hold95[19].0; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl5		:=	Modbus_hold95[19].1; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl6		:=	Modbus_hold95[19].2; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl6		:=	Modbus_hold95[19].3; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl7		:=	Modbus_hold95[19].4; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl7		:=	Modbus_hold95[19].5; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl8		:=	Modbus_hold95[19].6; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl8		:=	Modbus_hold95[19].7; //49519 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl9		:=	Modbus_hold95[20].0; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl9		:=	Modbus_hold95[20].1; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnGasInjCyl10		:=	Modbus_hold95[20].2; //49520 Master
			strLecmAMon_Tx.strSkipFire.bEnPilotInjCyl10		:=	Modbus_hold95[20].3; //49520 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[0]	:=	LREAL_TO_INT(Modbus_hold95[21]) * 1; //49521 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[0]	:=	LREAL_TO_INT(Modbus_hold95[22]) * 0.1; //49522 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[0]	:=	LREAL_TO_INT(Modbus_hold95[23]) * 1; //49523 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[0]	:=	LREAL_TO_INT(Modbus_hold95[24]) * 0.1; //49524 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[1]	:=	LREAL_TO_INT(Modbus_hold95[25]) * 1; //49525 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[1]	:=	LREAL_TO_INT(Modbus_hold95[26]) * 0.1; //49526 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[1]	:=	LREAL_TO_INT(Modbus_hold95[27]) * 1; //49527 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[1]	:=	LREAL_TO_INT(Modbus_hold95[28]) * 0.1; //49528 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[2]	:=	LREAL_TO_INT(Modbus_hold95[29]) * 1; //49529 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[2]	:=	LREAL_TO_INT(Modbus_hold95[30]) * 0.1; //49530 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[2]	:=	LREAL_TO_INT(Modbus_hold95[31]) * 1; //49531 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[2]	:=	LREAL_TO_INT(Modbus_hold95[32]) * 0.1; //49532 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[3]	:=	LREAL_TO_INT(Modbus_hold95[33]) * 1; //49533 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[3]	:=	LREAL_TO_INT(Modbus_hold95[34]) * 0.1; //49534 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[3]	:=	LREAL_TO_INT(Modbus_hold95[35]) * 1; //49535 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[3]	:=	LREAL_TO_INT(Modbus_hold95[36]) * 0.1; //49536 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[4]	:=	LREAL_TO_INT(Modbus_hold95[37]) * 1; //49537 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[4]	:=	LREAL_TO_INT(Modbus_hold95[38]) * 0.1; //49538 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[4]	:=	LREAL_TO_INT(Modbus_hold95[39]) * 1; //49539 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[4]	:=	LREAL_TO_INT(Modbus_hold95[40]) * 0.1; //49540 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[5]	:=	LREAL_TO_INT(Modbus_hold95[41]) * 1; //49541 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[5]	:=	LREAL_TO_INT(Modbus_hold95[42]) * 0.1; //49542 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[5]	:=	LREAL_TO_INT(Modbus_hold95[43]) * 1; //49543 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[5]	:=	LREAL_TO_INT(Modbus_hold95[44]) * 0.1; //49544 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[6]	:=	LREAL_TO_INT(Modbus_hold95[45]) * 1; //49545 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[6]	:=	LREAL_TO_INT(Modbus_hold95[46]) * 0.1; //49546 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[6]	:=	LREAL_TO_INT(Modbus_hold95[47]) * 1; //49547 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[6]	:=	LREAL_TO_INT(Modbus_hold95[48]) * 0.1; //49548 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[7]	:=	LREAL_TO_INT(Modbus_hold95[49]) * 1; //49549 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[7]	:=	LREAL_TO_INT(Modbus_hold95[50]) * 0.1; //49550 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[7]	:=	LREAL_TO_INT(Modbus_hold95[51]) * 1; //49551 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[7]	:=	LREAL_TO_INT(Modbus_hold95[52]) * 0.1; //49552 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[8]	:=	LREAL_TO_INT(Modbus_hold95[53]) * 1; //49553 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[8]	:=	LREAL_TO_INT(Modbus_hold95[54]) * 0.1; //49554 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[8]	:=	LREAL_TO_INT(Modbus_hold95[55]) * 1; //49555 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[8]	:=	LREAL_TO_INT(Modbus_hold95[56]) * 0.1; //49556 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjDurOff[9]	:=	LREAL_TO_INT(Modbus_hold95[57]) * 1; //49557 Master
			strLecmAMon_Tx.strDurTimOff.dGasInjTimOff[9]	:=	LREAL_TO_INT(Modbus_hold95[58]) * 0.1; //49558 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjDurOff[9]	:=	LREAL_TO_INT(Modbus_hold95[59]) * 1; //49559 Master
			strLecmAMon_Tx.strDurTimOff.dPilotInjTimOff[9]	:=	LREAL_TO_INT(Modbus_hold95[60]) * 0.1; //49560 Master
			*)
			bTestModeFinish 								:= 	TRUE;
			// ADD LOP TEST MODE

		// IO Test COSMO by BJE 260528 
		ELSIF (Modbus_hold50_2[79].0 = TRUE) THEN		//45079 IO test mode active
			
			gMcmIoForce.astrMcm_Do[0].abForceValue[0]		:=  Modbus_hold50_2[80].0;  //45080 2KA09 DO01 CH01
			gMcmIoForce.astrMcm_Do[0].abForceValue[1]		:=  Modbus_hold50_2[80].1;  //45080 2KA09 DO01 CH02
			gMcmIoForce.astrMcm_Do[0].abForceValue[2]		:=  Modbus_hold50_2[80].2;  //45080 2KA09 DO01 CH03
			gMcmIoForce.astrMcm_Do[0].abForceValue[3]		:=  Modbus_hold50_2[80].3;  //45080 2KA09 DO01 CH04
			gMcmIoForce.astrMcm_Do[0].abForceValue[4]		:=  Modbus_hold50_2[80].4;  //45080 2KA09 DO01 CH05
			gMcmIoForce.astrMcm_Do[0].abForceValue[5]		:=  Modbus_hold50_2[80].5;  //45080 2KA09 DO01 CH06
			gMcmIoForce.astrMcm_Do[0].abForceValue[6]		:=  Modbus_hold50_2[80].6;  //45080 2KA09 DO01 CH07
			gMcmIoForce.astrMcm_Do[0].abForceValue[7]		:=  Modbus_hold50_2[80].7;  //45080 2KA09 DO01 CH08
			gMcmIoForce.astrMcm_Do[0].abForceValue[8]		:=  Modbus_hold50_2[80].8;  //45080 2KA09 DO01 CH09
			gMcmIoForce.astrMcm_Do[0].abForceValue[9]		:=  Modbus_hold50_2[80].9;  //45080 2KA09 DO01 CH10
			gMcmIoForce.astrMcm_Do[0].abForceValue[10]		:=  Modbus_hold50_2[80].10;  //45080 2KA09 DO01 CH11
			gMcmIoForce.astrMcm_Do[0].abForceValue[11]		:=  Modbus_hold50_2[80].11;  //45080 2KA09 DO01 CH12
			gMcmIoForce.astrMcm_Do[0].abForceValue[12]		:=  Modbus_hold50_2[80].12;  //45080 2KA09 DO01 CH13
			gMcmIoForce.astrMcm_Do[0].abForceValue[13]		:=  Modbus_hold50_2[80].13;  //45080 2KA09 DO01 CH14
			gMcmIoForce.astrMcm_Do[0].abForceValue[14]		:=  Modbus_hold50_2[80].14;  //45080 2KA09 DO01 CH15
			gMcmIoForce.astrMcm_Do[0].abForceValue[15]		:=  Modbus_hold50_2[80].15;  //45080 2KA09 DO01 CH16

			gMcmIoForce.astrMcm_Ao[0].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[81]) * 0.01;  //45081 2KA12 AO01 CH01
			gMcmIoForce.astrMcm_Ao[0].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[82]) * 0.01;  //45082 2KA12 AO01 CH02

			gMcmIoForce.astrMcm_Ao[1].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[83]) * 0.01;  //45083 2KA13 AO02 CH01
			gMcmIoForce.astrMcm_Ao[1].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[84]) * 0.01;  //45084 2KA13 AO02 CH02

			gAcmIoForce.astrAcm_Do[0].abForceValue[0]		:=  Modbus_hold50_2[85].0;  //45085 1KA05 X3DO CH01
			gAcmIoForce.astrAcm_Do[0].abForceValue[1]		:=  Modbus_hold50_2[85].1;  //45085 1KA05 X3DO CH02
			gAcmIoForce.astrAcm_Do[0].abForceValue[2]		:=  Modbus_hold50_2[85].2;  //45085 1KA05 X3DO CH03
			gAcmIoForce.astrAcm_Do[0].abForceValue[3]		:=  Modbus_hold50_2[85].3;  //45085 1KA05 X3DO CH04
			gAcmIoForce.astrAcm_Do[0].abForceValue[4]		:=  Modbus_hold50_2[85].4;  //45085 1KA05 X3DO CH05
			gAcmIoForce.astrAcm_Do[0].abForceValue[5]		:=  Modbus_hold50_2[85].5;  //45085 1KA05 X3DO CH06
			gAcmIoForce.astrAcm_Do[0].abForceValue[6]		:=  Modbus_hold50_2[85].6;  //45085 1KA05 X3DO CH07
			gAcmIoForce.astrAcm_Do[0].abForceValue[7]		:=  Modbus_hold50_2[85].7;  //45085 1KA05 X3DO CH08
			gAcmIoForce.astrAcm_Do[0].abForceValue[8]		:=  Modbus_hold50_2[85].8;  //45085 1KA05 X3DO CH09
			gAcmIoForce.astrAcm_Do[0].abForceValue[9]		:=  Modbus_hold50_2[85].9;  //45085 1KA05 X3DO CH10
			gAcmIoForce.astrAcm_Do[0].abForceValue[10]		:=  Modbus_hold50_2[85].10;  //45085 1KA05 X3DO CH11
			gAcmIoForce.astrAcm_Do[0].abForceValue[11]		:=  Modbus_hold50_2[85].11;  //45085 1KA05 X3DO CH12
			gAcmIoForce.astrAcm_Do[0].abForceValue[12]		:=  Modbus_hold50_2[85].12;  //45085 1KA05 X3DO CH13
			gAcmIoForce.astrAcm_Do[0].abForceValue[13]		:=  Modbus_hold50_2[85].13;  //45085 1KA05 X3DO CH14
			gAcmIoForce.astrAcm_Do[0].abForceValue[14]		:=  Modbus_hold50_2[85].14;  //45085 1KA05 X3DO CH15
			gAcmIoForce.astrAcm_Do[0].abForceValue[15]		:=  Modbus_hold50_2[85].15;  //45085 1KA05 X3DO CH16

			gAcmIoForce.astrAcm_Do[1].abForceValue[0]		:=  Modbus_hold50_2[86].0;  //45086 1KA14 DO01 CH01
			gAcmIoForce.astrAcm_Do[1].abForceValue[1]		:=  Modbus_hold50_2[86].1;  //45086 1KA14 DO01 CH02
			gAcmIoForce.astrAcm_Do[1].abForceValue[2]		:=  Modbus_hold50_2[86].2;  //45086 1KA14 DO01 CH03
			gAcmIoForce.astrAcm_Do[1].abForceValue[3]		:=  Modbus_hold50_2[86].3;  //45086 1KA14 DO01 CH04
			gAcmIoForce.astrAcm_Do[1].abForceValue[4]		:=  Modbus_hold50_2[86].4;  //45086 1KA14 DO01 CH05
			gAcmIoForce.astrAcm_Do[1].abForceValue[5]		:=  Modbus_hold50_2[86].5;  //45086 1KA14 DO01 CH06
			gAcmIoForce.astrAcm_Do[1].abForceValue[6]		:=  Modbus_hold50_2[86].6;  //45086 1KA14 DO01 CH07
			gAcmIoForce.astrAcm_Do[1].abForceValue[7]		:=  Modbus_hold50_2[86].7;  //45086 1KA14 DO01 CH08
			gAcmIoForce.astrAcm_Do[1].abForceValue[8]		:=  Modbus_hold50_2[86].8;  //45086 1KA14 DO01 CH09
			gAcmIoForce.astrAcm_Do[1].abForceValue[9]		:=  Modbus_hold50_2[86].9;  //45086 1KA14 DO01 CH10
			gAcmIoForce.astrAcm_Do[1].abForceValue[10]		:=  Modbus_hold50_2[86].10;  //45086 1KA14 DO01 CH11
			gAcmIoForce.astrAcm_Do[1].abForceValue[11]		:=  Modbus_hold50_2[86].11;  //45086 1KA14 DO01 CH12
			gAcmIoForce.astrAcm_Do[1].abForceValue[12]		:=  Modbus_hold50_2[86].12;  //45086 1KA14 DO01 CH13
			gAcmIoForce.astrAcm_Do[1].abForceValue[13]		:=  Modbus_hold50_2[86].13;  //45086 1KA14 DO01 CH14
			gAcmIoForce.astrAcm_Do[1].abForceValue[14]		:=  Modbus_hold50_2[86].14;  //45086 1KA14 DO01 CH15
			gAcmIoForce.astrAcm_Do[1].abForceValue[15]		:=  Modbus_hold50_2[86].15;  //45086 1KA14 DO01 CH16

			gAcmIoForce.astrAcm_Do[2].abForceValue[0]		:=  Modbus_hold50_2[87].0;  //45087 1KA16 DO02 CH01
			gAcmIoForce.astrAcm_Do[2].abForceValue[1]		:=  Modbus_hold50_2[87].1;  //45087 1KA16 DO02 CH02
			gAcmIoForce.astrAcm_Do[2].abForceValue[2]		:=  Modbus_hold50_2[87].2;  //45087 1KA16 DO02 CH03
			gAcmIoForce.astrAcm_Do[2].abForceValue[3]		:=  Modbus_hold50_2[87].3;  //45087 1KA16 DO02 CH04
			gAcmIoForce.astrAcm_Do[2].abForceValue[4]		:=  Modbus_hold50_2[87].4;  //45087 1KA16 DO02 CH05
			gAcmIoForce.astrAcm_Do[2].abForceValue[5]		:=  Modbus_hold50_2[87].5;  //45087 1KA16 DO02 CH06
			gAcmIoForce.astrAcm_Do[2].abForceValue[6]		:=  Modbus_hold50_2[87].6;  //45087 1KA16 DO02 CH07
			gAcmIoForce.astrAcm_Do[2].abForceValue[7]		:=  Modbus_hold50_2[87].7;  //45087 1KA16 DO02 CH08
			gAcmIoForce.astrAcm_Do[2].abForceValue[8]		:=  Modbus_hold50_2[87].8;  //45087 1KA16 DO02 CH09
			gAcmIoForce.astrAcm_Do[2].abForceValue[9]		:=  Modbus_hold50_2[87].9;  //45087 1KA16 DO02 CH10
			gAcmIoForce.astrAcm_Do[2].abForceValue[10]		:=  Modbus_hold50_2[87].10;  //45087 1KA16 DO02 CH11
			gAcmIoForce.astrAcm_Do[2].abForceValue[11]		:=  Modbus_hold50_2[87].11;  //45087 1KA16 DO02 CH12
			gAcmIoForce.astrAcm_Do[2].abForceValue[12]		:=  Modbus_hold50_2[87].12;  //45087 1KA16 DO02 CH13
			gAcmIoForce.astrAcm_Do[2].abForceValue[13]		:=  Modbus_hold50_2[87].13;  //45087 1KA16 DO02 CH14
			gAcmIoForce.astrAcm_Do[2].abForceValue[14]		:=  Modbus_hold50_2[87].14;  //45087 1KA16 DO02 CH15
			gAcmIoForce.astrAcm_Do[2].abForceValue[15]		:=  Modbus_hold50_2[87].15;  //45087 1KA16 DO02 CH16

			gAcmIoForce.astrAcm_Do[3].abForceValue[0]		:=  Modbus_hold50_2[88].0;  //45088 1KA17 DO03 CH01
			gAcmIoForce.astrAcm_Do[3].abForceValue[1]		:=  Modbus_hold50_2[88].1;  //45088 1KA17 DO03 CH02
			gAcmIoForce.astrAcm_Do[3].abForceValue[2]		:=  Modbus_hold50_2[88].2;  //45088 1KA17 DO03 CH03
			gAcmIoForce.astrAcm_Do[3].abForceValue[3]		:=  Modbus_hold50_2[88].3;  //45088 1KA17 DO03 CH04
			gAcmIoForce.astrAcm_Do[3].abForceValue[4]		:=  Modbus_hold50_2[88].4;  //45088 1KA17 DO03 CH05
			gAcmIoForce.astrAcm_Do[3].abForceValue[5]		:=  Modbus_hold50_2[88].5;  //45088 1KA17 DO03 CH06
			gAcmIoForce.astrAcm_Do[3].abForceValue[6]		:=  Modbus_hold50_2[88].6;  //45088 1KA17 DO03 CH07
			gAcmIoForce.astrAcm_Do[3].abForceValue[7]		:=  Modbus_hold50_2[88].7;  //45088 1KA17 DO03 CH08
			gAcmIoForce.astrAcm_Do[3].abForceValue[8]		:=  Modbus_hold50_2[88].8;  //45088 1KA17 DO03 CH09
			gAcmIoForce.astrAcm_Do[3].abForceValue[9]		:=  Modbus_hold50_2[88].9;  //45088 1KA17 DO03 CH10
			gAcmIoForce.astrAcm_Do[3].abForceValue[10]		:=  Modbus_hold50_2[88].10;  //45088 1KA17 DO03 CH11
			gAcmIoForce.astrAcm_Do[3].abForceValue[11]		:=  Modbus_hold50_2[88].11;  //45088 1KA17 DO03 CH12
			gAcmIoForce.astrAcm_Do[3].abForceValue[12]		:=  Modbus_hold50_2[88].12;  //45088 1KA17 DO03 CH13
			gAcmIoForce.astrAcm_Do[3].abForceValue[13]		:=  Modbus_hold50_2[88].13;  //45088 1KA17 DO03 CH14
			gAcmIoForce.astrAcm_Do[3].abForceValue[14]		:=  Modbus_hold50_2[88].14;  //45088 1KA17 DO03 CH15
			gAcmIoForce.astrAcm_Do[3].abForceValue[15]		:=  Modbus_hold50_2[88].15;  //45088 1KA17 DO03 CH16

			gAcmIoForce.astrAcm_Ao[0].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[89]) * 0.01;  //45089 1KA20 AO01 CH01
			gAcmIoForce.astrAcm_Ao[0].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[90]) * 0.01;  //45090 1KA20 AO01 CH02

			gAcmIoForce.astrAcm_Ao[1].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[91]) * 0.01;  //45091 1KA21 AO02 CH01
			gAcmIoForce.astrAcm_Ao[1].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[92]) * 0.01;  //45092 1KA21 AO02 CH02

			gAcmIoForce.astrAcm_Ao[2].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[93]) * 0.01;  //45093 1KA22 AO03 CH01
			gAcmIoForce.astrAcm_Ao[2].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[94]) * 0.01;  //45094 1KA22 AO03 CH02

			gAcmIoForce.astrAcm_Ao[3].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[95]) * 0.01;  //45095 1KA23 AO04 CH01
			gAcmIoForce.astrAcm_Ao[3].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[96]) * 0.01;  //45096 1KA23 AO04 CH02

			gAcmIoForce.astrAcm_Ao[4].adForceCurrVal[0]		:=  INT_TO_LREAL(Modbus_hold50_2[97]) * 0.01;  //45097 1KA24 AO05 CH01
			gAcmIoForce.astrAcm_Ao[4].adForceCurrVal[1]		:=  INT_TO_LREAL(Modbus_hold50_2[98]) * 0.01;  //45098 1KA24 AO05 CH02
			
			(* 2026.06.24 we cannot force values of esm. no communication variable.
			gEsmIoForce.astrEsm_Do[0].abForceValue[0]		:=  Modbus_hold50_2[99].2;  //45099 5KA05 X3DO CH03
			gEsmIoForce.astrEsm_Do[0].abForceValue[1]		:=  Modbus_hold50_2[99].3;  //45099 5KA05 X3DO CH04
			gEsmIoForce.astrEsm_Do[0].abForceValue[2]		:=  Modbus_hold50_2[99].6;  //45099 5KA05 X3DO CH07
			gEsmIoForce.astrEsm_Do[0].abForceValue[3]		:=  Modbus_hold50_2[99].7;  //45099 5KA05 X3DO CH08
			*)
				
			bTestModeFinish 								:= 	TRUE;

			END_IF
	ELSIF (bTestMode = FALSE AND bTestModeLOP = TRUE)	THEN
		gMcmIoForce.astrMcm_Do[0].abForceValue[0]		:=	(Modbus_hold49[26].0) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //44926 Master
		gMcmIoForce.astrMcm_Do[0].abForceValue[2]		:=	(Modbus_hold49[26].2) AND (gAcmIoForce.astrAcm_Do[1].abForceValue[9]) AND (gstrMcmIoMon.astrMcm_Di[1].abValue[9]); //44926 Master
		gMcmIoForce.astrMcm_Do[0].abForceValue[6]		:=	NOT(Modbus_hold49[26].6); //44926 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[0]		:=	(Modbus_hold49[27].0); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[1]		:=	(Modbus_hold49[27].1); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[2]		:=	(Modbus_hold49[27].2); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[3]		:=	NOT(Modbus_hold49[27].3); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[4]		:=	NOT(Modbus_hold49[27].4); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[5]		:=	(Modbus_hold49[27].5); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[6]		:=	(Modbus_hold49[27].6); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[7]		:=	(Modbus_hold49[27].7); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[8]		:=	(Modbus_hold49[27].8); //44927 Master
		gAcmIoForce.astrAcm_Do[1].abForceValue[9]		:=	(Modbus_hold49[27].9); //44927 Master
		gAcmIoForce.astrAcm_Do[3].abForceValue[5]		:=	(Modbus_hold49[28].5); //44928 Master
		gAcmIoForce.astrAcm_Do[3].abForceValue[6]		:=	(Modbus_hold49[28].6); //44928 Master
		gAcmIoForce.astrAcm_Do[3].abForceValue[7]		:=	(Modbus_hold49[28].7); //44928 Master
		gAcmIoForce.astrAcm_Do[3].abForceValue[8]		:=	(Modbus_hold49[28].8); //44928 Master
		gMcmIoForce.astrMcm_Ao[0].adForceValue[1]		:=	LREAL_TO_INT(Modbus_hold49[29]) * 0.1; //44929 Master
		gAcmIoForce.astrAcm_Ao[0].adForceValue[0]		:=	LREAL_TO_INT(Modbus_hold49[49]) * 0.01; //44949 Master CV82				
		
		// Click Test Logic by BJE 260528
		IF_ENABLE_ICM_CLICK_TEST[0]						:=	INT_TO_BOOL(Modbus_hold49[47]); //44947 Clck test on for LecmA
		IF_ENABLE_ICM_CLICK_TEST[1]						:=	INT_TO_BOOL(Modbus_hold49[50]); //44950 Clck test on for LecmB
		IF_ENABLE_ICM_CLICK_TEST[2]						:=	INT_TO_BOOL(Modbus_hold49[52]); //44952 Clck test on for LecmC
			
		FOR lecmIndex := 0 TO 2 DO
			
			IF ((FB_TON_CLICK_NEG[lecmIndex].IN) AND (FB_TON_CLICK_NEG[lecmIndex].ET > 0))  THEN
				IF EDGEPOS(IF_ENABLE_ICM_CLICK_TEST[lecmIndex]) THEN
					FB_TON_CLICK_NEG[lecmIndex].IN	:=	FALSE;
					FB_TON_CLICK_NEG[lecmIndex]();
				END_IF;
			END_IF;
			
			IF EDGENEG(IF_ENABLE_ICM_CLICK_TEST[lecmIndex]) THEN
				FB_TON_CLICK_NEG[lecmIndex].IN	:=	TRUE;
				FB_TON_CLICK_NEG[lecmIndex].PT	:=	T#5s;
			END_IF;
			
			IF (IF_ENABLE_ICM_CLICK_TEST[lecmIndex] = TRUE) AND (LOP_COM_ALARM = FALSE) THEN
	
				bTdcoffInjTestEnable									:=	IF_ENABLE_ICM_CLICK_TEST[lecmIndex];	
				
				CASE lecmIndex OF
					0:	// Lecm A
						strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test on
						IF_CYL_NUM_CLICK_TEST[lecmIndex]				:=	Modbus_hold49[48];	//44948 Click Number
						strLecmA_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST[lecmIndex]);
						
					1:	// Lecm B
						strLecmB_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test on
						IF_CYL_NUM_CLICK_TEST[lecmIndex]				:=	Modbus_hold49[51];	//44951 Click Number	
						strLecmB_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST[lecmIndex]);
						
					2:	// Lecm C
						strLecmC_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test on
						IF_CYL_NUM_CLICK_TEST[lecmIndex]				:=	Modbus_hold49[53];	//44953 Click Number	
						strLecmC_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST[lecmIndex]);						
				END_CASE;
												
				
			ELSIF (IF_ENABLE_ICM_CLICK_TEST[lecmIndex] = FALSE) OR (LOP_COM_ALARM = TRUE) THEN
				
				IF_ENABLE_ICM_CLICK_TEST[lecmIndex]						:=	0;
					
				CASE lecmIndex OF
					0:	// Lecm A
						strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test off
					
					1:	// Lecm B
						strLecmB_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test off
					
					2:	// Lecm C
						strLecmC_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST[lecmIndex]; //Clck test off			
				END_CASE;	
				
				IF (FB_TON_CLICK_NEG[lecmIndex].Q) THEN			
					bTdcoffInjTestEnable						:=	FALSE;			
					FB_TON_CLICK_NEG[lecmIndex].IN				:=	FALSE;			
				END_IF;
				
				FB_TON_CLICK_NEG[lecmIndex]();
				
			END_IF;
		
		END_FOR;
			
		//IF_OVERSPEED_MAIN_TEST							:=	Modbus_hold49[31].0; //44931**
		//IF_OVERSPEED_SAFETY_TEST						:=	Modbus_hold49[32].0; //44932**
		bTestModeFinish := TRUE;		
	ELSE
		//	IF_PARAMETER[2102]								:=	INT_TO_REAL(Modbus_hold73[2]) * 0.1; //47302  // test mode lt alarm disable?
		bTestModeFinish := FALSE;
		
		// Click Test Logic by BJE 260528
		FOR lecmIndex := 0 TO 2 DO		
			IF (FB_TON_CLICK_POS[lecmIndex].Q) THEN								
				bTdcoffInjTestEnable						:=	FALSE;						
				FB_TON_CLICK_POS[lecmIndex].IN				:=	FALSE;						
			END_IF;			
	
			FB_TON_CLICK_POS[lecmIndex]();
		END_FOR;
		
		IF ( IF_ENABLE_ICM_CLICK_TEST_C[0] = TRUE ) THEN
			strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[0]; 
			strLecmA_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[0]);
		ELSE
			strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[0];
			strLecmA_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[0]);	
		END_IF;
		
		IF ( IF_ENABLE_ICM_CLICK_TEST_C[1] = TRUE ) THEN
			strLecmB_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[1]; 
			strLecmB_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[1]);
		ELSE
				strLecmB_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[1];	
			strLecmB_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[1]);	
		END_IF;
		
		IF ( IF_ENABLE_ICM_CLICK_TEST_C[2] = TRUE ) THEN
			strLecmC_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[2]; 
			strLecmC_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[2]);
		ELSE
			strLecmC_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST_C[2]; 	
			strLecmC_Tx.strTdcInjTest.usiInjConTestMode		:=  INT_TO_USINT(IF_CYL_NUM_CLICK_TEST_C[2]);	
		END_IF;
			
	END_IF	

	//IF EDGENEG(bTestModeLOP) THEN		
	//	IF_ENABLE_ICM_CLICK_TEST						:=	0; //44947 Clck test on	
	//	strLecmA_Tx.strTdcInjTest.bReqInjConTestMode	:=  IF_ENABLE_ICM_CLICK_TEST; //Clck test on
	//	strLecmA_Tx.strTdcInjTest.usiInjConTestMode		:=  0;										
	//END_IF
	
	//Add Ver 1_0_28
	IF (bSigForceMode = TRUE) THEN
		IF Modbus_hold15[2].0 = TRUE THEN		
			gMcmIoForce.astrMcm_Di[0].abForceEnable[0]	:=	(Modbus_hold130[0].0); //53000 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[1]	:=	(Modbus_hold130[1].0); //53001 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130[2].0); //53002 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130[3].0); //53003 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[4]	:=	(Modbus_hold130[4].0); //53004 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[5]	:=	(Modbus_hold130[5].0); //53005 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[6]	:=	(Modbus_hold130[6].0); //53006 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[7]	:=	(Modbus_hold130[7].0); //53007 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[8]	:=	(Modbus_hold130[8].0); //53008 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[9]	:=	(Modbus_hold130[9].0); //53009 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[10]	:=	(Modbus_hold130[10].0); //53010 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[11]	:=	(Modbus_hold130[11].0); //53011 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[12]	:=	(Modbus_hold130[12].0); //53012 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[13]	:=	(Modbus_hold130[13].0); //53013 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[14]	:=	(Modbus_hold130[14].0); //53014 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[15]	:=	(Modbus_hold130[15].0); //53015 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[0]	:=	(Modbus_hold130[16].0); //53016 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[1]	:=	(Modbus_hold130[17].0); //53017 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[2]	:=	(Modbus_hold130[18].0); //53018 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[3]	:=	(Modbus_hold130[19].0); //53019 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[4]	:=	(Modbus_hold130[20].0); //53020 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[5]	:=	(Modbus_hold130[21].0); //53021 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[6]	:=	(Modbus_hold130[22].0); //53022 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[7]	:=	(Modbus_hold130[23].0); //53023 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[8]	:=	(Modbus_hold130[24].0); //53024 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[9]	:=	(Modbus_hold130[25].0); //53025 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[10]	:=	(Modbus_hold130[26].0); //53026 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[11]	:=	(Modbus_hold130[27].0); //53027 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[12]	:=	(Modbus_hold130[28].0); //53028 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[13]	:=	(Modbus_hold130[29].0); //53029 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[14]	:=	(Modbus_hold130[30].0); //53030 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[15]	:=	(Modbus_hold130[31].0); //53031 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[0]	:=	(Modbus_hold130[32].0); //53032 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[1]	:=	(Modbus_hold130[33].0); //53033 Master
			//gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130[34].0); //53034 Master
			//gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130[35].0); //53035 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130[36].0); //53036 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130[37].0); //53037 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[4]	:=	(Modbus_hold130[38].0); //53038 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[5]	:=	(Modbus_hold130[39].0); //53039 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[6]	:=	(Modbus_hold130[40].0); //53040 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[7]	:=	(Modbus_hold130[41].0); //53041 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[8]	:=	(Modbus_hold130[42].0); //53042 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[9]	:=	(Modbus_hold130[43].0); //53043 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[10]	:=	(Modbus_hold130[44].0); //53044 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[11]	:=	(Modbus_hold130[45].0); //53045 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[12]	:=	(Modbus_hold130[46].0); //53046 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[13]	:=	(Modbus_hold130[47].0); //53047 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[14]	:=	(Modbus_hold130[48].0); //53048 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[15]	:=	(Modbus_hold130[49].0); //53049 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[0]	:=	(Modbus_hold130[50].0); //53050 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[1]	:=	(Modbus_hold130[51].0); //53051 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[2]	:=	(Modbus_hold130[52].0); //53052 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[3]	:=	(Modbus_hold130[53].0); //53053 Master
			gAcmIoForce.astrAcm_Di[1].abForceEnable[0]	:=	(Modbus_hold130[54].0); //53054 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[1]	:=	(Modbus_hold130[55].0); //53055 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[2]	:=	(Modbus_hold130[56].0); //53056 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[3]	:=	(Modbus_hold130[57].0); //53057 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[4]	:=	(Modbus_hold130[58].0); //53058 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[5]	:=	(Modbus_hold130[59].0); //53059 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[6]	:=	(Modbus_hold130[60].0); //53060 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[7]	:=	(Modbus_hold130[61].0); //53061 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[8]	:=	(Modbus_hold130[62].0); //53062 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[9]	:=	(Modbus_hold130[63].0); //53063 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[10]	:=	(Modbus_hold130[64].0); //53064 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[11]	:=	(Modbus_hold130[65].0); //53065 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[12]	:=	(Modbus_hold130[66].0); //53066 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[13]	:=	(Modbus_hold130[67].0); //53067 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[14]	:=	(Modbus_hold130[68].0); //53068 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[15]	:=	(Modbus_hold130[69].0); //53069 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[2].abForceEnable[0]	:=	(Modbus_hold130[70].0); //53070 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[1]	:=	(Modbus_hold130[71].0); //53071 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[2]	:=	(Modbus_hold130[72].0); //53072 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[3]	:=	(Modbus_hold130[73].0); //53073 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[4]	:=	(Modbus_hold130[74].0); //53074 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[5]	:=	(Modbus_hold130[75].0); //53075 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[6]	:=	(Modbus_hold130[76].0); //53076 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[7]	:=	(Modbus_hold130[77].0); //53077 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[8]	:=	(Modbus_hold130[78].0); //53078 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[9]	:=	(Modbus_hold130[79].0); //53079 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[10]	:=	(Modbus_hold130[80].0); //53080 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[11]	:=	(Modbus_hold130[81].0); //53081 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[12]	:=	(Modbus_hold130[82].0); //53082 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[13]	:=	(Modbus_hold130[83].0); //53083 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[14]	:=	(Modbus_hold130[84].0); //53084 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[15]	:=	(Modbus_hold130[85].0); //53085 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[3].abForceEnable[0]	:=	(Modbus_hold130[86].0); //53086 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[1]	:=	(Modbus_hold130[87].0); //53087 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[2]	:=	(Modbus_hold130[88].0); //53088 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[3]	:=	(Modbus_hold130[89].0); //53089 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[4]	:=	(Modbus_hold130[90].0); //53090 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[5]	:=	(Modbus_hold130[91].0); //53091 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[6]	:=	(Modbus_hold130[92].0); //53092 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[7]	:=	(Modbus_hold130[93].0); //53093 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[8]	:=	(Modbus_hold130[94].0); //53094 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[9]	:=	(Modbus_hold130[95].0); //53095 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[10]	:=	(Modbus_hold130[96].0); //53096 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[11]	:=	(Modbus_hold130[97].0); //53097 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[12]	:=	(Modbus_hold130[98].0); //53098 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[13]	:=	(Modbus_hold130[99].0); //53099 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[14]	:=	(Modbus_hold131[0].0); //53100 Master 	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[15]	:=	(Modbus_hold131[1].0); //53101 Master 	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[4].abForceEnable[0]	:=	(Modbus_hold131[2].0); //53102 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[1]	:=	(Modbus_hold131[3].0); //53103 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[2]	:=	(Modbus_hold131[4].0); //53104 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[3]	:=	(Modbus_hold131[5].0); //53105 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[4]	:=	(Modbus_hold131[6].0); //53106 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[5]	:=	(Modbus_hold131[7].0); //53107 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[6]	:=	(Modbus_hold131[8].0); //53108 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[7]	:=	(Modbus_hold131[9].0); //53109 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[8]	:=	(Modbus_hold131[10].0); //53110 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[9]	:=	(Modbus_hold131[11].0); //53111 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[10]	:=	(Modbus_hold131[12].0); //53112 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[11]	:=	(Modbus_hold131[13].0); //53113 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[12]	:=	(Modbus_hold131[14].0); //53114 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[13]	:=	(Modbus_hold131[15].0); //53115 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[14]	:=	(Modbus_hold131[16].0); //53116 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[15]	:=	(Modbus_hold131[17].0); //53117 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[5].abForceEnable[0]	:=	(Modbus_hold131[18].0); //53118 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[1]	:=	(Modbus_hold131[19].0); //53119 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[2]	:=	(Modbus_hold131[20].0); //53120 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[3]	:=	(Modbus_hold131[21].0); //53121 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[4]	:=	(Modbus_hold131[22].0); //53122 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[5]	:=	(Modbus_hold131[23].0); //53123 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[6]	:=	(Modbus_hold131[24].0); //53124 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[7]	:=	(Modbus_hold131[25].0); //53125 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[8]	:=	(Modbus_hold131[26].0); //53126 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[9]	:=	(Modbus_hold131[27].0); //53127 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[10]	:=	(Modbus_hold131[28].0); //53128 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[11]	:=	(Modbus_hold131[29].0); //53129 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[12]	:=	(Modbus_hold131[30].0); //53130 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[13]	:=	(Modbus_hold131[31].0); //53131 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[14]	:=	(Modbus_hold131[32].0); //53132 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[15]	:=	(Modbus_hold131[33].0); //53133 Master	//260619 35CDF IO Module Array Change 6->5
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[0]	:=	(Modbus_hold131[34].0); //53134 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[1]	:=	(Modbus_hold131[35].0); //53135 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[2]	:=	(Modbus_hold131[36].0); //53136 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[3]	:=	(Modbus_hold131[37].0); //53137 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[4]	:=	(Modbus_hold131[38].0); //53138 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[5]	:=	(Modbus_hold131[39].0); //53139 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[6]	:=	(Modbus_hold131[40].0); //53140 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[7]	:=	(Modbus_hold131[41].0); //53141 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[0]	:=	(Modbus_hold131[42].0); //53142 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[1]	:=	(Modbus_hold131[43].0); //53143 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[2]	:=	(Modbus_hold131[44].0); //53144 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[3]	:=	(Modbus_hold131[45].0); //53145 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[4]	:=	(Modbus_hold131[46].0); //53146 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[5]	:=	(Modbus_hold131[47].0); //53147 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[6]	:=	(Modbus_hold131[48].0); //53148 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[7]	:=	(Modbus_hold131[49].0); //53149 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold131[50].0); //53150 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[1]	:=	(Modbus_hold131[51].0); //53151 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[2]	:=	(Modbus_hold131[52].0); //53152 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[3]	:=	(Modbus_hold131[53].0); //53153 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[0]	:=	(Modbus_hold131[54].0); //53154 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[1]	:=	(Modbus_hold131[55].0); //53155 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[2]	:=	(Modbus_hold131[56].0); //53156 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[3]	:=	(Modbus_hold131[57].0); //53157 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[0]	:=	(Modbus_hold131[58].0); //53158 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[1]	:=	(Modbus_hold131[59].0); //53159 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[2]	:=	(Modbus_hold131[60].0); //53160 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[3]	:=	(Modbus_hold131[61].0); //53161 Master
			// Main bearing temperature cylinder 12		
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[0]	:=	(Modbus_hold131[63].0); //53163 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[1]	:=	(Modbus_hold131[64].0); //53164 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[2]	:=	(Modbus_hold131[65].0); //53165 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[3]	:=	(Modbus_hold131[66].0); //53166 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[0]	:=	(Modbus_hold131[67].0); //53167 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[1]	:=	(Modbus_hold131[68].0); //53168 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[2]	:=	(Modbus_hold131[69].0); //53169 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[3]	:=	(Modbus_hold131[70].0); //53170 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[0]	:=	(Modbus_hold131[71].0); //53171 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[1]	:=	(Modbus_hold131[72].0); //53172 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[2]	:=	(Modbus_hold131[73].0); //53173 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[3]	:=	(Modbus_hold131[74].0); //53174 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[4]	:=	(Modbus_hold131[75].0); //53175 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[5]	:=	(Modbus_hold131[76].0); //53176 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[6]	:=	(Modbus_hold131[77].0); //53177 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[7]	:=	(Modbus_hold131[78].0); //53178 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[0]	:=	(Modbus_hold131[79].0); //53179 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[1]	:=	(Modbus_hold131[80].0); //53180 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[2]	:=	(Modbus_hold131[81].0); //53181 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[3]	:=	(Modbus_hold131[82].0); //53182 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[4]	:=	(Modbus_hold131[83].0); //53183 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[5]	:=	(Modbus_hold131[84].0); //53184 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[6]	:=	(Modbus_hold131[85].0); //53185 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[7]	:=	(Modbus_hold131[86].0); //53186 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[0]	:=	(Modbus_hold131[87].0); //53187 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[1]	:=	(Modbus_hold131[88].0); //53188 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[2]	:=	(Modbus_hold131[89].0); //53189 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[3]	:=	(Modbus_hold131[90].0); //53190 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[0]	:=	(Modbus_hold131[91].0); //53191 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[1]	:=	(Modbus_hold131[92].0); //53192 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[2]	:=	(Modbus_hold131[93].0); //53193 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[3]	:=	(Modbus_hold131[94].0); //53194 Master
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[0]	:=	(Modbus_hold131[95].0); //53195 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[1]	:=	(Modbus_hold131[96].0); //53196 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[2]	:=	(Modbus_hold131[97].0); //53197 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[3]	:=	(Modbus_hold131[98].0); //53198 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[4]	:=	(Modbus_hold131[99].0); //53199 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[5]	:=	(Modbus_hold132[0].0); //53200 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[6]	:=	(Modbus_hold132[1].0); //53201 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[7]	:=	(Modbus_hold132[2].0); //53202 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[0]	:=	(Modbus_hold132[3].0); //53203 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[1]	:=	(Modbus_hold132[4].0); //53204 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[2]	:=	(Modbus_hold132[5].0); //53205 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[3]	:=	(Modbus_hold132[6].0); //53206 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[4]	:=	(Modbus_hold132[7].0); //53207 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[5]	:=	(Modbus_hold132[8].0); //53208 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[6]	:=	(Modbus_hold132[9].0); //53209 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[7]	:=	(Modbus_hold132[10].0); //53210 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold132[11].0); //53211 Master		
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[1]	:=	(Modbus_hold132[12].0); //53212 Master
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[2]	:=	(Modbus_hold132[13].0); //53213 Master
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[3]	:=	(Modbus_hold132[14].0); //53214 Master
			strLecmAForce_Rx.strSpeed.abForceEnable[2]	:=	(Modbus_hold132[15].0); //53215 Master
			// TC speed B bank		
			// DVT control air pressure 2		
			// LO pressure engine inlet 3		
			// HT CW pressure jacket inlet 2		
			// LT CW pressure air cooler inlet 2		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			strLecmAForce_Rx.strPp.abForceEnable[0]	:=	(Modbus_hold132[27].0); //53227 Master
			strLecmAForce_Rx.strPp.abForceEnable[1]	:=	(Modbus_hold132[28].0); //53228 Master
			strLecmAForce_Rx.strPp.abForceEnable[2]	:=	(Modbus_hold132[29].0); //53229 Master
			strLecmAForce_Rx.strPp.abForceEnable[3]	:=	(Modbus_hold132[30].0); //53230 Master
			strLecmAForce_Rx.strPp.abForceEnable[4]	:=	(Modbus_hold132[31].0); //53231 Master
			strLecmAForce_Rx.strPp.abForceEnable[5]	:=	(Modbus_hold132[32].0); //53232 Master
			strLecmAForce_Rx.strPp.abForceEnable[6]	:=	(Modbus_hold132[33].0); //53233 Master
			strLecmAForce_Rx.strPp.abForceEnable[7]	:=	(Modbus_hold132[34].0); //53234 Master
			strLecmAForce_Rx.strPp.abForceEnable[8]	:=	(Modbus_hold132[35].0); //53235 Master
			strLecmAForce_Rx.strPp.abForceEnable[9]	:=	(Modbus_hold132[36].0); //53236 Master
			// Cylinder peak pressure B1		
			// Cylinder peak pressure B2		
			// Cylinder peak pressure B3		
			// Cylinder peak pressure B4		
			// Cylinder peak pressure B5		
			// Cylinder peak pressure B6		
			// Cylinder peak pressure B7		
			// Cylinder peak pressure B8		
			// Cylinder peak pressure B9		
			// Cylinder peak pressure B10
		
			strLecmAForce_Rx.strImep.abForceEnable[0]	:=	(Modbus_hold132[47].0); //53247 Master'
			strLecmAForce_Rx.strImep.abForceEnable[1]	:=	(Modbus_hold132[48].0); //53248 Master
			strLecmAForce_Rx.strImep.abForceEnable[2]	:=	(Modbus_hold132[49].0); //53249 Master
			strLecmAForce_Rx.strImep.abForceEnable[3]	:=	(Modbus_hold132[50].0); //53250 Master
			strLecmAForce_Rx.strImep.abForceEnable[4]	:=	(Modbus_hold132[51].0); //53251 Master
			strLecmAForce_Rx.strImep.abForceEnable[5]	:=	(Modbus_hold132[52].0); //53252 Master
			strLecmAForce_Rx.strImep.abForceEnable[6]	:=	(Modbus_hold132[53].0); //53253 Master
			strLecmAForce_Rx.strImep.abForceEnable[7]	:=	(Modbus_hold132[54].0); //53254 Master
			strLecmAForce_Rx.strImep.abForceEnable[8]	:=	(Modbus_hold132[55].0); //53255 Master
			strLecmAForce_Rx.strImep.abForceEnable[9]	:=	(Modbus_hold132[56].0); //53256 Master
			// IMEP B1		
			// IMEP B2		
			// IMEP B3		
			// IMEP B4		
			// IMEP B5		
			// IMEP B6		
			// IMEP B7		
			// IMEP B8		
			// IMEP B9		
			// IMEP B10		
			strLecmAForce_Rx.strTc.abForceEnable[0]	:=	(Modbus_hold132[67].0); //53267 Master
			strLecmAForce_Rx.strTc.abForceEnable[1]	:=	(Modbus_hold132[68].0); //53268 Master
			strLecmAForce_Rx.strTc.abForceEnable[2]	:=	(Modbus_hold132[69].0); //53269 Master
			strLecmAForce_Rx.strTc.abForceEnable[3]	:=	(Modbus_hold132[70].0); //53270 Master
			strLecmAForce_Rx.strTc.abForceEnable[4]	:=	(Modbus_hold132[71].0); //53271 Master
			strLecmAForce_Rx.strTc.abForceEnable[5]	:=	(Modbus_hold132[72].0); //53272 Master
			strLecmAForce_Rx.strTc.abForceEnable[6]	:=	(Modbus_hold132[73].0); //53273 Master
			strLecmAForce_Rx.strTc.abForceEnable[7]	:=	(Modbus_hold132[74].0); //53274 Master
			strLecmAForce_Rx.strTc.abForceEnable[8]	:=	(Modbus_hold132[75].0); //53275 Master
			strLecmAForce_Rx.strTc.abForceEnable[9]	:=	(Modbus_hold132[76].0); //53276 Master
			strLecmAForce_Rx.strTc.abForceEnable[10]	:=	(Modbus_hold132[77].0); //53277 Master
			strLecmAForce_Rx.strTc.abForceEnable[11]	:=	(Modbus_hold132[78].0); //53278 Master
			// Exhaust gas temeprature B1		
			// Exhaust gas temeprature B2		
			// Exhaust gas temeprature B3		
			// Exhaust gas temeprature B4		
			// Exhaust gas temeprature B5		
			// Exhaust gas temeprature B6		
			// Exhaust gas temeprature B7		
			// Exhaust gas temeprature B8		
			// Exhaust gas temeprature B9		
			// Exhaust gas temeprature B10		
			// Exhaust gas temeprature TC inlet B bank		
			// Exhaust gas temeprature TC outlet B bank		
			strLecmAForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_hold132[91].0); //53291 Master
			strLecmAForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_hold132[92].0); //53292 Master
			strLecmAForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_hold132[93].0); //53293 Master
			strLecmAForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_hold132[94].0); //53294 Master
			strLecmAForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_hold132[95].0); //53295 Master
			strLecmAForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_hold132[96].0); //53296 Master
			strLecmAForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_hold132[97].0); //53297 Master
			strLecmAForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_hold132[98].0); //53298 Master
			strLecmAForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_hold132[99].0); //53299 Master
			strLecmAForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_hold133[0].0); //53300 Master
			// Knock Intensity (CP) B1		
			// Knock Intensity (CP) B2		
			// Knock Intensity (CP) B3		
			// Knock Intensity (CP) B4		
			// Knock Intensity (CP) B5		
			// Knock Intensity (CP) B6		
			// Knock Intensity (CP) B7		
			// Knock Intensity (CP) B8		
			// Knock Intensity (CP) B9		
			// Knock Intensity (CP) B10		
			strKmmForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_hold133[11].0); //53311 Master
			strKmmForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_hold133[12].0); //53312 Master
			strKmmForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_hold133[13].0); //53313 Master
			strKmmForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_hold133[14].0); //53314 Master
			strKmmForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_hold133[15].0); //53315 Master
			strKmmForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_hold133[16].0); //53316 Master
			strKmmForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_hold133[17].0); //53317 Master
			strKmmForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_hold133[18].0); //53318 Master
			strKmmForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_hold133[19].0); //53319 Master
			strKmmForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_hold133[20].0); //53320 Master
			strKmmForce_Rx.strKl.abForceEnable[10]	:=	(Modbus_hold133[21].0); //53321 Master
			strKmmForce_Rx.strKl.abForceEnable[11]	:=	(Modbus_hold133[22].0); //53322 Master
			strKmmForce_Rx.strKl.abForceEnable[12]	:=	(Modbus_hold133[23].0); //53323 Master
			strKmmForce_Rx.strKl.abForceEnable[13]	:=	(Modbus_hold133[24].0); //53324 Master
			strKmmForce_Rx.strKl.abForceEnable[14]	:=	(Modbus_hold133[25].0); //53325 Master
			strKmmForce_Rx.strKl.abForceEnable[15]	:=	(Modbus_hold133[26].0); //53326 Master
			strKmmForce_Rx.strKl.abForceEnable[16]	:=	(Modbus_hold133[27].0); //53327 Master
			strKmmForce_Rx.strKl.abForceEnable[17]	:=	(Modbus_hold133[28].0); //53328 Master
			strKmmForce_Rx.strKl.abForceEnable[18]	:=	(Modbus_hold133[29].0); //53329 Master
			strKmmForce_Rx.strKl.abForceEnable[19]	:=	(Modbus_hold133[30].0); //53330 Master
		
			strLecmAForce_Rx.strRtd.abForceEnable[0] := (Modbus_hold133[31].0); //53331 Cylinder linder temperature 1
			strLecmAForce_Rx.strRtd.abForceEnable[1] := (Modbus_hold133[32].0); //53332 Cylinder linder temperature 2
			strLecmAForce_Rx.strRtd.abForceEnable[2] := (Modbus_hold133[33].0); //53333 Cylinder linder temperature 3
			strLecmAForce_Rx.strRtd.abForceEnable[3] := (Modbus_hold133[34].0); //53334 Cylinder linder temperature 4
			strLecmAForce_Rx.strRtd.abForceEnable[4] := (Modbus_hold133[35].0); //53335 Cylinder linder temperature 5
			strLecmAForce_Rx.strRtd.abForceEnable[5] := (Modbus_hold133[36].0); //53336 Cylinder linder temperature 6
			strLecmAForce_Rx.strRtd.abForceEnable[6] := (Modbus_hold133[37].0); //53337 Cylinder linder temperature 7
			strLecmAForce_Rx.strRtd.abForceEnable[7] := (Modbus_hold133[38].0); //53338 Cylinder linder temperature 8
			strLecmAForce_Rx.strTc.abForceEnable[13] := (Modbus_hold133[39].0); //53339 Cylinder linder temperature 9
			strLecmAForce_Rx.strTc.abForceEnable[14] := (Modbus_hold133[40].0); //53340 Cylinder linder temperature 10	
			// Cylinder linder temperature B1		
			// Cylinder linder temperature B2		
			// Cylinder linder temperature B3		
			// Cylinder linder temperature B4		
			// Cylinder linder temperature B5		
			// Cylinder linder temperature B6		
			// Cylinder linder temperature B7		
			// Cylinder linder temperature B8		
			// Cylinder linder temperature B9		
			// Cylinder linder temperature B10	
			
			//23-08-23 Added Heat Release
			strLecmAForce_Rx.strHr.abForceEnable[0] := (Modbus_hold133[51].0); //53351 Heat Release 1
			strLecmAForce_Rx.strHr.abForceEnable[1] := (Modbus_hold133[52].0); //53352 Heat Release 2
			strLecmAForce_Rx.strHr.abForceEnable[2] := (Modbus_hold133[53].0); //53353 Heat Release 3
			strLecmAForce_Rx.strHr.abForceEnable[3] := (Modbus_hold133[54].0); //53354 Heat Release 4
			strLecmAForce_Rx.strHr.abForceEnable[4] := (Modbus_hold133[55].0); //53355 Heat Release 5
			strLecmAForce_Rx.strHr.abForceEnable[5] := (Modbus_hold133[56].0); //53356 Heat Release 6
			strLecmAForce_Rx.strHr.abForceEnable[6] := (Modbus_hold133[57].0); //53357 Heat Release 7
			strLecmAForce_Rx.strHr.abForceEnable[7] := (Modbus_hold133[58].0); //53358 Heat Release 8
			strLecmAForce_Rx.strHr.abForceEnable[8] := (Modbus_hold133[59].0); //53359 Heat Release 9
			strLecmAForce_Rx.strHr.abForceEnable[9] := (Modbus_hold133[60].0); //53360 Heat Release 10

		
			
			gMcmIoForce.astrMcm_Di[0].abForceValue[0]	:=	(Modbus_hold135[0].0); //53500 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[1]	:=	(Modbus_hold135[1].0); //53501 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[2]	:=	(Modbus_hold135[2].0); //53502 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[3]	:=	(Modbus_hold135[3].0); //53503 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[4]	:=	(Modbus_hold135[4].0); //53504 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[5]	:=	(Modbus_hold135[5].0); //53505 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[6]	:=	(Modbus_hold135[6].0); //53506 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[7]	:=	(Modbus_hold135[7].0); //53507 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[8]	:=	(Modbus_hold135[8].0); //53508 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[9]	:=	(Modbus_hold135[9].0); //53509 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[10]	:=	(Modbus_hold135[10].0); //53510 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[11]	:=	(Modbus_hold135[11].0); //53511 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[12]	:=	(Modbus_hold135[12].0); //53512 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[13]	:=	(Modbus_hold135[13].0); //53513 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[14]	:=	(Modbus_hold135[14].0); //53514 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[15]	:=	(Modbus_hold135[15].0); //53515 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[0]	:=	(Modbus_hold135[16].0); //53516 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[1]	:=	(Modbus_hold135[17].0); //53517 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[2]	:=	(Modbus_hold135[18].0); //53518 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[3]	:=	(Modbus_hold135[19].0); //53519 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[4]	:=	(Modbus_hold135[20].0); //53520 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[5]	:=	(Modbus_hold135[21].0); //53521 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[6]	:=	(Modbus_hold135[22].0); //53522 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[7]	:=	(Modbus_hold135[23].0); //53523 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[8]	:=	(Modbus_hold135[24].0); //53524 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[9]	:=	(Modbus_hold135[25].0); //53525 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[10]	:=	(Modbus_hold135[26].0); //53526 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[11]	:=	(Modbus_hold135[27].0); //53527 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[12]	:=	(Modbus_hold135[28].0); //53528 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[13]	:=	(Modbus_hold135[29].0); //53529 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[14]	:=	(Modbus_hold135[30].0); //53530 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[15]	:=	(Modbus_hold135[31].0); //53531 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[0]	:=	(Modbus_hold135[32].0); //53532 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[1]	:=	(Modbus_hold135[33].0); //53533 Master
			//gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_hold135[34].0); //53534 Master
			//gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_hold135[35].0); //53535 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_hold135[36].0); //53536 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_hold135[37].0); //53537 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[4]	:=	(Modbus_hold135[38].0); //53538 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[5]	:=	(Modbus_hold135[39].0); //53539 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[6]	:=	(Modbus_hold135[40].0); //53540 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[7]	:=	(Modbus_hold135[41].0); //53541 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[8]	:=	(Modbus_hold135[42].0); //53542 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[9]	:=	(Modbus_hold135[43].0); //53543 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[10]	:=	(Modbus_hold135[44].0); //53544 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[11]	:=	(Modbus_hold135[45].0); //53545 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[12]	:=	(Modbus_hold135[46].0); //53546 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[13]	:=	(Modbus_hold135[47].0); //53547 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[14]	:=	(Modbus_hold135[48].0); //53548 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[15]	:=	(Modbus_hold135[49].0); //53549 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[0]	:=	(Modbus_hold135[50].0); //53550 Master	
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[1]	:=	(Modbus_hold135[51].0); //53551 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[2]	:=	(Modbus_hold135[52].0); //53552 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[3]	:=	(Modbus_hold135[53].0); //53553 Master
			gAcmIoForce.astrAcm_Di[1].abForceValue[0]	:=	(Modbus_hold135[54].0); //53554 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[1]	:=	(Modbus_hold135[55].0); //53555 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[2]	:=	(Modbus_hold135[56].0); //53556 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[3]	:=	(Modbus_hold135[57].0); //53557 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[4]	:=	(Modbus_hold135[58].0); //53558 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[5]	:=	(Modbus_hold135[59].0); //53559 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[6]	:=	(Modbus_hold135[60].0); //53560 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[7]	:=	(Modbus_hold135[61].0); //53561 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[8]	:=	(Modbus_hold135[62].0); //53562 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[9]	:=	(Modbus_hold135[63].0); //53563 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[10]	:=	(Modbus_hold135[64].0); //53564 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[11]	:=	(Modbus_hold135[65].0); //53565 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[12]	:=	(Modbus_hold135[66].0); //53566 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[13]	:=	(Modbus_hold135[67].0); //53567 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[14]	:=	(Modbus_hold135[68].0); //53568 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[15]	:=	(Modbus_hold135[69].0); //53569 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[2].abForceValue[0]	:=	(Modbus_hold135[70].0); //53570 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[1]	:=	(Modbus_hold135[71].0); //53571 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[2]	:=	(Modbus_hold135[72].0); //53572 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[3]	:=	(Modbus_hold135[73].0); //53573 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[4]	:=	(Modbus_hold135[74].0); //53574 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[5]	:=	(Modbus_hold135[75].0); //53575 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[6]	:=	(Modbus_hold135[76].0); //53576 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[7]	:=	(Modbus_hold135[77].0); //53577 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[8]	:=	(Modbus_hold135[78].0); //53578 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[9]	:=	(Modbus_hold135[79].0); //53579 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[10]	:=	(Modbus_hold135[80].0); //53580 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[11]	:=	(Modbus_hold135[81].0); //53581 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[12]	:=	(Modbus_hold135[82].0); //53582 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[13]	:=	(Modbus_hold135[83].0); //53583 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[14]	:=	(Modbus_hold135[84].0); //53584 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[15]	:=	(Modbus_hold135[85].0); //53585 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[3].abForceValue[0]	:=	(Modbus_hold135[86].0); //53586 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[1]	:=	(Modbus_hold135[87].0); //53587 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[2]	:=	(Modbus_hold135[88].0); //53588 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[3]	:=	(Modbus_hold135[89].0); //53589 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[4]	:=	(Modbus_hold135[90].0); //53590 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[5]	:=	(Modbus_hold135[91].0); //53591 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[6]	:=	(Modbus_hold135[92].0); //53592 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[7]	:=	(Modbus_hold135[93].0); //53593 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[8]	:=	(Modbus_hold135[94].0); //53594 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[9]	:=	(Modbus_hold135[95].0); //53595 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[10]	:=	(Modbus_hold135[96].0); //53596 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[11]	:=	(Modbus_hold135[97].0); //53597 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[12]	:=	(Modbus_hold135[98].0); //53598 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[13]	:=	(Modbus_hold135[99].0); //53599 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[14]	:=	(Modbus_hold136[0].0); //53600 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[15]	:=	(Modbus_hold136[1].0); //53601 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[4].abForceValue[0]	:=	(Modbus_hold136[2].0); //53602 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[1]	:=	(Modbus_hold136[3].0); //53603 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[2]	:=	(Modbus_hold136[4].0); //53604 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[3]	:=	(Modbus_hold136[5].0); //53605 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[4]	:=	(Modbus_hold136[6].0); //53606 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[5]	:=	(Modbus_hold136[7].0); //53607 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[6]	:=	(Modbus_hold136[8].0); //53608 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[7]	:=	(Modbus_hold136[9].0); //53609 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[8]	:=	(Modbus_hold136[10].0); //53610 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[9]	:=	(Modbus_hold136[11].0); //53611 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[10]	:=	(Modbus_hold136[12].0); //53612 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[11]	:=	(Modbus_hold136[13].0); //53613 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[12]	:=	(Modbus_hold136[14].0); //53614 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[13]	:=	(Modbus_hold136[15].0); //53615 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[14]	:=	(Modbus_hold136[16].0); //53616 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[15]	:=	(Modbus_hold136[17].0); //53617 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[5].abForceValue[0]	:=	(Modbus_hold136[18].0); //53618 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[1]	:=	(Modbus_hold136[19].0); //53619 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[2]	:=	(Modbus_hold136[20].0); //53620 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[3]	:=	(Modbus_hold136[21].0); //53621 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[4]	:=	(Modbus_hold136[22].0); //53622 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[5]	:=	(Modbus_hold136[23].0); //53623 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[6]	:=	(Modbus_hold136[24].0); //53624 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[7]	:=	(Modbus_hold136[25].0); //53625 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[8]	:=	(Modbus_hold136[26].0); //53626 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[9]	:=	(Modbus_hold136[27].0); //53627 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[10]	:=	(Modbus_hold136[28].0); //53628 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[11]	:=	(Modbus_hold136[29].0); //53629 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[12]	:=	(Modbus_hold136[30].0); //53630 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[13]	:=	(Modbus_hold136[31].0); //53631 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[14]	:=	(Modbus_hold136[32].0); //53632 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[15]	:=	(Modbus_hold136[33].0); //53633 Master	//260619 35CDF IO Module Array Change 6->5
			gMcmIoForce.astrMcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136[34]) / 100; //53634 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136[35]) / 100; //53635 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136[36]) / 100; //53636 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136[37]) / 100; //53637 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136[38]) / 100; //53638 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136[39]) / 100; //53639 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136[40]) / 100; //53640 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136[41]); //53641 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136[42]) / 100; //53642 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136[43]) / 100; //53643 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136[44]) / 100; //53644 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136[45]) / 100; //53645 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136[46]) / 100; //53646 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136[47]) / 100; //53647 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136[48]) / 100; //53648 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136[49]) / 100; //53649 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[50]) / 10; //53650 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[51]) / 10; //53651 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[52]) / 10; //53652 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[53]) / 10; //53653 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[54]) / 10; //53654 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[55]) / 10; //53655 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[56]) / 10; //53656 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[57]) / 10; //53657 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[58]) / 10; //53658 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[59]) / 10; //53659 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[60]) / 10; //53660 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[61]) / 10; //53661 Master
			// Main bearing temperature cylinder 12		
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[63]) / 10; //53663 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[64]) / 10; //53664 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[65]) / 10; //53665 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[66]) / 10; //53666 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[67]) / 10; //53667 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[68]) / 10; //53668 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[69]) / 10; //53669 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[70]) / 10; //53670 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136[71]) / 100; //53671 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136[72]) / 100; //53672 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136[73]) / 100; //53673 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136[74]) / 100; //53674 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136[75]) / 100; //53675 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136[76]) / 100; //53676 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136[77]) / 100; //53677 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136[78]) / 100; //53678 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136[79]) / 100; //53679 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136[80]) / 100; //53680 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136[81]) / 10; //53681 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136[82]) / 100; //53682 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136[83]) / 100; //53683 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136[84]) / 100; //53684 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136[85]) / 100; //53685 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136[86]) / 100; //53686 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[87]) / 10; //53687 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[88]) / 10; //53688 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[89]) / 10; //53689 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[90]) / 10; //53690 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136[91]) / 10; //53691 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136[92]) / 10; //53692 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136[93]) / 10; //53693 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136[94]) / 10; //53694 Master
			gAcmIoForce.astrAcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136[95]) / 10; //53695 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136[96]) / 100; //53696 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136[97]) / 100; //53697 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136[98]) / 100; //53698 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136[99]) / 100; //53699 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold137[0]) / 10; //53700 Master									//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold137[1]) / 100; //53701 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold137[2]) / 100; //53702 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold137[3]) / 100; //53703 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold137[4]) / 10; //53704 Master									//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold137[5]) / 10; //53705 Master									//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[3]	:=	(INT_TO_REAL(Modbus_hold137[6]) / 10)*IF_PARAMETER[402]/100.0; //53706 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold137[7]) / 10; //53707 Master									//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold137[8]) / 10; //53708 Master									//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold137[9]) / 10; //53709 Master									//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold137[10]) / 10; //53710 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold137[11]) / 10; //53711 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold137[12]) / 10; //53712 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold137[13]) / 10; //53713 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold137[14]) / 10; //53714 Master
			strLecmAForce_Rx.strSpeed.fSpeed[2]	:=	INT_TO_REAL(Modbus_hold137[15]) / 100; //53715 Master
			// TC speed B bank		
			// DVT control air pressure 2		
			// LO pressure engine inlet 3		
			// HT CW pressure jacket inlet 2		
			// LT CW pressure air cooler inlet 2		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			strLecmAForce_Rx.strPp.adPeakPressure[0]	:=	INT_TO_REAL(Modbus_hold137[27]) / 10; //53727 Master
			strLecmAForce_Rx.strPp.adPeakPressure[1]	:=	INT_TO_REAL(Modbus_hold137[28]) / 10; //53728 Master
			strLecmAForce_Rx.strPp.adPeakPressure[2]	:=	INT_TO_REAL(Modbus_hold137[29]) / 10; //53729 Master
			strLecmAForce_Rx.strPp.adPeakPressure[3]	:=	INT_TO_REAL(Modbus_hold137[30]) / 10; //53730 Master
			strLecmAForce_Rx.strPp.adPeakPressure[4]	:=	INT_TO_REAL(Modbus_hold137[31]) / 10; //53731 Master
			strLecmAForce_Rx.strPp.adPeakPressure[5]	:=	INT_TO_REAL(Modbus_hold137[32]) / 10; //53732 Master
			strLecmAForce_Rx.strPp.adPeakPressure[6]	:=	INT_TO_REAL(Modbus_hold137[33]) / 10; //53733 Master
			strLecmAForce_Rx.strPp.adPeakPressure[7]	:=	INT_TO_REAL(Modbus_hold137[34]) / 10; //53734 Master
			strLecmAForce_Rx.strPp.adPeakPressure[8]	:=	INT_TO_REAL(Modbus_hold137[35]) / 10; //53735 Master
			strLecmAForce_Rx.strPp.adPeakPressure[9]	:=	INT_TO_REAL(Modbus_hold137[36]) / 10; //53736 Master
			// Cylinder peak pressure B1		
			// Cylinder peak pressure B2		
			// Cylinder peak pressure B3		
			// Cylinder peak pressure B4		
			// Cylinder peak pressure B5		
			// Cylinder peak pressure B6		
			// Cylinder peak pressure B7		
			// Cylinder peak pressure B8		
			// Cylinder peak pressure B9		
			// Cylinder peak pressure B10		
			strLecmAForce_Rx.strImep.adImep[0]	:=	INT_TO_REAL(Modbus_hold137[47]) / 100; //53747 Master
			strLecmAForce_Rx.strImep.adImep[1]	:=	INT_TO_REAL(Modbus_hold137[48]) / 100; //53748 Master
			strLecmAForce_Rx.strImep.adImep[2]	:=	INT_TO_REAL(Modbus_hold137[49]) / 100; //53749 Master
			strLecmAForce_Rx.strImep.adImep[3]	:=	INT_TO_REAL(Modbus_hold137[50]) / 100; //53750 Master
			strLecmAForce_Rx.strImep.adImep[4]	:=	INT_TO_REAL(Modbus_hold137[51]) / 100; //53751 Master
			strLecmAForce_Rx.strImep.adImep[5]	:=	INT_TO_REAL(Modbus_hold137[52]) / 100; //53752 Master
			strLecmAForce_Rx.strImep.adImep[6]	:=	INT_TO_REAL(Modbus_hold137[53]) / 100; //53753 Master
			strLecmAForce_Rx.strImep.adImep[7]	:=	INT_TO_REAL(Modbus_hold137[54]) / 100; //53754 Master
			strLecmAForce_Rx.strImep.adImep[8]	:=	INT_TO_REAL(Modbus_hold137[55]) / 100; //53755 Master
			strLecmAForce_Rx.strImep.adImep[9]	:=	INT_TO_REAL(Modbus_hold137[56]) / 100; //53756 Master
			// IMEP B1		
			// IMEP B2		
			// IMEP B3		
			// IMEP B4		
			// IMEP B5		
			// IMEP B6		
			// IMEP B7		
			// IMEP B8		
			// IMEP B9		
			// IMEP B10		
			strLecmAForce_Rx.strTc.fTc[0]	:=	INT_TO_REAL(Modbus_hold137[67]) / 10; //53767 Master
			strLecmAForce_Rx.strTc.fTc[1]	:=	INT_TO_REAL(Modbus_hold137[68]) / 10; //53768 Master
			strLecmAForce_Rx.strTc.fTc[2]	:=	INT_TO_REAL(Modbus_hold137[69]) / 10; //53769 Master
			strLecmAForce_Rx.strTc.fTc[3]	:=	INT_TO_REAL(Modbus_hold137[70]) / 10; //53770 Master
			strLecmAForce_Rx.strTc.fTc[4]	:=	INT_TO_REAL(Modbus_hold137[71]) / 10; //53771 Master
			strLecmAForce_Rx.strTc.fTc[5]	:=	INT_TO_REAL(Modbus_hold137[72]) / 10; //53772 Master
			strLecmAForce_Rx.strTc.fTc[6]	:=	INT_TO_REAL(Modbus_hold137[73]) / 10; //53773 Master
			strLecmAForce_Rx.strTc.fTc[7]	:=	INT_TO_REAL(Modbus_hold137[74]) / 10; //53774 Master
			strLecmAForce_Rx.strTc.fTc[8]	:=	INT_TO_REAL(Modbus_hold137[75]) / 10; //53775 Master
			strLecmAForce_Rx.strTc.fTc[9]	:=	INT_TO_REAL(Modbus_hold137[76]) / 10; //53776 Master
			strLecmAForce_Rx.strTc.fTc[10]	:=	INT_TO_REAL(Modbus_hold137[77]) / 10; //53777 Master
			strLecmAForce_Rx.strTc.fTc[11]	:=	INT_TO_REAL(Modbus_hold137[78]) / 10; //53778 Master
			// Exhaust gas temeprature B1		
			// Exhaust gas temeprature B2		
			// Exhaust gas temeprature B3		
			// Exhaust gas temeprature B4		
			// Exhaust gas temeprature B5		
			// Exhaust gas temeprature B6		
			// Exhaust gas temeprature B7		
			// Exhaust gas temeprature B8		
			// Exhaust gas temeprature B9		
			// Exhaust gas temeprature B10		
			// Exhaust gas temeprature TC inlet B bank		
			// Exhaust gas temeprature TC outlet B bank		
			strLecmAForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_hold137[91]); //53791 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_hold137[92]); //53792 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_hold137[93]); //53793 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_hold137[94]); //53794 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_hold137[95]); //53795 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_hold137[96]); //53796 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_hold137[97]); //53797 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_hold137[98]); //53798 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_hold137[99]); //53799 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_hold138[0]); //53800 Master
			// Knock Intensity (CP) B1		
			// Knock Intensity (CP) B2		
			// Knock Intensity (CP) B3		
			// Knock Intensity (CP) B4		
			// Knock Intensity (CP) B5		
			// Knock Intensity (CP) B6		
			// Knock Intensity (CP) B7		
			// Knock Intensity (CP) B8		
			// Knock Intensity (CP) B9		
			// Knock Intensity (CP) B10		
			strKmmForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_hold138[11]); //53811 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_hold138[12]); //53812 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_hold138[13]); //53813 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_hold138[14]); //53814 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_hold138[15]); //53815 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_hold138[16]); //53816 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_hold138[17]); //53817 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_hold138[18]); //53818 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_hold138[19]); //53819 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_hold138[20]); //53820 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[10]	:=	INT_TO_USINT(Modbus_hold138[21]); //53821 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[11]	:=	INT_TO_USINT(Modbus_hold138[22]); //53822 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[12]	:=	INT_TO_USINT(Modbus_hold138[23]); //53823 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[13]	:=	INT_TO_USINT(Modbus_hold138[24]); //53824 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[14]	:=	INT_TO_USINT(Modbus_hold138[25]); //53825 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[15]	:=	INT_TO_USINT(Modbus_hold138[26]); //53826 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[16]	:=	INT_TO_USINT(Modbus_hold138[27]); //53827 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[17]	:=	INT_TO_USINT(Modbus_hold138[28]); //53828 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[18]	:=	INT_TO_USINT(Modbus_hold138[29]); //53829 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[19]	:=	INT_TO_USINT(Modbus_hold138[30]); //53830 Master
		
			strLecmAForce_Rx.strRtd.fRtd[0]	:=	INT_TO_REAL(Modbus_hold138[31]) / 10; //53831 Master Cylinder linder temperature 0
			strLecmAForce_Rx.strRtd.fRtd[1]	:=	INT_TO_REAL(Modbus_hold138[32]) / 10; //53832 Master Cylinder linder temperature 1
			strLecmAForce_Rx.strRtd.fRtd[2]	:=	INT_TO_REAL(Modbus_hold138[33]) / 10; //53833 Master Cylinder linder temperature 2
			strLecmAForce_Rx.strRtd.fRtd[3]	:=	INT_TO_REAL(Modbus_hold138[34]) / 10; //53834 Master Cylinder linder temperature 3
			strLecmAForce_Rx.strRtd.fRtd[4]	:=	INT_TO_REAL(Modbus_hold138[35]) / 10; //53835 Master Cylinder linder temperature 4
			strLecmAForce_Rx.strRtd.fRtd[5]	:=	INT_TO_REAL(Modbus_hold138[36]) / 10; //53836 Master Cylinder linder temperature 5
			strLecmAForce_Rx.strRtd.fRtd[6]	:=	INT_TO_REAL(Modbus_hold138[37]) / 10; //53837 Master Cylinder linder temperature 6
			strLecmAForce_Rx.strRtd.fRtd[7]	:=	INT_TO_REAL(Modbus_hold138[38]) / 10; //53838 Master Cylinder linder temperature 7
			strLecmAForce_Rx.strTc.fTc[13]	:=	INT_TO_REAL(Modbus_hold138[39]) / 10; //53839 Master Cylinder linder temperature 8
			strLecmAForce_Rx.strTc.fTc[14]	:=	INT_TO_REAL(Modbus_hold138[40]) / 10; //53839 Master Cylinder linder temperature 9		
			// Cylinder linder temperature 10		
			// Cylinder linder temperature B1		
			// Cylinder linder temperature B2		
			// Cylinder linder temperature B3		
			// Cylinder linder temperature B4		
			// Cylinder linder temperature B5		
			// Cylinder linder temperature B6		
			// Cylinder linder temperature B7		
			// Cylinder linder temperature B8		
			// Cylinder linder temperature B9		
			// Cylinder linder temperature B10	
			//23-08-23 Added Heat Release
			strLecmAForce_Rx.strHr.adHeatRelease[0]	:=	INT_TO_REAL(Modbus_hold138[51]) / 1000; //53851 Heat Release 0
			strLecmAForce_Rx.strHr.adHeatRelease[1]	:=	INT_TO_REAL(Modbus_hold138[52]) / 1000; //53852 Heat Release 1
			strLecmAForce_Rx.strHr.adHeatRelease[2]	:=	INT_TO_REAL(Modbus_hold138[53]) / 1000; //53853 Heat Release 2
			strLecmAForce_Rx.strHr.adHeatRelease[3]	:=	INT_TO_REAL(Modbus_hold138[54]) / 1000; //53854 Heat Release 3
			strLecmAForce_Rx.strHr.adHeatRelease[4]	:=	INT_TO_REAL(Modbus_hold138[55]) / 1000; //53855 Heat Release 4
			strLecmAForce_Rx.strHr.adHeatRelease[5]	:=	INT_TO_REAL(Modbus_hold138[56]) / 1000; //53856 Heat Release 5
			strLecmAForce_Rx.strHr.adHeatRelease[6]	:=	INT_TO_REAL(Modbus_hold138[57]) / 1000; //53857 Heat Release 6
			strLecmAForce_Rx.strHr.adHeatRelease[7]	:=	INT_TO_REAL(Modbus_hold138[58]) / 1000; //53858 Heat Release 7
			strLecmAForce_Rx.strHr.adHeatRelease[8]	:=	INT_TO_REAL(Modbus_hold138[59]) / 1000; //53859 Heat Release 8
			strLecmAForce_Rx.strHr.adHeatRelease[9]	:=	INT_TO_REAL(Modbus_hold138[60]) / 1000; //53860 Heat Release 9
	
			
			
				// 17.sep.21 added
				gEsmIoForce.astrEsm_Ai[0].abForceEnable[0]	:=	(Modbus_hold132[18].0); //53218 PT622 Force enable
				gEsmIoForce.astrEsm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold137[18]) / 100; //53718 PT622
				gEsmIoForce.astrEsm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold132[19].0); //53219 TE762 Force enable
				gEsmIoForce.astrEsm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold137[19]) / 10; //53719 TE762
			
			
			ELSIF Modbus_hold15_2[2].0 = TRUE THEN
				gMcmIoForce.astrMcm_Di[0].abForceEnable[0]	:=	(Modbus_hold130_2[0].0); //53000 Master
				gMcmIoForce.astrMcm_Di[0].abForceEnable[1]	:=	(Modbus_hold130_2[1].0); //53001 Master
				gMcmIoForce.astrMcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130_2[2].0); //53002 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130_2[3].0); //53003 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[4]	:=	(Modbus_hold130_2[4].0); //53004 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[5]	:=	(Modbus_hold130_2[5].0); //53005 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[6]	:=	(Modbus_hold130_2[6].0); //53006 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[7]	:=	(Modbus_hold130_2[7].0); //53007 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[8]	:=	(Modbus_hold130_2[8].0); //53008 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[9]	:=	(Modbus_hold130_2[9].0); //53009 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[10]	:=	(Modbus_hold130_2[10].0); //53010 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[11]	:=	(Modbus_hold130_2[11].0); //53011 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[12]	:=	(Modbus_hold130_2[12].0); //53012 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[13]	:=	(Modbus_hold130_2[13].0); //53013 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[14]	:=	(Modbus_hold130_2[14].0); //53014 Master
			gMcmIoForce.astrMcm_Di[0].abForceEnable[15]	:=	(Modbus_hold130_2[15].0); //53015 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[0]	:=	(Modbus_hold130_2[16].0); //53016 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[1]	:=	(Modbus_hold130_2[17].0); //53017 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[2]	:=	(Modbus_hold130_2[18].0); //53018 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[3]	:=	(Modbus_hold130_2[19].0); //53019 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[4]	:=	(Modbus_hold130_2[20].0); //53020 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[5]	:=	(Modbus_hold130_2[21].0); //53021 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[6]	:=	(Modbus_hold130_2[22].0); //53022 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[7]	:=	(Modbus_hold130_2[23].0); //53023 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[8]	:=	(Modbus_hold130_2[24].0); //53024 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[9]	:=	(Modbus_hold130_2[25].0); //53025 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[10]	:=	(Modbus_hold130_2[26].0); //53026 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[11]	:=	(Modbus_hold130_2[27].0); //53027 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[12]	:=	(Modbus_hold130_2[28].0); //53028 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[13]	:=	(Modbus_hold130_2[29].0); //53029 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[14]	:=	(Modbus_hold130_2[30].0); //53030 Master
			gMcmIoForce.astrMcm_Di[1].abForceEnable[15]	:=	(Modbus_hold130_2[31].0); //53031 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[0]	:=	(Modbus_hold130_2[32].0); //53032 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[1]	:=	(Modbus_hold130_2[33].0); //53033 Master
			//gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130_2[34].0); //53034 Master
			//gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130_2[35].0); //53035 Master
			gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_hold130_2[36].0); //53036 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_hold130_2[37].0); //53037 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[4]	:=	(Modbus_hold130_2[38].0); //53038 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[5]	:=	(Modbus_hold130_2[39].0); //53039 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[6]	:=	(Modbus_hold130_2[40].0); //53040 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[7]	:=	(Modbus_hold130_2[41].0); //53041 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[8]	:=	(Modbus_hold130_2[42].0); //53042 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[9]	:=	(Modbus_hold130_2[43].0); //53043 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[10]	:=	(Modbus_hold130_2[44].0); //53044 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[11]	:=	(Modbus_hold130_2[45].0); //53045 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[12]	:=	(Modbus_hold130_2[46].0); //53046 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[13]	:=	(Modbus_hold130_2[47].0); //53047 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[14]	:=	(Modbus_hold130_2[48].0); //53048 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceEnable[15]	:=	(Modbus_hold130_2[49].0); //53049 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[0]	:=	(Modbus_hold130_2[50].0); //53050 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[1]	:=	(Modbus_hold130_2[51].0); //53051 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[2]	:=	(Modbus_hold130_2[52].0); //53052 Master
			gAcmIoForce.astrAcm_DiWb[0].abForceEnable[3]	:=	(Modbus_hold130_2[53].0); //53053 Master
			gAcmIoForce.astrAcm_Di[1].abForceEnable[0]	:=	(Modbus_hold130_2[54].0); //53054 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[1]	:=	(Modbus_hold130_2[55].0); //53055 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[2]	:=	(Modbus_hold130_2[56].0); //53056 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[3]	:=	(Modbus_hold130_2[57].0); //53057 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[4]	:=	(Modbus_hold130_2[58].0); //53058 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[5]	:=	(Modbus_hold130_2[59].0); //53059 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[6]	:=	(Modbus_hold130_2[60].0); //53060 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[7]	:=	(Modbus_hold130_2[61].0); //53061 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[8]	:=	(Modbus_hold130_2[62].0); //53062 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[9]	:=	(Modbus_hold130_2[63].0); //53063 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[10]	:=	(Modbus_hold130_2[64].0); //53064 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[11]	:=	(Modbus_hold130_2[65].0); //53065 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[12]	:=	(Modbus_hold130_2[66].0); //53066 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[13]	:=	(Modbus_hold130_2[67].0); //53067 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[14]	:=	(Modbus_hold130_2[68].0); //53068 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceEnable[15]	:=	(Modbus_hold130_2[69].0); //53069 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[2].abForceEnable[0]	:=	(Modbus_hold130_2[70].0); //53070 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[1]	:=	(Modbus_hold130_2[71].0); //53071 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[2]	:=	(Modbus_hold130_2[72].0); //53072 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[3]	:=	(Modbus_hold130_2[73].0); //53073 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[4]	:=	(Modbus_hold130_2[74].0); //53074 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[5]	:=	(Modbus_hold130_2[75].0); //53075 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[6]	:=	(Modbus_hold130_2[76].0); //53076 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[7]	:=	(Modbus_hold130_2[77].0); //53077 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[8]	:=	(Modbus_hold130_2[78].0); //53078 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[9]	:=	(Modbus_hold130_2[79].0); //53079 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[10]	:=	(Modbus_hold130_2[80].0); //53080 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[11]	:=	(Modbus_hold130_2[81].0); //53081 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[12]	:=	(Modbus_hold130_2[82].0); //53082 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[13]	:=	(Modbus_hold130_2[83].0); //53083 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[14]	:=	(Modbus_hold130_2[84].0); //53084 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceEnable[15]	:=	(Modbus_hold130_2[85].0); //53085 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[3].abForceEnable[0]	:=	(Modbus_hold130_2[86].0); //53086 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[1]	:=	(Modbus_hold130_2[87].0); //53087 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[2]	:=	(Modbus_hold130_2[88].0); //53088 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[3]	:=	(Modbus_hold130_2[89].0); //53089 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[4]	:=	(Modbus_hold130_2[90].0); //53090 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[5]	:=	(Modbus_hold130_2[91].0); //53091 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[6]	:=	(Modbus_hold130_2[92].0); //53092 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[7]	:=	(Modbus_hold130_2[93].0); //53093 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[8]	:=	(Modbus_hold130_2[94].0); //53094 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[9]	:=	(Modbus_hold130_2[95].0); //53095 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[10]	:=	(Modbus_hold130_2[96].0); //53096 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[11]	:=	(Modbus_hold130_2[97].0); //53097 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[12]	:=	(Modbus_hold130_2[98].0); //53098 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[13]	:=	(Modbus_hold130_2[99].0); //53099 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[14]	:=	(Modbus_hold131_2[0].0); //53100 Master		//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceEnable[15]	:=	(Modbus_hold131_2[1].0); //53101 Master		//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[4].abForceEnable[0]	:=	(Modbus_hold131_2[2].0); //53102 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[1]	:=	(Modbus_hold131_2[3].0); //53103 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[2]	:=	(Modbus_hold131_2[4].0); //53104 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[3]	:=	(Modbus_hold131_2[5].0); //53105 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[4]	:=	(Modbus_hold131_2[6].0); //53106 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[5]	:=	(Modbus_hold131_2[7].0); //53107 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[6]	:=	(Modbus_hold131_2[8].0); //53108 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[7]	:=	(Modbus_hold131_2[9].0); //53109 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[8]	:=	(Modbus_hold131_2[10].0); //53110 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[9]	:=	(Modbus_hold131_2[11].0); //53111 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[10]	:=	(Modbus_hold131_2[12].0); //53112 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[11]	:=	(Modbus_hold131_2[13].0); //53113 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[12]	:=	(Modbus_hold131_2[14].0); //53114 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[13]	:=	(Modbus_hold131_2[15].0); //53115 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[14]	:=	(Modbus_hold131_2[16].0); //53116 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceEnable[15]	:=	(Modbus_hold131_2[17].0); //53117 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[5].abForceEnable[0]	:=	(Modbus_hold131_2[18].0); //53118 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[1]	:=	(Modbus_hold131_2[19].0); //53119 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[2]	:=	(Modbus_hold131_2[20].0); //53120 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[3]	:=	(Modbus_hold131_2[21].0); //53121 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[4]	:=	(Modbus_hold131_2[22].0); //53122 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[5]	:=	(Modbus_hold131_2[23].0); //53123 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[6]	:=	(Modbus_hold131_2[24].0); //53124 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[7]	:=	(Modbus_hold131_2[25].0); //53125 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[8]	:=	(Modbus_hold131_2[26].0); //53126 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[9]	:=	(Modbus_hold131_2[27].0); //53127 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[10]	:=	(Modbus_hold131_2[28].0); //53128 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[11]	:=	(Modbus_hold131_2[29].0); //53129 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[12]	:=	(Modbus_hold131_2[30].0); //53130 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[13]	:=	(Modbus_hold131_2[31].0); //53131 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[14]	:=	(Modbus_hold131_2[32].0); //53132 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceEnable[15]	:=	(Modbus_hold131_2[33].0); //53133 Master	//260619 35CDF IO Module Array Change 6->5
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[0]	:=	(Modbus_hold131_2[34].0); //53134 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[1]	:=	(Modbus_hold131_2[35].0); //53135 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[2]	:=	(Modbus_hold131_2[36].0); //53136 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[3]	:=	(Modbus_hold131_2[37].0); //53137 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[4]	:=	(Modbus_hold131_2[38].0); //53138 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[5]	:=	(Modbus_hold131_2[39].0); //53139 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[6]	:=	(Modbus_hold131_2[40].0); //53140 Master
			gMcmIoForce.astrMcm_Ai[0].abForceEnable[7]	:=	(Modbus_hold131_2[41].0); //53141 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[0]	:=	(Modbus_hold131_2[42].0); //53142 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[1]	:=	(Modbus_hold131_2[43].0); //53143 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[2]	:=	(Modbus_hold131_2[44].0); //53144 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[3]	:=	(Modbus_hold131_2[45].0); //53145 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[4]	:=	(Modbus_hold131_2[46].0); //53146 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[5]	:=	(Modbus_hold131_2[47].0); //53147 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[6]	:=	(Modbus_hold131_2[48].0); //53148 Master
			gMcmIoForce.astrMcm_Ai[1].abForceEnable[7]	:=	(Modbus_hold131_2[49].0); //53149 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold131_2[50].0); //53150 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[1]	:=	(Modbus_hold131_2[51].0); //53151 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[2]	:=	(Modbus_hold131_2[52].0); //53152 Master
			gMcmIoForce.astrMcm_Rtd[0].abForceEnable[3]	:=	(Modbus_hold131_2[53].0); //53153 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[0]	:=	(Modbus_hold131_2[54].0); //53154 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[1]	:=	(Modbus_hold131_2[55].0); //53155 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[2]	:=	(Modbus_hold131_2[56].0); //53156 Master
			gMcmIoForce.astrMcm_Rtd[1].abForceEnable[3]	:=	(Modbus_hold131_2[57].0); //53157 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[0]	:=	(Modbus_hold131_2[58].0); //53158 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[1]	:=	(Modbus_hold131_2[59].0); //53159 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[2]	:=	(Modbus_hold131_2[60].0); //53160 Master
			gMcmIoForce.astrMcm_Rtd[2].abForceEnable[3]	:=	(Modbus_hold131_2[61].0); //53161 Master
			// Main bearing temperature cylinder 12		
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[0]	:=	(Modbus_hold131_2[63].0); //53163 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[1]	:=	(Modbus_hold131_2[64].0); //53164 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[2]	:=	(Modbus_hold131_2[65].0); //53165 Master
			gMcmIoForce.astrMcm_Rtd[3].abForceEnable[3]	:=	(Modbus_hold131_2[66].0); //53166 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[0]	:=	(Modbus_hold131_2[67].0); //53167 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[1]	:=	(Modbus_hold131_2[68].0); //53168 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[2]	:=	(Modbus_hold131_2[69].0); //53169 Master
			gMcmIoForce.astrMcm_Rtd[4].abForceEnable[3]	:=	(Modbus_hold131_2[70].0); //53170 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[0]	:=	(Modbus_hold131_2[71].0); //53171 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[1]	:=	(Modbus_hold131_2[72].0); //53172 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[2]	:=	(Modbus_hold131_2[73].0); //53173 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[3]	:=	(Modbus_hold131_2[74].0); //53174 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[4]	:=	(Modbus_hold131_2[75].0); //53175 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[5]	:=	(Modbus_hold131_2[76].0); //53176 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[6]	:=	(Modbus_hold131_2[77].0); //53177 Master
			gMcmIoForce.astrMcm_Ai[2].abForceEnable[7]	:=	(Modbus_hold131_2[78].0); //53178 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[0]	:=	(Modbus_hold131_2[79].0); //53179 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[1]	:=	(Modbus_hold131_2[80].0); //53180 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[2]	:=	(Modbus_hold131_2[81].0); //53181 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[3]	:=	(Modbus_hold131_2[82].0); //53182 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[4]	:=	(Modbus_hold131_2[83].0); //53183 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[5]	:=	(Modbus_hold131_2[84].0); //53184 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[6]	:=	(Modbus_hold131_2[85].0); //53185 Master
			gMcmIoForce.astrMcm_Ai[3].abForceEnable[7]	:=	(Modbus_hold131_2[86].0); //53186 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[0]	:=	(Modbus_hold131_2[87].0); //53187 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[1]	:=	(Modbus_hold131_2[88].0); //53188 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[2]	:=	(Modbus_hold131_2[89].0); //53189 Master
			gMcmIoForce.astrMcm_Rtd[5].abForceEnable[3]	:=	(Modbus_hold131_2[90].0); //53190 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[0]	:=	(Modbus_hold131_2[91].0); //53191 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[1]	:=	(Modbus_hold131_2[92].0); //53192 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[2]	:=	(Modbus_hold131_2[93].0); //53193 Master
			gMcmIoForce.astrMcm_Rtd[6].abForceEnable[3]	:=	(Modbus_hold131_2[94].0); //53194 Master
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[0]	:=	(Modbus_hold131_2[95].0); //53195 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[1]	:=	(Modbus_hold131_2[96].0); //53196 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[2]	:=	(Modbus_hold131_2[97].0); //53197 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[3]	:=	(Modbus_hold131_2[98].0); //53198 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[4]	:=	(Modbus_hold131_2[99].0); //53199 Master		//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[5]	:=	(Modbus_hold132_2[0].0); //53200 Master			//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[6]	:=	(Modbus_hold132_2[1].0); //53201 Master			//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].abForceEnable[7]	:=	(Modbus_hold132_2[2].0); //53202 Master			//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[0]	:=	(Modbus_hold132_2[3].0); //53203 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[1]	:=	(Modbus_hold132_2[4].0); //53204 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[2]	:=	(Modbus_hold132_2[5].0); //53205 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[3]	:=	(Modbus_hold132_2[6].0); //53206 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[4]	:=	(Modbus_hold132_2[7].0); //53207 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[5]	:=	(Modbus_hold132_2[8].0); //53208 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[6]	:=	(Modbus_hold132_2[9].0); //53209 Master			//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].abForceEnable[7]	:=	(Modbus_hold132_2[10].0); //53210 Master		//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold132_2[11].0); //53211 Master
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[1]	:=	(Modbus_hold132_2[12].0); //53212 Master
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[2]	:=	(Modbus_hold132_2[13].0); //53213 Master
			gAcmIoForce.astrAcm_Rtd[0].abForceEnable[3]	:=	(Modbus_hold132_2[14].0); //53214 Master
			strLecmAForce_Rx.strSpeed.abForceEnable[2]	:=	(Modbus_hold132_2[15].0); //53215 Master
			// TC speed B bank		
			// DVT control air pressure 2		
			// LO pressure engine inlet 3		
			// HT CW pressure jacket inlet 2		
			// LT CW pressure air cooler inlet 2		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			strLecmAForce_Rx.strPp.abForceEnable[0]	:=	(Modbus_hold132_2[27].0); //53227 Master
			strLecmAForce_Rx.strPp.abForceEnable[1]	:=	(Modbus_hold132_2[28].0); //53228 Master
			strLecmAForce_Rx.strPp.abForceEnable[2]	:=	(Modbus_hold132_2[29].0); //53229 Master
			strLecmAForce_Rx.strPp.abForceEnable[3]	:=	(Modbus_hold132_2[30].0); //53230 Master
			strLecmAForce_Rx.strPp.abForceEnable[4]	:=	(Modbus_hold132_2[31].0); //53231 Master
			strLecmAForce_Rx.strPp.abForceEnable[5]	:=	(Modbus_hold132_2[32].0); //53232 Master
			strLecmAForce_Rx.strPp.abForceEnable[6]	:=	(Modbus_hold132_2[33].0); //53233 Master
			strLecmAForce_Rx.strPp.abForceEnable[7]	:=	(Modbus_hold132_2[34].0); //53234 Master
			strLecmAForce_Rx.strPp.abForceEnable[8]	:=	(Modbus_hold132_2[35].0); //53235 Master
			strLecmAForce_Rx.strPp.abForceEnable[9]	:=	(Modbus_hold132_2[36].0); //53236 Master
			// Cylinder peak pressure B1		
			// Cylinder peak pressure B2		
			// Cylinder peak pressure B3		
			// Cylinder peak pressure B4		
			// Cylinder peak pressure B5		
			// Cylinder peak pressure B6		
			// Cylinder peak pressure B7		
			// Cylinder peak pressure B8		
			// Cylinder peak pressure B9		
				// Cylinder peak pressure B10		
			IF ((Modbus_hold138_2[71].0) = TRUE) THEN
				FOR loop := 0 TO 9 DO
					strLecmAForce_Rx.strImep.abForceEnable[loop]	:= 1;
					strLecmAForce_Rx.strImep.adImep[loop]	:= INT_TO_REAL(Modbus_hold138_2[72]) / 100;
				END_FOR;
			END_IF;

			IF ((Modbus_hold138_2[71].0) = FALSE) THEN 
			strLecmAForce_Rx.strImep.abForceEnable[0]	:=	(Modbus_hold132_2[47].0); //53247 Master
			strLecmAForce_Rx.strImep.abForceEnable[1]	:=	(Modbus_hold132_2[48].0); //53248 Master
			strLecmAForce_Rx.strImep.abForceEnable[2]	:=	(Modbus_hold132_2[49].0); //53249 Master
			strLecmAForce_Rx.strImep.abForceEnable[3]	:=	(Modbus_hold132_2[50].0); //53250 Master
			strLecmAForce_Rx.strImep.abForceEnable[4]	:=	(Modbus_hold132_2[51].0); //53251 Master
			strLecmAForce_Rx.strImep.abForceEnable[5]	:=	(Modbus_hold132_2[52].0); //53252 Master
			strLecmAForce_Rx.strImep.abForceEnable[6]	:=	(Modbus_hold132_2[53].0); //53253 Master
			strLecmAForce_Rx.strImep.abForceEnable[7]	:=	(Modbus_hold132_2[54].0); //53254 Master
			strLecmAForce_Rx.strImep.abForceEnable[8]	:=	(Modbus_hold132_2[55].0); //53255 Master
			strLecmAForce_Rx.strImep.abForceEnable[9]	:=	(Modbus_hold132_2[56].0); //53256 Master
			END_IF;
			// IMEP B1		
			// IMEP B2		
			// IMEP B3		
			// IMEP B4		
			// IMEP B5		
			// IMEP B6		
			// IMEP B7		
			// IMEP B8		
			// IMEP B9		
			// IMEP B10		
			strLecmAForce_Rx.strTc.abForceEnable[0]	:=	(Modbus_hold132_2[67].0); //53267 Master
			strLecmAForce_Rx.strTc.abForceEnable[1]	:=	(Modbus_hold132_2[68].0); //53268 Master
			strLecmAForce_Rx.strTc.abForceEnable[2]	:=	(Modbus_hold132_2[69].0); //53269 Master
			strLecmAForce_Rx.strTc.abForceEnable[3]	:=	(Modbus_hold132_2[70].0); //53270 Master
			strLecmAForce_Rx.strTc.abForceEnable[4]	:=	(Modbus_hold132_2[71].0); //53271 Master
			strLecmAForce_Rx.strTc.abForceEnable[5]	:=	(Modbus_hold132_2[72].0); //53272 Master
			strLecmAForce_Rx.strTc.abForceEnable[6]	:=	(Modbus_hold132_2[73].0); //53273 Master
			strLecmAForce_Rx.strTc.abForceEnable[7]	:=	(Modbus_hold132_2[74].0); //53274 Master
			strLecmAForce_Rx.strTc.abForceEnable[8]	:=	(Modbus_hold132_2[75].0); //53275 Master
			strLecmAForce_Rx.strTc.abForceEnable[9]	:=	(Modbus_hold132_2[76].0); //53276 Master
			strLecmAForce_Rx.strTc.abForceEnable[10]	:=	(Modbus_hold132_2[77].0); //53277 Master
			strLecmAForce_Rx.strTc.abForceEnable[11]	:=	(Modbus_hold132_2[78].0); //53278 Master
			// Exhaust gas temeprature B1		
			// Exhaust gas temeprature B2		
			// Exhaust gas temeprature B3		
			// Exhaust gas temeprature B4		
			// Exhaust gas temeprature B5		
			// Exhaust gas temeprature B6		
			// Exhaust gas temeprature B7		
			// Exhaust gas temeprature B8		
			// Exhaust gas temeprature B9		
			// Exhaust gas temeprature B10		
			// Exhaust gas temeprature TC inlet B bank		
			// Exhaust gas temeprature TC outlet B bank		
			strLecmAForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_hold132_2[91].0); //53291 Master
			strLecmAForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_hold132_2[92].0); //53292 Master
			strLecmAForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_hold132_2[93].0); //53293 Master
			strLecmAForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_hold132_2[94].0); //53294 Master
			strLecmAForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_hold132_2[95].0); //53295 Master
			strLecmAForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_hold132_2[96].0); //53296 Master
			strLecmAForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_hold132_2[97].0); //53297 Master
			strLecmAForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_hold132_2[98].0); //53298 Master
			strLecmAForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_hold132_2[99].0); //53299 Master
			strLecmAForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_hold133_2[0].0); //53300 Master
			// Knock Intensity (CP) B1		
			// Knock Intensity (CP) B2		
			// Knock Intensity (CP) B3		
			// Knock Intensity (CP) B4		
			// Knock Intensity (CP) B5		
			// Knock Intensity (CP) B6		
			// Knock Intensity (CP) B7		
			// Knock Intensity (CP) B8		
			// Knock Intensity (CP) B9		
			// Knock Intensity (CP) B10		
			strKmmForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_hold133_2[11].0); //53311 Master
			strKmmForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_hold133_2[12].0); //53312 Master
			strKmmForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_hold133_2[13].0); //53313 Master
			strKmmForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_hold133_2[14].0); //53314 Master
			strKmmForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_hold133_2[15].0); //53315 Master
			strKmmForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_hold133_2[16].0); //53316 Master
			strKmmForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_hold133_2[17].0); //53317 Master
			strKmmForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_hold133_2[18].0); //53318 Master
			strKmmForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_hold133_2[19].0); //53319 Master
			strKmmForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_hold133_2[20].0); //53320 Master
			strKmmForce_Rx.strKl.abForceEnable[10]	:=	(Modbus_hold133_2[21].0); //53321 Master
			strKmmForce_Rx.strKl.abForceEnable[11]	:=	(Modbus_hold133_2[22].0); //53322 Master
			strKmmForce_Rx.strKl.abForceEnable[12]	:=	(Modbus_hold133_2[23].0); //53323 Master
			strKmmForce_Rx.strKl.abForceEnable[13]	:=	(Modbus_hold133_2[24].0); //53324 Master
			strKmmForce_Rx.strKl.abForceEnable[14]	:=	(Modbus_hold133_2[25].0); //53325 Master
			strKmmForce_Rx.strKl.abForceEnable[15]	:=	(Modbus_hold133_2[26].0); //53326 Master
			strKmmForce_Rx.strKl.abForceEnable[16]	:=	(Modbus_hold133_2[27].0); //53327 Master
			strKmmForce_Rx.strKl.abForceEnable[17]	:=	(Modbus_hold133_2[28].0); //53328 Master
			strKmmForce_Rx.strKl.abForceEnable[18]	:=	(Modbus_hold133_2[29].0); //53329 Master
			strKmmForce_Rx.strKl.abForceEnable[19]	:=	(Modbus_hold133_2[30].0); //53330 Master
		
			strLecmAForce_Rx.strRtd.abForceEnable[0] := (Modbus_hold133_2[31].0); //53331 Cylinder linder temperature 1
			strLecmAForce_Rx.strRtd.abForceEnable[1] := (Modbus_hold133_2[32].0); //53332 Cylinder linder temperature 2
			strLecmAForce_Rx.strRtd.abForceEnable[2] := (Modbus_hold133_2[33].0); //53333 Cylinder linder temperature 3
			strLecmAForce_Rx.strRtd.abForceEnable[3] := (Modbus_hold133_2[34].0); //53334 Cylinder linder temperature 4
			strLecmAForce_Rx.strRtd.abForceEnable[4] := (Modbus_hold133_2[35].0); //53335 Cylinder linder temperature 5
			strLecmAForce_Rx.strRtd.abForceEnable[5] := (Modbus_hold133_2[36].0); //53336 Cylinder linder temperature 6
			strLecmAForce_Rx.strRtd.abForceEnable[6] := (Modbus_hold133_2[37].0); //53337 Cylinder linder temperature 7
			strLecmAForce_Rx.strRtd.abForceEnable[7] := (Modbus_hold133_2[38].0); //53338 Cylinder linder temperature 8
			strLecmAForce_Rx.strTc.abForceEnable[13] := (Modbus_hold133_2[39].0); //53339 Cylinder linder temperature 9
			strLecmAForce_Rx.strTc.abForceEnable[14] := (Modbus_hold133_2[40].0); //53340 Cylinder linder temperature 10	
			// Cylinder linder temperature B1		
			// Cylinder linder temperature B2		
			// Cylinder linder temperature B3		
			// Cylinder linder temperature B4		
			// Cylinder linder temperature B5		
			// Cylinder linder temperature B6		
			// Cylinder linder temperature B7		
			// Cylinder linder temperature B8		
			// Cylinder linder temperature B9		
			// Cylinder linder temperature B10	
			
			//23-08-23 Added Heat Release
			strLecmAForce_Rx.strHr.abForceEnable[0] := (Modbus_hold133_2[51].0);//53351 Heat Release 1 
			strLecmAForce_Rx.strHr.abForceEnable[1] := (Modbus_hold133_2[52].0);//53352 Heat Release 2 
			strLecmAForce_Rx.strHr.abForceEnable[2] := (Modbus_hold133_2[53].0);//53353 Heat Release 3 
			strLecmAForce_Rx.strHr.abForceEnable[3] := (Modbus_hold133_2[54].0);//53354 Heat Release 4 
			strLecmAForce_Rx.strHr.abForceEnable[4] := (Modbus_hold133_2[55].0);//53355 Heat Release 5 
			strLecmAForce_Rx.strHr.abForceEnable[5] := (Modbus_hold133_2[56].0);//53356 Heat Release 6 
			strLecmAForce_Rx.strHr.abForceEnable[6] := (Modbus_hold133_2[57].0);//53357 Heat Release 7 
			strLecmAForce_Rx.strHr.abForceEnable[7] := (Modbus_hold133_2[58].0);//53358 Heat Release 8 
			strLecmAForce_Rx.strHr.abForceEnable[8] := (Modbus_hold133_2[59].0);//53359 Heat Release 9 
			strLecmAForce_Rx.strHr.abForceEnable[9] := (Modbus_hold133_2[60].0);//53360 Heat Release 10

			//23-12-01 Added Start of combustion                                                              
			strLecmAForce_Rx.strSoc.abForceEnable[0] := (Modbus_hold133_2[61].0); //53361 Start of combustion 1 
			strLecmAForce_Rx.strSoc.abForceEnable[1] := (Modbus_hold133_2[62].0); //53362 Start of combustion 2 
			strLecmAForce_Rx.strSoc.abForceEnable[2] := (Modbus_hold133_2[63].0); //53363 Start of combustion 3 
			strLecmAForce_Rx.strSoc.abForceEnable[3] := (Modbus_hold133_2[64].0); //53364 Start of combustion 4 
			strLecmAForce_Rx.strSoc.abForceEnable[4] := (Modbus_hold133_2[65].0); //53365 Start of combustion 5 
			strLecmAForce_Rx.strSoc.abForceEnable[5] := (Modbus_hold133_2[66].0); //53366 Start of combustion 6 
			strLecmAForce_Rx.strSoc.abForceEnable[6] := (Modbus_hold133_2[67].0); //53367 Start of combustion 7 
			strLecmAForce_Rx.strSoc.abForceEnable[7] := (Modbus_hold133_2[68].0); //53368 Start of combustion 8 
			strLecmAForce_Rx.strSoc.abForceEnable[8] := (Modbus_hold133_2[69].0); //53369 Start of combustion 9 
			strLecmAForce_Rx.strSoc.abForceEnable[9] := (Modbus_hold133_2[70].0); //53370 Start of combustion 10
			
			//26-05-20 Added Center of combustion 
			strLecmAForce_Rx.strCoc.abForceEnable[0] := (Modbus_hold133_2[71].0); //53371 Center of combustion 1 
			strLecmAForce_Rx.strCoc.abForceEnable[1] := (Modbus_hold133_2[72].0); //53372 Center of combustion 2 
			strLecmAForce_Rx.strCoc.abForceEnable[2] := (Modbus_hold133_2[73].0); //53373 Center of combustion 3 
			strLecmAForce_Rx.strCoc.abForceEnable[3] := (Modbus_hold133_2[74].0); //53374 Center of combustion 4 
			strLecmAForce_Rx.strCoc.abForceEnable[4] := (Modbus_hold133_2[75].0); //53375 Center of combustion 5 
			strLecmAForce_Rx.strCoc.abForceEnable[5] := (Modbus_hold133_2[76].0); //53376 Center of combustion 6 
			strLecmAForce_Rx.strCoc.abForceEnable[6] := (Modbus_hold133_2[77].0); //53377 Center of combustion 7 
			strLecmAForce_Rx.strCoc.abForceEnable[7] := (Modbus_hold133_2[78].0); //53378 Center of combustion 8 
			strLecmAForce_Rx.strCoc.abForceEnable[8] := (Modbus_hold133_2[79].0); //53379 Center of combustion 9 
			strLecmAForce_Rx.strCoc.abForceEnable[9] := (Modbus_hold133_2[80].0); //53380 Center of combustion 10

			gMcmIoForce.astrMcm_Di[0].abForceValue[0]	:=	(Modbus_hold135_2[0].0); //53500 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[1]	:=	(Modbus_hold135_2[1].0); //53501 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[2]	:=	(Modbus_hold135_2[2].0); //53502 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[3]	:=	(Modbus_hold135_2[3].0); //53503 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[4]	:=	(Modbus_hold135_2[4].0); //53504 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[5]	:=	(Modbus_hold135_2[5].0); //53505 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[6]	:=	(Modbus_hold135_2[6].0); //53506 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[7]	:=	(Modbus_hold135_2[7].0); //53507 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[8]	:=	(Modbus_hold135_2[8].0); //53508 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[9]	:=	(Modbus_hold135_2[9].0); //53509 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[10]	:=	(Modbus_hold135_2[10].0); //53510 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[11]	:=	(Modbus_hold135_2[11].0); //53511 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[12]	:=	(Modbus_hold135_2[12].0); //53512 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[13]	:=	(Modbus_hold135_2[13].0); //53513 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[14]	:=	(Modbus_hold135_2[14].0); //53514 Master
			gMcmIoForce.astrMcm_Di[0].abForceValue[15]	:=	(Modbus_hold135_2[15].0); //53515 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[0]	:=	(Modbus_hold135_2[16].0); //53516 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[1]	:=	(Modbus_hold135_2[17].0); //53517 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[2]	:=	(Modbus_hold135_2[18].0); //53518 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[3]	:=	(Modbus_hold135_2[19].0); //53519 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[4]	:=	(Modbus_hold135_2[20].0); //53520 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[5]	:=	(Modbus_hold135_2[21].0); //53521 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[6]	:=	(Modbus_hold135_2[22].0); //53522 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[7]	:=	(Modbus_hold135_2[23].0); //53523 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[8]	:=	(Modbus_hold135_2[24].0); //53524 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[9]	:=	(Modbus_hold135_2[25].0); //53525 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[10]	:=	(Modbus_hold135_2[26].0); //53526 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[11]	:=	(Modbus_hold135_2[27].0); //53527 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[12]	:=	(Modbus_hold135_2[28].0); //53528 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[13]	:=	(Modbus_hold135_2[29].0); //53529 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[14]	:=	(Modbus_hold135_2[30].0); //53530 Master
			gMcmIoForce.astrMcm_Di[1].abForceValue[15]	:=	(Modbus_hold135_2[31].0); //53531 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[0]	:=	(Modbus_hold135_2[32].0); //53532 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[1]	:=	(Modbus_hold135_2[33].0); //53533 Master
			//gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_hold135_2[34].0); //53534 Master
			//gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_hold135_2[35].0); //53535 Master
			gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_hold135_2[36].0); //53536 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_hold135_2[37].0); //53537 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[4]	:=	(Modbus_hold135_2[38].0); //53538 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[5]	:=	(Modbus_hold135_2[39].0); //53539 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[6]	:=	(Modbus_hold135_2[40].0); //53540 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[7]	:=	(Modbus_hold135_2[41].0); //53541 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[8]	:=	(Modbus_hold135_2[42].0); //53542 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[9]	:=	(Modbus_hold135_2[43].0); //53543 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[10]	:=	(Modbus_hold135_2[44].0); //53544 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[11]	:=	(Modbus_hold135_2[45].0); //53545 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[12]	:=	(Modbus_hold135_2[46].0); //53546 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[13]	:=	(Modbus_hold135_2[47].0); //53547 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[14]	:=	(Modbus_hold135_2[48].0); //53548 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_Di[0].abForceValue[15]	:=	(Modbus_hold135_2[49].0); //53549 Master	//260619 35CDF IO Module Array Change 1->0, CH +2
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[0]	:=	(Modbus_hold135_2[50].0); //53550 Master	
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[1]	:=	(Modbus_hold135_2[51].0); //53551 Master	
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[2]	:=	(Modbus_hold135_2[52].0); //53552 Master	
			gAcmIoForce.astrAcm_DiWb[0].abForceValue[3]	:=	(Modbus_hold135_2[53].0); //53553 Master	
			gAcmIoForce.astrAcm_Di[1].abForceValue[0]	:=	(Modbus_hold135_2[54].0); //53554 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[1]	:=	(Modbus_hold135_2[55].0); //53555 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[2]	:=	(Modbus_hold135_2[56].0); //53556 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[3]	:=	(Modbus_hold135_2[57].0); //53557 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[4]	:=	(Modbus_hold135_2[58].0); //53558 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[5]	:=	(Modbus_hold135_2[59].0); //53559 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[6]	:=	(Modbus_hold135_2[60].0); //53560 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[7]	:=	(Modbus_hold135_2[61].0); //53561 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[8]	:=	(Modbus_hold135_2[62].0); //53562 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[9]	:=	(Modbus_hold135_2[63].0); //53563 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[10]	:=	(Modbus_hold135_2[64].0); //53564 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[11]	:=	(Modbus_hold135_2[65].0); //53565 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[12]	:=	(Modbus_hold135_2[66].0); //53566 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[13]	:=	(Modbus_hold135_2[67].0); //53567 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[14]	:=	(Modbus_hold135_2[68].0); //53568 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[1].abForceValue[15]	:=	(Modbus_hold135_2[69].0); //53569 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Di[2].abForceValue[0]	:=	(Modbus_hold135_2[70].0); //53570 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[1]	:=	(Modbus_hold135_2[71].0); //53571 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[2]	:=	(Modbus_hold135_2[72].0); //53572 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[3]	:=	(Modbus_hold135_2[73].0); //53573 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[4]	:=	(Modbus_hold135_2[74].0); //53574 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[5]	:=	(Modbus_hold135_2[75].0); //53575 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[6]	:=	(Modbus_hold135_2[76].0); //53576 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[7]	:=	(Modbus_hold135_2[77].0); //53577 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[8]	:=	(Modbus_hold135_2[78].0); //53578 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[9]	:=	(Modbus_hold135_2[79].0); //53579 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[10]	:=	(Modbus_hold135_2[80].0); //53580 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[11]	:=	(Modbus_hold135_2[81].0); //53581 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[12]	:=	(Modbus_hold135_2[82].0); //53582 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[13]	:=	(Modbus_hold135_2[83].0); //53583 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[14]	:=	(Modbus_hold135_2[84].0); //53584 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[2].abForceValue[15]	:=	(Modbus_hold135_2[85].0); //53585 Master	//260619 35CDF IO Module Array Change 3->2
			gAcmIoForce.astrAcm_Di[3].abForceValue[0]	:=	(Modbus_hold135_2[86].0); //53586 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[1]	:=	(Modbus_hold135_2[87].0); //53587 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[2]	:=	(Modbus_hold135_2[88].0); //53588 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[3]	:=	(Modbus_hold135_2[89].0); //53589 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[4]	:=	(Modbus_hold135_2[90].0); //53590 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[5]	:=	(Modbus_hold135_2[91].0); //53591 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[6]	:=	(Modbus_hold135_2[92].0); //53592 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[7]	:=	(Modbus_hold135_2[93].0); //53593 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[8]	:=	(Modbus_hold135_2[94].0); //53594 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[9]	:=	(Modbus_hold135_2[95].0); //53595 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[10]	:=	(Modbus_hold135_2[96].0); //53596 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[11]	:=	(Modbus_hold135_2[97].0); //53597 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[12]	:=	(Modbus_hold135_2[98].0); //53598 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[13]	:=	(Modbus_hold135_2[99].0); //53599 Master	//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[14]	:=	(Modbus_hold136_2[0].0); //53600 Master		//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[3].abForceValue[15]	:=	(Modbus_hold136_2[1].0); //53601 Master		//260619 35CDF IO Module Array Change 4->3
			gAcmIoForce.astrAcm_Di[4].abForceValue[0]	:=	(Modbus_hold136_2[2].0); //53602 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[1]	:=	(Modbus_hold136_2[3].0); //53603 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[2]	:=	(Modbus_hold136_2[4].0); //53604 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[3]	:=	(Modbus_hold136_2[5].0); //53605 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[4]	:=	(Modbus_hold136_2[6].0); //53606 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[5]	:=	(Modbus_hold136_2[7].0); //53607 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[6]	:=	(Modbus_hold136_2[8].0); //53608 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[7]	:=	(Modbus_hold136_2[9].0); //53609 Master		//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[8]	:=	(Modbus_hold136_2[10].0); //53610 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[9]	:=	(Modbus_hold136_2[11].0); //53611 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[10]	:=	(Modbus_hold136_2[12].0); //53612 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[11]	:=	(Modbus_hold136_2[13].0); //53613 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[12]	:=	(Modbus_hold136_2[14].0); //53614 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[13]	:=	(Modbus_hold136_2[15].0); //53615 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[14]	:=	(Modbus_hold136_2[16].0); //53616 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[4].abForceValue[15]	:=	(Modbus_hold136_2[17].0); //53617 Master	//260619 35CDF IO Module Array Change 5->4
			gAcmIoForce.astrAcm_Di[5].abForceValue[0]	:=	(Modbus_hold136_2[18].0); //53618 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[1]	:=	(Modbus_hold136_2[19].0); //53619 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[2]	:=	(Modbus_hold136_2[20].0); //53620 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[3]	:=	(Modbus_hold136_2[21].0); //53621 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[4]	:=	(Modbus_hold136_2[22].0); //53622 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[5]	:=	(Modbus_hold136_2[23].0); //53623 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[6]	:=	(Modbus_hold136_2[24].0); //53624 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[7]	:=	(Modbus_hold136_2[25].0); //53625 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[8]	:=	(Modbus_hold136_2[26].0); //53626 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[9]	:=	(Modbus_hold136_2[27].0); //53627 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[10]	:=	(Modbus_hold136_2[28].0); //53628 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[11]	:=	(Modbus_hold136_2[29].0); //53629 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[12]	:=	(Modbus_hold136_2[30].0); //53630 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[13]	:=	(Modbus_hold136_2[31].0); //53631 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[14]	:=	(Modbus_hold136_2[32].0); //53632 Master	//260619 35CDF IO Module Array Change 6->5
			gAcmIoForce.astrAcm_Di[5].abForceValue[15]	:=	(Modbus_hold136_2[33].0); //53633 Master	//260619 35CDF IO Module Array Change 6->5
			gMcmIoForce.astrMcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136_2[34]) / 100; //53634 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136_2[35]) / 100; //53635 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136_2[36]) / 100; //53636 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136_2[37]) / 100; //53637 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136_2[38]) / 100; //53638 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136_2[39]) / 100; //53639 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136_2[40]) / 100; //53640 Master
			gMcmIoForce.astrMcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136_2[41]); //53641 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136_2[42]) / 100; //53642 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136_2[43]) / 100; //53643 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136_2[44]) / 100; //53644 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136_2[45]) / 100; //53645 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136_2[46]) / 100; //53646 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136_2[47]) / 100; //53647 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136_2[48]) / 100; //53648 Master
			gMcmIoForce.astrMcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136_2[49]) / 100; //53649 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[50]) / 10; //53650 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[51]) / 10; //53651 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[52]) / 10; //53652 Master
			gMcmIoForce.astrMcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[53]) / 10; //53653 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[54]) / 10; //53654 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[55]) / 10; //53655 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[56]) / 10; //53656 Master
			gMcmIoForce.astrMcm_Rtd[1].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[57]) / 10; //53657 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[58]) / 10; //53658 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[59]) / 10; //53659 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[60]) / 10; //53660 Master
			gMcmIoForce.astrMcm_Rtd[2].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[61]) / 10; //53661 Master
			// Main bearing temperature cylinder 12		
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[63]) / 10; //53663 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[64]) / 10; //53664 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[65]) / 10; //53665 Master
			gMcmIoForce.astrMcm_Rtd[3].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[66]) / 10; //53666 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[67]) / 10; //53667 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[68]) / 10; //53668 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[69]) / 10; //53669 Master
			gMcmIoForce.astrMcm_Rtd[4].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[70]) / 10; //53670 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136_2[71]) / 100; //53671 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136_2[72]) / 100; //53672 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136_2[73]) / 100; //53673 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136_2[74]) / 100; //53674 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136_2[75]) / 100; //53675 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136_2[76]) / 100; //53676 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136_2[77]) / 100; //53677 Master
			gMcmIoForce.astrMcm_Ai[2].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136_2[78]) / 100; //53678 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136_2[79]) / 100; //53679 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136_2[80]) / 100; //53680 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136_2[81]) / 10; //53681 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136_2[82]) / 100; //53682 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136_2[83]) / 100; //53683 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold136_2[84]) / 100; //53684 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold136_2[85]) / 100; //53685 Master
			gMcmIoForce.astrMcm_Ai[3].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold136_2[86]) / 100; //53686 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[87]) / 10; //53687 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[88]) / 10; //53688 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[89]) / 10; //53689 Master
			gMcmIoForce.astrMcm_Rtd[5].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[90]) / 10; //53690 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold136_2[91]) / 10; //53691 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold136_2[92]) / 10; //53692 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold136_2[93]) / 10; //53693 Master
			gMcmIoForce.astrMcm_Rtd[6].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold136_2[94]) / 10; //53694 Master
			gAcmIoForce.astrAcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold136_2[95]) / 10; //53695 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold136_2[96]) / 100; //53696 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold136_2[97]) / 100; //53697 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_hold136_2[98]) / 100; //53698 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold136_2[99]) / 100; //53699 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold137_2[0]) / 10; //53700 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold137_2[1]) / 100; //53701 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold137_2[2]) / 100; //53702 Master								//260619 35CDF IO Module Array Change 1->0
			gAcmIoForce.astrAcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold137_2[3]) / 100; //53703 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_hold137_2[4]) / 10; //53704 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_hold137_2[5]) / 10; //53705 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[3]	:=	(INT_TO_REAL(Modbus_hold137_2[6])  / 10)*IF_PARAMETER[402]/100.0; //53706 Master	//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_hold137_2[7]) / 10; //53707 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_hold137_2[8]) / 10; //53708 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_hold137_2[9]) / 10; //53709 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_hold137_2[10]) / 10; //53710 Master								//260619 35CDF IO Module Array Change 2->1
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold137_2[11]) / 10; //53711 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_hold137_2[12]) / 10; //53712 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_hold137_2[13]) / 10; //53713 Master
			gAcmIoForce.astrAcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_hold137_2[14]) / 10; //53714 Master
			strLecmAForce_Rx.strSpeed.fSpeed[2]	:=	INT_TO_REAL(Modbus_hold137_2[15]) / 100; //53715 Master
			// TC speed B bank		
			// DVT control air pressure 2		
			// LO pressure engine inlet 3		
			// HT CW pressure jacket inlet 2		
			// LT CW pressure air cooler inlet 2		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			// Reserved I/O		
			strLecmAForce_Rx.strPp.adPeakPressure[0]	:=	INT_TO_REAL(Modbus_hold137_2[27]) / 10; //53727 Master
			strLecmAForce_Rx.strPp.adPeakPressure[1]	:=	INT_TO_REAL(Modbus_hold137_2[28]) / 10; //53728 Master
			strLecmAForce_Rx.strPp.adPeakPressure[2]	:=	INT_TO_REAL(Modbus_hold137_2[29]) / 10; //53729 Master
			strLecmAForce_Rx.strPp.adPeakPressure[3]	:=	INT_TO_REAL(Modbus_hold137_2[30]) / 10; //53730 Master
			strLecmAForce_Rx.strPp.adPeakPressure[4]	:=	INT_TO_REAL(Modbus_hold137_2[31]) / 10; //53731 Master
			strLecmAForce_Rx.strPp.adPeakPressure[5]	:=	INT_TO_REAL(Modbus_hold137_2[32]) / 10; //53732 Master
			strLecmAForce_Rx.strPp.adPeakPressure[6]	:=	INT_TO_REAL(Modbus_hold137_2[33]) / 10; //53733 Master
			strLecmAForce_Rx.strPp.adPeakPressure[7]	:=	INT_TO_REAL(Modbus_hold137_2[34]) / 10; //53734 Master
			strLecmAForce_Rx.strPp.adPeakPressure[8]	:=	INT_TO_REAL(Modbus_hold137_2[35]) / 10; //53735 Master
			strLecmAForce_Rx.strPp.adPeakPressure[9]	:=	INT_TO_REAL(Modbus_hold137_2[36]) / 10; //53736 Master
			// Cylinder peak pressure B1		
			// Cylinder peak pressure B2		
			// Cylinder peak pressure B3		
			// Cylinder peak pressure B4		
			// Cylinder peak pressure B5		
			// Cylinder peak pressure B6		
			// Cylinder peak pressure B7		
			// Cylinder peak pressure B8		
			// Cylinder peak pressure B9		
				// Cylinder peak pressure B10
			IF ((Modbus_hold138_2[71].0) = FALSE) THEN 
			strLecmAForce_Rx.strImep.adImep[0]	:=	INT_TO_REAL(Modbus_hold137_2[47]) / 100; //53747 Master
			strLecmAForce_Rx.strImep.adImep[1]	:=	INT_TO_REAL(Modbus_hold137_2[48]) / 100; //53748 Master
			strLecmAForce_Rx.strImep.adImep[2]	:=	INT_TO_REAL(Modbus_hold137_2[49]) / 100; //53749 Master
			strLecmAForce_Rx.strImep.adImep[3]	:=	INT_TO_REAL(Modbus_hold137_2[50]) / 100; //53750 Master
			strLecmAForce_Rx.strImep.adImep[4]	:=	INT_TO_REAL(Modbus_hold137_2[51]) / 100; //53751 Master
			strLecmAForce_Rx.strImep.adImep[5]	:=	INT_TO_REAL(Modbus_hold137_2[52]) / 100; //53752 Master
			strLecmAForce_Rx.strImep.adImep[6]	:=	INT_TO_REAL(Modbus_hold137_2[53]) / 100; //53753 Master
			strLecmAForce_Rx.strImep.adImep[7]	:=	INT_TO_REAL(Modbus_hold137_2[54]) / 100; //53754 Master
			strLecmAForce_Rx.strImep.adImep[8]	:=	INT_TO_REAL(Modbus_hold137_2[55]) / 100; //53755 Master
			strLecmAForce_Rx.strImep.adImep[9]	:=	INT_TO_REAL(Modbus_hold137_2[56]) / 100; //53756 Master
			END_IF;
			// IMEP B1		
			// IMEP B2		
			// IMEP B3		
			// IMEP B4		
			// IMEP B5		
			// IMEP B6		
			// IMEP B7		
			// IMEP B8		
			// IMEP B9		
			// IMEP B10		
			strLecmAForce_Rx.strTc.fTc[0]	:=	INT_TO_REAL(Modbus_hold137_2[67]) / 10; //53767 Master
			strLecmAForce_Rx.strTc.fTc[1]	:=	INT_TO_REAL(Modbus_hold137_2[68]) / 10; //53768 Master
			strLecmAForce_Rx.strTc.fTc[2]	:=	INT_TO_REAL(Modbus_hold137_2[69]) / 10; //53769 Master
			strLecmAForce_Rx.strTc.fTc[3]	:=	INT_TO_REAL(Modbus_hold137_2[70]) / 10; //53770 Master
			strLecmAForce_Rx.strTc.fTc[4]	:=	INT_TO_REAL(Modbus_hold137_2[71]) / 10; //53771 Master
			strLecmAForce_Rx.strTc.fTc[5]	:=	INT_TO_REAL(Modbus_hold137_2[72]) / 10; //53772 Master
			strLecmAForce_Rx.strTc.fTc[6]	:=	INT_TO_REAL(Modbus_hold137_2[73]) / 10; //53773 Master
			strLecmAForce_Rx.strTc.fTc[7]	:=	INT_TO_REAL(Modbus_hold137_2[74]) / 10; //53774 Master
			strLecmAForce_Rx.strTc.fTc[8]	:=	INT_TO_REAL(Modbus_hold137_2[75]) / 10; //53775 Master
			strLecmAForce_Rx.strTc.fTc[9]	:=	INT_TO_REAL(Modbus_hold137_2[76]) / 10; //53776 Master
			strLecmAForce_Rx.strTc.fTc[10]	:=	INT_TO_REAL(Modbus_hold137_2[77]) / 10; //53777 Master
			strLecmAForce_Rx.strTc.fTc[11]	:=	INT_TO_REAL(Modbus_hold137_2[78]) / 10; //53778 Master
			// Exhaust gas temeprature B1		
			// Exhaust gas temeprature B2		
			// Exhaust gas temeprature B3		
			// Exhaust gas temeprature B4		
			// Exhaust gas temeprature B5		
			// Exhaust gas temeprature B6		
			// Exhaust gas temeprature B7		
			// Exhaust gas temeprature B8		
			// Exhaust gas temeprature B9		
			// Exhaust gas temeprature B10		
			// Exhaust gas temeprature TC inlet B bank		
			// Exhaust gas temeprature TC outlet B bank		
			strLecmAForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_hold137_2[91]); //53791 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_hold137_2[92]); //53792 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_hold137_2[93]); //53793 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_hold137_2[94]); //53794 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_hold137_2[95]); //53795 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_hold137_2[96]); //53796 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_hold137_2[97]); //53797 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_hold137_2[98]); //53798 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_hold137_2[99]); //53799 Master
			strLecmAForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_hold138_2[0]); //53800 Master
			// Knock Intensity (CP) B1		
			// Knock Intensity (CP) B2		
			// Knock Intensity (CP) B3		
			// Knock Intensity (CP) B4		
			// Knock Intensity (CP) B5		
			// Knock Intensity (CP) B6		
			// Knock Intensity (CP) B7		
			// Knock Intensity (CP) B8		
			// Knock Intensity (CP) B9		
			// Knock Intensity (CP) B10		
			strKmmForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_hold138_2[11]); //53811 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_hold138_2[12]); //53812 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_hold138_2[13]); //53813 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_hold138_2[14]); //53814 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_hold138_2[15]); //53815 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_hold138_2[16]); //53816 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_hold138_2[17]); //53817 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_hold138_2[18]); //53818 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_hold138_2[19]); //53819 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_hold138_2[20]); //53820 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[10]	:=	INT_TO_USINT(Modbus_hold138_2[21]); //53821 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[11]	:=	INT_TO_USINT(Modbus_hold138_2[22]); //53822 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[12]	:=	INT_TO_USINT(Modbus_hold138_2[23]); //53823 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[13]	:=	INT_TO_USINT(Modbus_hold138_2[24]); //53824 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[14]	:=	INT_TO_USINT(Modbus_hold138_2[25]); //53825 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[15]	:=	INT_TO_USINT(Modbus_hold138_2[26]); //53826 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[16]	:=	INT_TO_USINT(Modbus_hold138_2[27]); //53827 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[17]	:=	INT_TO_USINT(Modbus_hold138_2[28]); //53828 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[18]	:=	INT_TO_USINT(Modbus_hold138_2[29]); //53829 Master
			strKmmForce_Rx.strKl.ausiKnockLevel[19]	:=	INT_TO_USINT(Modbus_hold138_2[30]); //53830 Master
		
			strLecmAForce_Rx.strRtd.fRtd[0]	:=	INT_TO_REAL(Modbus_hold138_2[31]) / 10; //53831 Master Cylinder linder temperature 0
			strLecmAForce_Rx.strRtd.fRtd[1]	:=	INT_TO_REAL(Modbus_hold138_2[32]) / 10; //53832 Master Cylinder linder temperature 1
			strLecmAForce_Rx.strRtd.fRtd[2]	:=	INT_TO_REAL(Modbus_hold138_2[33]) / 10; //53833 Master Cylinder linder temperature 2
			strLecmAForce_Rx.strRtd.fRtd[3]	:=	INT_TO_REAL(Modbus_hold138_2[34]) / 10; //53834 Master Cylinder linder temperature 3
			strLecmAForce_Rx.strRtd.fRtd[4]	:=	INT_TO_REAL(Modbus_hold138_2[35]) / 10; //53835 Master Cylinder linder temperature 4
			strLecmAForce_Rx.strRtd.fRtd[5]	:=	INT_TO_REAL(Modbus_hold138_2[36]) / 10; //53836 Master Cylinder linder temperature 5
			strLecmAForce_Rx.strRtd.fRtd[6]	:=	INT_TO_REAL(Modbus_hold138_2[37]) / 10; //53837 Master Cylinder linder temperature 6
			strLecmAForce_Rx.strRtd.fRtd[7]	:=	INT_TO_REAL(Modbus_hold138_2[38]) / 10; //53838 Master Cylinder linder temperature 7
			strLecmAForce_Rx.strTc.fTc[13]	:=	INT_TO_REAL(Modbus_hold138_2[39]) / 10; //53839 Master Cylinder linder temperature 8
			strLecmAForce_Rx.strTc.fTc[14]	:=	INT_TO_REAL(Modbus_hold138_2[40]) / 10; //53839 Master Cylinder linder temperature 9		
	
			//23-08-23 Added Heat Release
			strLecmAForce_Rx.strHr.adHeatRelease[0]	:=	INT_TO_REAL(Modbus_hold138_2[51]) / 1000; //53851 Heat Release 0
			strLecmAForce_Rx.strHr.adHeatRelease[1]	:=	INT_TO_REAL(Modbus_hold138_2[52]) / 1000; //53852 Heat Release 1
			strLecmAForce_Rx.strHr.adHeatRelease[2]	:=	INT_TO_REAL(Modbus_hold138_2[53]) / 1000; //53853 Heat Release 2
			strLecmAForce_Rx.strHr.adHeatRelease[3]	:=	INT_TO_REAL(Modbus_hold138_2[54]) / 1000; //53854 Heat Release 3
			strLecmAForce_Rx.strHr.adHeatRelease[4]	:=	INT_TO_REAL(Modbus_hold138_2[55]) / 1000; //53855 Heat Release 4
			strLecmAForce_Rx.strHr.adHeatRelease[5]	:=	INT_TO_REAL(Modbus_hold138_2[56]) / 1000; //53856 Heat Release 5
			strLecmAForce_Rx.strHr.adHeatRelease[6]	:=	INT_TO_REAL(Modbus_hold138_2[57]) / 1000; //53857 Heat Release 6
			strLecmAForce_Rx.strHr.adHeatRelease[7]	:=	INT_TO_REAL(Modbus_hold138_2[58]) / 1000; //53858 Heat Release 7
			strLecmAForce_Rx.strHr.adHeatRelease[8]	:=	INT_TO_REAL(Modbus_hold138_2[59]) / 1000; //53859 Heat Release 8
			strLecmAForce_Rx.strHr.adHeatRelease[9]	:=	INT_TO_REAL(Modbus_hold138_2[60]) / 1000; //53860 Heat Release 9
	
			//23-12-01 Added Start of Combustion                                                                                         
			strLecmAForce_Rx.strSoc.adSoc[0]	:=	INT_TO_REAL(Modbus_hold138_2[61]) / 10; //53861 Start of Combustion0              
			strLecmAForce_Rx.strSoc.adSoc[1]	:=	INT_TO_REAL(Modbus_hold138_2[62]) / 10; //53862 Start of Combustion1              
			strLecmAForce_Rx.strSoc.adSoc[2]	:=	INT_TO_REAL(Modbus_hold138_2[63]) / 10; //53863 Start of Combustion2              
			strLecmAForce_Rx.strSoc.adSoc[3]	:=	INT_TO_REAL(Modbus_hold138_2[64]) / 10; //53864 Start of Combustion3              
			strLecmAForce_Rx.strSoc.adSoc[4]	:=	INT_TO_REAL(Modbus_hold138_2[65]) / 10; //53865 Start of Combustion4              
			strLecmAForce_Rx.strSoc.adSoc[5]	:=	INT_TO_REAL(Modbus_hold138_2[66]) / 10; //53866 Start of Combustion5              
			strLecmAForce_Rx.strSoc.adSoc[6]	:=	INT_TO_REAL(Modbus_hold138_2[67]) / 10; //53867 Start of Combustion6              
			strLecmAForce_Rx.strSoc.adSoc[7]	:=	INT_TO_REAL(Modbus_hold138_2[68]) / 10; //53868 Start of Combustion7              
			strLecmAForce_Rx.strSoc.adSoc[8]	:=	INT_TO_REAL(Modbus_hold138_2[69]) / 10; //53869 Start of Combustion8              
			strLecmAForce_Rx.strSoc.adSoc[9]	:=	INT_TO_REAL(Modbus_hold138_2[70]) / 10; //53870 Start of Combustion9    4
				
			//26-05-20 Added Center of Combustion                                                                                         
			strLecmAForce_Rx.strCoc.adCoc[0]	:=	INT_TO_REAL(Modbus_hold138_2[73]) * 0.01; //53873 Center of Combustion0              
			strLecmAForce_Rx.strCoc.adCoc[1]	:=	INT_TO_REAL(Modbus_hold138_2[74]) * 0.01; //53874 Center of Combustion1              
			strLecmAForce_Rx.strCoc.adCoc[2]	:=	INT_TO_REAL(Modbus_hold138_2[75]) * 0.01; //53875 Center of Combustion2              
			strLecmAForce_Rx.strCoc.adCoc[3]	:=	INT_TO_REAL(Modbus_hold138_2[76]) * 0.01; //53876 Center of Combustion3              
			strLecmAForce_Rx.strCoc.adCoc[4]	:=	INT_TO_REAL(Modbus_hold138_2[77]) * 0.01; //53877 Center of Combustion4              
			strLecmAForce_Rx.strCoc.adCoc[5]	:=	INT_TO_REAL(Modbus_hold138_2[78]) * 0.01; //53878 Center of Combustion5              
			strLecmAForce_Rx.strCoc.adCoc[6]	:=	INT_TO_REAL(Modbus_hold138_2[79]) * 0.01; //53879 Center of Combustion6              
			strLecmAForce_Rx.strCoc.adCoc[7]	:=	INT_TO_REAL(Modbus_hold138_2[80]) * 0.01; //53880 Center of Combustion7              
			strLecmAForce_Rx.strCoc.adCoc[8]	:=	INT_TO_REAL(Modbus_hold138_2[81]) * 0.01; //53881 Center of Combustion8              
			strLecmAForce_Rx.strCoc.adCoc[9]	:=	INT_TO_REAL(Modbus_hold138_2[82]) * 0.01; //53882 Center of Combustion9  
	
			// Cylinder linder temperature 10		
			// Cylinder linder temperature B1		
			// Cylinder linder temperature B2		
			// Cylinder linder temperature B3		
			// Cylinder linder temperature B4		
			// Cylinder linder temperature B5		
			// Cylinder linder temperature B6		
			// Cylinder linder temperature B7		
			// Cylinder linder temperature B8		
			// Cylinder linder temperature B9		
			// Cylinder linder temperature B10	
			
			
			gEsmIoForce.astrEsm_Ai[0].abForceEnable[0]	:=	(Modbus_hold132_2[18].0); //53218 PT622 Force enable
			gEsmIoForce.astrEsm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_hold137_2[18]) / 100; //53718 PT622
			gEsmIoForce.astrEsm_Rtd[0].abForceEnable[0]	:=	(Modbus_hold132_2[19].0); //53219 TE762 Force enable
			gEsmIoForce.astrEsm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_hold137_2[19]) / 10; //53719 TE762

			
		
		END_IF;	
	END_IF;
	
	//Add Ver 1_0_28/////////

	IF Active_OTS THEN
		FB_TON_Forcing.IN	:= 0;
		Forcing_Mode_runtime := 0;
	ELSE
		FB_TON_Forcing.IN	:=	bSigForceMode;
		Forcing_Mode_runtime:= FB_TON_Forcing.ET;
	END_IF
	FB_TON_Forcing.PT	:=	T#600s;
	
	Modbus_input31[77]	:= 600 - (TIME_TO_INT(Forcing_Mode_runtime/1000)); //33177
	
	IF (FB_TON_Forcing.Q = TRUE) THEN
		Modbus_whold15[2].0		:= 0;
		Modbus_hold15_2[2].0		:= 0;
		Forcing_Done			:= TRUE;
	END_IF;
	
	FB_TON_Forcing();
	/////////////////////////
	
	
	//Setting_Page_No := Modbus_hold15[0];
	//StartSaveLog    := Modbus_hold15[4];
	IF OpcUA_Setting_Page_No = 0  AND  Modbus_hold15[0] = 0 THEN
		Setting_Page_No := 0;
	ELSIF OpcUA_Setting_Page_No > 0 THEN
		Setting_Page_No := OpcUA_Setting_Page_No;
	ELSIF 	Modbus_hold15[0] > 0 THEN
		Setting_Page_No := Modbus_hold15[0];
	END_IF;
			
	IF Modbus_hold15[4] = 1 OR OpcUA_cmd[2] = 1 THEN
		StartSaveLog := 1;
	END_IF;
	
		
//	ELSE
//		StartSaveLog := 0;
//	END_IF;
	
	
	
	// Created. J.H.Kim. 210310. for COSMO crew version
	//   If "Setting_Page_No = 60" then parameter in corresponding page will be updated step by step
	//   - page 1, 2, 10, 20, 21, 22, 23, 24
	IF (Setting_Page_No = 29) AND (bFlagSettingByCrew = FALSE) THEN
		bFlagSettingByCrew := TRUE;
		usiSettingState := SETTING_PAGE1;
	END_IF;
	
	IF (bFlagSettingByCrew = TRUE) THEN
		CASE usiSettingState OF
			
			SETTING_WAIT:
				IF (Setting_Done = FALSE) THEN
					bFlagSettingByCrew := FALSE;
				END_IF;
				
			SETTING_PAGE1:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 1;
					usiSettingState := SETTING_PAGE2;
				END_IF;
				
			SETTING_PAGE2:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 2;
					usiSettingState := SETTING_PAGE10;
				END_IF;
				
			SETTING_PAGE10:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 10;
					usiSettingState := SETTING_PAGE20;
				END_IF;
				
			SETTING_PAGE20:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 20;
					usiSettingState := SETTING_PAGE21;
				END_IF;
				
			SETTING_PAGE21:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 21;
					usiSettingState := SETTING_PAGE22;
				END_IF;
				
			SETTING_PAGE22:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 22;
					usiSettingState := SETTING_PAGE23;
				END_IF;
				
			SETTING_PAGE23:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 23;
					usiSettingState := SETTING_PAGE24;
				END_IF;
				
			SETTING_PAGE24:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 24;
					usiSettingState := SETTING_WAIT;
				END_IF;

		END_CASE;
	END_IF;
	
	// Apr. 23, 2021. J.H.Kim. for crew verison interface
	IF (Setting_Page_No = 61) AND (bFlagSettingByCrewAll = FALSE) THEN
		bFlagSettingByCrewAll := TRUE;
		usiSettingStateAll := SETTING_PAGE1;
	END_IF;
	
	// Apr. 23, 2021. J.H.Kim. for crew verison interface
	// Update all parameters
	IF (bFlagSettingByCrewAll = TRUE) THEN
		CASE usiSettingStateAll OF
			SETTING_WAIT:
				IF (Setting_Done = FALSE) THEN
					bFlagSettingByCrewAll := FALSE;
				END_IF;
			SETTING_PAGE1:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 1;
					usiSettingStateAll := SETTING_PAGE2;
				END_IF;
			SETTING_PAGE2:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 2;
					usiSettingStateAll := SETTING_PAGE3;
				END_IF;
			SETTING_PAGE3:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 3;
					usiSettingStateAll := SETTING_PAGE4;
				END_IF;
			SETTING_PAGE4:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 4;
					usiSettingStateAll := SETTING_PAGE5;
				END_IF;
			SETTING_PAGE5:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 5;
					usiSettingStateAll := SETTING_PAGE6;
				END_IF;
			SETTING_PAGE6:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 6;
					usiSettingStateAll := SETTING_PAGE7;
				END_IF;
			SETTING_PAGE7:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 7;
					usiSettingStateAll := SETTING_PAGE8;
				END_IF;
			SETTING_PAGE8:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 8;
					usiSettingStateAll := SETTING_PAGE9;
				END_IF;
			SETTING_PAGE9:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 9;
					usiSettingStateAll := SETTING_PAGE10;
				END_IF;
			SETTING_PAGE10:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 10;
					usiSettingStateAll := SETTING_PAGE11;
				END_IF;
			SETTING_PAGE11:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 11;
					usiSettingStateAll := SETTING_PAGE12;
				END_IF;
			SETTING_PAGE12:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 12;
					usiSettingStateAll := SETTING_PAGE13;
				END_IF;
			SETTING_PAGE13:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 13;
					usiSettingStateAll := SETTING_PAGE14;
				END_IF;
			SETTING_PAGE14:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 14;
					usiSettingStateAll := SETTING_PAGE20;
				END_IF;
			SETTING_PAGE20:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 20;
					usiSettingStateAll := SETTING_PAGE21;
				END_IF;
			SETTING_PAGE21:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 21;
					usiSettingStateAll := SETTING_PAGE22;
				END_IF;
			SETTING_PAGE22:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 22;
					usiSettingStateAll := SETTING_PAGE23;
				END_IF;
			SETTING_PAGE23:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 23;
					usiSettingStateAll := SETTING_PAGE24;
				END_IF;
			SETTING_PAGE24:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 24;
					usiSettingStateAll := SETTING_PAGE25;
				END_IF;
			SETTING_PAGE25:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 25;
					usiSettingStateAll := SETTING_PAGE26;
				END_IF;
			SETTING_PAGE26:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 26;
					usiSettingStateAll := SETTING_PAGE27;
				END_IF;
			SETTING_PAGE27:
				IF (Setting_Done = FALSE) THEN
					Setting_Page_No := 27;
					usiSettingStateAll := SETTING_WAIT;
				END_IF;
			
		END_CASE;
	END_IF;
	
	
	(* 2020-12-01, Get File_Setting_Page_No *)
	IF(StartSaveFile = 1) AND (Setting_Page_No > 0) AND (Setting_Page_No < MAX_NUM_SETTING_PAGE_30) AND (File_Setting_Done = 0) THEN
		File_Setting_Done := 1;//TRUE;
		File_Setting_Page_No := Setting_Page_No;
	END_IF;



	
	
	//IF_COSMO_RESET := Modbus_hold15[1].0;	
	IF Modbus_hold15[1].0 = 0 AND OpcUA_cmd[1] = 0 THEN
		IF_COSMO_RESET := FALSE;
	ELSE 
		IF_COSMO_RESET := TRUE;
	END_IF;
	
	
	//IF_COSMO_RESET := Modbus_hold15[1].0;	
	// ADDED 21.12.21
	bClearActiveDTCsEnableCOSMO		:=  IF_COSMO_RESET; 
	IF (IF_COSMO_RESET = TRUE) AND (Setting_Done = FALSE) THEN
		RESET_COUNT := RESET_COUNT + 1;
		IF RESET_COUNT > 5 THEN
			Setting_Done := TRUE;
			RESET_COUNT := 0;
		END_IF;
	END_IF;
	
	Modbus_input19[99].0 := IF_COSMO_RESET;
		
	//////////2020-12-15 Mapping of tmpUserData ////////////////////
	(*31510	TD Counter Low
	31511	TD Counter High
	31512	Snapshot time - Year
	31513	Snapshot time - Month
	31514	Snapshot time - Day
	31515	Snapshot time - Hours
	31516	Snapshot time - Minutes
	31517	Snapshot time - Seconds
	31518	Snapshot time - milliseconds *)
	
	Modbus_input15[10] := UDINT_TO_UINT(TDCount); //31510
	Modbus_input15[11] := UDINT_TO_UINT(SHR(TDCount, 16)); //31511
	memcpy(ADR(Modbus_input15[12]), ADR(FILE_SAVE_TIME[0]), SIZEOF(UINT)*(7)); //31512~31518
	
	
	
	//Modbus_input0  ~ Modbus_input45 : 0 ~ 4599//	   
	nxt_mod_input_adr[0] := ADR(Modbus_input0[0]);	nxt_mod_input_adr[1] := ADR(Modbus_input1[0]);nxt_mod_input_adr[2] := ADR(Modbus_input2[0]);	nxt_mod_input_adr[3] := ADR(Modbus_input3[0]);
	nxt_mod_input_adr[4] := ADR(Modbus_input4[0]);	nxt_mod_input_adr[5] := ADR(Modbus_input5[0]);nxt_mod_input_adr[6] := ADR(Modbus_input6[0]);	nxt_mod_input_adr[7] := ADR(Modbus_input7[0]);
	nxt_mod_input_adr[8] := ADR(Modbus_input8[0]);	nxt_mod_input_adr[9] := ADR(Modbus_input9[0]);nxt_mod_input_adr[10] := ADR(Modbus_input10[0]);	nxt_mod_input_adr[11] := ADR(Modbus_input11[0]);
	nxt_mod_input_adr[12] := ADR(Modbus_input12[0]);	nxt_mod_input_adr[13] := ADR(Modbus_input13[0]);nxt_mod_input_adr[14] := ADR(Modbus_input14[0]);	nxt_mod_input_adr[15] := ADR(Modbus_input15[0]);
	nxt_mod_input_adr[16] := ADR(Modbus_input16[0]);	nxt_mod_input_adr[17] := ADR(Modbus_input17[0]);nxt_mod_input_adr[18] := ADR(Modbus_input18[0]);	nxt_mod_input_adr[19] := ADR(Modbus_input19[0]);
	nxt_mod_input_adr[20] := ADR(Modbus_input20[0]);	nxt_mod_input_adr[21] := ADR(Modbus_input21[0]);nxt_mod_input_adr[22] := ADR(Modbus_input22[0]);	nxt_mod_input_adr[23] := ADR(Modbus_input23[0]);
	nxt_mod_input_adr[24] := ADR(Modbus_input24[0]);	nxt_mod_input_adr[25] := ADR(Modbus_input25[0]);nxt_mod_input_adr[26] := ADR(Modbus_input26[0]);	nxt_mod_input_adr[27] := ADR(Modbus_input27[0]);
	nxt_mod_input_adr[28] := ADR(Modbus_input28[0]);	nxt_mod_input_adr[29] := ADR(Modbus_input29[0]);nxt_mod_input_adr[30] := ADR(Modbus_input30[0]);	nxt_mod_input_adr[31] := ADR(Modbus_input31[0]);
	nxt_mod_input_adr[32] := ADR(Modbus_input32[0]);	nxt_mod_input_adr[33] := ADR(Modbus_input33[0]);nxt_mod_input_adr[34] := ADR(Modbus_input34[0]);	nxt_mod_input_adr[35] := ADR(Modbus_input35[0]);
	nxt_mod_input_adr[36] := ADR(Modbus_input36[0]);	nxt_mod_input_adr[37] := ADR(Modbus_input37[0]);nxt_mod_input_adr[38] := ADR(Modbus_input38[0]);	nxt_mod_input_adr[39] := ADR(Modbus_input39[0]);
	nxt_mod_input_adr[40] := ADR(Modbus_input40[0]);	nxt_mod_input_adr[41] := ADR(Modbus_input41[0]);nxt_mod_input_adr[42] := ADR(Modbus_input42[0]);	nxt_mod_input_adr[43] := ADR(Modbus_input43[0]);
	nxt_mod_input_adr[44] := ADR(Modbus_input44[0]);	nxt_mod_input_adr[45] := ADR(Modbus_input45[0]);
  	
	// IO Test COSMO by BJE 260528
	nxt_mod_input_adr[46] := ADR(Modbus_input46[0]);	nxt_mod_input_adr[47] := ADR(Modbus_input47[0]);
	nxt_mod_input_adr[48] := ADR(Modbus_input48[0]);
		
	//Modbus_hold49  ~ 571 ~  Modbus_hold81 : 4900 ~ 8199//
	nxt_mod_hold_adr[0] := ADR(Modbus_hold49[0]);	nxt_mod_hold_adr[1] := ADR(Modbus_hold50_1[0]);nxt_mod_hold_adr[2] := ADR(Modbus_hold51_1[0]);	nxt_mod_hold_adr[3] := ADR(Modbus_hold52_1[0]);
	nxt_mod_hold_adr[4] := ADR(Modbus_hold53_1[0]);	nxt_mod_hold_adr[5] := ADR(Modbus_hold54_1[0]);nxt_mod_hold_adr[6] := ADR(Modbus_hold55_1[0]);	nxt_mod_hold_adr[7] := ADR(Modbus_hold56_1[0]);
	nxt_mod_hold_adr[8] := ADR(Modbus_hold571_1[0]);	nxt_mod_hold_adr[9] := ADR(Modbus_hold58_1[0]);nxt_mod_hold_adr[10] := ADR(Modbus_hold59_1[0]);	nxt_mod_hold_adr[11] := ADR(Modbus_hold60_1[0]);
	nxt_mod_hold_adr[12] := ADR(Modbus_hold61_1[0]);	nxt_mod_hold_adr[13] := ADR(Modbus_hold62_1[0]);nxt_mod_hold_adr[14] := ADR(Modbus_hold63_1[0]);	nxt_mod_hold_adr[15] := ADR(Modbus_hold64_1[0]);
	nxt_mod_hold_adr[16] := ADR(Modbus_hold65_1[0]);	nxt_mod_hold_adr[17] := ADR(Modbus_hold66_1[0]);nxt_mod_hold_adr[18] := ADR(Modbus_hold67_1[0]);	nxt_mod_hold_adr[19] := ADR(Modbus_hold68_1[0]);
	nxt_mod_hold_adr[20] := ADR(Modbus_hold69_1[0]);	nxt_mod_hold_adr[21] := ADR(Modbus_hold70_1[0]);nxt_mod_hold_adr[22] := ADR(Modbus_hold71_1[0]);	nxt_mod_hold_adr[23] := ADR(Modbus_hold72_1[0]);
	nxt_mod_hold_adr[24] := ADR(Modbus_hold73_1[0]);	nxt_mod_hold_adr[25] := ADR(Modbus_hold74_1[0]);nxt_mod_hold_adr[26] := ADR(Modbus_hold75_1[0]);	nxt_mod_hold_adr[27] := ADR(Modbus_hold76_1[0]);
	nxt_mod_hold_adr[28] := ADR(Modbus_hold77_1[0]);	nxt_mod_hold_adr[29] := ADR(Modbus_hold78_1[0]);nxt_mod_hold_adr[30] := ADR(Modbus_hold79_1[0]);	nxt_mod_hold_adr[31] := ADR(Modbus_hold80_1[0]);
	nxt_mod_hold_adr[32] := ADR(Modbus_hold81_1[0]);
	//2021-04-26 //Modbus_hold82  ~ 84      8200 ~  8400 ~ 8499 //
	nxt_mod_hold_adr[33] := ADR(Modbus_hold82_1[0]);	nxt_mod_hold_adr[34] := ADR(Modbus_hold83_1[0]); nxt_mod_hold_adr[35] := ADR(Modbus_hold84_1[0]);
	//2021-11-15 //MSS Control
	nxt_mod_hold_adr[36] := ADR(Modbus_hold85_1[0]);	nxt_mod_hold_adr[37] := ADR(Modbus_hold86_1[0]); nxt_mod_hold_adr[38] := ADR(Modbus_hold87_1[0]);
	nxt_mod_hold_adr[39] := ADR(Modbus_hold88_1[0]);	nxt_mod_hold_adr[40] := ADR(Modbus_hold89_1[0]); 
	//2022-4-1 ADDED// 	
	nxt_mod_hold_adr[41] := ADR(Modbus_hold90_1[0]);
	//2023-7-6 // Added ABP 
	nxt_mod_hold_adr[42] := ADR(Modbus_hold91_1[0]);  //
	//2023-11-28 Alter MP test	
	nxt_mod_hold_adr[43] := ADR(Modbus_hold92_1[0]);  nxt_mod_hold_adr[44] := ADR(Modbus_hold93_1[0]);  
	//
	//2026-07-15 e-FIP, VVT	9400 ~, 9500 ~, 9600 ~, 9700 ~  9800 ~, 9900 ~ 
	nxt_mod_hold_adr[45] := ADR(Modbus_hold94_1[0]);  nxt_mod_hold_adr[46] := ADR(Modbus_hold95_1[0]);nxt_mod_hold_adr[47] := ADR(Modbus_hold96_1[0]);  
	nxt_mod_hold_adr[48] := ADR(Modbus_hold97_1[0]);  nxt_mod_hold_adr[49] := ADR(Modbus_hold98_1[0]);nxt_mod_hold_adr[50] := ADR(Modbus_hold99_1[0]);  

	//
		
		
	
	//Modbus_hold100  ~  Modbus_hold122 : 10000 ~ 12206//
	nxt_mod_hold_adr1[0] := ADR(Modbus_hold100_1[0]);	nxt_mod_hold_adr1[1] := ADR(Modbus_hold101_1[0]);nxt_mod_hold_adr1[2] := ADR(Modbus_hold102[0]);	nxt_mod_hold_adr1[3] := ADR(Modbus_hold103_1[0]);
	nxt_mod_hold_adr1[4] := ADR(Modbus_hold104_1[0]);	nxt_mod_hold_adr1[5] := ADR(Modbus_hold105_1[0]);nxt_mod_hold_adr1[6] := ADR(Modbus_hold106_1[0]);	nxt_mod_hold_adr1[7] := ADR(Modbus_hold107_1[0]);
	nxt_mod_hold_adr1[8] := ADR(Modbus_hold108_1[0]);	nxt_mod_hold_adr1[9] := ADR(Modbus_hold109_1[0]);nxt_mod_hold_adr1[10] := ADR(Modbus_hold110_1[0]);	nxt_mod_hold_adr1[11] := ADR(Modbus_hold111_1[0]);
	nxt_mod_hold_adr1[12] := ADR(Modbus_hold112_1[0]);	nxt_mod_hold_adr1[13] := ADR(Modbus_hold113[0]);nxt_mod_hold_adr1[14] := ADR(Modbus_hold114_1[0]);	nxt_mod_hold_adr1[15] := ADR(Modbus_hold115_1[0]);
	nxt_mod_hold_adr1[16] := ADR(Modbus_hold116[0]);	nxt_mod_hold_adr1[17] := ADR(Modbus_hold117_1[0]);nxt_mod_hold_adr1[18] := ADR(Modbus_hold118_1[0]);	nxt_mod_hold_adr1[19] := ADR(Modbus_hold119_1[0]);
	nxt_mod_hold_adr1[20] := ADR(Modbus_hold120_1[0]);	nxt_mod_hold_adr1[21] := ADR(Modbus_hold121_1[0]);nxt_mod_hold_adr1[22] := ADR(Modbus_hold122_1[0]);
	
	//FOR loop:=0 TO 45 DO
	FOR loop:=0 TO 48 DO	// IO Test COSMO by BJE 260528
		memcpy(ADR(tmpUserData[0+100*loop]), (nxt_mod_input_adr[loop]), SIZEOF(UINT)*(100));
	END_FOR;
	    
	//2026-07-15 e-FIP, VVT	
	FOR loop:=0 TO 50 DO ////2023-7-6 // Added ABP 
		memcpy(ADR(tmpUserData[4900+100*loop]), (nxt_mod_hold_adr[loop]), SIZEOF(UINT)*(100));
	END_FOR;
	      
	FOR loop:=0 TO 22 DO
		memcpy(ADR(tmpUserData[10000+100*loop]), (nxt_mod_hold_adr1[loop]), SIZEOF(UINT)*(100));
	END_FOR;
 
	OpcUA_set_flag := TRUE;	

	ESM_BLACK_OUT_SET_TIME 	:=	afSf_T[55]; //50329 Master added 25.2.22
	///////////////////////////////////		
		
	
	
	(*****************************************************************************************************)
	(*Added for Modbus write '23-01-16
	(*****************************************************************************************************)
	IF bSigForceMode = FALSE THEN
		
		gMcmIoForce.astrMcm_Di[0].abForceEnable[0]	:=	(Modbus_whold130[0].0); //53000 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[1]	:=	(Modbus_whold130[1].0); //53001 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[2]	:=	(Modbus_whold130[2].0); //53002 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[3]	:=	(Modbus_whold130[3].0); //53003 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[4]	:=	(Modbus_whold130[4].0); //53004 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[5]	:=	(Modbus_whold130[5].0); //53005 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[6]	:=	(Modbus_whold130[6].0); //53006 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[7]	:=	(Modbus_whold130[7].0); //53007 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[8]	:=	(Modbus_whold130[8].0); //53008 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[9]	:=	(Modbus_whold130[9].0); //53009 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[10]	:=	(Modbus_whold130[10].0); //53010 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[11]	:=	(Modbus_whold130[11].0); //53011 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[12]	:=	(Modbus_whold130[12].0); //53012 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[13]	:=	(Modbus_whold130[13].0); //53013 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[14]	:=	(Modbus_whold130[14].0); //53014 Master
		gMcmIoForce.astrMcm_Di[0].abForceEnable[15]	:=	(Modbus_whold130[15].0); //53015 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[0]	:=	(Modbus_whold130[16].0); //53016 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[1]	:=	(Modbus_whold130[17].0); //53017 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[2]	:=	(Modbus_whold130[18].0); //53018 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[3]	:=	(Modbus_whold130[19].0); //53019 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[4]	:=	(Modbus_whold130[20].0); //53020 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[5]	:=	(Modbus_whold130[21].0); //53021 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[6]	:=	(Modbus_whold130[22].0); //53022 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[7]	:=	(Modbus_whold130[23].0); //53023 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[8]	:=	(Modbus_whold130[24].0); //53024 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[9]	:=	(Modbus_whold130[25].0); //53025 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[10]	:=	(Modbus_whold130[26].0); //53026 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[11]	:=	(Modbus_whold130[27].0); //53027 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[12]	:=	(Modbus_whold130[28].0); //53028 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[13]	:=	(Modbus_whold130[29].0); //53029 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[14]	:=	(Modbus_whold130[30].0); //53030 Master
		gMcmIoForce.astrMcm_Di[1].abForceEnable[15]	:=	(Modbus_whold130[31].0); //53031 Master
		gAcmIoForce.astrAcm_Di[0].abForceEnable[0]	:=	(Modbus_whold130[32].0); //53032 Master
		gAcmIoForce.astrAcm_Di[0].abForceEnable[1]	:=	(Modbus_whold130[33].0); //53033 Master
		//gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_whold130[34].0); //53034 Master
		//gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_whold130[35].0); //53035 Master
		gAcmIoForce.astrAcm_Di[0].abForceEnable[2]	:=	(Modbus_whold130[36].0); //53036 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[3]	:=	(Modbus_whold130[37].0); //53037 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[4]	:=	(Modbus_whold130[38].0); //53038 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[5]	:=	(Modbus_whold130[39].0); //53039 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[6]	:=	(Modbus_whold130[40].0); //53040 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[7]	:=	(Modbus_whold130[41].0); //53041 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[8]	:=	(Modbus_whold130[42].0); //53042 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[9]	:=	(Modbus_whold130[43].0); //53043 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[10]	:=	(Modbus_whold130[44].0); //53044 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[11]	:=	(Modbus_whold130[45].0); //53045 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[12]	:=	(Modbus_whold130[46].0); //53046 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[13]	:=	(Modbus_whold130[47].0); //53047 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[14]	:=	(Modbus_whold130[48].0); //53048 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceEnable[15]	:=	(Modbus_whold130[49].0); //53049 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_DiWb[0].abForceEnable[0]	:=	(Modbus_whold130[50].0); //53050 Master	
		gAcmIoForce.astrAcm_DiWb[0].abForceEnable[1]	:=	(Modbus_whold130[51].0); //53051 Master	
		gAcmIoForce.astrAcm_DiWb[0].abForceEnable[2]	:=	(Modbus_whold130[52].0); //53052 Master	
		gAcmIoForce.astrAcm_DiWb[0].abForceEnable[3]	:=	(Modbus_whold130[53].0); //53053 Master	
		gAcmIoForce.astrAcm_Di[1].abForceEnable[0]	:=	(Modbus_whold130[54].0); //53054 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[1]	:=	(Modbus_whold130[55].0); //53055 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[2]	:=	(Modbus_whold130[56].0); //53056 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[3]	:=	(Modbus_whold130[57].0); //53057 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[4]	:=	(Modbus_whold130[58].0); //53058 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[5]	:=	(Modbus_whold130[59].0); //53059 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[6]	:=	(Modbus_whold130[60].0); //53060 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[7]	:=	(Modbus_whold130[61].0); //53061 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[8]	:=	(Modbus_whold130[62].0); //53062 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[9]	:=	(Modbus_whold130[63].0); //53063 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[10]	:=	(Modbus_whold130[64].0); //53064 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[11]	:=	(Modbus_whold130[65].0); //53065 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[12]	:=	(Modbus_whold130[66].0); //53066 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[13]	:=	(Modbus_whold130[67].0); //53067 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[14]	:=	(Modbus_whold130[68].0); //53068 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceEnable[15]	:=	(Modbus_whold130[69].0); //53069 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[2].abForceEnable[0]	:=	(Modbus_whold130[70].0); //53070 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[1]	:=	(Modbus_whold130[71].0); //53071 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[2]	:=	(Modbus_whold130[72].0); //53072 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[3]	:=	(Modbus_whold130[73].0); //53073 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[4]	:=	(Modbus_whold130[74].0); //53074 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[5]	:=	(Modbus_whold130[75].0); //53075 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[6]	:=	(Modbus_whold130[76].0); //53076 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[7]	:=	(Modbus_whold130[77].0); //53077 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[8]	:=	(Modbus_whold130[78].0); //53078 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[9]	:=	(Modbus_whold130[79].0); //53079 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[10]	:=	(Modbus_whold130[80].0); //53080 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[11]	:=	(Modbus_whold130[81].0); //53081 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[12]	:=	(Modbus_whold130[82].0); //53082 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[13]	:=	(Modbus_whold130[83].0); //53083 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[14]	:=	(Modbus_whold130[84].0); //53084 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceEnable[15]	:=	(Modbus_whold130[85].0); //53085 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[3].abForceEnable[0]	:=	(Modbus_whold130[86].0); //53086 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[1]	:=	(Modbus_whold130[87].0); //53087 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[2]	:=	(Modbus_whold130[88].0); //53088 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[3]	:=	(Modbus_whold130[89].0); //53089 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[4]	:=	(Modbus_whold130[90].0); //53090 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[5]	:=	(Modbus_whold130[91].0); //53091 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[6]	:=	(Modbus_whold130[92].0); //53092 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[7]	:=	(Modbus_whold130[93].0); //53093 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[8]	:=	(Modbus_whold130[94].0); //53094 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[9]	:=	(Modbus_whold130[95].0); //53095 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[10]	:=	(Modbus_whold130[96].0); //53096 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[11]	:=	(Modbus_whold130[97].0); //53097 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[12]	:=	(Modbus_whold130[98].0); //53098 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[13]	:=	(Modbus_whold130[99].0); //53099 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[14]	:=	(Modbus_whold131[0].0); //53100 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceEnable[15]	:=	(Modbus_whold131[1].0); //53101 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[4].abForceEnable[0]	:=	(Modbus_whold131[2].0); //53102 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[1]	:=	(Modbus_whold131[3].0); //53103 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[2]	:=	(Modbus_whold131[4].0); //53104 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[3]	:=	(Modbus_whold131[5].0); //53105 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[4]	:=	(Modbus_whold131[6].0); //53106 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[5]	:=	(Modbus_whold131[7].0); //53107 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[6]	:=	(Modbus_whold131[8].0); //53108 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[7]	:=	(Modbus_whold131[9].0); //53109 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[8]	:=	(Modbus_whold131[10].0); //53110 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[9]	:=	(Modbus_whold131[11].0); //53111 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[10]	:=	(Modbus_whold131[12].0); //53112 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[11]	:=	(Modbus_whold131[13].0); //53113 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[12]	:=	(Modbus_whold131[14].0); //53114 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[13]	:=	(Modbus_whold131[15].0); //53115 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[14]	:=	(Modbus_whold131[16].0); //53116 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceEnable[15]	:=	(Modbus_whold131[17].0); //53117 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[5].abForceEnable[0]	:=	(Modbus_whold131[18].0); //53118 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[1]	:=	(Modbus_whold131[19].0); //53119 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[2]	:=	(Modbus_whold131[20].0); //53120 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[3]	:=	(Modbus_whold131[21].0); //53121 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[4]	:=	(Modbus_whold131[22].0); //53122 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[5]	:=	(Modbus_whold131[23].0); //53123 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[6]	:=	(Modbus_whold131[24].0); //53124 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[7]	:=	(Modbus_whold131[25].0); //53125 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[8]	:=	(Modbus_whold131[26].0); //53126 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[9]	:=	(Modbus_whold131[27].0); //53127 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[10]	:=	(Modbus_whold131[28].0); //53128 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[11]	:=	(Modbus_whold131[29].0); //53129 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[12]	:=	(Modbus_whold131[30].0); //53130 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[13]	:=	(Modbus_whold131[31].0); //53131 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[14]	:=	(Modbus_whold131[32].0); //53132 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceEnable[15]	:=	(Modbus_whold131[33].0); //53133 Master		//260619 35CDF IO Module Array Change 6->5
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[0]	:=	(Modbus_whold131[34].0); //53134 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[1]	:=	(Modbus_whold131[35].0); //53135 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[2]	:=	(Modbus_whold131[36].0); //53136 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[3]	:=	(Modbus_whold131[37].0); //53137 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[4]	:=	(Modbus_whold131[38].0); //53138 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[5]	:=	(Modbus_whold131[39].0); //53139 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[6]	:=	(Modbus_whold131[40].0); //53140 Master
		gMcmIoForce.astrMcm_Ai[0].abForceEnable[7]	:=	(Modbus_whold131[41].0); //53141 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[0]	:=	(Modbus_whold131[42].0); //53142 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[1]	:=	(Modbus_whold131[43].0); //53143 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[2]	:=	(Modbus_whold131[44].0); //53144 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[3]	:=	(Modbus_whold131[45].0); //53145 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[4]	:=	(Modbus_whold131[46].0); //53146 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[5]	:=	(Modbus_whold131[47].0); //53147 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[6]	:=	(Modbus_whold131[48].0); //53148 Master
		gMcmIoForce.astrMcm_Ai[1].abForceEnable[7]	:=	(Modbus_whold131[49].0); //53149 Master
		gMcmIoForce.astrMcm_Rtd[0].abForceEnable[0]	:=	(Modbus_whold131[50].0); //53150 Master
		gMcmIoForce.astrMcm_Rtd[0].abForceEnable[1]	:=	(Modbus_whold131[51].0); //53151 Master
		gMcmIoForce.astrMcm_Rtd[0].abForceEnable[2]	:=	(Modbus_whold131[52].0); //53152 Master
		gMcmIoForce.astrMcm_Rtd[0].abForceEnable[3]	:=	(Modbus_whold131[53].0); //53153 Master
		gMcmIoForce.astrMcm_Rtd[1].abForceEnable[0]	:=	(Modbus_whold131[54].0); //53154 Master
		gMcmIoForce.astrMcm_Rtd[1].abForceEnable[1]	:=	(Modbus_whold131[55].0); //53155 Master
		gMcmIoForce.astrMcm_Rtd[1].abForceEnable[2]	:=	(Modbus_whold131[56].0); //53156 Master
		gMcmIoForce.astrMcm_Rtd[1].abForceEnable[3]	:=	(Modbus_whold131[57].0); //53157 Master
		gMcmIoForce.astrMcm_Rtd[2].abForceEnable[0]	:=	(Modbus_whold131[58].0); //53158 Master
		gMcmIoForce.astrMcm_Rtd[2].abForceEnable[1]	:=	(Modbus_whold131[59].0); //53159 Master
		gMcmIoForce.astrMcm_Rtd[2].abForceEnable[2]	:=	(Modbus_whold131[60].0); //53160 Master
		gMcmIoForce.astrMcm_Rtd[2].abForceEnable[3]	:=	(Modbus_whold131[61].0); //53161 Master
		// Main bearing temperature cylinder 12		
		gMcmIoForce.astrMcm_Rtd[3].abForceEnable[0]	:=	(Modbus_whold131[63].0); //53163 Master
		gMcmIoForce.astrMcm_Rtd[3].abForceEnable[1]	:=	(Modbus_whold131[64].0); //53164 Master
		gMcmIoForce.astrMcm_Rtd[3].abForceEnable[2]	:=	(Modbus_whold131[65].0); //53165 Master
		gMcmIoForce.astrMcm_Rtd[3].abForceEnable[3]	:=	(Modbus_whold131[66].0); //53166 Master
		gMcmIoForce.astrMcm_Rtd[4].abForceEnable[0]	:=	(Modbus_whold131[67].0); //53167 Master
		gMcmIoForce.astrMcm_Rtd[4].abForceEnable[1]	:=	(Modbus_whold131[68].0); //53168 Master
		gMcmIoForce.astrMcm_Rtd[4].abForceEnable[2]	:=	(Modbus_whold131[69].0); //53169 Master
		gMcmIoForce.astrMcm_Rtd[4].abForceEnable[3]	:=	(Modbus_whold131[70].0); //53170 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[0]	:=	(Modbus_whold131[71].0); //53171 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[1]	:=	(Modbus_whold131[72].0); //53172 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[2]	:=	(Modbus_whold131[73].0); //53173 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[3]	:=	(Modbus_whold131[74].0); //53174 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[4]	:=	(Modbus_whold131[75].0); //53175 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[5]	:=	(Modbus_whold131[76].0); //53176 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[6]	:=	(Modbus_whold131[77].0); //53177 Master
		gMcmIoForce.astrMcm_Ai[2].abForceEnable[7]	:=	(Modbus_whold131[78].0); //53178 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[0]	:=	(Modbus_whold131[79].0); //53179 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[1]	:=	(Modbus_whold131[80].0); //53180 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[2]	:=	(Modbus_whold131[81].0); //53181 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[3]	:=	(Modbus_whold131[82].0); //53182 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[4]	:=	(Modbus_whold131[83].0); //53183 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[5]	:=	(Modbus_whold131[84].0); //53184 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[6]	:=	(Modbus_whold131[85].0); //53185 Master
		gMcmIoForce.astrMcm_Ai[3].abForceEnable[7]	:=	(Modbus_whold131[86].0); //53186 Master
		gMcmIoForce.astrMcm_Rtd[5].abForceEnable[0]	:=	(Modbus_whold131[87].0); //53187 Master
		gMcmIoForce.astrMcm_Rtd[5].abForceEnable[1]	:=	(Modbus_whold131[88].0); //53188 Master
		gMcmIoForce.astrMcm_Rtd[5].abForceEnable[2]	:=	(Modbus_whold131[89].0); //53189 Master
		gMcmIoForce.astrMcm_Rtd[5].abForceEnable[3]	:=	(Modbus_whold131[90].0); //53190 Master
		gMcmIoForce.astrMcm_Rtd[6].abForceEnable[0]	:=	(Modbus_whold131[91].0); //53191 Master
		gMcmIoForce.astrMcm_Rtd[6].abForceEnable[1]	:=	(Modbus_whold131[92].0); //53192 Master
		gMcmIoForce.astrMcm_Rtd[6].abForceEnable[2]	:=	(Modbus_whold131[93].0); //53193 Master
		gMcmIoForce.astrMcm_Rtd[6].abForceEnable[3]	:=	(Modbus_whold131[94].0); //53194 Master
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[0]	:=	(Modbus_whold131[95].0); //53195 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[1]	:=	(Modbus_whold131[96].0); //53196 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[2]	:=	(Modbus_whold131[97].0); //53197 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[3]	:=	(Modbus_whold131[98].0); //53198 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[4]	:=	(Modbus_whold131[99].0); //53199 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[5]	:=	(Modbus_whold132[0].0); //53200 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[6]	:=	(Modbus_whold132[1].0); //53201 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].abForceEnable[7]	:=	(Modbus_whold132[2].0); //53202 Master			//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[0]	:=	(Modbus_whold132[3].0); //53203 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[1]	:=	(Modbus_whold132[4].0); //53204 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[2]	:=	(Modbus_whold132[5].0); //53205 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[3]	:=	(Modbus_whold132[6].0); //53206 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[4]	:=	(Modbus_whold132[7].0); //53207 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[5]	:=	(Modbus_whold132[8].0); //53208 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[6]	:=	(Modbus_whold132[9].0); //53209 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].abForceEnable[7]	:=	(Modbus_whold132[10].0); //53210 Master			//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Rtd[0].abForceEnable[0]	:=	(Modbus_whold132[11].0); //53211 Master
		gAcmIoForce.astrAcm_Rtd[0].abForceEnable[1]	:=	(Modbus_whold132[12].0); //53212 Master
		gAcmIoForce.astrAcm_Rtd[0].abForceEnable[2]	:=	(Modbus_whold132[13].0); //53213 Master
		gAcmIoForce.astrAcm_Rtd[0].abForceEnable[3]	:=	(Modbus_whold132[14].0); //53214 Master
		strLecmAForce_Rx.strSpeed.abForceEnable[2]	:=	(Modbus_whold132[15].0); //53215 Master
		// TC speed B bank		
		// DVT control air pressure 2		
		// LO pressure engine inlet 3		
		// HT CW pressure jacket inlet 2		
		// LT CW pressure air cooler inlet 2		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		strLecmAForce_Rx.strPp.abForceEnable[0]	:=	(Modbus_whold132[27].0); //53227 Master
		strLecmAForce_Rx.strPp.abForceEnable[1]	:=	(Modbus_whold132[28].0); //53228 Master
		strLecmAForce_Rx.strPp.abForceEnable[2]	:=	(Modbus_whold132[29].0); //53229 Master
		strLecmAForce_Rx.strPp.abForceEnable[3]	:=	(Modbus_whold132[30].0); //53230 Master
		strLecmAForce_Rx.strPp.abForceEnable[4]	:=	(Modbus_whold132[31].0); //53231 Master
		strLecmAForce_Rx.strPp.abForceEnable[5]	:=	(Modbus_whold132[32].0); //53232 Master
		strLecmAForce_Rx.strPp.abForceEnable[6]	:=	(Modbus_whold132[33].0); //53233 Master
		strLecmAForce_Rx.strPp.abForceEnable[7]	:=	(Modbus_whold132[34].0); //53234 Master
		strLecmAForce_Rx.strPp.abForceEnable[8]	:=	(Modbus_whold132[35].0); //53235 Master
		strLecmAForce_Rx.strPp.abForceEnable[9]	:=	(Modbus_whold132[36].0); //53236 Master
		// Cylinder peak pressure B1		
		// Cylinder peak pressure B2		
		// Cylinder peak pressure B3		
		// Cylinder peak pressure B4		
		// Cylinder peak pressure B5		
		// Cylinder peak pressure B6		
		// Cylinder peak pressure B7		
		// Cylinder peak pressure B8		
		// Cylinder peak pressure B9		
		// Cylinder peak pressure B10		
		strLecmAForce_Rx.strImep.abForceEnable[0]	:=	(Modbus_whold132[47].0); //53247 Master
		strLecmAForce_Rx.strImep.abForceEnable[1]	:=	(Modbus_whold132[48].0); //53248 Master
		strLecmAForce_Rx.strImep.abForceEnable[2]	:=	(Modbus_whold132[49].0); //53249 Master
		strLecmAForce_Rx.strImep.abForceEnable[3]	:=	(Modbus_whold132[50].0); //53250 Master
		strLecmAForce_Rx.strImep.abForceEnable[4]	:=	(Modbus_whold132[51].0); //53251 Master
		strLecmAForce_Rx.strImep.abForceEnable[5]	:=	(Modbus_whold132[52].0); //53252 Master
		strLecmAForce_Rx.strImep.abForceEnable[6]	:=	(Modbus_whold132[53].0); //53253 Master
		strLecmAForce_Rx.strImep.abForceEnable[7]	:=	(Modbus_whold132[54].0); //53254 Master
		strLecmAForce_Rx.strImep.abForceEnable[8]	:=	(Modbus_whold132[55].0); //53255 Master
		strLecmAForce_Rx.strImep.abForceEnable[9]	:=	(Modbus_whold132[56].0); //53256 Master
		// IMEP B1		
		// IMEP B2		
		// IMEP B3		
		// IMEP B4		
		// IMEP B5		
		// IMEP B6		
		// IMEP B7		
		// IMEP B8		
		// IMEP B9		
		// IMEP B10		
		strLecmAForce_Rx.strTc.abForceEnable[0]	:=	(Modbus_whold132[67].0); //53267 Master
		strLecmAForce_Rx.strTc.abForceEnable[1]	:=	(Modbus_whold132[68].0); //53268 Master
		strLecmAForce_Rx.strTc.abForceEnable[2]	:=	(Modbus_whold132[69].0); //53269 Master
		strLecmAForce_Rx.strTc.abForceEnable[3]	:=	(Modbus_whold132[70].0); //53270 Master
		strLecmAForce_Rx.strTc.abForceEnable[4]	:=	(Modbus_whold132[71].0); //53271 Master
		strLecmAForce_Rx.strTc.abForceEnable[5]	:=	(Modbus_whold132[72].0); //53272 Master
		strLecmAForce_Rx.strTc.abForceEnable[6]	:=	(Modbus_whold132[73].0); //53273 Master
		strLecmAForce_Rx.strTc.abForceEnable[7]	:=	(Modbus_whold132[74].0); //53274 Master
		strLecmAForce_Rx.strTc.abForceEnable[8]	:=	(Modbus_whold132[75].0); //53275 Master
		strLecmAForce_Rx.strTc.abForceEnable[9]	:=	(Modbus_whold132[76].0); //53276 Master
		strLecmAForce_Rx.strTc.abForceEnable[10]	:=	(Modbus_whold132[77].0); //53277 Master
		strLecmAForce_Rx.strTc.abForceEnable[11]	:=	(Modbus_whold132[78].0); //53278 Master
		// Exhaust gas temeprature B1		
		// Exhaust gas temeprature B2		
		// Exhaust gas temeprature B3		
		// Exhaust gas temeprature B4		
		// Exhaust gas temeprature B5		
		// Exhaust gas temeprature B6		
		// Exhaust gas temeprature B7		
		// Exhaust gas temeprature B8		
		// Exhaust gas temeprature B9		
		// Exhaust gas temeprature B10		
		// Exhaust gas temeprature TC inlet B bank		
		// Exhaust gas temeprature TC outlet B bank		
		strLecmAForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_whold132[91].0); //53291 Master
		strLecmAForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_whold132[92].0); //53292 Master
		strLecmAForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_whold132[93].0); //53293 Master
		strLecmAForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_whold132[94].0); //53294 Master
		strLecmAForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_whold132[95].0); //53295 Master
		strLecmAForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_whold132[96].0); //53296 Master
		strLecmAForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_whold132[97].0); //53297 Master
		strLecmAForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_whold132[98].0); //53298 Master
		strLecmAForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_whold132[99].0); //53299 Master
		strLecmAForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_whold133[0].0); //53300 Master
		// Knock Intensity (CP) B1		
		// Knock Intensity (CP) B2		
		// Knock Intensity (CP) B3		
		// Knock Intensity (CP) B4		
		// Knock Intensity (CP) B5		
		// Knock Intensity (CP) B6		
		// Knock Intensity (CP) B7		
		// Knock Intensity (CP) B8		
		// Knock Intensity (CP) B9		
		// Knock Intensity (CP) B10		
		strKmmForce_Rx.strKl.abForceEnable[0]	:=	(Modbus_whold133[11].0); //53311 Master
		strKmmForce_Rx.strKl.abForceEnable[1]	:=	(Modbus_whold133[12].0); //53312 Master
		strKmmForce_Rx.strKl.abForceEnable[2]	:=	(Modbus_whold133[13].0); //53313 Master
		strKmmForce_Rx.strKl.abForceEnable[3]	:=	(Modbus_whold133[14].0); //53314 Master
		strKmmForce_Rx.strKl.abForceEnable[4]	:=	(Modbus_whold133[15].0); //53315 Master
		strKmmForce_Rx.strKl.abForceEnable[5]	:=	(Modbus_whold133[16].0); //53316 Master
		strKmmForce_Rx.strKl.abForceEnable[6]	:=	(Modbus_whold133[17].0); //53317 Master
		strKmmForce_Rx.strKl.abForceEnable[7]	:=	(Modbus_whold133[18].0); //53318 Master
		strKmmForce_Rx.strKl.abForceEnable[8]	:=	(Modbus_whold133[19].0); //53319 Master
		strKmmForce_Rx.strKl.abForceEnable[9]	:=	(Modbus_whold133[20].0); //53320 Master
		strKmmForce_Rx.strKl.abForceEnable[10]	:=	(Modbus_whold133[21].0); //53321 Master
		strKmmForce_Rx.strKl.abForceEnable[11]	:=	(Modbus_whold133[22].0); //53322 Master
		strKmmForce_Rx.strKl.abForceEnable[12]	:=	(Modbus_whold133[23].0); //53323 Master
		strKmmForce_Rx.strKl.abForceEnable[13]	:=	(Modbus_whold133[24].0); //53324 Master
		strKmmForce_Rx.strKl.abForceEnable[14]	:=	(Modbus_whold133[25].0); //53325 Master
		strKmmForce_Rx.strKl.abForceEnable[15]	:=	(Modbus_whold133[26].0); //53326 Master
		strKmmForce_Rx.strKl.abForceEnable[16]	:=	(Modbus_whold133[27].0); //53327 Master
		strKmmForce_Rx.strKl.abForceEnable[17]	:=	(Modbus_whold133[28].0); //53328 Master
		strKmmForce_Rx.strKl.abForceEnable[18]	:=	(Modbus_whold133[29].0); //53329 Master
		strKmmForce_Rx.strKl.abForceEnable[19]	:=	(Modbus_whold133[30].0); //53330 Master
		
		strLecmAForce_Rx.strRtd.abForceEnable[0] := (Modbus_whold133[31].0); //53331 Cylinder linder temperature 1
		strLecmAForce_Rx.strRtd.abForceEnable[1] := (Modbus_whold133[32].0); //53332 Cylinder linder temperature 2
		strLecmAForce_Rx.strRtd.abForceEnable[2] := (Modbus_whold133[33].0); //53333 Cylinder linder temperature 3
		strLecmAForce_Rx.strRtd.abForceEnable[3] := (Modbus_whold133[34].0); //53334 Cylinder linder temperature 4
		strLecmAForce_Rx.strRtd.abForceEnable[4] := (Modbus_whold133[35].0); //53335 Cylinder linder temperature 5
		strLecmAForce_Rx.strRtd.abForceEnable[5] := (Modbus_whold133[36].0); //53336 Cylinder linder temperature 6
		strLecmAForce_Rx.strRtd.abForceEnable[6] := (Modbus_whold133[37].0); //53337 Cylinder linder temperature 7
		strLecmAForce_Rx.strRtd.abForceEnable[7] := (Modbus_whold133[38].0); //53338 Cylinder linder temperature 8
		strLecmAForce_Rx.strTc.abForceEnable[13] := (Modbus_whold133[39].0); //53339 Cylinder linder temperature 9
		strLecmAForce_Rx.strTc.abForceEnable[14] := (Modbus_whold133[40].0); //53340 Cylinder linder temperature 10			
		
		
		//23-08-23 Added Heat Release
		strLecmAForce_Rx.strHr.abForceEnable[0] := (Modbus_whold133[51].0); //53351 Heat Release 1   
		strLecmAForce_Rx.strHr.abForceEnable[1] := (Modbus_whold133[52].0); //53352 Heat Release 2   
		strLecmAForce_Rx.strHr.abForceEnable[2] := (Modbus_whold133[53].0); //53353 Heat Release 3   
		strLecmAForce_Rx.strHr.abForceEnable[3] := (Modbus_whold133[54].0); //53354 Heat Release 4   
		strLecmAForce_Rx.strHr.abForceEnable[4] := (Modbus_whold133[55].0); //53355 Heat Release 5   
		strLecmAForce_Rx.strHr.abForceEnable[5] := (Modbus_whold133[56].0); //53356 Heat Release 6   
		strLecmAForce_Rx.strHr.abForceEnable[6] := (Modbus_whold133[57].0); //53357 Heat Release 7   
		strLecmAForce_Rx.strHr.abForceEnable[7] := (Modbus_whold133[58].0); //53358 Heat Release 8   
		strLecmAForce_Rx.strHr.abForceEnable[8] := (Modbus_whold133[59].0); //53359 Heat Release 9   
		strLecmAForce_Rx.strHr.abForceEnable[9] := (Modbus_whold133[60].0); //53360 Heat Release 10  
		//23-12-01 Added Start of combustion                                                                  
		strLecmAForce_Rx.strSoc.abForceEnable[0] := (Modbus_whold133[61].0); //53361 Start of combustion 1    
		strLecmAForce_Rx.strSoc.abForceEnable[1] := (Modbus_whold133[62].0); //53362 Start of combustion 2    
		strLecmAForce_Rx.strSoc.abForceEnable[2] := (Modbus_whold133[63].0); //53363 Start of combustion 3    
		strLecmAForce_Rx.strSoc.abForceEnable[3] := (Modbus_whold133[64].0); //53364 Start of combustion 4    
		strLecmAForce_Rx.strSoc.abForceEnable[4] := (Modbus_whold133[65].0); //53365 Start of combustion 5    
		strLecmAForce_Rx.strSoc.abForceEnable[5] := (Modbus_whold133[66].0); //53366 Start of combustion 6    
		strLecmAForce_Rx.strSoc.abForceEnable[6] := (Modbus_whold133[67].0); //53367 Start of combustion 7    
		strLecmAForce_Rx.strSoc.abForceEnable[7] := (Modbus_whold133[68].0); //53368 Start of combustion 8    
		strLecmAForce_Rx.strSoc.abForceEnable[8] := (Modbus_whold133[69].0); //53369 Start of combustion 9    
		strLecmAForce_Rx.strSoc.abForceEnable[9] := (Modbus_whold133[70].0); //53370 Start of combustion 10      

			
			
			
			
			// Cylinder linder temperature B1		
			// Cylinder linder temperature B2		
			// Cylinder linder temperature B3		
			// Cylinder linder temperature B4		
			// Cylinder linder temperature B5		
			// Cylinder linder temperature B6		
			// Cylinder linder temperature B7		
		// Cylinder linder temperature B8		
		// Cylinder linder temperature B9		
		// Cylinder linder temperature B10		
		gMcmIoForce.astrMcm_Di[0].abForceValue[0]	:=	(Modbus_whold135[0].0); //53500 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[1]	:=	(Modbus_whold135[1].0); //53501 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[2]	:=	(Modbus_whold135[2].0); //53502 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[3]	:=	(Modbus_whold135[3].0); //53503 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[4]	:=	(Modbus_whold135[4].0); //53504 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[5]	:=	(Modbus_whold135[5].0); //53505 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[6]	:=	(Modbus_whold135[6].0); //53506 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[7]	:=	(Modbus_whold135[7].0); //53507 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[8]	:=	(Modbus_whold135[8].0); //53508 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[9]	:=	(Modbus_whold135[9].0); //53509 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[10]	:=	(Modbus_whold135[10].0); //53510 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[11]	:=	(Modbus_whold135[11].0); //53511 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[12]	:=	(Modbus_whold135[12].0); //53512 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[13]	:=	(Modbus_whold135[13].0); //53513 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[14]	:=	(Modbus_whold135[14].0); //53514 Master
		gMcmIoForce.astrMcm_Di[0].abForceValue[15]	:=	(Modbus_whold135[15].0); //53515 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[0]	:=	(Modbus_whold135[16].0); //53516 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[1]	:=	(Modbus_whold135[17].0); //53517 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[2]	:=	(Modbus_whold135[18].0); //53518 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[3]	:=	(Modbus_whold135[19].0); //53519 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[4]	:=	(Modbus_whold135[20].0); //53520 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[5]	:=	(Modbus_whold135[21].0); //53521 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[6]	:=	(Modbus_whold135[22].0); //53522 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[7]	:=	(Modbus_whold135[23].0); //53523 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[8]	:=	(Modbus_whold135[24].0); //53524 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[9]	:=	(Modbus_whold135[25].0); //53525 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[10]	:=	(Modbus_whold135[26].0); //53526 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[11]	:=	(Modbus_whold135[27].0); //53527 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[12]	:=	(Modbus_whold135[28].0); //53528 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[13]	:=	(Modbus_whold135[29].0); //53529 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[14]	:=	(Modbus_whold135[30].0); //53530 Master
		gMcmIoForce.astrMcm_Di[1].abForceValue[15]	:=	(Modbus_whold135[31].0); //53531 Master
		gAcmIoForce.astrAcm_Di[0].abForceValue[0]	:=	(Modbus_whold135[32].0); //53532 Master
		gAcmIoForce.astrAcm_Di[0].abForceValue[1]	:=	(Modbus_whold135[33].0); //53533 Master
		//gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_whold135[34].0); //53534 Master
		//gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_whold135[35].0); //53535 Master
		gAcmIoForce.astrAcm_Di[0].abForceValue[2]	:=	(Modbus_whold135[36].0); //53536 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[3]	:=	(Modbus_whold135[37].0); //53537 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[4]	:=	(Modbus_whold135[38].0); //53538 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[5]	:=	(Modbus_whold135[39].0); //53539 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[6]	:=	(Modbus_whold135[40].0); //53540 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[7]	:=	(Modbus_whold135[41].0); //53541 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[8]	:=	(Modbus_whold135[42].0); //53542 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[9]	:=	(Modbus_whold135[43].0); //53543 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[10]	:=	(Modbus_whold135[44].0); //53544 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[11]	:=	(Modbus_whold135[45].0); //53545 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[12]	:=	(Modbus_whold135[46].0); //53546 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[13]	:=	(Modbus_whold135[47].0); //53547 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[14]	:=	(Modbus_whold135[48].0); //53548 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_Di[0].abForceValue[15]	:=	(Modbus_whold135[49].0); //53549 Master		//260619 35CDF IO Module Array Change 1->0, CH +2
		gAcmIoForce.astrAcm_DiWb[0].abForceValue[0]	:=	(Modbus_whold135[50].0); //53550 Master		
		gAcmIoForce.astrAcm_DiWb[0].abForceValue[1]	:=	(Modbus_whold135[51].0); //53551 Master		
		gAcmIoForce.astrAcm_DiWb[0].abForceValue[2]	:=	(Modbus_whold135[52].0); //53552 Master		
		gAcmIoForce.astrAcm_DiWb[0].abForceValue[3]	:=	(Modbus_whold135[53].0); //53553 Master		
		gAcmIoForce.astrAcm_Di[1].abForceValue[0]	:=	(Modbus_whold135[54].0); //53554 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[1]	:=	(Modbus_whold135[55].0); //53555 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[2]	:=	(Modbus_whold135[56].0); //53556 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[3]	:=	(Modbus_whold135[57].0); //53557 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[4]	:=	(Modbus_whold135[58].0); //53558 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[5]	:=	(Modbus_whold135[59].0); //53559 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[6]	:=	(Modbus_whold135[60].0); //53560 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[7]	:=	(Modbus_whold135[61].0); //53561 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[8]	:=	(Modbus_whold135[62].0); //53562 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[9]	:=	(Modbus_whold135[63].0); //53563 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[10]	:=	(Modbus_whold135[64].0); //53564 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[11]	:=	(Modbus_whold135[65].0); //53565 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[12]	:=	(Modbus_whold135[66].0); //53566 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[13]	:=	(Modbus_whold135[67].0); //53567 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[14]	:=	(Modbus_whold135[68].0); //53568 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[1].abForceValue[15]	:=	(Modbus_whold135[69].0); //53569 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Di[2].abForceValue[0]	:=	(Modbus_whold135[70].0); //53570 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[1]	:=	(Modbus_whold135[71].0); //53571 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[2]	:=	(Modbus_whold135[72].0); //53572 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[3]	:=	(Modbus_whold135[73].0); //53573 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[4]	:=	(Modbus_whold135[74].0); //53574 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[5]	:=	(Modbus_whold135[75].0); //53575 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[6]	:=	(Modbus_whold135[76].0); //53576 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[7]	:=	(Modbus_whold135[77].0); //53577 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[8]	:=	(Modbus_whold135[78].0); //53578 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[9]	:=	(Modbus_whold135[79].0); //53579 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[10]	:=	(Modbus_whold135[80].0); //53580 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[11]	:=	(Modbus_whold135[81].0); //53581 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[12]	:=	(Modbus_whold135[82].0); //53582 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[13]	:=	(Modbus_whold135[83].0); //53583 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[14]	:=	(Modbus_whold135[84].0); //53584 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[2].abForceValue[15]	:=	(Modbus_whold135[85].0); //53585 Master		//260619 35CDF IO Module Array Change 3->2
		gAcmIoForce.astrAcm_Di[3].abForceValue[0]	:=	(Modbus_whold135[86].0); //53586 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[1]	:=	(Modbus_whold135[87].0); //53587 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[2]	:=	(Modbus_whold135[88].0); //53588 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[3]	:=	(Modbus_whold135[89].0); //53589 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[4]	:=	(Modbus_whold135[90].0); //53590 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[5]	:=	(Modbus_whold135[91].0); //53591 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[6]	:=	(Modbus_whold135[92].0); //53592 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[7]	:=	(Modbus_whold135[93].0); //53593 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[8]	:=	(Modbus_whold135[94].0); //53594 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[9]	:=	(Modbus_whold135[95].0); //53595 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[10]	:=	(Modbus_whold135[96].0); //53596 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[11]	:=	(Modbus_whold135[97].0); //53597 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[12]	:=	(Modbus_whold135[98].0); //53598 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[13]	:=	(Modbus_whold135[99].0); //53599 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[14]	:=	(Modbus_whold136[0].0); //53600 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[3].abForceValue[15]	:=	(Modbus_whold136[1].0); //53601 Master		//260619 35CDF IO Module Array Change 4->3
		gAcmIoForce.astrAcm_Di[4].abForceValue[0]	:=	(Modbus_whold136[2].0); //53602 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[1]	:=	(Modbus_whold136[3].0); //53603 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[2]	:=	(Modbus_whold136[4].0); //53604 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[3]	:=	(Modbus_whold136[5].0); //53605 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[4]	:=	(Modbus_whold136[6].0); //53606 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[5]	:=	(Modbus_whold136[7].0); //53607 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[6]	:=	(Modbus_whold136[8].0); //53608 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[7]	:=	(Modbus_whold136[9].0); //53609 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[8]	:=	(Modbus_whold136[10].0); //53610 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[9]	:=	(Modbus_whold136[11].0); //53611 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[10]	:=	(Modbus_whold136[12].0); //53612 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[11]	:=	(Modbus_whold136[13].0); //53613 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[12]	:=	(Modbus_whold136[14].0); //53614 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[13]	:=	(Modbus_whold136[15].0); //53615 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[14]	:=	(Modbus_whold136[16].0); //53616 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[4].abForceValue[15]	:=	(Modbus_whold136[17].0); //53617 Master		//260619 35CDF IO Module Array Change 5->4
		gAcmIoForce.astrAcm_Di[5].abForceValue[0]	:=	(Modbus_whold136[18].0); //53618 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[1]	:=	(Modbus_whold136[19].0); //53619 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[2]	:=	(Modbus_whold136[20].0); //53620 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[3]	:=	(Modbus_whold136[21].0); //53621 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[4]	:=	(Modbus_whold136[22].0); //53622 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[5]	:=	(Modbus_whold136[23].0); //53623 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[6]	:=	(Modbus_whold136[24].0); //53624 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[7]	:=	(Modbus_whold136[25].0); //53625 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[8]	:=	(Modbus_whold136[26].0); //53626 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[9]	:=	(Modbus_whold136[27].0); //53627 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[10]	:=	(Modbus_whold136[28].0); //53628 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[11]	:=	(Modbus_whold136[29].0); //53629 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[12]	:=	(Modbus_whold136[30].0); //53630 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[13]	:=	(Modbus_whold136[31].0); //53631 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[14]	:=	(Modbus_whold136[32].0); //53632 Master		//260619 35CDF IO Module Array Change 6->5
		gAcmIoForce.astrAcm_Di[5].abForceValue[15]	:=	(Modbus_whold136[33].0); //53633 Master		//260619 35CDF IO Module Array Change 6->5
		gMcmIoForce.astrMcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold136[34]) / 100; //53634 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold136[35]) / 100; //53635 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold136[36]) / 100; //53636 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_whold136[37]) / 100; //53637 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold136[38]) / 100; //53638 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold136[39]) / 100; //53639 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold136[40]) / 100; //53640 Master
		gMcmIoForce.astrMcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold136[41]); //53641 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold136[42]) / 100; //53642 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold136[43]) / 100; //53643 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold136[44]) / 100; //53644 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[3]	:=	INT_TO_REAL(Modbus_whold136[45]) / 100; //53645 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold136[46]) / 100; //53646 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold136[47]) / 100; //53647 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold136[48]) / 100; //53648 Master
		gMcmIoForce.astrMcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold136[49]) / 100; //53649 Master
		gMcmIoForce.astrMcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[50]) / 10; //53650 Master
		gMcmIoForce.astrMcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[51]) / 10; //53651 Master
		gMcmIoForce.astrMcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[52]) / 10; //53652 Master
		gMcmIoForce.astrMcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[53]) / 10; //53653 Master
		gMcmIoForce.astrMcm_Rtd[1].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[54]) / 10; //53654 Master
		gMcmIoForce.astrMcm_Rtd[1].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[55]) / 10; //53655 Master
		gMcmIoForce.astrMcm_Rtd[1].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[56]) / 10; //53656 Master
		gMcmIoForce.astrMcm_Rtd[1].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[57]) / 10; //53657 Master
		gMcmIoForce.astrMcm_Rtd[2].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[58]) / 10; //53658 Master
		gMcmIoForce.astrMcm_Rtd[2].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[59]) / 10; //53659 Master
		gMcmIoForce.astrMcm_Rtd[2].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[60]) / 10; //53660 Master
		gMcmIoForce.astrMcm_Rtd[2].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[61]) / 10; //53661 Master
		// Main bearing temperature cylinder 12		
		gMcmIoForce.astrMcm_Rtd[3].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[63]) / 10; //53663 Master
		gMcmIoForce.astrMcm_Rtd[3].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[64]) / 10; //53664 Master
		gMcmIoForce.astrMcm_Rtd[3].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[65]) / 10; //53665 Master
		gMcmIoForce.astrMcm_Rtd[3].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[66]) / 10; //53666 Master
		gMcmIoForce.astrMcm_Rtd[4].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[67]) / 10; //53667 Master
		gMcmIoForce.astrMcm_Rtd[4].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[68]) / 10; //53668 Master
		gMcmIoForce.astrMcm_Rtd[4].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[69]) / 10; //53669 Master
		gMcmIoForce.astrMcm_Rtd[4].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[70]) / 10; //53670 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold136[71]) / 100; //53671 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold136[72]) / 100; //53672 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold136[73]) / 100; //53673 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[3]	:=	INT_TO_REAL(Modbus_whold136[74]) / 100; //53674 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold136[75]) / 100; //53675 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold136[76]) / 100; //53676 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold136[77]) / 100; //53677 Master
		gMcmIoForce.astrMcm_Ai[2].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold136[78]) / 100; //53678 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold136[79]) / 100; //53679 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold136[80]) / 100; //53680 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold136[81]) / 10; //53681 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[3]	:=	INT_TO_REAL(Modbus_whold136[82]) / 100; //53682 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold136[83]) / 100; //53683 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold136[84]) / 100; //53684 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold136[85]) / 100; //53685 Master
		gMcmIoForce.astrMcm_Ai[3].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold136[86]) / 100; //53686 Master
		gMcmIoForce.astrMcm_Rtd[5].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[87]) / 10; //53687 Master
		gMcmIoForce.astrMcm_Rtd[5].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[88]) / 10; //53688 Master
		gMcmIoForce.astrMcm_Rtd[5].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[89]) / 10; //53689 Master
		gMcmIoForce.astrMcm_Rtd[5].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[90]) / 10; //53690 Master
		gMcmIoForce.astrMcm_Rtd[6].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold136[91]) / 10; //53691 Master
		gMcmIoForce.astrMcm_Rtd[6].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold136[92]) / 10; //53692 Master
		gMcmIoForce.astrMcm_Rtd[6].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold136[93]) / 10; //53693 Master
		gMcmIoForce.astrMcm_Rtd[6].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold136[94]) / 10; //53694 Master
		gAcmIoForce.astrAcm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold136[95]) / 10; //53695 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold136[96]) / 100; //53696 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold136[97]) / 100; //53697 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[3]	:=	INT_TO_REAL(Modbus_whold136[98]) / 100; //53698 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold136[99]) / 100; //53699 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold137[0]) / 10; //53700 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold137[1]) / 100; //53701 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[0].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold137[2]) / 100; //53702 Master								//260619 35CDF IO Module Array Change 1->0
		gAcmIoForce.astrAcm_Ai[1].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold137[3]) / 100; //53703 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[1]	:=	INT_TO_REAL(Modbus_whold137[4]) / 10; //53704 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[2]	:=	INT_TO_REAL(Modbus_whold137[5]) / 10; //53705 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[3]	:=	(INT_TO_REAL(Modbus_whold137[6])  / 10)*IF_PARAMETER[402]/100.0; //53706 Master		//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[4]	:=	INT_TO_REAL(Modbus_whold137[7]) / 10; //53707 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[5]	:=	INT_TO_REAL(Modbus_whold137[8]) / 10; //53708 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[6]	:=	INT_TO_REAL(Modbus_whold137[9]) / 10; //53709 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Ai[1].adForceValue[7]	:=	INT_TO_REAL(Modbus_whold137[10]) / 10; //53710 Master								//260619 35CDF IO Module Array Change 2->1
		gAcmIoForce.astrAcm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold137[11]) / 10; //53711 Master
		gAcmIoForce.astrAcm_Rtd[0].adForceTemp[1]	:=	INT_TO_REAL(Modbus_whold137[12]) / 10; //53712 Master
		gAcmIoForce.astrAcm_Rtd[0].adForceTemp[2]	:=	INT_TO_REAL(Modbus_whold137[13]) / 10; //53713 Master
		gAcmIoForce.astrAcm_Rtd[0].adForceTemp[3]	:=	INT_TO_REAL(Modbus_whold137[14]) / 10; //53714 Master
		strLecmAForce_Rx.strSpeed.fSpeed[2]	:=	INT_TO_REAL(Modbus_whold137[15]) / 100; //53715 Master
		// TC speed B bank		
		// DVT control air pressure 2		
		// LO pressure engine inlet 3		
		// HT CW pressure jacket inlet 2		
		// LT CW pressure air cooler inlet 2		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		// Reserved I/O		
		strLecmAForce_Rx.strPp.adPeakPressure[0]	:=	INT_TO_REAL(Modbus_whold137[27]) / 10; //53727 Master
		strLecmAForce_Rx.strPp.adPeakPressure[1]	:=	INT_TO_REAL(Modbus_whold137[28]) / 10; //53728 Master
		strLecmAForce_Rx.strPp.adPeakPressure[2]	:=	INT_TO_REAL(Modbus_whold137[29]) / 10; //53729 Master
		strLecmAForce_Rx.strPp.adPeakPressure[3]	:=	INT_TO_REAL(Modbus_whold137[30]) / 10; //53730 Master
		strLecmAForce_Rx.strPp.adPeakPressure[4]	:=	INT_TO_REAL(Modbus_whold137[31]) / 10; //53731 Master
		strLecmAForce_Rx.strPp.adPeakPressure[5]	:=	INT_TO_REAL(Modbus_whold137[32]) / 10; //53732 Master
		strLecmAForce_Rx.strPp.adPeakPressure[6]	:=	INT_TO_REAL(Modbus_whold137[33]) / 10; //53733 Master
		strLecmAForce_Rx.strPp.adPeakPressure[7]	:=	INT_TO_REAL(Modbus_whold137[34]) / 10; //53734 Master
		strLecmAForce_Rx.strPp.adPeakPressure[8]	:=	INT_TO_REAL(Modbus_whold137[35]) / 10; //53735 Master
		strLecmAForce_Rx.strPp.adPeakPressure[9]	:=	INT_TO_REAL(Modbus_whold137[36]) / 10; //53736 Master
		// Cylinder peak pressure B1		
		// Cylinder peak pressure B2		
		// Cylinder peak pressure B3		
		// Cylinder peak pressure B4		
		// Cylinder peak pressure B5		
		// Cylinder peak pressure B6		
		// Cylinder peak pressure B7		
		// Cylinder peak pressure B8		
		// Cylinder peak pressure B9		
		// Cylinder peak pressure B10		
		strLecmAForce_Rx.strImep.adImep[0]	:=	INT_TO_REAL(Modbus_whold137[47]) / 100; //53747 Master
		strLecmAForce_Rx.strImep.adImep[1]	:=	INT_TO_REAL(Modbus_whold137[48]) / 100; //53748 Master
		strLecmAForce_Rx.strImep.adImep[2]	:=	INT_TO_REAL(Modbus_whold137[49]) / 100; //53749 Master
		strLecmAForce_Rx.strImep.adImep[3]	:=	INT_TO_REAL(Modbus_whold137[50]) / 100; //53750 Master
		strLecmAForce_Rx.strImep.adImep[4]	:=	INT_TO_REAL(Modbus_whold137[51]) / 100; //53751 Master
		strLecmAForce_Rx.strImep.adImep[5]	:=	INT_TO_REAL(Modbus_whold137[52]) / 100; //53752 Master
		strLecmAForce_Rx.strImep.adImep[6]	:=	INT_TO_REAL(Modbus_whold137[53]) / 100; //53753 Master
		strLecmAForce_Rx.strImep.adImep[7]	:=	INT_TO_REAL(Modbus_whold137[54]) / 100; //53754 Master
		strLecmAForce_Rx.strImep.adImep[8]	:=	INT_TO_REAL(Modbus_whold137[55]) / 100; //53755 Master
		strLecmAForce_Rx.strImep.adImep[9]	:=	INT_TO_REAL(Modbus_whold137[56]) / 100; //53756 Master
		// IMEP B1		
		// IMEP B2		
		// IMEP B3		
		// IMEP B4		
		// IMEP B5		
		// IMEP B6		
		// IMEP B7		
		// IMEP B8		
		// IMEP B9		
		// IMEP B10		
		strLecmAForce_Rx.strTc.fTc[0]	:=	INT_TO_REAL(Modbus_whold137[67]) / 10; //53767 Master
		strLecmAForce_Rx.strTc.fTc[1]	:=	INT_TO_REAL(Modbus_whold137[68]) / 10; //53768 Master
		strLecmAForce_Rx.strTc.fTc[2]	:=	INT_TO_REAL(Modbus_whold137[69]) / 10; //53769 Master
		strLecmAForce_Rx.strTc.fTc[3]	:=	INT_TO_REAL(Modbus_whold137[70]) / 10; //53770 Master
		strLecmAForce_Rx.strTc.fTc[4]	:=	INT_TO_REAL(Modbus_whold137[71]) / 10; //53771 Master
		strLecmAForce_Rx.strTc.fTc[5]	:=	INT_TO_REAL(Modbus_whold137[72]) / 10; //53772 Master
		strLecmAForce_Rx.strTc.fTc[6]	:=	INT_TO_REAL(Modbus_whold137[73]) / 10; //53773 Master
		strLecmAForce_Rx.strTc.fTc[7]	:=	INT_TO_REAL(Modbus_whold137[74]) / 10; //53774 Master
		strLecmAForce_Rx.strTc.fTc[8]	:=	INT_TO_REAL(Modbus_whold137[75]) / 10; //53775 Master
		strLecmAForce_Rx.strTc.fTc[9]	:=	INT_TO_REAL(Modbus_whold137[76]) / 10; //53776 Master
		strLecmAForce_Rx.strTc.fTc[10]	:=	INT_TO_REAL(Modbus_whold137[77]) / 10; //53777 Master
		strLecmAForce_Rx.strTc.fTc[11]	:=	INT_TO_REAL(Modbus_whold137[78]) / 10; //53778 Master
		// Exhaust gas temeprature B1		
		// Exhaust gas temeprature B2		
		// Exhaust gas temeprature B3		
		// Exhaust gas temeprature B4		
		// Exhaust gas temeprature B5		
		// Exhaust gas temeprature B6		
		// Exhaust gas temeprature B7		
		// Exhaust gas temeprature B8		
		// Exhaust gas temeprature B9		
		// Exhaust gas temeprature B10		
		// Exhaust gas temeprature TC inlet B bank		
		// Exhaust gas temeprature TC outlet B bank		
		strLecmAForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_whold137[91]); //53791 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_whold137[92]); //53792 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_whold137[93]); //53793 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_whold137[94]); //53794 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_whold137[95]); //53795 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_whold137[96]); //53796 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_whold137[97]); //53797 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_whold137[98]); //53798 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_whold137[99]); //53799 Master
		strLecmAForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_whold138[0]); //53800 Master
		// Knock Intensity (CP) B1		
		// Knock Intensity (CP) B2		
		// Knock Intensity (CP) B3		
		// Knock Intensity (CP) B4		
		// Knock Intensity (CP) B5		
		// Knock Intensity (CP) B6		
		// Knock Intensity (CP) B7		
		// Knock Intensity (CP) B8		
		// Knock Intensity (CP) B9		
		// Knock Intensity (CP) B10		
		strKmmForce_Rx.strKl.ausiKnockLevel[0]	:=	INT_TO_USINT(Modbus_whold138[11]); //53811 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[1]	:=	INT_TO_USINT(Modbus_whold138[12]); //53812 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[2]	:=	INT_TO_USINT(Modbus_whold138[13]); //53813 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[3]	:=	INT_TO_USINT(Modbus_whold138[14]); //53814 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[4]	:=	INT_TO_USINT(Modbus_whold138[15]); //53815 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[5]	:=	INT_TO_USINT(Modbus_whold138[16]); //53816 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[6]	:=	INT_TO_USINT(Modbus_whold138[17]); //53817 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[7]	:=	INT_TO_USINT(Modbus_whold138[18]); //53818 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[8]	:=	INT_TO_USINT(Modbus_whold138[19]); //53819 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[9]	:=	INT_TO_USINT(Modbus_whold138[20]); //53820 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[10]	:=	INT_TO_USINT(Modbus_whold138[21]); //53821 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[11]	:=	INT_TO_USINT(Modbus_whold138[22]); //53822 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[12]	:=	INT_TO_USINT(Modbus_whold138[23]); //53823 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[13]	:=	INT_TO_USINT(Modbus_whold138[24]); //53824 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[14]	:=	INT_TO_USINT(Modbus_whold138[25]); //53825 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[15]	:=	INT_TO_USINT(Modbus_whold138[26]); //53826 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[16]	:=	INT_TO_USINT(Modbus_whold138[27]); //53827 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[17]	:=	INT_TO_USINT(Modbus_whold138[28]); //53828 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[18]	:=	INT_TO_USINT(Modbus_whold138[29]); //53829 Master
		strKmmForce_Rx.strKl.ausiKnockLevel[19]	:=	INT_TO_USINT(Modbus_whold138[30]); //53830 Master
		
		strLecmAForce_Rx.strRtd.fRtd[0]	:=	INT_TO_REAL(Modbus_whold138[31]) / 10; //53831 Master Cylinder linder temperature 0
		strLecmAForce_Rx.strRtd.fRtd[1]	:=	INT_TO_REAL(Modbus_whold138[32]) / 10; //53832 Master Cylinder linder temperature 1
		strLecmAForce_Rx.strRtd.fRtd[2]	:=	INT_TO_REAL(Modbus_whold138[33]) / 10; //53833 Master Cylinder linder temperature 2
		strLecmAForce_Rx.strRtd.fRtd[3]	:=	INT_TO_REAL(Modbus_whold138[34]) / 10; //53834 Master Cylinder linder temperature 3
		strLecmAForce_Rx.strRtd.fRtd[4]	:=	INT_TO_REAL(Modbus_whold138[35]) / 10; //53835 Master Cylinder linder temperature 4
		strLecmAForce_Rx.strRtd.fRtd[5]	:=	INT_TO_REAL(Modbus_whold138[36]) / 10; //53836 Master Cylinder linder temperature 5
		strLecmAForce_Rx.strRtd.fRtd[6]	:=	INT_TO_REAL(Modbus_whold138[37]) / 10; //53837 Master Cylinder linder temperature 6
		strLecmAForce_Rx.strRtd.fRtd[7]	:=	INT_TO_REAL(Modbus_whold138[38]) / 10; //53838 Master Cylinder linder temperature 7
		strLecmAForce_Rx.strTc.fTc[13]	:=	INT_TO_REAL(Modbus_whold138[39]) / 10; //53839 Master Cylinder linder temperature 8
		strLecmAForce_Rx.strTc.fTc[14]	:=	INT_TO_REAL(Modbus_whold138[40]) / 10; //53839 Master Cylinder linder temperature 9		
		// Cylinder linder temperature B1		
		// Cylinder linder temperature B2		
		// Cylinder linder temperature B3		
		// Cylinder linder temperature B4		
		// Cylinder linder temperature B5		
		// Cylinder linder temperature B6		
		// Cylinder linder temperature B7		
		// Cylinder linder temperature B8		
		// Cylinder linder temperature B9		
		// Cylinder linder temperature B10	
		
		//23-08-23 Added Heat Release
		strLecmAForce_Rx.strHr.adHeatRelease[0]	:=	INT_TO_REAL(Modbus_whold138[51]) / 1000; //53851 Heat Release 0
		strLecmAForce_Rx.strHr.adHeatRelease[1]	:=	INT_TO_REAL(Modbus_whold138[52]) / 1000; //53852 Heat Release 1
		strLecmAForce_Rx.strHr.adHeatRelease[2]	:=	INT_TO_REAL(Modbus_whold138[53]) / 1000; //53853 Heat Release 2
		strLecmAForce_Rx.strHr.adHeatRelease[3]	:=	INT_TO_REAL(Modbus_whold138[54]) / 1000; //53854 Heat Release 3
		strLecmAForce_Rx.strHr.adHeatRelease[4]	:=	INT_TO_REAL(Modbus_whold138[55]) / 1000; //53855 Heat Release 4
		strLecmAForce_Rx.strHr.adHeatRelease[5]	:=	INT_TO_REAL(Modbus_whold138[56]) / 1000; //53856 Heat Release 5
		strLecmAForce_Rx.strHr.adHeatRelease[6]	:=	INT_TO_REAL(Modbus_whold138[57]) / 1000; //53857 Heat Release 6
		strLecmAForce_Rx.strHr.adHeatRelease[7]	:=	INT_TO_REAL(Modbus_whold138[58]) / 1000; //53858 Heat Release 7
		strLecmAForce_Rx.strHr.adHeatRelease[8]	:=	INT_TO_REAL(Modbus_whold138[59]) / 1000; //53859 Heat Release 8
		strLecmAForce_Rx.strHr.adHeatRelease[9]	:=	INT_TO_REAL(Modbus_whold138[60]) / 1000; //53860 Heat Release 9
	
		//23-12-01 Added Start of Combustion                                                                                         
		strLecmAForce_Rx.strSoc.adSoc[0]	:=	INT_TO_REAL(Modbus_whold138[61]) / 10; //53861 Start of Combustion0              
		strLecmAForce_Rx.strSoc.adSoc[1]	:=	INT_TO_REAL(Modbus_whold138[62]) / 10; //53862 Start of Combustion1              
		strLecmAForce_Rx.strSoc.adSoc[2]	:=	INT_TO_REAL(Modbus_whold138[63]) / 10; //53863 Start of Combustion2              
		strLecmAForce_Rx.strSoc.adSoc[3]	:=	INT_TO_REAL(Modbus_whold138[64]) / 10; //53864 Start of Combustion3              
		strLecmAForce_Rx.strSoc.adSoc[4]	:=	INT_TO_REAL(Modbus_whold138[65]) / 10; //53865 Start of Combustion4              
		strLecmAForce_Rx.strSoc.adSoc[5]	:=	INT_TO_REAL(Modbus_whold138[66]) / 10; //53866 Start of Combustion5              
		strLecmAForce_Rx.strSoc.adSoc[6]	:=	INT_TO_REAL(Modbus_whold138[67]) / 10; //53867 Start of Combustion6              
		strLecmAForce_Rx.strSoc.adSoc[7]	:=	INT_TO_REAL(Modbus_whold138[68]) / 10; //53868 Start of Combustion7              
		strLecmAForce_Rx.strSoc.adSoc[8]	:=	INT_TO_REAL(Modbus_whold138[69]) / 10; //53869 Start of Combustion8              
		strLecmAForce_Rx.strSoc.adSoc[9]	:=	INT_TO_REAL(Modbus_whold138[70]) / 10; //53870 Start of Combustion9              
	
		
		// 17. sep. 21
		gEsmIoForce.astrEsm_Ai[0].abForceEnable[0]	:=	(Modbus_whold132[18].0); //53218 PT622 force enable
		gEsmIoForce.astrEsm_Ai[0].adForceValue[0]	:=	INT_TO_REAL(Modbus_whold137[18]) / 100; //53718 PT622
		gEsmIoForce.astrEsm_Rtd[0].abForceEnable[0]	:=	(Modbus_whold132[19].0); //53219 TE762 force enable
		gEsmIoForce.astrEsm_Rtd[0].adForceTemp[0]	:=	INT_TO_REAL(Modbus_whold137[19]) / 10; //53719 TE762
	
	
		//////////////////////////////////////////////////////////////////////////////
		memcpy(ADR(Modbus_hold130_2[0]), ADR(Modbus_whold130[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold131_2[0]), ADR(Modbus_whold131[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold132_2[0]), ADR(Modbus_whold132[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold133_2[0]), ADR(Modbus_whold133[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold135_2[0]), ADR(Modbus_whold135[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold136_2[0]), ADR(Modbus_whold136[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold137_2[0]), ADR(Modbus_whold137[0]), SIZEOF(UINT)*(100));
		memcpy(ADR(Modbus_hold138_2[0]), ADR(Modbus_whold137[0]), SIZEOF(UINT)*(100));
		
			//memcpy(ADR(Modbus_hold138_2[0]), ADR(Modbus_whold138[0]), SIZEOF(UINT)*(100));



	END_IF;	
	
	// COSMO Setting Done	
	IF (OpcUA_Setting_Page_No = 0) THEN
		IF	Setting_Page_No < MAX_NUM_SETTING_PAGE_30 THEN
			IF File_Setting_Done = 2 THEN//FALSE THEN
				Modbus_whold15[0] := 0;
				File_Setting_Done := 0;
			END_IF;
		ELSE
			Modbus_whold15[0] := 0;
		END_IF;
	ELSE
		IF (Setting_Page_No < MAX_NUM_SETTING_PAGE_30) THEN
			IF (File_Setting_Done = 2) THEN
				OpcUA_Setting_Page_No := 0;
				File_Setting_Done := 0;
				Setting_Done := FALSE;
			END_IF;
		ELSE
			OpcUA_Setting_Page_No := 0;
			Setting_Done := FALSE;
		END_IF;
	END_IF;
	
	Modbus_whold15[1].0 := 0;
	IF(OpcUA_cmd[1] = 1) THEN 
		OpcUA_cmd[1] := 0;
		OpcUA_cmd[0] := 0;		
	END_IF;
	
	
	//	IF (Setting_Done = TRUE) OR (Forcing_Done = TRUE) THEN
	IF (OpcUA_Setting_Page_No = 0) AND (Setting_Done = TRUE) OR (Forcing_Done = TRUE) THEN
		// Write_1500_To_1599 (to COSMO)
		Forcing_Done 			:= FALSE;
		
		Setting_Done := FALSE;
	END_IF;	

		
	//50 , 95
	IF bTestModeFinish = FALSE THEN
	
		FOR loop :=1 TO 99 DO
			IF loop = 25 OR loop = 30  OR loop = 31  THEN
			ELSE
				Modbus_hold50_2[loop] := Modbus_whold50[loop];
			END_IF
			
		END_FOR;
						
	END_IF;
	
	
		
		
		IF (bSimMode = 1) THEN
			dActualLoadPcnt := bSimLoad;
		ELSE
			dActualLoadPcnt := gstrAcmIo.astrAcm_Ai[1].adValue[3]/IF_PARAMETER[402]*100.0;
			//dActualLoadPcnt := gstrAcmIo.astrAcm_Ai[1].adValue[3];///IF_PARAMETER[402]*100.0;
		END_IF;
	
		dActualLoadKwRawData := gstrAcmIo.astrAcm_Ai[1].adValue[3];//*IF_PARAMETER[402]*100.0;;
	
		IF dActualLoadPcnt <= 0.0 THEN
			dActualLoadPcnt := 0.0;
		END_IF;
	
		//	dActualLoadKw := dActualLoadKwRawData;
		IF dActualLoadKwRawData <= 0.0 THEN
			dActualLoadKw := 0.0;
		ELSE
			dActualLoadKw := dActualLoadKwRawData;
		END_IF;	
		
		(* HiCMM- Engine Intake Manifold #1 Pressure (MAP) 
		Check PT21 'Charge air pressure, engine inlet'
		Convert bar TO kPa AND send it TO HiCMM
		1bar = 100kPa 2026-07-03 *)
		CmmTxData.Ic1.EngIntManifold1Pressure := gstrMcmIo.astrMcm_Ai[0].adValue[3] * 100.0;
		////////////////////////////////////////////////////////////////////////////////////
		// PWM [3]
		strLecmA_Tx.strOutput.adPwm[3] := strLecmA_Tx.strOutput.adPwm[0];
		strLecmA_Tx.strPwmFreq[3] := strLecmA_Tx.strPwmFreq[0];

END_IF;
		
END_PROGRAM

PROGRAM _EXIT
	(* Insert code here *)
	 
END_PROGRAM


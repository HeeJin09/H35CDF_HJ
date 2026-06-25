
TYPE
	Rs485MbusStep_enum : 
		(
		RS485_MBUS_STEP_IDLE := 0,
		RS485_MBUS_STEP_OPEN := 10,
		RS485_MBUS_STEP_RUN := 20,
		RS485_MBUS_STEP_CLOSE := 30,
		RS485_MBUS_STEP_ERROR := 90
		);
	Rs485MbusConfig_typ : 	STRUCT 
		Device : STRING[80]; (* 'SL1.SS1.IF6.ST1' *)
		Mode : STRING[80]; (* '/PHY=RS485 /PA=E /DB=8 /SB=1 /BD=9600' *)
		DataObject : STRING[80]; (*DataObject.dat*)
		TimeoutMs : UINT; (* must be >250 and multiple of 10 *)
		Ascii : USINT; (* 0=RTU, 1=ASCII *)
	END_STRUCT;
	Rs485MbusInfo_typ : 	STRUCT 
		IsOpen : BOOL;
		Busy : BOOL;
		Error : BOOL;
		CommTimeout : BOOL;
		LastError : UINT;
		OpenStatus : UINT;
		MasterStatus : UINT;
		CloseStatus : UINT;
		RecordNum : UINT; (* Current/last processed data object line *)
		LastSuccessRecord : UINT; (* Last successful line *)
		RxCounter : UDINT; (* Successful MBMaster transactions *)
		ErrorCounter : UDINT; (* MBMaster/Open/Close error count *)
		LastOkTimeMs : TIME;
		LastErrorTimeMs : TIME;
	END_STRUCT;
	WordOrder_enum : 
		(
		WORD_ORDER_HI_LO := 0,
		WORD_ORDER_LO_HI := 1
		);
END_TYPE

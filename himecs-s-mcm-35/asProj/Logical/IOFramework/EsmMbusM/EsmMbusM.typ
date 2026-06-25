(********************************************************************
 * Package : MCM / IOFramework / EsmMbusM
 * File    : EsmMbusM.typ
 * Purpose : Local types for H35CDF ESM Modbus RTU master wrapper
 ********************************************************************)

TYPE
	EsmMbusPar_typ : 	STRUCT 
		Enable : BOOL;
		Device : STRING[80]; (* Example: 'IF6.ST1.IF1' or actual X20CS1030 path *)
		Mode : STRING[120]; (* Example: '/PHY=RS485 /PA=E /DB=8 /SB=1 /BD=9600' *)
		DataObject : STRING[80]; (* Data object name, e.g. 'DObj_EsmMb' *)
		TimeoutMs : UINT; (* DRV_mbus timeout, multiple of 10 ms and > 250 ms *)
		Ascii : USINT; (* 0 = RTU, 1 = ASCII *)
		PollPeriod : TIME; (* Period for write/read command request generation *)
		CommWatchdog : TIME; (* Communication watchdog timeout *)
	END_STRUCT;
	EsmMbusStatus_typ : 	STRUCT 
		Online : BOOL;
		Valid : BOOL;
		Error : BOOL;
		CommTimeout : BOOL;
		LastError : UINT;
		OpenStatus : UINT;
		MasterStatus : UINT;
		RecordNum : UINT;
		LastSuccessRecord : UINT;
		UpdateCounter : UDINT;
		WriteCounter : UDINT;
		ReadCounter : UDINT;
		ErrorCounter : UDINT;
		LastReadCmd : USINT;
		LastWriteCmd : USINT;
		WriteDonePulse : BOOL;
		ReadDonePulse : BOOL;
	END_STRUCT;
END_TYPE

(********************************************************************
 * Package : MCM / Global / IO / EsmModbusData
 * File    : gEsmModbus.typ
 * Purpose : Global types for H35CDF ESM Modbus RTU master image
 *
 * Notes:
 * - The MCM is the Modbus RTU master.
 * - The ESM is the Modbus RTU slave/server.
 * - The legacy communication image gstrEsmIoIcn remains the main
 *   IO interface between the communication layer and the engine logic.
 * - This additional typed image stores non-IO ESM data from the
 *   Modbus address map without requiring direct dependencies on all
 *   existing legacy variables during first integration.
 ********************************************************************)

TYPE
	EsmMbusImage_typ : 	STRUCT  (************************************************************
         * Holding register command image, MCM -> ESM
         ************************************************************)
		CmdOverspeedSafetyTest : BOOL;
		CmdBlackout : BOOL;
		CmdMcmTimeUpdated : BOOL;
		BlackoutSetTime : REAL;
		McmTimeZone : UINT;
		PlcDateTime : ARRAY[0..5]OF UINT; (* Year, Month, Day, Hour, Minute, Second *) (************************************************************
         * Input register status image, ESM -> MCM
         ************************************************************)
		EsmPwrLinkStatus1 : BOOL;
		EsmPwrLinkStatus2 : BOOL;
		AlHtTempSf : BOOL;
		AlLoEngPrSf : BOOL;
		EsdSpeed : BOOL;
		EsdOilMist : BOOL;
		SdHtTemp : BOOL;
		SdLoEngPr : BOOL;
		EsmTimeUpdated : BOOL;
		EsmSpeed : REAL;
		PickupPulseCount : DINT;
		SpeedInst : REAL;
		SpeedAverage : REAL;
		SpeedFaultUrl : DINT;
		SpeedFaultLrl : DINT;
		EsmSwVer : ARRAY[0..3]OF UINT;
		RefLutSdLo2 : LREAL;
		RefSdHtCwTJout2 : REAL;
		RefOverspdTestLim : REAL;
		OverspdLimit : REAL;
		Flywheel : UDINT;
		RefSpdLimPt622 : REAL;
		CpuTemp : INT;
		CoolingPlateTemp : INT;
		SerialNumber : UDINT;
		ModuleNumber : UINT;
	END_STRUCT;
END_TYPE

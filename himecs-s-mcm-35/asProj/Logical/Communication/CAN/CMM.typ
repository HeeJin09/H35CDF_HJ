(*_______________________________________________________________ 
 Cmm (Engine Cylinder Monitoring Module) J1939 CAN Interface *)

TYPE
	CmmCanNetwork_typ : 	STRUCT 
		Bus : BusCtxType; (* Redundant Cmm CAN bus: Primary / Secondary *)
	END_STRUCT;
	CmmHeartbeat_typ : 	STRUCT 
		SystemAlarm : BOOL; (* Byte0.0: System alarm *)
		SystemFault : BOOL; (* Byte0.1: System fault *)
		Can1CommFault : BOOL; (* Byte0.2: CAN#1 communication fault *)
		Can2CommFault : BOOL; (* Byte0.3: CAN#2 communication fault *)
		EthernetCommFault : BOOL; (* Byte0.4: Ethernet communication fault *)
		RunStatus : BOOL; (* Byte0.5: Pressure data sampling/system valid *)
		ActiveEncoderSrc : USINT; (* Byte0.6..7: 0=Pseudo, 1=Primary, 2=Alternate *)
		PrimaryCrankStatus : USINT; (* Byte1: Primary crank status *)
		PrimaryCamStatus : USINT; (* Byte2: Primary cam status *)
		PrimarySyncStatus : USINT; (* Byte3: Primary sync status, valid only if DLC is revised to >= 4 *)
		DiagConfigFault : BOOL; (* Byte4.0: Diagnostic configuration fault *)
		DiagPortFault : BOOL; (* Byte4.1: Diagnostic port fault *)
		DiagTimeout : BOOL; (* Byte4.2: Diagnostic timeout *)
		DiagAppShutdownInhibit : BOOL; (* Byte4.3: Application shutdown inhibited *)
		DiagIoLockStatus : BOOL; (* Byte4.4: I/O lock status *)
		DiagIoLockRequest : BOOL; (* Byte4.5: I/O lock requested *)
		DiagBackupSettingUsed : BOOL; (* Byte4.6: Backup settings used *)
		DiagUnconfiguredSettingUsed : BOOL; (* Byte4.7: Un-configured settings used *)
		SystemResetFault : BOOL; (* Byte5.0: System reset fault *)
		MemoryFault : BOOL; (* Byte5.1: Memory fault *)
		InternalVoltageFault : BOOL; (* Byte5.2: Internal voltage fault *)
		TempSensorFault : BOOL; (* Byte5.3: Temperature sensor fault *)
		TempHighFault : BOOL; (* Byte5.4: Temperature high fault *)
		VoltageLowFault : BOOL; (* Byte5.5: Voltage low fault *)
		VoltageHighFault : BOOL; (* Byte5.6: Voltage high fault *)
		RemoteInterfaceFault : BOOL; (* Byte5.7: Remote interface fault *)
		CanPortFault : BOOL; (* Byte6.0: CAN port fault *)
		InternalErrorFault : BOOL; (* Byte6.1: Internal error fault *)
	END_STRUCT;
	CmmRxData_typ : 	STRUCT 
		Heartbeat : CmmHeartbeat_typ; (* Heartbeat / ECPMSI *)
		Speed : ARRAY[0..CMM_SPEED_MAX_IDX]OF REAL; (* Speed channels 01..04 *)
		KnockLevel : ARRAY[0..9]OF USINT; (* Cylinder knock level 1..10, unit: percent *)
		KnockCycleCounter : UINT; (* Cycle counter from KL2 message *)
		HeatRelease : ARRAY[0..9]OF LREAL; (* ECCI: Heat Release, unit: kJ/l *)
		PeakPressure : ARRAY[0..9]OF LREAL; (* ECCI: Peak Pressure, unit: MPa *)
		CombKnockLevel : ARRAY[0..9]OF USINT; (* ECCI: Synchronous knock level, unit: percent *)
		PressureFmi : ARRAY[0..9]OF USINT; (* ECCI: Pressure sensor preliminary FMI *)
		CombCycleCounter : ARRAY[0..9]OF UINT; (* ECCI: Cylinder cycle counter *)
		Imep : ARRAY[0..9]OF LREAL; (* ECCAI: Average IMEP, unit: MPa *)
		Soc : ARRAY[0..9]OF LREAL; (* ECCAI: Start of Combustion, unit: deg CA ATDC *)
		Coc : ARRAY[0..9]OF LREAL; (* ECCAI: Centre of Combustion, unit: deg CA ATDC *)
		Eoc : ARRAY[0..9]OF LREAL; (* ECCAI: Duration/End of Combustion, unit: deg CA ATDC *)
		AvgPeakPressure : ARRAY[0..9]OF LREAL; (* ECCEI: Average peak pressure, unit: MPa *)
		PeakPressureLoc : ARRAY[0..9]OF LREAL; (* ECCEI: Peak pressure location, unit: deg CA ATDC *)
		Pcomp : ARRAY[0..9]OF LREAL; (* ECCEI: Pcomp, unit: MPa *)
	END_STRUCT;
	CmmLrealForce_typ : 	STRUCT 
		ForceEnable : ARRAY[0..9]OF BOOL; (* TRUE if the forced LREAL value is applied per cylinder *)
		Value : ARRAY[0..9]OF LREAL; (* Forced LREAL value per cylinder *)
	END_STRUCT;
	CmmUsintForce_typ : 	STRUCT 
		ForceEnable : ARRAY[0..9]OF BOOL; (* TRUE if the forced USINT value is applied per cylinder *)
		Value : ARRAY[0..9]OF USINT; (* Forced USINT value per cylinder *)
	END_STRUCT;
	CmmSpeedForce_typ : 	STRUCT 
		ForceEnable : ARRAY[0..3]OF BOOL; (* TRUE if the forced speed value is applied per channel *)
		Value : ARRAY[0..3]OF REAL; (* Forced speed value per channel, unit: RPM *)
	END_STRUCT;
	CmmForcedRxData_typ : 	STRUCT 
		Speed : CmmSpeedForce_typ; (* Forced speed channel data *)
		KnockLevel : CmmUsintForce_typ; (* Forced KL message knock level data *)
		HeatRelease : CmmLrealForce_typ; (* Forced ECCI heat release data *)
		PeakPressure : CmmLrealForce_typ; (* Forced ECCI peak pressure data *)
		CombKnockLevel : CmmUsintForce_typ; (* Forced ECCI combustion knock level data *)
		PressureFmi : CmmUsintForce_typ; (* Forced ECCI pressure sensor FMI data *)
		Imep : CmmLrealForce_typ; (* Forced ECCAI IMEP data *)
		Soc : CmmLrealForce_typ; (* Forced ECCAI SoC data *)
		Coc : CmmLrealForce_typ; (* Forced ECCAI CoC data *)
		Eoc : CmmLrealForce_typ; (* Forced ECCAI EoC data *)
		AvgPeakPressure : CmmLrealForce_typ; (* Forced ECCEI average peak pressure data *)
		PeakPressureLoc : CmmLrealForce_typ; (* Forced ECCEI peak pressure location data *)
		Pcomp : CmmLrealForce_typ; (* Forced ECCEI compression pressure data *)
	END_STRUCT;
END_TYPE

(* =================================================================================================
   CMM Common Type Additions for Tx Interface
   -------------------------------------------------------------------------------------------------
   Add these types to CMM.typ.
   These types are ECU-facing CMM Tx command data types.
================================================================================================= *)

TYPE
	CmmTdcOffsetInjectorTest_typ : 	STRUCT 
		PrimaryTdcOffset : LREAL; (* Primary EID TDC offset, unit: deg CA BTDC, valid range: -720..720 *)
		AlternateTdcOffset : LREAL; (* Alternate EID TDC offset, unit: deg CA BTDC, valid range: -720..720 *)
	END_STRUCT;
	CmmIc1_typ : 	STRUCT 
		AftertreatmentIntakePressure : LREAL; (* Aftertreatment #1 DPF intake pressure, unit: kPa, valid range: 0..500 *)
		EngIntManifold1Pressure : LREAL; (* Engine intake manifold #1 gauge pressure, unit: kPa, valid range: 0..500 *)
	END_STRUCT;
	CmmTxData_typ : 	STRUCT 
		TdcOffsetInjectorTest : CmmTdcOffsetInjectorTest_typ; (* PGN 0xFF00: TDC offsets and injector testing *)
		Ic1 : CmmIc1_typ; (* PGN 0xFF01: Intake/Exhaust Conditions 1 *)
	END_STRUCT;
END_TYPE

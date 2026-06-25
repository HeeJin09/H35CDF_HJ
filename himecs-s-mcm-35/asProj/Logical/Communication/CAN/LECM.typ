(*_______________________________________________________________ 
 LECM (Large Engine Control Module) *)
(* Structure for LECM System Configuration *)

TYPE
	CanChannelDiagType : 	STRUCT 
		BusOffCnt : UDINT; (* Counter for CAN bus-off errors *)
		ErrPassiveCnt : UDINT; (* Counter for CAN error passive states *)
		LastErr : UDINT; (* Code of the last recorded CAN error *)
	END_STRUCT;
	CanTxCtxType : 	STRUCT 
		Queue : ARRAY[0..15]OF ArCanFrameType; (* Transmit buffer queue for CAN frames *)
		Cnt : USINT; (* Number of frames currently in the Tx queue *)
		Driver : ArCanTxDriver; (* CAN Send Driver; assigned per CAN channel *)
	END_STRUCT;
	CanRxCtxType : 	STRUCT 
		Queue : ARRAY[0..15]OF ArCanFrameType; (* Receive buffer queue for CAN frames *)
		Cnt : USINT; (* Number of frames currently in the Rx queue *)
		Driver : ArCanRxDriver; (* CAN Receive Driver; assigned per CAN bus *)
	END_STRUCT;
	CanChannelCtxType : 	STRUCT 
		DevName : STRING[20]; (* Hardware device name (e.g., 'IF6.ST2.IF1') *)
		Diag : CanChannelDiagType; (* Diagnostic data for this specific CAN channel *)
		Mgr : CanManager; (* CAN Network Manager instance *)
		State : UDINT; (* Current state of the CAN channel *)
		ErrorConfirmDelayTM : TON; (* Timer for delaying error confirmation *)
		QuitPulse : TON; (* Timer for generating quit/reset pulses *)
		Tx : CanTxCtxType; (* Transmit context for this channel *)
	END_STRUCT;
	BusCtxType : 	STRUCT 
		Primary : CanChannelCtxType; (* CAN Module #1 port; Primary CAN network interface*)
		Secondary : CanChannelCtxType; (*  CAN Module #2 port; Secondary CAN network interface*)
		Rx : CanRxCtxType; (* Bus-level redundancy-aware Rx driver*)
		IsHealthy : BOOL; (* Status flag indicating if the bus is operating normally *)
	END_STRUCT;
	LecmCanNetworkType : 	STRUCT 
		BusA : BusCtxType; (* CAN Network #1*)
		BusB : BusCtxType; (* CAN Network #2*)
	END_STRUCT;
	SystemConfigType : 	STRUCT 
		EngineTypeIsV : USINT; (* TRUE = V-Type engine (5 Nodes), FALSE = Inline engine (3 Nodes) *)
		IsBusAEnabled : BOOL; (* TRUE = enable Network#1 / BusA*)
		IsBusBEnabled : BOOL; (* TRUE = enable Network#2 / BusB*)
		ActiveLecmCount : USINT; (* Total number of active LECM nodes (3 or 5) *)
		IsLecmActive : ARRAY[0..4]OF BOOL; (* Activation flag for each individual LECM node *)
	END_STRUCT;
END_TYPE

(* Structure for LECM Rx/Tx data structure for engine logic *)

TYPE
	typLecmRxData : 	STRUCT  (*Structure type for Incoming (Rx) data from LECM to be used in PLC logic*)
		strSoftwareId : typLecmSoftId;
		strLecmStatus : typLecmStatus;
		strTc : typLecmTc; (* Thermocouple temperature data *)
		strAi : typLecmAi; (* Analog Input data *)
		strRtd : typLecmRtd; (* RTD temperature data *)
		strSpeed : typLecmSpeed; (* Engine speed data *)
		strDi : typLecmDi; (* Digital Input states *)
		strPwmReadBack : typLecmPwmReadBack; (* Read-back values for PWM outputs *)
		strRtcdcEcpmsi : typRtcdcEcpmsi; (* Real-Time Cylinder Pressure Measurement System Status *)
		adRtcdcHeatRelease : ARRAY[0..9]OF LREAL; (* Heat Release (HR). Range: -1 to 6.8436 kJ/l, Res: 1/8192, Offset: -1 *)
		adRtcdcPeakPressure : ARRAY[0..9]OF LREAL; (* Peak Pressure (PP). Range: 0 to 62.749 MPa, Res: 1/1024, Offset: 0 *)
		ausiRtcdcKnockLevel : ARRAY[0..9]OF USINT; (* Synchronous Knock Level (KL). Range: 0 to 250 %, Res: 1 %, Offset: 0 *)
		ausiRtcdcFmi : ARRAY[0..9]OF USINT; (* Pressure Sensor Preliminary FMI (Failure Mode Indicator) (5 bit) *)
		ausiRtcdcCi : ARRAY[0..9]OF USINT; (* Combustion Intensity (CI). Range: 0 to 250 %, Res: 1 %, Offset: 0 *)
		auiRtcdcMxPressIncRate : ARRAY[0..9]OF USINT; (* Max Pressure Increase Rate (MPIR). Range: 0 to 4000 kPa/CA, Res: 16 kPa/CA, Offset: 0 *)
		adRtcdcImep : ARRAY[0..9]OF LREAL; (* Indicated Mean Effective Pressure (IMEP). Range: -1 to 6.8436 MPa, Res: 1/8192, Offset: -1 *)
		adRtcdcSoc : ARRAY[0..9]OF LREAL; (* Start of Combustion (SoC). Range: -250 to 250.992 CA ATDC, Res: 1/128 CA, Offset: -250 *)
		adRtcdcCoc : ARRAY[0..9]OF LREAL; (* Center of Combustion (CoC). Range: -250 to 250.992 CA ATDC, Res: 1/128 CA, Offset: -250 *)
		adRtcdcDoc : ARRAY[0..9]OF LREAL; (* Duration of Combustion (DoC). Range: 0 to 501.99 CA, Res: 1/128 CA. (CA90 - CA10) *)
		adRtcdcAPP : ARRAY[0..9]OF LREAL; (* Average Peak Pressure (APP). Range: 0 to 62.749 MPa, Res: 1/1024, Offset: 0 *)
		adRtcdcPPLoc : ARRAY[0..9]OF LREAL; (* Peak Pressure Location. Range: -360 to 359.9375 CA ATDC, Res: 1/16 CA, Offset: -2048 *)
		adRtcdcPcomp : ARRAY[0..9]OF LREAL; (* Motored Pressure at TDC. Range: -360 to 359.9375 CA ATDC, Res: 1/16 CA, Offset: -2048 *)
		strEidStatusInfo : typLecmEidStatusInfo; (* Electronic Injection Driver general status *)
		strEidStatus1_5 : typLecmEidStatus1_5; (* EID status for cylinders 1 to 5 *)
		strEidStatus6_10 : typLecmEidStatus6_10; (* EID status for cylinders 6 to 10 *)
	END_STRUCT;
	typLecmTxData : 	STRUCT  (* Structure type for Outgoing (Tx) data from PLC to LECM *)
		strOutput : typLecmOutput; (* Direct output control (AO, DO, PWM) *)
		strPwmFreq : ARRAY[0..3]OF LREAL; (* PWM Frequency settings for LSO channels *)
		strRtcdcIc1 : typRtcdcIc1; (* Intake/Exhaust Conditions for RTCDC *)
		strMainCtrl : typLecmMainCtrl; (* Main LECM control commands (Reset, Enable, etc.) *)
		strMainTimDur : typLecmMainDurTim; (* Main injection timing and duration settings *)
		strDurTimOff : typLecmDurTimOff; (* Individual cylinder offsets for timing and duration *)
		strEidSkipCtrl : typLecmEidSkipCtrl; (* Skip fire and multi-pulse enable controls *)
		strTdcInjTest : typLecmTdcInjTest; (* TDC offsets and injector test mode settings *)
		strMultiPulseTim : typLecmMultiPulseTim; (* Timing settings for pilot multi-pulse injection *)
		strMultiPulseDur : typLecmMultiPulseDur; (* Duration settings for pilot multi-pulse injection *)
		strMultiPulseTimGas : typLecmMultiPulseTimGas; (* Timing settings for gas multi-pulse injection *)
		strMultiPulseDurGas : typLecmMultiPulseDurGas; (* Duration settings for gas multi-pulse injection *)
		strAuxTdcOffPPACycCnt : typLecmAuxTdcOffPPACycCnt; (* Aux TDC offsets and Peak Pressure averaging count *)
	END_STRUCT;
	typLecmRxForce : 	STRUCT  (* Structure type for forcing/simulating J1939 Rx data from LECM *)
		strAi : typLecmAiForce; (* Force Analog Inputs *)
		strTc : typLecmTcForce; (* Force Thermocouple values *)
		strRtd : typLecmRtdForce; (* Force RTD values *)
		strSpeed : typLecmSpeedForce; (* Force Speed values (Reserved, not typically used) *)
		strPwmRdb : typLecmPwmRdbForce; (* Force PWM read-back values *)
		strHr : typRtcdcHrForce; (* Force Heat Release values *)
		strPp : typRtcdcPpForce; (* Force Peak Pressure values *)
		strKl : typRtcdcKlForce; (* Force Knock Level values *)
		strPrFmi : typRtcdcFmiForce; (* Force Pressure Sensor FMI codes *)
		strCi : typRtcdcCiForce; (* Force Combustion Intensity values *)
		strImep : typRtcdcImepForce; (* Force IMEP values *)
		strSoc : typRtcdcSocForce; (* Force Start of Combustion values *)
		strCoc : typRtcdcCocForce; (* Force Center of Combustion values *)
		strDoc : typRtcdcDocForce; (* Force Duration of Combustion values *)
		strAPP : typRtcdcAPPForce; (* Force Average Peak Pressure values *)
		strPPLoc : typRtcdcPPLocForce; (* Force Peak Pressure Location values *)
		strPcomp : typRtcdcPcompForce; (* Force Motored Pressure at TDC values *)
	END_STRUCT;
END_TYPE

(*Structure for LECM Rx data : typLecmRxData*)

TYPE
	typLecmSoftId : 	STRUCT  (*Structure type for software Identification (SOFT) *)
		strMainBdSoftNo : STRING[7]; (*LECM-MAIN board software number *)
		strMainBdSoftMajRev : STRING[0]; (*LECM-MAIN board software Major revision*)
		usiMainBdSoftMinRev : USINT; (*LECM-MAIN board software minor revision *)
		strAuxBdSoftNo : STRING[7]; (*LECM-AUX board software number *)
		strAuxBdSoftMajRev : STRING[0]; (*LECM-AUX board software Major revision *)
		usiAuxBdSoftMinRev : USINT; (*LECM-AUX board software built number *)
		strEidBdSoftNo : STRING[7]; (*LECM-EID board software number *)
		strEidBdSoftMajRev : STRING[0]; (*LECM-EID board software Major revision *)
		usiEidBdSoftMinRev : USINT; (*LECM-EID board software built number *)
		usiIdLength : USINT;
	END_STRUCT;
	typLecmStatus : 	STRUCT 
		bB0_0_SystemAlarm : BOOL; (*System Alarm*)
		bB0_1_SystemFault : BOOL; (*System Fault*)
		bB0_2_RateGrSlip : BOOL; (*Rate Group slip*)
		bB0_3_CpuFaultDetect : BOOL; (*CPU Fault detected*)
		bB0_4_PriEepromFlt : BOOL; (*Primary EEProm Fault *)
		bB0_5_SecEepromFlt : BOOL; (*Secondary EEProm Fault *)
		bB0_6_RtClkFlt : BOOL; (*Real Time Clock Fault *)
		bB0_7_EidFpgaReqReFlash : BOOL; (*EID FPGA requires re-flash *)
		bB1_0_EidShMemDiagConfErr : BOOL; (*EID shared memory Diag configuration error *)
		bB1_1_EidShMemDiagCommTo : BOOL; (*EID shared memory Diag communication time-out *)
		bB1_2_EidIoLockState : BOOL; (*EID is in I/O Lock state *)
		bB1_3_EidSysResetFlt : BOOL; (*EID system reset fault *)
		bB1_4_EidBstSupplyFlt : BOOL; (*EID boost supply fault *)
		bB1_5_EidMemFlt : BOOL; (*EID memory fault *)
		bB1_6_EidOvrSpeedFlt : BOOL; (*EID overspeed fault *)
		bB1_7_EidOutputFlt : BOOL; (*EID output fault *)
		bB2_0_EidInterVoltFlt : BOOL; (*EID internal voltage fault *)
		bB2_1_EidInterTempSensorFlt : BOOL; (*EID internal temperature sensor fault *)
		bB2_2_EidInterConfFlt : BOOL; (*EID internal configuration fault *)
		bB2_3_EidSupplyVoltLowFlt : BOOL; (*EID supply voltage low fault *)
		bB2_4_EidSupplyVoltHighFlt : BOOL; (*EID supply voltage high fault *)
		bB2_5_EidInterTempHighCriFlt : BOOL; (*EID internal temperature high critical fault *)
		bB2_6_EidInterTempHighWarn : BOOL; (*EID internal temperature high warning *)
		bB2_7_EidInterErr : BOOL; (*EID internal error *)
		bB3_0_EidRemoteIntfFlt : BOOL; (*EID remote interfaces fault *)
		bB3_1_Rsvd : BOOL; (*Reserved *)
		bB3_2_Rsvd : BOOL; (*Reserved *)
		bB3_3_Rsvd : BOOL; (*Reserved *)
		bB3_4_Can1CommFlt : BOOL; (*CAN#1 communication fault *)
		bB3_5_Can2CommFlt : BOOL; (*CAN#2 communication fault *)
		bB3_6_Can3CommFlt : BOOL; (*CAN#3 communication fault *)
		bB3_7_Can4CommFlt : BOOL; (*CAN#4 communication fault *)
		bB4_0_Main2EidCtrlIntfFlt : BOOL; (*MAIN to EID Control Interface fault *)
		bB4_1_Main2EidCylCtrlIntf1Flt : BOOL; (*MAIN to EID Cylinder Control Interface 1 fault *)
		bB4_2_Main2EidCylCtrlIntf2Flt : BOOL; (*MAIN to EID Cylinder Control Interface 2 fault *)
		bB4_3_Main2EidCylCtrlIntf3Flt : BOOL; (*MAIN to EID Cylinder Control Interface 3 fault *)
		bB4_4_Rsvd : BOOL; (*Reserved *)
		bB4_5_Rsvd : BOOL; (*Reserved *)
		bB4_6_Rsvd : BOOL; (*Reserved *)
		bB4_7_EidMainStIntfFlt : BOOL; (*EID to MAIN Status Interface fault*)
		bB5_0_EidMainOutStIntfFlt : BOOL; (*EID to MAIN Outputs Status Interface fault*)
		bB5_1_EidMainMisfireIntfFlt : BOOL; (*EID to MAIN Misfire Interface fault*)
		bB5_2_EidMainPliIntFlt : BOOL; (*EID to MAIN PLI Interface fault*)
		bB5_3_EidMainSigIntfFlt : BOOL; (*EID to MAIN Signal Interface fault*)
		bB5_4_Rsvd : BOOL; (*Reserved*)
		bB5_5_Rsvd : BOOL; (*Reserved*)
		bB5_6_Rsvd : BOOL; (*Reserved*)
		bB5_7_Rsvd : BOOL; (*Reserved*)
	END_STRUCT;
	typLecmAiForce : 	STRUCT  (*Structure type for forcing AI(Analog input)*)
		abForceEnable : ARRAY[0..7]OF BOOL;
		fAi : ARRAY[0..7]OF REAL;
	END_STRUCT;
	typLecmAi : 	STRUCT 
		fAi01 : REAL;
		fAi02 : REAL;
		fAi03 : REAL;
		fAi04 : REAL;
		fAi05 : REAL;
		fAi06 : REAL;
		fAi07 : REAL;
		fAi08 : REAL;
	END_STRUCT;
	typLecmTcForce : 	STRUCT  (*Structure type for forcing TC(Thermocouple)*)
		abForceEnable : ARRAY[0..15]OF BOOL;
		fTc : ARRAY[0..15]OF REAL;
	END_STRUCT;
	typLecmTc : 	STRUCT 
		fTc01 : REAL;
		fTc02 : REAL;
		fTc03 : REAL;
		fTc04 : REAL;
		fTc05 : REAL;
		fTc06 : REAL;
		fTc07 : REAL;
		fTc08 : REAL;
		fTc09 : REAL;
		fTc10 : REAL;
		fTc11 : REAL;
		fTc12 : REAL;
		fTc13 : REAL;
		fTc14 : REAL;
		fTc15 : REAL;
		fTc16 : REAL;
	END_STRUCT;
	typLecmRtdForce : 	STRUCT  (*Structure type for forcing RTD*)
		abForceEnable : ARRAY[0..7]OF BOOL;
		fRtd : ARRAY[0..7]OF REAL;
	END_STRUCT;
	typLecmRtd : 	STRUCT 
		fRtd01 : REAL;
		fRtd02 : REAL;
		fRtd03 : REAL;
		fRtd04 : REAL;
		fRtd05 : REAL;
		fRtd06 : REAL;
		fRtd07 : REAL;
		fRtd08 : REAL;
	END_STRUCT;
	typLecmSpeedForce : 	STRUCT  (*Structure type for forcing LECM speed*)
		abForceEnable : ARRAY[0..3]OF BOOL;
		fSpeed : ARRAY[0..3]OF REAL;
	END_STRUCT;
	typLecmSpeed : 	STRUCT 
		fSpeed01 : REAL;
		fSpeed02 : REAL;
		fSpeed03 : REAL;
		fSpeed04 : REAL;
	END_STRUCT;
	typLecmDi : 	STRUCT 
		bB0_0_Di1 : BOOL; (*Digital input 1*)
		bB0_1_Di2 : BOOL; (*Digital input 2*)
		bB0_2_Di3 : BOOL; (*Digital input 3*)
		bB0_3_Di4 : BOOL; (*Digital input 4*)
		bB0_4_Di5 : BOOL; (*Digital input 5*)
		bB0_5_Di6 : BOOL; (*Digital input 6*)
		bB0_6_Di7 : BOOL; (*Digital input 7*)
		bB0_7_Di8 : BOOL; (*Digital input 8*)
		bB1_0_Di9 : BOOL; (*Digital input 9*)
		bB1_1_Di10 : BOOL; (*Digital input 10*)
		bB1_2_Di11 : BOOL; (*Digital input 11*)
		bB1_3_Di12 : BOOL; (*Digital input 12*)
		bB1_4_Di13 : BOOL; (*Digital input 13*)
		bB1_5_Di14 : BOOL; (*Digital input 14*)
		bB1_6_Di15 : BOOL; (*Digital input 15*)
		bB1_7_Di16 : BOOL; (*Digital input 16*)
		bB2_0_SeDi09 : BOOL; (*Single Ended Digital Inputs AI_09 *)
		bB2_1_SeDi10 : BOOL; (*Single Ended Digital Inputs AI_10*)
		bB2_2_SeDi10Wb : BOOL; (*Single Ended Digital Inputs AI_10 (wire-break)*)
		bB2_3_SeDi11 : BOOL; (*Single Ended Digital Inputs AI_11*)
		bB2_4_SeDi12 : BOOL; (*Single Ended Digital Inputs AI_12*)
		bB2_5_SeDi12Wb : BOOL; (*Single Ended Digital Inputs AI_12 (wire-break)*)
		bB2_6_SeDi13 : BOOL; (*Single Ended Digital Inputs AI_13*)
		bB2_7_SeDi14 : BOOL; (*Single Ended Digital Inputs AI_14*)
		bB3_0_SeDi14Wb : BOOL; (*Single Ended Digital Inputs AI_14 (wire-break)*)
		bB3_1_SeDi15 : BOOL; (*Single Ended Digital Inputs AI_15*)
		bB3_2_SeDi16 : BOOL; (*Single Ended Digital Inputs AI_16*)
		bB3_3_SeDi16Wb : BOOL; (*Single Ended Digital Inputs AI_16 (wire-break)*)
		bB3_4_SeDi17 : BOOL; (*Single Ended Digital Inputs AI_17*)
		bB3_5_SeDi18 : BOOL; (*Single Ended Digital Inputs AI_18*)
		bB3_6_SeDi18Wb : BOOL; (*Single Ended Digital Inputs AI_18 (wire-break)*)
		bB3_7_SeDi19 : BOOL; (*Single Ended Digital Inputs AI_19*)
		bB4_0_SeDi20 : BOOL; (*Single Ended Digital Inputs AI_20*)
		bB4_1_SeDi20Wb : BOOL; (*Single Ended Digital Inputs AI_20 (wire-break)*)
		bB4_2_SeDi21 : BOOL; (*Single Ended Digital Inputs AI_21*)
		bB4_3_SeDi21Wb : BOOL; (*Single Ended Digital Inputs AI_21 (wire-break)*)
		bB4_4_SeDi22 : BOOL; (*Single Ended Digital Inputs AI_22*)
		bB4_5_SeDi22Wb : BOOL; (*Single Ended Digital Inputs AI_22 (wire-break)*)
		bB4_6_SeDi23 : BOOL; (*Single Ended Digital Inputs AI_23*)
		bB4_7_SeDi23Wb : BOOL; (*Single Ended Digital Inputs AI_23 (wire-break)*)
		bB5_0_SeDi24 : BOOL; (*Single Ended Digital Inputs AI_24*)
		bB5_1_SeDi24Wb : BOOL; (*Single Ended Digital Inputs AI_24 (wire-break)*)
		bB5_2_SeDi25 : BOOL; (*Single Ended Digital Inputs AI_25*)
		bB5_3_SeDi25Wb : BOOL; (*Single Ended Digital Inputs AI_25 (wire-break)*)
		bB5_4_SeDi26 : BOOL; (*Single Ended Digital Inputs AI_26*)
		bB5_5_SeDi26Wb : BOOL; (*Single Ended Digital Inputs AI_26 (wire-break)*)
		bB5_6_SeDi27 : BOOL; (*Single Ended Digital Inputs AI_27*)
		bB5_7_SeDi28 : BOOL; (*Single Ended Digital Inputs AI_28*)
		bB6_0_SeDi28Wb : BOOL; (*Single Ended Digital Inputs AI_28 (wire-break)*)
		bB6_1_SeDi29 : BOOL; (*Single Ended Digital Inputs AI_29*)
		bB6_2_SeDi30 : BOOL; (*Single Ended Digital Inputs AI_30*)
		bB6_3_SeDi31 : BOOL; (*Single Ended Digital Inputs AI_31*)
		bB6_4_SeDi32 : BOOL; (*Single Ended Digital Inputs AI_32*)
		bB6_5_SeDi33 : BOOL; (*Single Ended Digital Inputs AI_33*)
		bB6_6_SeDi34 : BOOL; (*Single Ended Digital Inputs AI_34*)
		bB6_7_SeDi35 : BOOL; (*Single Ended Digital Inputs AI_35*)
		bB7_0_SeDi36 : BOOL; (*Single Ended Digital Inputs AI_36*)
		bB7_1_SeDi37 : BOOL; (*Single Ended Digital Inputs AI_37*)
		usiRsvd : USINT; (*Byte7.2~Byte7.7*)
	END_STRUCT;
	typLecmPwmReadBack : 	STRUCT 
		fLso1Curr : LREAL; (*LSO#1 current Read-back *)
		bLso1OpenFlt : BOOL; (*LSO#1 Open Fault *)
		bLso1ShortFlt : BOOL; (*LSO#1 Short Fault *)
		bLso1Diag1Dis : BOOL; (*LSO#1 Diag 1 Disable *)
		bLso1Diag2Dis : BOOL; (*LSO#1 Diag 2 Disable *)
		fLso2Curr : LREAL; (*LSO#2 current Read-back *)
		bLso2OpenFlt : BOOL; (*LSO#2 Open Fault *)
		bLso2ShortFlt : BOOL; (*LSO#2 Short Fault *)
		bLso2Diag1Dis : BOOL; (*LSO#2 Diag 1 Disable *)
		bLso2Diag2Dis : BOOL; (*LSO#2 Diag 2 Disable *)
		fLso3Curr : LREAL; (*LSO#3 current Read-back *)
		bLso3OpenFlt : BOOL; (*LSO#3 Open Fault *)
		bLso3ShortFlt : BOOL; (*LSO#3 Short Fault *)
		bLso3Diag1Dis : BOOL; (*LSO#3 Diag 1 Disable *)
		bLso3Diag2Dis : BOOL; (*LSO#3 Diag 2 Disable *)
		fLso4Curr : LREAL; (*LSO#4 current Read-back *)
		bLso4OpenFlt : BOOL; (*LSO#4 Open Fault *)
		bLso4ShortFlt : BOOL; (*LSO#4 Short Fault *)
		bLso4Diag1Dis : BOOL; (*LSO#4 Diag 1 Disable *)
		bLso4Diag2Dis : BOOL; (*LSO#4 Diag 2 Disable *)
	END_STRUCT;
	typRtcdcEcpmsi : 	STRUCT 
		bConfFlt : BOOL; (*RTCDC Status Interface - Configuration Fault *)
		bPortFlt : BOOL; (*RTCDC Status Interface - Port Fault *)
		bTimeout : BOOL; (*RTCDC Status Interface - Time-Out *)
		usiActiveEncoSrc : USINT; (*Active Encoder Source (0=Pseudo, 1=Primary, 2=Alternate. Pseudo (0) is reported if the interface is in an error state)*)
		usiPriCrankStatus : USINT; (*Primary Crank Status*)
		usiPriCamStatus : USINT; (*Primary Cam Status*)
		usiPriSyncStatus : USINT; (*Primary Sync Status*)
		bDiagStConfFlt : BOOL; (*RTCDC Diagnostic Status - Configuration Fault*)
		bDiagPortFlt : BOOL; (*RTCDC Diagnostic Status - Port Fault*)
		bDiagTimeout : BOOL; (*RTCDC Diagnostic Status - Time-Out*)
		bDiagAppSdInhib : BOOL; (*RTCDC Diagnostic Status - Application Shutdown Inhibited*)
		bDiagIoLockStatus : BOOL; (*RTCDC Diagnostic Status - I/O-Lock Status*)
		bDiagIoLockReq : BOOL; (*RTCDC Diagnostic Status - I/O-Lock Requested*)
		bDiagBkupSetUsed : BOOL; (*RTCDC Diagnostic Status - Backup Settings used*)
		bDiagUnconfSetUsed : BOOL; (*RTCDC Diagnostic Status - Un-configured Settings used*)
		bSysResetFlt : BOOL; (*RTCDC Diagnostic Status - System Reset Fault *)
		bMemFlt : BOOL; (*RTCDC Diagnostic Status - Memory Fault *)
		bInteralVoltFlt : BOOL; (*RTCDC Diagnostic Status - Internal Voltage Fault *)
		bTempSensorFlt : BOOL; (*RTCDC Diagnostic Status - Temperature Sensor Fault *)
		bTempSensorHighFlt : BOOL; (*RTCDC Diagnostic Status - Temperature High Fault *)
		bVoltLowFlt : BOOL; (*RTCDC Diagnostic Status - Voltage Low Fault *)
		bVoltHighFlt : BOOL; (*RTCDC Diagnostic Status - Voltage High Fault *)
		bRemoteIntfFlt : BOOL; (*RTCDC Diagnostic Status - Remote Interface Fault *)
		bCanPortFlt : BOOL; (*RTCDC Diagnostic Status - CAN Port Fault *)
		bInterErrFlt : BOOL; (*RTCDC Diagnostic Status - Internal Error Fault *)
	END_STRUCT;
	typLecmEidStatusInfo : 	STRUCT 
		bB0_0_EidEnabled : BOOL; (*EID enabled *)
		bB0_1_EidDrvEnabled : BOOL; (*EID driver enabled *)
		bB0_2_EidSdPending : BOOL; (*EID Shutdown Pending *)
		bB0_3_EidInShutdown : BOOL; (*EID in Shutdown *)
		bB0_4_FpgaReqReflash : BOOL;
		bB0_6_EidMinorAl : BOOL;
		bB0_7_EidMajorAl : BOOL;
		usiActiveEncoderSrc : USINT;
		uiAveragespeed : UINT;
		usiSystemStatus : USINT;
		usiPriCrankStatus : USINT;
		usiPriCamStatus : USINT;
		usiPriSyncStatus : USINT;
		usiAltCrankStatus : USINT;
		usiAltCamStatus : USINT;
		usiAltSyncStatus : USINT;
	END_STRUCT;
	typLecmEidStatus1_5 : 	STRUCT 
		bGasConfErrCyl1 : BOOL;
		bGasBstErrCyl1 : BOOL;
		bGasOpenErrCyl1 : BOOL;
		bGasShrtErrCyl1 : BOOL;
		bPilotConfErrCyl1 : BOOL;
		bPilotBstErrCyl1 : BOOL;
		bPilotOpenErrCyl1 : BOOL;
		bPilotShrtErrCyl1 : BOOL;
		bGasConfErrCyl2 : BOOL;
		bGasBstErrCyl2 : BOOL;
		bGasOpenErrCyl2 : BOOL;
		bGasShrtErrCyl2 : BOOL;
		bPilotConfErrCyl2 : BOOL;
		bPilotBstErrCyl2 : BOOL;
		bPilotOpenErrCyl2 : BOOL;
		bPilotShrtErrCyl2 : BOOL;
		bGasConfErrCyl3 : BOOL;
		bGasBstErrCyl3 : BOOL;
		bGasOpenErrCyl3 : BOOL;
		bGasShrtErrCyl3 : BOOL;
		bPilotConfErrCyl3 : BOOL;
		bPilotBstErrCyl3 : BOOL;
		bPilotOpenErrCyl3 : BOOL;
		bPilotShrtErrCyl3 : BOOL;
		bGasConfErrCyl4 : BOOL;
		bGasBstErrCyl4 : BOOL;
		bGasOpenErrCyl4 : BOOL;
		bGasShrtErrCyl4 : BOOL;
		bPilotConfErrCyl4 : BOOL;
		bPilotBstErrCyl4 : BOOL;
		bPilotOpenErrCyl4 : BOOL;
		bPilotShrtErrCyl4 : BOOL;
		bGasConfErrCyl5 : BOOL;
		bGasBstErrCyl5 : BOOL;
		bGasOpenErrCyl5 : BOOL;
		bGasShrtErrCyl5 : BOOL;
		bPilotConfErrCyl5 : BOOL;
		bPilotBstErrCyl5 : BOOL;
		bPilotOpenErrCyl5 : BOOL;
		bPilotShrtErrCyl5 : BOOL;
		bGasDetrErr1 : BOOL;
		bPilotDetrErr1 : BOOL;
		bGasDetrErr2 : BOOL;
		bPilotDetrErr2 : BOOL;
		bGasDetrErr3 : BOOL;
		bPilotDetrErr3 : BOOL;
		bGasDetrErr4 : BOOL;
		bPilotDetrErr4 : BOOL;
		bGasDetrErr5 : BOOL;
		bPilotDetrErr5 : BOOL;
	END_STRUCT;
	typLecmEidStatus6_10 : 	STRUCT 
		bGasConfErrCyl6 : BOOL;
		bGasBstErrCyl6 : BOOL;
		bGasOpenErrCyl6 : BOOL;
		bGasShrtErrCyl6 : BOOL;
		bPilotConfErrCyl6 : BOOL;
		bPilotBstErrCyl6 : BOOL;
		bPilotOpenErrCyl6 : BOOL;
		bPilotShrtErrCyl6 : BOOL;
		bGasConfErrCyl7 : BOOL;
		bGasBstErrCyl7 : BOOL;
		bGasOpenErrCyl7 : BOOL;
		bGasShrtErrCyl7 : BOOL;
		bPilotConfErrCyl7 : BOOL;
		bPilotBstErrCyl7 : BOOL;
		bPilotOpenErrCyl7 : BOOL;
		bPilotShrtErrCyl7 : BOOL;
		bGasConfErrCyl8 : BOOL;
		bGasBstErrCyl8 : BOOL;
		bGasOpenErrCyl8 : BOOL;
		bGasShrtErrCyl8 : BOOL;
		bPilotConfErrCyl8 : BOOL;
		bPilotBstErrCyl8 : BOOL;
		bPilotOpenErrCyl8 : BOOL;
		bPilotShrtErrCyl8 : BOOL;
		bGasConfErrCyl9 : BOOL;
		bGasBstErrCyl9 : BOOL;
		bGasOpenErrCyl9 : BOOL;
		bGasShrtErrCyl9 : BOOL;
		bPilotConfErrCyl9 : BOOL;
		bPilotBstErrCyl9 : BOOL;
		bPilotOpenErrCyl9 : BOOL;
		bPilotShrtErrCyl9 : BOOL;
		bGasConfErrCyl10 : BOOL;
		bGasBstErrCyl10 : BOOL;
		bGasOpenErrCyl10 : BOOL;
		bGasShrtErrCyl10 : BOOL;
		bPilotConfErrCyl10 : BOOL;
		bPilotBstErrCyl10 : BOOL;
		bPilotOpenErrCyl10 : BOOL;
		bPilotShrtErrCyl10 : BOOL;
		bGasDetrErr6 : BOOL;
		bPilotDetrErr6 : BOOL;
		bGasDetrErr7 : BOOL;
		bPilotDetrErr7 : BOOL;
		bGasDetrErr8 : BOOL;
		bPilotDetrErr8 : BOOL;
		bGasDetrErr9 : BOOL;
		bPilotDetrErr9 : BOOL;
		bGasDetrErr10 : BOOL;
		bPilotDetrErr10 : BOOL;
	END_STRUCT;
END_TYPE

(*Structure for LECM Rx forcing data : typLecmRxForce*)

TYPE
	typLecmPwmRdbForce : 	STRUCT  (*Structure type for forcing PWM read-back*)
		abForceEnable : ARRAY[0..3]OF BOOL; (*Enable bit*)
		adPwmReadBack : ARRAY[0..3]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcHrForce : 	STRUCT  (*Structure type for forcing heat release*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adHeatRelease : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcPpForce : 	STRUCT  (*Structure type for forcing peak pressure*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adPeakPressure : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcKlForce : 	STRUCT  (*Structure type for forcing knock level*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		ausiKnockLevel : ARRAY[0..9]OF USINT; (*Focing value*)
	END_STRUCT;
	typRtcdcFmiForce : 	STRUCT  (*Structure type for forcing pressure sensor FMI*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		ausiPrFmi : ARRAY[0..9]OF USINT; (*Focing value*)
	END_STRUCT;
	typRtcdcCiForce : 	STRUCT  (*Structure type for forcing CI(Combustion intensity)*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		ausiCi : ARRAY[0..9]OF USINT; (*Focing value*)
	END_STRUCT;
	typRtcdcImepForce : 	STRUCT  (*Structure type for forcing IMEP*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adImep : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcSocForce : 	STRUCT  (*Structure type for forcing SOC*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adSoc : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcCocForce : 	STRUCT  (*Structure type for forcing COC*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adCoc : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcDocForce : 	STRUCT  (*Structure type for forcing DOC*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adDoc : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcAPPForce : 	STRUCT  (*Structure type for forcing APP*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adAPP : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcPPLocForce : 	STRUCT  (*Structure type for forcing PPLoc*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adPPLoc : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
	typRtcdcPcompForce : 	STRUCT  (*Structure type for forcing Pcomp*)
		abForceEnable : ARRAY[0..9]OF BOOL; (*Enable bit*)
		adPcomp : ARRAY[0..9]OF LREAL; (*Focing value*)
	END_STRUCT;
END_TYPE

(*Structure for LECM Tx data : typLecmTxData*)

TYPE
	typLecmOutput : 	STRUCT 
		adAo : ARRAY[0..1]OF LREAL;
		abDo : ARRAY[0..19]OF BOOL;
		adPwm : ARRAY[0..3]OF LREAL;
	END_STRUCT;
	typRtcdcIc1 : 	STRUCT 
		dAlt1DieselPfInPress : LREAL; (*Aftertreatment 1 Diesel Particulate Filter Intake Pressure*)
		dEngIntake1Press : LREAL; (*Engine Intake Manifold #1 Pressure (MAP)*)
	END_STRUCT;
	typLecmMainCtrl : 	STRUCT 
		bResetCommand : BOOL; (*Byte1.0*)
		bEnableGasInj : BOOL; (*Byte1.1*)
		bEnablePilotInj : BOOL; (*Byte1.2*)
		bCanNetId : BOOL; (*Byte1.7*)
	END_STRUCT;
	typLecmMainDurTim : 	STRUCT 
		dMainGasInjDur : LREAL; (*Main gas injection duration (CAD)*)
		dMainGasInjDurMs : LREAL; (*Main gas injection duration (ms)*)
		dMainGasInjTim : LREAL; (*Main gas injection timing (CAD)*)
		dMainPilotInjDur : LREAL; (*Main pilot injection duration (ms)*)
		dMainPilotInjTim : LREAL; (*Main pilot injection timing (CAD)*)
	END_STRUCT;
	typLecmDurTimOff : 	STRUCT 
		dGasInjDurOff : ARRAY[0..9]OF LREAL; (*Individual gas injection duration offset (CAD)*)
		dGasInjDurOffMs : ARRAY[0..9]OF LREAL; (*Individual gas injection duration offset (ms)*)
		dGasInjTimOff : ARRAY[0..9]OF LREAL;
		dPilotInjDurOff : ARRAY[0..9]OF LREAL;
		dPilotInjTimOff : ARRAY[0..9]OF LREAL;
	END_STRUCT;
	typLecmEidSkipCtrl : 	STRUCT 
		EnMPPre2Pul : BOOL := FALSE;
		EnMPPre1Pul : BOOL := FALSE;
		EnMPMainPul : BOOL := TRUE;
		EnMPPost1Pul : BOOL := FALSE;
		EnMPPost2Pul : BOOL := FALSE;
		usiSkipNthCyl : USINT;
		bEnSkipFire : BOOL;
		bEnGasInjCyl1 : BOOL;
		bEnPilotInjCyl1 : BOOL;
		bEnGasInjCyl2 : BOOL;
		bEnPilotInjCyl2 : BOOL;
		bEnGasInjCyl3 : BOOL;
		bEnPilotInjCyl3 : BOOL;
		bEnGasInjCyl4 : BOOL;
		bEnPilotInjCyl4 : BOOL;
		bEnGasInjCyl5 : BOOL;
		bEnPilotInjCyl5 : BOOL;
		bEnGasInjCyl6 : BOOL;
		bEnPilotInjCyl6 : BOOL;
		bEnGasInjCyl7 : BOOL;
		bEnPilotInjCyl7 : BOOL;
		bEnGasInjCyl8 : BOOL;
		bEnPilotInjCyl8 : BOOL;
		bEnGasInjCyl9 : BOOL;
		bEnPilotInjCyl9 : BOOL;
		bEnGasInjCyl10 : BOOL;
		bEnPilotInjCyl10 : BOOL;
		bEnGasPre2Pulse : BOOL;
		bEnGasPre1Pulse : BOOL;
		bEnGasMainPulse : BOOL := TRUE;
		bEnGasPost1Pulse : BOOL;
		bEnGasPost2Pulse : BOOL;
	END_STRUCT;
	typLecmTdcInjTest : 	STRUCT 
		intPrimaryTDCoff : INT;
		intAlternateTDCoff : INT;
		bReqInjConTestMode : BOOL;
		usiInjConTestMode : USINT;
	END_STRUCT;
	typLecmMultiPulseTim : 	STRUCT 
		PilotInjectPre2 : LREAL;
		PilotInjectPre1 : LREAL;
		PilotInjectPost1 : LREAL;
		PilotInjectPost2 : LREAL;
	END_STRUCT;
	typLecmMultiPulseDur : 	STRUCT 
		PilotInjectPre2 : LREAL;
		PilotInjectPre1 : LREAL;
		PilotInjectPost1 : LREAL;
		PilotInjectPost2 : LREAL;
	END_STRUCT;
	typLecmMultiPulseTimGas : 	STRUCT 
		GasPre1 : LREAL;
		GasPre2 : LREAL;
		GasPost1 : LREAL;
		GasPost2 : LREAL;
	END_STRUCT;
	typLecmMultiPulseDurGas : 	STRUCT 
		GasPre1 : LREAL;
		GasPre2 : LREAL;
		GasInjectionPost1 : LREAL;
		GasInjectionPost2 : LREAL;
	END_STRUCT;
	typLecmAuxTdcOffPPACycCnt : 	STRUCT 
		PrimAuxTdcOff : LREAL;
		AlterAuxTdcOff : LREAL;
		PeakPresAverCycCnt : INT;
	END_STRUCT;
END_TYPE

(*_______________________________________________________________ 
 MIC6 (Ignition Controller) *)
(* Structure for MIC6 Rx/Tx data structure for engine logic *)

TYPE
	typMIC6RxData : 	STRUCT  (* Incoming data from MIC6 Ignition Controller *)
		adEngineSpeed : LREAL; (* Actual engine speed calculated by MIC6 *)
		adSAOfCtrlDev : USINT; (* Source Address of the controlling device *)
		adEngineSparkVoltage : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF UINT; (* Spark voltage per cylinder *)
		strMICStatus : typMICStatus; (* Global status flags for the MIC6 *)
		adSignature : LREAL; (* Configuration signature/checksum *)
		bAccessCtrlState : BOOL; (* Security/Access control state *)
		adCommandReply : USINT; (* Reply code for the last command sent *)
		strMICError1 : typMICError1; (* Primary error flags (Overspeed, Pickup, etc.) *)
		strMICError2 : typMICError2; (* Secondary error flags (Sync, Indx, etc.) *)
		strIgnitionPrimaryError : typIgnitionPrimaryError; (* Primary coil open/short error flags per cyl *)
		strIgnitionSecondaryError : typIgnitionSecondaryError; (* Secondary coil open/short error flags per cyl *)
		adIgnitionTiming : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF LREAL; (* Actual ignition timing per cylinder *)
		adEngineDesiredIgnitionTiming : LREAL; (* Global desired ignition timing target *)
		adEngineActualIgnitionTiming : LREAL; (* Global actual average ignition timing *)
		adIgnitionPrimaryEnergy : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF UINT; (* Primary coil energy per cylinder *)
		adEngineMisfireStatistics : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF UINT; (* Misfire event counters per cylinder *)
	END_STRUCT;
	typMIC6TxData : 	STRUCT  (* Outgoing commands to MIC6 Ignition Controller *)
		adGlobalTimingCorrection : LREAL; (* Global timing offset adjustment *)
		adSparkIntensityA : USINT; (* Energy setting for Schedule A *)
		adSparkIntensityB : USINT; (* Energy setting for Schedule B *)
		adSparkDurations : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF LREAL; (* Target spark duration per cylinder *)
		strMiscSetup : typMiscSetup; (* Miscellaneous commands and setup parameters *)
		strIndividualTimingOffsets : ARRAY[0..MAX_MIC6_CYLINDER_MIN_1]OF LREAL; (* Individual timing offset per cylinder *)
	END_STRUCT;
END_TYPE

(*Structure for MIC6 Rx data structure : typMIC6RxData*)

TYPE
	typMICStatus : 	STRUCT 
		bB0_0_DevReady : BOOL;
		bB0_1_DevOp : BOOL;
		bB0_2_DevConfig : BOOL;
		bB0_3_SelfTest : BOOL;
		bB0_4_Rsvd : BOOL;
		bB0_5_DevFiringAct : BOOL;
		bB0_6_DevFiringLck : BOOL;
		bB0_7_DevWaitEngStop : BOOL;
		bB1_0_DevSync : BOOL;
		bB1_1_OperationalErr : BOOL;
		bB1_2_SysErr : BOOL;
		bB1_3_TestbedOp : BOOL;
		bB1_4_CndPriOpen : BOOL;
		bB1_5_CndPriShort : BOOL;
		bB1_6_CndScdOpen : BOOL;
		bB1_7_CndScdShort : BOOL;
		bB2_0_StartPhase : BOOL;
		bB2_1_FiringEnable : BOOL;
		bB2_2_ScheduleAB : BOOL;
		bB2_3_PriOpDetectEnable : BOOL;
		bB2_4_PriShortDetectEnable : BOOL;
		bB2_5_ScdOpDetectEnable : BOOL;
		bB2_6_ScdShortDetectEnable : BOOL;
		bB2_7_ScdVolEstmEnable : BOOL;
		bB3_0_GPO1 : BOOL;
		bB3_1_GPO2 : BOOL;
		bB3_2_GPO3 : BOOL;
		bB3_3_Rsvd : BOOL;
		bB3_4_GPI : BOOL;
		bB3_5_Rsvd : BOOL;
		bB3_6_Rsvd : BOOL;
		bB3_7_Rsvd : BOOL;
		bB4_0_WarnTempLimit : BOOL;
		bB4_1_WarnPowerLimit : BOOL;
		bB4_2_InvalidCoil : BOOL;
		bB4_3_ConfigInvalid : BOOL;
		bB4_4_Invalidpickup : BOOL;
		bB4_5_ConfigCRCErr : BOOL;
		bB4_6_AlCurrentInFailure : BOOL;
		bB4_7_AlVolateInFailure : BOOL;
		bB5_0_AuxAlInSplyVolFail : BOOL;
		bB5_1_AuxPickupSplyVolt1Fail : BOOL;
		bB5_2_GTimLim : BOOL;
		bB5_3_CylIndTimLim : BOOL;
		bB5_4_AuxPickupSplyVolt2Fail : BOOL;
		bB5_5_Rsvd : BOOL;
		bB5_6_Rsvd : BOOL;
		bB5_7_Rsvd : BOOL;
		bB6_0_Rsvd : BOOL;
		bB6_1_Rsvd : BOOL;
		bB6_2_Rsvd : BOOL;
		bB6_3_Rsvd : BOOL;
		bB6_4_PickRdEnable : BOOL;
		bB6_5_PickRdAvailable : BOOL;
		bB6_6_Rsvd : BOOL;
		bB6_7_Rsvd : BOOL;
		bB7_0_PickSet1Sync : BOOL;
		bB7_1_PickSet1Op : BOOL;
		bB7_2_Rsvd : BOOL;
		bB7_3_Rsvd : BOOL;
		bB7_4_PickSet2Sync : BOOL;
		bB7_5_PickSet2Op : BOOL;
		bB7_6_Rsvd : BOOL;
		bB7_7_Rsvd : BOOL;
	END_STRUCT;
	typMICError1 : 	STRUCT 
		bB0_0_Gernal : BOOL;
		bB0_1_OvrSpd : BOOL;
		bB0_2_PickupSig : BOOL;
		bB0_3_ALShutdown : BOOL;
		bB0_4_OutBordIDFail : BOOL;
		bB0_5_PowerFail : BOOL;
		bB0_6_TempSensorFail : BOOL;
		bB0_7_CurrentSensorFail : BOOL;
		bB1_0_TempLimit : BOOL;
		bB1_1_PowerLimit : BOOL;
		bB1_2_DevStartFail : BOOL;
		bB1_3_Rsvd : BOOL;
		bB1_4_Rsvd : BOOL;
		bB1_5_Rsvd : BOOL;
		bB1_6_Rsvd : BOOL;
		bB1_7_Rsvd : BOOL;
		bB2_0_Rsvd : BOOL;
		bB2_1_Rsvd : BOOL;
		bB2_2_Rsvd : BOOL;
		bB2_3_Rsvd : BOOL;
		bB2_4_Rsvd : BOOL;
		bB2_5_Rsvd : BOOL;
		bB2_6_Rsvd : BOOL;
		bB2_7_Rsvd : BOOL;
		bB3_0_Rsvd : BOOL;
		bB3_1_Rsvd : BOOL;
		bB3_2_Rsvd : BOOL;
		bB3_3_Rsvd : BOOL;
		bB3_4_Rsvd : BOOL;
		bB3_5_Rsvd : BOOL;
		bB3_6_Rsvd : BOOL;
		bB3_7_Rsvd : BOOL;
		bB4_0_Sync : BOOL;
		bB4_1_OpErr : BOOL;
		bB4_2_Rsvd : BOOL;
		bB4_3_Rsvd : BOOL;
		bB4_4_Rsvd : BOOL;
		bB4_5_Rsvd : BOOL;
		bB4_6_Rsvd : BOOL;
		bB4_7_Rsvd : BOOL;
		bB5_0_NoSig : BOOL;
		bB5_1_Rsvd : BOOL;
		bB5_2_Rsvd : BOOL;
		bB5_3_PolarityDetFail : BOOL;
		bB5_4_WrongPolarity : BOOL;
		bB5_5_Rsvd : BOOL;
		bB5_6_Rsvd : BOOL;
		bB5_7_NoIndx : BOOL;
		bB6_0_WrongNumofEvnt : BOOL;
		bB6_1_MisSig : BOOL;
		bB6_2_FaultySig : BOOL;
		bB6_3_MisIndxMark : BOOL;
		bB6_4_FaultyIndx : BOOL;
		bB6_5_MisIndx : BOOL;
		bB6_6_Rsvd : BOOL;
		bB6_7_Rsvd : BOOL;
		bB7_0_Rsvd : BOOL;
		bB7_1_Rsvd : BOOL;
		bB7_2_Rsvd : BOOL;
		bB7_3_Rsvd : BOOL;
		bB7_4_Rsvd : BOOL;
		bB7_5_Rsvd : BOOL;
		bB7_6_Rsvd : BOOL;
		bB7_7_Rsvd : BOOL;
	END_STRUCT;
	typMICError2 : 	STRUCT 
		bB0_0_Sync : BOOL;
		bB0_1_OpErr : BOOL;
		bB0_2_Rsvd : BOOL;
		bB0_3_Rsvd : BOOL;
		bB0_4_Rsvd : BOOL;
		bB0_5_Rsvd : BOOL;
		bB0_6_Rsvd : BOOL;
		bB0_7_Rsvd : BOOL;
		bB1_0_NoSig : BOOL;
		bB1_1_Rsvd : BOOL;
		bB1_2_Rsvd : BOOL;
		bB1_3_PolarityDetFail : BOOL;
		bB1_4_WrongPolarity : BOOL;
		bB1_5_Rsvd : BOOL;
		bB1_6_Rsvd : BOOL;
		bB1_7_NoIndx : BOOL;
		bB2_0_WrongNumofEvnt : BOOL;
		bB2_1_MisSig : BOOL;
		bB2_2_FaultySig : BOOL;
		bB2_3_MisIndxMark : BOOL;
		bB2_4_FaultyIndx : BOOL;
		bB2_5_MisIndx : BOOL;
		bB2_6_Rsvd : BOOL;
		bB2_7_Rsvd : BOOL;
		bB3_0_Rsvd : BOOL;
		bB3_1_Rsvd : BOOL;
		bB3_2_Rsvd : BOOL;
		bB3_3_Rsvd : BOOL;
		bB3_4_Rsvd : BOOL;
		bB3_5_Rsvd : BOOL;
		bB3_6_Rsvd : BOOL;
		bB3_7_Rsvd : BOOL;
		bB4_0_Sync : BOOL;
		bB4_1_OpErr : BOOL;
		bB4_2_Rsvd : BOOL;
		bB4_3_Rsvd : BOOL;
		bB4_4_Rsvd : BOOL;
		bB4_5_Rsvd : BOOL;
		bB4_6_Rsvd : BOOL;
		bB4_7_Rsvd : BOOL;
		bB5_0_NoSig : BOOL;
		bB5_1_Rsvd : BOOL;
		bB5_2_Rsvd : BOOL;
		bB5_3_PolarityDetFail : BOOL;
		bB5_4_WrongPolarity : BOOL;
		bB5_5_Rsvd : BOOL;
		bB5_6_Rsvd : BOOL;
		bB5_7_NoIndx : BOOL;
		bB6_0_WrongNumofEvnt : BOOL;
		bB6_1_MisSig : BOOL;
		bB6_2_FaultySig : BOOL;
		bB6_3_MisIndxMark : BOOL;
		bB6_4_FaultyIndx : BOOL;
		bB6_5_MisIndx : BOOL;
		bB6_6_Rsvd : BOOL;
		bB6_7_Rsvd : BOOL;
		bB7_0_Rsvd : BOOL;
		bB7_1_Rsvd : BOOL;
		bB7_2_Rsvd : BOOL;
		bB7_3_Rsvd : BOOL;
		bB7_4_Rsvd : BOOL;
		bB7_5_Rsvd : BOOL;
		bB7_6_Rsvd : BOOL;
		bB7_7_Rsvd : BOOL;
	END_STRUCT;
	typIgnitionPrimaryError : 	STRUCT 
		bB0_0_PriOpenCyl1 : BOOL;
		bB0_1_PriOpenCyl2 : BOOL;
		bB0_2_PriOpenCyl3 : BOOL;
		bB0_3_PriOpenCyl4 : BOOL;
		bB0_4_PriOpenCyl5 : BOOL;
		bB0_5_PriOpenCyl6 : BOOL;
		bB0_6_PriOpenCyl7 : BOOL;
		bB0_7_PriOpenCyl8 : BOOL;
		bB1_0_PriOpenCyl9 : BOOL;
		bB1_1_PriOpenCyl10 : BOOL;
		bB1_2_PriOpenCyl11 : BOOL;
		bB1_3_PriOpenCyl12 : BOOL;
		bB1_4_PriOpenCyl13 : BOOL;
		bB1_5_PriOpenCyl14 : BOOL;
		bB1_6_PriOpenCyl15 : BOOL;
		bB1_7_PriOpenCyl16 : BOOL;
		bB2_0_PriOpenCyl17 : BOOL;
		bB2_1_PriOpenCyl18 : BOOL;
		bB2_2_PriOpenCyl19 : BOOL;
		bB2_3_PriOpenCyl20 : BOOL;
		bB2_4_PriOpenCyl21 : BOOL;
		bB2_5_PriOpenCyl22 : BOOL;
		bB2_6_PriOpenCyl23 : BOOL;
		bB2_7_PriOpenCyl24 : BOOL;
		bB3_0_Rsvd : BOOL;
		bB3_1_Rsvd : BOOL;
		bB3_2_Rsvd : BOOL;
		bB3_3_Rsvd : BOOL;
		bB3_4_Rsvd : BOOL;
		bB3_5_Rsvd : BOOL;
		bB3_6_Rsvd : BOOL;
		bB3_7_Rsvd : BOOL;
		bB4_0_PriShortCyl1 : BOOL;
		bB4_1_PriShortCyl2 : BOOL;
		bB4_2_PriShortCyl3 : BOOL;
		bB4_3_PriShortCyl4 : BOOL;
		bB4_4_PriShortCyl5 : BOOL;
		bB4_5_PriShortCyl6 : BOOL;
		bB4_6_PriShortCyl7 : BOOL;
		bB4_7_PriShortCyl8 : BOOL;
		bB5_0_PriShortCyl9 : BOOL;
		bB5_1_PriShortCyl10 : BOOL;
		bB5_2_PriShortCyl11 : BOOL;
		bB5_3_PriShortCyl12 : BOOL;
		bB5_4_PriShortCyl13 : BOOL;
		bB5_5_PriShortCyl14 : BOOL;
		bB5_6_PriShortCyl15 : BOOL;
		bB5_7_PriShortCyl16 : BOOL;
		bB6_0_PriShortCyl17 : BOOL;
		bB6_1_PriShortCyl18 : BOOL;
		bB6_2_PriShortCyl19 : BOOL;
		bB6_3_PriShortCyl20 : BOOL;
		bB6_4_PriShortCyl21 : BOOL;
		bB6_5_PriShortCyl22 : BOOL;
		bB6_6_PriShortCyl23 : BOOL;
		bB6_7_PriShortCyl24 : BOOL;
		bB7_0_Rsvd : BOOL;
		bB7_1_Rsvd : BOOL;
		bB7_2_Rsvd : BOOL;
		bB7_3_Rsvd : BOOL;
		bB7_4_Rsvd : BOOL;
		bB7_5_Rsvd : BOOL;
		bB7_6_Rsvd : BOOL;
		bB7_7_Rsvd : BOOL;
	END_STRUCT;
	typIgnitionSecondaryError : 	STRUCT 
		bB0_0_ScdOpenCyl1 : BOOL;
		bB0_1_ScdOpenCyl2 : BOOL;
		bB0_2_ScdOpenCyl3 : BOOL;
		bB0_3_ScdOpenCyl4 : BOOL;
		bB0_4_ScdOpenCyl5 : BOOL;
		bB0_5_ScdOpenCyl6 : BOOL;
		bB0_6_ScdOpenCyl7 : BOOL;
		bB0_7_ScdOpenCyl8 : BOOL;
		bB1_0_ScdOpenCyl9 : BOOL;
		bB1_1_ScdOpenCyl10 : BOOL;
		bB1_2_ScdOpenCyl11 : BOOL;
		bB1_3_ScdOpenCyl12 : BOOL;
		bB1_4_ScdOpenCyl13 : BOOL;
		bB1_5_ScdOpenCyl14 : BOOL;
		bB1_6_ScdOpenCyl15 : BOOL;
		bB1_7_ScdOpenCyl16 : BOOL;
		bB2_0_ScdOpenCyl17 : BOOL;
		bB2_1_ScdOpenCyl18 : BOOL;
		bB2_2_ScdOpenCyl19 : BOOL;
		bB2_3_ScdOpenCyl20 : BOOL;
		bB2_4_ScdOpenCyl21 : BOOL;
		bB2_5_ScdOpenCyl22 : BOOL;
		bB2_6_ScdOpenCyl23 : BOOL;
		bB2_7_ScdOpenCyl24 : BOOL;
		bB3_0_Rsvd : BOOL;
		bB3_1_Rsvd : BOOL;
		bB3_2_Rsvd : BOOL;
		bB3_3_Rsvd : BOOL;
		bB3_4_Rsvd : BOOL;
		bB3_5_Rsvd : BOOL;
		bB3_6_Rsvd : BOOL;
		bB3_7_Rsvd : BOOL;
		bB4_0_ScdShortCyl1 : BOOL;
		bB4_1_ScdShortCyl2 : BOOL;
		bB4_2_ScdShortCyl3 : BOOL;
		bB4_3_ScdShortCyl4 : BOOL;
		bB4_4_ScdShortCyl5 : BOOL;
		bB4_5_ScdShortCyl6 : BOOL;
		bB4_6_ScdShortCyl7 : BOOL;
		bB4_7_ScdShortCyl8 : BOOL;
		bB5_0_ScdShortCyl9 : BOOL;
		bB5_1_ScdShortCyl10 : BOOL;
		bB5_2_ScdShortCyl11 : BOOL;
		bB5_3_ScdShortCyl12 : BOOL;
		bB5_4_ScdShortCyl13 : BOOL;
		bB5_5_ScdShortCyl14 : BOOL;
		bB5_6_ScdShortCyl15 : BOOL;
		bB5_7_ScdShortCyl16 : BOOL;
		bB6_0_ScdShortCyl17 : BOOL;
		bB6_1_ScdShortCyl18 : BOOL;
		bB6_2_ScdShortCyl19 : BOOL;
		bB6_3_ScdShortCyl20 : BOOL;
		bB6_4_ScdShortCyl21 : BOOL;
		bB6_5_ScdShortCyl22 : BOOL;
		bB6_6_ScdShortCyl23 : BOOL;
		bB6_7_ScdShortCyl24 : BOOL;
		bB7_0_Rsvd : BOOL;
		bB7_1_Rsvd : BOOL;
		bB7_2_Rsvd : BOOL;
		bB7_3_Rsvd : BOOL;
		bB7_4_Rsvd : BOOL;
		bB7_5_Rsvd : BOOL;
		bB7_6_Rsvd : BOOL;
		bB7_7_Rsvd : BOOL;
	END_STRUCT;
	typMiscSetup : 	STRUCT 
		OffsetIndexMarkPosition : LREAL;
		Command : USINT;
		SubCommand : USINT;
		OptionalCmdParameter0 : USINT;
		OptionalCmdParameter1 : USINT;
		OptionalCmdParameter2 : USINT;
		OptionalCmdParameter3 : USINT;
		OptionalCmdParameter4 : USINT;
	END_STRUCT;
END_TYPE

(*_______________________________________________________________ 
 KMM (Knock Measurement Module) *)
(* Structure for KMM Rx/Tx data structure for engine logic*)

TYPE
	typKmmRxData : 	STRUCT  (* Structure type for Incoming data from KMM interface *)
		ausiKnockStatus : USINT;
		bAuxCrankSensorMissing : BOOL;
		bAuxTdcSensorMissing : BOOL;
		bAuxCamSensorMissing : BOOL;
		bAuxTimingPatternError : BOOL;
		bAuxEngineOverspeed : BOOL;
		bAuxEtpuFault : BOOL;
		bAuxCommandTimeout : BOOL;
		bAuxHighTemperature : BOOL;
		bAuxTemperatureSensorFault : BOOL;
		bAuxVsupplyHigh : BOOL;
		bAuxVsupplyLow : BOOL;
		bAuxInternalError : BOOL;
		bAuxDiscreteOutput1Fault : BOOL;
		bAuxDiscreteOutput2Fault : BOOL;
		bAuxCrankConfigError : BOOL;
		bAuxCrankSynchError : BOOL;
		bAuxCrankLossError : BOOL;
		bAuxCrankSignalError : BOOL;
		bAuxCrankTeethCountError : BOOL;
		bAuxCamConfigError : BOOL;
		bAuxCamSynchError : BOOL;
		bAuxCamLossError : BOOL;
		bAuxCamSignalError : BOOL;
		bAuxCamTeethCountError : BOOL;
		bAuxSyncConfigError : BOOL;
		bAuxSyncSynchError : BOOL;
		bAuxSyncLossError : BOOL;
		bAuxSyncSignalError : BOOL;
		bAuxSyncTeethCountError : BOOL;
		bAuxCan1SevereFault : BOOL;
		bAuxCan1IntermittentFault : BOOL;
		bAuxCan3SevereFault : BOOL;
		bAuxCan3IntermittentFault : BOOL;
		bAuxInternalDatalinkReadTimeout : BOOL;
		ausiKnockLevel : ARRAY[0..9]OF USINT; (* 0..250% *)
		abKnockSf : ARRAY[0..9]OF BOOL; (* sensor fail *)
	END_STRUCT;
	typKmmRxForce : 	STRUCT  (* Structure type for forcing/simulating J1939 data from KMM *)
		strKl : typKmmKlForce; (* Structure to force Knock Level values *)
	END_STRUCT;
	typKmmKlForce : 	STRUCT  (* Detailed structure for forcing knock levels *)
		abForceEnable : ARRAY[0..19]OF BOOL; (* Enable bit for forcing specific cylinder KL *)
		ausiKnockLevel : ARRAY[0..19]OF USINT; (* The forced knock level value to inject *)
	END_STRUCT;
END_TYPE
